// Address: 0x2725020 | Name: http_setup_conn
CURLcode __fastcall http_setup_conn(connectdata *conn)
{
  Curl_easy *data; // r14
  char *v2; // rax
  char *v3; // rbx
  Curl_easy *v4; // r15
  CURLcode v5; // ebp

  data = conn->data;
  v2 = (char *)Curl_ccalloc(1u, 0x218u);
  if ( !v2 )
    return CURLE_OUT_OF_MEMORY;
  v3 = v2;
  v4 = conn->data;
  v5 = CURLE_OK;
  memset(v2 + 48, 0, 0x1B8u);
  *((_QWORD *)v3 + 5) = v4;
  *((_DWORD *)v3 + 44) = 0;
  *(_OWORD *)(v3 + 184) = 0;
  data->req.protop = v3;
  return v5;
}


// Address: 0x27250a0 | Name: Curl_http
CURLcode __fastcall Curl_http(connectdata *conn, bool *done)
{
  Curl_easy *data; // r14
  char *path; // rbx
  char *query; // rcx
  char *name; // r15
  __int64 httpreq; // rbp
  CURLcode v7; // r12d
  char *v9; // rax
  unsigned int v10; // eax
  const char *v11; // r12
  const char *v12; // rsi
  const char *v13; // rdx
  char *v14; // rbx
  int v16; // r12d
  const char *referer; // rbx
  const char *v18; // rbx
  const char *v19; // rbp
  char *v20; // rbx
  char *v21; // rax
  char *v22; // rbx
  const char *v23; // rdx
  const char *v24; // rsi
  char *v25; // rax
  char *v26; // rax
  curl_mimepart *p_mimepost; // r15
  char *v28; // rbp
  unsigned int flags; // ecx
  int v30; // eax
  const char *v31; // rbp
  const char *headers; // rdx
  curl_mimepart *v34; // rdi
  curl_slist *userheaders; // rbx
  curl_slist *next; // r12
  curl_mimepart *v37; // r15
  unsigned int v38; // eax
  curl_slist *v39; // rbx
  curl_slist *v40; // rbp
  curl_mimepart *v41; // rbx
  unsigned int v42; // eax
  unsigned int v43; // ebp
  unsigned int (__fastcall *seekfunc)(_QWORD, _QWORD, _QWORD); // rcx
  const char *v45; // r15
  char *v46; // rax
  const char *v47; // rbp
  int v48; // eax
  char *v49; // rax
  char *first_host; // rdx
  char *v51; // rdi
  char v52; // si
  char *v53; // rdx
  char v54; // cl
  char v55; // r8
  char v56; // dl
  const char *v57; // r15
  char *v58; // rax
  char *v59; // rbp
  char v60; // al
  unsigned int protocol; // eax
  int remote_port; // r8d
  const char *v63; // rsi
  const char *v64; // rcx
  char *v65; // rax
  const char *v66; // rsi
  const char *v67; // rcx
  size_t v68; // rax
  int v69; // esi
  char *v70; // rax
  char *v71; // rax
  CURLU *v72; // rax
  int v73; // ebp
  CURLU *v74; // r12
  char *v75; // rdx
  char *fragment; // rdi
  char *scheme; // rdx
  char v78; // cl
  char v79; // al
  bool v80; // bl
  const char *v81; // r12
  char *v82; // rax
  const char *v83; // rcx
  __int64 resume_from; // rsi
  curl_seek_callback seek_func; // rax
  Curl_multi *multi_easy; // rcx
  int v87; // eax
  Curl_multi *multi; // rcx
  curl_off_t v89; // rbp
  curl_off_t v90; // r15
  unsigned __int64 buffer_size; // rbp
  __int64 v92; // rax
  __int64 infilesize; // rax
  bool v94; // cc
  __int64 httpversion; // rax
  curl_off_t v96; // rax
  char *v97; // rax
  char *user; // rdi
  char *password; // rdi
  int v100; // eax
  char *v101; // rdx
  char v102; // al
  char v103; // cl
  char v104; // bl
  const char *v105; // rbp
  __int64 v106; // rax
  char *v107; // rax
  const char *v108; // rbp
  char *v109; // rcx
  const char *url; // rbx
  size_t v111; // rax
  CURLcode v112; // eax
  char *host; // r8
  const char *v114; // rbx
  char *proxyuserpwd; // r9
  char *userpwd; // r10
  char *rangeline; // r11
  char *v118; // rax
  char *uagent; // rcx
  const char *v120; // r12
  char *te; // r15
  char *v122; // rax
  char *accept_encoding; // rdx
  char *ref; // rbp
  char *v125; // rbx
  char *v126; // rax
  const Curl_handler *handler; // rax
  CookieInfo *cookies; // rdi
  Curl_share *share; // rcx
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  char *cookiehost; // rsi
  Cookie *v132; // rbp
  Curl_share *v133; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  int v135; // r15d
  Cookie *v136; // rbx
  const char *value; // r8
  CURLcode v138; // eax
  const char *v139; // rdx
  CURLcode v140; // eax
  char *v141; // rbx
  size_t v142; // rax
  char v143; // bl
  char v144; // bl
  __int64 v145; // rbx
  char *v146; // rax
  char v147; // cl
  unsigned int v148; // eax
  int v149; // ecx
  char *v150; // r15
  char *v151; // rbp
  Cookie *v152; // rbx
  const char *v153; // rdx
  _QWORD *v154; // rbp
  __int16 v155; // ax
  curl_off_t v156; // rcx
  __int64 i; // r15
  CURLcode v158; // eax
  char *v159; // rax
  unsigned int v160; // eax
  __int16 v161; // ax
  CURLcode v162; // eax
  CURLcode v163; // eax
  connectdata *v164; // rax
  int v165; // ecx
  int v166; // edx
  int v167; // ebx
  char *v168; // rax
  unsigned int v169; // eax
  unsigned int v170; // eax
  unsigned int v171; // eax
  int v172; // r8d
  void *postfields; // rax
  const char *v174; // rsi
  size_t v175; // rbx
  size_t v176; // rdx
  _QWORD *v177; // rcx
  unsigned int v178; // eax
  unsigned int v179; // eax
  const char *v180; // rsi
  size_t v181; // rdx
  CURLcode v182; // eax
  _QWORD *v183; // rcx
  bool v184; // cf
  Curl_easy *v185; // rdi
  CURLcode v186; // eax
  curl_off_t writebytecount; // rax
  curl_off_t v188; // rdx
  curl_llist_element *head; // rax
  curl_llist_element *v190; // rcx
  __int16 v191; // ax
  size_t v192; // rdx
  curl_llist_element *prev; // rdi
  curl_llist_element *v194; // rbp
  curl_llist_element **p_next; // rax
  _QWORD *v196; // rax
  curl_llist_element *v197; // rdi
  void (__fastcall *dtor)(_QWORD); // rax
  const char *size; // [rsp+0h] [rbp-A8h]
  const char *sizea; // [rsp+0h] [rbp-A8h]
  int sizeb; // [rsp+0h] [rbp-A8h]
  __int64 sizec; // [rsp+0h] [rbp-A8h]
  char *part; // [rsp+8h] [rbp-A0h] BYREF
  _QWORD *protop; // [rsp+10h] [rbp-98h]
  __int64 v205; // [rsp+18h] [rbp-90h]
  const char *v206; // [rsp+20h] [rbp-88h]
  char *s; // [rsp+28h] [rbp-80h]
  const char *v208; // [rsp+30h] [rbp-78h]
  const char *v209; // [rsp+38h] [rbp-70h]
  char *v210; // [rsp+40h] [rbp-68h]
  char *v211; // [rsp+48h] [rbp-60h]
  char *v212; // [rsp+50h] [rbp-58h]
  char *v213; // [rsp+58h] [rbp-50h]
  char buffer[8]; // [rsp+60h] [rbp-48h] BYREF
  char v215; // [rsp+68h] [rbp-40h]
  unsigned __int64 v216; // [rsp+70h] [rbp-38h]

  v216 = __readfsqword(0x28u);
  data = conn->data;
  path = conn->data->state.up.path;
  query = conn->data->state.up.query;
  v215 = 0;
  *(_QWORD *)buffer = 0;
  name = conn->host.name;
  httpreq = (unsigned int)data->set.httpreq;
  *done = 1;
  v7 = CURLE_UNSUPPORTED_PROTOCOL;
  if ( conn->httpversion > 19 )
    return v7;
  if ( conn->negnpn == 3 )
  {
    conn->httpversion = 20;
    return v7;
  }
  protop = data->req.protop;
  size = query;
  if ( (*((_BYTE *)&data->state + 1196) & 2) == 0 )
  {
    Curl_cfree(data->state.first_host);
    v9 = Curl_cstrdup(conn->host.name);
    data->state.first_host = v9;
    if ( !v9 )
      return CURLE_OUT_OF_MEMORY;
    data->state.first_remote_port = conn->remote_port;
  }
  if ( (conn->handler->protocol & 7) != 0 )
  {
    v10 = 5;
    if ( (*((_BYTE *)&data->set + 2235) & 2) == 0 )
      v10 = httpreq;
    httpreq = v10;
  }
  v11 = data->set.str[6];
  if ( !v11 )
  {
    if ( (*((_BYTE *)&data->set + 2235) & 1) != 0 )
    {
      v11 = "HEAD";
    }
    else if ( (unsigned int)(httpreq - 2) > 5 )
    {
      v11 = "GET";
    }
    else
    {
      v11 = off_29C95D0[(int)httpreq - 2];
    }
  }
  v12 = "User-Agent";
  if ( Curl_checkheaders(conn, "User-Agent") )
  {
    Curl_cfree(conn->allocptr.uagent);
    conn->allocptr.uagent = 0;
  }
  s = path;
  if ( size && *size )
  {
    v12 = path;
    v14 = curl_maprintf("%s?%s", path, size);
    if ( !v14 )
      return CURLE_OUT_OF_MEMORY;
  }
  else
  {
    v14 = 0;
  }
  v206 = v11;
  v210 = name;
  v205 = httpreq;
  v7 = Curl_http_output_auth(conn, v12, v13, 0);
  Curl_cfree(v14);
  if ( v7 )
    return v7;
  if ( (*((_BYTE *)&data->state.authhost + 24) & 3) == 2 )
  {
    v16 = v205;
    if ( (_DWORD)v205 == 1 )
    {
LABEL_32:
      *((_BYTE *)&conn->bits + 5) &= ~0x80u;
      goto LABEL_33;
    }
  }
  else
  {
    v16 = v205;
    if ( (*((_BYTE *)&data->state.authproxy + 24) & 3) != 2 || (_DWORD)v205 == 1 )
      goto LABEL_32;
  }
  if ( v16 == 6 )
    goto LABEL_32;
  *((_BYTE *)&conn->bits + 5) |= 0x80u;
LABEL_33:
  Curl_cfree(conn->allocptr.ref);
  conn->allocptr.ref = 0;
  referer = data->change.referer;
  if ( referer && !Curl_checkheaders(conn, "Referer") )
  {
    v26 = curl_maprintf("Referer: %s\r\n", referer);
    conn->allocptr.ref = v26;
    if ( !v26 )
      return CURLE_OUT_OF_MEMORY;
  }
  else
  {
    conn->allocptr.ref = 0;
  }
  v18 = data->set.str[4];
  if ( v18 )
  {
    v19 = 0;
    if ( !Curl_checkheaders(conn, "Cookie") )
      v19 = v18;
  }
  else
  {
    v19 = 0;
  }
  if ( Curl_checkheaders(conn, "Accept-Encoding") || !data->set.str[9] )
  {
    Curl_cfree(conn->allocptr.accept_encoding);
    conn->allocptr.accept_encoding = 0;
  }
  else
  {
    Curl_cfree(conn->allocptr.accept_encoding);
    conn->allocptr.accept_encoding = 0;
    v25 = curl_maprintf("Accept-Encoding: %s\r\n", data->set.str[9]);
    conn->allocptr.accept_encoding = v25;
    if ( !v25 )
      return CURLE_OUT_OF_MEMORY;
  }
  if ( !Curl_checkheaders(conn, "TE") && (*((_BYTE *)&data->set + 2234) & 8) != 0 )
  {
    v20 = Curl_checkheaders(conn, "Connection");
    Curl_cfree(conn->allocptr.te);
    conn->allocptr.te = 0;
    if ( v20 )
    {
      v21 = Curl_copy_header_value(v20);
      if ( !v21 )
        return CURLE_OUT_OF_MEMORY;
      v22 = v21;
      v23 = ", ";
      if ( !*v21 )
        v23 = (const char *)&uri_string;
      v24 = v21;
    }
    else
    {
      v24 = (const char *)&uri_string;
      v22 = 0;
      v23 = (const char *)&uri_string;
    }
    conn->allocptr.te = curl_maprintf("Connection: %s%sTE\r\nTE: gzip\r\n", v24, v23);
    Curl_cfree(v22);
    if ( !conn->allocptr.te )
      return CURLE_OUT_OF_MEMORY;
  }
  v209 = v19;
  if ( v16 == 3 )
  {
    p_mimepost = (curl_mimepart *)(protop + 5);
    Curl_mime_cleanpart((curl_mimepart *)(protop + 5));
    v7 = Curl_getformdata(data, (curl_mimepart *)(protop + 5), data->set.httppost, data->state.fread_func);
    if ( v7 )
      return v7;
  }
  else
  {
    if ( v16 != 4 )
    {
      *protop = 0;
      goto LABEL_87;
    }
    p_mimepost = &data->set.mimepost;
  }
  *protop = p_mimepost;
  v28 = Curl_checkheaders(conn, "Content-Type");
  flags = p_mimepost->flags;
  v30 = flags | 2;
  p_mimepost->flags = flags | 2;
  if ( v28 )
  {
    v31 = v28 + 12;
    while ( *++v31 == 32 )
      ;
  }
  else
  {
    v31 = 0;
    if ( p_mimepost->kind == mimekind::MIMEKIND_MULTIPART )
      v31 = "multipart/form-data";
  }
  headers = (const char *)data->set.headers;
  v34 = p_mimepost;
  if ( (flags & 1) != 0 )
  {
    userheaders = p_mimepost->userheaders;
    v34 = p_mimepost;
    if ( userheaders != (curl_slist *)headers && userheaders )
    {
      v208 = (const char *)data->set.headers;
      do
      {
        next = userheaders->next;
        Curl_cfree(userheaders->data);
        userheaders->data = 0;
        Curl_cfree(userheaders);
        userheaders = next;
      }
      while ( next );
      v30 = p_mimepost->flags;
      v34 = (curl_mimepart *)*protop;
      headers = v208;
    }
    p_mimepost->flags = v30 & 0xFFFFFFFE;
  }
  p_mimepost->userheaders = (curl_slist *)headers;
  v7 = Curl_mime_prepare_headers(v34, v31, 0, mimestrategy::MIMESTRATEGY_FORM);
  v37 = (curl_mimepart *)*protop;
  if ( *protop )
  {
    v38 = v37->flags;
    if ( (v38 & 1) != 0 )
    {
      v39 = v37->userheaders;
      if ( v39 )
      {
        do
        {
          v40 = v39->next;
          Curl_cfree(v39->data);
          v39->data = 0;
          Curl_cfree(v39);
          v39 = v40;
        }
        while ( v40 );
        v38 = v37->flags;
      }
      v37->flags = v38 & 0xFFFFFFFE;
    }
    v37->userheaders = 0;
  }
  if ( v7 )
    return v7;
  v41 = (curl_mimepart *)*protop;
  v42 = *(_DWORD *)(*protop + 136LL);
  v43 = (2 * (unsigned __int8)*(_DWORD *)(*protop + 128LL)) & 4;
  *(_OWORD *)&v41->encstate.pos = 0;
  v41->encstate.bufend = 0;
  if ( v42 > v43 )
  {
    seekfunc = (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD))v41->seekfunc;
    v7 = CURLE_SEND_FAIL_REWIND;
    if ( !seekfunc || seekfunc(v41->arg, 0, 0) )
      return v7;
  }
  v41->state.state = v43;
  *(_OWORD *)&v41->state.ptr = 0;
  protop[1] = Curl_mime_size((curl_mimepart *)*protop);
  v16 = v205;
LABEL_87:
  v45 = v210;
  v46 = Curl_checkheaders(conn, "Transfer-Encoding");
  if ( !v46 )
  {
    if ( (conn->handler->protocol & 3) != 0
      && ((unsigned int)(v16 - 3) <= 1 && (__int64)protop[1] < 0
       || (*((_BYTE *)&data->set + 2235) & 2) != 0 && data->state.infilesize == -1) )
    {
      if ( *((__int16 *)&conn->bits + 2) < 0 )
      {
        LOWORD(v48) = *((_WORD *)&data->req + 696);
LABEL_96:
        v47 = "Transfer-Encoding: chunked\r\n";
        if ( (v48 & 0x40) == 0 )
          v47 = (const char *)&uri_string;
        goto LABEL_98;
      }
      if ( data->state.httpversion == 10
        || conn->httpversion == 10
        || (httpversion = data->set.httpversion, conn->httpversion <= 10) && httpversion == 1
        || httpversion && httpversion < 2 )
      {
        Curl_failf(data, "Chunky upload is not supported by HTTP 1.0");
        return CURLE_UPLOAD_FAILED;
      }
      v48 = *((_DWORD *)&data->req + 348) | 0x40;
    }
    else
    {
      LOWORD(v48) = *((_WORD *)&data->req + 696) & 0xFFBF;
    }
    *((_WORD *)&data->req + 696) = v48;
    goto LABEL_96;
  }
  *((_WORD *)&data->req + 696) = (Curl_compareheader(v46, "Transfer-Encoding:", "chunked") << 6)
                               | *((_WORD *)&data->req + 696) & 0xFFBF;
  v47 = (const char *)&uri_string;
LABEL_98:
  Curl_cfree(conn->allocptr.host);
  conn->allocptr.host = 0;
  v49 = Curl_checkheaders(conn, "Host");
  v208 = v47;
  if ( v49 )
  {
    if ( (*((_BYTE *)&data->state + 1196) & 2) == 0 )
      goto LABEL_115;
    first_host = data->state.first_host;
    v51 = conn->host.name;
    v52 = *first_host;
    if ( *first_host )
    {
      v53 = first_host + 1;
      while ( 1 )
      {
        v54 = *v51;
        if ( !*v51 )
          break;
        v55 = v52;
        if ( (unsigned __int8)(v52 - 97) < 0x1Au )
          v55 = v52 - 32;
        if ( (unsigned __int8)(v54 - 97) < 0x1Au )
          v54 -= 32;
        if ( v55 != v54 )
          break;
        ++v51;
        v52 = *v53++;
        if ( !v52 )
          goto LABEL_109;
      }
    }
    else
    {
LABEL_109:
      v52 = 0;
    }
    if ( (unsigned __int8)(v52 - 97) < 0x1Au )
      v52 -= 32;
    v56 = *v51;
    if ( (unsigned __int8)(*v51 - 97) < 0x1Au )
      v56 -= 32;
    if ( v52 == v56 )
    {
LABEL_115:
      v57 = v49;
      v58 = Curl_copy_header_value(v49);
      v7 = CURLE_OUT_OF_MEMORY;
      if ( !v58 )
        return v7;
      v59 = v58;
      v60 = *v58;
      if ( v60 == 91 )
      {
        v68 = strlen(v59);
        memmove(v59, v59 + 1, v68 - 1);
        v69 = 93;
      }
      else
      {
        if ( !v60 )
        {
          Curl_cfree(v59);
          goto LABEL_140;
        }
        v69 = 58;
      }
      v70 = strchr(v59, v69);
      if ( v70 )
        *v70 = 0;
      Curl_cfree(conn->allocptr.cookiehost);
      conn->allocptr.cookiehost = v59;
LABEL_140:
      if ( !strcmp("Host:", v57) )
      {
        conn->allocptr.host = 0;
      }
      else
      {
        v71 = curl_maprintf("Host:%s\r\n", v57 + 5);
        conn->allocptr.host = v71;
        if ( !v71 )
          return v7;
      }
      goto LABEL_144;
    }
  }
  protocol = conn->given->protocol;
  if ( (protocol & 2) != 0 && conn->remote_port == 443
    || (remote_port = conn->remote_port, (protocol & 1) != 0) && remote_port == 80 )
  {
    v63 = "[";
    if ( (*((_DWORD *)&conn->bits + 1) & 0x200) == 0 )
      v63 = (const char *)&uri_string;
    v64 = "]";
    if ( (*((_DWORD *)&conn->bits + 1) & 0x200) == 0 )
      v64 = (const char *)&uri_string;
    v65 = curl_maprintf("Host: %s%s%s\r\n", v63, v45, v64);
  }
  else
  {
    v66 = "[";
    if ( (*((_DWORD *)&conn->bits + 1) & 0x200) == 0 )
      v66 = (const char *)&uri_string;
    v67 = "]";
    if ( (*((_DWORD *)&conn->bits + 1) & 0x200) == 0 )
      v67 = (const char *)&uri_string;
    v65 = curl_maprintf("Host: %s%s%s:%d\r\n", v66, v45, v67, remote_port);
  }
  conn->allocptr.host = v65;
  if ( !v65 )
    return CURLE_OUT_OF_MEMORY;
LABEL_144:
  if ( (*((_DWORD *)&conn->bits + 1) & 0x4020) != 0x20 )
  {
    v80 = 0;
    v73 = v205;
    v81 = v206;
    goto LABEL_155;
  }
  v72 = curl_url_dup(data->state.uh);
  v73 = v205;
  if ( !v72 )
    return CURLE_OUT_OF_MEMORY;
  v74 = v72;
  v75 = conn->host.name;
  if ( conn->host.dispname != v75 && curl_url_set(v72, CURLUPART_HOST, v75, 0) )
  {
LABEL_222:
    Curl_cfree(v74->scheme);
    Curl_cfree(v74->user);
    Curl_cfree(v74->password);
    Curl_cfree(v74->options);
    Curl_cfree(v74->host);
    Curl_cfree(v74->port);
    Curl_cfree(v74->path);
    Curl_cfree(v74->query);
    Curl_cfree(v74->fragment);
    Curl_cfree(v74->scratch);
    Curl_cfree(v74);
    return CURLE_OUT_OF_MEMORY;
  }
  fragment = v74->fragment;
  if ( fragment )
  {
    Curl_cfree(fragment);
    v74->fragment = 0;
  }
  scheme = data->state.up.scheme;
  v78 = *scheme;
  v79 = 104;
  if ( !*scheme )
    goto LABEL_211;
  if ( (unsigned __int8)(v78 - 97) < 0x1Au )
  {
    if ( v78 != 104 )
      goto LABEL_212;
  }
  else if ( v78 != 72 )
  {
    goto LABEL_212;
  }
  v78 = scheme[1];
  v79 = 116;
  if ( !v78 )
    goto LABEL_211;
  if ( (unsigned __int8)(v78 - 97) < 0x1Au )
  {
    if ( v78 != 116 )
      goto LABEL_212;
  }
  else if ( v78 != 84 )
  {
    goto LABEL_212;
  }
  v78 = scheme[2];
  if ( !v78 )
  {
LABEL_211:
    v78 = 0;
    goto LABEL_212;
  }
  if ( (unsigned __int8)(v78 - 97) < 0x1Au )
  {
    if ( v78 != 116 )
      goto LABEL_212;
  }
  else if ( v78 != 84 )
  {
    goto LABEL_212;
  }
  v78 = scheme[3];
  v79 = 112;
  if ( v78 )
  {
    if ( (unsigned __int8)(v78 - 97) < 0x1Au )
      v144 = v78 - 32;
    else
      v144 = scheme[3];
    v73 = v205;
    if ( v144 == 80 )
    {
      v78 = scheme[4];
      v79 = 0;
    }
  }
  else
  {
    v78 = 0;
    v73 = v205;
  }
LABEL_212:
  if ( (unsigned __int8)(v79 - 97) < 0x1Au )
    v79 -= 32;
  if ( (unsigned __int8)(v78 - 97) < 0x1Au )
    v78 -= 32;
  if ( v79 == v78 )
  {
    user = v74->user;
    if ( user )
    {
      Curl_cfree(user);
      v74->user = 0;
    }
    password = v74->password;
    if ( password )
    {
      Curl_cfree(password);
      v74->password = 0;
    }
  }
  if ( curl_url_get(v74, CURLUPART_URL, &part, 0) )
    goto LABEL_222;
  v100 = *((unsigned __int8 *)&data->change + 32);
  if ( (v100 & 1) != 0 )
  {
    Curl_cfree(data->change.url);
    LOBYTE(v100) = *((_BYTE *)&data->change + 32);
  }
  data->change.url = part;
  *((_BYTE *)&data->change + 32) = v100 | 1;
  Curl_cfree(v74->scheme);
  Curl_cfree(v74->user);
  Curl_cfree(v74->password);
  Curl_cfree(v74->options);
  Curl_cfree(v74->host);
  Curl_cfree(v74->port);
  Curl_cfree(v74->path);
  Curl_cfree(v74->query);
  Curl_cfree(v74->fragment);
  Curl_cfree(v74->scratch);
  Curl_cfree(v74);
  v101 = data->state.up.scheme;
  v102 = *v101;
  v103 = 102;
  if ( *v101 )
  {
    v81 = v206;
    v104 = *v101;
    if ( (unsigned __int8)(v102 - 97) < 0x1Au )
      v104 = v102 - 32;
    if ( v104 != 70 )
      goto LABEL_331;
    v102 = v101[1];
    v103 = 116;
    if ( v102 )
    {
      if ( (unsigned __int8)(v102 - 97) >= 0x1Au )
      {
        if ( v102 != 84 )
          goto LABEL_331;
LABEL_317:
        v102 = v101[2];
        v103 = 112;
        if ( v102 )
        {
          if ( (unsigned __int8)(v102 - 97) < 0x1Au )
            v143 = v102 - 32;
          else
            v143 = v101[2];
          v73 = v205;
          v81 = v206;
          if ( v143 == 80 )
          {
            v102 = v101[3];
            v103 = 0;
          }
        }
        else
        {
          v102 = 0;
          v73 = v205;
          v81 = v206;
        }
        goto LABEL_331;
      }
      if ( v102 == 116 )
        goto LABEL_317;
    }
    else
    {
      v102 = 0;
    }
  }
  else
  {
    v102 = 0;
    v81 = v206;
  }
LABEL_331:
  if ( (unsigned __int8)(v103 - 97) < 0x1Au )
    v103 -= 32;
  if ( (unsigned __int8)(v102 - 97) < 0x1Au )
    v102 -= 32;
  if ( v103 == v102 )
  {
    v145 = *((_QWORD *)&data->set + 279);
    if ( (v145 & 0x20000000000LL) != 0 )
    {
      v146 = strstr(s, ";type=");
      if ( !v146 )
        goto LABEL_344;
      v147 = v146[6];
      if ( v147 && !v146[7] )
      {
        if ( (unsigned __int8)(v147 - 97) < 0x1Au )
          v147 -= 32;
        v148 = v147 - 65;
        v73 = v205;
        v81 = v206;
        if ( v148 > 8 || (v149 = 265, !_bittest(&v149, v148)) )
        {
LABEL_344:
          v150 = buffer;
          if ( !*data->state.up.path )
          {
            v151 = s;
            if ( v151[strlen(s) - 1] != 47 )
            {
              v150 = &buffer[1];
              buffer[0] = 47;
            }
          }
          curl_msnprintf(v150, 8u, ";type=%c", 8 * (unsigned int)((v145 & 0x800) == 0) + 97);
          v73 = v205;
          v81 = v206;
        }
      }
    }
    v80 = (*((_DWORD *)&conn->bits + 1) & 0x200080) == 128;
  }
  else
  {
    v80 = 0;
  }
LABEL_155:
  v82 = Curl_checkheaders(conn, "Accept");
  v83 = 0;
  if ( !v82 )
    v83 = "Accept: */*\r\n";
  protop[4] = v83;
  if ( v73 != 5 && v73 != 2 )
    goto LABEL_188;
  resume_from = data->state.resume_from;
  if ( !resume_from )
    goto LABEL_188;
  if ( resume_from < 0 )
  {
    data->state.resume_from = 0;
    goto LABEL_188;
  }
  if ( (*((_BYTE *)&data->state + 1196) & 2) != 0 )
    goto LABEL_188;
  seek_func = conn->seek_func;
  if ( seek_func )
  {
    multi_easy = data->multi_easy;
    if ( multi_easy || (multi_easy = data->multi) != 0 )
      multi_easy->in_callback = 1;
    v87 = seek_func(conn->seek_client, resume_from, 0);
    multi = data->multi_easy;
    if ( multi || (multi = data->multi) != 0 )
      multi->in_callback = 0;
    if ( !v87 )
      goto LABEL_176;
    if ( v87 != 2 )
    {
      Curl_failf(data, "Could not seek stream");
      return CURLE_READ_ERROR;
    }
  }
  v89 = data->state.resume_from;
  v90 = 0;
  do
  {
    buffer_size = v89 - v90;
    if ( (signed __int64)buffer_size > data->set.buffer_size )
      buffer_size = data->set.buffer_size;
    v92 = data->state.fread_func(data->state.buffer, 1, buffer_size, data->state.in);
    v90 += v92;
    if ( v92 - 1 >= buffer_size )
    {
      Curl_failf(data, "Could only read %ld bytes from the input", v90);
      return CURLE_READ_ERROR;
    }
    v89 = data->state.resume_from;
  }
  while ( v90 < v89 );
LABEL_176:
  infilesize = data->state.infilesize;
  v73 = v205;
  if ( infilesize > 0 )
  {
    v94 = infilesize <= data->state.resume_from;
    data->state.infilesize = infilesize - data->state.resume_from;
    if ( v94 )
    {
      Curl_failf(data, "File already completely uploaded");
      return CURLE_PARTIAL_FILE;
    }
  }
LABEL_188:
  if ( (*((_BYTE *)&data->state + 1197) & 2) != 0 )
  {
    switch ( v73 )
    {
      case 1:
      case 6:
        if ( !Curl_checkheaders(conn, "Range") )
        {
          Curl_cfree(conn->allocptr.rangeline);
          conn->allocptr.rangeline = curl_maprintf("Range: bytes=%s\r\n", data->state.range);
          break;
        }
        if ( v73 != 5 && v73 != 2 )
          break;
LABEL_193:
        if ( Curl_checkheaders(conn, "Content-Range") )
          break;
        Curl_cfree(conn->allocptr.rangeline);
        if ( data->set.set_resume_from < 0 )
        {
          v97 = curl_maprintf("Content-Range: bytes 0-%ld/%ld\r\n", data->state.infilesize - 1, data->state.infilesize);
        }
        else
        {
          v96 = data->state.resume_from;
          v97 = v96
              ? curl_maprintf(
                  "Content-Range: bytes %s%ld/%ld\r\n",
                  data->state.range,
                  data->state.infilesize + v96 - 1,
                  data->state.infilesize + v96)
              : curl_maprintf("Content-Range: bytes %s/%ld\r\n", data->state.range, data->state.infilesize);
        }
        conn->allocptr.rangeline = v97;
        if ( v97 )
          break;
        return CURLE_OUT_OF_MEMORY;
      case 2:
      case 5:
        goto LABEL_193;
      default:
        break;
    }
  }
  v105 = "1.0";
  if ( data->state.httpversion != 10 && conn->httpversion != 10 )
  {
    v106 = data->set.httpversion;
    if ( conn->httpversion > 10 || v106 != 1 )
    {
      v105 = "1.0";
      if ( v106 > 1 )
        v105 = "1.1";
      if ( !v106 )
        v105 = "1.1";
    }
  }
  part = (char *)Curl_ccalloc(1u, 0x18u);
  if ( !part )
    return CURLE_OUT_OF_MEMORY;
  v206 = v105;
  v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "%s ", v81);
  if ( v7 )
    return v7;
  v107 = data->set.str[63];
  v108 = 0;
  if ( !v107 )
    v108 = size;
  v109 = s;
  if ( v107 )
    v109 = data->set.str[63];
  s = v109;
  if ( (*((_DWORD *)&conn->bits + 1) & 0x4020) == 0x20 )
  {
    url = data->change.url;
    v111 = strlen(url);
    v112 = Curl_add_buffer((Curl_send_buffer **)&part, url, v111);
  }
  else if ( v80 )
  {
    v112 = Curl_add_bufferf((Curl_send_buffer **)&part, "ftp://%s:%s@%s", conn->user, conn->passwd, s + 6);
  }
  else
  {
    v141 = s;
    v142 = strlen(s);
    v7 = Curl_add_buffer((Curl_send_buffer **)&part, v141, v142);
    if ( v7 )
      return v7;
    if ( !v108 )
      goto LABEL_256;
    v112 = Curl_add_bufferf((Curl_send_buffer **)&part, "?%s", v108);
  }
  v7 = v112;
  if ( v112 )
    return v7;
LABEL_256:
  host = conn->allocptr.host;
  v114 = (const char *)&uri_string;
  if ( !host )
    host = (char *)&uri_string;
  proxyuserpwd = conn->allocptr.proxyuserpwd;
  userpwd = conn->allocptr.userpwd;
  if ( !proxyuserpwd )
    proxyuserpwd = (char *)&uri_string;
  if ( !userpwd )
    userpwd = (char *)&uri_string;
  rangeline = (char *)&uri_string;
  if ( (*((_BYTE *)&data->state + 1197) & 2) != 0 )
  {
    rangeline = (char *)&uri_string;
    if ( conn->allocptr.rangeline )
      rangeline = conn->allocptr.rangeline;
  }
  v118 = data->set.str[38];
  uagent = (char *)&uri_string;
  if ( v118 )
  {
    uagent = (char *)&uri_string;
    if ( *v118 )
    {
      uagent = (char *)&uri_string;
      if ( conn->allocptr.uagent )
        uagent = conn->allocptr.uagent;
    }
  }
  v120 = (const char *)protop[4];
  if ( !v120 )
    v120 = (const char *)&uri_string;
  te = conn->allocptr.te;
  if ( !te )
    te = (char *)&uri_string;
  v122 = data->set.str[9];
  accept_encoding = (char *)&uri_string;
  if ( v122 )
  {
    accept_encoding = (char *)&uri_string;
    if ( *v122 )
    {
      accept_encoding = (char *)&uri_string;
      if ( conn->allocptr.accept_encoding )
        accept_encoding = conn->allocptr.accept_encoding;
    }
  }
  ref = (char *)&uri_string;
  if ( data->change.referer )
  {
    ref = (char *)&uri_string;
    if ( conn->allocptr.ref )
      ref = conn->allocptr.ref;
  }
  s = accept_encoding;
  sizea = uagent;
  if ( (*((_DWORD *)&conn->bits + 1) & 0x4020) == 0x20 )
  {
    v213 = userpwd;
    v125 = host;
    v212 = rangeline;
    v211 = proxyuserpwd;
    v126 = Curl_checkProxyheaders(conn, "Proxy-Connection");
    proxyuserpwd = v211;
    rangeline = v212;
    host = v125;
    userpwd = v213;
    v114 = (const char *)&uri_string;
    if ( !v126 )
      v114 = "Proxy-Connection: Keep-Alive\r\n";
  }
  v7 = Curl_add_bufferf(
         (Curl_send_buffer **)&part,
         "%s HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s",
         buffer,
         v206,
         host,
         proxyuserpwd,
         userpwd,
         rangeline,
         sizea,
         v120,
         te,
         s,
         ref,
         v114,
         v208);
  Curl_cfree(conn->allocptr.userpwd);
  conn->allocptr.userpwd = 0;
  Curl_cfree(conn->allocptr.proxyuserpwd);
  conn->allocptr.proxyuserpwd = 0;
  if ( v7 )
    return v7;
  handler = conn->handler;
  if ( (handler->flags & 1) == 0 && conn->httpversion != 20 )
  {
    v7 = CURLE_UNSUPPORTED_PROTOCOL;
    if ( data->set.httpversion == 3 )
      return v7;
  }
  cookies = data->cookies;
  if ( !v209 && !cookies )
  {
LABEL_367:
    v7 = Curl_add_timecondition(data, (Curl_send_buffer *)part);
    if ( v7 )
      return v7;
    v7 = Curl_add_custom_headers(conn, 0, (Curl_send_buffer *)part);
    if ( v7 )
      return v7;
    protop[2] = 0;
    data->progress.size_ul = 0;
    LOBYTE(data->progress.flags) &= ~0x20u;
    if ( (unsigned int)(v205 - 3) >= 2 )
    {
      v154 = protop + 2;
      if ( (_DWORD)v205 != 2 )
      {
        if ( (_DWORD)v205 == 5 )
        {
          v155 = *((_WORD *)&conn->bits + 2);
          if ( v155 < 0 )
          {
            sizec = 0;
          }
          else
          {
            sizec = data->state.infilesize;
            if ( sizec == -1 )
            {
              sizec = -1;
              goto LABEL_406;
            }
          }
          if ( (*((_BYTE *)&data->req + 1392) & 0x40) == 0 && (v155 < 0 || !Curl_checkheaders(conn, "Content-Length")) )
          {
            v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "Content-Length: %ld\r\n", sizec);
            if ( v7 )
              return v7;
          }
          if ( !sizec )
          {
            v167 = -1;
            sizec = 0;
LABEL_426:
            v7 = Curl_add_buffer((Curl_send_buffer **)&part, "\r\n", 2u);
            if ( v7 )
              return v7;
            if ( sizec < 0 )
            {
              data->progress.size_ul = 0;
              v170 = data->progress.flags & 0xFFFFFFDF;
            }
            else
            {
              data->progress.size_ul = sizec;
              v170 = data->progress.flags | 0x20;
            }
            data->progress.flags = v170;
            v186 = Curl_add_buffer_send((Curl_send_buffer **)&part, conn, &data->info.request_size, 0, 0);
            if ( v186 )
            {
              v7 = v186;
              Curl_failf(data, "Failed sending PUT request");
              return v7;
            }
            v185 = data;
            v172 = v167;
            goto LABEL_465;
          }
LABEL_406:
          v7 = expect100(data, conn, (Curl_send_buffer *)part);
          if ( v7 )
            return v7;
          v167 = 0;
          goto LABEL_426;
        }
        v7 = Curl_add_buffer((Curl_send_buffer **)&part, "\r\n", 2u);
        if ( v7 )
          return v7;
        v162 = Curl_add_buffer_send((Curl_send_buffer **)&part, conn, &data->info.request_size, 0, 0);
        if ( v162 )
        {
          v7 = v162;
          Curl_failf(data, "Failed sending HTTP request");
          return v7;
        }
        v172 = -(*v154 == 0);
        sizec = 0;
LABEL_464:
        v185 = data;
LABEL_465:
        Curl_setup_transfer(v185, 0, -1, 1, v172);
        goto LABEL_472;
      }
      v161 = *((_WORD *)&conn->bits + 2);
      if ( v161 < 0 )
      {
        sizec = 0;
      }
      else
      {
        sizec = data->state.infilesize;
        if ( sizec == -1 )
        {
          sizec = -1;
          goto LABEL_413;
        }
      }
      if ( (*((_BYTE *)&data->req + 1392) & 0x40) == 0 && (v161 < 0 || !Curl_checkheaders(conn, "Content-Length")) )
      {
        v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "Content-Length: %ld\r\n", sizec);
        if ( v7 )
          return v7;
      }
LABEL_413:
      if ( !Curl_checkheaders(conn, "Content-Type") )
      {
        v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "Content-Type: application/x-www-form-urlencoded\r\n");
        if ( v7 )
          return v7;
      }
      v168 = Curl_checkheaders(conn, "Expect");
      if ( v168 )
      {
        v169 = (Curl_compareheader(v168, "Expect:", "100-continue") << 8) | *((_DWORD *)&data->state + 299) & 0xFFFFFEFF;
      }
      else
      {
        if ( (unsigned __int64)sizec >= 0x401 )
        {
          v7 = expect100(data, conn, (Curl_send_buffer *)part);
          if ( v7 )
            return v7;
LABEL_437:
          postfields = data->set.postfields;
          if ( postfields )
          {
            if ( conn->httpversion != 20 && sizec <= 0xFFFF && (*((_WORD *)&data->state + 598) & 0x100) == 0 )
            {
              v7 = Curl_add_buffer((Curl_send_buffer **)&part, "\r\n", 2u);
              if ( v7 )
                return v7;
              if ( (*((_BYTE *)&data->req + 1392) & 0x40) != 0 )
              {
                if ( sizec )
                {
                  v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "%x\r\n", sizec);
                  if ( v7 )
                    return v7;
                  v7 = Curl_add_buffer((Curl_send_buffer **)&part, data->set.postfields, sizec);
                  if ( v7 )
                    return v7;
                  v7 = Curl_add_buffer((Curl_send_buffer **)&part, "\r\n", 2u);
                  if ( v7 )
                    return v7;
                  v175 = sizec + 7;
                }
                else
                {
                  v175 = 5;
                }
                v174 = "0\r\n\r\n";
                v176 = 5;
              }
              else
              {
                v174 = (const char *)data->set.postfields;
                v175 = sizec;
                v176 = sizec;
              }
              v7 = Curl_add_buffer((Curl_send_buffer **)&part, v174, v176);
              if ( v7 )
                return v7;
              if ( sizec < 0 )
              {
                data->progress.size_ul = 0;
                LOBYTE(data->progress.flags) &= ~0x20u;
              }
              else
              {
                data->progress.size_ul = sizec;
                LOBYTE(data->progress.flags) |= 0x20u;
              }
              goto LABEL_456;
            }
            v177 = protop;
            protop[1] = sizec;
            v177[2] = postfields;
            *((_DWORD *)v177 + 130) = 2;
            data->state.fread_func = readmoredata;
            data->state.in = conn;
            if ( sizec < 0 )
            {
              data->progress.size_ul = 0;
              v178 = data->progress.flags & 0xFFFFFFDF;
            }
            else
            {
              data->progress.size_ul = sizec;
              v178 = data->progress.flags | 0x20;
            }
            data->progress.flags = v178;
            v180 = "\r\n";
            v181 = 2;
          }
          else
          {
            v7 = Curl_add_buffer((Curl_send_buffer **)&part, "\r\n", 2u);
            if ( v7 )
              return v7;
            if ( (*((_BYTE *)&data->req + 1392) & 0x40) == 0 || *((__int16 *)&conn->bits + 2) >= 0 )
            {
              if ( data->state.infilesize )
              {
                if ( (sizec | -(__int64)(sizec == 0)) < 0 )
                {
                  data->progress.size_ul = 0;
                  v179 = data->progress.flags & 0xFFFFFFDF;
                }
                else
                {
                  data->progress.size_ul = sizec | -(__int64)(sizec == 0);
                  v179 = data->progress.flags | 0x20;
                }
                data->progress.flags = v179;
                if ( *((__int16 *)&conn->bits + 2) >= 0 )
                {
                  v196 = protop;
                  protop[2] = v154;
                  v196[1] = sizec;
                }
              }
LABEL_455:
              v175 = 0;
LABEL_456:
              v182 = Curl_add_buffer_send((Curl_send_buffer **)&part, conn, &data->info.request_size, v175, 0);
              if ( v182 )
              {
                v7 = v182;
                Curl_failf(data, "Failed sending HTTP POST request");
                return v7;
              }
              v184 = *v154 == 0;
              goto LABEL_463;
            }
            v180 = "0\r\n\r\n";
            v181 = 5;
          }
          v7 = Curl_add_buffer((Curl_send_buffer **)&part, v180, v181);
          if ( v7 )
            return v7;
          goto LABEL_455;
        }
        LOWORD(v169) = *((_WORD *)&data->state + 598) & 0xFEFF;
      }
      *((_WORD *)&data->state + 598) = v169;
      goto LABEL_437;
    }
    if ( *((__int16 *)&conn->bits + 2) < 0 )
    {
      v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "Content-Length: 0\r\n\r\n");
      if ( v7 )
        return v7;
      v163 = Curl_add_buffer_send((Curl_send_buffer **)&part, conn, &data->info.request_size, 0, 0);
      if ( v163 == CURLE_OK )
      {
        v164 = data->conn;
        if ( (*((_BYTE *)&v164->bits + 7) & 4) != 0 || v164->httpversion == 20 )
        {
          v165 = v164->sock[0];
          v166 = v165;
        }
        else
        {
          v165 = v164->sock[0];
          v166 = -1;
        }
        v164->sockfd = v165;
        v164->writesockfd = v166;
        *((_BYTE *)&data->req + 1392) |= 0x80u;
        data->req.size = -1;
        LOBYTE(data->req.keepon) |= 1u;
        sizec = 0;
LABEL_472:
        writebytecount = data->req.writebytecount;
        if ( !writebytecount )
        {
          v7 = CURLE_OK;
          goto LABEL_482;
        }
        data->progress.uploaded = writebytecount;
        v7 = CURLE_ABORTED_BY_CALLBACK;
        if ( !Curl_pgrsUpdate(conn) )
          v7 = CURLE_OK;
        v188 = data->req.writebytecount;
        if ( v188 < sizec )
          goto LABEL_482;
        Curl_infof(data, "upload completely sent off: %ld out of %ld bytes\n", v188, sizec);
        *((_BYTE *)&data->req + 1392) |= 4u;
        LOBYTE(data->req.keepon) &= ~2u;
        data->req.exp100 = expect100::EXP100_SEND_DATA;
        head = data->state.timeoutlist.head;
        if ( !head )
          goto LABEL_482;
        v190 = data->state.timeoutlist.head;
        while ( *((_DWORD *)v190->ptr + 10) )
        {
          v190 = v190->next;
          if ( !v190 )
            goto LABEL_482;
        }
        v192 = data->state.timeoutlist.size;
        if ( !v192 )
        {
LABEL_482:
          if ( conn->httpversion != 20 )
            return v7;
          goto LABEL_483;
        }
        if ( head == v190 )
        {
          v197 = head->next;
          p_next = &head->next;
          data->state.timeoutlist.head = v197;
          if ( v197 )
            v197->prev = 0;
          else
            data->state.timeoutlist.tail = 0;
        }
        else
        {
          prev = v190->prev;
          v194 = v190->next;
          p_next = &v190->next;
          if ( prev )
          {
            prev->next = v194;
            v194 = *p_next;
            if ( *p_next )
            {
LABEL_489:
              v194->prev = prev;
              goto LABEL_509;
            }
          }
          else
          {
            data->state.timeoutlist.head = v194;
            if ( v194 )
              goto LABEL_489;
          }
          data->state.timeoutlist.tail = prev;
        }
LABEL_509:
        *(_OWORD *)&v190->ptr = 0;
        *p_next = 0;
        data->state.timeoutlist.size = v192 - 1;
        dtor = (void (__fastcall *)(_QWORD))data->state.timeoutlist.dtor;
        if ( dtor )
        {
          dtor(0);
          if ( conn->httpversion != 20 )
            return v7;
LABEL_483:
          v191 = *((_WORD *)&data->req + 696);
          if ( (v191 & 0x40) != 0 )
            *((_WORD *)&data->req + 696) = v191 & 0xFFBF;
          return v7;
        }
        goto LABEL_482;
      }
      goto LABEL_460;
    }
    v156 = protop[1];
    data->state.infilesize = v156;
    sizec = v156;
    if ( v156 != -1
      && (*((_BYTE *)&data->req + 1392) & 0x40) == 0
      && (*((__int16 *)&conn->bits + 2) < 0 || !Curl_checkheaders(conn, "Content-Length")) )
    {
      v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "Content-Length: %ld\r\n", sizec);
      if ( v7 )
        return v7;
    }
    for ( i = *(_QWORD *)(*protop + 80LL); i; i = *(_QWORD *)(i + 8) )
    {
      v158 = Curl_add_bufferf((Curl_send_buffer **)&part, "%s\r\n", *(const char **)i);
      if ( v158 )
        return v158;
    }
    v159 = Curl_checkheaders(conn, "Expect");
    if ( v159 )
    {
      v160 = (Curl_compareheader(v159, "Expect:", "100-continue") << 8) | *((_DWORD *)&data->state + 299) & 0xFFFFFEFF;
    }
    else
    {
      if ( (unsigned __int64)sizec >= 0x401 )
      {
        v7 = expect100(data, conn, (Curl_send_buffer *)part);
        if ( v7 )
          return v7;
LABEL_431:
        v7 = Curl_add_buffer((Curl_send_buffer **)&part, "\r\n", 2u);
        if ( v7 )
          return v7;
        if ( sizec < 0 )
        {
          data->progress.size_ul = 0;
          v171 = data->progress.flags & 0xFFFFFFDF;
        }
        else
        {
          data->progress.size_ul = sizec;
          v171 = data->progress.flags | 0x20;
        }
        data->progress.flags = v171;
        data->state.fread_func = Curl_mime_read;
        v183 = protop;
        data->state.in = (void *)*protop;
        *((_DWORD *)v183 + 130) = 2;
        v163 = Curl_add_buffer_send((Curl_send_buffer **)&part, conn, &data->info.request_size, 0, 0);
        if ( v163 == CURLE_OK )
        {
          v184 = sizec == 0;
LABEL_463:
          v172 = -v184;
          goto LABEL_464;
        }
LABEL_460:
        v7 = v163;
        Curl_failf(data, "Failed sending POST request");
        return v7;
      }
      LOWORD(v160) = *((_WORD *)&data->state + 598) & 0xFEFF;
    }
    *((_WORD *)&data->state + 598) = v160;
    goto LABEL_431;
  }
  v7 = CURLE_OK;
  if ( !cookies )
  {
    sizeb = 0;
    if ( v209 )
      goto LABEL_358;
LABEL_363:
    if ( v7 == CURLE_OK && sizeb )
      v7 = Curl_add_buffer((Curl_send_buffer **)&part, "\r\n", 2u);
    if ( v7 )
      return v7;
    goto LABEL_367;
  }
  share = data->share;
  if ( share )
  {
    if ( (share->specifier & 4) != 0 )
    {
      lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
      if ( lockfunc )
      {
        lockfunc(data, 2, 2, share->clientdata);
        cookies = data->cookies;
        handler = conn->handler;
      }
    }
  }
  cookiehost = v210;
  if ( conn->allocptr.cookiehost )
    cookiehost = conn->allocptr.cookiehost;
  v132 = Curl_cookie_getlist(cookies, cookiehost, data->state.up.path, (handler->protocol & 2) >> 1);
  v133 = data->share;
  if ( v133 )
  {
    if ( (v133->specifier & 4) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v133->unlockfunc;
      if ( unlockfunc )
        unlockfunc(data, 2, v133->clientdata);
    }
  }
  sizeb = 0;
  if ( !v132 )
    goto LABEL_357;
  v135 = 0;
  v136 = v132;
  while ( 1 )
  {
    value = v136->value;
    if ( !value )
      goto LABEL_310;
    if ( !v135 )
      break;
LABEL_306:
    v139 = "; ";
    if ( !v135 )
      v139 = (const char *)&uri_string;
    v140 = Curl_add_bufferf((Curl_send_buffer **)&part, "%s%s=%s", v139, v136->name, value);
    if ( v140 )
    {
      v7 = v140;
      goto LABEL_355;
    }
    ++v135;
LABEL_310:
    v136 = v136->next;
    if ( !v136 )
    {
      v7 = CURLE_OK;
LABEL_355:
      sizeb = v135;
      goto LABEL_356;
    }
  }
  sizeb = 0;
  v138 = Curl_add_bufferf((Curl_send_buffer **)&part, "Cookie: ");
  if ( v138 == CURLE_OK )
  {
    value = v136->value;
    goto LABEL_306;
  }
  v7 = v138;
  do
  {
LABEL_356:
    v152 = v132->next;
    Curl_cfree(v132->expirestr);
    Curl_cfree(v132->domain);
    Curl_cfree(v132->path);
    Curl_cfree(v132->spath);
    Curl_cfree(v132->name);
    Curl_cfree(v132->value);
    Curl_cfree(v132->maxage);
    Curl_cfree(v132->version);
    Curl_cfree(v132);
    v132 = v152;
  }
  while ( v152 );
LABEL_357:
  if ( !v209 )
    goto LABEL_363;
LABEL_358:
  if ( v7 )
    goto LABEL_363;
  if ( sizeb || (v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "Cookie: ")) == CURLE_OK )
  {
    v153 = (const char *)&uri_string;
    if ( sizeb )
      v153 = "; ";
    v7 = Curl_add_bufferf((Curl_send_buffer **)&part, "%s%s", v153, v209);
    ++sizeb;
    goto LABEL_363;
  }
  return v7;
}


// Address: 0x2727240 | Name: Curl_http_done
CURLcode __fastcall Curl_http_done(connectdata *conn, CURLcode status, bool premature)
{
  Curl_easy *data; // r12
  char *protop; // r13
  CURLcode v5; // r14d
  Curl_easy *v6; // r15
  contenc_writer_s *writer_stack; // rbx
  void **v8; // rbx

  data = conn->data;
  protop = (char *)conn->data->req.protop;
  *((_BYTE *)&data->state.authhost + 24) &= ~2u;
  *((_BYTE *)&data->state.authproxy + 24) &= ~2u;
  v5 = status;
  v6 = conn->data;
  while ( 1 )
  {
    writer_stack = v6->req.writer_stack;
    if ( !writer_stack )
      break;
    v6->req.writer_stack = writer_stack->downstream;
    writer_stack->handler->close_writer(conn, writer_stack);
    Curl_cfree(writer_stack);
  }
  conn->seek_func = data->set.seek_func;
  conn->seek_client = data->set.seek_client;
  if ( !protop )
    return CURLE_OK;
  v8 = (void **)*((_QWORD *)protop + 66);
  if ( v8 )
  {
    Curl_cfree(*v8);
    Curl_cfree(v8);
    *((_QWORD *)protop + 66) = 0;
  }
  Curl_mime_cleanpart((curl_mimepart *)(protop + 40));
  if ( status == CURLE_OK && !premature )
  {
    if ( (*((_BYTE *)&conn->bits + 5) & 0x20) == 0 && (*((_BYTE *)&data->set + 2236) & 0x40) == 0 )
    {
      v5 = CURLE_OK;
      if ( data->req.bytecount + data->req.headerbytecount <= data->req.deductheadercount )
      {
        Curl_failf(data, "Empty reply from server");
        return CURLE_GOT_NOTHING;
      }
      return v5;
    }
    return CURLE_OK;
  }
  return v5;
}


// Address: 0x2727380 | Name: Curl_http_connect
CURLcode __fastcall Curl_http_connect(connectdata *conn, bool *done)
{
  int v2; // eax
  CURLcode v3; // ebp
  int v4; // eax
  http_connect_state *connect_state; // rcx
  Curl_easy *data; // rbp
  CURLcode v8; // eax
  int v9; // ecx
  char v10[8]; // [rsp+0h] [rbp-B8h] BYREF
  Curl_send_buffer *inp; // [rsp+8h] [rbp-B0h] BYREF
  char buffer[136]; // [rsp+10h] [rbp-A8h] BYREF
  unsigned __int64 v13; // [rsp+98h] [rbp-20h]

  v13 = __readfsqword(0x28u);
  v2 = *((_DWORD *)&conn->bits + 1);
  if ( (v2 & 1) != 0 )
    *((_DWORD *)&conn->bits + 1) = v2 & 0xFFFFFFFE;
  v3 = Curl_proxy_connect(conn, 0);
  if ( v3 == CURLE_OK )
  {
    v4 = *((_DWORD *)&conn->bits + 1);
    if ( (v4 & 0x800000) != 0 || conn->http_proxy.proxytype == CURLPROXY_HTTPS && !conn->bits.proxy_ssl_connected[0] )
      return CURLE_OK;
    connect_state = conn->connect_state;
    if ( connect_state )
    {
      if ( connect_state->tunnel_state != TUNNEL_COMPLETE )
        return CURLE_OK;
    }
    data = conn->data;
    if ( (*((_BYTE *)&conn->data->set + 2238) & 0x20) == 0 )
      goto LABEL_19;
    if ( (v4 & 0x400) != 0 )
      strcpy(v10, "TCP6");
    else
      strcpy(v10, "TCP4");
    curl_msnprintf(
      buffer,
      0x80u,
      "PROXY %s %s %s %li %li\r\n",
      v10,
      data->info.conn_local_ip,
      data->info.conn_primary_ip,
      data->info.conn_local_port,
      data->info.conn_primary_port);
    inp = (Curl_send_buffer *)Curl_ccalloc(1u, 0x18u);
    if ( !inp )
      return CURLE_OUT_OF_MEMORY;
    v3 = Curl_add_bufferf(&inp, buffer);
    if ( v3 == CURLE_OK )
    {
      v3 = Curl_add_buffer_send(&inp, conn, &conn->data->info.request_size, 0, 0);
      if ( v3 == CURLE_OK )
      {
LABEL_19:
        if ( (conn->given->protocol & 2) == 0 )
        {
          *done = 1;
          return CURLE_OK;
        }
        v3 = CURLE_OK;
        v8 = Curl_ssl_connect_nonblocking(conn, 0, done);
        if ( v8 )
        {
          v9 = *((_DWORD *)&conn->bits + 1);
          if ( (v9 & 1) == 0 )
            *((_DWORD *)&conn->bits + 1) = v9 | 1;
          return v8;
        }
      }
    }
  }
  return v3;
}


// Address: 0x2727540 | Name: http_getsock_do
int __fastcall http_getsock_do(connectdata *conn, curl_socket_t *socks, int numsocks)
{
  *socks = conn->sock[0];
  return 0x10000;
}


// Address: 0x2727550 | Name: https_connecting
CURLcode __fastcall https_connecting(connectdata *conn, bool *done)
{
  CURLcode result; // eax
  int v3; // ecx

  result = Curl_ssl_connect_nonblocking(conn, 0, done);
  if ( result )
  {
    v3 = *((_DWORD *)&conn->bits + 1);
    if ( (v3 & 1) == 0 )
      *((_DWORD *)&conn->bits + 1) = v3 | 1;
  }
  return result;
}


// Address: 0x2727580 | Name: https_getsock
int __fastcall https_getsock(connectdata *conn, curl_socket_t *socks, int numsocks)
{
  int result; // eax
  ssl_connect_state connecting_state; // ecx

  result = 0;
  if ( numsocks && (conn->handler->flags & 1) != 0 )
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


// Address: 0x27275d0 | Name: Curl_checkProxyheaders
char *__fastcall Curl_checkProxyheaders(const connectdata *conn, const char *thisheader)
{
  size_t v3; // rax
  Curl_easy *data; // rcx
  curl_slist **p_proxyheaders; // rcx
  curl_slist *i; // r9
  char *v7; // r8
  char v8; // r13
  char *v9; // rdx
  size_t v10; // rsi
  const char *v11; // rdi
  char v12; // cl
  unsigned __int8 v13; // r11
  char v14; // r10
  char v15; // r12
  unsigned __int8 v16; // r15
  char v17; // bp
  char v18; // bl

  v3 = strlen(thisheader);
  data = conn->data;
  if ( (*((_BYTE *)&conn->bits + 4) & 0x10) != 0 && (*((_BYTE *)&data->set + 2232) & 0x10) != 0 )
    p_proxyheaders = &data->set.proxyheaders;
  else
    p_proxyheaders = &data->set.headers;
  for ( i = *p_proxyheaders; i; i = i->next )
  {
    v7 = i->data;
    v8 = *i->data;
    if ( v8 )
    {
      v9 = v7 + 1;
      v10 = v3;
      v11 = thisheader;
      while ( v10 )
      {
        v12 = *v11;
        if ( !*v11 )
          break;
        v13 = v8 - 97;
        v14 = v8 - 32;
        v15 = v8 - 32;
        if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
          v15 = v8;
        v16 = v12 - 97;
        v17 = v12 - 32;
        v18 = v12 - 32;
        if ( (unsigned __int8)(v12 - 97) >= 0x1Au )
          v18 = *v11;
        if ( v15 != v18 )
          goto LABEL_23;
        --v10;
        ++v11;
        v8 = *v9++;
        if ( !v8 )
        {
          v8 = 0;
          break;
        }
      }
      if ( !v10 )
        goto LABEL_29;
    }
    else
    {
      v8 = 0;
      v11 = thisheader;
      if ( !v3 )
        goto LABEL_29;
    }
    v12 = *v11;
    v13 = v8 - 97;
    v14 = v8 - 32;
    v16 = *v11 - 97;
    v17 = *v11 - 32;
LABEL_23:
    if ( v13 >= 0x1Au )
    {
      v14 = v8;
      if ( v16 < 0x1Au )
      {
LABEL_25:
        if ( v14 != v17 )
          continue;
        goto LABEL_29;
      }
    }
    else if ( v16 < 0x1Au )
    {
      goto LABEL_25;
    }
    if ( v14 != v12 )
      continue;
LABEL_29:
    if ( (v7[v3] & 0xFE) == 0x3A )
      return v7;
  }
  return 0;
}


// Address: 0x2727750 | Name: Curl_copy_header_value
char *__fastcall Curl_copy_header_value(const char *header)
{
  char v1; // al
  const char *v2; // rbx
  __int64 v3; // rcx
  char *v4; // r14
  __int64 v5; // rcx
  signed __int64 v6; // r14
  char *v7; // rax
  char *v8; // r15
  size_t v9; // r14

  do
    v1 = *header++;
  while ( (v1 == 0) != (v1 != 58) );
  v2 = header - 1;
  v3 = 0;
  if ( v1 )
    v2 = header;
  LOBYTE(v3) = v1 == 0;
  for ( LOBYTE(v3) = header[-v3]; (char)v3 > 0; LOBYTE(v3) = *++v2 )
  {
    if ( (ascii[(unsigned __int8)v3] & 8) == 0 )
      break;
  }
  v4 = strchr(v2, 13);
  if ( !v4 )
  {
    v4 = strchr(v2, 10);
    if ( !v4 )
    {
      v4 = (char *)&v2[strlen(v2)];
      if ( !v4 )
        return 0;
    }
  }
  for ( ; v4 > v2; --v4 )
  {
    v5 = (unsigned __int8)*v4;
    if ( (v5 & 0x80u) != 0LL )
      break;
    if ( (ascii[v5] & 8) == 0 )
      break;
  }
  v6 = v4 - v2;
  v7 = (char *)Curl_cmalloc(v6 + 2);
  if ( !v7 )
    return 0;
  v8 = v7;
  v9 = v6 + 1;
  memcpy(v7, v2, v9);
  v8[v9] = 0;
  return v8;
}


// Address: 0x2727850 | Name: Curl_http_auth_act
CURLcode __fastcall Curl_http_auth_act(connectdata *conn)
{
  Curl_easy *data; // rbx
  char *oauth_bearer; // rsi
  int httpcode; // edx
  CURLcode result; // eax
  __int16 v6; // ax
  int v7; // edi
  char v8; // bp
  unsigned __int64 v9; // rcx
  int v10; // eax
  Curl_HttpReq v11; // eax
  char *v12; // rax
  int v13; // ecx
  unsigned __int64 v14; // rax
  char v15; // al
  int v16; // eax
  Curl_HttpReq httpreq; // eax
  char *v18; // rax
  Curl_easy *v19; // rcx
  int v20; // edx

  data = conn->data;
  oauth_bearer = conn->oauth_bearer;
  httpcode = conn->data->req.httpcode;
  result = CURLE_OK;
  if ( (unsigned int)(httpcode - 100) < 0x64 )
    return result;
  v6 = *((_WORD *)&data->state + 598);
  if ( (v6 & 0x20) != 0 )
  {
    result = CURLE_HTTP_RETURNED_ERROR;
    if ( (*((_BYTE *)&data->set + 2234) & 1) == 0 )
      return CURLE_OK;
    return result;
  }
  v7 = *((_DWORD *)&conn->bits + 1);
  if ( (v7 & 0x80u) == 0 && !oauth_bearer )
  {
    v8 = 0;
    goto LABEL_23;
  }
  if ( httpcode == 401 || (v8 = 0, httpcode <= 299) && (v7 & 0x8000u) != 0 )
  {
    v9 = data->state.authhost.want & data->state.authhost.avail & (((oauth_bearer != 0) << 6) | 0xFFFFFFFFFFFFFFBFLL);
    if ( (v9 & 4) != 0 )
    {
      data->state.authhost.picked = 4;
      goto LABEL_22;
    }
    if ( (v9 & 0x40) != 0 )
    {
      data->state.authhost.picked = 64;
      goto LABEL_22;
    }
    if ( (v9 & 2) != 0 )
    {
      data->state.authhost.picked = 2;
      goto LABEL_22;
    }
    if ( (v9 & 8) == 0 )
    {
      if ( (v9 & 0x20) != 0 )
      {
        data->state.authhost.picked = 32;
      }
      else
      {
        if ( (v9 & 1) == 0 )
        {
          *(_OWORD *)&data->state.authhost.picked = 0x40000000u;
          *((_WORD *)&data->state + 598) = v6 | 0x20;
          v8 = 0;
          goto LABEL_23;
        }
        data->state.authhost.picked = 1;
      }
LABEL_22:
      data->state.authhost.avail = 0;
      v8 = 1;
      goto LABEL_23;
    }
    *(_OWORD *)&data->state.authhost.picked = 8u;
    v8 = 1;
    if ( conn->httpversion >= 12 )
    {
      Curl_infof(data, "Forcing HTTP/1.1 for NTLM");
      v16 = *((_DWORD *)&conn->bits + 1);
      if ( (v16 & 1) == 0 )
        *((_DWORD *)&conn->bits + 1) = v16 | 1;
      conn->data->set.httpversion = 2;
    }
  }
LABEL_23:
  v10 = *((_DWORD *)&conn->bits + 1);
  if ( (v10 & 0x100) == 0 || (v13 = data->req.httpcode, v13 != 407) && ((v10 & 0x8000u) == 0 || v13 > 299) )
  {
    if ( !v8 )
      goto LABEL_25;
LABEL_53:
    httpreq = data->set.httpreq;
    if ( httpreq != HTTPREQ_GET && httpreq != HTTPREQ_HEAD && (*((_BYTE *)&conn->bits + 6) & 1) == 0 )
    {
      result = http_perhapsrewind(conn);
      if ( result )
        return result;
    }
    Curl_cfree(data->req.newurl);
    data->req.newurl = 0;
    v18 = Curl_cstrdup(data->change.url);
    data->req.newurl = v18;
    if ( v18 )
      goto LABEL_58;
    return CURLE_OUT_OF_MEMORY;
  }
  v14 = data->state.authproxy.want & data->state.authproxy.avail;
  if ( (v14 & 4) != 0 )
  {
    data->state.authproxy.picked = 4;
LABEL_52:
    data->state.authproxy.avail = 0;
    goto LABEL_53;
  }
  v15 = v14 & 0xBF;
  if ( (v15 & 2) != 0 )
  {
    data->state.authproxy.picked = 2;
    goto LABEL_52;
  }
  if ( (v15 & 8) != 0 )
  {
    data->state.authproxy.picked = 8;
    goto LABEL_52;
  }
  if ( (v15 & 0x20) != 0 )
  {
    data->state.authproxy.picked = 32;
    goto LABEL_52;
  }
  if ( (v15 & 1) != 0 )
  {
    data->state.authproxy.picked = 1;
    goto LABEL_52;
  }
  *(_OWORD *)&data->state.authproxy.picked = 0x40000000u;
  *((_BYTE *)&data->state + 1196) |= 0x20u;
  if ( v8 )
    goto LABEL_53;
LABEL_25:
  if ( data->req.httpcode <= 299
    && (*((_BYTE *)&data->state.authhost + 24) & 1) == 0
    && *((__int16 *)&conn->bits + 2) < 0 )
  {
    v11 = data->set.httpreq;
    if ( v11 != HTTPREQ_GET && v11 != HTTPREQ_HEAD )
    {
      v12 = Curl_cstrdup(data->change.url);
      data->req.newurl = v12;
      if ( !v12 )
        return CURLE_OUT_OF_MEMORY;
      *((_BYTE *)&data->state.authhost + 24) |= 1u;
    }
  }
LABEL_58:
  v19 = conn->data;
  v20 = conn->data->req.httpcode;
  result = CURLE_OK;
  if ( v20 >= 400 && (*((_QWORD *)&v19->set + 279) & 0x10000LL) != 0 )
  {
    if ( v20 == 407 )
    {
      if ( (*((_BYTE *)&conn->bits + 5) & 1) != 0 )
        goto LABEL_66;
    }
    else if ( v20 == 401 && *((char *)&conn->bits + 4) < 0 )
    {
LABEL_66:
      if ( (*((_BYTE *)&v19->state + 1196) & 0x20) == 0 )
        return result;
    }
    Curl_failf(data, "The requested URL returned error: %d", data->req.httpcode);
    return CURLE_HTTP_RETURNED_ERROR;
  }
  return result;
}


// Address: 0x2727c10 | Name: http_perhapsrewind
CURLcode __fastcall http_perhapsrewind(connectdata *conn)
{
  Curl_easy *data; // rax
  char *protop; // rsi
  Curl_HttpReq httpreq; // ecx
  curl_off_t writebytecount; // r8
  int v5; // r9d
  curl_off_t *p_infilesize; // rsi
  curl_off_t v7; // rcx
  unsigned int v8; // r9d

  data = conn->data;
  protop = (char *)conn->data->req.protop;
  if ( !protop )
    return CURLE_OK;
  httpreq = data->set.httpreq;
  if ( httpreq == HTTPREQ_GET || httpreq == HTTPREQ_HEAD )
    return CURLE_OK;
  writebytecount = data->req.writebytecount;
  v5 = *((_DWORD *)&conn->bits + 1);
  if ( (v5 & 0x9000) == 0x1000 )
  {
    if ( (unsigned int)(httpreq - 3) < 2 )
    {
      p_infilesize = (curl_off_t *)(protop + 8);
    }
    else
    {
      if ( httpreq != HTTPREQ_POST && httpreq != HTTPREQ_PUT )
      {
        v8 = v5 & 0xFFFEFFFF;
        *((_DWORD *)&conn->bits + 1) = v8;
        goto LABEL_17;
      }
      p_infilesize = &data->state.infilesize;
    }
    v7 = *p_infilesize;
  }
  else
  {
    v7 = 0;
  }
  v8 = v5 & 0xFFFEFFFF;
  *((_DWORD *)&conn->bits + 1) = v8;
  if ( v7 == -1 || v7 > writebytecount )
  {
LABEL_17:
    if ( (conn->handler->flags & 0x200) == 0 && (v8 & 1) != 1 )
      *((_DWORD *)&conn->bits + 1) = v8 & 0xFFFEFFFE | 1;
    data->req.size = 0;
    if ( writebytecount )
      return Curl_readrewind(conn);
    return CURLE_OK;
  }
  if ( writebytecount )
    return Curl_readrewind(conn);
  return CURLE_OK;
}


// Address: 0x2727d00 | Name: Curl_http_output_auth
// local variable allocation has failed, the output may be wrong!
CURLcode __fastcall Curl_http_output_auth(connectdata *conn, const char *request, const char *path, bool proxytunnel)
{
  bool v4; // r8
  Curl_easy *data; // r12
  int v7; // eax
  auth *p_authproxy; // rsi
  unsigned __int64 want; // rax
  char *first_host; // rdx
  char *name; // rdi
  unsigned __int8 *v12; // rdx
  char v13; // bl
  char v14; // cl
  unsigned int v15; // eax
  __int64 v16; // rcx
  CURLcode result; // eax

  data = conn->data;
  v7 = *((_DWORD *)&conn->bits + 1);
  if ( (v7 & 0x120) == 0x120 || (v7 & 0x80u) != 0 || conn->oauth_bearer )
  {
    p_authproxy = &data->state.authproxy;
    want = data->state.authhost.want;
    if ( want && !data->state.authhost.picked )
      data->state.authhost.picked = want;
    if ( p_authproxy->want && !data->state.authproxy.picked )
      data->state.authproxy.picked = p_authproxy->want;
    if ( (*((_DWORD *)&conn->bits + 1) & 0x20) != 0 && ((*((_DWORD *)&conn->bits + 1) & 0x4000) != 0) == proxytunnel )
    {
      result = output_auth_headers(conn, p_authproxy, (const char *)&dword_0 + 1, (const char *)proxytunnel, v4);
      if ( result )
        return result;
    }
    else
    {
      *((_BYTE *)&data->state.authproxy + 24) |= 1u;
    }
    if ( (*((_BYTE *)&data->state + 1196) & 2) == 0 )
      return output_auth_headers(conn, &data->state.authhost, 0, (const char *)proxytunnel, v4);
    if ( (*((_BYTE *)&conn->bits + 6) & 0x10) != 0 )
      return output_auth_headers(conn, &data->state.authhost, 0, (const char *)proxytunnel, v4);
    first_host = data->state.first_host;
    if ( !first_host || (*((_BYTE *)&data->set + 2234) & 0x10) != 0 )
      return output_auth_headers(conn, &data->state.authhost, 0, (const char *)proxytunnel, v4);
    name = conn->host.name;
    LOBYTE(p_authproxy) = *first_host;
    if ( *first_host )
    {
      v12 = (unsigned __int8 *)(first_host + 1);
      while ( 1 )
      {
        v13 = *name;
        if ( !*name )
          break;
        if ( (unsigned __int8)((_BYTE)p_authproxy - 97) < 0x1Au )
          v14 = (_BYTE)p_authproxy - 32;
        else
          v14 = (char)p_authproxy;
        if ( (unsigned __int8)(v13 - 97) < 0x1Au )
          v13 -= 32;
        if ( v14 != v13 )
          break;
        ++name;
        LODWORD(p_authproxy) = *v12++;
        if ( !(_BYTE)p_authproxy )
          goto LABEL_27;
      }
    }
    else
    {
LABEL_27:
      LODWORD(p_authproxy) = 0;
    }
    v15 = (unsigned int)p_authproxy;
    if ( (unsigned __int8)((_BYTE)p_authproxy - 97) < 0x1Au )
      LOBYTE(p_authproxy) = (_BYTE)p_authproxy - 32;
    LOBYTE(v15) = *name;
    v16 = v15;
    proxytunnel = *name - 97;
    if ( (unsigned __int8)proxytunnel < 0x1Au )
      LOBYTE(v15) = v15 - 32;
    if ( (_BYTE)p_authproxy == (_BYTE)v15 )
      return output_auth_headers(conn, &data->state.authhost, 0, (const char *)proxytunnel, v4);
    *((_BYTE *)&data->state.authhost + 24) |= 1u;
  }
  else
  {
    *((_BYTE *)&data->state.authhost + 24) |= 1u;
    *((_BYTE *)&data->state.authproxy + 24) |= 1u;
  }
  return CURLE_OK;
}


// Address: 0x2727ea0 | Name: output_auth_headers
__int64 __fastcall output_auth_headers(
        connectdata *conn,
        auth *authstatus,
        const char *request,
        const char *path,
        bool proxy)
{
  char v5; // r12
  Curl_easy *data; // r14
  unsigned __int64 picked; // rax
  int v9; // eax
  const char *v10; // rbp
  char *v11; // rax
  unsigned int v12; // ebx
  unsigned __int64 v13; // rax
  const char *v14; // rdx
  __int64 v15; // rcx
  const char *v16; // r8
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rdx
  char *v21; // rax
  Curl_easy *v22; // rbp
  const char *v23; // rax
  size_t *v24; // r9
  char *v25; // rbx
  const char *v26; // rsi
  __int64 v27; // [rsp+0h] [rbp-48h]
  size_t insize; // [rsp+8h] [rbp-40h] BYREF
  char *outptr; // [rsp+10h] [rbp-38h] BYREF

  v5 = (char)request;
  data = conn->data;
  picked = authstatus->picked;
  if ( picked != 1 )
  {
    v10 = 0;
    if ( picked != 64 )
      goto LABEL_18;
LABEL_7:
    if ( v5 || !conn->oauth_bearer || Curl_checkheaders(conn, "Authorization:") )
    {
LABEL_12:
      *((_BYTE *)authstatus + 24) |= 1u;
      if ( v10 )
      {
LABEL_19:
        v14 = "Server";
        if ( v5 )
          v14 = "Proxy";
        v15 = 528;
        if ( v5 )
          v15 = 384;
        v16 = (const char *)&uri_string;
        if ( *(Curl_easy **)((char *)&conn->data + v15) )
          v16 = *(const char **)((char *)&conn->data + v15);
        v12 = 0;
        Curl_infof(data, "%s auth using %s with user '%s'\n", v14, v10, v16);
        *((_BYTE *)authstatus + 24) = ((2 * *((_BYTE *)authstatus + 24)) & 2 | *((_BYTE *)authstatus + 24) & 0xFD) ^ 2;
        return v12;
      }
LABEL_13:
      *((_BYTE *)authstatus + 24) &= ~2u;
      return 0;
    }
    Curl_cfree(conn->allocptr.userpwd);
    v11 = curl_maprintf("Authorization: Bearer %s\r\n", conn->oauth_bearer);
    conn->allocptr.userpwd = v11;
    if ( v11 )
    {
      v10 = "Bearer";
      goto LABEL_12;
    }
    return 27;
  }
  v9 = *((_DWORD *)&conn->bits + 1);
  if ( (_BYTE)request )
  {
    if ( (v9 & 0x100) != 0 && !Curl_checkProxyheaders(conn, "Proxy-authorization") )
      goto LABEL_27;
LABEL_16:
    v10 = 0;
    v13 = 1;
    goto LABEL_17;
  }
  if ( (v9 & 0x80u) == 0 || Curl_checkheaders(conn, "Authorization") )
    goto LABEL_16;
LABEL_27:
  outptr = 0;
  insize = 0;
  v18 = 1040;
  if ( v5 )
    v18 = 1016;
  v19 = 528;
  if ( v5 )
    v19 = 384;
  v20 = 536;
  if ( v5 )
    v20 = 392;
  v21 = curl_maprintf("%s:%s", *(const char **)((char *)&conn->data + v19), *(const char **)((char *)&conn->data + v20));
  if ( !v21 )
    return 27;
  v22 = (Curl_easy *)v21;
  v27 = v18;
  v23 = (const char *)strlen(v21);
  v12 = base64_encode(
          "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
          v22,
          v23,
          (char **)&insize,
          (size_t *)&outptr,
          v24);
  if ( !v12 )
  {
    v25 = (char *)insize;
    if ( insize )
    {
      Curl_cfree(*(void **)((char *)&conn->data + v27));
      v26 = (const char *)&uri_string;
      if ( v5 )
        v26 = "Proxy-";
      *(Curl_easy **)((char *)&conn->data + v27) = (Curl_easy *)curl_maprintf("%sAuthorization: Basic %s\r\n", v26, v25);
      Curl_cfree(v25);
      v12 = 27;
      if ( *(Curl_easy **)((char *)&conn->data + v27) )
        v12 = 0;
    }
    else
    {
      v12 = 9;
    }
  }
  Curl_cfree(v22);
  if ( !v12 )
  {
    v13 = authstatus->picked;
    v10 = "Basic";
LABEL_17:
    *((_BYTE *)authstatus + 24) |= 1u;
    if ( v13 != 64 )
    {
LABEL_18:
      if ( v10 )
        goto LABEL_19;
      goto LABEL_13;
    }
    goto LABEL_7;
  }
  return v12;
}


// Address: 0x2728150 | Name: Curl_http_input_auth
CURLcode __fastcall Curl_http_input_auth(connectdata *conn, bool proxy, const char *auth)
{
  Curl_easy *data; // r15
  auth *p_authhost; // r12
  char i; // al
  const char *v6; // rbx
  __int64 v7; // r13
  char *v8; // rax
  unsigned __int8 v9; // r8
  char v10; // dl
  char v11; // cl
  char v12; // di
  char v13; // si
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl
  char *v18; // rcx
  unsigned __int8 v19; // di
  char v20; // cl
  char v21; // dl
  char v22; // si
  char v23; // dl
  char v24; // dl
  char v25; // dl
  char v26; // dl
  char v27; // dl
  char v28; // al
  char *v29; // rcx

  data = conn->data;
  p_authhost = &conn->data->state.authhost;
  if ( proxy )
    p_authhost = &conn->data->state.authproxy;
  i = *auth;
  if ( *auth )
  {
    v6 = auth;
    v7 = 8LL * !proxy + 5640;
    do
    {
      v9 = i - 97;
      v10 = i - 32;
      v11 = i - 32;
      if ( (unsigned __int8)(i - 97) >= 0x1Au )
        v11 = i;
      v12 = 66;
      v13 = i;
      if ( v11 == 66 )
      {
        v13 = v6[1];
        if ( !v13 )
        {
          v18 = (char *)(v6 + 1);
          v12 = 65;
LABEL_31:
          v13 = *v18;
          v9 = *v18 - 97;
          v10 = *v18 - 32;
          goto LABEL_32;
        }
        v9 = v13 - 97;
        v10 = v13 - 32;
        v14 = v13 - 32;
        if ( (unsigned __int8)(v13 - 97) >= 0x1Au )
          v14 = v6[1];
        v12 = 65;
        if ( v14 == 65 )
        {
          v13 = v6[2];
          if ( !v13 )
          {
            v18 = (char *)(v6 + 2);
            v12 = 83;
            goto LABEL_31;
          }
          v9 = v13 - 97;
          v10 = v13 - 32;
          v15 = v13 - 32;
          if ( (unsigned __int8)(v13 - 97) >= 0x1Au )
            v15 = v6[2];
          v12 = 83;
          if ( v15 == 83 )
          {
            v13 = v6[3];
            if ( !v13 )
            {
              v18 = (char *)(v6 + 3);
              v12 = 73;
              goto LABEL_31;
            }
            v9 = v13 - 97;
            v10 = v13 - 32;
            v16 = v13 - 32;
            if ( (unsigned __int8)(v13 - 97) >= 0x1Au )
              v16 = v6[3];
            v12 = 73;
            if ( v16 == 73 )
            {
              v13 = v6[4];
              if ( v13 )
              {
                v9 = v13 - 97;
                v10 = v13 - 32;
                v17 = v13 - 32;
                if ( (unsigned __int8)(v13 - 97) >= 0x1Au )
                  v17 = v6[4];
                v12 = 67;
                if ( v17 == 67 )
                  goto LABEL_35;
                goto LABEL_32;
              }
              v18 = (char *)(v6 + 4);
              v12 = 67;
              goto LABEL_31;
            }
          }
        }
      }
LABEL_32:
      if ( v9 >= 0x1Au )
        v10 = v13;
      if ( v12 != v10 )
      {
        v19 = i - 97;
        v20 = i - 32;
        v21 = i - 32;
        if ( (unsigned __int8)(i - 97) >= 0x1Au )
          v21 = i;
        v22 = 66;
        if ( v21 != 66 )
          goto LABEL_67;
        i = v6[1];
        if ( i )
        {
          v19 = i - 97;
          v20 = i - 32;
          v23 = i - 32;
          if ( (unsigned __int8)(i - 97) >= 0x1Au )
            v23 = v6[1];
          v22 = 69;
          if ( v23 != 69 )
            goto LABEL_67;
          i = v6[2];
          if ( !i )
          {
            v8 = (char *)(v6 + 2);
            v22 = 65;
            goto LABEL_66;
          }
          v19 = i - 97;
          v20 = i - 32;
          v24 = i - 32;
          if ( (unsigned __int8)(i - 97) >= 0x1Au )
            v24 = v6[2];
          v22 = 65;
          if ( v24 != 65 )
            goto LABEL_67;
          i = v6[3];
          if ( !i )
          {
            v8 = (char *)(v6 + 3);
            goto LABEL_65;
          }
          v19 = i - 97;
          v20 = i - 32;
          v25 = i - 32;
          if ( (unsigned __int8)(i - 97) >= 0x1Au )
            v25 = v6[3];
          v22 = 82;
          if ( v25 != 82 )
          {
LABEL_67:
            if ( v19 >= 0x1Au )
              v20 = i;
            if ( v22 != v20 )
              goto LABEL_73;
LABEL_70:
            *((_BYTE *)&data->next + v7) |= 0x40u;
            LOBYTE(p_authhost->avail) |= 0x40u;
            if ( p_authhost->picked != 64 )
              goto LABEL_73;
            goto LABEL_71;
          }
          i = v6[4];
          if ( i )
          {
            v19 = i - 97;
            v20 = i - 32;
            v26 = i - 32;
            if ( (unsigned __int8)(i - 97) >= 0x1Au )
              v26 = v6[4];
            v22 = 69;
            if ( v26 == 69 )
            {
              i = v6[5];
              if ( i )
              {
                v19 = i - 97;
                v20 = i - 32;
                v27 = i - 32;
                if ( (unsigned __int8)(i - 97) >= 0x1Au )
                  v27 = v6[5];
                v22 = 82;
                if ( v27 == 82 )
                  goto LABEL_70;
                goto LABEL_67;
              }
              v8 = (char *)(v6 + 5);
LABEL_65:
              v22 = 82;
LABEL_66:
              i = *v8;
              v19 = i - 97;
              v20 = i - 32;
            }
            goto LABEL_67;
          }
          v8 = (char *)(v6 + 4);
        }
        else
        {
          v8 = (char *)(v6 + 1);
        }
        v22 = 69;
        goto LABEL_66;
      }
LABEL_35:
      *((_BYTE *)&data->next + v7) |= 1u;
      LOBYTE(p_authhost->avail) |= 1u;
      if ( p_authhost->picked != 1 )
        goto LABEL_73;
LABEL_71:
      p_authhost->avail = 0;
      Curl_infof(data, "Authentication problem. Ignoring this.\n");
      *((_BYTE *)&data->state + 1196) |= 0x20u;
LABEL_73:
      while ( 1 )
      {
        v28 = *v6;
        if ( !*v6 || v28 == 44 )
          break;
        ++v6;
      }
      v29 = (char *)(v6 + 1);
      if ( v28 != 44 )
        v29 = (char *)v6;
      for ( i = *v29; i > 0; i = *++v29 )
      {
        if ( (ascii[(unsigned __int8)i] & 8) == 0 )
          break;
      }
      v6 = v29;
    }
    while ( i );
  }
  return CURLE_OK;
}


// Address: 0x27284b0 | Name: Curl_add_buffer_init
Curl_send_buffer *__cdecl Curl_add_buffer_init()
{
  return (Curl_send_buffer *)Curl_ccalloc(1u, 0x18u);
}


// Address: 0x27284d0 | Name: Curl_add_buffer_free
void __fastcall Curl_add_buffer_free(Curl_send_buffer **inp)
{
  Curl_send_buffer *v1; // rbx

  v1 = *inp;
  if ( *inp )
    Curl_cfree(v1->buffer);
  Curl_cfree(v1);
  *inp = 0;
}


// Address: 0x2728500 | Name: Curl_add_buffer_send
CURLcode __fastcall Curl_add_buffer_send(
        Curl_send_buffer **inp,
        connectdata *conn,
        curl_off_t *bytes_written,
        size_t included_body_bytes,
        int socketindex)
{
  Curl_easy *data; // r14
  Curl_send_buffer *v7; // r13
  curl_socket_t v8; // ebx
  char *buffer; // rdx
  size_t v10; // rbp
  char *ulbuf; // rdi
  char *v12; // rax
  __int64 v13; // rbp
  size_t v14; // rcx
  size_t v15; // r13
  size_t v16; // r12
  char *v17; // rbx
  void (__fastcall *fdebug)(Curl_easy *, __int64, char *, size_t, void *); // rax
  Curl_multi *multi_easy; // rcx
  Curl_multi *v20; // rax
  CURLcode v21; // ebx
  void (__fastcall *v22)(Curl_easy *, __int64, char *, size_t, void *); // rax
  Curl_multi *v23; // rcx
  Curl_multi *v24; // rax
  Curl_multi *multi; // rax
  Curl_multi *v26; // rax
  curl_off_t v27; // r12
  size_t v28; // rcx
  __int64 v29; // rbp
  size_t size_used; // [rsp+8h] [rbp-60h]
  char *v32; // [rsp+10h] [rbp-58h]
  char *v33; // [rsp+10h] [rbp-58h]
  CURLcode v34; // [rsp+1Ch] [rbp-4Ch] BYREF
  Curl_send_buffer *v35; // [rsp+20h] [rbp-48h]
  curl_off_t *v36; // [rsp+28h] [rbp-40h]
  char *protop; // [rsp+30h] [rbp-38h]

  v36 = bytes_written;
  data = conn->data;
  protop = (char *)conn->data->req.protop;
  v7 = *inp;
  v8 = conn->sock[socketindex];
  buffer = (*inp)->buffer;
  size_used = (*inp)->size_used;
  if ( ((conn->handler->flags & 1) != 0 || conn->http_proxy.proxytype == CURLPROXY_HTTPS) && conn->httpversion != 20 )
  {
    v10 = 0x4000;
    if ( (*inp)->size_used < 0x4000 )
      v10 = (*inp)->size_used;
    ulbuf = data->state.ulbuf;
    if ( !ulbuf )
    {
      v32 = buffer;
      v12 = (char *)Curl_cmalloc(data->set.upload_buffer_size);
      buffer = v32;
      ulbuf = v12;
      data->state.ulbuf = v12;
      if ( !v12 )
      {
        if ( v7 )
          Curl_cfree(v7->buffer);
        Curl_cfree(v7);
        return CURLE_OUT_OF_MEMORY;
      }
    }
    memcpy(ulbuf, buffer, v10);
    buffer = data->state.ulbuf;
  }
  else
  {
    v10 = (*inp)->size_used;
  }
  v34 = CURLE_OK;
  v33 = buffer;
  v13 = conn->send[conn->sock[1] == v8](conn, conn->sock[1] == v8, buffer, v10, &v34);
  v14 = size_used;
  if ( v13 < 0 )
  {
    v21 = v34;
    if ( v34 == CURLE_OK )
    {
      v21 = CURLE_SEND_ERROR;
      if ( !v7 )
        goto LABEL_50;
      goto LABEL_49;
    }
    if ( v34 != CURLE_AGAIN )
    {
LABEL_48:
      if ( !v7 )
      {
LABEL_50:
        Curl_cfree(v7);
        return v21;
      }
LABEL_49:
      Curl_cfree(v7->buffer);
      goto LABEL_50;
    }
    v13 = 0;
  }
  v35 = v7;
  v15 = size_used - included_body_bytes;
  if ( v13 <= size_used - included_body_bytes )
    v15 = v13;
  v16 = v13 - v15;
  v17 = protop;
  if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
    goto LABEL_42;
  fdebug = (void (__fastcall *)(Curl_easy *, __int64, char *, size_t, void *))data->set.fdebug;
  if ( !fdebug )
  {
    fwrite(&byte_5F4AB0[6], 2u, 1u, data->set.err);
    fwrite(v33, v15, 1u, data->set.err);
    goto LABEL_24;
  }
  multi_easy = data->multi_easy;
  if ( multi_easy || (multi_easy = data->multi) != 0 )
    multi_easy->in_callback = 1;
  fdebug(data, 2, v33, v15, data->set.debugdata);
  v20 = data->multi_easy;
  if ( v20 )
  {
    v20->in_callback = 0;
LABEL_24:
    v14 = size_used;
    goto LABEL_25;
  }
  multi = data->multi;
  v14 = size_used;
  if ( !multi )
  {
LABEL_25:
    if ( v16 )
      goto LABEL_26;
    goto LABEL_42;
  }
  multi->in_callback = 0;
  if ( v16 )
  {
LABEL_26:
    v22 = (void (__fastcall *)(Curl_easy *, __int64, char *, size_t, void *))data->set.fdebug;
    if ( v22 )
    {
      v23 = data->multi_easy;
      if ( v23 || (v23 = data->multi) != 0 )
        v23->in_callback = 1;
      v22(data, 4, &v33[v15], v13 - v15, data->set.debugdata);
      v24 = data->multi_easy;
      if ( v24 )
      {
        v24->in_callback = 0;
        v14 = size_used;
      }
      else
      {
        v26 = data->multi;
        v14 = size_used;
        if ( v26 )
          v26->in_callback = 0;
      }
    }
  }
LABEL_42:
  *v36 += v13;
  if ( v17 )
  {
    v27 = data->req.writebytecount + v16;
    data->req.writebytecount = v27;
    data->progress.uploaded = v27;
    v28 = v14 - v13;
    v7 = v35;
    if ( v28 )
    {
      v29 = (__int64)&v35->buffer[v13];
      *(_OWORD *)(v17 + 488) = *(_OWORD *)&data->state.fread_func;
      *(__m128i *)(v17 + 504) = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v17 + 8)), 78);
      data->state.fread_func = readmoredata;
      data->state.in = conn;
      *((_QWORD *)v17 + 2) = v29;
      *((_QWORD *)v17 + 1) = v28;
      *((_QWORD *)v17 + 66) = v7;
      *((_DWORD *)v17 + 130) = 1;
      return CURLE_OK;
    }
    *((_DWORD *)v17 + 130) = 2;
    goto LABEL_47;
  }
  v21 = CURLE_SEND_ERROR;
  v7 = v35;
  if ( v14 == v13 )
  {
    *((_BYTE *)conn + 1560) &= ~8u;
LABEL_47:
    v21 = CURLE_OK;
    goto LABEL_48;
  }
  return v21;
}


// Address: 0x27289c0 | Name: readmoredata
size_t __fastcall readmoredata(char *buffer, size_t size, size_t nitems, void *userp)
{
  __int64 v4; // rbx
  signed __int64 v6; // r15
  signed __int64 v7; // rdx
  const void *v8; // rsi
  __int64 v9; // rax

  v4 = *(_QWORD *)(*(_QWORD *)userp + 488LL);
  if ( !*(_QWORD *)(v4 + 8) )
    return 0;
  v6 = size * nitems;
  *(_WORD *)(*(_QWORD *)userp + 1632LL) = ((*(_DWORD *)(v4 + 520) == 1) << 8)
                                        | *(_WORD *)(*(_QWORD *)userp + 1632LL) & 0xFEFF;
  v7 = *(_QWORD *)(v4 + 8);
  v8 = *(const void **)(v4 + 16);
  if ( v7 <= v6 )
  {
    memcpy(buffer, v8, v7);
    v6 = *(_QWORD *)(v4 + 8);
    v9 = *(_QWORD *)(v4 + 512);
    if ( v9 )
    {
      *(_QWORD *)(v4 + 16) = *(_QWORD *)(v4 + 504);
      *(_QWORD *)(v4 + 8) = v9;
      *(_OWORD *)(*(_QWORD *)userp + 5392LL) = *(_OWORD *)(v4 + 488);
      ++*(_DWORD *)(v4 + 520);
      *(_QWORD *)(v4 + 512) = 0;
    }
    else
    {
      *(_QWORD *)(v4 + 8) = 0;
    }
  }
  else
  {
    memcpy(buffer, v8, v6);
    *(_QWORD *)(v4 + 16) += v6;
    *(_QWORD *)(v4 + 8) -= v6;
  }
  return v6;
}


// Address: 0x2728aa0 | Name: Curl_add_bufferf
CURLcode Curl_add_bufferf(Curl_send_buffer **inp, const char *fmt, ...)
{
  Curl_send_buffer *v2; // r15
  char *v3; // rbx
  CURLcode v4; // ebp
  size_t v5; // rax
  void *ptr[4]; // [rsp+0h] [rbp-118h] BYREF
  va_list ap_save; // [rsp+20h] [rbp-F8h] BYREF

  va_start(ap_save, fmt);
  v2 = *inp;
  memset(ptr, 0, 28);
  if ( dprintf_formatf(ptr, alloc_addbyter, fmt, ap_save) == -1 || LODWORD(ptr[3]) )
  {
    if ( ptr[2] )
      Curl_cfree(ptr[0]);
    goto LABEL_8;
  }
  if ( ptr[2] )
  {
    *((_BYTE *)ptr[0] + (unsigned __int64)ptr[1]) = 0;
    v3 = (char *)ptr[0];
    if ( !ptr[0] )
      goto LABEL_8;
LABEL_10:
    v5 = strlen(v3);
    v4 = Curl_add_buffer(inp, v3, v5);
    Curl_cfree(v3);
    return v4;
  }
  v3 = Curl_cstrdup((const char *)&uri_string);
  if ( v3 )
    goto LABEL_10;
LABEL_8:
  Curl_cfree(v2->buffer);
  Curl_cfree(v2);
  *inp = 0;
  return CURLE_OUT_OF_MEMORY;
}


// Address: 0x2728c00 | Name: Curl_add_buffer
CURLcode __fastcall Curl_add_buffer(Curl_send_buffer **inp, const void *inptr, size_t size)
{
  Curl_send_buffer *v4; // rbx
  size_t size_used; // rdi
  char *buffer; // r13
  size_t v9; // rbp
  char *v10; // rax

  v4 = *inp;
  size_used = (*inp)->size_used;
  if ( size_used > ~size )
  {
    Curl_cfree(v4->buffer);
    v4->buffer = 0;
LABEL_3:
    Curl_cfree(v4);
    *inp = 0;
    return CURLE_OUT_OF_MEMORY;
  }
  buffer = v4->buffer;
  if ( v4->buffer && size_used + size <= v4->size_max - 1 )
  {
    v10 = v4->buffer;
  }
  else
  {
    v9 = -1;
    if ( ((size | size_used) & 0x8000000000000000LL) == 0LL && 2 * size_used <= ~(2 * size) )
      v9 = 2 * (size + size_used);
    if ( buffer )
    {
      v10 = (char *)Curl_crealloc(v4->buffer, v9);
      if ( v9 && !v10 )
      {
        Curl_cfree(buffer);
        goto LABEL_3;
      }
    }
    else
    {
      v10 = (char *)Curl_cmalloc(v9);
    }
    if ( !v10 )
      goto LABEL_3;
    v4->buffer = v10;
    v4->size_max = v9;
    size_used = v4->size_used;
  }
  memcpy(&v10[size_used], inptr, size);
  v4->size_used += size;
  return CURLE_OK;
}


// Address: 0x2728d00 | Name: Curl_compareheader
bool __fastcall Curl_compareheader(const char *headerline, const char *header, const char *content)
{
  const char *v4; // rbp
  size_t v6; // rax
  size_t v7; // r12
  size_t v8; // r9
  char v9; // si
  const char *v10; // rdi
  size_t v11; // rdx
  char v12; // al
  unsigned __int8 v13; // r10
  char v14; // r8
  char v15; // r11
  unsigned __int8 v16; // cl
  char v17; // r13
  char v18; // bl
  const char *v19; // r12
  char i; // r13
  char *v21; // r15
  size_t v22; // r15
  size_t v23; // rax
  __int64 v24; // rcx
  size_t v25; // rbp
  char v26; // bl
  unsigned __int8 v27; // di
  char v28; // si
  char v29; // r10
  unsigned __int8 v30; // r9
  char v31; // r8
  char v32; // dl
  const char *v33; // rcx

  v4 = header;
  v6 = strlen(header);
  v7 = v6;
  v8 = v6;
  v9 = *headerline;
  if ( !*headerline )
  {
    v9 = 0;
    if ( !v6 )
      goto LABEL_22;
LABEL_15:
    v12 = *v4;
    v13 = v9 - 97;
    v14 = v9 - 32;
    v16 = *v4 - 97;
    v17 = *v4 - 32;
LABEL_16:
    if ( v13 < 0x1Au )
    {
      if ( v16 < 0x1Au )
      {
LABEL_18:
        if ( v14 == v17 )
          goto LABEL_22;
        return 0;
      }
    }
    else
    {
      v14 = v9;
      if ( v16 < 0x1Au )
        goto LABEL_18;
    }
    if ( v14 == v12 )
      goto LABEL_22;
    return 0;
  }
  v10 = headerline + 1;
  v11 = v6;
  while ( v11 )
  {
    v12 = *v4;
    if ( !*v4 )
      break;
    v13 = v9 - 97;
    v14 = v9 - 32;
    v15 = v9 - 32;
    if ( (unsigned __int8)(v9 - 97) >= 0x1Au )
      v15 = v9;
    v16 = v12 - 97;
    v17 = v12 - 32;
    v18 = v12 - 32;
    if ( (unsigned __int8)(v12 - 97) >= 0x1Au )
      v18 = *v4;
    if ( v15 != v18 )
      goto LABEL_16;
    --v11;
    ++v4;
    v9 = *v10++;
    if ( !v9 )
    {
      v9 = 0;
      break;
    }
  }
  if ( v11 )
    goto LABEL_15;
LABEL_22:
  v19 = &headerline[v7];
  for ( i = headerline[v8]; i > 0; i = *++v19 )
  {
    if ( (ascii[(unsigned __int8)i] & 8) == 0 )
      break;
  }
  v21 = strchr(v19, 13);
  if ( !v21 )
  {
    v21 = strchr(v19, 10);
    if ( !v21 )
      v21 = (char *)&v19[strlen(v19)];
  }
  v22 = v21 - v19;
  v23 = strlen(content);
  if ( v22 < v23 )
    return 0;
  while ( 1 )
  {
    if ( i )
    {
      v24 = 0;
      v25 = v23;
      while ( v25 )
      {
        v26 = content[v24];
        if ( !v26 )
          break;
        v27 = i - 97;
        v28 = i - 32;
        v29 = i - 32;
        if ( (unsigned __int8)(i - 97) >= 0x1Au )
          v29 = i;
        v30 = v26 - 97;
        v31 = v26 - 32;
        v32 = v26 - 32;
        if ( (unsigned __int8)(v26 - 97) >= 0x1Au )
          v32 = content[v24];
        if ( v29 != v32 )
          goto LABEL_47;
        --v25;
        i = v19[++v24];
        if ( !i )
        {
          v33 = &content[v24];
          i = 0;
          if ( v25 )
            goto LABEL_46;
          return 1;
        }
      }
      v33 = &content[v24];
      if ( !v25 )
        return 1;
    }
    else
    {
      i = 0;
      v33 = content;
      if ( !v23 )
        return 1;
    }
LABEL_46:
    v26 = *v33;
    v27 = i - 97;
    v28 = i - 32;
    v30 = *v33 - 97;
    v31 = *v33 - 32;
LABEL_47:
    if ( v27 < 0x1Au )
      break;
    v28 = i;
    if ( v30 >= 0x1Au )
      goto LABEL_52;
LABEL_49:
    if ( v28 == v31 )
      return 1;
LABEL_53:
    if ( --v22 < v23 )
      return 0;
    i = *++v19;
  }
  if ( v30 < 0x1Au )
    goto LABEL_49;
LABEL_52:
  if ( v28 != v26 )
    goto LABEL_53;
  return 1;
}


// Address: 0x2729110 | Name: Curl_http_compile_trailers
CURLcode __fastcall Curl_http_compile_trailers(curl_slist *trailers, Curl_send_buffer *buffer, Curl_easy *handle)
{
  __int64 v3; // rbp
  const char *v4; // r14
  curl_slist *v6; // rbx
  const char *data; // r13
  char *v8; // rax
  CURLcode result; // eax
  Curl_send_buffer *v10[7]; // [rsp+0h] [rbp-38h] BYREF

  v10[0] = buffer;
  v3 = *((_QWORD *)&handle->set + 279);
  v4 = "\n";
  if ( (v3 & 0x840) == 0 )
    v4 = "\r\n";
  if ( trailers )
  {
    v6 = trailers;
    do
    {
      data = v6->data;
      v8 = strchr(v6->data, 58);
      if ( v8 && v8[1] == 32 )
      {
        result = Curl_add_bufferf(v10, "%s%s", data, v4);
        if ( result )
          return result;
      }
      else
      {
        Curl_infof(handle, "Malformatted trailing header ! Skipping trailer.");
      }
      v6 = v6->next;
    }
    while ( v6 );
  }
  return Curl_add_buffer(v10, v4, ((v3 & 0x840) == 0) + 1LL);
}


// Address: 0x27291e0 | Name: Curl_add_custom_headers
CURLcode __fastcall Curl_add_custom_headers(connectdata *conn, bool is_connect, Curl_send_buffer *req_buffer)
{
  Curl_easy *data; // rdx
  curl_slist *proxyheaders; // rax
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r14
  char *v9; // rax
  char v10; // si
  const char *v11; // r12
  char *v12; // rax
  char *v13; // r13
  _BYTE *v14; // rax
  __int64 v15; // rcx
  bool v16; // al
  char *v17; // rbx
  __int64 v18; // rcx
  char v19; // bl
  unsigned __int8 v20; // cl
  char v21; // al
  char v22; // dl
  char v23; // di
  char v24; // dl
  char v25; // dl
  char v26; // dl
  char v27; // si
  CURLcode v28; // ebp
  char *v29; // rax
  char *v30; // rax
  Curl_HttpReq httpreq; // eax
  char v32; // bp
  char *v33; // rdi
  __int64 v34; // rsi
  const char *v35; // rcx
  char v36; // bl
  unsigned __int8 v37; // r8
  char v38; // r11
  char v39; // al
  unsigned __int8 v40; // r10
  char v41; // r9
  char v42; // dl
  char v43; // bp
  char *v44; // rdi
  __int64 v45; // rdx
  const char *v46; // rcx
  char v47; // bl
  unsigned __int8 v48; // r8
  char v49; // si
  char v50; // r11
  unsigned __int8 v51; // r10
  char v52; // r9
  char v53; // al
  char v54; // bp
  const char *v55; // rdi
  __int64 v56; // rdx
  const char *v57; // rcx
  char v58; // bl
  unsigned __int8 v59; // r8
  char v60; // si
  char v61; // r11
  unsigned __int8 v62; // r10
  char v63; // r9
  char v64; // al
  char v65; // bp
  const char *v66; // rdi
  __int64 v67; // rdx
  const char *v68; // rcx
  char v69; // bl
  unsigned __int8 v70; // r8
  char v71; // si
  char v72; // r11
  unsigned __int8 v73; // r10
  char v74; // r9
  char v75; // al
  char v76; // di
  __int64 v77; // rcx
  __int64 v78; // rbp
  char v79; // bl
  unsigned __int8 v80; // r8
  char v81; // si
  char v82; // al
  unsigned __int8 v83; // r10
  char v84; // r9
  char v85; // dl
  const char *v86; // rcx
  char v87; // bp
  const char *v88; // rdi
  __int64 v89; // rdx
  const char *v90; // rcx
  char v91; // bl
  unsigned __int8 v92; // r8
  char v93; // si
  char v94; // r11
  unsigned __int8 v95; // r10
  char v96; // r9
  char v97; // al
  char v98; // bl
  unsigned __int8 v99; // cl
  char v100; // al
  char v101; // dl
  char v102; // dl
  char v103; // dl
  char v104; // dl
  char v105; // dl
  char v106; // dl
  char v107; // dl
  char *first_host; // rdx
  char *name; // rdi
  char v110; // si
  char *v111; // rdx
  char v112; // cl
  char v113; // al
  char v114; // al
  Curl_send_buffer *v115; // rbx
  bool v117; // [rsp+7h] [rbp-71h]
  unsigned __int64 v118; // [rsp+8h] [rbp-70h]
  Curl_easy *v120; // [rsp+18h] [rbp-60h]
  Curl_send_buffer *inp; // [rsp+20h] [rbp-58h] BYREF
  char *v122; // [rsp+28h] [rbp-50h]
  _QWORD v123[2]; // [rsp+30h] [rbp-48h]
  __int64 v124; // [rsp+40h] [rbp-38h]

  inp = req_buffer;
  data = conn->data;
  v120 = conn->data;
  if ( is_connect )
  {
    v122 = (char *)&data->set + 2232;
    if ( (*((_BYTE *)&data->set + 2232) & 0x10) != 0 )
      proxyheaders = data->set.proxyheaders;
    else
      proxyheaders = data->set.headers;
    v123[0] = proxyheaders;
    goto LABEL_9;
  }
  v5 = *((_DWORD *)&conn->bits + 1) & 0x4020;
  v123[0] = data->set.headers;
  v122 = (char *)&data->set + 2232;
  if ( v5 != 32 || (*((_BYTE *)&data->set + 2232) & 0x10) == 0 )
  {
LABEL_9:
    v6 = 1;
    goto LABEL_10;
  }
  v123[1] = data->set.proxyheaders;
  v6 = 2;
LABEL_10:
  v118 = v6;
  v7 = 0;
  while ( 1 )
  {
    v124 = v7;
    v8 = v123[v7];
    if ( !v8 )
      goto LABEL_237;
LABEL_17:
    v11 = *(const char **)v8;
    v12 = strchr(*(const char **)v8, 58);
    if ( v12 )
      break;
    v12 = strchr(v11, 59);
    if ( !v12 )
      goto LABEL_236;
    v17 = v12;
    while ( 1 )
    {
      v18 = (unsigned __int8)v17[1];
      if ( !v17[1] )
        break;
      if ( (v18 & 0x80u) == 0LL )
      {
        ++v17;
        if ( (ascii[v18] & 8) != 0 )
          continue;
      }
      goto LABEL_236;
    }
    if ( *v17 != 59 )
    {
      v13 = 0;
      goto LABEL_19;
    }
    v30 = Curl_cstrdup(v11);
    if ( !v30 )
    {
      v115 = inp;
      if ( inp )
        Curl_cfree(inp->buffer);
      Curl_cfree(v115);
      inp = 0;
      return CURLE_OUT_OF_MEMORY;
    }
    v13 = v30;
    v17[(_QWORD)v30 - *(_QWORD *)v8] = 58;
    v11 = *(const char **)v8;
    v12 = &v17[(_QWORD)v30 - *(_QWORD *)v8];
    if ( v12 )
      goto LABEL_19;
LABEL_236:
    v8 = *(_QWORD *)(v8 + 8);
    if ( v8 )
      goto LABEL_17;
LABEL_237:
    v7 = v124 + 1;
    if ( v124 + 1 >= v118 )
      return CURLE_OK;
  }
  v13 = 0;
LABEL_19:
  v14 = v12 + 1;
  do
  {
    v15 = (unsigned __int8)*v14;
    if ( !*v14 )
    {
      v16 = 1;
      v11 = v13;
      if ( v13 )
        goto LABEL_33;
      goto LABEL_236;
    }
    if ( (v15 & 0x80u) != 0LL )
      break;
    ++v14;
  }
  while ( (ascii[v15] & 8) != 0 );
  v16 = v13 != 0;
  if ( v13 )
    v11 = v13;
LABEL_33:
  v117 = v16;
  if ( !conn->allocptr.host )
    goto LABEL_69;
  v19 = *v11;
  if ( !*v11 )
  {
    v23 = 72;
    v29 = (char *)v11;
LABEL_65:
    v19 = *v29;
    v20 = *v29 - 97;
    v21 = *v29 - 32;
    goto LABEL_66;
  }
  v20 = v19 - 97;
  v21 = v19 - 32;
  v22 = v19 - 32;
  if ( (unsigned __int8)(v19 - 97) >= 0x1Au )
    v22 = *v11;
  v23 = 72;
  if ( v22 != 72 )
    goto LABEL_66;
  v19 = v11[1];
  if ( !v19 )
  {
    v29 = (char *)(v11 + 1);
    v23 = 79;
    goto LABEL_65;
  }
  v20 = v19 - 97;
  v21 = v19 - 32;
  v24 = v19 - 32;
  if ( (unsigned __int8)(v19 - 97) >= 0x1Au )
    v24 = v11[1];
  v23 = 79;
  if ( v24 != 79 )
    goto LABEL_66;
  v19 = v11[2];
  if ( !v19 )
  {
    v29 = (char *)(v11 + 2);
    v23 = 83;
    goto LABEL_65;
  }
  v20 = v19 - 97;
  v21 = v19 - 32;
  v25 = v19 - 32;
  if ( (unsigned __int8)(v19 - 97) >= 0x1Au )
    v25 = v11[2];
  v23 = 83;
  if ( v25 != 83 )
    goto LABEL_66;
  v19 = v11[3];
  if ( !v19 )
  {
    v29 = (char *)(v11 + 3);
    v23 = 84;
    goto LABEL_65;
  }
  v20 = v19 - 97;
  v21 = v19 - 32;
  v26 = v19 - 32;
  if ( (unsigned __int8)(v19 - 97) >= 0x1Au )
    v26 = v11[3];
  v23 = 84;
  if ( v26 != 84 )
    goto LABEL_66;
  v19 = v11[4];
  if ( !v19 )
  {
    v29 = (char *)(v11 + 4);
    v23 = 58;
    goto LABEL_65;
  }
  v20 = v19 - 97;
  v21 = v19 - 32;
  v27 = v19 - 32;
  if ( (unsigned __int8)(v19 - 97) >= 0x1Au )
    v27 = v11[4];
  v23 = 58;
  v28 = CURLE_OK;
  if ( v27 == 58 )
    goto LABEL_233;
LABEL_66:
  if ( v20 >= 0x1Au )
    v21 = v19;
  v28 = CURLE_OK;
  if ( v23 == v21 )
    goto LABEL_233;
LABEL_69:
  httpreq = v120->set.httpreq;
  if ( httpreq == HTTPREQ_POST_FORM )
  {
    v43 = 67;
    v44 = "ontent-Type:";
    v45 = 13;
    v46 = v11;
    while ( 1 )
    {
      v47 = *v46;
      if ( !*v46 )
        break;
      v48 = v43 - 97;
      v49 = v43 - 32;
      v50 = v43 - 32;
      if ( (unsigned __int8)(v43 - 97) >= 0x1Au )
        v50 = v43;
      v51 = v47 - 97;
      v52 = v47 - 32;
      v53 = v47 - 32;
      if ( (unsigned __int8)(v47 - 97) >= 0x1Au )
        v53 = *v46;
      if ( v50 != v53 )
        goto LABEL_99;
      --v45;
      ++v46;
      v43 = *v44++;
      if ( !v43 )
      {
        v43 = 0;
        break;
      }
    }
    if ( !v45 )
      goto LABEL_166;
    v47 = *v46;
    v48 = v43 - 97;
    v49 = v43 - 32;
    v51 = *v46 - 97;
    v52 = *v46 - 32;
LABEL_99:
    if ( v48 >= 0x1Au )
      v49 = v43;
    if ( v51 >= 0x1Au )
      v52 = v47;
    v28 = CURLE_OK;
    if ( v49 != v52 )
      goto LABEL_104;
LABEL_233:
    if ( !v117 )
      goto LABEL_235;
LABEL_234:
    Curl_cfree(v13);
    goto LABEL_235;
  }
  if ( httpreq != HTTPREQ_POST_MIME )
    goto LABEL_104;
  v32 = 67;
  v33 = "ontent-Type:";
  v34 = 13;
  v35 = v11;
  while ( 1 )
  {
    v36 = *v35;
    if ( !*v35 )
      break;
    v37 = v32 - 97;
    v38 = v32 - 32;
    v39 = v32 - 32;
    if ( (unsigned __int8)(v32 - 97) >= 0x1Au )
      v39 = v32;
    v40 = v36 - 97;
    v41 = v36 - 32;
    v42 = v36 - 32;
    if ( (unsigned __int8)(v36 - 97) >= 0x1Au )
      v42 = *v35;
    if ( v39 != v42 )
      goto LABEL_82;
    --v34;
    ++v35;
    v32 = *v33++;
    if ( !v32 )
    {
      v32 = 0;
      break;
    }
  }
  if ( !v34 )
    goto LABEL_166;
  v36 = *v35;
  v37 = v32 - 97;
  v38 = v32 - 32;
  v40 = *v35 - 97;
  v41 = *v35 - 32;
LABEL_82:
  if ( v37 >= 0x1Au )
    v38 = v32;
  if ( v40 >= 0x1Au )
    v41 = v36;
  v28 = CURLE_OK;
  if ( v38 == v41 )
    goto LABEL_233;
LABEL_104:
  if ( *((__int16 *)&conn->bits + 2) < 0 )
  {
    v87 = 67;
    v88 = "ontent-Length:";
    v89 = 15;
    v90 = v11;
    while ( 1 )
    {
      v91 = *v90;
      if ( !*v90 )
        break;
      v92 = v87 - 97;
      v93 = v87 - 32;
      v94 = v87 - 32;
      if ( (unsigned __int8)(v87 - 97) >= 0x1Au )
        v94 = v87;
      v95 = v91 - 97;
      v96 = v91 - 32;
      v97 = v91 - 32;
      if ( (unsigned __int8)(v91 - 97) >= 0x1Au )
        v97 = *v90;
      if ( v94 != v97 )
        goto LABEL_160;
      --v89;
      ++v90;
      v87 = *v88++;
      if ( !v87 )
      {
        v87 = 0;
        break;
      }
    }
    if ( v89 )
    {
      v91 = *v90;
      v92 = v87 - 97;
      v93 = v87 - 32;
      v95 = *v90 - 97;
      v96 = *v90 - 32;
LABEL_160:
      if ( v92 >= 0x1Au )
        v93 = v87;
      if ( v95 >= 0x1Au )
        v96 = v91;
      v28 = CURLE_OK;
      if ( v93 == v96 )
        goto LABEL_233;
      goto LABEL_105;
    }
    goto LABEL_166;
  }
LABEL_105:
  if ( !conn->allocptr.te )
    goto LABEL_122;
  v54 = 67;
  v55 = "onnection:";
  v56 = 11;
  v57 = v11;
  while ( 1 )
  {
    v58 = *v57;
    if ( !*v57 )
      break;
    v59 = v54 - 97;
    v60 = v54 - 32;
    v61 = v54 - 32;
    if ( (unsigned __int8)(v54 - 97) >= 0x1Au )
      v61 = v54;
    v62 = v58 - 97;
    v63 = v58 - 32;
    v64 = v58 - 32;
    if ( (unsigned __int8)(v58 - 97) >= 0x1Au )
      v64 = *v57;
    if ( v61 != v64 )
      goto LABEL_117;
    --v56;
    ++v57;
    v54 = *v55++;
    if ( !v54 )
    {
      v54 = 0;
      break;
    }
  }
  if ( v56 )
  {
    v58 = *v57;
    v59 = v54 - 97;
    v60 = v54 - 32;
    v62 = *v57 - 97;
    v63 = *v57 - 32;
LABEL_117:
    if ( v59 >= 0x1Au )
      v60 = v54;
    if ( v62 >= 0x1Au )
      v63 = v58;
    v28 = CURLE_OK;
    if ( v60 == v63 )
      goto LABEL_233;
LABEL_122:
    if ( conn->httpversion == 20 )
    {
      v65 = 84;
      v66 = "ransfer-Encoding:";
      v67 = 18;
      v68 = v11;
      while ( 1 )
      {
        v69 = *v68;
        if ( !*v68 )
          break;
        v70 = v65 - 97;
        v71 = v65 - 32;
        v72 = v65 - 32;
        if ( (unsigned __int8)(v65 - 97) >= 0x1Au )
          v72 = v65;
        v73 = v69 - 97;
        v74 = v69 - 32;
        v75 = v69 - 32;
        if ( (unsigned __int8)(v69 - 97) >= 0x1Au )
          v75 = *v68;
        if ( v72 != v75 )
          goto LABEL_134;
        --v67;
        ++v68;
        v65 = *v66++;
        if ( !v65 )
        {
          v65 = 0;
          break;
        }
      }
      if ( v67 )
      {
        v69 = *v68;
        v70 = v65 - 97;
        v71 = v65 - 32;
        v73 = *v68 - 97;
        v74 = *v68 - 32;
LABEL_134:
        if ( v70 >= 0x1Au )
          v71 = v65;
        if ( v73 >= 0x1Au )
          v74 = v69;
        v28 = CURLE_OK;
        if ( v71 == v74 )
          goto LABEL_233;
        goto LABEL_139;
      }
      goto LABEL_166;
    }
LABEL_139:
    v76 = 65;
    v77 = 0;
    v78 = 14;
    do
    {
      v79 = v11[v77];
      if ( !v79 )
      {
        v86 = &v11[v77];
        if ( !v78 )
          goto LABEL_213;
        goto LABEL_169;
      }
      v80 = v76 - 97;
      v81 = v76 - 32;
      v82 = v76 - 32;
      if ( (unsigned __int8)(v76 - 97) >= 0x1Au )
        v82 = v76;
      v83 = v79 - 97;
      v84 = v79 - 32;
      v85 = v79 - 32;
      if ( (unsigned __int8)(v79 - 97) >= 0x1Au )
        v85 = v11[v77];
      if ( v82 != v85 )
        goto LABEL_170;
      --v78;
      v76 = aAuthorization_0[++v77];
    }
    while ( v76 );
    v86 = &v11[v77];
    v76 = 0;
    if ( !v78 )
      goto LABEL_213;
LABEL_169:
    v79 = *v86;
    v80 = v76 - 97;
    v81 = v76 - 32;
    v83 = *v86 - 97;
    v84 = *v86 - 32;
LABEL_170:
    if ( v80 >= 0x1Au )
    {
      v81 = v76;
      if ( v83 < 0x1Au )
        goto LABEL_172;
LABEL_175:
      if ( v81 == v79 )
        goto LABEL_213;
      goto LABEL_176;
    }
    if ( v83 >= 0x1Au )
      goto LABEL_175;
LABEL_172:
    if ( v81 == v84 )
    {
LABEL_213:
      if ( (*((_BYTE *)&v120->state + 1196) & 2) != 0 )
      {
        first_host = v120->state.first_host;
        if ( first_host )
        {
          if ( (v122[2] & 0x10) == 0 )
          {
            name = conn->host.name;
            v110 = *first_host;
            if ( *first_host )
            {
              v111 = first_host + 1;
              while ( 1 )
              {
                v112 = *name;
                if ( !*name )
                  break;
                if ( (unsigned __int8)(v110 - 97) < 0x1Au )
                  v113 = v110 - 32;
                else
                  v113 = v110;
                if ( (unsigned __int8)(v112 - 97) < 0x1Au )
                  v112 -= 32;
                if ( v113 != v112 )
                  break;
                ++name;
                v110 = *v111++;
                if ( !v110 )
                  goto LABEL_226;
              }
            }
            else
            {
LABEL_226:
              v110 = 0;
            }
            if ( (unsigned __int8)(v110 - 97) < 0x1Au )
              v110 -= 32;
            v114 = *name;
            if ( (unsigned __int8)(*name - 97) < 0x1Au )
              v114 -= 32;
            v28 = CURLE_OK;
            if ( v110 != v114 )
              goto LABEL_233;
          }
        }
      }
LABEL_232:
      v28 = Curl_add_bufferf(&inp, "%s\r\n", v11);
      goto LABEL_233;
    }
LABEL_176:
    v98 = *v11;
    if ( *v11 )
    {
      v99 = v98 - 97;
      v100 = v98 - 32;
      v101 = v98 - 32;
      if ( (unsigned __int8)(v98 - 97) >= 0x1Au )
        v101 = *v11;
      v10 = 67;
      if ( v101 != 67 )
        goto LABEL_210;
      v98 = v11[1];
      if ( v98 )
      {
        v99 = v98 - 97;
        v100 = v98 - 32;
        v102 = v98 - 32;
        if ( (unsigned __int8)(v98 - 97) >= 0x1Au )
          v102 = v11[1];
        v10 = 79;
        if ( v102 != 79 )
          goto LABEL_210;
        v98 = v11[2];
        if ( v98 )
        {
          v99 = v98 - 97;
          v100 = v98 - 32;
          v103 = v98 - 32;
          if ( (unsigned __int8)(v98 - 97) >= 0x1Au )
            v103 = v11[2];
          v10 = 79;
          if ( v103 != 79 )
            goto LABEL_210;
          v98 = v11[3];
          if ( v98 )
          {
            v99 = v98 - 97;
            v100 = v98 - 32;
            v104 = v98 - 32;
            if ( (unsigned __int8)(v98 - 97) >= 0x1Au )
              v104 = v11[3];
            v10 = 75;
            if ( v104 != 75 )
              goto LABEL_210;
            v98 = v11[4];
            if ( v98 )
            {
              v99 = v98 - 97;
              v100 = v98 - 32;
              v105 = v98 - 32;
              if ( (unsigned __int8)(v98 - 97) >= 0x1Au )
                v105 = v11[4];
              v10 = 73;
              if ( v105 != 73 )
                goto LABEL_210;
              v98 = v11[5];
              if ( v98 )
              {
                v99 = v98 - 97;
                v100 = v98 - 32;
                v106 = v98 - 32;
                if ( (unsigned __int8)(v98 - 97) >= 0x1Au )
                  v106 = v11[5];
                v10 = 69;
                if ( v106 != 69 )
                  goto LABEL_210;
                v98 = v11[6];
                if ( v98 )
                {
                  v99 = v98 - 97;
                  v100 = v98 - 32;
                  v107 = v98 - 32;
                  if ( (unsigned __int8)(v98 - 97) >= 0x1Au )
                    v107 = v11[6];
                  v10 = 58;
                  if ( v107 == 58 )
                    goto LABEL_213;
LABEL_210:
                  if ( v99 >= 0x1Au )
                    v100 = v98;
                  if ( v10 == v100 )
                    goto LABEL_213;
                  goto LABEL_232;
                }
                v9 = (char *)(v11 + 6);
                v10 = 58;
              }
              else
              {
                v9 = (char *)(v11 + 5);
                v10 = 69;
              }
            }
            else
            {
              v9 = (char *)(v11 + 4);
              v10 = 73;
            }
          }
          else
          {
            v9 = (char *)(v11 + 3);
            v10 = 75;
          }
LABEL_209:
          v98 = *v9;
          v99 = *v9 - 97;
          v100 = *v9 - 32;
          goto LABEL_210;
        }
        v9 = (char *)(v11 + 2);
      }
      else
      {
        v9 = (char *)(v11 + 1);
      }
      v10 = 79;
      goto LABEL_209;
    }
    v10 = 67;
    v9 = (char *)v11;
    goto LABEL_209;
  }
LABEL_166:
  v28 = CURLE_OK;
  if ( v117 )
    goto LABEL_234;
LABEL_235:
  if ( v28 == CURLE_OK )
    goto LABEL_236;
  return v28;
}


// Address: 0x2729c50 | Name: Curl_add_timecondition
CURLcode __fastcall Curl_add_timecondition(Curl_easy *data, Curl_send_buffer *req_buffer)
{
  __int32 v2; // ecx
  CURLcode result; // eax
  const char *v4; // rcx
  int v5; // eax
  size_t v6; // rax
  Curl_send_buffer *v7; // [rsp+0h] [rbp-C8h] BYREF
  struct tm tp; // [rsp+8h] [rbp-C0h] BYREF
  time_t timer[17]; // [rsp+40h] [rbp-88h] BYREF

  timer[11] = __readfsqword(0x28u);
  v7 = req_buffer;
  if ( data->set.timecondition == CURL_TIMECOND_NONE )
    return CURLE_OK;
  timer[0] = data->set.timevalue;
  if ( gmtime_r(timer, &tp) )
  {
    v2 = data->set.timecondition - 1;
    result = CURLE_BAD_FUNCTION_ARGUMENT;
    if ( (unsigned int)v2 <= 2 )
    {
      v4 = (const char *)*((_QWORD *)&off_29C9600 + v2);
      v5 = 6;
      if ( tp.tm_wday )
        v5 = tp.tm_wday - 1;
      curl_msnprintf(
        (char *)timer,
        0x50u,
        "%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
        v4,
        Curl_wkday[v5],
        tp.tm_mday,
        Curl_month[tp.tm_mon],
        tp.tm_year + 1900,
        tp.tm_hour,
        tp.tm_min,
        tp.tm_sec);
      v6 = strlen((const char *)timer);
      return Curl_add_buffer(&v7, timer, v6);
    }
  }
  else
  {
    Curl_failf(data, "Invalid TIMEVALUE");
    return CURLE_BAD_FUNCTION_ARGUMENT;
  }
  return result;
}


// Address: 0x272b770 | Name: expect100
CURLcode __fastcall expect100(Curl_easy *data, connectdata *conn, Curl_send_buffer *req_buffer)
{
  __int16 v3; // bp
  CURLcode v4; // r14d
  int httpversion; // eax
  __int64 v6; // rcx
  char *v7; // rax
  Curl_send_buffer *inp; // [rsp+8h] [rbp-20h] BYREF

  inp = req_buffer;
  v3 = *((_WORD *)&data->state + 598) & 0xFEFF;
  *((_WORD *)&data->state + 598) = v3;
  v4 = CURLE_OK;
  if ( data->state.httpversion != 10 )
  {
    httpversion = conn->httpversion;
    if ( httpversion != 10 )
    {
      v6 = data->set.httpversion;
      if ( (httpversion > 10 || v6 != 1) && (v6 >= 2 || v6 == 0) && httpversion != 20 )
      {
        v7 = Curl_checkheaders(conn, "Expect");
        if ( v7 )
        {
          *((_WORD *)&data->state + 598) = (Curl_compareheader(v7, "Expect:", "100-continue") << 8) | v3;
        }
        else
        {
          v4 = Curl_add_bufferf(&inp, "Expect: 100-continue\r\n");
          if ( v4 == CURLE_OK )
          {
            *((_BYTE *)&data->state + 1197) |= 1u;
            return CURLE_OK;
          }
        }
      }
    }
  }
  return v4;
}


// Address: 0x272c610 | Name: Curl_http_readwrite_headers
CURLcode __fastcall Curl_http_readwrite_headers(Curl_easy *data, connectdata *conn, ssize_t *nread, bool *stop_reading)
{
  ssize_t v6; // r13
  char *str; // r12
  char *v8; // rax
  char *v9; // rbp
  ssize_t *v10; // rbx
  char *v11; // rbp
  size_t v12; // rbp
  unsigned __int64 v13; // rdx
  size_t headersize; // rbx
  char *v15; // r13
  size_t v16; // rbx
  char *hbufp; // r13
  char *headerbuff; // r12
  char *v19; // rax
  char *v20; // rcx
  char *v21; // r12
  int headerline; // edi
  char *v23; // rax
  connectdata *v24; // rbx
  size_t hbuflen; // r14
  curl_slist *http200aliases; // r13
  const char *v27; // rbx
  size_t v28; // rax
  char v29; // si
  char *v30; // rbx
  char *v31; // rbp
  char v32; // cl
  unsigned __int8 v33; // r8
  char v34; // di
  char v35; // r10
  unsigned __int8 v36; // r11
  char v37; // r9
  char v38; // dl
  int v39; // ebp
  int v40; // eax
  curl_llist_element *head; // rax
  curl_llist_element *v42; // rcx
  __int16 v43; // ax
  connectdata *v44; // r14
  unsigned int protocol; // eax
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  int v50; // ebx
  char v51; // si
  char v52; // al
  unsigned __int8 v53; // dl
  char v54; // bl
  char v55; // cl
  char *v56; // rcx
  size_t v57; // rdx
  char v58; // cl
  char v59; // cl
  char v60; // cl
  char v61; // cl
  Curl_easy *v62; // rax
  int v63; // ecx
  char *v64; // rdx
  size_t v65; // r13
  CURLcode v66; // eax
  curl_off_t v67; // rax
  curl_llist_element *v68; // rax
  curl_llist_element *v69; // rcx
  size_t v70; // r12
  char *p; // r14
  curl_slist *v72; // r13
  const char *v73; // rbx
  size_t v74; // rax
  char v75; // si
  char *v76; // rbx
  char *v77; // rbp
  char v78; // cl
  unsigned __int8 v79; // r8
  char v80; // di
  char v81; // r10
  unsigned __int8 v82; // r11
  char v83; // r9
  char v84; // dl
  size_t size; // rdx
  curl_llist_element *prev; // rdi
  curl_llist_element *v87; // rbp
  curl_llist_element **p_next; // rax
  size_t v89; // rdx
  curl_llist_element *v90; // rdi
  curl_llist_element *v91; // rbp
  curl_llist_element **v92; // rax
  __int64 v93; // rdi
  char v94; // si
  char v95; // bl
  unsigned __int8 v96; // dl
  char v97; // al
  char v98; // cl
  char *v99; // rcx
  __int64 v100; // rdx
  char v101; // cl
  char v102; // cl
  char v103; // cl
  char v104; // cl
  int httpcode; // ebp
  int v106; // eax
  int httpversion; // ecx
  char *v108; // r14
  char v109; // bp
  const char *v110; // rdi
  __int64 v111; // rdx
  char *v112; // rcx
  char v113; // bl
  unsigned __int8 v114; // r8
  char v115; // si
  char v116; // r11
  unsigned __int8 v117; // r10
  char v118; // r9
  char v119; // al
  int *v120; // rbp
  char v121; // al
  const char *v122; // rbx
  connectdata *v123; // r14
  char *v124; // r13
  char v125; // di
  __int64 v126; // rcx
  __int64 v127; // rbp
  char v128; // bl
  unsigned __int8 v129; // r8
  char v130; // si
  char v131; // al
  unsigned __int8 v132; // r10
  char v133; // r9
  char v134; // dl
  char *v135; // rcx
  char *v136; // rax
  char *v137; // rbx
  char v138; // r14
  unsigned __int8 v139; // cl
  char v140; // bl
  char v141; // dl
  char v142; // si
  char v143; // al
  char v144; // dl
  char v145; // dl
  char v146; // dl
  char v147; // dl
  char v148; // dl
  char v149; // dl
  int v150; // eax
  char *v151; // rax
  curl_off_t v152; // rax
  curl_off_t max_filesize; // rcx
  curl_llist_element *next; // rdi
  curl_llist_element *v155; // rdi
  curl_llist_dtor dtor; // rax
  curl_llist_dtor v157; // rax
  __int16 v158; // ax
  char *v159; // rbx
  connectbundle *bundle; // rax
  int v161; // ebx
  int v162; // ebx
  char v163; // di
  __int64 v164; // rax
  char v165; // cl
  __int64 v166; // rsi
  unsigned __int8 v167; // r9
  char v168; // r8
  char v169; // r10
  unsigned __int8 v170; // dl
  char v171; // bl
  char v172; // al
  char *v173; // rax
  const char *v174; // r13
  int v175; // edx
  int v176; // ebx
  size_t v177; // r13
  char *v178; // rbp
  curl_debug_callback fdebug; // rax
  Curl_multi *multi_easy; // rcx
  Curl_multi *multi; // rax
  size_t v182; // rax
  char v183; // di
  __int64 v184; // rax
  char v185; // cl
  __int64 v186; // rsi
  unsigned __int8 v187; // r9
  char v188; // r8
  char v189; // r10
  unsigned __int8 v190; // dl
  char v191; // bl
  char v192; // al
  char *v193; // rax
  char v194; // si
  __int64 v195; // rax
  char v196; // cl
  __int64 v197; // r8
  unsigned __int8 v198; // r9
  char v199; // di
  char v200; // r10
  unsigned __int8 v201; // al
  char v202; // bl
  char v203; // dl
  char *v204; // rax
  unsigned __int8 v205; // al
  const char *v206; // r13
  CookieInfo *cookies; // rsi
  char v208; // di
  __int64 v209; // rax
  char v210; // cl
  __int64 v211; // r9
  unsigned __int8 v212; // r10
  char v213; // r8
  char v214; // r11
  unsigned __int8 v215; // al
  char v216; // bl
  char v217; // dl
  char *v218; // rax
  int *v219; // rbx
  char v220; // al
  curl_off_t v221; // rax
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbx
  __int64 v224; // rax
  char v225; // cl
  __int64 v226; // r8
  unsigned __int8 v227; // r9
  char v228; // di
  char v229; // r10
  unsigned __int8 v230; // al
  char v231; // bl
  char v232; // dl
  char *v233; // rax
  char *v234; // r13
  char *cookiehost; // r9
  Curl_share *v236; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  char v238; // si
  __int64 v239; // rax
  char v240; // cl
  __int64 v241; // r8
  unsigned __int8 v242; // r9
  char v243; // di
  char v244; // r10
  unsigned __int8 v245; // al
  char v246; // bl
  char v247; // dl
  time_t v248; // rax
  char *v249; // rax
  int v250; // r12d
  char v251; // si
  __int64 v252; // rax
  char v253; // cl
  __int64 v254; // r8
  unsigned __int8 v255; // r9
  char v256; // di
  char v257; // r10
  unsigned __int8 v258; // al
  char v259; // bl
  char v260; // dl
  char *v261; // rax
  char *v262; // rax
  unsigned __int8 v263; // al
  char v264; // bl
  char v265; // cl
  char v266; // dl
  char v267; // cl
  char v268; // cl
  char v269; // cl
  char v270; // cl
  char v271; // cl
  char v272; // cl
  char v273; // cl
  char v274; // cl
  char *v275; // rax
  char *v276; // rax
  char *v277; // rax
  size_t v278; // rbp
  char *v279; // rbx
  size_t v280; // rbp
  char *v281; // rbx
  char *v282; // r12
  char *v283; // rax
  size_t v284; // rax
  char *v285; // rbp
  size_t v286; // r14
  curl_slist *v287; // r13
  const char *v288; // rbx
  char v289; // si
  char *v290; // rbx
  char v291; // cl
  unsigned __int8 v292; // r8
  char v293; // di
  char v294; // r10
  unsigned __int8 v295; // r11
  char v296; // r9
  char v297; // dl
  bool *v298; // rdx
  __int64 v299; // rdi
  char v300; // si
  bool v301; // zf
  connectdata *v302; // rbp
  ssize_t v303; // rdx
  unsigned __int64 v304; // rcx
  char v305; // bl
  int *v306; // rdx
  __int64 v307; // rcx
  char v308; // bl
  char v309; // bl
  char v310; // bl
  char v311; // bl
  curl_off_t v312; // rax
  int v313; // ecx
  ssize_t *v314; // rax
  char *str_start; // rbx
  curl_debug_callback v316; // rax
  Curl_multi *v317; // rcx
  Curl_multi *v318; // rax
  char *v319; // rbx
  char *v321; // rax
  const char *v322; // rbx
  char *v323; // rax
  char *v324; // r14
  char v325; // bp
  char *v326; // rax
  CURLcode v327; // r12d
  char v328; // [rsp+Fh] [rbp-99h] BYREF
  connectdata *v329; // [rsp+10h] [rbp-98h]
  unsigned int *v330; // [rsp+18h] [rbp-90h]
  int *p_httpcode; // [rsp+20h] [rbp-88h]
  int *p_httpversion; // [rsp+28h] [rbp-80h]
  char *endptr; // [rsp+30h] [rbp-78h] BYREF
  SingleRequest *p_req; // [rsp+38h] [rbp-70h]
  __int64 v335; // [rsp+40h] [rbp-68h]
  ssize_t *v336; // [rsp+48h] [rbp-60h]
  int v337; // [rsp+54h] [rbp-54h] BYREF
  bool *v338; // [rsp+58h] [rbp-50h]
  int *p_rtspversion; // [rsp+60h] [rbp-48h]
  ssize_t v340; // [rsp+68h] [rbp-40h]
  char *v341; // [rsp+70h] [rbp-38h]

  v336 = nread;
  v6 = *nread;
  str = data->req.str;
  v330 = (unsigned int *)&conn->bits + 1;
  data->req.str_start = str;
  v8 = (char *)memchr(str, 10, v6);
  data->req.end_ptr = v8;
  v329 = conn;
  if ( !v8 )
    goto LABEL_658;
  v9 = v8;
  v338 = stop_reading;
  p_req = &data->req;
  p_httpcode = &data->req.httpcode;
  p_httpversion = &conn->httpversion;
  p_rtspversion = &conn->rtspversion;
  v341 = str;
  v340 = v6;
  v10 = v336;
  do
  {
    *v10 = (ssize_t)&str[v6 + ~(unsigned __int64)v9];
    v11 = v9 + 1;
    data->req.str = v11;
    v12 = v11 - str;
    v13 = v12 + data->req.hbuflen;
    if ( v13 >= 0x19001 )
    {
LABEL_659:
      Curl_failf(data, "Rejected %zu bytes header (max is %d)!", v13, 102400);
      return CURLE_OUT_OF_MEMORY;
    }
    headersize = data->state.headersize;
    if ( v13 >= headersize )
    {
      v16 = 2 * headersize;
      if ( (3 * v13) >> 1 > v16 )
        v16 = (3 * v13) >> 1;
      hbufp = data->req.hbufp;
      headerbuff = data->state.headerbuff;
      v19 = (char *)Curl_crealloc(headerbuff, v16);
      if ( !v19 )
        goto LABEL_669;
      data->state.headersize = v16;
      data->state.headerbuff = v19;
      v15 = &v19[hbufp - headerbuff];
      data->req.hbufp = v15;
      str = data->req.str_start;
    }
    else
    {
      v15 = data->req.hbufp;
    }
    memcpy(v15, str, v12);
    v20 = &data->req.hbufp[v12];
    data->req.hbufp = v20;
    data->req.hbuflen += v12;
    *v20 = 0;
    data->req.end_ptr = data->req.hbufp;
    v21 = data->state.headerbuff;
    data->req.p = v21;
    headerline = data->req.headerline;
    if ( headerline )
      goto LABEL_11;
    v335 = (unsigned int)data->req.headerline;
    hbuflen = data->req.hbuflen;
    http200aliases = data->set.http200aliases;
    if ( !http200aliases )
    {
LABEL_40:
      headerline = v335;
      v39 = 2;
      goto LABEL_72;
    }
    while ( 1 )
    {
      v27 = http200aliases->data;
      v28 = strlen(http200aliases->data);
      if ( v28 >= hbuflen )
        v28 = hbuflen;
      v29 = *v27;
      if ( *v27 )
      {
        v30 = (char *)(v27 + 1);
        v31 = v21;
        while ( v28 )
        {
          v32 = *v31;
          if ( !*v31 )
            break;
          v33 = v29 - 97;
          v34 = v29 - 32;
          v35 = v29 - 32;
          if ( (unsigned __int8)(v29 - 97) >= 0x1Au )
            v35 = v29;
          v36 = v32 - 97;
          v37 = v32 - 32;
          v38 = v32 - 32;
          if ( (unsigned __int8)(v32 - 97) >= 0x1Au )
            v38 = *v31;
          if ( v35 != v38 )
            goto LABEL_33;
          --v28;
          ++v31;
          v29 = *v30++;
          if ( !v29 )
          {
            v29 = 0;
            if ( v28 )
              goto LABEL_32;
            goto LABEL_71;
          }
        }
      }
      else
      {
        v29 = 0;
        v31 = v21;
      }
      if ( !v28 )
        break;
LABEL_32:
      v32 = *v31;
      v33 = v29 - 97;
      v34 = v29 - 32;
      v36 = *v31 - 97;
      v37 = *v31 - 32;
LABEL_33:
      if ( v33 < 0x1Au )
      {
        if ( v36 < 0x1Au )
        {
LABEL_35:
          if ( v34 == v37 )
            break;
          goto LABEL_39;
        }
      }
      else
      {
        v34 = v29;
        if ( v36 < 0x1Au )
          goto LABEL_35;
      }
      if ( v34 == v32 )
        break;
LABEL_39:
      http200aliases = http200aliases->next;
      if ( !http200aliases )
        goto LABEL_40;
    }
LABEL_71:
    v39 = 0;
    headerline = v335;
    if ( hbuflen > 4 )
      goto LABEL_11;
LABEL_72:
    if ( hbuflen >= 5 )
      hbuflen = 5;
    v51 = 72;
    if ( !hbuflen || (v52 = *v21) == 0 )
    {
      v56 = v21;
      v57 = hbuflen;
      goto LABEL_101;
    }
    v53 = v52 - 97;
    v54 = v52 - 32;
    v55 = v52 - 32;
    if ( (unsigned __int8)(v52 - 97) >= 0x1Au )
      v55 = *v21;
    v51 = 72;
    if ( v55 == 72 )
    {
      v56 = v21 + 1;
      v51 = 84;
      v57 = hbuflen - 1;
      if ( hbuflen == 1 )
        goto LABEL_101;
      v52 = v21[1];
      if ( !v52 )
        goto LABEL_101;
      v53 = v52 - 97;
      v54 = v52 - 32;
      v58 = v52 - 32;
      if ( (unsigned __int8)(v52 - 97) >= 0x1Au )
        v58 = v21[1];
      v51 = 84;
      if ( v58 == 84 )
      {
        v56 = v21 + 2;
        v51 = 84;
        v57 = hbuflen - 2;
        if ( hbuflen == 2 )
          goto LABEL_101;
        v52 = v21[2];
        if ( !v52 )
          goto LABEL_101;
        v53 = v52 - 97;
        v54 = v52 - 32;
        v59 = v52 - 32;
        if ( (unsigned __int8)(v52 - 97) >= 0x1Au )
          v59 = v21[2];
        v51 = 84;
        if ( v59 == 84 )
        {
          v56 = v21 + 3;
          v51 = 80;
          v57 = hbuflen - 3;
          if ( hbuflen == 3 )
            goto LABEL_101;
          v52 = v21[3];
          if ( !v52 )
            goto LABEL_101;
          v53 = v52 - 97;
          v54 = v52 - 32;
          v60 = v52 - 32;
          if ( (unsigned __int8)(v52 - 97) >= 0x1Au )
            v60 = v21[3];
          v51 = 80;
          if ( v60 == 80 )
          {
            v56 = v21 + 4;
            v51 = 47;
            v57 = hbuflen - 4;
            if ( hbuflen != 4 )
            {
              v52 = v21[4];
              if ( v52 )
              {
                v53 = v52 - 97;
                v54 = v52 - 32;
                v61 = v52 - 32;
                if ( (unsigned __int8)(v52 - 97) >= 0x1Au )
                  v61 = v21[4];
                v51 = 47;
                if ( v61 == 47 )
                  goto LABEL_11;
                goto LABEL_103;
              }
            }
LABEL_101:
            if ( !v57 )
              goto LABEL_11;
            v52 = *v56;
            v53 = *v56 - 97;
            v54 = *v56 - 32;
          }
        }
      }
    }
LABEL_103:
    if ( v53 >= 0x1Au )
      v54 = v52;
    if ( v39 == 2 && v51 != v54 )
    {
      if ( (v329->handler->flags & 0x200) == 0 && (*v330 & 1) != 1 )
        *v330 = *v330 & 0xFFFFFFFE | 1;
      v314 = v336;
      v304 = (unsigned __int64)v341;
      v303 = v340;
      if ( (*((_BYTE *)&data->set + 2239) & 4) != 0 )
      {
        *((_BYTE *)&data->req + 1392) &= ~1u;
        if ( *v314 )
        {
          data->req.badheader = HEADER_PARTHEADER;
        }
        else
        {
          data->req.badheader = HEADER_ALLBAD;
          *v314 = v303;
          data->req.str = (char *)v304;
        }
        return CURLE_OK;
      }
      goto LABEL_754;
    }
LABEL_11:
    if ( *v21 == 10 )
    {
      v23 = v21;
      v24 = v329;
LABEL_42:
      data->req.p = v23 + 1;
      goto LABEL_43;
    }
    if ( *v21 != 13 )
    {
      data->req.headerline = headerline + 1;
      if ( headerline )
        goto LABEL_238;
      v44 = v329;
      protocol = v329->handler->protocol;
      if ( (protocol & 3) != 0 )
      {
        v46 = __isoc99_sscanf(v21, " HTTP/%1d.%1d%c%3d", &endptr, p_httpversion, &v328, p_httpcode);
        if ( v46 == 1 && (_DWORD)endptr == 2 )
        {
          if ( (unsigned int)__isoc99_sscanf(data->req.p, " HTTP/2 %d", p_httpcode) != 1 )
            goto LABEL_771;
          *p_httpversion = 0;
          v328 = 32;
          v46 = 4;
          LOBYTE(v48) = 32;
        }
        else
        {
          LOBYTE(v48) = v328;
          if ( v46 != 4 )
            goto LABEL_136;
        }
        if ( (_BYTE)v48 == 32 )
        {
          v49 = *p_httpversion + 10 * (_DWORD)endptr;
          *p_httpversion = v49;
          v50 = 4;
          if ( v49 == 20 || data->req.upgr101 != upgrade101::UPGR101_RECEIVED )
            goto LABEL_211;
          Curl_infof(data, "Lying server, not serving HTTP/2\n");
          v44 = v329;
          goto LABEL_213;
        }
LABEL_136:
        if ( !v46 )
        {
          v50 = __isoc99_sscanf(data->req.p, " HTTP %3d", p_httpcode);
          *p_httpversion = 10;
          if ( v50 )
            goto LABEL_211;
          v70 = data->req.hbuflen;
          p = data->req.p;
          v72 = data->set.http200aliases;
          if ( !v72 )
            goto LABEL_175;
          while ( 1 )
          {
            v73 = v72->data;
            v74 = strlen(v72->data);
            if ( v74 >= v70 )
              v74 = v70;
            v75 = *v73;
            if ( *v73 )
            {
              v76 = (char *)(v73 + 1);
              v77 = p;
              while ( v74 )
              {
                v78 = *v77;
                if ( !*v77 )
                  break;
                v79 = v75 - 97;
                v80 = v75 - 32;
                v81 = v75 - 32;
                if ( (unsigned __int8)(v75 - 97) >= 0x1Au )
                  v81 = v75;
                v82 = v78 - 97;
                v83 = v78 - 32;
                v84 = v78 - 32;
                if ( (unsigned __int8)(v78 - 97) >= 0x1Au )
                  v84 = *v77;
                if ( v81 != v84 )
                  goto LABEL_156;
                --v74;
                ++v77;
                v75 = *v76++;
                if ( !v75 )
                {
                  v75 = 0;
                  if ( v74 )
                    goto LABEL_155;
                  goto LABEL_174;
                }
              }
            }
            else
            {
              v75 = 0;
              v77 = p;
            }
            if ( !v74 )
            {
LABEL_174:
              if ( v70 > 4 )
                goto LABEL_210;
LABEL_175:
              v93 = 5;
              if ( v70 < 5 )
                v93 = v70;
              v94 = 72;
              if ( v93 && (v95 = *p) != 0 )
              {
                v96 = v95 - 97;
                v97 = v95 - 32;
                v98 = v95 - 32;
                if ( (unsigned __int8)(v95 - 97) >= 0x1Au )
                  v98 = *p;
                v94 = 72;
                if ( v98 != 72 )
                  goto LABEL_206;
                v99 = p + 1;
                v94 = 84;
                v100 = v93 - 1;
                if ( v93 != 1 )
                {
                  v95 = p[1];
                  if ( v95 )
                  {
                    v96 = v95 - 97;
                    v97 = v95 - 32;
                    v101 = v95 - 32;
                    if ( (unsigned __int8)(v95 - 97) >= 0x1Au )
                      v101 = p[1];
                    v94 = 84;
                    if ( v101 != 84 )
                      goto LABEL_206;
                    v99 = p + 2;
                    v94 = 84;
                    v100 = v93 - 2;
                    if ( v93 != 2 )
                    {
                      v95 = p[2];
                      if ( v95 )
                      {
                        v96 = v95 - 97;
                        v97 = v95 - 32;
                        v102 = v95 - 32;
                        if ( (unsigned __int8)(v95 - 97) >= 0x1Au )
                          v102 = p[2];
                        v94 = 84;
                        if ( v102 != 84 )
                          goto LABEL_206;
                        v99 = p + 3;
                        v94 = 80;
                        v100 = v93 - 3;
                        if ( v93 != 3 )
                        {
                          v95 = p[3];
                          if ( v95 )
                          {
                            v96 = v95 - 97;
                            v97 = v95 - 32;
                            v103 = v95 - 32;
                            if ( (unsigned __int8)(v95 - 97) >= 0x1Au )
                              v103 = p[3];
                            v94 = 80;
                            if ( v103 != 80 )
                              goto LABEL_206;
                            v99 = p + 4;
                            v94 = 47;
                            v100 = v93 - 4;
                            if ( v93 != 4 )
                            {
                              v95 = p[4];
                              if ( v95 )
                              {
                                v96 = v95 - 97;
                                v97 = v95 - 32;
                                v104 = v95 - 32;
                                if ( (unsigned __int8)(v95 - 97) >= 0x1Au )
                                  v104 = p[4];
                                v94 = 47;
                                if ( v104 == 47 )
                                {
                                  v93 -= 5;
                                  p += 5;
                                  v94 = 0;
                                  goto LABEL_203;
                                }
LABEL_206:
                                if ( v96 >= 0x1Au )
                                  v97 = v95;
                                v50 = 0;
                                if ( v70 >= 5 && v94 == v97 )
                                {
LABEL_210:
                                  *p_httpcode = 200;
                                  *p_httpversion = 10;
                                  v50 = 1;
                                }
LABEL_211:
                                v44 = v329;
LABEL_212:
                                if ( v50 )
                                  goto LABEL_213;
LABEL_741:
                                *((_BYTE *)&data->req + 1392) &= ~1u;
                                return CURLE_OK;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else
              {
LABEL_203:
                v99 = p;
                v100 = v93;
              }
              if ( v100 )
              {
                v95 = *v99;
                v96 = *v99 - 97;
                v97 = *v99 - 32;
                goto LABEL_206;
              }
              v50 = 0;
              if ( v70 >= 5 )
                goto LABEL_210;
              goto LABEL_211;
            }
LABEL_155:
            v78 = *v77;
            v79 = v75 - 97;
            v80 = v75 - 32;
            v82 = *v77 - 97;
            v83 = *v77 - 32;
LABEL_156:
            if ( v79 < 0x1Au )
            {
              if ( v82 < 0x1Au )
              {
LABEL_158:
                if ( v80 == v83 )
                  goto LABEL_174;
                goto LABEL_162;
              }
            }
            else
            {
              v80 = v75;
              if ( v82 < 0x1Au )
                goto LABEL_158;
            }
            if ( v80 == v78 )
              goto LABEL_174;
LABEL_162:
            v72 = v72->next;
            if ( !v72 )
              goto LABEL_175;
          }
        }
LABEL_771:
        Curl_failf(data, "Unsupported HTTP version in response\n", v47, v48);
        return CURLE_UNSUPPORTED_PROTOCOL;
      }
      if ( (protocol & 0x40000) == 0 )
        goto LABEL_741;
      v50 = 0;
      if ( (unsigned int)__isoc99_sscanf(v21, " RTSP/%1d.%1d%c%3d", &v337, p_rtspversion, &v328, p_httpcode) != 4
        || v328 != 32 )
      {
        goto LABEL_212;
      }
      *p_rtspversion += 10 * v337;
      *p_httpversion = 11;
LABEL_213:
      httpcode = data->req.httpcode;
      data->info.httpcode = httpcode;
      v106 = *p_httpversion;
      data->info.httpversion = *p_httpversion;
      httpversion = data->state.httpversion;
      if ( httpversion && httpversion <= v106 )
      {
        if ( !data->state.resume_from )
          goto LABEL_223;
      }
      else
      {
        data->state.httpversion = v106;
        if ( !data->state.resume_from )
          goto LABEL_223;
      }
      if ( httpcode == 416 && data->set.httpreq == HTTPREQ_GET )
      {
        *((_BYTE *)&data->req + 1392) |= 8u;
        v106 = *p_httpversion;
        if ( *p_httpversion == 20 )
          goto LABEL_232;
        goto LABEL_219;
      }
LABEL_223:
      if ( httpcode < 400 || (*((_QWORD *)&data->set + 279) & 0x10000LL) == 0 )
      {
LABEL_228:
        if ( v106 == 20 )
          goto LABEL_232;
LABEL_219:
        if ( v106 == 10 )
        {
          Curl_infof(data, "HTTP 1.0, assume close after body\n");
          if ( (*v330 & 1) == 0 )
            *v330 |= 1u;
          goto LABEL_233;
        }
        if ( httpcode != 101 || data->req.upgr101 != upgrade101::UPGR101_REQUESTED )
        {
          if ( v106 >= 11 && (*(_BYTE *)v330 & 1) == 0 && v44->bundle && !Curl_pipeline_site_blacklisted(data, v44) )
            v44->bundle->multiuse = 1;
          goto LABEL_233;
        }
LABEL_232:
        v44->bundle->multiuse = 2;
LABEL_233:
        if ( *p_httpcode == 204 )
        {
LABEL_237:
          *(_OWORD *)&p_req->size = 0;
          *((_BYTE *)&data->req + 1392) |= 0x10u;
          goto LABEL_238;
        }
        if ( *p_httpcode == 304 )
        {
          if ( data->set.timecondition )
            *((_BYTE *)&data->info + 224) |= 1u;
          goto LABEL_237;
        }
LABEL_238:
        if ( (*((_BYTE *)&data->req + 1392) & 0x10) != 0 || (*((_BYTE *)&data->set + 2236) & 0x10) != 0 )
          goto LABEL_262;
        v108 = data->req.p;
        v109 = 67;
        v110 = "ontent-Length:";
        v111 = 15;
        v112 = v108;
        while ( 1 )
        {
          v113 = *v112;
          if ( !*v112 )
            break;
          v114 = v109 - 97;
          v115 = v109 - 32;
          v116 = v109 - 32;
          if ( (unsigned __int8)(v109 - 97) >= 0x1Au )
            v116 = v109;
          v117 = v113 - 97;
          v118 = v113 - 32;
          v119 = v113 - 32;
          if ( (unsigned __int8)(v113 - 97) >= 0x1Au )
            v119 = *v112;
          if ( v116 != v119 )
            goto LABEL_251;
          --v111;
          ++v112;
          v109 = *v110++;
          if ( !v109 )
          {
            v109 = 0;
            break;
          }
        }
        if ( v111 )
        {
          v113 = *v112;
          v114 = v109 - 97;
          v115 = v109 - 32;
          v117 = *v112 - 97;
          v118 = *v112 - 32;
LABEL_251:
          if ( v114 < 0x1Au )
          {
            if ( v117 < 0x1Au )
            {
LABEL_253:
              if ( v115 == v118 )
                goto LABEL_254;
LABEL_262:
              v124 = data->req.p;
              v125 = 67;
              v126 = 0;
              v127 = 13;
              do
              {
                v128 = v124[v126];
                if ( !v128 )
                {
                  v135 = &v124[v126];
                  if ( !v127 )
                    goto LABEL_277;
                  goto LABEL_273;
                }
                v129 = v125 - 97;
                v130 = v125 - 32;
                v131 = v125 - 32;
                if ( (unsigned __int8)(v125 - 97) >= 0x1Au )
                  v131 = v125;
                v132 = v128 - 97;
                v133 = v128 - 32;
                v134 = v128 - 32;
                if ( (unsigned __int8)(v128 - 97) >= 0x1Au )
                  v134 = v124[v126];
                if ( v131 != v134 )
                  goto LABEL_274;
                --v127;
                v125 = aContentType_2[++v126];
              }
              while ( v125 );
              v135 = &v124[v126];
              v125 = 0;
              if ( !v127 )
              {
LABEL_277:
                v136 = Curl_copy_header_value(data->req.p);
                if ( v136 )
                {
                  v137 = v136;
                  if ( *v136 )
                  {
                    Curl_cfree(data->info.contenttype);
                    data->info.contenttype = v137;
                  }
                  else
                  {
                    Curl_cfree(v136);
                  }
                  v123 = v329;
                  goto LABEL_418;
                }
                return CURLE_OUT_OF_MEMORY;
              }
LABEL_273:
              v128 = *v135;
              v129 = v125 - 97;
              v130 = v125 - 32;
              v132 = *v135 - 97;
              v133 = *v135 - 32;
LABEL_274:
              if ( v129 < 0x1Au )
              {
                if ( v132 < 0x1Au )
                {
LABEL_276:
                  if ( v130 == v133 )
                    goto LABEL_277;
                  goto LABEL_283;
                }
              }
              else
              {
                v130 = v125;
                if ( v132 < 0x1Au )
                  goto LABEL_276;
              }
              if ( v130 == v128 )
                goto LABEL_277;
LABEL_283:
              v138 = *v124;
              if ( *v124 )
              {
                v139 = v138 - 97;
                v140 = v138 - 32;
                v141 = v138 - 32;
                if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                  v141 = *v124;
                v142 = 83;
                v143 = *v124;
                if ( v141 != 83 )
                  goto LABEL_369;
                v143 = v124[1];
                if ( v143 )
                {
                  v139 = v143 - 97;
                  v140 = v143 - 32;
                  v144 = v143 - 32;
                  if ( (unsigned __int8)(v143 - 97) >= 0x1Au )
                    v144 = v124[1];
                  v142 = 69;
                  if ( v144 != 69 )
                    goto LABEL_369;
                  v143 = v124[2];
                  if ( !v143 )
                  {
                    v151 = v124 + 2;
                    v142 = 82;
                    goto LABEL_368;
                  }
                  v139 = v143 - 97;
                  v140 = v143 - 32;
                  v145 = v143 - 32;
                  if ( (unsigned __int8)(v143 - 97) >= 0x1Au )
                    v145 = v124[2];
                  v142 = 82;
                  if ( v145 != 82 )
                    goto LABEL_369;
                  v143 = v124[3];
                  if ( !v143 )
                  {
                    v151 = v124 + 3;
                    v142 = 86;
                    goto LABEL_368;
                  }
                  v139 = v143 - 97;
                  v140 = v143 - 32;
                  v146 = v143 - 32;
                  if ( (unsigned __int8)(v143 - 97) >= 0x1Au )
                    v146 = v124[3];
                  v142 = 86;
                  if ( v146 != 86 )
                    goto LABEL_369;
                  v143 = v124[4];
                  if ( v143 )
                  {
                    v139 = v143 - 97;
                    v140 = v143 - 32;
                    v147 = v143 - 32;
                    if ( (unsigned __int8)(v143 - 97) >= 0x1Au )
                      v147 = v124[4];
                    v142 = 69;
                    if ( v147 != 69 )
                      goto LABEL_369;
                    v143 = v124[5];
                    if ( v143 )
                    {
                      v139 = v143 - 97;
                      v140 = v143 - 32;
                      v148 = v143 - 32;
                      if ( (unsigned __int8)(v143 - 97) >= 0x1Au )
                        v148 = v124[5];
                      v142 = 82;
                      if ( v148 != 82 )
                        goto LABEL_369;
                      v143 = v124[6];
                      if ( v143 )
                      {
                        v139 = v143 - 97;
                        v140 = v143 - 32;
                        v149 = v143 - 32;
                        if ( (unsigned __int8)(v143 - 97) >= 0x1Au )
                          v149 = v124[6];
                        v142 = 58;
                        if ( v149 == 58 )
                        {
                          v150 = *p_httpversion;
LABEL_372:
                          v123 = v329;
                          if ( v150 > 19 )
                            goto LABEL_418;
                          v159 = Curl_copy_header_value(data->req.p);
                          bundle = v123->bundle;
                          if ( bundle && bundle->multiuse == 1 && Curl_pipeline_server_blacklisted(data, v159) )
                            v123->bundle->multiuse = -1;
                          goto LABEL_377;
                        }
LABEL_369:
                        if ( v139 >= 0x1Au )
                          v140 = v143;
                        v150 = *p_httpversion;
                        if ( v142 == v140 )
                          goto LABEL_372;
                        if ( v150 == 11 )
                        {
                          v162 = *v330;
                          if ( (*v330 & 0x20) != 0 && Curl_compareheader(data->req.p, "Proxy-Connection:", "close") )
                          {
                            if ( (v162 & 1) == 0 )
                              *v330 = v162 | 1;
                            Curl_infof(data, "HTTP/1.1 proxy connection set close!\n");
                            goto LABEL_394;
                          }
                        }
                        else if ( v150 == 10 )
                        {
                          v161 = *v330;
                          if ( (*v330 & 0x20) != 0 && Curl_compareheader(data->req.p, "Proxy-Connection:", "keep-alive") )
                          {
                            if ( (v161 & 1) != 0 )
                              *v330 = v161 & 0xFFFFFFFE;
                            Curl_infof(data, "HTTP/1.0 proxy connection set to keep alive!\n");
LABEL_394:
                            v123 = v329;
                            goto LABEL_418;
                          }
                          if ( Curl_compareheader(v124, "Connection:", "keep-alive") )
                          {
                            if ( (v161 & 1) != 0 )
                              *v330 = v161 & 0xFFFFFFFE;
                            Curl_infof(data, "HTTP/1.0 connection set to keep alive!\n");
                            goto LABEL_394;
                          }
                        }
                        if ( Curl_compareheader(v124, "Connection:", "close") )
                        {
                          v123 = v329;
                          if ( (v329->handler->flags & 0x200) == 0 && (*v330 & 1) != 1 )
                            *v330 = *v330 & 0xFFFFFFFE | 1;
                          goto LABEL_418;
                        }
                        v163 = 84;
                        if ( v138 )
                        {
                          v164 = 0;
                          v165 = v138;
                          while ( 1 )
                          {
                            v166 = v164;
                            v167 = v163 - 97;
                            v168 = v163 - 32;
                            v169 = v163 - 32;
                            if ( (unsigned __int8)(v163 - 97) >= 0x1Au )
                              v169 = v163;
                            v170 = v165 - 97;
                            v171 = v165 - 32;
                            v172 = v165 - 32;
                            if ( (unsigned __int8)(v165 - 97) >= 0x1Au )
                              v172 = v165;
                            if ( v169 != v172 )
                              goto LABEL_413;
                            v163 = aTransferEncodi_1[v166 + 1];
                            if ( !v163 )
                              break;
                            v165 = v124[v166 + 1];
                            v164 = v166 + 1;
                            if ( !v165 )
                              goto LABEL_411;
                          }
                          v163 = 0;
LABEL_411:
                          v173 = &v124[v166 + 1];
                          if ( v166 == 17 )
                            goto LABEL_416;
                        }
                        else
                        {
                          v173 = v124;
                        }
                        v165 = *v173;
                        v167 = v163 - 97;
                        v168 = v163 - 32;
                        v170 = *v173 - 97;
                        v171 = *v173 - 32;
LABEL_413:
                        if ( v167 < 0x1Au )
                        {
                          if ( v170 < 0x1Au )
                          {
LABEL_415:
                            if ( v168 == v171 )
                            {
LABEL_416:
                              v174 = v124 + 18;
                              v175 = 1;
                              goto LABEL_417;
                            }
LABEL_434:
                            v183 = 67;
                            if ( v138 )
                            {
                              v184 = 0;
                              v185 = v138;
                              while ( 1 )
                              {
                                v186 = v184;
                                v187 = v183 - 97;
                                v188 = v183 - 32;
                                v189 = v183 - 32;
                                if ( (unsigned __int8)(v183 - 97) >= 0x1Au )
                                  v189 = v183;
                                v190 = v185 - 97;
                                v191 = v185 - 32;
                                v192 = v185 - 32;
                                if ( (unsigned __int8)(v185 - 97) >= 0x1Au )
                                  v192 = v185;
                                if ( v189 != v192 )
                                  goto LABEL_448;
                                v183 = aContentEncodin_0[v186 + 1];
                                if ( !v183 )
                                  break;
                                v185 = v124[v186 + 1];
                                v184 = v186 + 1;
                                if ( !v185 )
                                  goto LABEL_446;
                              }
                              v183 = 0;
LABEL_446:
                              v193 = &v124[v186 + 1];
                              if ( v186 == 16 )
                                goto LABEL_454;
                            }
                            else
                            {
                              v193 = v124;
                            }
                            v185 = *v193;
                            v187 = v183 - 97;
                            v188 = v183 - 32;
                            v190 = *v193 - 97;
                            v191 = *v193 - 32;
LABEL_448:
                            if ( v187 < 0x1Au )
                            {
                              if ( v190 < 0x1Au )
                              {
LABEL_450:
                                if ( v188 != v191 )
                                  goto LABEL_456;
                                goto LABEL_454;
                              }
                            }
                            else
                            {
                              v188 = v183;
                              if ( v190 < 0x1Au )
                                goto LABEL_450;
                            }
                            if ( v188 != v185 )
                              goto LABEL_456;
LABEL_454:
                            if ( data->set.str[9] )
                            {
                              v174 = v124 + 17;
                              v175 = 0;
LABEL_417:
                              v123 = v329;
                              v66 = Curl_build_unencoding_stack(v329, v174, v175);
                              if ( v66 == CURLE_OK )
                                goto LABEL_418;
                              return v66;
                            }
LABEL_456:
                            v194 = 67;
                            if ( v138 )
                            {
                              v195 = 0;
                              v196 = v138;
                              while ( 1 )
                              {
                                v197 = v195;
                                v198 = v194 - 97;
                                v199 = v194 - 32;
                                v200 = v194 - 32;
                                if ( (unsigned __int8)(v194 - 97) >= 0x1Au )
                                  v200 = v194;
                                v201 = v196 - 97;
                                v202 = v196 - 32;
                                v203 = v196 - 32;
                                if ( (unsigned __int8)(v196 - 97) >= 0x1Au )
                                  v203 = v196;
                                if ( v200 != v203 )
                                  goto LABEL_470;
                                v194 = aContentRange_0[v197 + 1];
                                if ( !v194 )
                                  break;
                                v196 = v124[v197 + 1];
                                v195 = v197 + 1;
                                if ( !v196 )
                                  goto LABEL_468;
                              }
                              v194 = 0;
LABEL_468:
                              v204 = &v124[v197 + 1];
                              if ( v197 == 13 )
                                goto LABEL_473;
                            }
                            else
                            {
                              v204 = v124;
                            }
                            v196 = *v204;
                            v198 = v194 - 97;
                            v199 = v194 - 32;
                            v201 = *v204 - 97;
                            v202 = v196 - 32;
LABEL_470:
                            if ( v198 < 0x1Au )
                            {
                              if ( v201 < 0x1Au )
                              {
LABEL_472:
                                if ( v199 == v202 )
                                {
LABEL_473:
                                  v205 = v124[14];
                                  v123 = v329;
                                  if ( !v205 )
                                    goto LABEL_494;
                                  v206 = v124 + 14;
                                  while ( (v205 & 0x80u) != 0 || v205 != 42 && (unsigned __int64)v205 - 48 >= 0xA )
                                  {
                                    v205 = *++v206;
                                    if ( !v205 )
                                      goto LABEL_494;
                                  }
                                  if ( (unsigned __int64)v205 - 48 <= 9 )
                                  {
                                    v219 = __errno_location();
                                    *v219 = 0;
                                    data->req.offset = 0;
                                    v220 = *v206;
                                    if ( *v206 )
                                    {
                                      while ( v220 >= 0 )
                                      {
                                        if ( (ascii[(unsigned __int8)v220] & 8) == 0 )
                                        {
                                          if ( v220 == 45 )
                                            goto LABEL_418;
                                          break;
                                        }
                                        v220 = *++v206;
                                        if ( !v220 )
                                          break;
                                      }
                                    }
                                    v221 = strtol(v206, &endptr, 10);
                                    if ( *v219 != 34 && v206 != endptr )
                                    {
                                      data->req.offset = v221;
                                      if ( data->state.resume_from == v221 )
                                        *((_BYTE *)&data->req + 1392) |= 2u;
                                    }
                                  }
                                  else
                                  {
LABEL_494:
                                    data->state.resume_from = 0;
                                  }
LABEL_418:
                                  v176 = 3 - ((*((_QWORD *)&data->set + 279) & 0x200000LL) == 0);
                                  if ( (*((_QWORD *)&data->set + 279) & 0x4000000) != 0 )
                                  {
                                    v177 = data->req.hbuflen;
                                    v178 = data->req.p;
                                    fdebug = data->set.fdebug;
                                    if ( fdebug )
                                    {
                                      multi_easy = data->multi_easy;
                                      if ( multi_easy || (multi_easy = data->multi) != 0 )
                                        multi_easy->in_callback = 1;
                                      fdebug(data, CURLINFO_HEADER_IN, v178, v177, data->set.debugdata);
                                      multi = data->multi_easy;
                                      if ( multi || (multi = data->multi) != 0 )
                                        multi->in_callback = 0;
                                    }
                                    else
                                    {
                                      fwrite(&byte_5F4AB0[3], 2u, 1u, data->set.err);
                                      fwrite(v178, v177, 1u, data->set.err);
                                    }
                                  }
                                  v66 = Curl_client_write(v123, v176, data->req.p, data->req.hbuflen);
                                  if ( v66 == CURLE_OK )
                                  {
                                    v182 = data->req.hbuflen;
                                    data->info.header_size += v182;
                                    data->req.headerbytecount += v182;
                                    goto LABEL_429;
                                  }
                                  return v66;
                                }
LABEL_482:
                                cookies = data->cookies;
                                if ( !cookies )
                                  goto LABEL_517;
                                v208 = 83;
                                if ( v138 )
                                {
                                  v209 = 0;
                                  v210 = v138;
                                  while ( 1 )
                                  {
                                    v211 = v209;
                                    v212 = v208 - 97;
                                    v213 = v208 - 32;
                                    v214 = v208 - 32;
                                    if ( (unsigned __int8)(v208 - 97) >= 0x1Au )
                                      v214 = v208;
                                    v215 = v210 - 97;
                                    v216 = v210 - 32;
                                    v217 = v210 - 32;
                                    if ( (unsigned __int8)(v210 - 97) >= 0x1Au )
                                      v217 = v210;
                                    if ( v214 != v217 )
                                      goto LABEL_508;
                                    v208 = aSetCookie[v211 + 1];
                                    if ( !v208 )
                                      break;
                                    v210 = v124[v211 + 1];
                                    v209 = v211 + 1;
                                    if ( !v210 )
                                      goto LABEL_506;
                                  }
                                  v208 = 0;
LABEL_506:
                                  v218 = &v124[v211 + 1];
                                  if ( v211 == 10 )
                                    goto LABEL_511;
                                }
                                else
                                {
                                  v218 = v124;
                                }
                                v210 = *v218;
                                v212 = v208 - 97;
                                v213 = v208 - 32;
                                v215 = *v218 - 97;
                                v216 = v210 - 32;
LABEL_508:
                                if ( v212 < 0x1Au )
                                {
                                  if ( v215 < 0x1Au )
                                  {
LABEL_510:
                                    if ( v213 == v216 )
                                    {
LABEL_511:
                                      share = data->share;
                                      if ( share )
                                      {
                                        v123 = v329;
                                        if ( (share->specifier & 4) != 0 )
                                        {
                                          lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
                                          if ( lockfunc )
                                          {
                                            lockfunc(data, 2, 2, share->clientdata);
                                            cookies = data->cookies;
                                            v124 = data->req.p;
                                          }
                                        }
                                      }
                                      else
                                      {
                                        v123 = v329;
                                      }
                                      v234 = v124 + 11;
                                      cookiehost = v123->allocptr.cookiehost;
                                      if ( !cookiehost )
                                        cookiehost = v123->host.name;
                                      Curl_cookie_add(
                                        data,
                                        cookies,
                                        1,
                                        0,
                                        v234,
                                        cookiehost,
                                        data->state.up.path,
                                        (v123->handler->protocol & 2) >> 1);
                                      v236 = data->share;
                                      if ( v236 )
                                      {
                                        if ( (v236->specifier & 4) != 0 )
                                        {
                                          unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v236->unlockfunc;
                                          if ( unlockfunc )
                                            unlockfunc(data, 2, v236->clientdata);
                                        }
                                      }
                                      goto LABEL_418;
                                    }
LABEL_517:
                                    LOBYTE(cookies) = 76;
                                    if ( v138 )
                                    {
                                      v224 = 0;
                                      v225 = v138;
                                      while ( 1 )
                                      {
                                        v226 = v224;
                                        v227 = (_BYTE)cookies - 97;
                                        v228 = (_BYTE)cookies - 32;
                                        v229 = (_BYTE)cookies - 32;
                                        if ( (unsigned __int8)((_BYTE)cookies - 97) >= 0x1Au )
                                          v229 = (char)cookies;
                                        v230 = v225 - 97;
                                        v231 = v225 - 32;
                                        v232 = v225 - 32;
                                        if ( (unsigned __int8)(v225 - 97) >= 0x1Au )
                                          v232 = v225;
                                        if ( v229 != v232 )
                                          goto LABEL_538;
                                        cookies = (CookieInfo *)(unsigned __int8)aLastModified[v226 + 1];
                                        if ( !(_BYTE)cookies )
                                          break;
                                        v225 = v124[v226 + 1];
                                        v224 = v226 + 1;
                                        if ( !v225 )
                                          goto LABEL_536;
                                      }
                                      cookies = 0;
LABEL_536:
                                      v233 = &v124[v226 + 1];
                                      if ( v226 == 13 )
                                        goto LABEL_544;
                                    }
                                    else
                                    {
                                      v233 = v124;
                                    }
                                    v225 = *v233;
                                    v227 = (_BYTE)cookies - 97;
                                    v228 = (_BYTE)cookies - 32;
                                    v230 = *v233 - 97;
                                    v231 = v225 - 32;
LABEL_538:
                                    if ( v227 < 0x1Au )
                                    {
                                      if ( v230 < 0x1Au )
                                      {
LABEL_540:
                                        if ( v228 != v231 )
                                          goto LABEL_546;
                                        goto LABEL_544;
                                      }
                                    }
                                    else
                                    {
                                      v228 = (char)cookies;
                                      if ( v230 < 0x1Au )
                                        goto LABEL_540;
                                    }
                                    if ( v228 != v225 )
                                      goto LABEL_546;
LABEL_544:
                                    if ( data->set.timecondition || (*((_BYTE *)&data->set + 2233) & 2) != 0 )
                                    {
                                      time(0);
                                      v248 = curl_getdate((const char *)data->req.p + 14, (const time_t *)cookies);
                                      data->req.timeofdoc = v248;
                                      v123 = v329;
                                      if ( (*((_BYTE *)&data->set + 2233) & 2) != 0 )
                                        data->info.filetime = v248;
                                      goto LABEL_418;
                                    }
LABEL_546:
                                    v238 = 87;
                                    if ( v138 )
                                    {
                                      v239 = 0;
                                      v240 = v138;
                                      while ( 1 )
                                      {
                                        v241 = v239;
                                        v242 = v238 - 97;
                                        v243 = v238 - 32;
                                        v244 = v238 - 32;
                                        if ( (unsigned __int8)(v238 - 97) >= 0x1Au )
                                          v244 = v238;
                                        v245 = v240 - 97;
                                        v246 = v240 - 32;
                                        v247 = v240 - 32;
                                        if ( (unsigned __int8)(v240 - 97) >= 0x1Au )
                                          v247 = v240;
                                        if ( v244 != v247 )
                                          goto LABEL_563;
                                        v238 = aWwwAuthenticat_0[v241 + 1];
                                        if ( !v238 )
                                          break;
                                        v240 = v124[v241 + 1];
                                        v239 = v241 + 1;
                                        if ( !v240 )
                                          goto LABEL_561;
                                      }
                                      v238 = 0;
LABEL_561:
                                      v249 = &v124[v241 + 1];
                                      if ( v241 == 16 )
                                        goto LABEL_569;
                                    }
                                    else
                                    {
                                      v249 = v124;
                                    }
                                    v240 = *v249;
                                    v242 = v238 - 97;
                                    v243 = v238 - 32;
                                    v245 = *v249 - 97;
                                    v246 = v240 - 32;
LABEL_563:
                                    if ( v242 < 0x1Au )
                                    {
                                      if ( v245 < 0x1Au )
                                      {
LABEL_565:
                                        if ( v243 != v246 )
                                          goto LABEL_570;
                                        goto LABEL_569;
                                      }
                                    }
                                    else
                                    {
                                      v243 = v238;
                                      if ( v245 < 0x1Au )
                                        goto LABEL_565;
                                    }
                                    if ( v243 != v240 )
                                      goto LABEL_570;
LABEL_569:
                                    v250 = 401;
                                    if ( *p_httpcode == 401 )
                                      goto LABEL_593;
LABEL_570:
                                    v251 = 80;
                                    if ( v138 )
                                    {
                                      v252 = 0;
                                      v253 = v138;
                                      while ( 1 )
                                      {
                                        v254 = v252;
                                        v255 = v251 - 97;
                                        v256 = v251 - 32;
                                        v257 = v251 - 32;
                                        if ( (unsigned __int8)(v251 - 97) >= 0x1Au )
                                          v257 = v251;
                                        v258 = v253 - 97;
                                        v259 = v253 - 32;
                                        v260 = v253 - 32;
                                        if ( (unsigned __int8)(v253 - 97) >= 0x1Au )
                                          v260 = v253;
                                        if ( v257 != v260 )
                                          goto LABEL_586;
                                        v251 = aProxyAuthentic[v254 + 1];
                                        if ( !v251 )
                                          break;
                                        v253 = v124[v254 + 1];
                                        v252 = v254 + 1;
                                        if ( !v253 )
                                          goto LABEL_584;
                                      }
                                      v251 = 0;
LABEL_584:
                                      v261 = &v124[v254 + 1];
                                      if ( v254 == 18 )
                                        goto LABEL_592;
                                    }
                                    else
                                    {
                                      v261 = v124;
                                    }
                                    v253 = *v261;
                                    v255 = v251 - 97;
                                    v256 = v251 - 32;
                                    v258 = *v261 - 97;
                                    v259 = v253 - 32;
LABEL_586:
                                    if ( v255 < 0x1Au )
                                    {
                                      if ( v258 < 0x1Au )
                                      {
LABEL_588:
                                        if ( v256 != v259 )
                                        {
LABEL_595:
                                          if ( (unsigned int)(*p_httpcode - 300) > 0x63 )
                                            goto LABEL_646;
                                          if ( v138 )
                                          {
                                            v263 = v138 - 97;
                                            v264 = v138 - 32;
                                            v265 = v138 - 32;
                                            if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                              v265 = v138;
                                            v266 = 76;
                                            if ( v265 != 76 )
                                              goto LABEL_642;
                                            v138 = v124[1];
                                            if ( v138 )
                                            {
                                              v263 = v138 - 97;
                                              v264 = v138 - 32;
                                              v267 = v138 - 32;
                                              if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                                v267 = v124[1];
                                              v266 = 79;
                                              if ( v267 != 79 )
                                                goto LABEL_642;
                                              v138 = v124[2];
                                              if ( !v138 )
                                              {
                                                v275 = v124 + 2;
                                                v266 = 67;
                                                goto LABEL_641;
                                              }
                                              v263 = v138 - 97;
                                              v264 = v138 - 32;
                                              v268 = v138 - 32;
                                              if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                                v268 = v124[2];
                                              v266 = 67;
                                              if ( v268 != 67 )
                                                goto LABEL_642;
                                              v138 = v124[3];
                                              if ( !v138 )
                                              {
                                                v275 = v124 + 3;
                                                v266 = 65;
                                                goto LABEL_641;
                                              }
                                              v263 = v138 - 97;
                                              v264 = v138 - 32;
                                              v269 = v138 - 32;
                                              if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                                v269 = v124[3];
                                              v266 = 65;
                                              if ( v269 != 65 )
                                                goto LABEL_642;
                                              v138 = v124[4];
                                              if ( !v138 )
                                              {
                                                v275 = v124 + 4;
                                                v266 = 84;
                                                goto LABEL_641;
                                              }
                                              v263 = v138 - 97;
                                              v264 = v138 - 32;
                                              v270 = v138 - 32;
                                              if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                                v270 = v124[4];
                                              v266 = 84;
                                              if ( v270 != 84 )
                                                goto LABEL_642;
                                              v138 = v124[5];
                                              if ( !v138 )
                                              {
                                                v275 = v124 + 5;
                                                v266 = 73;
                                                goto LABEL_641;
                                              }
                                              v263 = v138 - 97;
                                              v264 = v138 - 32;
                                              v271 = v138 - 32;
                                              if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                                v271 = v124[5];
                                              v266 = 73;
                                              if ( v271 != 73 )
                                                goto LABEL_642;
                                              v138 = v124[6];
                                              if ( v138 )
                                              {
                                                v263 = v138 - 97;
                                                v264 = v138 - 32;
                                                v272 = v138 - 32;
                                                if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                                  v272 = v124[6];
                                                v266 = 79;
                                                if ( v272 != 79 )
                                                  goto LABEL_642;
                                                v138 = v124[7];
                                                if ( v138 )
                                                {
                                                  v263 = v138 - 97;
                                                  v264 = v138 - 32;
                                                  v273 = v138 - 32;
                                                  if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                                    v273 = v124[7];
                                                  v266 = 78;
                                                  if ( v273 == 78 )
                                                  {
                                                    v138 = v124[8];
                                                    if ( v138 )
                                                    {
                                                      v263 = v138 - 97;
                                                      v264 = v138 - 32;
                                                      v274 = v138 - 32;
                                                      if ( (unsigned __int8)(v138 - 97) >= 0x1Au )
                                                        v274 = v124[8];
                                                      v266 = 58;
                                                      if ( v274 == 58 )
                                                      {
LABEL_645:
                                                        if ( !data->req.location )
                                                        {
                                                          v276 = Curl_copy_header_value(v124);
                                                          v327 = CURLE_OUT_OF_MEMORY;
                                                          if ( !v276 )
                                                            return v327;
                                                          if ( !*v276 )
                                                          {
                                                            Curl_cfree(v276);
                                                            v123 = v329;
                                                            goto LABEL_418;
                                                          }
                                                          data->req.location = v276;
                                                          v123 = v329;
                                                          if ( (*((_BYTE *)&data->set + 2234) & 4) != 0 )
                                                          {
                                                            v277 = Curl_cstrdup(v276);
                                                            data->req.newurl = v277;
                                                            if ( !v277 )
                                                              return v327;
                                                            v123 = v329;
                                                            v66 = http_perhapsrewind(v329);
                                                            if ( v66 )
                                                              return v66;
                                                          }
                                                          goto LABEL_418;
                                                        }
                                                        goto LABEL_646;
                                                      }
                                                      goto LABEL_642;
                                                    }
                                                    v275 = v124 + 8;
                                                    v266 = 58;
                                                    goto LABEL_641;
                                                  }
LABEL_642:
                                                  if ( v263 >= 0x1Au )
                                                    v264 = v138;
                                                  if ( v266 == v264 )
                                                    goto LABEL_645;
LABEL_646:
                                                  v123 = v329;
                                                  if ( (v329->handler->protocol & 0x40000) != 0 )
                                                    return CURLE_NOT_BUILT_IN;
                                                  goto LABEL_418;
                                                }
                                                v275 = v124 + 7;
                                                v266 = 78;
LABEL_641:
                                                v138 = *v275;
                                                v263 = *v275 - 97;
                                                v264 = v138 - 32;
                                                goto LABEL_642;
                                              }
                                              v275 = v124 + 6;
                                            }
                                            else
                                            {
                                              v275 = v124 + 1;
                                            }
                                            v266 = 79;
                                            goto LABEL_641;
                                          }
                                          v266 = 76;
                                          v275 = v124;
                                          goto LABEL_641;
                                        }
                                        goto LABEL_592;
                                      }
                                    }
                                    else
                                    {
                                      v256 = v251;
                                      if ( v258 < 0x1Au )
                                        goto LABEL_588;
                                    }
                                    if ( v256 != v253 )
                                      goto LABEL_595;
LABEL_592:
                                    v250 = 407;
                                    if ( *p_httpcode != 407 )
                                      goto LABEL_595;
LABEL_593:
                                    v262 = Curl_copy_header_value(v124);
                                    if ( !v262 )
                                      return CURLE_OUT_OF_MEMORY;
                                    v159 = v262;
                                    v123 = v329;
                                    Curl_http_input_auth(v329, v250 == 407, v262);
LABEL_377:
                                    Curl_cfree(v159);
                                    goto LABEL_418;
                                  }
                                }
                                else
                                {
                                  v213 = v208;
                                  if ( v215 < 0x1Au )
                                    goto LABEL_510;
                                }
                                if ( v213 == v210 )
                                  goto LABEL_511;
                                goto LABEL_517;
                              }
                            }
                            else
                            {
                              v199 = v194;
                              if ( v201 < 0x1Au )
                                goto LABEL_472;
                            }
                            if ( v199 == v196 )
                              goto LABEL_473;
                            goto LABEL_482;
                          }
                        }
                        else
                        {
                          v168 = v163;
                          if ( v170 < 0x1Au )
                            goto LABEL_415;
                        }
                        if ( v168 == v165 )
                          goto LABEL_416;
                        goto LABEL_434;
                      }
                      v151 = v124 + 6;
                      v142 = 58;
                    }
                    else
                    {
                      v151 = v124 + 5;
                      v142 = 82;
                    }
LABEL_368:
                    v143 = *v151;
                    v139 = v143 - 97;
                    v140 = v143 - 32;
                    goto LABEL_369;
                  }
                  v151 = v124 + 4;
                }
                else
                {
                  v151 = v124 + 1;
                }
                v142 = 69;
                goto LABEL_368;
              }
              v142 = 83;
              v151 = data->req.p;
              goto LABEL_368;
            }
          }
          else
          {
            v115 = v109;
            if ( v117 < 0x1Au )
              goto LABEL_253;
          }
          if ( v115 != v113 )
            goto LABEL_262;
        }
LABEL_254:
        v120 = __errno_location();
        *v120 = 0;
        v121 = v108[15];
        v122 = v108 + 15;
        if ( v121 )
        {
          v123 = v329;
          while ( 1 )
          {
            if ( v121 < 0 )
              goto LABEL_325;
            if ( (ascii[(unsigned __int8)v121] & 8) == 0 )
              break;
            v121 = *++v122;
            if ( !v121 )
              goto LABEL_325;
          }
          if ( v121 == 45 )
            goto LABEL_776;
        }
        else
        {
          v123 = v329;
        }
LABEL_325:
        v152 = strtol(v122, &endptr, 10);
        if ( *v120 == 34 )
        {
          if ( !data->set.max_filesize )
          {
            if ( (v123->handler->flags & 0x200) == 0 && (*v330 & 1) != 1 )
              *v330 = *v330 & 0xFFFFFFFE | 1;
            Curl_infof(data, "Overflow Content-Length: value!\n");
            goto LABEL_418;
          }
LABEL_775:
          Curl_failf(data, "Maximum file size exceeded");
          return CURLE_FILESIZE_EXCEEDED;
        }
        if ( v122 != endptr )
        {
          max_filesize = data->set.max_filesize;
          if ( !max_filesize || v152 <= max_filesize )
          {
            data->req.size = v152;
            data->req.maxdownload = v152;
            if ( v152 < 0 )
            {
              data->progress.size_dl = 0;
              LOBYTE(data->progress.flags) &= ~0x40u;
            }
            else
            {
              data->progress.size_dl = v152;
              LOBYTE(data->progress.flags) |= 0x40u;
            }
            goto LABEL_418;
          }
          goto LABEL_775;
        }
LABEL_776:
        Curl_failf(data, "Invalid Content-Length: value");
        return CURLE_WEIRD_SERVER_REPLY;
      }
      if ( httpcode == 407 )
      {
        if ( (*((_BYTE *)v330 + 1) & 1) != 0 )
          goto LABEL_228;
      }
      else if ( httpcode == 401 && *(char *)v330 < 0 )
      {
        goto LABEL_228;
      }
      v319 = data->req.p;
      if ( !strncmp(v319, "HTTP", 4u) )
      {
        v321 = strchr(v319, 32);
        if ( v321 )
        {
          if ( v321[1] )
          {
            v322 = v321 + 1;
            v323 = strchr(v321 + 1, 13);
            if ( v323 )
            {
              v324 = v323;
              v325 = 13;
LABEL_783:
              *v324 = 0;
              Curl_failf(data, "The requested URL returned error: %s", v322);
              *v324 = v325;
              return CURLE_HTTP_RETURNED_ERROR;
            }
            v326 = strchr(v322, 10);
            if ( v326 )
            {
              v324 = v326;
              v325 = 10;
              goto LABEL_783;
            }
          }
        }
      }
      Curl_failf(data, "The requested URL returned error: %d", (unsigned int)httpcode);
      return CURLE_HTTP_RETURNED_ERROR;
    }
    v23 = v21 + 1;
    data->req.p = v21 + 1;
    v24 = v329;
    if ( v21[1] == 10 )
      goto LABEL_42;
LABEL_43:
    v40 = *p_httpcode;
    if ( (unsigned int)(*p_httpcode - 100) > 0x63 )
    {
      v43 = *((_WORD *)&data->req + 696);
      *((_WORD *)&data->req + 696) = v43 & 0xFFFE;
      if ( (v43 & 0x20) == 0
        && data->req.size == -1
        && (*(_BYTE *)v330 & 1) == 0
        && *p_httpversion == 11
        && (v24->handler->protocol & 0x40000) == 0
        && data->set.httpreq != HTTPREQ_HEAD )
      {
        Curl_infof(data, "no chunk, no close, no size. Assume close to signal end\n");
        if ( (v24->handler->flags & 0x200) == 0 && (*v330 & 1) != 1 )
          *v330 = *v330 & 0xFFFFFFFE | 1;
      }
      goto LABEL_111;
    }
    if ( v40 == 101 )
    {
      if ( data->req.upgr101 != upgrade101::UPGR101_REQUESTED )
      {
        *((_BYTE *)&data->req + 1392) &= ~1u;
        goto LABEL_111;
      }
      Curl_infof(data, "Received 101\n");
      data->req.upgr101 = upgrade101::UPGR101_RECEIVED;
      *((_BYTE *)&data->req + 1392) |= 1u;
      data->req.headerline = 0;
      return CURLE_UNSUPPORTED_PROTOCOL;
    }
    if ( v40 == 100 )
    {
      *((_BYTE *)&data->req + 1392) |= 1u;
      data->req.headerline = 0;
      if ( data->req.exp100 )
      {
        data->req.exp100 = expect100::EXP100_SEND_DATA;
        LOBYTE(data->req.keepon) |= 2u;
        head = data->state.timeoutlist.head;
        if ( head )
        {
          v42 = data->state.timeoutlist.head;
          while ( *((_DWORD *)v42->ptr + 10) )
          {
            v42 = v42->next;
            if ( !v42 )
              goto LABEL_111;
          }
          size = data->state.timeoutlist.size;
          if ( size )
          {
            if ( head == v42 )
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
              prev = v42->prev;
              v87 = v42->next;
              p_next = &v42->next;
              if ( prev )
              {
                prev->next = v87;
                v87 = *p_next;
                if ( *p_next )
                  goto LABEL_168;
LABEL_343:
                data->state.timeoutlist.tail = prev;
              }
              else
              {
                data->state.timeoutlist.head = v87;
                if ( !v87 )
                  goto LABEL_343;
LABEL_168:
                v87->prev = prev;
              }
            }
            *(_OWORD *)&v42->ptr = 0;
            *p_next = 0;
            data->state.timeoutlist.size = size - 1;
            dtor = data->state.timeoutlist.dtor;
            if ( dtor )
              ((void (__fastcall *)(_QWORD))dtor)(0);
          }
        }
      }
    }
    else
    {
      *((_BYTE *)&data->req + 1392) |= 1u;
      data->req.headerline = 0;
    }
LABEL_111:
    v62 = v24->data;
    v63 = v24->data->req.httpcode;
    if ( v63 >= 400 && (*((_QWORD *)&v62->set + 279) & 0x10000LL) != 0 )
    {
      if ( v63 == 407 )
      {
        if ( (*((_BYTE *)v330 + 1) & 1) == 0 )
          goto LABEL_670;
      }
      else if ( v63 != 401 || *(char *)v330 >= 0 )
      {
LABEL_670:
        Curl_failf(data, "The requested URL returned error: %d", (unsigned int)data->req.httpcode);
        return CURLE_HTTP_RETURNED_ERROR;
      }
      if ( (*((_BYTE *)&v62->state + 1196) & 0x20) != 0 )
        goto LABEL_670;
    }
    v64 = data->state.headerbuff;
    v65 = data->req.p - v64;
    v66 = Curl_client_write(v24, 3 - ((*((_QWORD *)&data->set + 279) & 0x200000LL) == 0), v64, v65);
    if ( v66 )
      return v66;
    data->info.header_size += v65;
    v67 = v65 + data->req.headerbytecount;
    data->req.headerbytecount = v67;
    if ( (unsigned int)(data->req.httpcode - 100) >= 0x64 )
      v67 = 0;
    data->req.deductheadercount = v67;
    v66 = Curl_http_auth_act(v24);
    if ( v66 )
      return v66;
    if ( *p_httpcode >= 300 )
    {
      if ( (*v330 & 0x18001) == 0 && (unsigned int)(data->set.httpreq - 2) <= 3 )
      {
        v68 = data->state.timeoutlist.head;
        if ( v68 )
        {
          v69 = data->state.timeoutlist.head;
          while ( *((_DWORD *)v69->ptr + 10) )
          {
            v69 = v69->next;
            if ( !v69 )
              goto LABEL_354;
          }
          v89 = data->state.timeoutlist.size;
          if ( v89 )
          {
            if ( v68 == v69 )
            {
              v155 = v68->next;
              v92 = &v68->next;
              data->state.timeoutlist.head = v155;
              if ( v155 )
                v155->prev = 0;
              else
                data->state.timeoutlist.tail = 0;
            }
            else
            {
              v90 = v69->prev;
              v91 = v69->next;
              v92 = &v69->next;
              if ( v90 )
              {
                v90->next = v91;
                v91 = *v92;
                if ( *v92 )
                  goto LABEL_173;
LABEL_347:
                data->state.timeoutlist.tail = v90;
              }
              else
              {
                data->state.timeoutlist.head = v91;
                if ( !v91 )
                  goto LABEL_347;
LABEL_173:
                v91->prev = v90;
              }
            }
            *(_OWORD *)&v69->ptr = 0;
            *v92 = 0;
            data->state.timeoutlist.size = v89 - 1;
            v157 = data->state.timeoutlist.dtor;
            if ( v157 )
              ((void (__fastcall *)(_QWORD))v157)(0);
          }
        }
LABEL_354:
        if ( (*((_BYTE *)&data->req + 1392) & 4) == 0 )
        {
          if ( (*((_BYTE *)&data->set + 2234) & 2) != 0 )
          {
            Curl_infof(data, "HTTP error before end of send, keep sending\n");
            if ( data->req.exp100 )
            {
              data->req.exp100 = expect100::EXP100_SEND_DATA;
              LOBYTE(data->req.keepon) |= 2u;
            }
          }
          else
          {
            Curl_infof(data, "HTTP error before end of send, stop sending\n");
            if ( (v24->handler->flags & 0x200) == 0 && (*v330 & 1) != 1 )
              *v330 = *v330 & 0xFFFFFFFE | 1;
            *((_BYTE *)&data->req + 1392) |= 4u;
            LOBYTE(data->req.keepon) &= ~2u;
            if ( (*((_BYTE *)&data->state + 1197) & 1) != 0 )
              data->req.exp100 = expect100::EXP100_FAILED;
          }
        }
      }
      if ( (*((_BYTE *)v330 + 2) & 1) != 0 )
      {
        Curl_infof(data, "Keep sending data to get tossed away!\n");
        LOBYTE(data->req.keepon) |= 2u;
      }
    }
    v158 = *((_WORD *)&data->req + 696);
    if ( (v158 & 1) == 0 )
    {
      if ( (*((_BYTE *)&data->set + 2235) & 1) != 0 )
      {
        v298 = v338;
        *v338 = 1;
      }
      else
      {
        v298 = v338;
        if ( (v158 & 0x20) != 0 )
          *(_OWORD *)&p_req->size = -1;
      }
      v312 = p_req->size;
      if ( p_req->size == -1 )
      {
        if ( data->req.maxdownload )
          goto LABEL_757;
      }
      else
      {
        if ( v312 < 0 )
        {
          data->progress.size_dl = 0;
          v313 = data->progress.flags & 0xFFFFFFBF;
        }
        else
        {
          data->progress.size_dl = v312;
          v313 = data->progress.flags | 0x40;
        }
        data->progress.flags = v313;
        data->req.maxdownload = v312;
        if ( v312 )
        {
LABEL_757:
          if ( *v298 )
LABEL_758:
            LOBYTE(data->req.keepon) &= ~1u;
          v327 = CURLE_OK;
          if ( (*((_BYTE *)&data->set + 2235) & 4) != 0 )
          {
            str_start = data->req.str_start;
            v316 = data->set.fdebug;
            if ( v316 )
            {
              v317 = data->multi_easy;
              if ( v317 || (v317 = data->multi) != 0 )
                v317->in_callback = 1;
              v316(data, CURLINFO_HEADER_IN, str_start, v65, data->set.debugdata);
              v318 = data->multi_easy;
              if ( v318 || (v318 = data->multi) != 0 )
                v318->in_callback = 0;
            }
            else
            {
              fwrite(&byte_5F4AB0[3], 2u, 1u, data->set.err);
              fwrite(str_start, v65, 1u, data->set.err);
            }
          }
          return v327;
        }
      }
      *v298 = 1;
      goto LABEL_758;
    }
LABEL_429:
    data->req.hbufp = data->state.headerbuff;
    data->req.hbuflen = 0;
    str = data->req.str;
    if ( !*str )
      return CURLE_OK;
    v10 = v336;
    v6 = *v336;
    data->req.str_start = str;
    v9 = (char *)memchr(str, 10, v6);
    data->req.end_ptr = v9;
  }
  while ( v9 );
LABEL_658:
  v13 = v6 + data->req.hbuflen;
  if ( v13 >= 0x19001 )
    goto LABEL_659;
  v278 = data->state.headersize;
  if ( v13 < v278 )
  {
    v279 = data->req.hbufp;
    goto LABEL_667;
  }
  v280 = 2 * v278;
  if ( (3 * v13) >> 1 > v280 )
    v280 = (3 * v13) >> 1;
  v281 = data->req.hbufp;
  v282 = data->state.headerbuff;
  v283 = (char *)Curl_crealloc(v282, v280);
  if ( !v283 )
  {
LABEL_669:
    Curl_failf(data, "Failed to alloc memory for big header!");
    return CURLE_OUT_OF_MEMORY;
  }
  data->state.headersize = v280;
  data->state.headerbuff = v283;
  v279 = &v283[v281 - v282];
  data->req.hbufp = v279;
  str = data->req.str_start;
LABEL_667:
  memcpy(v279, str, v6);
  v284 = (size_t)data->req.hbufp;
  data->req.hbufp = (char *)(v284 + v6);
  data->req.hbuflen += v6;
  *(_BYTE *)(v284 + v6) = 0;
  if ( data->req.headerline )
    return CURLE_OK;
  v285 = data->state.headerbuff;
  v286 = data->req.hbuflen;
  v287 = data->set.http200aliases;
  v327 = CURLE_FAILED_INIT;
  p_httpcode = (int *)v285;
  if ( !v287 )
    goto LABEL_700;
  while ( 2 )
  {
    v288 = v287->data;
    v284 = strlen(v287->data);
    if ( v284 >= v286 )
      v284 = v286;
    v289 = *v288;
    if ( *v288 )
    {
      v290 = (char *)(v288 + 1);
      while ( v284 )
      {
        v291 = *v285;
        if ( !*v285 )
          break;
        v292 = v289 - 97;
        v293 = v289 - 32;
        v294 = v289 - 32;
        if ( (unsigned __int8)(v289 - 97) >= 0x1Au )
          v294 = v289;
        v295 = v291 - 97;
        v296 = v291 - 32;
        v297 = v291 - 32;
        if ( (unsigned __int8)(v291 - 97) >= 0x1Au )
          v297 = *v285;
        if ( v294 != v297 )
          goto LABEL_688;
        --v284;
        ++v285;
        v289 = *v290++;
        if ( !v289 )
          goto LABEL_685;
      }
    }
    else
    {
LABEL_685:
      v289 = 0;
    }
    if ( v284 )
    {
      v291 = *v285;
      v292 = v289 - 97;
      v293 = v289 - 32;
      v295 = *v285 - 97;
      v296 = *v285 - 32;
LABEL_688:
      if ( v292 < 0x1Au )
      {
        if ( v295 < 0x1Au )
          goto LABEL_690;
      }
      else
      {
        v293 = v289;
        if ( v295 < 0x1Au )
        {
LABEL_690:
          if ( v293 == v296 )
            break;
LABEL_694:
          v287 = v287->next;
          v285 = (char *)p_httpcode;
          if ( !v287 )
            goto LABEL_700;
          continue;
        }
      }
      if ( v293 == v291 )
        break;
      goto LABEL_694;
    }
    break;
  }
  v327 = CURLE_OK;
  v285 = (char *)p_httpcode;
  if ( v286 > 4 )
    return v327;
LABEL_700:
  v299 = 5;
  if ( v286 < 5 )
    v299 = v286;
  v300 = 72;
  if ( !v299 )
    return CURLE_OK;
  LOBYTE(v284) = *v285;
  v301 = *v285 == 0;
  v302 = v329;
  if ( v301 )
  {
    v306 = p_httpcode;
    v307 = v299;
LABEL_744:
    if ( !v307 )
      return CURLE_OK;
    LOBYTE(v284) = *(_BYTE *)v306;
    v303 = (unsigned int)v284;
    LOBYTE(v303) = v284 - 97;
    v304 = (unsigned int)v284;
    LOBYTE(v304) = v284 - 32;
    goto LABEL_746;
  }
  v303 = (unsigned int)v284;
  LOBYTE(v303) = v284 - 97;
  v304 = (unsigned int)v284;
  LOBYTE(v304) = v284 - 32;
  v305 = v284 - 32;
  if ( (unsigned __int8)(v284 - 97) >= 0x1Au )
    v305 = v284;
  v300 = 72;
  if ( v305 != 72 )
    goto LABEL_746;
  LODWORD(v284) = (_DWORD)p_httpcode;
  v306 = (int *)((char *)p_httpcode + 1);
  v300 = 84;
  v307 = v299 - 1;
  if ( v299 == 1 )
    goto LABEL_744;
  LOBYTE(v284) = *((_BYTE *)p_httpcode + 1);
  if ( !(_BYTE)v284 )
    goto LABEL_744;
  v303 = (unsigned int)v284;
  LOBYTE(v303) = v284 - 97;
  v304 = (unsigned int)v284;
  LOBYTE(v304) = v284 - 32;
  v308 = v284 - 32;
  if ( (unsigned __int8)(v284 - 97) >= 0x1Au )
    v308 = *((_BYTE *)p_httpcode + 1);
  v300 = 84;
  if ( v308 != 84 )
    goto LABEL_746;
  LODWORD(v284) = (_DWORD)p_httpcode;
  v306 = (int *)((char *)p_httpcode + 2);
  v300 = 84;
  v307 = v299 - 2;
  if ( v299 == 2 )
    goto LABEL_744;
  LOBYTE(v284) = *((_BYTE *)p_httpcode + 2);
  if ( !(_BYTE)v284 )
    goto LABEL_744;
  v303 = (unsigned int)v284;
  LOBYTE(v303) = v284 - 97;
  v304 = (unsigned int)v284;
  LOBYTE(v304) = v284 - 32;
  v309 = v284 - 32;
  if ( (unsigned __int8)(v284 - 97) >= 0x1Au )
    v309 = *((_BYTE *)p_httpcode + 2);
  v300 = 84;
  if ( v309 != 84 )
    goto LABEL_746;
  LODWORD(v284) = (_DWORD)p_httpcode;
  v306 = (int *)((char *)p_httpcode + 3);
  v300 = 80;
  v307 = v299 - 3;
  if ( v299 == 3 )
    goto LABEL_744;
  LOBYTE(v284) = *((_BYTE *)p_httpcode + 3);
  if ( !(_BYTE)v284 )
    goto LABEL_744;
  v303 = (unsigned int)v284;
  LOBYTE(v303) = v284 - 97;
  v304 = (unsigned int)v284;
  LOBYTE(v304) = v284 - 32;
  v310 = v284 - 32;
  if ( (unsigned __int8)(v284 - 97) >= 0x1Au )
    v310 = *((_BYTE *)p_httpcode + 3);
  v300 = 80;
  if ( v310 != 80 )
    goto LABEL_746;
  LODWORD(v284) = (_DWORD)p_httpcode;
  v306 = p_httpcode + 1;
  v300 = 47;
  v307 = v299 - 4;
  if ( v299 == 4 )
    goto LABEL_744;
  LOBYTE(v284) = *((_BYTE *)p_httpcode + 4);
  if ( !(_BYTE)v284 )
    goto LABEL_744;
  v303 = (unsigned int)v284;
  LOBYTE(v303) = v284 - 97;
  v304 = (unsigned int)v284;
  LOBYTE(v304) = v284 - 32;
  v311 = v284 - 32;
  if ( (unsigned __int8)(v284 - 97) >= 0x1Au )
    v311 = *((_BYTE *)p_httpcode + 4);
  v300 = 47;
  if ( v311 == 47 )
    return CURLE_OK;
LABEL_746:
  if ( (unsigned __int8)v303 >= 0x1Au )
    v304 = (unsigned int)v284;
  if ( v327 != CURLE_FAILED_INIT || v300 == (_BYTE)v304 )
    return CURLE_OK;
  *((_BYTE *)&data->req + 1392) &= ~1u;
  data->req.badheader = HEADER_ALLBAD;
  if ( (v302->handler->flags & 0x200) == 0 )
  {
    v304 = *v330;
    v303 = *v330 & 1;
    if ( (_DWORD)v303 != 1 )
    {
      v304 = v304 & 0xFFFFFFFE | 1;
      *v330 = v304;
    }
  }
  v327 = CURLE_OK;
  if ( (*((_BYTE *)&data->set + 2239) & 4) == 0 )
  {
LABEL_754:
    Curl_failf(data, "Received HTTP/0.9 when not allowed\n", v303, v304);
    return CURLE_UNSUPPORTED_PROTOCOL;
  }
  return v327;
}


