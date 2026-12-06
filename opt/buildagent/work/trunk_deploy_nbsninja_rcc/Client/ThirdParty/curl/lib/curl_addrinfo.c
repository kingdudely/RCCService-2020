// Address: 0x270dfc0 | Name: Curl_ip2addr
Curl_addrinfo *__fastcall Curl_ip2addr(int af_0, const void *inaddr, const char *hostname, int port)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rbx
  char *v8; // rax
  char *v9; // r15
  char *v10; // rax
  int v11; // ecx
  Curl_addrinfo *v12; // rbp

  v6 = Curl_cmalloc(0x40u);
  if ( v6 )
  {
    v7 = v6;
    v8 = Curl_cstrdup(hostname);
    if ( v8 )
    {
      v9 = v8;
      if ( af_0 == 10 )
      {
        v10 = (char *)(v7 + 2);
        v7[2] = *(_OWORD *)inaddr;
        v11 = 16;
        goto LABEL_7;
      }
      if ( af_0 == 2 )
      {
        v10 = (char *)(v7 + 2);
        *((_DWORD *)v7 + 8) = *(_DWORD *)inaddr;
        v11 = 4;
LABEL_7:
        *(_QWORD *)v7 = v9;
        *((_QWORD *)v7 + 1) = 0;
        *((_DWORD *)v7 + 4) = (__int16)af_0;
        *((_DWORD *)v7 + 5) = v11;
        *((_QWORD *)v7 + 3) = v7 + 3;
        *((_QWORD *)v7 + 6) = v10;
        *((_QWORD *)v7 + 7) = 0;
        v12 = Curl_he2ai((const hostent *)v7, port);
        Curl_cfree(v9);
        Curl_cfree(v7);
        return v12;
      }
      Curl_cfree(v8);
    }
    Curl_cfree(v7);
  }
  return 0;
}


// Address: 0x2719040 | Name: Curl_freeaddrinfo
void __fastcall Curl_freeaddrinfo(Curl_addrinfo *cahead)
{
  Curl_addrinfo *v1; // rbx
  Curl_addrinfo *ai_next; // r14

  if ( cahead )
  {
    v1 = cahead;
    do
    {
      Curl_cfree(v1->ai_addr);
      Curl_cfree(v1->ai_canonname);
      ai_next = v1->ai_next;
      Curl_cfree(v1);
      v1 = ai_next;
    }
    while ( ai_next );
  }
}


// Address: 0x2719090 | Name: Curl_getaddrinfo_ex
int __fastcall Curl_getaddrinfo_ex(
        const char *nodename,
        const char *servname,
        const addrinfo *hints,
        Curl_addrinfo **result)
{
  Curl_addrinfo **v4; // rbp
  int v5; // r15d
  struct addrinfo *v6; // rbx
  _QWORD *v7; // r14
  Curl_addrinfo *v8; // r12
  int ai_family; // eax
  size_t v10; // r13
  char *v11; // rax
  void *v12; // rbp
  void *v13; // rax
  const char *ai_canonname; // rdi
  char *v15; // rax
  Curl_addrinfo *ai_next; // rbx
  Curl_addrinfo **v18; // [rsp+8h] [rbp-40h]
  struct addrinfo *pai; // [rsp+10h] [rbp-38h] BYREF

  v4 = result;
  *result = 0;
  v5 = getaddrinfo(nodename, servname, hints, &pai);
  if ( v5 )
    return v5;
  v6 = pai;
  if ( !pai )
  {
    v8 = 0;
    goto LABEL_23;
  }
  v18 = v4;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    ai_family = v6->ai_family;
    if ( ai_family != 2 )
      break;
    v10 = 16;
    if ( v6->ai_addr )
      goto LABEL_9;
LABEL_20:
    v6 = v6->ai_next;
    if ( !v6 )
    {
      v5 = 0;
      goto LABEL_26;
    }
  }
  if ( ai_family != 10 )
    goto LABEL_20;
  v10 = 28;
  if ( !v6->ai_addr )
    goto LABEL_20;
LABEL_9:
  if ( !v6->ai_addrlen || v10 > v6->ai_addrlen )
    goto LABEL_20;
  v11 = (char *)Curl_cmalloc(0x30u);
  v5 = -10;
  if ( !v11 )
    goto LABEL_26;
  v12 = v11;
  *(_OWORD *)v11 = *(_OWORD *)&v6->ai_flags;
  *((_DWORD *)v11 + 4) = v10;
  *(_OWORD *)(v11 + 24) = 0;
  *((_QWORD *)v11 + 5) = 0;
  v13 = Curl_cmalloc(v10);
  *((_QWORD *)v12 + 4) = v13;
  if ( !v13 )
    goto LABEL_25;
  memcpy(v13, v6->ai_addr, v10);
  ai_canonname = v6->ai_canonname;
  if ( !ai_canonname || (v15 = Curl_cstrdup(ai_canonname), (*((_QWORD *)v12 + 3) = v15) != 0) )
  {
    if ( !v8 )
      v8 = (Curl_addrinfo *)v12;
    if ( v7 )
      v7[5] = v12;
    v7 = v12;
    goto LABEL_20;
  }
  Curl_cfree(*((void **)v12 + 4));
LABEL_25:
  Curl_cfree(v12);
LABEL_26:
  v4 = v18;
  if ( pai )
    freeaddrinfo(pai);
  if ( !v5 )
  {
    v5 = 0;
    if ( v8 )
      goto LABEL_33;
LABEL_23:
    v5 = -2;
    goto LABEL_33;
  }
  if ( v8 )
  {
    do
    {
      Curl_cfree(v8->ai_addr);
      Curl_cfree(v8->ai_canonname);
      ai_next = v8->ai_next;
      Curl_cfree(v8);
      v8 = ai_next;
    }
    while ( ai_next );
  }
  v8 = 0;
LABEL_33:
  *v4 = v8;
  return v5;
}


// Address: 0x2719260 | Name: Curl_he2ai
Curl_addrinfo *__fastcall Curl_he2ai(const hostent *he, int port)
{
  char *v2; // rax
  int h_addrtype; // ecx
  Curl_addrinfo *v4; // r15
  __int64 v5; // r13
  Curl_addrinfo *v6; // r12
  size_t v7; // rbx
  Curl_addrinfo *v8; // rax
  Curl_addrinfo *v9; // rbp
  char *v10; // rax
  char *v11; // rax
  Curl_addrinfo *ai_next; // rbx
  char *v14; // [rsp+10h] [rbp-38h]

  if ( he )
  {
    v2 = *he->h_addr_list;
    if ( v2 )
    {
      h_addrtype = he->h_addrtype;
      v4 = 0;
      v5 = 1;
      v6 = 0;
      while ( 1 )
      {
        v14 = v2;
        v7 = 16;
        if ( h_addrtype == 10 )
          v7 = 28;
        v8 = (Curl_addrinfo *)Curl_ccalloc(1u, 0x30u);
        if ( !v8 )
        {
LABEL_22:
          if ( v6 )
          {
            do
            {
              Curl_cfree(v6->ai_addr);
              Curl_cfree(v6->ai_canonname);
              ai_next = v6->ai_next;
              Curl_cfree(v6);
              v6 = ai_next;
            }
            while ( ai_next );
          }
          return 0;
        }
        v9 = v8;
        v10 = Curl_cstrdup(he->h_name);
        v9->ai_canonname = v10;
        if ( !v10 )
          goto LABEL_21;
        v11 = (char *)Curl_ccalloc(1u, v7);
        v9->ai_addr = (sockaddr *)v11;
        if ( !v11 )
        {
          Curl_cfree(v9->ai_canonname);
LABEL_21:
          Curl_cfree(v9);
          goto LABEL_22;
        }
        if ( !v6 )
          v6 = v9;
        if ( v4 )
          v4->ai_next = v9;
        h_addrtype = he->h_addrtype;
        v9->ai_family = h_addrtype;
        v9->ai_socktype = 1;
        v9->ai_addrlen = v7;
        if ( h_addrtype == 10 )
          break;
        if ( h_addrtype == 2 )
        {
          *((_DWORD *)v11 + 1) = *(_DWORD *)v14;
LABEL_17:
          h_addrtype = he->h_addrtype;
          *(_WORD *)v11 = h_addrtype;
          *((_WORD *)v11 + 1) = __ROL2__(port, 8);
        }
        v2 = he->h_addr_list[v5++];
        v4 = v9;
        if ( !v2 )
          return v6;
      }
      *(_OWORD *)(v11 + 8) = *(_OWORD *)v14;
      goto LABEL_17;
    }
  }
  return 0;
}


// Address: 0x27193f0 | Name: Curl_str2addr
Curl_addrinfo *__fastcall Curl_str2addr(char *address, int port)
{
  hostent *v2; // rax
  hostent *v3; // rbp
  char *v4; // rax
  char *v5; // r15
  __int64 v6; // rax
  hostent *v7; // rax
  char *v8; // rax
  Curl_addrinfo *v9; // rbx
  int v11; // [rsp+0h] [rbp-38h] BYREF
  __int128 buf[3]; // [rsp+8h] [rbp-30h] BYREF

  if ( inet_pton(2, address, &v11) <= 0 )
  {
    if ( inet_pton(10, address, buf) <= 0 )
      return 0;
    v7 = (hostent *)Curl_cmalloc(0x40u);
    if ( !v7 )
      return 0;
    v3 = v7;
    v8 = Curl_cstrdup(address);
    if ( v8 )
    {
      v5 = v8;
      *(_OWORD *)&v3[1].h_name = buf[0];
      v3->h_name = v8;
      v3->h_aliases = 0;
      v6 = 0x100000000ALL;
      goto LABEL_9;
    }
    goto LABEL_10;
  }
  v2 = (hostent *)Curl_cmalloc(0x40u);
  if ( !v2 )
    return 0;
  v3 = v2;
  v4 = Curl_cstrdup(address);
  if ( !v4 )
  {
LABEL_10:
    Curl_cfree(v3);
    return 0;
  }
  v5 = v4;
  LODWORD(v3[1].h_name) = v11;
  v3->h_name = v4;
  v3->h_aliases = 0;
  v6 = 0x400000002LL;
LABEL_9:
  *(_QWORD *)&v3->h_addrtype = v6;
  v3->h_addr_list = (char **)&v3[1].h_addrtype;
  *(_QWORD *)&v3[1].h_addrtype = v3 + 1;
  v3[1].h_addr_list = 0;
  v9 = Curl_he2ai(v3, port);
  Curl_cfree(v5);
  Curl_cfree(v3);
  return v9;
}


// Address: 0x2719520 | Name: Curl_unix2addr
Curl_addrinfo *__fastcall Curl_unix2addr(const char *path, bool *longpath, bool abstract)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  char *v7; // rax
  char *v8; // rbp
  size_t v9; // rax
  size_t v10; // rdx
  void *v11; // rdi
  const char *v12; // rsi

  *longpath = 0;
  v5 = Curl_ccalloc(1u, 0x30u);
  if ( !v5 )
    return 0;
  v6 = v5;
  v7 = (char *)Curl_ccalloc(1u, 0x6Eu);
  v6[4] = v7;
  if ( !v7 )
  {
    Curl_cfree(v6);
    return 0;
  }
  v8 = v7;
  *(_WORD *)v7 = 1;
  v9 = strlen(path);
  v10 = v9 + 1;
  if ( v9 + 1 >= 0x6D )
  {
    Curl_cfree(v8);
    Curl_cfree(v6);
    *longpath = 1;
    return 0;
  }
  *(_QWORD *)((char *)v6 + 4) = 0x100000001LL;
  *((_DWORD *)v6 + 4) = (v9 + 3) & 0x7FFFFFFF;
  if ( abstract )
  {
    v11 = v8 + 3;
    v12 = path;
    v10 = v9;
  }
  else
  {
    v11 = v8 + 2;
    v12 = path;
  }
  memcpy(v11, v12, v10);
  return (Curl_addrinfo *)v6;
}


