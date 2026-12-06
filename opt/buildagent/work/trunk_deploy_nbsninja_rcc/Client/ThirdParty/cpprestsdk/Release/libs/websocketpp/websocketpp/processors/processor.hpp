// Address: 0x2603200 | Name: _ZN11websocketpp9processor21get_websocket_versionINS_4http6parser7requestEEEiRT_
int __fastcall websocketpp::processor::get_websocket_version<websocketpp::http::parser::request>(
        websocketpp::http::parser::request *r)
{
  char *v1; // r13
  char *v2; // r15
  __int128 *v3; // r14
  bool v4; // al
  _QWORD *v5; // r15
  int v6; // ebp
  unsigned __int64 v7; // rax
  bool v8; // bl
  __int64 v9; // rbx
  const std::stringbuf::string_type *v10; // r13
  const websocketpp::utility::ci_less *v11; // r12
  _QWORD *v12; // rbp
  bool v13; // al
  _QWORD *v14; // rax
  char v16; // [rsp+0h] [rbp-178h] BYREF
  _BYTE v17[23]; // [rsp+1h] [rbp-177h] BYREF
  int v18; // [rsp+24h] [rbp-154h] BYREF
  char *v19; // [rsp+28h] [rbp-150h]
  _BYTE v20[72]; // [rsp+30h] [rbp-148h] BYREF
  __int128 v21; // [rsp+80h] [rbp-F8h]
  void *v22[2]; // [rsp+90h] [rbp-E8h]
  int v23; // [rsp+A0h] [rbp-D8h]
  _QWORD v24[18]; // [rsp+A8h] [rbp-D0h] BYREF
  int v25; // [rsp+138h] [rbp-40h]

  if ( !*((_BYTE *)r + 168) )
    return -2;
  v20[23] = 0;
  v20[0] = 42;
  *(__m128i *)&v20[1] = _mm_loadu_si128((const __m128i *)&xmmword_46BAD7);
  strcpy(&v20[14], "-Version");
  v1 = (char *)r + 32;
  v2 = (char *)*((_QWORD *)r + 4);
  v3 = &_s;
  if ( v2 )
  {
    v19 = (char *)r + 32;
    do
    {
      v4 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)r + 40,
             (const std::string *)(v2 + 32),
             (const std::string *)v20);
      if ( !v4 )
        v1 = v2;
      v2 = *(char **)&v2[8 * v4];
    }
    while ( v2 );
    v5 = v19;
    if ( v1 != v19
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)r + 40,
            (const std::string *)v20,
            (const std::string *)(v1 + 32)) )
    {
      v3 = (__int128 *)(v1 + 56);
    }
  }
  else
  {
    v5 = (_QWORD *)((char *)r + 32);
  }
  v7 = *(unsigned __int8 *)v3;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)v3 + 1) )
      goto LABEL_14;
  }
  else if ( v7 >> 1 )
  {
LABEL_14:
    v8 = 0;
    if ( (v20[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v8 = (unsigned int)std::string::compare(v3, 0, -1, &uri_string, 0) == 0;
  if ( (v20[0] & 1) != 0 )
LABEL_15:
    operator delete(*(void **)&v20[16]);
LABEL_16:
  v6 = 0;
  if ( !v8 )
  {
    v17[22] = 0;
    v16 = 42;
    *(__m128i *)v17 = _mm_loadu_si128((const __m128i *)&xmmword_46BAD7);
    strcpy(&v17[13], "-Version");
    v9 = *v5;
    v10 = (const std::stringbuf::string_type *)&_s;
    if ( *v5 )
    {
      v11 = (const websocketpp::utility::ci_less *)r + 40;
      v12 = v5;
      do
      {
        v13 = websocketpp::utility::ci_less::operator()(v11, (const std::string *)(v9 + 32), (const std::string *)&v16);
        if ( !v13 )
          v12 = (_QWORD *)v9;
        v9 = *(_QWORD *)(v9 + 8LL * v13);
      }
      while ( v9 );
      if ( v12 != v5
        && !websocketpp::utility::ci_less::operator()(v11, (const std::string *)&v16, (const std::string *)(v12 + 4)) )
      {
        v10 = (const std::stringbuf::string_type *)(v12 + 7);
      }
    }
    v24[0] = &off_2878EF0;
    *(_OWORD *)v20 = (unsigned __int64)&off_2878EC8;
    std::ios_base::init((std::ios_base *)v24, &v20[16]);
    v24[17] = 0;
    v25 = -1;
    *(_QWORD *)v20 = &off_2878E58;
    v24[0] = off_2878E80;
    std::streambuf::basic_streambuf(&v20[16]);
    *(_QWORD *)&v20[16] = &off_28753A8;
    *(_OWORD *)v22 = 0;
    v21 = 0;
    v23 = 8;
    std::stringbuf::str((std::stringbuf *)&v20[16], v10);
    if ( (v16 & 1) != 0 )
      operator delete(*(void **)&v17[15]);
    v14 = (_QWORD *)std::istream::operator>>(v20, &v18);
    v6 = (*(_DWORD *)((_BYTE *)v14 + *(_QWORD *)(*v14 - 24LL) + 32) & 5) != 0 ? -1 : v18;
    *(_QWORD *)v20 = &off_2878E58;
    v24[0] = off_2878E80;
    *(_QWORD *)&v20[16] = &off_28753A8;
    if ( (v21 & 1) != 0 )
      operator delete(v22[0]);
    std::streambuf::~streambuf();
    std::istream::~istream(v20, off_2878E98);
    std::ios::~ios();
  }
  return v6;
}


// Address: 0x263dce0 | Name: _ZN11websocketpp9processor22is_websocket_handshakeINS_4http6parser7requestEEEbRT_
bool __fastcall websocketpp::processor::is_websocket_handshake<websocketpp::http::parser::request>(
        websocketpp::http::parser::request *r)
{
  char *v2; // rbp
  char *v3; // r12
  __int128 *v4; // r13
  bool v5; // al
  _QWORD *v6; // r12
  std::random_access_iterator_tag v7; // r9
  unsigned __int64 v8; // rsi
  char *v9; // rbp
  std::__wrap_iter<const char *> v10; // rdi
  unsigned __int64 v11; // rsi
  std::__wrap_iter<const char *>::iterator_type i; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  const char *v15; // rbp
  __int64 v16; // r14
  __int128 *v17; // r13
  const websocketpp::utility::ci_less *v18; // r15
  _QWORD *v19; // rbp
  bool v20; // al
  bool v21; // bl
  std::random_access_iterator_tag v22; // r9
  unsigned __int64 v23; // rsi
  char *v24; // rbx
  std::__wrap_iter<const char *> v25; // rdi
  unsigned __int64 v26; // rsi
  std::__wrap_iter<const char *>::iterator_type v27; // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  std::random_access_iterator_tag v31[16]; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  std::locale v33; // [rsp+18h] [rbp-40h] BYREF
  char *v34; // [rsp+20h] [rbp-38h]

  *(_QWORD *)&v31[8].gap0 = 0;
  ptr = 0;
  v31[0].gap0 = 14;
  *(_QWORD *)&v31[1].gap0 = 0x65646172677055LL;
  v2 = (char *)r + 32;
  v3 = (char *)*((_QWORD *)r + 4);
  v4 = &_s;
  if ( !v3 )
  {
    v6 = (_QWORD *)((char *)r + 32);
    goto LABEL_11;
  }
  v34 = (char *)r + 32;
  do
  {
    v5 = websocketpp::utility::ci_less::operator()(
           (const websocketpp::utility::ci_less *)r + 40,
           (const std::string *)(v3 + 32),
           (const std::string *)v31);
    if ( !v5 )
      v2 = v3;
    v3 = *(char **)&v3[8 * v5];
  }
  while ( v3 );
  v6 = v34;
  if ( v2 == v34
    || websocketpp::utility::ci_less::operator()(
         (const websocketpp::utility::ci_less *)r + 40,
         (const std::string *)v31,
         (const std::string *)(v2 + 32)) )
  {
LABEL_11:
    if ( (v31[0].gap0 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v4 = (__int128 *)(v2 + 56);
  if ( (v31[0].gap0 & 1) != 0 )
LABEL_12:
    operator delete(ptr);
LABEL_13:
  std::locale::locale(&v33);
  v8 = *(unsigned __int8 *)v4;
  v9 = (char *)v4 + 1;
  if ( (v8 & 1) != 0 )
  {
    v10.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)v4 + 2);
    v11 = *((_QWORD *)v4 + 1);
  }
  else
  {
    v11 = v8 >> 1;
    v10.__i = (char *)v4 + 1;
  }
  i = std::__search<websocketpp::utility::my_equal<char> &,std::__wrap_iter<char const*>,char const*>(
        v10,
        (std::__wrap_iter<const char *>)&v10.__i[v11],
        "websocket",
        "",
        (websocketpp::utility::my_equal<char> *)v31,
        v7,
        (std::random_access_iterator_tag)&v33).first.__i;
  v13 = *(unsigned __int8 *)v4;
  if ( (v13 & 1) != 0 )
  {
    v14 = *((_QWORD *)v4 + 1);
    v9 = (char *)*((_QWORD *)v4 + 2);
  }
  else
  {
    v14 = v13 >> 1;
  }
  v15 = &v9[v14];
  std::locale::~locale(&v33);
  if ( i == v15 )
    return 0;
  *(_DWORD *)&v31[12].gap0 = 0;
  ptr = 0;
  v31[0].gap0 = 20;
  strcpy(&v31[1].gap0, "Connection");
  v16 = *v6;
  v17 = &_s;
  if ( *v6 )
  {
    v18 = (const websocketpp::utility::ci_less *)r + 40;
    v19 = v6;
    do
    {
      v20 = websocketpp::utility::ci_less::operator()(v18, (const std::string *)(v16 + 32), (const std::string *)v31);
      if ( !v20 )
        v19 = (_QWORD *)v16;
      v16 = *(_QWORD *)(v16 + 8LL * v20);
    }
    while ( v16 );
    if ( v19 == v6 )
    {
      if ( (v31[0].gap0 & 1) == 0 )
        goto LABEL_32;
      goto LABEL_31;
    }
    if ( !websocketpp::utility::ci_less::operator()(v18, (const std::string *)v31, (const std::string *)(v19 + 4)) )
    {
      v17 = (__int128 *)(v19 + 7);
      if ( (v31[0].gap0 & 1) == 0 )
        goto LABEL_32;
      goto LABEL_31;
    }
  }
  if ( (v31[0].gap0 & 1) != 0 )
LABEL_31:
    operator delete(ptr);
LABEL_32:
  std::locale::locale(&v33);
  v23 = *(unsigned __int8 *)v17;
  v24 = (char *)v17 + 1;
  if ( (v23 & 1) != 0 )
  {
    v25.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)v17 + 2);
    v26 = *((_QWORD *)v17 + 1);
  }
  else
  {
    v26 = v23 >> 1;
    v25.__i = (char *)v17 + 1;
  }
  v27 = std::__search<websocketpp::utility::my_equal<char> &,std::__wrap_iter<char const*>,char const*>(
          v25,
          (std::__wrap_iter<const char *>)&v25.__i[v26],
          "upgrade",
          "",
          (websocketpp::utility::my_equal<char> *)v31,
          v22,
          (std::random_access_iterator_tag)&v33).first.__i;
  v28 = *(unsigned __int8 *)v17;
  if ( (v28 & 1) != 0 )
  {
    v29 = *((_QWORD *)v17 + 1);
    v24 = (char *)*((_QWORD *)v17 + 2);
  }
  else
  {
    v29 = v28 >> 1;
  }
  v21 = v27 != &v24[v29];
  std::locale::~locale(&v33);
  return v21;
}


// Address: 0x263e9f0 | Name: _ZN11websocketpp9processor17get_uri_from_hostINS_4http6parser7requestEEENSt3__110shared_ptrINS_3uriEEERT_NS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
_QWORD *__fastcall websocketpp::processor::get_uri_from_host<websocketpp::http::parser::request>(
        _QWORD *a1,
        __int64 a2,
        std::string *a3)
{
  __int64 v3; // rbp
  _QWORD *v4; // r12
  __int64 v5; // r14
  __int128 *v6; // r13
  const websocketpp::utility::ci_less *v7; // rbx
  __int64 v8; // r15
  bool v9; // al
  bool v10; // al
  char *v11; // rax
  signed __int64 v12; // rcx
  char *v13; // rdx
  signed __int64 v14; // rsi
  bool v15; // zf
  char *v16; // rsi
  unsigned __int64 v17; // rbx
  char *v18; // rdi
  unsigned __int64 v19; // rcx
  char *v21; // rbx
  __int128 v22; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  unsigned __int8 v24; // [rsp+20h] [rbp-78h] BYREF
  char v25; // [rsp+21h] [rbp-77h] BYREF
  __int64 v26; // [rsp+28h] [rbp-70h]
  void *v27; // [rsp+30h] [rbp-68h]
  __int64 v28; // [rsp+38h] [rbp-60h]
  _QWORD *v29; // [rsp+40h] [rbp-58h]
  std::string *__args; // [rsp+48h] [rbp-50h]
  _BYTE v31[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v32; // [rsp+60h] [rbp-38h]

  __args = a3;
  v3 = a2;
  v4 = a1;
  v22 = 0;
  ptr = 0;
  LOBYTE(v22) = 8;
  *(_DWORD *)((char *)&v22 + 1) = 1953722184;
  BYTE5(v22) = 0;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = &_s;
  if ( v5 )
  {
    v29 = a1;
    v28 = a2;
    v7 = (const websocketpp::utility::ci_less *)(a2 + 40);
    v8 = a2 + 32;
    do
    {
      v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v5 + 32), (const std::string *)&v22);
      if ( !v9 )
        v8 = v5;
      v5 = *(_QWORD *)(v5 + 8LL * v9);
    }
    while ( v5 );
    if ( v8 == a2 + 32 )
    {
      v4 = v29;
      v3 = v28;
    }
    else
    {
      v10 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)&v22, (const std::string *)(v8 + 32));
      v4 = v29;
      v3 = v28;
      if ( !v10 )
        v6 = (__int128 *)(v8 + 56);
    }
  }
  std::string::basic_string(&v24, v6);
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  if ( (v24 & 1) != 0 )
  {
    v11 = (char *)v27;
    v12 = v26;
    if ( v26 <= 0 )
      goto LABEL_33;
  }
  else
  {
    v12 = (unsigned __int64)v24 >> 1;
    v11 = &v25;
    if ( !v12 )
    {
LABEL_33:
      std::shared_ptr<websocketpp::uri>::make_shared<std::string &,std::string &,std::string const&>(
        __args,
        (std::string *)&v24,
        (const std::string *)(v3 + 144));
      goto LABEL_34;
    }
  }
  v13 = &v11[v12];
  v14 = v12;
  while ( v14 )
  {
    v15 = v11[--v14] == 58;
    if ( v15 )
    {
      v16 = &v11[v14];
      goto LABEL_21;
    }
  }
  v16 = &v11[v12];
LABEL_21:
  v17 = v16 - v11;
  if ( v16 == v13 )
    v17 = -1;
  v18 = &v11[v12];
  if ( v12 > 0 )
  {
    while ( v12 )
    {
      v15 = v11[--v12] == 93;
      if ( v15 )
      {
        v18 = &v11[v12];
        goto LABEL_28;
      }
    }
    v18 = v13;
  }
LABEL_28:
  v19 = v18 - v11;
  if ( v18 == v13 )
    v19 = -1;
  if ( v17 == -1 || v19 != -1 && v19 > v17 )
    goto LABEL_33;
  std::string::basic_string(&v22, &v24, 0, v17, &v24);
  std::string::basic_string(v31, &v24, v17 + 1, -1, &v24);
  v21 = (char *)operator new(0x68u);
  *(_OWORD *)(v21 + 8) = 0;
  *(_QWORD *)v21 = off_29C2F58;
  websocketpp::uri::uri(
    (websocketpp::uri *)(v21 + 24),
    __args,
    (const std::string *)&v22,
    (const std::string *)v31,
    (const std::string *)(v3 + 144));
  *v4 = v21 + 24;
  v4[1] = v21;
  if ( (v31[0] & 1) != 0 )
    operator delete(v32);
  if ( (v22 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v24 & 1) == 0 )
      return v4;
    goto LABEL_35;
  }
LABEL_34:
  if ( (v24 & 1) != 0 )
LABEL_35:
    operator delete(v27);
  return v4;
}


// Address: 0x2641550 | Name: _ZNK11websocketpp9processor9processorINS_6config15asio_tls_clientEE23has_permessage_compressEv
bool __fastcall websocketpp::processor::processor<websocketpp::config::asio_tls_client>::has_permessage_compress(
        const websocketpp::processor::processor<websocketpp::config::asio_tls_client> *this)
{
  return 0;
}


// Address: 0x2641560 | Name: _ZN11websocketpp9processor9processorINS_6config15asio_tls_clientEE20negotiate_extensionsERKNS_4http6parser7requestE
void __fastcall websocketpp::processor::processor<websocketpp::config::asio_tls_client>::negotiate_extensions(
        __int64 a1,
        websocketpp::processor::processor<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::processor<websocketpp::config::asio_tls_client>::request_type *a3)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = std::system_category();
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
}


// Address: 0x2643130 | Name: _ZNK11websocketpp9processor9processorINS_6config15asio_tls_clientEE16get_bytes_neededEv
size_t __fastcall websocketpp::processor::processor<websocketpp::config::asio_tls_client>::get_bytes_needed(
        const websocketpp::processor::processor<websocketpp::config::asio_tls_client> *this)
{
  return 1;
}


// Address: 0x2649d40 | Name: _ZN11websocketpp9processor17get_uri_from_hostIKNS_4http6parser7requestEEENSt3__110shared_ptrINS_3uriEEERT_NS6_12basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
_QWORD *__fastcall websocketpp::processor::get_uri_from_host<websocketpp::http::parser::request const>(
        _QWORD *a1,
        __int64 a2,
        std::string *a3)
{
  __int64 v3; // rbp
  _QWORD *v4; // r12
  __int64 v5; // r14
  __int128 *v6; // r13
  const websocketpp::utility::ci_less *v7; // rbx
  __int64 v8; // r15
  bool v9; // al
  bool v10; // al
  char *v11; // rax
  signed __int64 v12; // rcx
  char *v13; // rdx
  signed __int64 v14; // rsi
  bool v15; // zf
  char *v16; // rsi
  unsigned __int64 v17; // rbx
  char *v18; // rdi
  unsigned __int64 v19; // rcx
  char *v21; // rbx
  __int128 v22; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  unsigned __int8 v24; // [rsp+20h] [rbp-78h] BYREF
  char v25; // [rsp+21h] [rbp-77h] BYREF
  __int64 v26; // [rsp+28h] [rbp-70h]
  void *v27; // [rsp+30h] [rbp-68h]
  __int64 v28; // [rsp+38h] [rbp-60h]
  _QWORD *v29; // [rsp+40h] [rbp-58h]
  std::string *__args; // [rsp+48h] [rbp-50h]
  _BYTE v31[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v32; // [rsp+60h] [rbp-38h]

  __args = a3;
  v3 = a2;
  v4 = a1;
  v22 = 0;
  ptr = 0;
  LOBYTE(v22) = 8;
  *(_DWORD *)((char *)&v22 + 1) = 1953722184;
  BYTE5(v22) = 0;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = &_s;
  if ( v5 )
  {
    v29 = a1;
    v28 = a2;
    v7 = (const websocketpp::utility::ci_less *)(a2 + 40);
    v8 = a2 + 32;
    do
    {
      v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v5 + 32), (const std::string *)&v22);
      if ( !v9 )
        v8 = v5;
      v5 = *(_QWORD *)(v5 + 8LL * v9);
    }
    while ( v5 );
    if ( v8 == a2 + 32 )
    {
      v4 = v29;
      v3 = v28;
    }
    else
    {
      v10 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)&v22, (const std::string *)(v8 + 32));
      v4 = v29;
      v3 = v28;
      if ( !v10 )
        v6 = (__int128 *)(v8 + 56);
    }
  }
  std::string::basic_string(&v24, v6);
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  if ( (v24 & 1) != 0 )
  {
    v11 = (char *)v27;
    v12 = v26;
    if ( v26 <= 0 )
      goto LABEL_33;
  }
  else
  {
    v12 = (unsigned __int64)v24 >> 1;
    v11 = &v25;
    if ( !v12 )
    {
LABEL_33:
      std::shared_ptr<websocketpp::uri>::make_shared<std::string &,std::string &,std::string const&>(
        v4,
        __args,
        (std::string *)&v24,
        (const std::string *)(v3 + 144));
      goto LABEL_34;
    }
  }
  v13 = &v11[v12];
  v14 = v12;
  while ( v14 )
  {
    v15 = v11[--v14] == 58;
    if ( v15 )
    {
      v16 = &v11[v14];
      goto LABEL_21;
    }
  }
  v16 = &v11[v12];
LABEL_21:
  v17 = v16 - v11;
  if ( v16 == v13 )
    v17 = -1;
  v18 = &v11[v12];
  if ( v12 > 0 )
  {
    while ( v12 )
    {
      v15 = v11[--v12] == 93;
      if ( v15 )
      {
        v18 = &v11[v12];
        goto LABEL_28;
      }
    }
    v18 = v13;
  }
LABEL_28:
  v19 = v18 - v11;
  if ( v18 == v13 )
    v19 = -1;
  if ( v17 == -1 || v19 != -1 && v19 > v17 )
    goto LABEL_33;
  std::string::basic_string(&v22, &v24, 0, v17, &v24);
  std::string::basic_string(v31, &v24, v17 + 1, -1, &v24);
  v21 = (char *)operator new(0x68u);
  *(_OWORD *)(v21 + 8) = 0;
  *(_QWORD *)v21 = off_29C2F58;
  websocketpp::uri::uri(
    (websocketpp::uri *)(v21 + 24),
    __args,
    (const std::string *)&v22,
    (const std::string *)v31,
    (const std::string *)(v3 + 144));
  *v4 = v21 + 24;
  v4[1] = v21;
  if ( (v31[0] & 1) != 0 )
    operator delete(v32);
  if ( (v22 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v24 & 1) == 0 )
      return v4;
    goto LABEL_35;
  }
LABEL_34:
  if ( (v24 & 1) != 0 )
LABEL_35:
    operator delete(v27);
  return v4;
}


// Address: 0x2676ba0 | Name: _ZNK11websocketpp9processor9processorINS_6config11asio_clientEE23has_permessage_compressEv
bool __fastcall websocketpp::processor::processor<websocketpp::config::asio_client>::has_permessage_compress(
        const websocketpp::processor::processor<websocketpp::config::asio_client> *this)
{
  return 0;
}


// Address: 0x2676bb0 | Name: _ZN11websocketpp9processor9processorINS_6config11asio_clientEE20negotiate_extensionsERKNS_4http6parser7requestE
void __fastcall websocketpp::processor::processor<websocketpp::config::asio_client>::negotiate_extensions(
        __int64 a1,
        websocketpp::processor::processor<websocketpp::config::asio_client> *this,
        const websocketpp::processor::processor<websocketpp::config::asio_client>::request_type *a3)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = std::system_category();
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
}


// Address: 0x2678780 | Name: _ZNK11websocketpp9processor9processorINS_6config11asio_clientEE16get_bytes_neededEv
size_t __fastcall websocketpp::processor::processor<websocketpp::config::asio_client>::get_bytes_needed(
        const websocketpp::processor::processor<websocketpp::config::asio_client> *this)
{
  return 1;
}


