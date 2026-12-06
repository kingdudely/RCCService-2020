// Address: 0x271a7a0 | Name: Curl_doh
Curl_addrinfo *__fastcall Curl_doh(connectdata *conn, const char *hostname, int port, int *waitp)
{
  Curl_easy *data; // r13
  dohdata *p_doh; // r14
  char *v7; // rax
  char *v8; // rbx
  curl_slist *headers; // rax
  curl_slist *v10; // rbx
  curl_slist *next; // r14
  CURL *easy; // rbx
  __int64 v13; // rax
  CURL *v14; // rbx
  __int64 v15; // rax
  struct sigaction oact; // [rsp+10h] [rbp-168h] BYREF
  bool v18; // [rsp+A8h] [rbp-D0h]
  struct sigaction dest; // [rsp+B8h] [rbp-C0h] BYREF

  data = conn->data;
  *waitp = 1;
  p_doh = &data->req.doh;
  memset(&data->req.doh, 0, sizeof(data->req.doh));
  data->req.doh.host = hostname;
  data->req.doh.port = port;
  v7 = Curl_cstrdup("Content-Type: application/dns-message");
  if ( v7 )
  {
    v8 = v7;
    headers = (curl_slist *)Curl_cmalloc(0x10u);
    if ( headers )
    {
      headers->next = 0;
      headers->data = v8;
      p_doh->headers = headers;
      if ( conn->ip_version != 2 )
      {
        if ( dohprobe(data, data->req.doh.probe, DNS_TYPE_A, hostname, data->set.str[64], data->multi, headers) )
        {
LABEL_9:
          v10 = p_doh->headers;
          if ( p_doh->headers )
          {
            do
            {
              next = v10->next;
              Curl_cfree(v10->data);
              v10->data = 0;
              Curl_cfree(v10);
              v10 = next;
            }
            while ( next );
          }
          goto LABEL_11;
        }
        ++data->req.doh.pending;
        if ( conn->ip_version == 1 )
          return 0;
        headers = p_doh->headers;
      }
      if ( dohprobe(data, &data->req.doh.probe[1], DNS_TYPE_AAAA, hostname, data->set.str[64], data->multi, headers) == CURLE_OK )
      {
        ++data->req.doh.pending;
        return 0;
      }
      goto LABEL_9;
    }
    Curl_cfree(v8);
  }
  p_doh->headers = 0;
LABEL_11:
  data->req.doh.headers = 0;
  easy = data->req.doh.probe[0].easy;
  if ( easy )
  {
    v13 = *((_QWORD *)&easy->set + 279);
    v18 = (v13 & 0x200000000LL) != 0;
    if ( (v13 & 0x200000000LL) == 0 )
    {
      memset(&oact, 0, sizeof(oact));
      sigaction(13, 0, &oact);
      memcpy(&dest, &oact, sizeof(dest));
      dest.sa_handler = (__sighandler_t)(&dword_0 + 1);
      sigaction(13, &dest, 0);
    }
    Curl_close(easy);
    if ( !v18 )
      sigaction(13, &oact, 0);
  }
  data->req.doh.probe[0].easy = 0;
  v14 = data->req.doh.probe[1].easy;
  if ( v14 )
  {
    v15 = *((_QWORD *)&v14->set + 279);
    v18 = (v15 & 0x200000000LL) != 0;
    if ( (v15 & 0x200000000LL) == 0 )
    {
      memset(&oact, 0, sizeof(oact));
      sigaction(13, 0, &oact);
      memcpy(&dest, &oact, sizeof(dest));
      dest.sa_handler = (__sighandler_t)(&dword_0 + 1);
      sigaction(13, &dest, 0);
    }
    Curl_close(v14);
    if ( !v18 )
      sigaction(13, &oact, 0);
  }
  data->req.doh.probe[1].easy = 0;
  return 0;
}


// Address: 0x271ab70 | Name: dohprobe
__int64 __fastcall dohprobe(
        Curl_easy *data,
        dnsprobe *p,
        DNStype dnstype,
        const char *host,
        const char *url,
        CURLM *multi,
        curl_slist *headers)
{
  const char *v9; // r12
  Curl_easy *v11; // rbx
  size_t v12; // rax
  int v13; // edx
  unsigned __int8 *v14; // r15
  char *v15; // rax
  size_t v16; // r14
  char v17; // r13
  size_t *v18; // r9
  Curl_easy *v19; // rsi
  const char *v20; // r15
  unsigned int v21; // ebp
  char *v22; // r14
  void *v23; // rbp
  timediff_t v24; // r15
  CURLcode v25; // eax
  Curl_easy *v26; // r15
  Curl_easy *v27; // rbx
  __int64 v28; // rax
  const char *v30; // [rsp+0h] [rbp-78h]
  DNStype v31; // [rsp+10h] [rbp-68h]
  timediff_t v32; // [rsp+10h] [rbp-68h]
  Curl_easy *curl; // [rsp+20h] [rbp-58h] BYREF
  Curl_easy *dohbuffer; // [rsp+28h] [rbp-50h]
  Curl_multi *v36; // [rsp+30h] [rbp-48h]
  size_t insize; // [rsp+38h] [rbp-40h] BYREF
  char *outptr; // [rsp+40h] [rbp-38h] BYREF

  v9 = host;
  v11 = data;
  curl = 0;
  v12 = strlen(host);
  v13 = 4;
  if ( v12 + 16 > 0x200 )
  {
LABEL_12:
    Curl_failf(v11, "Failed to encode DOH packet [%d]\n", v13);
    return 27;
  }
  v31 = dnstype;
  v30 = url;
  v36 = multi;
  dohbuffer = (Curl_easy *)p->dohbuffer;
  *(_DWORD *)p->dohbuffer = 0x10000;
  *(_WORD *)&p->dohbuffer[4] = 256;
  v14 = &p->dohbuffer[12];
  *(_WORD *)&p->dohbuffer[10] = 0;
  *(_DWORD *)&p->dohbuffer[6] = 0;
  do
  {
    v15 = strchr(v9, 46);
    if ( v15 )
    {
      v16 = v15 - v9;
      v17 = 1;
      if ( (unsigned __int64)(v15 - v9) >= 0x40 )
        goto LABEL_11;
    }
    else
    {
      v16 = strlen(v9);
      v17 = 0;
      if ( v16 >= 0x40 )
      {
LABEL_11:
        p->dohlen = 0;
        v13 = 1;
        v11 = data;
        goto LABEL_12;
      }
    }
    *v14 = v16;
    memcpy(v14 + 1, v9, v16);
    v14 += v16 + 1;
    v9 += v16 + 1;
  }
  while ( v17 );
  *(_WORD *)v14 = 0;
  v14[2] = v31;
  *(_WORD *)(v14 + 3) = 256;
  v19 = dohbuffer;
  v20 = (const char *)(v14 + 5 - (unsigned __int8 *)dohbuffer);
  p->dohlen = (size_t)v20;
  p->dnstype = v31;
  p->serverdoh = 0;
  if ( (*((_BYTE *)&data->set + 2239) & 2) != 0 )
  {
    v21 = base64_encode(
            "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_",
            v19,
            v20,
            (char **)&insize,
            (size_t *)&outptr,
            v18);
    if ( v21 )
    {
LABEL_10:
      v22 = 0;
LABEL_73:
      Curl_cfree(v22);
      Curl_close(curl);
      return v21;
    }
    v23 = (void *)insize;
    v22 = curl_maprintf("%s?dns=%s", v30, (const char *)insize);
    Curl_cfree(v23);
    if ( !v22 )
    {
      v21 = 27;
      goto LABEL_10;
    }
    v30 = v22;
  }
  else
  {
    v22 = 0;
  }
  v24 = Curl_timeleft(data, 0, 1);
  v25 = Curl_open(&curl);
  if ( v25 )
    goto LABEL_72;
  v32 = v24;
  v26 = curl;
  v25 = curl_easy_setopt(curl, CURLOPT_URL, v30);
  if ( v25 )
    goto LABEL_72;
  v25 = curl_easy_setopt(v26, CURLOPT_WRITEFUNCTION, doh_write_cb);
  if ( v25 )
    goto LABEL_72;
  v25 = curl_easy_setopt(v26, CURLOPT_WRITEDATA, &p->serverdoh);
  if ( v25 )
    goto LABEL_72;
  if ( (*((_QWORD *)&data->set + 279) & 0x200000000000000LL) == 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_POSTFIELDS, dohbuffer);
    if ( v25 )
      goto LABEL_72;
    v25 = curl_easy_setopt(v26, CURLOPT_POSTFIELDSIZE, p->dohlen);
    if ( v25 )
      goto LABEL_72;
  }
  v27 = v26;
  v25 = curl_easy_setopt(v26, CURLOPT_HTTPHEADER, headers);
  if ( v25 )
    goto LABEL_72;
  v25 = curl_easy_setopt(v26, CURLOPT_PROTOCOLS, 2);
  if ( v25 )
    goto LABEL_72;
  v25 = curl_easy_setopt(v26, CURLOPT_TIMEOUT_MS, v32);
  if ( v25 )
    goto LABEL_72;
  v28 = *((_QWORD *)&data->set + 279);
  if ( (v28 & 0x4000000) == 0 )
    goto LABEL_27;
  v25 = curl_easy_setopt(v26, CURLOPT_VERBOSE, 1);
  if ( v25 )
  {
LABEL_72:
    v21 = v25;
    goto LABEL_73;
  }
  v28 = *((_QWORD *)&data->set + 279);
  v27 = v26;
LABEL_27:
  if ( (v28 & 0x200000000LL) != 0 )
  {
    v25 = curl_easy_setopt(v27, CURLOPT_NOSIGNAL, 1);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.ssl + 180) & 2) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_SSL_FALSESTART, 1);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.ssl.primary + 72) & 2) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_SSL_VERIFYHOST, 2);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.proxy_ssl.primary + 72) & 2) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_PROXY_SSL_VERIFYHOST, 2);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.ssl.primary + 72) & 1) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_SSL_VERIFYPEER, 1);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.proxy_ssl.primary + 72) & 1) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_PROXY_SSL_VERIFYPEER, 1);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.ssl.primary + 72) & 4) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_SSL_VERIFYSTATUS, 1);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.str[28] )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_CAINFO);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.str[29] )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_PROXY_CAINFO);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.str[26] )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_CAPATH);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.str[27] )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_PROXY_CAPATH);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.str[39] )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_CRLFILE);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.str[40] )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_PROXY_CRLFILE);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.ssl + 180) & 1) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_CERTINFO, 1);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.str[37] )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_RANDOM_FILE);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.str[36] )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_EGDSOCKET);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.ssl + 180) & 8) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_SSL_OPTIONS, 2);
    if ( v25 )
      goto LABEL_72;
  }
  if ( (*((_BYTE *)&data->set.proxy_ssl + 180) & 8) != 0 )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_PROXY_SSL_OPTIONS, 2);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.ssl.fsslctx )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_SSL_CTX_FUNCTION);
    if ( v25 )
      goto LABEL_72;
  }
  if ( data->set.ssl.fsslctxp )
  {
    v25 = curl_easy_setopt(v26, CURLOPT_SSL_CTX_DATA);
    if ( v25 )
      goto LABEL_72;
  }
  v26->set.fmultidone = Curl_doh_done;
  v26->set.dohfor = data;
  p->easy = v26;
  v21 = 0;
  if ( curl_multi_add_handle(v36, v26) )
    goto LABEL_73;
  Curl_cfree(v22);
  return 0;
}


// Address: 0x271b360 | Name: Curl_doh_is_resolved
CURLcode __fastcall Curl_doh_is_resolved(connectdata *conn, Curl_dns_entry **dnsp)
{
  Curl_easy *data; // r15
  Curl_easy *easy; // rsi
  CURLcode v5; // r14d
  DOHcode v6; // ebx
  const char *v7; // rdx
  const char *v8; // rcx
  DOHcode v9; // ebp
  const char *v10; // rdx
  const char *v11; // rcx
  void **p_alloc; // rbp
  __int64 v13; // rbx
  int numaddr; // eax
  unsigned __int8 *v15; // rbx
  __int64 v16; // r13
  int v17; // eax
  size_t v18; // rax
  size_t v19; // r15
  const char *v20; // rbp
  size_t v21; // rax
  size_t v22; // r15
  char *v23; // rbp
  size_t v24; // rax
  size_t v25; // r15
  char *v26; // rbp
  size_t v27; // rax
  size_t v28; // r15
  char *v29; // rbp
  size_t v30; // rax
  size_t v31; // r15
  char *v32; // rbp
  size_t v33; // rax
  size_t v34; // r15
  char *v35; // rbp
  size_t v36; // rax
  size_t v37; // rsi
  char **v38; // rbp
  __int64 v39; // rbx
  dohaddr::$FEA2664D38AB5A4CEA0CC8003A953A05 *p_ip; // r13
  __int64 v41; // rbx
  Curl_addrinfo *v42; // r12
  Curl_addrinfo *v43; // r14
  int v44; // eax
  __int16 v45; // r15
  __int64 v46; // rax
  Curl_addrinfo *v47; // rax
  Curl_addrinfo *v48; // rbp
  char *v49; // rax
  char *v50; // rax
  unsigned __int16 v51; // cx
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  Curl_dns_entry *v54; // rbx
  Curl_share *v55; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  void **v57; // r15
  __int64 v58; // rbp
  Curl_addrinfo *v59; // rbx
  Curl_addrinfo *ai_next; // rbx
  void **v61; // rbp
  __int64 v62; // rbx
  bool v64; // [rsp+Dh] [rbp-33Bh]
  __int16 port; // [rsp+Eh] [rbp-33Ah]
  size_t size; // [rsp+10h] [rbp-338h]
  int v67; // [rsp+1Ch] [rbp-32Ch]
  Curl_easy *v68; // [rsp+20h] [rbp-328h]
  Curl_dns_entry **v69; // [rsp+30h] [rbp-318h]
  char *host; // [rsp+38h] [rbp-310h]
  dohentry s; // [rsp+40h] [rbp-308h] BYREF
  char buffer[10]; // [rsp+290h] [rbp-B8h] BYREF
  char v73[118]; // [rsp+29Ah] [rbp-AEh] BYREF
  unsigned __int64 v74; // [rsp+310h] [rbp-38h]

  v74 = __readfsqword(0x28u);
  data = conn->data;
  *dnsp = 0;
  easy = data->req.doh.probe[0].easy;
  if ( !easy && !data->req.doh.probe[1].easy )
  {
    Curl_failf(data, "Could not DOH-resolve: %s", conn->async.hostname);
    return ((*((_BYTE *)&conn->bits + 4) & 0x10) == 0) + 5;
  }
  v5 = CURLE_OK;
  if ( !data->req.doh.pending )
  {
    v69 = dnsp;
    curl_multi_remove_handle(data->multi, easy);
    Curl_close(data->req.doh.probe[0].easy);
    curl_multi_remove_handle(data->multi, data->req.doh.probe[1].easy);
    Curl_close(data->req.doh.probe[1].easy);
    memset(&s, 0, sizeof(s));
    s.ttl = 0x7FFFFFFF;
    v6 = doh_decode(
           data->req.doh.probe[0].serverdoh.memory,
           data->req.doh.probe[0].serverdoh.size,
           (DNStype)data->req.doh.probe[0].dnstype,
           &s);
    Curl_cfree(data->req.doh.probe[0].serverdoh.memory);
    if ( v6 )
    {
      if ( (unsigned int)v6 > DOH_DNS_BAD_ID )
        v7 = "bad error code";
      else
        v7 = errors[v6];
      v8 = "AAAA";
      if ( data->req.doh.probe[0].dnstype == 1 )
        v8 = "A";
      Curl_infof(data, "DOH: %s type %s for %s\n", v7, v8, data->req.doh.host);
    }
    v9 = doh_decode(
           data->req.doh.probe[1].serverdoh.memory,
           data->req.doh.probe[1].serverdoh.size,
           (DNStype)data->req.doh.probe[1].dnstype,
           &s);
    Curl_cfree(data->req.doh.probe[1].serverdoh.memory);
    if ( v9 )
    {
      if ( (unsigned int)v9 > DOH_DNS_BAD_ID )
        v10 = "bad error code";
      else
        v10 = errors[v9];
      v11 = "AAAA";
      if ( data->req.doh.probe[1].dnstype == 1 )
        v11 = "A";
      Curl_infof(data, "DOH: %s type %s for %s\n", v10, v11, data->req.doh.host);
      if ( v6 )
      {
LABEL_19:
        v5 = CURLE_COULDNT_RESOLVE_HOST;
        if ( s.numcname > 0 )
        {
          p_alloc = (void **)&s.cname[0].alloc;
          v13 = 0;
          do
          {
            Curl_cfree(*p_alloc);
            ++v13;
            p_alloc += 3;
          }
          while ( v13 < s.numcname );
        }
        return v5;
      }
    }
    Curl_infof(data, "DOH Host name: %s\n", data->req.doh.host);
    Curl_infof(data, "TTL: %u seconds\n", s.ttl);
    numaddr = s.numaddr;
    v68 = data;
    if ( s.numaddr > 0 )
    {
      v15 = &s.addr[0].ip.v6[15];
      v16 = 0;
      do
      {
        v17 = *(_DWORD *)(v15 - 19);
        if ( v17 == 28 )
        {
          curl_msnprintf(buffer, 0x80u, "DOH AAAA: ");
          curl_msnprintf(v73, 0x76u, "%s%02x%02x", (const char *)&uri_string, *(v15 - 15), *(v15 - 14));
          v18 = strlen(v73);
          v19 = 118 - v18;
          v20 = &v73[v18];
          curl_msnprintf(&v73[v18], 118 - v18, "%s%02x%02x", ":", *(v15 - 13), *(v15 - 12));
          v21 = strlen(v20);
          v22 = v19 - v21;
          v23 = (char *)&v20[v21];
          curl_msnprintf(v23, v22, "%s%02x%02x", ":", *(v15 - 11), *(v15 - 10));
          v24 = strlen(v23);
          v25 = v22 - v24;
          v26 = &v23[v24];
          curl_msnprintf(v26, v25, "%s%02x%02x", ":", *(v15 - 9), *(v15 - 8));
          v27 = strlen(v26);
          v28 = v25 - v27;
          v29 = &v26[v27];
          curl_msnprintf(v29, v28, "%s%02x%02x", ":", *(v15 - 7), *(v15 - 6));
          v30 = strlen(v29);
          v31 = v28 - v30;
          v32 = &v29[v30];
          curl_msnprintf(v32, v31, "%s%02x%02x", ":", *(v15 - 5), *(v15 - 4));
          v33 = strlen(v32);
          v34 = v31 - v33;
          v35 = &v32[v33];
          curl_msnprintf(v35, v34, "%s%02x%02x", ":", *(v15 - 3), *(v15 - 2));
          v36 = strlen(v35);
          v37 = v34 - v36;
          data = v68;
          curl_msnprintf(&v35[v36], v37, "%s%02x%02x", ":", *(v15 - 1), *v15);
          Curl_infof(v68, "%s\n", buffer);
        }
        else if ( v17 == 1 )
        {
          Curl_infof(data, "DOH A: %u.%u.%u.%u\n", *(v15 - 15), *(v15 - 14), *(v15 - 13), *(v15 - 12));
        }
        ++v16;
        numaddr = s.numaddr;
        v15 += 20;
      }
      while ( v16 < s.numaddr );
    }
    if ( s.numcname > 0 )
    {
      v38 = &s.cname[0].alloc;
      v39 = 0;
      do
      {
        Curl_infof(data, "CNAME: %s\n", *v38);
        ++v39;
        v38 += 3;
      }
      while ( v39 < s.numcname );
      numaddr = s.numaddr;
    }
    if ( numaddr > 0 )
    {
      host = (char *)data->req.doh.host;
      port = data->req.doh.port;
      p_ip = &s.addr[0].ip;
      v41 = 0;
      v42 = 0;
      v43 = 0;
      do
      {
        v44 = *(_DWORD *)&p_ip[-1].v6[12];
        HIBYTE(v45) = 0;
        v67 = v44;
        v64 = v44 == 28;
        if ( v44 == 28 )
          v46 = 28;
        else
          v46 = 16;
        size = v46;
        v47 = (Curl_addrinfo *)Curl_ccalloc(1u, 0x30u);
        if ( !v47 )
          goto LABEL_67;
        v48 = v47;
        v49 = Curl_cstrdup(host);
        v48->ai_canonname = v49;
        if ( !v49 )
          goto LABEL_66;
        v50 = (char *)Curl_ccalloc(1u, size);
        v48->ai_addr = (sockaddr *)v50;
        if ( !v50 )
        {
          Curl_cfree(v48->ai_canonname);
LABEL_66:
          Curl_cfree(v48);
LABEL_67:
          if ( v43 )
          {
            do
            {
              Curl_cfree(v43->ai_addr);
              Curl_cfree(v43->ai_canonname);
              ai_next = v43->ai_next;
              Curl_cfree(v43);
              v43 = ai_next;
            }
            while ( ai_next );
          }
          goto LABEL_69;
        }
        LOBYTE(v45) = v64;
        v51 = 8 * v45 + 2;
        if ( !v43 )
          v43 = v48;
        if ( v42 )
          v42->ai_next = v48;
        v48->ai_family = v51;
        v48->ai_socktype = 1;
        v48->ai_addrlen = size;
        if ( v67 == 28 )
          *(dohaddr::$FEA2664D38AB5A4CEA0CC8003A953A05 *)(v50 + 8) = *p_ip;
        else
          *((_DWORD *)v50 + 1) = *(_DWORD *)p_ip->v4;
        *(_WORD *)v50 = v51;
        *((_WORD *)v50 + 1) = __ROL2__(port, 8);
        ++v41;
        p_ip = (dohaddr::$FEA2664D38AB5A4CEA0CC8003A953A05 *)((char *)p_ip + 20);
        v42 = v48;
      }
      while ( v41 < s.numaddr );
      share = v68->share;
      if ( share )
      {
        if ( (share->specifier & 8) != 0 )
        {
          lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
          if ( lockfunc )
            lockfunc(v68, 3, 2, share->clientdata);
        }
      }
      v54 = Curl_cache_addr(v68, v43, v68->req.doh.host, v68->req.doh.port);
      v55 = v68->share;
      if ( v55 )
      {
        if ( (v55->specifier & 8) != 0 )
        {
          unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v55->unlockfunc;
          if ( unlockfunc )
            unlockfunc(v68, 3, v55->clientdata);
        }
      }
      if ( s.numcname > 0 )
      {
        v57 = (void **)&s.cname[0].alloc;
        v58 = 0;
        do
        {
          Curl_cfree(*v57);
          ++v58;
          v57 += 3;
        }
        while ( v58 < s.numcname );
      }
      if ( v54 )
      {
        conn->async.dns = v54;
        *v69 = v54;
        return CURLE_OK;
      }
      do
      {
        Curl_cfree(v43->ai_addr);
        Curl_cfree(v43->ai_canonname);
        v59 = v43->ai_next;
        Curl_cfree(v43);
        v43 = v59;
      }
      while ( v59 );
      goto LABEL_19;
    }
LABEL_69:
    v5 = CURLE_OUT_OF_MEMORY;
    if ( s.numcname > 0 )
    {
      v61 = (void **)&s.cname[0].alloc;
      v62 = 0;
      do
      {
        Curl_cfree(*v61);
        ++v62;
        v61 += 3;
      }
      while ( v62 < s.numcname );
    }
  }
  return v5;
}


// Address: 0x271bf20 | Name: doh_decode
DOHcode __fastcall doh_decode(unsigned __int8 *doh, size_t dohlen, DNStype dnstype, dohentry *d)
{
  DOHcode result; // eax
  int v9; // esi
  size_t v10; // r13
  int v11; // edx
  size_t v12; // r13
  int v13; // eax
  char v14; // cl
  size_t v15; // r13
  size_t v16; // rdx
  __int16 v17; // r9
  size_t v18; // rax
  int v19; // ecx
  char v20; // dl
  size_t v21; // rax
  size_t v22; // r13
  size_t v23; // rcx
  int v24; // r8d
  size_t v25; // rdx
  size_t v26; // rcx
  unsigned int v27; // edx
  size_t v28; // rdx
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 numaddr; // rax
  __int64 v33; // rax
  __int64 numcname; // rax
  cnamestore *v35; // r10
  int v36; // ecx
  __int64 v37; // r12
  unsigned int v38; // edx
  char v39; // al
  size_t v40; // r12
  size_t v41; // rdi
  char *alloc; // rax
  unsigned __int64 allocsize; // rsi
  size_t v44; // rsi
  size_t v45; // rax
  int v46; // r12d
  size_t v47; // rdx
  char *v48; // rax
  size_t v49; // rcx
  size_t v50; // rsi
  size_t v51; // rdi
  size_t v52; // rax
  int v53; // esi
  size_t v54; // rax
  int v55; // edx
  char v56; // cl
  size_t v57; // rax
  size_t v58; // r13
  size_t v59; // rdx
  size_t v60; // r13
  int v61; // esi
  size_t v62; // rax
  int v63; // edx
  char v64; // cl
  size_t v65; // rax
  size_t v66; // r13
  size_t v67; // rdx
  size_t v68; // r13
  cnamestore *v69; // [rsp+0h] [rbp-58h]
  __int16 v70; // [rsp+Eh] [rbp-4Ah]
  unsigned int v71; // [rsp+10h] [rbp-48h]
  unsigned int v72; // [rsp+10h] [rbp-48h]
  int v73; // [rsp+10h] [rbp-48h]
  size_t n; // [rsp+18h] [rbp-40h]
  __int16 v75; // [rsp+20h] [rbp-38h]
  int v76; // [rsp+24h] [rbp-34h]

  result = DOH_TOO_SMALL_BUFFER;
  if ( dohlen < 0xC )
    return result;
  result = DOH_DNS_BAD_ID;
  if ( !doh )
    return result;
  if ( *doh )
    return result;
  if ( doh[1] )
    return result;
  result = DOH_DNS_BAD_RCODE;
  if ( (doh[3] & 0xF) != 0 )
    return result;
  v9 = *((unsigned __int16 *)doh + 2);
  LOWORD(v9) = __ROL2__(v9, 8);
  LODWORD(v10) = 12;
  if ( !(_WORD)v9 )
  {
LABEL_17:
    v17 = __ROL2__(*((_WORD *)doh + 3), 8);
    if ( v17 )
    {
      while ( 1 )
      {
        v18 = (unsigned int)(v10 + 1);
        if ( v18 > dohlen )
          return DOH_DNS_OUT_OF_RANGE;
        v19 = doh[(unsigned int)v10];
        v20 = doh[(unsigned int)v10] & 0xC0;
        if ( v20 )
          break;
        v21 = (unsigned int)(v19 + v18);
        if ( v21 > dohlen )
          return DOH_DNS_OUT_OF_RANGE;
        LODWORD(v10) = v21;
        if ( !(_BYTE)v19 )
        {
LABEL_25:
          v23 = (unsigned int)(v21 + 2);
          if ( v23 > dohlen )
            return DOH_DNS_OUT_OF_RANGE;
          v24 = (doh[(int)v21] << 8) | doh[(int)v21 + 1];
          if ( v24 != 5 && v24 != dnstype )
            return DOH_DNS_UNEXPECTED_TYPE;
          v25 = (unsigned int)(v21 + 4);
          if ( v25 > dohlen )
            return DOH_DNS_OUT_OF_RANGE;
          if ( (unsigned __int16)((doh[(int)v23] << 8) | doh[(int)v21 + 3]) != 1 )
            return DOH_DNS_UNEXPECTED_CLASS;
          v26 = (unsigned int)(v21 + 8);
          if ( v26 > dohlen )
            return DOH_DNS_OUT_OF_RANGE;
          v27 = (doh[(int)v25] << 24) | (doh[(int)v21 + 5] << 16) | (doh[(int)v21 + 6] << 8) | doh[(int)v21 + 7];
          if ( v27 < d->ttl )
            d->ttl = v27;
          v28 = (unsigned int)(v21 + 10);
          if ( v28 > dohlen )
            return DOH_DNS_OUT_OF_RANGE;
          v29 = (doh[(int)v26] << 8) | doh[(int)v21 + 9];
          v10 = (unsigned int)(v28 + v29);
          if ( v10 > dohlen )
            return DOH_DNS_OUT_OF_RANGE;
          switch ( (unsigned __int16)v24 )
          {
            case 0x1Cu:
              if ( (unsigned __int16)v29 != 16 )
                return DOH_DNS_RDATA_LEN;
              numaddr = d->numaddr;
              if ( numaddr <= 23 )
              {
                v33 = numaddr;
                d->addr[v33].type = 28;
                d->addr[v33].ip = *(dohaddr::$FEA2664D38AB5A4CEA0CC8003A953A05 *)&doh[(int)v28];
                goto LABEL_44;
              }
LABEL_47:
              if ( !--v17 )
                goto LABEL_74;
              break;
            case 5u:
              numcname = d->numcname;
              if ( numcname != 4 )
              {
                d->numcname = numcname + 1;
                v35 = &d->cname[numcname];
                v36 = -128;
                v75 = v24;
                v70 = v17;
                v69 = v35;
                while ( 1 )
                {
                  v37 = (unsigned int)v28;
                  if ( (unsigned int)v28 >= dohlen )
                    return DOH_DNS_OUT_OF_RANGE;
                  v38 = doh[(unsigned int)v28];
                  v39 = doh[v37] & 0xC0;
                  if ( v39 )
                  {
                    if ( v39 != -64 )
                      return DOH_DNS_BAD_LABEL;
                    v40 = (unsigned int)(v37 + 1);
                    if ( v40 >= dohlen )
                      return DOH_DNS_OUT_OF_RANGE;
                    if ( !(_BYTE)v38 )
                      goto LABEL_47;
                    LODWORD(v28) = ((v38 & 0x3F) << 8) | doh[v40];
                  }
                  else
                  {
                    v41 = v38;
                    if ( !(_BYTE)v38 )
                      goto LABEL_47;
                    v76 = v36;
                    n = v38;
                    if ( v35->len )
                    {
                      alloc = v35->alloc;
                      if ( alloc )
                      {
                        allocsize = v35->allocsize;
                        if ( allocsize <= 0xFFFFFFFFFFFFFFFDLL )
                        {
                          v71 = v38;
                          v44 = allocsize + 2;
                          v35->allocsize = v44;
                          alloc = (char *)Curl_crealloc(alloc, v44);
                          if ( !alloc )
                            goto LABEL_110;
                          v69->alloc = alloc;
                          v38 = v71;
                          v35 = v69;
                          v41 = n;
                        }
                      }
                      else
                      {
                        v35->allocsize = 2;
                        v72 = v38;
                        alloc = (char *)Curl_cmalloc(2u);
                        v41 = n;
                        v35 = v69;
                        v38 = v72;
                        v69->alloc = alloc;
                        if ( !alloc )
                          return DOH_OUT_OF_MEM;
                      }
                      alloc[v35->len] = 46;
                      v45 = v35->len++;
                      v35->alloc[v45 + 1] = 0;
                    }
                    v46 = v37 + 1;
                    v47 = v46 + v38;
                    if ( v47 > dohlen )
                      return DOH_DNS_BAD_LABEL;
                    v48 = v35->alloc;
                    v73 = v47;
                    if ( v48 )
                    {
                      v49 = v35->allocsize;
                      v50 = v41 + v49 + 1;
                      if ( v49 < v50 )
                      {
                        v35->allocsize = v50;
                        v48 = (char *)Curl_crealloc(v48, v50);
                        if ( !v48 )
                        {
LABEL_110:
                          Curl_cfree(v69->alloc);
                          return DOH_OUT_OF_MEM;
                        }
                        v69->alloc = v48;
                        v35 = v69;
                      }
                    }
                    else
                    {
                      v51 = v41 + 1;
                      v35->allocsize = v51;
                      v48 = (char *)Curl_cmalloc(v51);
                      v35 = v69;
                      v69->alloc = v48;
                      if ( !v48 )
                        return DOH_OUT_OF_MEM;
                    }
                    memcpy(&v48[v35->len], &doh[v46], n);
                    v35 = v69;
                    v52 = n + v69->len;
                    v69->len = v52;
                    v69->alloc[v52] = 0;
                    LOWORD(v24) = v75;
                    v17 = v70;
                    LODWORD(v28) = v73;
                    v36 = v76;
                  }
                  result = DOH_DNS_LABEL_LOOP;
                  if ( !++v36 )
                    return result;
                }
              }
              goto LABEL_47;
            case 1u:
              if ( (unsigned __int16)v29 != 4 )
                return DOH_DNS_RDATA_LEN;
              v30 = d->numaddr;
              if ( v30 > 23 )
                goto LABEL_47;
              v31 = v30;
              d->addr[v31].type = 1;
              *(_DWORD *)d->addr[v31].ip.v4 = *(_DWORD *)&doh[(int)v28];
LABEL_44:
              ++d->numaddr;
              if ( !--v17 )
                goto LABEL_74;
              break;
            default:
              goto LABEL_47;
          }
        }
      }
      if ( v20 != -64 )
        return DOH_DNS_BAD_LABEL;
      v22 = (unsigned int)(v10 + 2);
      LODWORD(v21) = v22;
      if ( v22 > dohlen )
        return DOH_DNS_OUT_OF_RANGE;
      goto LABEL_25;
    }
    LOWORD(v24) = 0;
LABEL_74:
    v53 = *((unsigned __int16 *)doh + 4);
    LOWORD(v53) = __ROL2__(v53, 8);
    if ( (_WORD)v53 )
    {
      while ( 1 )
      {
        v54 = (unsigned int)(v10 + 1);
        if ( v54 > dohlen )
          return DOH_DNS_OUT_OF_RANGE;
        v55 = doh[(unsigned int)v10];
        v56 = doh[(unsigned int)v10] & 0xC0;
        if ( v56 )
          break;
        v57 = (unsigned int)(v55 + v54);
        if ( v57 > dohlen )
          return DOH_DNS_OUT_OF_RANGE;
        LODWORD(v10) = v57;
        if ( !(_BYTE)v55 )
        {
LABEL_82:
          v59 = (unsigned int)(v57 + 8);
          if ( v59 > dohlen )
            return DOH_DNS_OUT_OF_RANGE;
          v60 = (unsigned int)(v57 + 10);
          if ( v60 > dohlen )
            return DOH_DNS_OUT_OF_RANGE;
          v10 = ((doh[(int)v59] << 8) | doh[(int)v57 + 9]) + (unsigned int)v60;
          result = DOH_DNS_OUT_OF_RANGE;
          if ( v10 > dohlen )
            return result;
          if ( !(_WORD)--v53 )
            goto LABEL_86;
        }
      }
      result = DOH_DNS_BAD_LABEL;
      if ( v56 != -64 )
        return result;
      v58 = (unsigned int)(v10 + 2);
      LODWORD(v57) = v58;
      if ( v58 > dohlen )
        return DOH_DNS_OUT_OF_RANGE;
      goto LABEL_82;
    }
LABEL_86:
    v61 = *((unsigned __int16 *)doh + 5);
    LOWORD(v61) = __ROL2__(v61, 8);
    if ( !(_WORD)v61 )
    {
LABEL_98:
      result = DOH_DNS_MALFORMAT;
      if ( (unsigned int)v10 == dohlen )
      {
        if ( (unsigned __int16)v24 == 2 || d->numcname || d->numaddr )
          return DOH_OK;
        else
          return DOH_NO_CONTENT;
      }
      return result;
    }
    while ( 1 )
    {
      v62 = (unsigned int)(v10 + 1);
      if ( v62 > dohlen )
        return DOH_DNS_OUT_OF_RANGE;
      v63 = doh[(unsigned int)v10];
      v64 = doh[(unsigned int)v10] & 0xC0;
      if ( v64 )
        break;
      v65 = (unsigned int)(v63 + v62);
      if ( v65 > dohlen )
        return DOH_DNS_OUT_OF_RANGE;
      LODWORD(v10) = v65;
      if ( !(_BYTE)v63 )
      {
LABEL_94:
        v67 = (unsigned int)(v65 + 8);
        if ( v67 > dohlen )
          return DOH_DNS_OUT_OF_RANGE;
        v68 = (unsigned int)(v65 + 10);
        if ( v68 > dohlen )
          return DOH_DNS_OUT_OF_RANGE;
        v10 = ((doh[(int)v67] << 8) | doh[(int)v65 + 9]) + (unsigned int)v68;
        result = DOH_DNS_OUT_OF_RANGE;
        if ( v10 > dohlen )
          return result;
        if ( !(_WORD)--v61 )
          goto LABEL_98;
      }
    }
    result = DOH_DNS_BAD_LABEL;
    if ( v64 != -64 )
      return result;
    v66 = (unsigned int)(v10 + 2);
    LODWORD(v65) = v66;
    if ( v66 > dohlen )
      return DOH_DNS_OUT_OF_RANGE;
    goto LABEL_94;
  }
  while ( 1 )
  {
    v11 = v10;
    while ( 1 )
    {
      v12 = (unsigned int)(v11 + 1);
      if ( v12 > dohlen )
        return DOH_DNS_OUT_OF_RANGE;
      v13 = doh[v11];
      v14 = doh[v11] & 0xC0;
      if ( v14 )
        break;
      v15 = (unsigned int)(v13 + v12);
      if ( v15 > dohlen )
        return DOH_DNS_OUT_OF_RANGE;
      v11 = v15;
      if ( !(_BYTE)v13 )
        goto LABEL_15;
    }
    result = DOH_DNS_BAD_LABEL;
    if ( v14 != -64 )
      return result;
    v16 = (unsigned int)(v11 + 2);
    LODWORD(v15) = v16;
    if ( v16 > dohlen )
      return DOH_DNS_OUT_OF_RANGE;
LABEL_15:
    v10 = (unsigned int)(v15 + 4);
    result = DOH_DNS_OUT_OF_RANGE;
    if ( v10 > dohlen )
      return result;
    if ( !(_WORD)--v9 )
      goto LABEL_17;
  }
}


// Address: 0x27514f0 | Name: doh_write_cb
size_t __fastcall doh_write_cb(void *contents, size_t size, size_t nmemb, void *userp)
{
  size_t v4; // r13
  size_t v5; // rbx
  void *v7; // r12
  char *v8; // rax

  v4 = nmemb * size;
  v5 = nmemb * size + *((_QWORD *)userp + 1);
  if ( v5 > 0xBB8 )
    return 0;
  v7 = *(void **)userp;
  v8 = (char *)Curl_crealloc(*(void **)userp, nmemb * size + *((_QWORD *)userp + 1));
  if ( v5 && !v8 )
  {
    Curl_cfree(v7);
    *(_QWORD *)userp = 0;
    return 0;
  }
  *(_QWORD *)userp = v8;
  if ( !v8 )
    return 0;
  memcpy(&v8[*((_QWORD *)userp + 1)], contents, v4);
  *((_QWORD *)userp + 1) += v4;
  return v4;
}


// Address: 0x2751580 | Name: Curl_doh_done
int __fastcall Curl_doh_done(Curl_easy *doh, CURLcode result)
{
  Curl_easy *dohfor; // r14
  int v3; // edx
  const char *v4; // rax
  curl_slist *headers; // rbp
  curl_slist *next; // rbx

  dohfor = doh->set.dohfor;
  v3 = dohfor->req.doh.pending - 1;
  dohfor->req.doh.pending = v3;
  Curl_infof(dohfor, "a DOH request is completed, %u to go\n", v3);
  if ( result )
  {
    v4 = curl_easy_strerror(result);
    Curl_infof(dohfor, "DOH request %s\n", v4);
  }
  if ( !dohfor->req.doh.pending )
  {
    headers = dohfor->req.doh.headers;
    if ( headers )
    {
      do
      {
        next = headers->next;
        Curl_cfree(headers->data);
        headers->data = 0;
        Curl_cfree(headers);
        headers = next;
      }
      while ( next );
    }
    dohfor->req.doh.headers = 0;
    Curl_expire(dohfor, 0, EXPIRE_RUN_NOW);
  }
  return 0;
}


