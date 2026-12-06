// Address: 0x2644ba0 | Name: _ZN11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE20negotiate_extensionsERKNS_4http6parser7requestE
void __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::negotiate_extensions(
        __int64 a1,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const websocketpp::utility::ci_less *req)
{
  char *v5; // rbx
  char *v6; // rbp
  const websocketpp::utility::ci_less *v7; // r12
  char *v8; // r13
  bool v9; // al
  bool v10; // bl
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *v11; // r15
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *v12; // rbp
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *v13; // rbx
  void *v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // rsi
  const char *v17; // rbx
  std::__wrap_iter<const char *> v18; // rdi
  std::__wrap_iter<const char *> v19; // rax
  void *v20[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+10h] [rbp-58h]
  __int128 v22; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = std::system_category();
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_OWORD *)v20 = 0;
  v21 = 0;
  ptr = operator new(0x20u);
  v22 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)ptr, "Sec-WebSocket-Extensions");
  v5 = *(char **)&req[32].gap0;
  if ( !v5 )
    goto LABEL_8;
  v6 = &req[32].gap0;
  v7 = req + 40;
  v8 = v6;
  do
  {
    v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v5 + 32), (const std::string *)&v22);
    if ( !v9 )
      v8 = v5;
    v5 = *(char **)&v5[8 * v9];
  }
  while ( v5 );
  if ( v8 == v6
    || websocketpp::utility::ci_less::operator()(v7, (const std::string *)&v22, (const std::string *)(v8 + 32)) )
  {
LABEL_8:
    v10 = 0;
    if ( (v22 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v15 = (unsigned __int8)v8[56];
  if ( (v15 & 1) != 0 )
  {
    if ( !*((_QWORD *)v8 + 8) )
      goto LABEL_8;
  }
  else if ( !(v15 >> 1) )
  {
    goto LABEL_8;
  }
  if ( (v15 & 1) != 0 )
  {
    v16 = *((_QWORD *)v8 + 8);
    if ( !v16 )
      goto LABEL_8;
  }
  else
  {
    v16 = (unsigned __int8)v15 >> 1;
    if ( !((unsigned __int8)v15 >> 1) )
      goto LABEL_8;
  }
  v17 = v8 + 57;
  v18.__i = v8 + 57;
  if ( (v15 & 1) != 0 )
    v18.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)v8 + 9);
  v19.__i = websocketpp::http::parser::extract_parameters<std::__wrap_iter<char const*>>(
              v18,
              (std::__wrap_iter<const char *>)&v18.__i[v16],
              v20).__i;
  if ( (v8[56] & 1) != 0 )
    v17 = (const char *)*((_QWORD *)v8 + 9);
  v10 = v19.__i == v17;
  if ( (v22 & 1) != 0 )
LABEL_9:
    operator delete(ptr);
LABEL_10:
  if ( v10 )
  {
    if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
    {
      qword_2B128C0 = (__int64)off_29C3648;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
      __cxa_guard_release(&byte_2B128C8);
    }
    *(_DWORD *)a1 = 28;
    *(_QWORD *)(a1 + 8) = &qword_2B128C0;
  }
  v11 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v20[0];
  if ( v20[0] )
  {
    v12 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v20[1];
    if ( v20[1] == v20[0] )
    {
      v14 = v20[0];
    }
    else
    {
      do
      {
        v13 = v12 - 2;
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
          v12 - 1,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v12[-1].__pair1_.__value_.__left_);
        if ( ((__int64)v12[-2].__begin_node_ & 1) != 0 )
          operator delete((void *)v12[-2].__pair3_.__value_);
        v12 -= 2;
      }
      while ( v11 != v13 );
      v14 = v20[0];
    }
    v20[1] = v11;
    operator delete(v14);
  }
}


// Address: 0x2644e70 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE18validate_handshakeERKNS_4http6parser7requestE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::validate_handshake(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::request_type *r)
{
  unsigned __int64 v2; // rax
  char v3; // al
  int v4; // ebp
  const std::error_category *v5; // rbx
  unsigned __int64 v7; // rax
  char *v8; // rbx
  __int128 *v9; // r14
  const websocketpp::utility::ci_less *v10; // r12
  char *v11; // rbp
  bool v12; // al
  unsigned __int64 v13; // rax
  bool v14; // bl
  void *v15[9]; // [rsp+0h] [rbp-48h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  v2 = *((unsigned __int8 *)r + 120);
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)r + 16) != 3 )
      goto LABEL_6;
  }
  else if ( v2 >> 1 != 3 )
  {
LABEL_6:
    v3 = byte_2B128C8;
    v4 = 18;
    goto LABEL_7;
  }
  if ( (unsigned int)std::string::compare((char *)r + 120, 0, -1, "GET", 3) )
    goto LABEL_6;
  v7 = *(unsigned __int8 *)r;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)r + 1) != 8 )
      goto LABEL_14;
  }
  else if ( v7 >> 1 != 8 )
  {
LABEL_14:
    v3 = byte_2B128C8;
    v4 = 19;
    goto LABEL_7;
  }
  if ( (unsigned int)std::string::compare(r, 0, -1, "HTTP/1.1", 8) )
    goto LABEL_14;
  BYTE1(v15[2]) = 121;
  WORD1(v15[2]) = 0;
  HIDWORD(v15[2]) = 0;
  strcpy((char *)v15, "\"Sec-WebSocket-K");
  v8 = (char *)*((_QWORD *)r + 4);
  v9 = &_s;
  if ( v8 )
  {
    v10 = (const websocketpp::utility::ci_less *)r + 40;
    v11 = (char *)r + 32;
    do
    {
      v12 = websocketpp::utility::ci_less::operator()(v10, (const std::string *)(v8 + 32), (const std::string *)v15);
      if ( !v12 )
        v11 = v8;
      v8 = *(char **)&v8[8 * v12];
    }
    while ( v8 );
    if ( v11 != (char *)r + 32
      && !websocketpp::utility::ci_less::operator()(v10, (const std::string *)v15, (const std::string *)(v11 + 32)) )
    {
      v9 = (__int128 *)(v11 + 56);
    }
  }
  v13 = *(unsigned __int8 *)v9;
  if ( (v13 & 1) == 0 )
  {
    if ( !(v13 >> 1) )
      goto LABEL_29;
LABEL_27:
    v14 = 0;
    if ( ((__int64)v15[0] & 1) == 0 )
      goto LABEL_31;
    goto LABEL_30;
  }
  if ( *((_QWORD *)v9 + 1) )
    goto LABEL_27;
LABEL_29:
  v14 = (unsigned int)std::string::compare(v9, 0, -1, &uri_string, 0) == 0;
  if ( ((__int64)v15[0] & 1) != 0 )
LABEL_30:
    operator delete(v15[2]);
LABEL_31:
  if ( !v14 )
  {
    v4 = 0;
    v5 = (const std::error_category *)std::system_category();
    goto LABEL_8;
  }
  v3 = byte_2B128C8;
  v4 = 21;
LABEL_7:
  v5 = (const std::error_category *)&qword_2B128C0;
  if ( !v3 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    v5 = (const std::error_category *)&qword_2B128C0;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
LABEL_8:
  result.__val_ = v4;
  result.__cat_ = v5;
  return result;
}


// Address: 0x26450d0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE17process_handshakeERKNS_4http6parser7requestERKNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEERNS6_8responseE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::process_handshake(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::request_type *request,
        const std::string *subprotocol,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::response_type *response)
{
  const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *v4; // rbx
  char *v5; // r12
  __int128 *v6; // r13
  const websocketpp::utility::ci_less *v7; // rbp
  char *v8; // r14
  bool v9; // al
  bool v10; // al
  std::error_code v11; // rax
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v12; // rbp
  int val; // r14d
  const std::error_category *cat; // rbx
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v16; // rax
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  unsigned __int64 v20; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v21; // rax
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  _QWORD v25[3]; // [rsp+0h] [rbp-98h] BYREF
  std::tuple<> __args; // [rsp+18h] [rbp-80h] BYREF
  std::tuple<const std::string &> v27[2]; // [rsp+20h] [rbp-78h] BYREF
  void *v28; // [rsp+30h] [rbp-68h]
  const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *v29; // [rsp+38h] [rbp-60h]
  const std::string *v30; // [rsp+40h] [rbp-58h]
  _BYTE v31[16]; // [rsp+48h] [rbp-50h] BYREF
  void *v32; // [rsp+58h] [rbp-40h]
  websocketpp::http::parser::parser *v33; // [rsp+60h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v33 = (websocketpp::http::parser::parser *)response;
  v30 = subprotocol;
  v4 = this;
  BYTE1(v25[2]) = 121;
  WORD1(v25[2]) = 0;
  HIDWORD(v25[2]) = 0;
  strcpy((char *)v25, "\"Sec-WebSocket-K");
  v5 = (char *)*((_QWORD *)request + 4);
  v6 = &_s;
  if ( v5 )
  {
    v29 = this;
    v7 = (const websocketpp::utility::ci_less *)request + 40;
    v8 = (char *)request + 32;
    do
    {
      v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v5 + 32), (const std::string *)v25);
      if ( !v9 )
        v8 = v5;
      v5 = *(char **)&v5[8 * v9];
    }
    while ( v5 );
    if ( v8 == (char *)request + 32 )
    {
      v4 = v29;
    }
    else
    {
      v10 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)v25, (const std::string *)(v8 + 32));
      v4 = v29;
      if ( !v10 )
        v6 = (__int128 *)(v8 + 56);
    }
  }
  std::string::basic_string(v31, v6);
  if ( (v25[0] & 1) != 0 )
    operator delete((void *)v25[2]);
  v11 = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::process_handshake_key(
          v4,
          (std::string *)v31);
  v12 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v33;
  val = v11.__val_;
  if ( !v11.__val_ )
  {
    strcpy((char *)&v25[2] + 1, "cept");
    HIWORD(v25[2]) = 0;
    strcpy((char *)v25, "(Sec-WebSocket-A");
    v27[0].__base_.__value_ = (const std::string *)v25;
    v16 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v33
          + 1,
            (const std::string *)v25,
            &stru_5D7E80,
            v27,
            &__args);
    std::string::operator=((soap *)&v16.first.__ptr_[7], (int)v31, *(int *)&v16.second, v17, v18, v19);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    v25[1] = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 14;
    strcpy((char *)v25 + 1, "Upgrade");
    v27[1].__base_.__value_ = (const std::string *)("_ZNSt3__114basic_iostreamIcNS_11char_traitsIcEEED1Ev" + 31);
    v28 = 0;
    LOBYTE(v27[0].__base_.__value_) = 18;
    *(const std::string **)((char *)&v27[0].__base_.__value_ + 1) = (const std::string *)0x656B636F73626577LL;
    websocketpp::http::parser::parser::append_header(
      (websocketpp::http::parser::parser *)v12,
      (const std::string *)v25,
      (const std::string *)v27);
    if ( ((__int64)v27[0].__base_.__value_ & 1) != 0 )
      operator delete(v28);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    HIDWORD(v25[1]) = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 20;
    strcpy((char *)v25 + 1, "Connection");
    v27[1].__base_.__value_ = 0;
    v28 = 0;
    LOBYTE(v27[0].__base_.__value_) = 14;
    *(const std::string **)((char *)&v27[0].__base_.__value_ + 1) = (const std::string *)0x65646172677075LL;
    websocketpp::http::parser::parser::append_header(
      (websocketpp::http::parser::parser *)v12,
      (const std::string *)v25,
      (const std::string *)v27);
    if ( ((__int64)v27[0].__base_.__value_ & 1) != 0 )
      operator delete(v28);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    v20 = *(unsigned __int8 *)v30;
    if ( (v20 & 1) != 0 )
    {
      if ( !*((_QWORD *)v30 + 1) )
        goto LABEL_32;
    }
    else if ( !(v20 >> 1) )
    {
      goto LABEL_32;
    }
    strcpy((char *)v25, ",Sec-WebSocket-Protocol");
    v27[0].__base_.__value_ = (const std::string *)v25;
    v21 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            v12 + 1,
            (const std::string *)v25,
            &stru_5D7E80,
            v27,
            &__args);
    std::string::operator=((soap *)&v21.first.__ptr_[7], (int)v30, *(int *)&v21.second, v22, v23, v24);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
LABEL_32:
    cat = (const std::error_category *)std::system_category();
    if ( (v31[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  cat = v11.__cat_;
  if ( (v31[0] & 1) != 0 )
LABEL_14:
    operator delete(v32);
LABEL_15:
  result.__val_ = val;
  result.__cat_ = cat;
  return result;
}


// Address: 0x26454d0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE34validate_server_handshake_responseERKNS_4http6parser7requestERNS6_8responseE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::validate_server_handshake_response(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::request_type *req,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::response_type *res)
{
  char *v4; // r15
  __int128 *v5; // r12
  const websocketpp::utility::ci_less *v6; // rbp
  char *v7; // rbx
  bool v8; // al
  bool v9; // al
  const websocketpp::utility::ci_less *v10; // r15
  const std::error_category *v11; // rbx
  int v12; // ebp
  std::random_access_iterator_tag v13; // r9
  unsigned __int64 v14; // rsi
  char *v15; // rbx
  std::__wrap_iter<const char *> v16; // rdi
  unsigned __int64 v17; // rsi
  std::__wrap_iter<const char *>::iterator_type v18; // r14
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  const char *v21; // rbx
  char *v22; // r12
  __int64 v23; // rbx
  __int128 *v24; // r14
  const websocketpp::utility::ci_less *v25; // rbp
  bool v26; // al
  bool v27; // al
  std::random_access_iterator_tag v28; // r9
  unsigned __int64 v29; // rsi
  char *v30; // rbx
  std::__wrap_iter<const char *> v31; // rdi
  unsigned __int64 v32; // rsi
  std::__wrap_iter<const char *>::iterator_type v33; // rbp
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  const char *v36; // rbx
  char *v37; // rbx
  __int128 *v38; // r14
  char *v39; // r15
  const websocketpp::utility::ci_less *v40; // r13
  char *v41; // rbp
  bool v42; // al
  bool v43; // al
  __int64 v44; // rbp
  __int128 *v45; // r14
  const websocketpp::utility::ci_less *v46; // r15
  char *v47; // rbx
  bool v48; // al
  size_t v49; // rdx
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // rdi
  bool v52; // bp
  _BYTE *v53; // r14
  bool v54; // zf
  std::random_access_iterator_tag *v55; // rdi
  __int64 v56; // rcx
  std::random_access_iterator_tag v58[16]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  std::locale v60[4]; // [rsp+20h] [rbp-68h] BYREF
  const websocketpp::utility::ci_less *v61; // [rsp+40h] [rbp-48h]
  char *v62; // [rsp+48h] [rbp-40h]
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *v63; // [rsp+50h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  if ( *((_DWORD *)res + 38) != 101 )
  {
    v11 = (const std::error_category *)&qword_2B128C0;
    v12 = 20;
    if ( (_BYTE)byte_2B128C8 )
      goto LABEL_95;
    goto LABEL_49;
  }
  v63 = (websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *)this;
  *(_QWORD *)&v58[8].gap0 = 0;
  ptr = 0;
  v58[0].gap0 = 14;
  *(_QWORD *)&v58[1].gap0 = 0x65646172677055LL;
  v4 = (char *)*((_QWORD *)res + 4);
  v5 = &_s;
  v62 = (char *)res + 32;
  v61 = (const websocketpp::utility::ci_less *)res;
  if ( !v4 )
  {
    v10 = (const websocketpp::utility::ci_less *)res;
    goto LABEL_14;
  }
  v6 = (const websocketpp::utility::ci_less *)res + 40;
  v7 = (char *)res + 32;
  do
  {
    v8 = websocketpp::utility::ci_less::operator()(v6, (const std::string *)(v4 + 32), (const std::string *)v58);
    if ( !v8 )
      v7 = v4;
    v4 = *(char **)&v4[8 * v8];
  }
  while ( v4 );
  if ( v7 != v62 )
  {
    v9 = websocketpp::utility::ci_less::operator()(v6, (const std::string *)v58, (const std::string *)(v7 + 32));
    v10 = v61;
    if ( !v9 )
    {
      v5 = (__int128 *)(v7 + 56);
      if ( (v58[0].gap0 & 1) == 0 )
        goto LABEL_16;
LABEL_15:
      operator delete(ptr);
      goto LABEL_16;
    }
LABEL_14:
    if ( (v58[0].gap0 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v10 = v61;
  if ( (v58[0].gap0 & 1) != 0 )
    goto LABEL_15;
LABEL_16:
  std::locale::locale(v60);
  v14 = *(unsigned __int8 *)v5;
  v15 = (char *)v5 + 1;
  if ( (v14 & 1) != 0 )
  {
    v16.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)v5 + 2);
    v17 = *((_QWORD *)v5 + 1);
  }
  else
  {
    v17 = v14 >> 1;
    v16.__i = (char *)v5 + 1;
  }
  *(_QWORD *)&v58[0].gap0 = v60;
  v18 = std::__search<websocketpp::utility::my_equal<char> &,std::__wrap_iter<char const*>,char const*>(
          v16,
          (std::__wrap_iter<const char *>)&v16.__i[v17],
          "websocket",
          "",
          (websocketpp::utility::my_equal<char> *)v58,
          v13);
  v19 = *(unsigned __int8 *)v5;
  if ( (v19 & 1) != 0 )
  {
    v20 = *((_QWORD *)v5 + 1);
    v15 = (char *)*((_QWORD *)v5 + 2);
  }
  else
  {
    v20 = v19 >> 1;
  }
  v21 = &v15[v20];
  std::locale::~locale(v60);
  if ( v18 == v21 )
  {
LABEL_48:
    v11 = (const std::error_category *)&qword_2B128C0;
    v12 = 21;
    if ( (_BYTE)byte_2B128C8 )
      goto LABEL_95;
LABEL_49:
    if ( __cxa_guard_acquire(&byte_2B128C8) )
    {
      qword_2B128C0 = (__int64)off_29C3648;
      v11 = (const std::error_category *)&qword_2B128C0;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
      __cxa_guard_release(&byte_2B128C8);
    }
    goto LABEL_95;
  }
  *(_DWORD *)&v58[12].gap0 = 0;
  ptr = 0;
  v58[0].gap0 = 20;
  strcpy(&v58[1].gap0, "Connection");
  v22 = v62;
  v23 = *(_QWORD *)v62;
  v24 = &_s;
  if ( !*(_QWORD *)v62 )
  {
LABEL_31:
    if ( (v58[0].gap0 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_32;
  }
  v25 = v10 + 40;
  do
  {
    v26 = websocketpp::utility::ci_less::operator()(v25, (const std::string *)(v23 + 32), (const std::string *)v58);
    if ( !v26 )
      v22 = (char *)v23;
    v23 = *(_QWORD *)(v23 + 8LL * v26);
  }
  while ( v23 );
  if ( v22 != v62 )
  {
    v27 = websocketpp::utility::ci_less::operator()(v25, (const std::string *)v58, (const std::string *)(v22 + 32));
    v10 = v61;
    if ( !v27 )
      v24 = (__int128 *)(v22 + 56);
    goto LABEL_31;
  }
  v10 = v61;
  if ( (v58[0].gap0 & 1) != 0 )
LABEL_32:
    operator delete(ptr);
LABEL_33:
  std::locale::locale(v60);
  v29 = *(unsigned __int8 *)v24;
  v30 = (char *)v24 + 1;
  if ( (v29 & 1) != 0 )
  {
    v31.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)v24 + 2);
    v32 = *((_QWORD *)v24 + 1);
  }
  else
  {
    v32 = v29 >> 1;
    v31.__i = (char *)v24 + 1;
  }
  *(_QWORD *)&v58[0].gap0 = v60;
  v33 = std::__search<websocketpp::utility::my_equal<char> &,std::__wrap_iter<char const*>,char const*>(
          v31,
          (std::__wrap_iter<const char *>)&v31.__i[v32],
          "upgrade",
          "",
          (websocketpp::utility::my_equal<char> *)v58,
          v28);
  v34 = *(unsigned __int8 *)v24;
  if ( (v34 & 1) != 0 )
  {
    v35 = *((_QWORD *)v24 + 1);
    v30 = (char *)*((_QWORD *)v24 + 2);
  }
  else
  {
    v35 = v34 >> 1;
  }
  v36 = &v30[v35];
  std::locale::~locale(v60);
  if ( v33 == v36 )
    goto LABEL_48;
  BYTE1(v60[2].__locale_) = 121;
  WORD1(v60[2].__locale_) = 0;
  HIDWORD(v60[2].__locale_) = 0;
  strcpy((char *)v60, "\"Sec-WebSocket-K");
  v37 = (char *)*((_QWORD *)req + 4);
  v38 = &_s;
  if ( v37 )
  {
    v39 = (char *)req + 32;
    v40 = (const websocketpp::utility::ci_less *)req + 40;
    v41 = v39;
    do
    {
      v42 = websocketpp::utility::ci_less::operator()(v40, (const std::string *)(v37 + 32), (const std::string *)v60);
      if ( !v42 )
        v41 = v37;
      v37 = *(char **)&v37[8 * v42];
    }
    while ( v37 );
    if ( v41 == v39 )
    {
      v10 = v61;
    }
    else
    {
      v43 = websocketpp::utility::ci_less::operator()(v40, (const std::string *)v60, (const std::string *)(v41 + 32));
      v10 = v61;
      if ( !v43 )
        v38 = (__int128 *)(v41 + 56);
    }
  }
  std::string::basic_string(v58, v38);
  if ( ((__int64)v60[0].__locale_ & 1) != 0 )
    operator delete(v60[2].__locale_);
  if ( !websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::process_handshake_key(
          v63,
          (std::string *)v58).__val_ )
  {
    strcpy((char *)&v60[2].__locale_ + 1, "cept");
    HIWORD(v60[2].__locale_) = 0;
    strcpy((char *)v60, "(Sec-WebSocket-A");
    v44 = *(_QWORD *)v62;
    v45 = &_s;
    if ( *(_QWORD *)v62 )
    {
      v46 = v10 + 40;
      v47 = v62;
      do
      {
        v48 = websocketpp::utility::ci_less::operator()(v46, (const std::string *)(v44 + 32), (const std::string *)v60);
        if ( !v48 )
          v47 = (char *)v44;
        v44 = *(_QWORD *)(v44 + 8LL * v48);
      }
      while ( v44 );
      if ( v47 != v62
        && !websocketpp::utility::ci_less::operator()(v46, (const std::string *)v60, (const std::string *)(v47 + 32)) )
      {
        v45 = (__int128 *)(v47 + 56);
      }
    }
    v49 = (unsigned __int64)v58[0].gap0 >> 1;
    if ( (v58[0].gap0 & 1) != 0 )
      v49 = *(_QWORD *)&v58[8].gap0;
    v50 = *(unsigned __int8 *)v45;
    if ( (v50 & 1) != 0 )
      v51 = *((_QWORD *)v45 + 1);
    else
      v51 = v50 >> 1;
    v52 = 1;
    if ( v49 != v51 )
      goto LABEL_89;
    if ( (v50 & 1) != 0 )
    {
      v53 = (_BYTE *)*((_QWORD *)v45 + 2);
      v54 = (v58[0].gap0 & 1) == 0;
      if ( (v58[0].gap0 & 1) == 0 )
      {
LABEL_79:
        v55 = &v58[1];
        if ( v54 )
        {
LABEL_80:
          if ( v49 )
          {
            v56 = 0;
            while ( v58[v56 + 1].gap0 == v53[v56] )
            {
              if ( (unsigned __int64)v58[0].gap0 >> 1 == ++v56 )
                goto LABEL_88;
            }
LABEL_89:
            if ( ((__int64)v60[0].__locale_ & 1) == 0 )
              goto LABEL_91;
            goto LABEL_90;
          }
LABEL_88:
          v52 = 0;
          goto LABEL_89;
        }
LABEL_85:
        if ( v49 )
        {
          v52 = memcmp(v55, v53, v49) != 0;
          if ( ((__int64)v60[0].__locale_ & 1) == 0 )
          {
LABEL_91:
            if ( !v52 )
            {
              v12 = 0;
              v11 = (const std::error_category *)std::system_category();
              if ( (v58[0].gap0 & 1) == 0 )
                goto LABEL_95;
              goto LABEL_94;
            }
            goto LABEL_92;
          }
LABEL_90:
          operator delete(v60[2].__locale_);
          goto LABEL_91;
        }
        goto LABEL_88;
      }
    }
    else
    {
      v53 = (char *)v45 + 1;
      v54 = (v58[0].gap0 & 1) == 0;
      if ( (v58[0].gap0 & 1) == 0 )
        goto LABEL_79;
    }
    v55 = (std::random_access_iterator_tag *)ptr;
    if ( v54 )
      goto LABEL_80;
    goto LABEL_85;
  }
LABEL_92:
  v11 = (const std::error_category *)&qword_2B128C0;
  v12 = 21;
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    v11 = (const std::error_category *)&qword_2B128C0;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
    if ( (v58[0].gap0 & 1) == 0 )
      goto LABEL_95;
    goto LABEL_94;
  }
  if ( (v58[0].gap0 & 1) != 0 )
LABEL_94:
    operator delete(ptr);
LABEL_95:
  result.__val_ = v12;
  result.__cat_ = v11;
  return result;
}


// Address: 0x2645b20 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE7get_rawERKNS_4http6parser8responseE
websocketpp::http::parser::response *__fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::get_raw(
        websocketpp::http::parser::response *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  websocketpp::http::parser::response::raw(a1, a3);
  return a1;
}


// Address: 0x2645c20 | Name: _ZN11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE20extract_subprotocolsERKNS_4http6parser7requestERNSt3__16vectorINSA_12basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEENSF_ISH_EEEE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::extract_subprotocols(
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::request_type *req,
        std::vector<std::string> *subprotocol_list)
{
  char *v4; // r13
  char *v5; // rbp
  __int128 *v6; // rcx
  bool v7; // al
  bool v8; // al
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // r13
  __int64 v12; // rbp
  const websocketpp::utility::ci_less *v13; // r15
  _QWORD *v14; // rbx
  bool v15; // al
  bool v16; // bl
  std::string *v17; // r14
  std::string *v18; // rbp
  std::string *v19; // rbx
  std::string *v20; // rdi
  const std::string *v21; // rbx
  __int64 v22; // rdi
  std::string *v23; // r14
  std::string *v24; // rbp
  std::string *v25; // rdi
  unsigned __int64 v26; // rax
  __int64 v27; // rsi
  int v29; // ebx
  const char *v30; // rbp
  std::__wrap_iter<const char *> v31; // rdi
  std::__wrap_iter<const char *> v32; // rax
  std::string *__x[3]; // [rsp+0h] [rbp-68h] BYREF
  void *v34[3]; // [rsp+18h] [rbp-50h] BYREF
  char *v35; // [rsp+30h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  strcpy((char *)__x, ",Sec-WebSocket-Protocol");
  v4 = (char *)req + 32;
  v5 = (char *)*((_QWORD *)req + 4);
  v6 = &_s;
  v35 = (char *)req + 32;
  if ( v5 )
  {
    do
    {
      v7 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)req + 40,
             (const std::string *)(v5 + 32),
             (const std::string *)__x);
      if ( !v7 )
        v4 = v5;
      v5 = *(char **)&v5[8 * v7];
    }
    while ( v5 );
    if ( v4 == v35 )
    {
      v6 = &_s;
    }
    else
    {
      v8 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)req + 40,
             (const std::string *)__x,
             (const std::string *)(v4 + 32));
      v6 = &_s;
      if ( !v8 )
        v6 = (__int128 *)(v4 + 56);
    }
  }
  v9 = *(unsigned __int8 *)v6;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)v6 + 1);
  else
    v10 = v9 >> 1;
  v11 = v35;
  if ( ((__int64)__x[0] & 1) != 0 )
    operator delete(__x[2]);
  if ( !v10 )
    goto LABEL_55;
  memset(__x, 0, sizeof(__x));
  strcpy((char *)v34, ",Sec-WebSocket-Protocol");
  v12 = *v11;
  if ( !*v11 )
    goto LABEL_22;
  v13 = (const websocketpp::utility::ci_less *)req + 40;
  v14 = v11;
  do
  {
    v15 = websocketpp::utility::ci_less::operator()(v13, (const std::string *)(v12 + 32), (const std::string *)v34);
    if ( !v15 )
      v14 = (_QWORD *)v12;
    v12 = *(_QWORD *)(v12 + 8LL * v15);
  }
  while ( v12 );
  if ( v14 == v11
    || websocketpp::utility::ci_less::operator()(v13, (const std::string *)v34, (const std::string *)(v14 + 4)) )
  {
LABEL_22:
    v16 = 0;
    if ( ((__int64)v34[0] & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
  v26 = *((unsigned __int8 *)v14 + 56);
  if ( (v26 & 1) != 0 )
  {
    if ( !v14[8] )
      goto LABEL_22;
  }
  else if ( !(v26 >> 1) )
  {
    goto LABEL_22;
  }
  if ( (v26 & 1) != 0 )
  {
    v27 = v14[8];
    if ( !v27 )
      goto LABEL_22;
  }
  else
  {
    v27 = (unsigned __int8)v26 >> 1;
    if ( !((unsigned __int8)v26 >> 1) )
      goto LABEL_22;
  }
  v30 = (char *)v14 + 57;
  v31.__i = (char *)v14 + 57;
  if ( (v26 & 1) != 0 )
    v31.__i = (std::__wrap_iter<const char *>::iterator_type)v14[9];
  v32.__i = websocketpp::http::parser::extract_parameters<std::__wrap_iter<char const*>>(
              v31,
              (std::__wrap_iter<const char *>)&v31.__i[v27],
              __x).__i;
  if ( (v14[7] & 1) != 0 )
    v30 = (const char *)v14[9];
  v16 = v32.__i == v30;
  if ( ((__int64)v34[0] & 1) != 0 )
LABEL_23:
    operator delete(v34[2]);
LABEL_24:
  if ( !v16 )
  {
    v21 = __x[0];
    if ( __x[0] == __x[1] )
    {
      v23 = __x[0];
      if ( __x[0] )
      {
LABEL_38:
        if ( v21 == v23 )
        {
          v25 = v23;
        }
        else
        {
          do
          {
            v24 = (const std::string *)((char *)v21 - 48);
            std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
              (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v21
            - 1,
              *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)v21
              - 2));
            if ( (*((_BYTE *)v21 - 48) & 1) != 0 )
              operator delete(*((void **)v21 - 4));
            v21 = (const std::string *)((char *)v21 - 48);
          }
          while ( v23 != v24 );
          v25 = __x[0];
        }
        __x[1] = v23;
        operator delete(v25);
      }
    }
    else
    {
      do
      {
        v22 = *((_QWORD *)subprotocol_list + 1);
        if ( v22 == *((_QWORD *)subprotocol_list + 2) )
        {
          std::vector<std::string>::__push_back_slow_path<std::string const&>(subprotocol_list, v21);
        }
        else
        {
          std::string::basic_string(v22, v21);
          *((_QWORD *)subprotocol_list + 1) += 24LL;
        }
        v21 = (const std::string *)((char *)v21 + 48);
      }
      while ( v21 != __x[1] );
      v23 = __x[0];
      if ( __x[0] )
        goto LABEL_38;
    }
LABEL_55:
    v29 = 0;
    result.__cat_ = (const std::error_category *)std::system_category();
    goto LABEL_56;
  }
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  v17 = __x[0];
  if ( __x[0] )
  {
    v18 = __x[1];
    if ( __x[1] == __x[0] )
    {
      v20 = __x[0];
    }
    else
    {
      do
      {
        v19 = (std::string *)((char *)v18 - 48);
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v18
        - 1,
          *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)v18
          - 2));
        if ( (*((_BYTE *)v18 - 48) & 1) != 0 )
          operator delete(*((void **)v18 - 4));
        v18 = (std::string *)((char *)v18 - 48);
      }
      while ( v17 != v19 );
      v20 = __x[0];
    }
    __x[1] = v17;
    operator delete(v20);
  }
  result.__cat_ = (const std::error_category *)&qword_2B128C0;
  v29 = 27;
LABEL_56:
  result.__val_ = v29;
  return result;
}


// Address: 0x26460f0 | Name: _ZN11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE7consumeEPhmRNSt3__110error_codeE
size_t __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::consume(
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        uint8_t *buf,
        size_t len,
        std::error_code *ec)
{
  const std::error_category *v8; // rax
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state m_state; // eax
  size_t v10; // r13
  size_t m_bytes_needed; // rax
  uint8_t v12; // cl
  size_t v13; // rdx
  size_t v14; // rax
  signed __int8 b0; // al
  size_t v16; // rbp
  size_t v17; // rax
  size_t v18; // rax
  int v19; // esi
  std::error_code v20; // rax
  signed __int8 b1; // si
  size_t v22; // rax
  size_t v23; // rcx
  __int64 v24; // rcx
  std::error_code v25; // rax
  char v26; // cl
  bool v27; // zf
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  websocketpp::frame::opcode::value v31; // edx
  signed __int8 v32; // al
  unsigned int v33; // ecx
  char v34; // al
  __int64 v35; // rcx
  __int64 v36; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v37; // rdx
  std::__shared_weak_count *v38; // rax
  size_t v39; // r12
  volatile signed __int64 *v40; // rbp
  std::__shared_weak_count *v41; // rbp
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *ptr; // rbp
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rdx
  signed __int8 v45; // al
  unsigned int v46; // ecx
  char v47; // al
  __int64 v48; // rcx
  __int64 v49; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v50; // rdx
  std::__shared_weak_count *v51; // rax
  size_t v52; // rbp
  volatile signed __int64 *cntrl; // r12
  std::__shared_weak_count *v54; // rbp
  unsigned __int8 *v55; // rdi
  unsigned int v56; // edx
  __int64 v57; // rdx
  __int64 v58; // rax
  unsigned __int64 v59; // rsi
  unsigned __int64 v60; // rsi
  uint8_t *v62; // [rsp+0h] [rbp-78h]
  uint8_t *v63; // [rsp+0h] [rbp-78h]
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::msg_metadata *p_m_data_msg; // [rsp+8h] [rbp-70h]
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::msg_metadata *p_m_control_msg; // [rsp+10h] [rbp-68h]
  websocketpp::frame::extended_header *p_m_extended_header; // [rsp+18h] [rbp-60h]
  const websocketpp::frame::basic_header *h; // [rsp+20h] [rbp-58h]
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v68; // [rsp+28h] [rbp-50h] BYREF
  std::__shared_weak_count *v69; // [rsp+30h] [rbp-48h]
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v70; // [rsp+38h] [rbp-40h] BYREF
  std::__shared_weak_count *v71; // [rsp+40h] [rbp-38h]

  v8 = (const std::error_category *)std::system_category();
  ec->__val_ = 0;
  ec->__cat_ = v8;
  m_state = this->m_state;
  if ( (m_state & 0xFFFFFFFE) == 4 )
    return 0;
  h = &this->m_basic_header;
  p_m_extended_header = &this->m_extended_header;
  p_m_data_msg = &this->m_data_msg;
  p_m_control_msg = &this->m_control_msg;
  v10 = 0;
  while ( 2 )
  {
    if ( v10 >= len && this->m_bytes_needed )
      return v10;
    switch ( m_state )
    {
      case websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::HEADER_BASIC:
        m_bytes_needed = this->m_bytes_needed;
        if ( len == v10 )
        {
          v24 = 0;
        }
        else
        {
          if ( !m_bytes_needed )
            goto LABEL_35;
          v12 = buf[v10];
          if ( len - v10 < 2 )
          {
            if ( m_bytes_needed == 2 )
            {
              this->m_basic_header.b0 = v12;
              this->m_bytes_needed = 1;
              ++v10;
              goto LABEL_90;
            }
          }
          else if ( m_bytes_needed == 2 )
          {
            this->m_basic_header.b0 = v12;
            this->m_basic_header.b1 = buf[v10 + 1];
            this->m_bytes_needed = 0;
            v10 += 2LL;
            goto LABEL_35;
          }
          this->m_basic_header.b1 = v12;
          this->m_bytes_needed = --m_bytes_needed;
          v24 = 1;
        }
        v10 += v24;
        if ( m_bytes_needed )
          goto LABEL_90;
LABEL_35:
        v25 = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::validate_incoming_basic_header(
                this,
                h,
                this->m_server,
                this->m_data_msg.msg_ptr.__ptr_ == 0);
        *ec = v25;
        if ( v25.__val_ )
          return v10;
        this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::HEADER_EXTENDED;
        this->m_cursor = 0;
        v26 = this->m_basic_header.b1 & 0x7F;
        v27 = v26 == 126;
        v28 = 8LL * (v26 == 127) + 2;
        if ( v27 )
          v28 = 4;
        v29 = v28 + 4;
        if ( (this->m_basic_header.b1 & 0x80u) == 0 )
          v29 = v28;
        this->m_bytes_needed = v29 - 2;
        goto LABEL_90;
      case websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::HEADER_EXTENDED:
        v16 = len - v10;
        v17 = this->m_bytes_needed;
        if ( v17 <= len - v10 )
          v16 = this->m_bytes_needed;
        if ( v16 )
        {
          memmove(&this->m_extended_header.bytes.__elems_[this->m_cursor], &buf[v10], v16);
          v17 = this->m_bytes_needed;
        }
        this->m_cursor += v16;
        v10 += v16;
        v18 = v17 - v16;
        this->m_bytes_needed = v18;
        if ( v18 )
          goto LABEL_90;
        v19 = *(_DWORD *)&this->m_basic_header.b0;
        v20 = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::validate_incoming_extended_header(
                this,
                (websocketpp::frame::basic_header)v19,
                this->m_extended_header);
        *ec = v20;
        if ( v20.__val_ )
          return v10;
        this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::APPLICATION;
        b1 = this->m_basic_header.b1;
        v22 = b1 & 0x7F;
        v23 = v22;
        if ( (unsigned __int8)v22 > 0x7Du )
        {
          if ( (_BYTE)v22 == 126 )
          {
            v23 = (unsigned __int16)__ROL2__(*(_WORD *)this->m_extended_header.bytes.__elems_, 8);
          }
          else
          {
            v23 = *(_QWORD *)this->m_extended_header.bytes.__elems_;
            if ( dword_2B12900 )
            {
              v30 = _byteswap_uint64(v23);
              if ( dword_2B12900 != 2 )
                v23 = v30;
            }
            else
            {
              dword_2B12900 = 1;
              v23 = _byteswap_uint64(v23);
            }
          }
        }
        this->m_bytes_needed = v23;
        v31 = this->m_basic_header.b0 & 0xF;
        if ( (unsigned __int8)v31 < (unsigned int)websocketpp::frame::opcode::value::close )
        {
          ptr = p_m_data_msg->msg_ptr.__ptr_;
          if ( p_m_data_msg->msg_ptr.__ptr_ )
          {
            v43 = *((unsigned __int8 *)ptr + 64);
            if ( (v43 & 1) != 0 )
              v44 = *((_QWORD *)ptr + 9);
            else
              v44 = v43 >> 1;
            if ( v23 + v44 > this->m_max_message_size )
            {
LABEL_96:
              if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
              {
                qword_2B128C0 = (__int64)off_29C3648;
                __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
                __cxa_guard_release(&byte_2B128C8);
              }
              ec->__val_ = 4;
              goto LABEL_100;
            }
            v55 = (unsigned __int8 *)ptr + 64;
            v56 = 0;
            if ( b1 < 0 )
            {
              v57 = 8LL * ((_BYTE)v22 == 127);
              v27 = (_BYTE)v22 == 126;
              v58 = 2;
              if ( !v27 )
                v58 = v57;
              v56 = *(_DWORD *)&this->m_extended_header.bytes.__elems_[v58];
            }
            this->m_data_msg.prepared_key = v56 | ((unsigned __int64)v56 << 32);
            v59 = *v55;
            if ( (v59 & 1) != 0 )
              v60 = *((_QWORD *)ptr + 9);
            else
              v60 = v59 >> 1;
            std::string::reserve(v55, v23 + v60);
          }
          else
          {
            if ( v23 > this->m_max_message_size )
              goto LABEL_96;
            websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
              (__int64)&v68,
              this->m_msg_manager.__ptr_,
              v31,
              v23);
            v45 = this->m_basic_header.b1;
            v46 = 0;
            if ( v45 < 0 )
            {
              v47 = v45 & 0x7F;
              v48 = 8LL * (v47 == 127);
              v27 = v47 == 126;
              v49 = 2;
              if ( !v27 )
                v49 = v48;
              v46 = *(_DWORD *)&this->m_extended_header.bytes.__elems_[v49];
            }
            v63 = buf;
            v50 = v68;
            v51 = v69;
            if ( v69 )
              _InterlockedAdd64((volatile signed __int64 *)v69 + 1, 1u);
            v52 = v46 | ((unsigned __int64)v46 << 32);
            this->m_data_msg.msg_ptr.__ptr_ = v50;
            cntrl = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
            this->m_data_msg.msg_ptr.__cntrl_ = v51;
            if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
            {
              (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
              std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
            }
            this->m_data_msg.prepared_key = v52;
            this->m_data_msg.validator = 0;
            v54 = v69;
            buf = v63;
            if ( v69 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v69 + 1, 0xFFFFFFFFFFFFFFFFLL) )
            {
              (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v54 + 16LL))(v54);
              std::__shared_weak_count::__release_weak(v54);
            }
          }
          this->m_current_msg = p_m_data_msg;
        }
        else
        {
          websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
            (__int64)&v70,
            this->m_msg_manager.__ptr_,
            v31,
            v23);
          v32 = this->m_basic_header.b1;
          v33 = 0;
          if ( v32 < 0 )
          {
            v34 = v32 & 0x7F;
            v35 = 8LL * (v34 == 127);
            v27 = v34 == 126;
            v36 = 2;
            if ( !v27 )
              v36 = v35;
            v33 = *(_DWORD *)&this->m_extended_header.bytes.__elems_[v36];
          }
          v62 = buf;
          v37 = v70;
          v38 = v71;
          if ( v71 )
            _InterlockedAdd64((volatile signed __int64 *)v71 + 1, 1u);
          v39 = v33 | ((unsigned __int64)v33 << 32);
          this->m_control_msg.msg_ptr.__ptr_ = v37;
          v40 = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
          this->m_control_msg.msg_ptr.__cntrl_ = v38;
          if ( v40 && !_InterlockedExchangeAdd64(v40 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v40 + 16))(v40);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v40);
          }
          this->m_control_msg.prepared_key = v39;
          this->m_control_msg.validator = 0;
          v41 = v71;
          if ( v71 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v41 + 16LL))(v41);
            std::__shared_weak_count::__release_weak(v41);
          }
          this->m_current_msg = p_m_control_msg;
          buf = v62;
        }
        goto LABEL_90;
      case websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::EXTENSION:
        this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::APPLICATION;
        goto LABEL_90;
      case websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::APPLICATION:
        v13 = len - v10;
        v14 = this->m_bytes_needed;
        if ( len - v10 >= v14 )
          v13 = this->m_bytes_needed;
        if ( !v13 )
          goto LABEL_17;
        v10 += websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::process_payload_bytes(
                 this,
                 &buf[v10],
                 v13,
                 ec);
        if ( ec->__val_ )
          return v10;
        v14 = this->m_bytes_needed;
LABEL_17:
        if ( v14 )
          goto LABEL_90;
        b0 = this->m_basic_header.b0;
        if ( b0 >= 0 )
        {
          this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::HEADER_BASIC;
          this->m_bytes_needed = 2;
          this->m_basic_header = 0;
          *(_QWORD *)p_m_extended_header->bytes.__elems_ = 0;
          *(_DWORD *)&p_m_extended_header->bytes.__elems_[8] = 0;
LABEL_90:
          m_state = this->m_state;
          if ( (m_state & 0xFFFFFFFE) == 4 )
            return v10;
          continue;
        }
        if ( (b0 & 0xF) != 1 || !this->m_current_msg->validator.m_state )
        {
          this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::READY;
          goto LABEL_90;
        }
        if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
        {
          qword_2B128C0 = (__int64)off_29C3648;
          __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
          __cxa_guard_release(&byte_2B128C8);
        }
        ec->__val_ = 16;
LABEL_100:
        ec->__cat_ = (const std::error_category *)&qword_2B128C0;
        return v10;
      default:
        if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
        {
          qword_2B128C0 = (__int64)off_29C3648;
          __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
          __cxa_guard_release(&byte_2B128C8);
        }
        ec->__val_ = 1;
        ec->__cat_ = (const std::error_category *)&qword_2B128C0;
        return 0;
    }
  }
}


// Address: 0x2646800 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE5readyEv
bool __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::ready(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this)
{
  return this->m_state == websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::READY;
}


// Address: 0x2646810 | Name: _ZN11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE11get_messageEv
std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **__fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::get_message(
        std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **a1,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this)
{
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::msg_metadata *m_current_msg; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *ptr; // r12
  std::__shared_weak_count *cntrl; // r13
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::msg_metadata *v5; // rax
  volatile signed __int64 *v6; // r15
  volatile signed __int64 *v7; // r15

  if ( (*((unsigned __int8 (__fastcall **)(websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *))this->_vptr$processor
        + 14))(this) )
  {
    m_current_msg = this->m_current_msg;
    ptr = m_current_msg->msg_ptr.__ptr_;
    cntrl = m_current_msg->msg_ptr.__cntrl_;
    if ( cntrl )
    {
      _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
      v5 = this->m_current_msg;
      v6 = (volatile signed __int64 *)v5->msg_ptr.__cntrl_;
      v5->msg_ptr = 0;
      if ( !v6 || _InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        if ( *((int *)ptr + 22) >= 8 )
          goto LABEL_6;
LABEL_10:
        v7 = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
        this->m_data_msg.msg_ptr = 0;
        if ( !v7 )
        {
LABEL_13:
          this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::HEADER_BASIC;
          this->m_bytes_needed = 2;
          this->m_basic_header = 0;
          *(_DWORD *)&this->m_extended_header.bytes.__elems_[8] = 0;
          *(_QWORD *)this->m_extended_header.bytes.__elems_ = 0;
          *a1 = ptr;
          a1[1] = cntrl;
          return a1;
        }
LABEL_11:
        if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
        }
        goto LABEL_13;
      }
      (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
      if ( *((int *)ptr + 22) < 8 )
        goto LABEL_10;
    }
    else
    {
      m_current_msg->msg_ptr = 0;
      if ( *((int *)ptr + 22) < 8 )
        goto LABEL_10;
    }
LABEL_6:
    v7 = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
    this->m_control_msg.msg_ptr = 0;
    if ( !v7 )
      goto LABEL_13;
    goto LABEL_11;
  }
  *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x2646940 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE9get_errorEv
bool __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::get_error(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this)
{
  return this->m_state == websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::FATAL_ERROR;
}


// Address: 0x2646950 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE16get_bytes_neededEv
size_t __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::get_bytes_needed(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this)
{
  return this->m_bytes_needed;
}


// Address: 0x2646960 | Name: _ZN11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE18prepare_data_frameENSt3__110shared_ptrINS_14message_buffer7messageINS7_5alloc15con_msg_managerEEEEESC_
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::prepare_data_frame(
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr in,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr out)
{
  __int64 v3; // r12
  int v4; // r10d
  char v5; // al
  unsigned int v6; // ebx
  unsigned __int8 *v8; // r15
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbp
  std::__shared_weak_count *cntrl; // rbp
  bool m_server; // bl
  unsigned __int64 v16; // r13
  char v17; // r14
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rbx
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  std::__shared_weak_count *v30; // r14
  int v31; // edx
  unsigned int v32; // ecx
  unsigned __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rbx
  char v36; // r13
  __int64 v37; // rdx
  int v38; // edx
  void *v39; // rcx
  size_t v40; // r8
  const void *v41; // r9
  _BYTE *v42; // rbp
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rdx
  int v46; // r9d
  const void *v47; // r15
  size_t v48; // rdx
  void *v49; // rbp
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // r15
  unsigned __int64 v52; // rax
  int v53; // ebx
  unsigned __int64 v54; // rbp
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // rdx
  __m128 v58; // xmm0
  __m128 v59; // xmm0
  unsigned __int64 v60; // rdx
  __int64 v61; // r15
  __int64 v62; // rax
  char v63; // bl
  __int64 v64; // rax
  __m128 v65; // xmm0
  bool v66; // [rsp+Fh] [rbp-79h]
  __int128 v67; // [rsp+10h] [rbp-78h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-68h]
  unsigned int v69; // [rsp+30h] [rbp-58h]
  int v70; // [rsp+34h] [rbp-54h]
  __int64 v71; // [rsp+38h] [rbp-50h]
  __int64 dest; // [rsp+40h] [rbp-48h] BYREF
  int dest_8; // [rsp+48h] [rbp-40h]
  unsigned __int64 v74; // [rsp+50h] [rbp-38h]

  v74 = __readfsqword(0x28u);
  v3 = *(_QWORD *)in.__ptr_;
  if ( !*(_QWORD *)in.__ptr_ || !*(_QWORD *)in.__cntrl_ )
  {
    v5 = byte_2B128C8;
    v6 = 6;
    goto LABEL_6;
  }
  v4 = *(_DWORD *)(v3 + 88);
  if ( v4 < 8 )
  {
    v8 = (unsigned __int8 *)(v3 + 64);
    v9 = *(unsigned __int8 *)(v3 + 64);
    if ( v4 != 1 )
      goto LABEL_18;
    if ( (v9 & 1) != 0 )
    {
      v10 = *(_QWORD *)(v3 + 80);
      v11 = *(_QWORD *)(v3 + 72);
      if ( !v11 )
      {
LABEL_18:
        v71 = *(_QWORD *)in.__cntrl_;
        cntrl = in.__cntrl_;
        m_server = this->m_server;
        if ( (v9 & 1) != 0 )
          v16 = *(_QWORD *)(v3 + 72);
        else
          v16 = (unsigned __int8)v9 >> 1;
        if ( v16 >= 0x7E )
        {
          LOBYTE(in.__cntrl_) = 127 - (v16 < 0x10000);
          LODWORD(v16) = in.__cntrl_;
        }
        v17 = v4 & 0xF | ((*(_BYTE *)(v3 + 93) != 0) << 7);
        v70 = v4;
        v66 = m_server;
        if ( m_server )
        {
          if ( (v9 & 1) != 0 )
            v18 = *(_QWORD *)(v3 + 72);
          else
            v18 = v9 >> 1;
          dest_8 = 0;
          dest = 0;
          if ( dword_2B12900 )
          {
            v21 = _byteswap_uint64(v18);
            if ( dword_2B12900 == 2 )
              v21 = v18;
          }
          else
          {
            dword_2B12900 = 1;
            v21 = _byteswap_uint64(v18);
          }
          v22 = 0;
          if ( v18 < 0x10000 )
            v22 = 6;
          *(_QWORD *)&v67 = v21;
          if ( v18 < 0x7E )
            v22 = 8;
          if ( 8 != v22 )
            memcpy(&dest, (char *)&ptr[-2] + v22, 8 - v22);
          v67 = 0;
          ptr[0] = 0;
          std::string::push_back(&v67, (unsigned int)v17);
          std::string::push_back(&v67, (unsigned int)(char)v16);
          v23 = 4;
          if ( (v16 & 0x7F) != 0x7E )
            v23 = 8LL * ((v16 & 0x7F) == 127) + 2;
          v24 = v23 + 4;
          if ( (v16 & 0x80u) == 0LL )
            v24 = v23;
          std::string::append(&v67, &dest, v24 - 2);
          v25 = v71;
          std::string::operator=((soap *)(v71 + 16), (int)&v67, v26, v27, v28, v29);
          v30 = cntrl;
          if ( (v67 & 1) != 0 )
            operator delete(ptr[0]);
        }
        else
        {
          v69 = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
          v19 = *v8;
          if ( (v19 & 1) != 0 )
            v20 = *(_QWORD *)(v3 + 72);
          else
            v20 = v19 >> 1;
          dest_8 = 0;
          dest = 0;
          v31 = 6;
          if ( v20 >= 0x10000 )
            v31 = 0;
          v32 = 8;
          if ( v20 >= 0x7E )
            v32 = v31;
          if ( dword_2B12900 )
          {
            v33 = _byteswap_uint64(v20);
            if ( dword_2B12900 != 2 )
              v20 = v33;
          }
          else
          {
            dword_2B12900 = 1;
            v20 = _byteswap_uint64(v20);
          }
          *(_QWORD *)&v67 = v20;
          v34 = v32;
          if ( v32 != 8 )
            memcpy(&dest, (char *)&ptr[-2] + v32, 8LL - v32);
          *(_DWORD *)((char *)&dest + 8 - v34) = v69;
          v35 = *(_QWORD *)cntrl;
          v67 = 0;
          ptr[0] = 0;
          std::string::push_back(&v67, (unsigned int)v17);
          std::string::push_back(&v67, (unsigned int)(char)(v16 | 0x80));
          v36 = v16 & 0x7F;
          v37 = 6;
          if ( v36 != 126 )
            v37 = 8LL * (v36 == 127) + 4;
          std::string::append(&v67, &dest, v37);
          std::string::operator=((soap *)(v35 + 16), (int)&v67, v38, v39, v40, v41);
          v30 = cntrl;
          v25 = v71;
          LODWORD(v16) = v69;
          if ( (v67 & 1) != 0 )
            operator delete(ptr[0]);
        }
        v42 = (_BYTE *)(v25 + 64);
        v43 = *v8;
        if ( (v43 & 1) != 0 )
          v44 = *(_QWORD *)(v3 + 72);
        else
          v44 = v43 >> 1;
        std::string::resize(v25 + 64, v44, 0);
        if ( v66 )
        {
          v45 = *v8;
          v46 = v70;
          if ( (v45 & 1) != 0 )
          {
            v48 = *(_QWORD *)(v3 + 72);
            v47 = *(const void **)(v3 + 80);
            if ( (*v42 & 1) != 0 )
            {
LABEL_69:
              v49 = *(void **)(v25 + 80);
              if ( !v48 )
                goto LABEL_92;
              goto LABEL_76;
            }
          }
          else
          {
            v47 = (const void *)(v3 + 65);
            v48 = v45 >> 1;
            if ( (*v42 & 1) != 0 )
              goto LABEL_69;
          }
          v49 = (void *)(v25 + 65);
          if ( v48 )
          {
LABEL_76:
            v53 = v70;
            memmove(v49, v47, v48);
            v46 = v53;
          }
        }
        else
        {
          LODWORD(v67) = v16;
          v50 = *(unsigned __int8 *)(v3 + 64);
          v46 = v70;
          if ( (v50 & 1) != 0 )
          {
            v51 = *(_QWORD *)(v3 + 80);
            v52 = *(_QWORD *)(v3 + 72);
            if ( !v52 )
              goto LABEL_92;
          }
          else
          {
            v51 = v3 + 65;
            v52 = v50 >> 1;
            if ( !v52 )
              goto LABEL_92;
          }
          if ( (*(_BYTE *)(v25 + 64) & 1) != 0 )
            v54 = *(_QWORD *)(v25 + 80);
          else
            v54 = v25 + 65;
          LOBYTE(v55) = 0;
          if ( v52 < 0x20
            || v52 - 1 > 3
            || (LOBYTE(v55) = 0, v51 < v52 + v54 && v54 < v51 + v52)
            || v52 + v54 > (unsigned __int64)&v67 && v54 < (unsigned __int64)&ptr[-2] + v52 )
          {
            v60 = v51;
          }
          else
          {
            v55 = v52 & 0xFFFFFFFFFFFFFFE0LL;
            if ( (v52 & 0xFFFFFFFFFFFFFFE0LL) == 0x20 )
            {
              v57 = 0;
            }
            else
            {
              v56 = (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1)
                  - ((((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5)
                   + 1);
              v57 = 0;
              do
              {
                v58 = _mm_xor_ps(*(__m128 *)&ptr[v57 / 8], *(__m128 *)(v51 + v57 + 16));
                *(__m128 *)(v54 + v57) = _mm_xor_ps(*(__m128 *)&ptr[v57 / 8 - 2], *(__m128 *)(v51 + v57));
                *(__m128 *)(v54 + v57 + 16) = v58;
                v59 = _mm_xor_ps(*(__m128 *)((char *)&dest + v57), *(__m128 *)(v51 + v57 + 48));
                *(__m128 *)(v54 + v57 + 32) = _mm_xor_ps(*(__m128 *)((char *)&v69 + v57), *(__m128 *)(v51 + v57 + 32));
                *(__m128 *)(v54 + v57 + 48) = v59;
                v57 += 64LL;
                v56 += 2LL;
              }
              while ( v56 );
            }
            if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1) != 0 )
            {
              v65 = _mm_xor_ps(*(__m128 *)&ptr[v57 / 8], *(__m128 *)(v51 + v57 + 16));
              *(__m128 *)(v54 + v57) = _mm_xor_ps(*(__m128 *)&ptr[v57 / 8 - 2], *(__m128 *)(v51 + v57));
              *(__m128 *)(v54 + v57 + 16) = v65;
            }
            if ( v52 == v55 )
              goto LABEL_92;
            v54 += v55;
            v60 = v51 + v55;
          }
          v61 = v52 - v60 + v51;
          v62 = 0;
          do
          {
            v55 &= 3u;
            v63 = *(_BYTE *)(v60 + v62) ^ *((_BYTE *)&ptr[-2] + v55);
            LOBYTE(v55) = v55 + 1;
            *(_BYTE *)(v54 + v62++) = v63;
          }
          while ( v61 != v62 );
        }
LABEL_92:
        v64 = *(_QWORD *)v30;
        *(_BYTE *)(v64 + 92) = 1;
        *(_DWORD *)(v64 + 88) = v46;
        v6 = 0;
        std::system_category();
        return v6;
      }
    }
    else
    {
      v10 = v3 + 65;
      v11 = v9 >> 1;
      if ( !(v9 >> 1) )
        goto LABEL_18;
    }
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v13 = byte_5D7EB0[16 * v13 + 256 + byte_5D7EB0[*(unsigned __int8 *)(v10 + v12)]];
      if ( v13 == 1 )
        break;
      if ( v11 == ++v12 )
      {
        if ( !(_BYTE)v13 )
          goto LABEL_18;
        break;
      }
    }
    v5 = byte_2B128C8;
    v6 = 5;
    goto LABEL_6;
  }
  v5 = byte_2B128C8;
  v6 = 7;
LABEL_6:
  if ( !v5 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return v6;
}


// Address: 0x2646fe0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE12prepare_pingERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::prepare_ping(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const std::string *in,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr out,
        unsigned __int64 a4)
{
  volatile signed __int64 *v4; // rcx
  unsigned int val; // ebp
  std::__shared_weak_count *v6; // rbx
  __int64 v8; // [rsp+0h] [rbp-28h] BYREF
  std::__shared_weak_count *v9; // [rsp+8h] [rbp-20h]

  v8 = *(_QWORD *)out.__ptr_;
  v4 = (volatile signed __int64 *)*((_QWORD *)out.__ptr_ + 1);
  v9 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  val = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::prepare_control(
          this,
          websocketpp::frame::opcode::value::ping,
          in,
          (websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(a4, &v8)).__val_;
  v6 = v9;
  if ( v9 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  return val;
}


// Address: 0x26470a0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE12prepare_pongERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::prepare_pong(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const std::string *in,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr out,
        unsigned __int64 a4)
{
  volatile signed __int64 *v4; // rcx
  unsigned int val; // ebp
  std::__shared_weak_count *v6; // rbx
  __int64 v8; // [rsp+0h] [rbp-28h] BYREF
  std::__shared_weak_count *v9; // [rsp+8h] [rbp-20h]

  v8 = *(_QWORD *)out.__ptr_;
  v4 = (volatile signed __int64 *)*((_QWORD *)out.__ptr_ + 1);
  v9 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  val = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::prepare_control(
          this,
          websocketpp::frame::opcode::value::pong,
          in,
          (websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(a4, &v8)).__val_;
  v6 = v9;
  if ( v9 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  return val;
}


// Address: 0x2647160 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE13prepare_closeEtRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::prepare_close(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        websocketpp::close::status::value code,
        const std::string *reason,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr out)
{
  int v5; // eax
  unsigned int val; // ebp
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v8; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  char v13; // cl
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  __int16 v16; // bx
  char *v17; // rcx
  _BYTE *v18; // rax
  char v19; // dl
  char *v20; // rax
  unsigned __int64 v21; // r8
  char *v22; // rbp
  std::__shared_weak_count *v23; // rsi
  char *v24; // rdi
  char *v25; // rbp
  char *v26; // rcx
  volatile signed __int64 *v27; // rax
  std::__shared_weak_count *cntrl; // r14
  unsigned __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rax
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int64 v37; // rdx
  __int128 v38; // xmm1
  __int128 v39; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr outa; // [rsp+18h] [rbp-30h] BYREF

  if ( (unsigned __int16)(code - 1016) < 0x7C0u || (v5 = code, code == 1014) || code == 1004 )
  {
    val = 24;
    if ( (_BYTE)byte_2B128C8 )
      return val;
    goto LABEL_21;
  }
  v8 = out.__ptr_;
  if ( code != 1005
    && (code == 1015 || (unsigned __int16)(code - 1005) < 2u || (unsigned __int16)(code - 1000) > 0xF9Fu) )
  {
    val = 25;
    if ( (_BYTE)byte_2B128C8 )
      return val;
    goto LABEL_21;
  }
  v11 = *(unsigned __int8 *)reason;
  if ( code == 1005 )
  {
    v12 = v11 >> 1;
    v13 = v11 & 1;
    v14 = *((_QWORD *)reason + 1);
    v15 = v14;
    if ( !v13 )
      v15 = v12;
    if ( v15 )
    {
      val = 26;
      if ( (_BYTE)byte_2B128C8 )
        return val;
      goto LABEL_21;
    }
  }
  else
  {
    v14 = *((_QWORD *)reason + 1);
    v12 = v11 >> 1;
    v13 = *(_BYTE *)reason & 1;
  }
  if ( v13 )
    v12 = v14;
  if ( v12 >= 0x7C )
  {
    val = 8;
    if ( (_BYTE)byte_2B128C8 )
      return val;
LABEL_21:
    if ( __cxa_guard_acquire(&byte_2B128C8) )
    {
      qword_2B128C0 = (__int64)off_29C3648;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
      __cxa_guard_release(&byte_2B128C8);
    }
    return val;
  }
  v39 = 0;
  ptr = 0;
  if ( v5 == 1005 )
    goto LABEL_40;
  std::string::resize(&v39, v12 + 2, 0);
  v16 = __ROL2__(code, 8);
  v17 = (char *)&v39 + 1;
  v18 = (char *)&v39 + 1;
  if ( (v39 & 1) != 0 )
    v18 = ptr;
  *v18 = v16;
  v19 = v39;
  v20 = (char *)&v39 + 1;
  if ( (v39 & 1) != 0 )
    v20 = (char *)ptr;
  v20[1] = HIBYTE(v16);
  v21 = *(unsigned __int8 *)reason;
  if ( (v21 & 1) != 0 )
  {
    out.__cntrl_ = (std::__shared_weak_count *)*((_QWORD *)reason + 1);
    v22 = (char *)*((_QWORD *)reason + 2);
    if ( !out.__cntrl_ )
      goto LABEL_40;
  }
  else
  {
    v22 = (char *)reason + 1;
    out.__cntrl_ = (std::__shared_weak_count *)(v21 >> 1);
    if ( !out.__cntrl_ )
      goto LABEL_40;
  }
  if ( (v19 & 1) != 0 )
    v17 = (char *)ptr;
  v23 = (std::__shared_weak_count *)(v17 + 2);
  if ( out.__cntrl_ < (std::__shared_weak_count *)&inputbuff
    || v23 < (std::__shared_weak_count *)((char *)out.__cntrl_ + (unsigned __int64)v22)
    && v22 < &v17[(unsigned __int64)out.__cntrl_ + 2] )
  {
    v24 = v22;
    goto LABEL_38;
  }
  v29 = (unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL;
  v30 = ((unsigned __int8)((((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
  if ( ((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
  {
    v31 = 0;
    if ( (((unsigned __int8)((((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_55;
    goto LABEL_53;
  }
  v32 = v30 - (((((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
  v31 = 0;
  do
  {
    v33 = *(_OWORD *)&v22[v31 + 16];
    *(_OWORD *)&v17[v31 + 2] = *(_OWORD *)&v22[v31];
    *(_OWORD *)&v17[v31 + 18] = v33;
    v34 = *(_OWORD *)&v22[v31 + 48];
    *(_OWORD *)&v17[v31 + 34] = *(_OWORD *)&v22[v31 + 32];
    *(_OWORD *)&v17[v31 + 50] = v34;
    v35 = *(_OWORD *)&v22[v31 + 80];
    *(_OWORD *)&v17[v31 + 66] = *(_OWORD *)&v22[v31 + 64];
    *(_OWORD *)&v17[v31 + 82] = v35;
    v36 = *(_OWORD *)&v22[v31 + 112];
    *(_OWORD *)&v17[v31 + 98] = *(_OWORD *)&v22[v31 + 96];
    *(_OWORD *)&v17[v31 + 114] = v36;
    v31 += 128;
    v32 += 4;
  }
  while ( v32 );
  if ( (((unsigned __int8)((((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
  {
LABEL_53:
    v37 = -v30;
    do
    {
      v38 = *(_OWORD *)&v22[v31 + 16];
      *(_OWORD *)&v17[v31 + 2] = *(_OWORD *)&v22[v31];
      *(_OWORD *)&v17[v31 + 18] = v38;
      v31 += 32;
      ++v37;
    }
    while ( v37 );
  }
LABEL_55:
  if ( out.__cntrl_ != (std::__shared_weak_count *)v29 )
  {
    v23 = (std::__shared_weak_count *)((char *)v23 + v29);
    v24 = &v22[v29];
LABEL_38:
    out.__cntrl_ = (std::__shared_weak_count *)((char *)out.__cntrl_ - v24);
    v25 = (char *)out.__cntrl_ + (unsigned __int64)v22;
    v26 = 0;
    do
    {
      v26[(_QWORD)v23] = v26[(_QWORD)v24];
      ++v26;
    }
    while ( v25 != v26 );
  }
LABEL_40:
  outa.__ptr_ = *(std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)v8;
  v27 = (volatile signed __int64 *)*((_QWORD *)v8 + 1);
  outa.__cntrl_ = (std::__shared_weak_count *)v27;
  if ( v27 )
    _InterlockedAdd64(v27 + 1, 1u);
  val = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::prepare_control(
          this,
          websocketpp::frame::opcode::value::close,
          (const std::string *)&v39,
          (websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr)__PAIR128__(
                                                                                               (unsigned __int64)out.__cntrl_,
                                                                                               &outa)).__val_;
  cntrl = outa.__cntrl_;
  if ( outa.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)outa.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  if ( (v39 & 1) != 0 )
    operator delete(ptr);
  return val;
}


// Address: 0x2647670 | Name: _ZN11websocketpp9processor6hybi13INS_6config15asio_tls_clientEED2Ev
void __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::~hybi13(
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx
  volatile signed __int64 *v3; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C44D8;
  cntrl = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v3 )
  {
    if ( !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
    }
  }
}


// Address: 0x2647720 | Name: _ZN11websocketpp9processor6hybi13INS_6config15asio_tls_clientEED0Ev
void __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::~hybi13(
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx
  volatile signed __int64 *v3; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C44D8;
  cntrl = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  operator delete(this);
}


// Address: 0x26477d0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE11get_versionEv
int __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::get_version(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this)
{
  return 13;
}


// Address: 0x26477e0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE24client_handshake_requestERNS_4http6parser7requestENSt3__110shared_ptrINS_3uriEEERKNS9_6vectorINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENSH_ISJ_EEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::client_handshake_request(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        char *req,
        websocketpp::uri_ptr uri,
        const std::vector<std::string> *subprotocols)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<websocketpp::uri>::element_type *ptr; // r15
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v14; // r12
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v15; // rax
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v19; // rax
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  __int64 v23; // r15
  unsigned __int64 v24; // rdx
  const char *v25; // rsi
  size_t v26; // rdx
  unsigned __int8 *i; // r15
  std::ostream *v28; // rax
  unsigned __int64 v29; // rdx
  const char *v30; // rsi
  size_t v31; // rdx
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v32; // rax
  void *v33; // rcx
  size_t v34; // r8
  const void *v35; // r9
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v36; // rax
  void *v37; // rcx
  size_t v38; // r8
  const void *v39; // r9
  _QWORD v41[4]; // [rsp+0h] [rbp-188h] BYREF
  std::tuple<> v42; // [rsp+20h] [rbp-168h] BYREF
  std::tuple<> __args[8]; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v44[9]; // [rsp+30h] [rbp-158h] BYREF
  __int128 v45; // [rsp+78h] [rbp-110h]
  void *v46[2]; // [rsp+88h] [rbp-100h]
  int v47; // [rsp+98h] [rbp-F0h]
  _QWORD v48[18]; // [rsp+A0h] [rbp-E8h] BYREF
  int v49; // [rsp+130h] [rbp-58h]
  std::tuple<const std::string &> v50; // [rsp+138h] [rbp-50h] BYREF
  unsigned int v51; // [rsp+140h] [rbp-48h]
  unsigned int v52; // [rsp+144h] [rbp-44h]
  void *v53; // [rsp+148h] [rbp-40h]
  unsigned __int64 v54; // [rsp+150h] [rbp-38h]

  cntrl = uri.__cntrl_;
  ptr = uri.__ptr_;
  v54 = __readfsqword(0x28u);
  memset(v44, 0, 24);
  LOBYTE(v44[0]) = 6;
  strcpy((char *)v44 + 1, "GET");
  websocketpp::http::parser::request::set_method((websocketpp::http::parser::request *)req, (const std::string *)v44);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  std::string::operator=((soap *)(req + 144), *(_DWORD *)ptr + 48, v6, v7, v8, v9);
  BYTE1(v44[1]) = 0;
  WORD1(v44[1]) = 0;
  HIDWORD(v44[1]) = 0;
  v44[2] = 0;
  LOBYTE(v44[0]) = 16;
  strcpy((char *)v44 + 1, "HTTP/1.");
  std::string::operator=((soap *)req, (int)v44, v10, v11, v12, v13);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  v44[1] = 0;
  v44[2] = 0;
  LOBYTE(v44[0]) = 14;
  strcpy((char *)v44 + 1, "Upgrade");
  BYTE1(v41[1]) = 116;
  WORD1(v41[1]) = 0;
  HIDWORD(v41[1]) = 0;
  v41[2] = 0;
  LOBYTE(v41[0]) = 18;
  strcpy((char *)v41 + 1, "websock");
  websocketpp::http::parser::parser::append_header(
    (websocketpp::http::parser::parser *)req,
    (const std::string *)v44,
    (const std::string *)v41);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  HIDWORD(v44[1]) = 0;
  v44[2] = 0;
  LOBYTE(v44[0]) = 20;
  strcpy((char *)v44 + 1, "Connection");
  v41[1] = 0;
  v41[2] = 0;
  LOBYTE(v41[0]) = 14;
  strcpy((char *)v41 + 1, "Upgrade");
  websocketpp::http::parser::parser::append_header(
    (websocketpp::http::parser::parser *)req,
    (const std::string *)v44,
    (const std::string *)v41);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  HIBYTE(v44[2]) = 0;
  strcpy((char *)v44, "*Sec-WebSocket-Version");
  memset(v41, 0, 24);
  LOBYTE(v41[0]) = 4;
  strcpy((char *)v41 + 1, "13");
  v14 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(req + 24);
  v50.__base_.__value_ = (const std::string *)v44;
  v15 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)req
        + 1,
          (const std::string *)v44,
          &stru_5D7E80,
          &v50,
          __args);
  std::string::operator=((soap *)&v15.first.__ptr_[7], (int)v41, *(int *)&v15.second, v16, v17, v18);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  memset(v44, 0, 24);
  LOBYTE(v44[0]) = 8;
  strcpy((char *)v44 + 1, "Host");
  websocketpp::uri::get_host_port((websocketpp::uri *)v41);
  v50.__base_.__value_ = (const std::string *)v44;
  v19 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          v14,
          (const std::string *)v44,
          &stru_5D7E80,
          &v50,
          __args);
  std::string::operator=((soap *)&v19.first.__ptr_[7], (int)v41, *(int *)&v19.second, v20, v21, v22);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  if ( *(_QWORD *)cntrl != *((_QWORD *)cntrl + 1) )
  {
    v44[0] = &off_2876B38;
    v48[0] = &off_2876B60;
    std::ios_base::init((std::ios_base *)v48, &v44[1]);
    v48[17] = 0;
    v49 = -1;
    v44[0] = &off_2876AC8;
    v48[0] = off_2876AF0;
    std::streambuf::basic_streambuf(&v44[1]);
    v44[1] = &off_28753A8;
    *(_OWORD *)v46 = 0;
    v45 = 0;
    v47 = 16;
    v23 = *(_QWORD *)cntrl;
    v24 = **(unsigned __int8 **)cntrl;
    if ( (v24 & 1) != 0 )
    {
      v25 = *(const char **)(v23 + 16);
      v26 = *(_QWORD *)(v23 + 8);
    }
    else
    {
      v25 = (const char *)(v23 + 1);
      v26 = v24 >> 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v44, v25, v26);
    for ( i = (unsigned __int8 *)(v23 + 24); i != *((unsigned __int8 **)cntrl + 1); i += 24 )
    {
      v28 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v44, ", ", 2u);
      v29 = *i;
      if ( (v29 & 1) != 0 )
      {
        v30 = (const char *)*((_QWORD *)i + 2);
        v31 = *((_QWORD *)i + 1);
      }
      else
      {
        v30 = (const char *)(i + 1);
        v31 = v29 >> 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v28, v30, v31);
    }
    strcpy((char *)v41, ",Sec-WebSocket-Protocol");
    std::stringbuf::str((__int64)&v50, (__int64)&v44[1]);
    *(_QWORD *)&__args[0].gap0 = v41;
    v32 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            v14,
            (const std::string *)v41,
            &stru_5D7E80,
            (std::tuple<const std::string &> *)__args,
            &v42);
    std::string::operator=((soap *)&v32.first.__ptr_[7], (int)&v50, *(int *)&v32.second, v33, v34, v35);
    if ( ((__int64)v50.__base_.__value_ & 1) != 0 )
      operator delete(v53);
    if ( (v41[0] & 1) != 0 )
      operator delete((void *)v41[2]);
    v44[0] = &off_2876AC8;
    v48[0] = off_2876AF0;
    v44[1] = &off_28753A8;
    if ( (v45 & 1) != 0 )
      operator delete(v46[0]);
    std::streambuf::~streambuf();
    std::ostream::~ostream(v44, data);
    std::ios::~ios();
  }
  LODWORD(v50.__base_.__value_) = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
  HIDWORD(v50.__base_.__value_) = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
  v51 = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
  v52 = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
  BYTE1(v44[2]) = 121;
  WORD1(v44[2]) = 0;
  HIDWORD(v44[2]) = 0;
  strcpy((char *)v44, "\"Sec-WebSocket-K");
  websocketpp::base64_encode((websocketpp *)v41, (const unsigned __int8 *)&v50, 16);
  *(_QWORD *)&__args[0].gap0 = v44;
  v36 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          v14,
          (const std::string *)v44,
          &stru_5D7E80,
          (std::tuple<const std::string &> *)__args,
          &v42);
  std::string::operator=((soap *)&v36.first.__ptr_[7], (int)v41, *(int *)&v36.second, v37, v38, v39);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  std::system_category();
  return 0;
}


// Address: 0x2647f30 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE10get_originERKNS_4http6parser7requestE
const std::string *__fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::get_origin(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::request_type *r)
{
  char *v2; // rbx
  const std::string *v3; // r14
  const websocketpp::utility::ci_less *v4; // r12
  char *v5; // r13
  bool v6; // al
  char v8; // [rsp+0h] [rbp-48h] BYREF
  char v9[7]; // [rsp+1h] [rbp-47h] BYREF
  void *ptr[2]; // [rsp+8h] [rbp-40h]

  *(_OWORD *)ptr = 0;
  v8 = 12;
  strcpy(v9, "Origin");
  v2 = (char *)*((_QWORD *)r + 4);
  v3 = (const std::string *)&_s;
  if ( v2 )
  {
    v4 = (const websocketpp::utility::ci_less *)r + 40;
    v5 = (char *)r + 32;
    do
    {
      v6 = websocketpp::utility::ci_less::operator()(v4, (const std::string *)(v2 + 32), (const std::string *)&v8);
      if ( !v6 )
        v5 = v2;
      v2 = *(char **)&v2[8 * v6];
    }
    while ( v2 );
    if ( v5 != (char *)r + 32
      && !websocketpp::utility::ci_less::operator()(v4, (const std::string *)&v8, (const std::string *)(v5 + 32)) )
    {
      v3 = (const std::string *)(v5 + 56);
    }
  }
  if ( (v8 & 1) != 0 )
    operator delete(ptr[1]);
  return v3;
}


// Address: 0x2649a40 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE21process_handshake_keyERNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::process_handshake_key(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        std::string *key)
{
  unsigned __int64 v3; // rsi
  char *v4; // rdi
  size_t v5; // rsi
  const std::error_category *v6; // rcx
  __int128 v8; // [rsp+8h] [rbp-50h] BYREF
  __int64 v9; // [rsp+18h] [rbp-40h]
  unsigned __int8 hash[32]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-18h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v11 = __readfsqword(0x28u);
  std::string::append(key, "258EAFA5-E914-47DA-95CA-C5AB0DC85B11");
  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  websocketpp::sha1::calc(v4, v5, hash);
  websocketpp::base64_encode((websocketpp *)&v8, hash, 20);
  if ( (*(_BYTE *)key & 1) != 0 )
  {
    **((_BYTE **)key + 2) = 0;
    *((_QWORD *)key + 1) = 0;
  }
  else
  {
    *(_WORD *)key = 0;
  }
  std::string::reserve(key, 0);
  *((_QWORD *)key + 2) = v9;
  *(_OWORD *)key = v8;
  v6 = (const std::error_category *)std::system_category();
  result.__val_ = 0;
  result.__cat_ = v6;
  return result;
}


// Address: 0x264a060 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE30validate_incoming_basic_headerERKNS_5frame12basic_headerEbb
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::validate_incoming_basic_header(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        const websocketpp::frame::basic_header *h,
        bool is_server,
        bool new_msg)
{
  signed __int8 b0; // di
  unsigned __int8 v5; // al
  char v6; // al
  int v7; // ebp
  const std::error_category *v8; // rbx
  __int64 v10; // rbx
  signed __int8 b1; // al
  std::error_code result; // 0:eax.4,8:rdx.8

  b0 = h->b0;
  v5 = h->b0 & 0xF;
  if ( v5 < 8u || (h->b1 & 0x7E) != 0x7E )
  {
    if ( (b0 & 0x40) != 0 || (b0 & 0x30) != 0 )
    {
      v6 = byte_2B128C8;
      v7 = 9;
      goto LABEL_7;
    }
    v10 = 63736;
    if ( _bittest64(&v10, b0 & 0xF) )
    {
      v6 = byte_2B128C8;
      v7 = 7;
      goto LABEL_7;
    }
    if ( v5 < 8u )
    {
      if ( !v5 && new_msg )
      {
LABEL_18:
        v6 = byte_2B128C8;
        v7 = 11;
        goto LABEL_7;
      }
    }
    else if ( b0 >= 0 )
    {
      v6 = byte_2B128C8;
      v7 = 10;
      goto LABEL_7;
    }
    if ( v5 > 7u == (v5 != 0) || new_msg )
    {
      b1 = h->b1;
      if ( is_server )
      {
        if ( b1 >= 0 )
        {
          v6 = byte_2B128C8;
          v7 = 12;
          goto LABEL_7;
        }
      }
      else if ( b1 < 0 )
      {
        v6 = byte_2B128C8;
        v7 = 13;
        goto LABEL_7;
      }
      v7 = 0;
      v8 = (const std::error_category *)std::system_category();
      goto LABEL_8;
    }
    goto LABEL_18;
  }
  v6 = byte_2B128C8;
  v7 = 8;
LABEL_7:
  v8 = (const std::error_category *)&qword_2B128C0;
  if ( !v6 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    v8 = (const std::error_category *)&qword_2B128C0;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
LABEL_8:
  result.__val_ = v7;
  result.__cat_ = v8;
  return result;
}


// Address: 0x264a1b0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE33validate_incoming_extended_headerENS_5frame12basic_headerENS5_15extended_headerE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::validate_incoming_extended_header(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        websocketpp::frame::basic_header h,
        websocketpp::frame::extended_header e)
{
  unsigned int v3; // ebp
  unsigned __int64 v4; // rax

  if ( (h.b1 & 0x7Fu) < 0x7E )
    goto LABEL_2;
  if ( (h.b1 & 0x7F) == 0x7E )
  {
    if ( (unsigned __int16)__ROL2__(*(_WORD *)e.bytes.__elems_, 8) <= 0x7Du )
      goto LABEL_12;
LABEL_2:
    v3 = 0;
    std::system_category();
    return v3;
  }
  if ( dword_2B12900 )
  {
    v4 = _byteswap_uint64(*(unsigned __int64 *)e.bytes.__elems_);
    if ( dword_2B12900 != 2 )
      *(_QWORD *)e.bytes.__elems_ = v4;
    if ( *(_QWORD *)e.bytes.__elems_ > 0xFFFFu )
      goto LABEL_2;
  }
  else
  {
    dword_2B12900 = 1;
    if ( _byteswap_uint64(*(unsigned __int64 *)e.bytes.__elems_) > 0xFFFF )
      goto LABEL_2;
  }
LABEL_12:
  v3 = 14;
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return v3;
}


// Address: 0x264a280 | Name: _ZN11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE21process_payload_bytesEPhmRNSt3__110error_codeE
size_t __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::process_payload_bytes(
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        uint8_t *buf,
        size_t len,
        std::error_code *ec)
{
  unsigned __int64 v4; // rax
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::msg_metadata *m_current_msg; // rdx
  size_t prepared_key; // rax
  size_t v10; // rcx
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  size_t v13; // rbp
  __int64 v14; // rdi
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  __m128 v17; // xmm3
  __m128 v18; // xmm1
  size_t v19; // rdx
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *ptr; // rbp
  unsigned __int8 *v21; // r13
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::msg_metadata *v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int8 *v26; // r13
  unsigned __int64 v27; // rdx
  uint32_t m_state; // edi
  __int64 v29; // rbp
  int v30; // ecx
  uint32_t v31; // esi
  __m128 v33; // [rsp+0h] [rbp-38h]
  __m128 v34; // [rsp+10h] [rbp-28h]

  v33.m128_u64[0] = v4;
  m_current_msg = this->m_current_msg;
  if ( (this->m_basic_header.b1 & 0x80u) == 0 )
    goto LABEL_17;
  prepared_key = m_current_msg->prepared_key;
  v33.m128_i32[0] = prepared_key;
  if ( len )
  {
    v10 = 0;
    if ( len < 0x20 || len - 1 > 3 )
      goto LABEL_11;
    v10 = len & 0xFFFFFFFFFFFFFFE0LL;
    if ( (len & 0xFFFFFFFFFFFFFFE0LL) == 0x20 )
    {
      v14 = 0;
      if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1) != 0 )
      {
LABEL_9:
        v18 = _mm_xor_ps(*(__m128 *)&buf[v14 + 16], v34);
        *(__m128 *)&buf[v14] = _mm_xor_ps(*(__m128 *)&buf[v14], v33);
        *(__m128 *)&buf[v14 + 16] = v18;
      }
    }
    else
    {
      v11 = v33;
      v12 = v34;
      v13 = (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1)
          - ((((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5)
           + 1);
      v14 = 0;
      do
      {
        v15 = *(__m128 *)&buf[v14 + 32];
        v16 = *(__m128 *)&buf[v14 + 48];
        v17 = _mm_xor_ps(*(__m128 *)&buf[v14 + 16], v12);
        *(__m128 *)&buf[v14] = _mm_xor_ps(*(__m128 *)&buf[v14], v11);
        *(__m128 *)&buf[v14 + 16] = v17;
        *(__m128 *)&buf[v14 + 32] = _mm_xor_ps(v15, v11);
        *(__m128 *)&buf[v14 + 48] = _mm_xor_ps(v16, v12);
        v14 += 64;
        v13 += 2LL;
      }
      while ( v13 );
      if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1) != 0 )
        goto LABEL_9;
    }
    if ( v10 == len )
    {
LABEL_15:
      m_current_msg = this->m_current_msg;
      goto LABEL_16;
    }
LABEL_11:
    v19 = ~v10;
    if ( (len & 1) != 0 )
    {
      buf[v10] ^= v33.m128_i8[0];
      v10 |= 1uLL;
    }
    if ( len + v19 )
    {
      do
      {
        buf[v10] ^= v33.m128_u8[v10 & 3];
        buf[v10 + 1] ^= v33.m128_u8[((_BYTE)v10 + 1) & 3];
        v10 += 2LL;
      }
      while ( len != v10 );
    }
    goto LABEL_15;
  }
LABEL_16:
  m_current_msg->prepared_key = __ROR8__(prepared_key, (8 * len) & 0x18);
LABEL_17:
  ptr = m_current_msg->msg_ptr.__ptr_;
  v21 = (unsigned __int8 *)m_current_msg->msg_ptr.__ptr_ + 64;
  v22 = *v21;
  if ( (v22 & 1) != 0 )
    v23 = *((_QWORD *)ptr + 9);
  else
    v23 = v22 >> 1;
  std::string::append((char *)m_current_msg->msg_ptr.__ptr_ + 64, buf, len);
  v24 = this->m_current_msg;
  if ( *((_DWORD *)v24->msg_ptr.__ptr_ + 22) != 1 )
    goto LABEL_31;
  v25 = *v21;
  if ( (v25 & 1) != 0 )
  {
    v27 = *((_QWORD *)ptr + 9);
    v26 = (unsigned __int8 *)*((_QWORD *)ptr + 10);
    if ( v23 == v27 )
    {
LABEL_31:
      this->m_bytes_needed -= len;
      return len;
    }
  }
  else
  {
    v26 = v21 + 1;
    v27 = v25 >> 1;
    if ( v23 == v27 )
      goto LABEL_31;
  }
  m_state = v24->validator.m_state;
  while ( 1 )
  {
    v29 = v26[v23];
    v30 = byte_5D7EB0[v29];
    v31 = m_state ? v29 & 0x3F | (v24->validator.m_codepoint << 6) : (unsigned int)v29 & (0xFFu >> v30);
    v24->validator.m_codepoint = v31;
    m_state = byte_5D7EB0[16 * m_state + 256 + v30];
    v24->validator.m_state = m_state;
    if ( m_state == 1 )
      break;
    if ( v27 == ++v23 )
      goto LABEL_31;
  }
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  ec->__val_ = 16;
  ec->__cat_ = (const std::error_category *)&qword_2B128C0;
  return 0;
}


// Address: 0x264a520 | Name: _ZNK11websocketpp9processor6hybi13INS_6config15asio_tls_clientEE15prepare_controlENS_5frame6opcode5valueERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS8_10shared_ptrINS_14message_buffer7messageINSI_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::prepare_control(
        const websocketpp::processor::hybi13<websocketpp::config::asio_tls_client> *this,
        int op,
        const std::string *payload,
        websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::message_ptr out)
{
  __int64 v4; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  bool m_server; // r13
  char v9; // r14
  _BYTE *v10; // r15
  unsigned __int64 v11; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v12; // r13
  unsigned __int64 v13; // rax
  char v14; // al
  unsigned int v15; // ebx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rbp
  char v22; // r14
  char v23; // bl
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  char *v32; // r12
  char *v33; // r15
  char *v34; // rcx
  char *v35; // r12
  char *v36; // rax
  int v37; // edx
  unsigned int v38; // ecx
  unsigned __int64 v39; // rdx
  __int64 v40; // rbp
  __int64 v41; // rbp
  char v42; // bl
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // edx
  void *v46; // rcx
  size_t v47; // r8
  const void *v48; // r9
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rax
  char *v51; // r12
  char *v52; // r15
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rdx
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  char *v58; // rdx
  char *v59; // r12
  char *v60; // rax
  char v61; // bl
  unsigned __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rsi
  __int64 v65; // rdi
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int64 v70; // rsi
  __int64 v71; // rdx
  __int128 v72; // xmm1
  __m128 v73; // xmm0
  char v74; // [rsp+Fh] [rbp-79h]
  __int128 v75; // [rsp+10h] [rbp-78h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-68h]
  __int64 v77; // [rsp+30h] [rbp-58h]
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v78; // [rsp+38h] [rbp-50h]
  __int64 dest; // [rsp+40h] [rbp-48h] BYREF
  int dest_8; // [rsp+48h] [rbp-40h]
  unsigned __int64 v81; // [rsp+50h] [rbp-38h]

  v81 = __readfsqword(0x28u);
  v4 = *(_QWORD *)out.__ptr_;
  if ( *(_QWORD *)out.__ptr_ )
  {
    if ( op <= 7 )
    {
      v14 = byte_2B128C8;
      v15 = 7;
    }
    else
    {
      v6 = *(unsigned __int8 *)payload;
      if ( (v6 & 1) != 0 )
      {
        v7 = *((_QWORD *)payload + 1);
        if ( v7 < 0x7E )
          goto LABEL_5;
      }
      else
      {
        v7 = v6 >> 1;
        if ( v7 < 0x7E )
        {
LABEL_5:
          v78 = out.__ptr_;
          m_server = this->m_server;
          v9 = op & 0xF | 0x80;
          v74 = v7 | (!m_server << 7);
          v77 = v4;
          v10 = (_BYTE *)(v4 + 64);
          std::string::resize(v4 + 64, v7, 0);
          if ( !m_server )
          {
            HIDWORD(ptr[1]) = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
            v17 = *(unsigned __int8 *)payload;
            v12 = v78;
            if ( (v17 & 1) != 0 )
              v18 = *((_QWORD *)payload + 1);
            else
              v18 = v17 >> 1;
            dest_8 = 0;
            dest = 0;
            v37 = 6;
            if ( v18 >= 0x10000 )
              v37 = 0;
            v38 = 8;
            if ( v18 >= 0x7E )
              v38 = v37;
            if ( dword_2B12900 )
            {
              v39 = _byteswap_uint64(v18);
              if ( dword_2B12900 != 2 )
                v18 = v39;
            }
            else
            {
              dword_2B12900 = 1;
              v18 = _byteswap_uint64(v18);
            }
            *(_QWORD *)&v75 = v18;
            v40 = v38;
            if ( v38 != 8 )
              memcpy(&dest, (char *)&ptr[-2] + v38, 8LL - v38);
            *(_DWORD *)((char *)&dest + 8 - v40) = HIDWORD(ptr[1]);
            v41 = *(_QWORD *)v12;
            v75 = 0;
            ptr[0] = 0;
            std::string::push_back(&v75, (unsigned int)v9);
            std::string::push_back(&v75, (unsigned int)v74);
            v42 = v7 & 0x7F;
            v43 = 4;
            if ( v42 != 126 )
              v43 = 8LL * (v42 == 127) + 2;
            v44 = v43 + 4;
            if ( v74 >= 0 )
              v44 = v43;
            std::string::append(&v75, &dest, v44 - 2);
            std::string::operator=((soap *)(v41 + 16), (int)&v75, v45, v46, v47, v48);
            if ( (v75 & 1) != 0 )
              operator delete(ptr[0]);
            LODWORD(v75) = HIDWORD(ptr[1]);
            v49 = *(unsigned __int8 *)payload;
            if ( (v49 & 1) != 0 )
            {
              v50 = *((_QWORD *)payload + 1);
              v51 = (char *)*((_QWORD *)payload + 2);
              if ( !v50 )
                goto LABEL_83;
            }
            else
            {
              v51 = (char *)payload + 1;
              v50 = v49 >> 1;
              if ( !v50 )
                goto LABEL_83;
            }
            if ( (*(_BYTE *)(v77 + 64) & 1) != 0 )
              v52 = *(char **)(v77 + 80);
            else
              v52 = v10 + 1;
            LOBYTE(v53) = 0;
            if ( v50 < 0x20
              || v50 - 1 > 3
              || (LOBYTE(v53) = 0, v51 < &v52[v50] && v52 < &v51[v50])
              || &v52[v50] > (char *)&v75 && v52 < (char *)&ptr[-2] + v50 )
            {
              v58 = v51;
            }
            else
            {
              v53 = v50 & 0xFFFFFFFFFFFFFFE0LL;
              if ( (v50 & 0xFFFFFFFFFFFFFFE0LL) == 0x20 )
              {
                v55 = 0;
              }
              else
              {
                v54 = (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1)
                    - ((((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5)
                     + 1);
                v55 = 0;
                do
                {
                  v56 = _mm_xor_ps(*(__m128 *)&ptr[v55 / 8], *(__m128 *)&v51[v55 + 16]);
                  *(__m128 *)&v52[v55] = _mm_xor_ps(*(__m128 *)&ptr[v55 / 8 - 2], *(__m128 *)&v51[v55]);
                  *(__m128 *)&v52[v55 + 16] = v56;
                  v57 = _mm_xor_ps(*(__m128 *)((char *)&dest + v55), *(__m128 *)&v51[v55 + 48]);
                  *(__m128 *)&v52[v55 + 32] = _mm_xor_ps(*(__m128 *)((char *)&v77 + v55), *(__m128 *)&v51[v55 + 32]);
                  *(__m128 *)&v52[v55 + 48] = v57;
                  v55 += 64LL;
                  v54 += 2LL;
                }
                while ( v54 );
              }
              if ( (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1) != 0 )
              {
                v73 = _mm_xor_ps(*(__m128 *)&ptr[v55 / 8], *(__m128 *)&v51[v55 + 16]);
                *(__m128 *)&v52[v55] = _mm_xor_ps(*(__m128 *)&ptr[v55 / 8 - 2], *(__m128 *)&v51[v55]);
                *(__m128 *)&v52[v55 + 16] = v73;
              }
              if ( v50 == v53 )
                goto LABEL_83;
              v52 += v53;
              v58 = &v51[v53];
            }
            v59 = &v51[v50 - (_QWORD)v58];
            v60 = 0;
            do
            {
              v53 &= 3u;
              v61 = v60[(_QWORD)v58] ^ *((_BYTE *)&ptr[-2] + v53);
              LOBYTE(v53) = v53 + 1;
              (v60++)[(_QWORD)v52] = v61;
            }
            while ( v59 != v60 );
LABEL_83:
            *(_BYTE *)(*(_QWORD *)v12 + 92LL) = 1;
            v15 = 0;
            std::system_category();
            return v15;
          }
          v11 = *(unsigned __int8 *)payload;
          v12 = v78;
          if ( (v11 & 1) != 0 )
            v13 = *((_QWORD *)payload + 1);
          else
            v13 = v11 >> 1;
          dest_8 = 0;
          dest = 0;
          if ( dword_2B12900 )
          {
            v19 = _byteswap_uint64(v13);
            if ( dword_2B12900 == 2 )
              v19 = v13;
          }
          else
          {
            dword_2B12900 = 1;
            v19 = _byteswap_uint64(v13);
          }
          v20 = 0;
          if ( v13 < 0x10000 )
            v20 = 6;
          *(_QWORD *)&v75 = v19;
          if ( v13 < 0x7E )
            v20 = 8;
          if ( 8 != v20 )
            memcpy(&dest, (char *)&ptr[-2] + v20, 8 - v20);
          v21 = *(_QWORD *)v12;
          v75 = 0;
          ptr[0] = 0;
          std::string::push_back(&v75, (unsigned int)v9);
          v22 = v74;
          std::string::push_back(&v75, (unsigned int)v74);
          v23 = v7 & 0x7F;
          v24 = 4;
          if ( v23 != 126 )
            v24 = 8LL * (v23 == 127) + 2;
          v25 = v24 + 4;
          if ( v22 >= 0 )
            v25 = v24;
          std::string::append(&v75, &dest, v25 - 2);
          std::string::operator=((soap *)(v21 + 16), (int)&v75, v26, v27, v28, v29);
          if ( (v75 & 1) != 0 )
            operator delete(ptr[0]);
          v30 = *(unsigned __int8 *)payload;
          if ( (v30 & 1) != 0 )
          {
            v31 = *((_QWORD *)payload + 1);
            v32 = (char *)*((_QWORD *)payload + 2);
            if ( (*v10 & 1) != 0 )
              goto LABEL_36;
          }
          else
          {
            v32 = (char *)payload + 1;
            v31 = v30 >> 1;
            if ( (*v10 & 1) != 0 )
            {
LABEL_36:
              v33 = *(char **)(v77 + 80);
              if ( !v31 )
                goto LABEL_83;
LABEL_37:
              if ( v31 < 0x20 || v33 < &v32[v31] && v32 < &v33[v31] )
              {
                v34 = v32;
                goto LABEL_41;
              }
              v62 = v31 & 0xFFFFFFFFFFFFFFE0LL;
              v63 = ((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v31 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v65 = v63 - ((((v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v64 = 0;
                do
                {
                  v66 = *(_OWORD *)&v32[v64 + 16];
                  *(_OWORD *)&v33[v64] = *(_OWORD *)&v32[v64];
                  *(_OWORD *)&v33[v64 + 16] = v66;
                  v67 = *(_OWORD *)&v32[v64 + 48];
                  *(_OWORD *)&v33[v64 + 32] = *(_OWORD *)&v32[v64 + 32];
                  *(_OWORD *)&v33[v64 + 48] = v67;
                  v68 = *(_OWORD *)&v32[v64 + 80];
                  *(_OWORD *)&v33[v64 + 64] = *(_OWORD *)&v32[v64 + 64];
                  *(_OWORD *)&v33[v64 + 80] = v68;
                  v69 = *(_OWORD *)&v32[v64 + 112];
                  *(_OWORD *)&v33[v64 + 96] = *(_OWORD *)&v32[v64 + 96];
                  *(_OWORD *)&v33[v64 + 112] = v69;
                  v64 += 128;
                  v65 += 4;
                }
                while ( v65 );
                if ( (((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                {
LABEL_92:
                  if ( v31 != v62 )
                  {
                    v33 += v62;
                    v34 = &v32[v62];
LABEL_41:
                    v35 = &v32[v31 - (_QWORD)v34];
                    v36 = 0;
                    do
                    {
                      v36[(_QWORD)v33] = v36[(_QWORD)v34];
                      ++v36;
                    }
                    while ( v35 != v36 );
                    goto LABEL_83;
                  }
                  goto LABEL_83;
                }
              }
              else
              {
                v64 = 0;
                if ( (((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_92;
              }
              v70 = v64 + 16;
              v71 = -v63;
              do
              {
                v72 = *(_OWORD *)&v32[v70];
                *(_OWORD *)&v33[v70 - 16] = *(_OWORD *)&v32[v70 - 16];
                *(_OWORD *)&v33[v70] = v72;
                v70 += 32;
                ++v71;
              }
              while ( v71 );
              goto LABEL_92;
            }
          }
          v33 = v10 + 1;
          if ( !v31 )
            goto LABEL_83;
          goto LABEL_37;
        }
      }
      v14 = byte_2B128C8;
      v15 = 8;
    }
  }
  else
  {
    v14 = byte_2B128C8;
    v15 = 6;
  }
  if ( !v14 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return v15;
}


// Address: 0x2679050 | Name: _ZN11websocketpp9processor6hybi13INS_6config11asio_clientEED2Ev
void __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::~hybi13(
        websocketpp::processor::hybi13<websocketpp::config::asio_client> *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx
  volatile signed __int64 *v3; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C56D8;
  cntrl = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v3 )
  {
    if ( !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
    }
  }
}


// Address: 0x26791c0 | Name: _ZN11websocketpp9processor6hybi13INS_6config11asio_clientEE20negotiate_extensionsERKNS_4http6parser7requestE
void __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::negotiate_extensions(
        __int64 a1,
        websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const websocketpp::utility::ci_less *req)
{
  char *v5; // rbx
  char *v6; // rbp
  const websocketpp::utility::ci_less *v7; // r12
  char *v8; // r13
  bool v9; // al
  bool v10; // bl
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *v11; // r15
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *v12; // rbp
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *v13; // rbx
  void *v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // rsi
  const char *v17; // rbx
  std::__wrap_iter<const char *> v18; // rdi
  std::__wrap_iter<const char *> v19; // rax
  void *v20[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+10h] [rbp-58h]
  __int128 v22; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = std::system_category();
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_OWORD *)v20 = 0;
  v21 = 0;
  ptr = operator new(0x20u);
  v22 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)ptr, "Sec-WebSocket-Extensions");
  v5 = *(char **)&req[32].gap0;
  if ( !v5 )
    goto LABEL_8;
  v6 = &req[32].gap0;
  v7 = req + 40;
  v8 = v6;
  do
  {
    v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v5 + 32), (const std::string *)&v22);
    if ( !v9 )
      v8 = v5;
    v5 = *(char **)&v5[8 * v9];
  }
  while ( v5 );
  if ( v8 == v6
    || websocketpp::utility::ci_less::operator()(v7, (const std::string *)&v22, (const std::string *)(v8 + 32)) )
  {
LABEL_8:
    v10 = 0;
    if ( (v22 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v15 = (unsigned __int8)v8[56];
  if ( (v15 & 1) != 0 )
  {
    if ( !*((_QWORD *)v8 + 8) )
      goto LABEL_8;
  }
  else if ( !(v15 >> 1) )
  {
    goto LABEL_8;
  }
  if ( (v15 & 1) != 0 )
  {
    v16 = *((_QWORD *)v8 + 8);
    if ( !v16 )
      goto LABEL_8;
  }
  else
  {
    v16 = (unsigned __int8)v15 >> 1;
    if ( !((unsigned __int8)v15 >> 1) )
      goto LABEL_8;
  }
  v17 = v8 + 57;
  v18.__i = v8 + 57;
  if ( (v15 & 1) != 0 )
    v18.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)v8 + 9);
  v19.__i = websocketpp::http::parser::extract_parameters<std::__wrap_iter<char const*>>(
              v18,
              (std::__wrap_iter<const char *>)&v18.__i[v16],
              (std::vector<std::pair<std::string,std::map<std::string,std::string> >> *)v20).__i;
  if ( (v8[56] & 1) != 0 )
    v17 = (const char *)*((_QWORD *)v8 + 9);
  v10 = v19.__i == v17;
  if ( (v22 & 1) != 0 )
LABEL_9:
    operator delete(ptr);
LABEL_10:
  if ( v10 )
  {
    if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
    {
      qword_2B128C0 = (__int64)off_29C3648;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
      __cxa_guard_release(&byte_2B128C8);
    }
    *(_DWORD *)a1 = 28;
    *(_QWORD *)(a1 + 8) = &qword_2B128C0;
  }
  v11 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v20[0];
  if ( v20[0] )
  {
    v12 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v20[1];
    if ( v20[1] == v20[0] )
    {
      v14 = v20[0];
    }
    else
    {
      do
      {
        v13 = v12 - 2;
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
          v12 - 1,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v12[-1].__pair1_.__value_.__left_);
        if ( ((__int64)v12[-2].__begin_node_ & 1) != 0 )
          operator delete((void *)v12[-2].__pair3_.__value_);
        v12 -= 2;
      }
      while ( v11 != v13 );
      v14 = v20[0];
    }
    v20[1] = v11;
    operator delete(v14);
  }
}


// Address: 0x2679490 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE18validate_handshakeERKNS_4http6parser7requestE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::validate_handshake(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_client>::request_type *r)
{
  unsigned __int64 v2; // rax
  char v3; // al
  int v4; // ebp
  const std::error_category *v5; // rbx
  unsigned __int64 v7; // rax
  char *v8; // rbx
  __int128 *v9; // r14
  const websocketpp::utility::ci_less *v10; // r12
  char *v11; // rbp
  bool v12; // al
  unsigned __int64 v13; // rax
  bool v14; // bl
  void *v15[9]; // [rsp+0h] [rbp-48h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  v2 = *((unsigned __int8 *)r + 120);
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)r + 16) != 3 )
      goto LABEL_6;
  }
  else if ( v2 >> 1 != 3 )
  {
LABEL_6:
    v3 = byte_2B128C8;
    v4 = 18;
    goto LABEL_7;
  }
  if ( (unsigned int)std::string::compare((char *)r + 120, 0, -1, "GET", 3) )
    goto LABEL_6;
  v7 = *(unsigned __int8 *)r;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)r + 1) != 8 )
      goto LABEL_14;
  }
  else if ( v7 >> 1 != 8 )
  {
LABEL_14:
    v3 = byte_2B128C8;
    v4 = 19;
    goto LABEL_7;
  }
  if ( (unsigned int)std::string::compare(r, 0, -1, "HTTP/1.1", 8) )
    goto LABEL_14;
  BYTE1(v15[2]) = 121;
  WORD1(v15[2]) = 0;
  HIDWORD(v15[2]) = 0;
  strcpy((char *)v15, "\"Sec-WebSocket-K");
  v8 = (char *)*((_QWORD *)r + 4);
  v9 = &_s;
  if ( v8 )
  {
    v10 = (const websocketpp::utility::ci_less *)r + 40;
    v11 = (char *)r + 32;
    do
    {
      v12 = websocketpp::utility::ci_less::operator()(v10, (const std::string *)(v8 + 32), (const std::string *)v15);
      if ( !v12 )
        v11 = v8;
      v8 = *(char **)&v8[8 * v12];
    }
    while ( v8 );
    if ( v11 != (char *)r + 32
      && !websocketpp::utility::ci_less::operator()(v10, (const std::string *)v15, (const std::string *)(v11 + 32)) )
    {
      v9 = (__int128 *)(v11 + 56);
    }
  }
  v13 = *(unsigned __int8 *)v9;
  if ( (v13 & 1) == 0 )
  {
    if ( !(v13 >> 1) )
      goto LABEL_29;
LABEL_27:
    v14 = 0;
    if ( ((__int64)v15[0] & 1) == 0 )
      goto LABEL_31;
    goto LABEL_30;
  }
  if ( *((_QWORD *)v9 + 1) )
    goto LABEL_27;
LABEL_29:
  v14 = (unsigned int)std::string::compare(v9, 0, -1, &uri_string, 0) == 0;
  if ( ((__int64)v15[0] & 1) != 0 )
LABEL_30:
    operator delete(v15[2]);
LABEL_31:
  if ( !v14 )
  {
    v4 = 0;
    v5 = (const std::error_category *)std::system_category();
    goto LABEL_8;
  }
  v3 = byte_2B128C8;
  v4 = 21;
LABEL_7:
  v5 = (const std::error_category *)&qword_2B128C0;
  if ( !v3 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    v5 = (const std::error_category *)&qword_2B128C0;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
LABEL_8:
  result.__val_ = v4;
  result.__cat_ = v5;
  return result;
}


// Address: 0x26796f0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE17process_handshakeERKNS_4http6parser7requestERKNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEERNS6_8responseE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::process_handshake(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_client>::request_type *request,
        const std::string *subprotocol,
        websocketpp::processor::hybi13<websocketpp::config::asio_client>::response_type *response)
{
  const websocketpp::processor::hybi13<websocketpp::config::asio_client> *v4; // rbx
  char *v5; // r12
  __int128 *v6; // r13
  const websocketpp::utility::ci_less *v7; // rbp
  char *v8; // r14
  bool v9; // al
  bool v10; // al
  std::error_code v11; // rax
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v12; // rbp
  int val; // r14d
  const std::error_category *cat; // rbx
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v16; // rax
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  unsigned __int64 v20; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v21; // rax
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  _QWORD v25[3]; // [rsp+0h] [rbp-98h] BYREF
  std::tuple<> __args; // [rsp+18h] [rbp-80h] BYREF
  std::tuple<const std::string &> v27[2]; // [rsp+20h] [rbp-78h] BYREF
  void *v28; // [rsp+30h] [rbp-68h]
  const websocketpp::processor::hybi13<websocketpp::config::asio_client> *v29; // [rsp+38h] [rbp-60h]
  const std::string *v30; // [rsp+40h] [rbp-58h]
  _BYTE v31[16]; // [rsp+48h] [rbp-50h] BYREF
  void *v32; // [rsp+58h] [rbp-40h]
  websocketpp::http::parser::parser *v33; // [rsp+60h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v33 = (websocketpp::http::parser::parser *)response;
  v30 = subprotocol;
  v4 = this;
  BYTE1(v25[2]) = 121;
  WORD1(v25[2]) = 0;
  HIDWORD(v25[2]) = 0;
  strcpy((char *)v25, "\"Sec-WebSocket-K");
  v5 = (char *)*((_QWORD *)request + 4);
  v6 = &_s;
  if ( v5 )
  {
    v29 = this;
    v7 = (const websocketpp::utility::ci_less *)request + 40;
    v8 = (char *)request + 32;
    do
    {
      v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v5 + 32), (const std::string *)v25);
      if ( !v9 )
        v8 = v5;
      v5 = *(char **)&v5[8 * v9];
    }
    while ( v5 );
    if ( v8 == (char *)request + 32 )
    {
      v4 = v29;
    }
    else
    {
      v10 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)v25, (const std::string *)(v8 + 32));
      v4 = v29;
      if ( !v10 )
        v6 = (__int128 *)(v8 + 56);
    }
  }
  std::string::basic_string(v31, v6);
  if ( (v25[0] & 1) != 0 )
    operator delete((void *)v25[2]);
  v11 = websocketpp::processor::hybi13<websocketpp::config::asio_client>::process_handshake_key(v4, (std::string *)v31);
  v12 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v33;
  val = v11.__val_;
  if ( !v11.__val_ )
  {
    strcpy((char *)&v25[2] + 1, "cept");
    HIWORD(v25[2]) = 0;
    strcpy((char *)v25, "(Sec-WebSocket-A");
    v27[0].__base_.__value_ = (const std::string *)v25;
    v16 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v33
          + 1,
            (const std::string *)v25,
            &stru_5D7E80,
            v27,
            &__args);
    std::string::operator=((soap *)&v16.first.__ptr_[7], (int)v31, *(int *)&v16.second, v17, v18, v19);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    v25[1] = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 14;
    strcpy((char *)v25 + 1, "Upgrade");
    v27[1].__base_.__value_ = (const std::string *)("_ZNSt3__114basic_iostreamIcNS_11char_traitsIcEEED1Ev" + 31);
    v28 = 0;
    LOBYTE(v27[0].__base_.__value_) = 18;
    *(const std::string **)((char *)&v27[0].__base_.__value_ + 1) = (const std::string *)0x656B636F73626577LL;
    websocketpp::http::parser::parser::append_header(
      (websocketpp::http::parser::parser *)v12,
      (const std::string *)v25,
      (const std::string *)v27);
    if ( ((__int64)v27[0].__base_.__value_ & 1) != 0 )
      operator delete(v28);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    HIDWORD(v25[1]) = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 20;
    strcpy((char *)v25 + 1, "Connection");
    v27[1].__base_.__value_ = 0;
    v28 = 0;
    LOBYTE(v27[0].__base_.__value_) = 14;
    *(const std::string **)((char *)&v27[0].__base_.__value_ + 1) = (const std::string *)0x65646172677075LL;
    websocketpp::http::parser::parser::append_header(
      (websocketpp::http::parser::parser *)v12,
      (const std::string *)v25,
      (const std::string *)v27);
    if ( ((__int64)v27[0].__base_.__value_ & 1) != 0 )
      operator delete(v28);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    v20 = *(unsigned __int8 *)v30;
    if ( (v20 & 1) != 0 )
    {
      if ( !*((_QWORD *)v30 + 1) )
        goto LABEL_32;
    }
    else if ( !(v20 >> 1) )
    {
      goto LABEL_32;
    }
    strcpy((char *)v25, ",Sec-WebSocket-Protocol");
    v27[0].__base_.__value_ = (const std::string *)v25;
    v21 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            v12 + 1,
            (const std::string *)v25,
            &stru_5D7E80,
            v27,
            &__args);
    std::string::operator=((soap *)&v21.first.__ptr_[7], (int)v30, *(int *)&v21.second, v22, v23, v24);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
LABEL_32:
    cat = (const std::error_category *)std::system_category();
    if ( (v31[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  cat = v11.__cat_;
  if ( (v31[0] & 1) != 0 )
LABEL_14:
    operator delete(v32);
LABEL_15:
  result.__val_ = val;
  result.__cat_ = cat;
  return result;
}


// Address: 0x2679af0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE34validate_server_handshake_responseERKNS_4http6parser7requestERNS6_8responseE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::validate_server_handshake_response(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_client>::request_type *req,
        websocketpp::processor::hybi13<websocketpp::config::asio_client>::response_type *res)
{
  char *v4; // r15
  __int128 *v5; // r12
  const websocketpp::utility::ci_less *v6; // rbp
  char *v7; // rbx
  bool v8; // al
  bool v9; // al
  const websocketpp::utility::ci_less *v10; // r15
  const std::error_category *v11; // rbx
  int v12; // ebp
  std::random_access_iterator_tag v13; // r9
  unsigned __int64 v14; // rsi
  char *v15; // rbx
  std::__wrap_iter<const char *> v16; // rdi
  unsigned __int64 v17; // rsi
  std::__wrap_iter<const char *>::iterator_type v18; // r14
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  const char *v21; // rbx
  char *v22; // r12
  __int64 v23; // rbx
  __int128 *v24; // r14
  const websocketpp::utility::ci_less *v25; // rbp
  bool v26; // al
  bool v27; // al
  std::random_access_iterator_tag v28; // r9
  unsigned __int64 v29; // rsi
  char *v30; // rbx
  std::__wrap_iter<const char *> v31; // rdi
  unsigned __int64 v32; // rsi
  std::__wrap_iter<const char *>::iterator_type v33; // rbp
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  const char *v36; // rbx
  char *v37; // rbx
  __int128 *v38; // r14
  char *v39; // r15
  const websocketpp::utility::ci_less *v40; // r13
  char *v41; // rbp
  bool v42; // al
  bool v43; // al
  __int64 v44; // rbp
  __int128 *v45; // r14
  const websocketpp::utility::ci_less *v46; // r15
  char *v47; // rbx
  bool v48; // al
  size_t v49; // rdx
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // rdi
  bool v52; // bp
  _BYTE *v53; // r14
  bool v54; // zf
  std::random_access_iterator_tag *v55; // rdi
  __int64 v56; // rcx
  std::random_access_iterator_tag v58[16]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  std::locale v60[4]; // [rsp+20h] [rbp-68h] BYREF
  const websocketpp::utility::ci_less *v61; // [rsp+40h] [rbp-48h]
  char *v62; // [rsp+48h] [rbp-40h]
  websocketpp::processor::hybi13<websocketpp::config::asio_client> *v63; // [rsp+50h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  if ( *((_DWORD *)res + 38) != 101 )
  {
    v11 = (const std::error_category *)&qword_2B128C0;
    v12 = 20;
    if ( (_BYTE)byte_2B128C8 )
      goto LABEL_95;
    goto LABEL_49;
  }
  v63 = (websocketpp::processor::hybi13<websocketpp::config::asio_client> *)this;
  *(_QWORD *)&v58[8].gap0 = 0;
  ptr = 0;
  v58[0].gap0 = 14;
  *(_QWORD *)&v58[1].gap0 = 0x65646172677055LL;
  v4 = (char *)*((_QWORD *)res + 4);
  v5 = &_s;
  v62 = (char *)res + 32;
  v61 = (const websocketpp::utility::ci_less *)res;
  if ( !v4 )
  {
    v10 = (const websocketpp::utility::ci_less *)res;
    goto LABEL_14;
  }
  v6 = (const websocketpp::utility::ci_less *)res + 40;
  v7 = (char *)res + 32;
  do
  {
    v8 = websocketpp::utility::ci_less::operator()(v6, (const std::string *)(v4 + 32), (const std::string *)v58);
    if ( !v8 )
      v7 = v4;
    v4 = *(char **)&v4[8 * v8];
  }
  while ( v4 );
  if ( v7 != v62 )
  {
    v9 = websocketpp::utility::ci_less::operator()(v6, (const std::string *)v58, (const std::string *)(v7 + 32));
    v10 = v61;
    if ( !v9 )
    {
      v5 = (__int128 *)(v7 + 56);
      if ( (v58[0].gap0 & 1) == 0 )
        goto LABEL_16;
LABEL_15:
      operator delete(ptr);
      goto LABEL_16;
    }
LABEL_14:
    if ( (v58[0].gap0 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v10 = v61;
  if ( (v58[0].gap0 & 1) != 0 )
    goto LABEL_15;
LABEL_16:
  std::locale::locale(v60);
  v14 = *(unsigned __int8 *)v5;
  v15 = (char *)v5 + 1;
  if ( (v14 & 1) != 0 )
  {
    v16.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)v5 + 2);
    v17 = *((_QWORD *)v5 + 1);
  }
  else
  {
    v17 = v14 >> 1;
    v16.__i = (char *)v5 + 1;
  }
  *(_QWORD *)&v58[0].gap0 = v60;
  v18 = std::__search<websocketpp::utility::my_equal<char> &,std::__wrap_iter<char const*>,char const*>(
          v16,
          (std::__wrap_iter<const char *>)&v16.__i[v17],
          "websocket",
          "",
          (websocketpp::utility::my_equal<char> *)v58,
          v13);
  v19 = *(unsigned __int8 *)v5;
  if ( (v19 & 1) != 0 )
  {
    v20 = *((_QWORD *)v5 + 1);
    v15 = (char *)*((_QWORD *)v5 + 2);
  }
  else
  {
    v20 = v19 >> 1;
  }
  v21 = &v15[v20];
  std::locale::~locale(v60);
  if ( v18 == v21 )
  {
LABEL_48:
    v11 = (const std::error_category *)&qword_2B128C0;
    v12 = 21;
    if ( (_BYTE)byte_2B128C8 )
      goto LABEL_95;
LABEL_49:
    if ( __cxa_guard_acquire(&byte_2B128C8) )
    {
      qword_2B128C0 = (__int64)off_29C3648;
      v11 = (const std::error_category *)&qword_2B128C0;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
      __cxa_guard_release(&byte_2B128C8);
    }
    goto LABEL_95;
  }
  *(_DWORD *)&v58[12].gap0 = 0;
  ptr = 0;
  v58[0].gap0 = 20;
  strcpy(&v58[1].gap0, "Connection");
  v22 = v62;
  v23 = *(_QWORD *)v62;
  v24 = &_s;
  if ( !*(_QWORD *)v62 )
  {
LABEL_31:
    if ( (v58[0].gap0 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_32;
  }
  v25 = v10 + 40;
  do
  {
    v26 = websocketpp::utility::ci_less::operator()(v25, (const std::string *)(v23 + 32), (const std::string *)v58);
    if ( !v26 )
      v22 = (char *)v23;
    v23 = *(_QWORD *)(v23 + 8LL * v26);
  }
  while ( v23 );
  if ( v22 != v62 )
  {
    v27 = websocketpp::utility::ci_less::operator()(v25, (const std::string *)v58, (const std::string *)(v22 + 32));
    v10 = v61;
    if ( !v27 )
      v24 = (__int128 *)(v22 + 56);
    goto LABEL_31;
  }
  v10 = v61;
  if ( (v58[0].gap0 & 1) != 0 )
LABEL_32:
    operator delete(ptr);
LABEL_33:
  std::locale::locale(v60);
  v29 = *(unsigned __int8 *)v24;
  v30 = (char *)v24 + 1;
  if ( (v29 & 1) != 0 )
  {
    v31.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)v24 + 2);
    v32 = *((_QWORD *)v24 + 1);
  }
  else
  {
    v32 = v29 >> 1;
    v31.__i = (char *)v24 + 1;
  }
  *(_QWORD *)&v58[0].gap0 = v60;
  v33 = std::__search<websocketpp::utility::my_equal<char> &,std::__wrap_iter<char const*>,char const*>(
          v31,
          (std::__wrap_iter<const char *>)&v31.__i[v32],
          "upgrade",
          "",
          (websocketpp::utility::my_equal<char> *)v58,
          v28);
  v34 = *(unsigned __int8 *)v24;
  if ( (v34 & 1) != 0 )
  {
    v35 = *((_QWORD *)v24 + 1);
    v30 = (char *)*((_QWORD *)v24 + 2);
  }
  else
  {
    v35 = v34 >> 1;
  }
  v36 = &v30[v35];
  std::locale::~locale(v60);
  if ( v33 == v36 )
    goto LABEL_48;
  BYTE1(v60[2].__locale_) = 121;
  WORD1(v60[2].__locale_) = 0;
  HIDWORD(v60[2].__locale_) = 0;
  strcpy((char *)v60, "\"Sec-WebSocket-K");
  v37 = (char *)*((_QWORD *)req + 4);
  v38 = &_s;
  if ( v37 )
  {
    v39 = (char *)req + 32;
    v40 = (const websocketpp::utility::ci_less *)req + 40;
    v41 = v39;
    do
    {
      v42 = websocketpp::utility::ci_less::operator()(v40, (const std::string *)(v37 + 32), (const std::string *)v60);
      if ( !v42 )
        v41 = v37;
      v37 = *(char **)&v37[8 * v42];
    }
    while ( v37 );
    if ( v41 == v39 )
    {
      v10 = v61;
    }
    else
    {
      v43 = websocketpp::utility::ci_less::operator()(v40, (const std::string *)v60, (const std::string *)(v41 + 32));
      v10 = v61;
      if ( !v43 )
        v38 = (__int128 *)(v41 + 56);
    }
  }
  std::string::basic_string(v58, v38);
  if ( ((__int64)v60[0].__locale_ & 1) != 0 )
    operator delete(v60[2].__locale_);
  if ( !websocketpp::processor::hybi13<websocketpp::config::asio_client>::process_handshake_key(v63, (std::string *)v58).__val_ )
  {
    strcpy((char *)&v60[2].__locale_ + 1, "cept");
    HIWORD(v60[2].__locale_) = 0;
    strcpy((char *)v60, "(Sec-WebSocket-A");
    v44 = *(_QWORD *)v62;
    v45 = &_s;
    if ( *(_QWORD *)v62 )
    {
      v46 = v10 + 40;
      v47 = v62;
      do
      {
        v48 = websocketpp::utility::ci_less::operator()(v46, (const std::string *)(v44 + 32), (const std::string *)v60);
        if ( !v48 )
          v47 = (char *)v44;
        v44 = *(_QWORD *)(v44 + 8LL * v48);
      }
      while ( v44 );
      if ( v47 != v62
        && !websocketpp::utility::ci_less::operator()(v46, (const std::string *)v60, (const std::string *)(v47 + 32)) )
      {
        v45 = (__int128 *)(v47 + 56);
      }
    }
    v49 = (unsigned __int64)v58[0].gap0 >> 1;
    if ( (v58[0].gap0 & 1) != 0 )
      v49 = *(_QWORD *)&v58[8].gap0;
    v50 = *(unsigned __int8 *)v45;
    if ( (v50 & 1) != 0 )
      v51 = *((_QWORD *)v45 + 1);
    else
      v51 = v50 >> 1;
    v52 = 1;
    if ( v49 != v51 )
      goto LABEL_89;
    if ( (v50 & 1) != 0 )
    {
      v53 = (_BYTE *)*((_QWORD *)v45 + 2);
      v54 = (v58[0].gap0 & 1) == 0;
      if ( (v58[0].gap0 & 1) == 0 )
      {
LABEL_79:
        v55 = &v58[1];
        if ( v54 )
        {
LABEL_80:
          if ( v49 )
          {
            v56 = 0;
            while ( v58[v56 + 1].gap0 == v53[v56] )
            {
              if ( (unsigned __int64)v58[0].gap0 >> 1 == ++v56 )
                goto LABEL_88;
            }
LABEL_89:
            if ( ((__int64)v60[0].__locale_ & 1) == 0 )
              goto LABEL_91;
            goto LABEL_90;
          }
LABEL_88:
          v52 = 0;
          goto LABEL_89;
        }
LABEL_85:
        if ( v49 )
        {
          v52 = memcmp(v55, v53, v49) != 0;
          if ( ((__int64)v60[0].__locale_ & 1) == 0 )
          {
LABEL_91:
            if ( !v52 )
            {
              v12 = 0;
              v11 = (const std::error_category *)std::system_category();
              if ( (v58[0].gap0 & 1) == 0 )
                goto LABEL_95;
              goto LABEL_94;
            }
            goto LABEL_92;
          }
LABEL_90:
          operator delete(v60[2].__locale_);
          goto LABEL_91;
        }
        goto LABEL_88;
      }
    }
    else
    {
      v53 = (char *)v45 + 1;
      v54 = (v58[0].gap0 & 1) == 0;
      if ( (v58[0].gap0 & 1) == 0 )
        goto LABEL_79;
    }
    v55 = (std::random_access_iterator_tag *)ptr;
    if ( v54 )
      goto LABEL_80;
    goto LABEL_85;
  }
LABEL_92:
  v11 = (const std::error_category *)&qword_2B128C0;
  v12 = 21;
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    v11 = (const std::error_category *)&qword_2B128C0;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
    if ( (v58[0].gap0 & 1) == 0 )
      goto LABEL_95;
    goto LABEL_94;
  }
  if ( (v58[0].gap0 & 1) != 0 )
LABEL_94:
    operator delete(ptr);
LABEL_95:
  result.__val_ = v12;
  result.__cat_ = v11;
  return result;
}


// Address: 0x267a140 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE7get_rawERKNS_4http6parser8responseE
websocketpp::http::parser::response *__fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::get_raw(
        websocketpp::http::parser::response *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  websocketpp::http::parser::response::raw(a1, a3);
  return a1;
}


// Address: 0x267a240 | Name: _ZN11websocketpp9processor6hybi13INS_6config11asio_clientEE20extract_subprotocolsERKNS_4http6parser7requestERNSt3__16vectorINSA_12basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEENSF_ISH_EEEE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::extract_subprotocols(
        websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_client>::request_type *req,
        std::vector<std::string> *subprotocol_list)
{
  char *v4; // r13
  char *v5; // rbp
  __int128 *v6; // rcx
  bool v7; // al
  bool v8; // al
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // r13
  __int64 v12; // rbp
  const websocketpp::utility::ci_less *v13; // r15
  _QWORD *v14; // rbx
  bool v15; // al
  bool v16; // bl
  std::string *v17; // r14
  std::string *v18; // rbp
  std::string *v19; // rbx
  std::string *v20; // rdi
  const std::string *v21; // rbx
  __int64 v22; // rdi
  std::string *v23; // r14
  std::string *v24; // rbp
  std::string *v25; // rdi
  unsigned __int64 v26; // rax
  __int64 v27; // rsi
  int v29; // ebx
  const char *v30; // rbp
  std::__wrap_iter<const char *> v31; // rdi
  std::__wrap_iter<const char *> v32; // rax
  std::string *__x[3]; // [rsp+0h] [rbp-68h] BYREF
  void *v34[3]; // [rsp+18h] [rbp-50h] BYREF
  char *v35; // [rsp+30h] [rbp-38h]
  std::error_code result; // 0:eax.4,8:rdx.8

  strcpy((char *)__x, ",Sec-WebSocket-Protocol");
  v4 = (char *)req + 32;
  v5 = (char *)*((_QWORD *)req + 4);
  v6 = &_s;
  v35 = (char *)req + 32;
  if ( v5 )
  {
    do
    {
      v7 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)req + 40,
             (const std::string *)(v5 + 32),
             (const std::string *)__x);
      if ( !v7 )
        v4 = v5;
      v5 = *(char **)&v5[8 * v7];
    }
    while ( v5 );
    if ( v4 == v35 )
    {
      v6 = &_s;
    }
    else
    {
      v8 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)req + 40,
             (const std::string *)__x,
             (const std::string *)(v4 + 32));
      v6 = &_s;
      if ( !v8 )
        v6 = (__int128 *)(v4 + 56);
    }
  }
  v9 = *(unsigned __int8 *)v6;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)v6 + 1);
  else
    v10 = v9 >> 1;
  v11 = v35;
  if ( ((__int64)__x[0] & 1) != 0 )
    operator delete(__x[2]);
  if ( !v10 )
    goto LABEL_55;
  memset(__x, 0, sizeof(__x));
  strcpy((char *)v34, ",Sec-WebSocket-Protocol");
  v12 = *v11;
  if ( !*v11 )
    goto LABEL_22;
  v13 = (const websocketpp::utility::ci_less *)req + 40;
  v14 = v11;
  do
  {
    v15 = websocketpp::utility::ci_less::operator()(v13, (const std::string *)(v12 + 32), (const std::string *)v34);
    if ( !v15 )
      v14 = (_QWORD *)v12;
    v12 = *(_QWORD *)(v12 + 8LL * v15);
  }
  while ( v12 );
  if ( v14 == v11
    || websocketpp::utility::ci_less::operator()(v13, (const std::string *)v34, (const std::string *)(v14 + 4)) )
  {
LABEL_22:
    v16 = 0;
    if ( ((__int64)v34[0] & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
  v26 = *((unsigned __int8 *)v14 + 56);
  if ( (v26 & 1) != 0 )
  {
    if ( !v14[8] )
      goto LABEL_22;
  }
  else if ( !(v26 >> 1) )
  {
    goto LABEL_22;
  }
  if ( (v26 & 1) != 0 )
  {
    v27 = v14[8];
    if ( !v27 )
      goto LABEL_22;
  }
  else
  {
    v27 = (unsigned __int8)v26 >> 1;
    if ( !((unsigned __int8)v26 >> 1) )
      goto LABEL_22;
  }
  v30 = (char *)v14 + 57;
  v31.__i = (char *)v14 + 57;
  if ( (v26 & 1) != 0 )
    v31.__i = (std::__wrap_iter<const char *>::iterator_type)v14[9];
  v32.__i = websocketpp::http::parser::extract_parameters<std::__wrap_iter<char const*>>(
              v31,
              (std::__wrap_iter<const char *>)&v31.__i[v27],
              (std::vector<std::pair<std::string,std::map<std::string,std::string> >> *)__x).__i;
  if ( (v14[7] & 1) != 0 )
    v30 = (const char *)v14[9];
  v16 = v32.__i == v30;
  if ( ((__int64)v34[0] & 1) != 0 )
LABEL_23:
    operator delete(v34[2]);
LABEL_24:
  if ( !v16 )
  {
    v21 = __x[0];
    if ( __x[0] == __x[1] )
    {
      v23 = __x[0];
      if ( __x[0] )
      {
LABEL_38:
        if ( v21 == v23 )
        {
          v25 = v23;
        }
        else
        {
          do
          {
            v24 = (const std::string *)((char *)v21 - 48);
            std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
              (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v21
            - 1,
              *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)v21
              - 2));
            if ( (*((_BYTE *)v21 - 48) & 1) != 0 )
              operator delete(*((void **)v21 - 4));
            v21 = (const std::string *)((char *)v21 - 48);
          }
          while ( v23 != v24 );
          v25 = __x[0];
        }
        __x[1] = v23;
        operator delete(v25);
      }
    }
    else
    {
      do
      {
        v22 = *((_QWORD *)subprotocol_list + 1);
        if ( v22 == *((_QWORD *)subprotocol_list + 2) )
        {
          std::vector<std::string>::__push_back_slow_path<std::string const&>(subprotocol_list, v21);
        }
        else
        {
          std::string::basic_string(v22, v21);
          *((_QWORD *)subprotocol_list + 1) += 24LL;
        }
        v21 = (const std::string *)((char *)v21 + 48);
      }
      while ( v21 != __x[1] );
      v23 = __x[0];
      if ( __x[0] )
        goto LABEL_38;
    }
LABEL_55:
    v29 = 0;
    result.__cat_ = (const std::error_category *)std::system_category();
    goto LABEL_56;
  }
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  v17 = __x[0];
  if ( __x[0] )
  {
    v18 = __x[1];
    if ( __x[1] == __x[0] )
    {
      v20 = __x[0];
    }
    else
    {
      do
      {
        v19 = (std::string *)((char *)v18 - 48);
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v18
        - 1,
          *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)v18
          - 2));
        if ( (*((_BYTE *)v18 - 48) & 1) != 0 )
          operator delete(*((void **)v18 - 4));
        v18 = (std::string *)((char *)v18 - 48);
      }
      while ( v17 != v19 );
      v20 = __x[0];
    }
    __x[1] = v17;
    operator delete(v20);
  }
  result.__cat_ = (const std::error_category *)&qword_2B128C0;
  v29 = 27;
LABEL_56:
  result.__val_ = v29;
  return result;
}


// Address: 0x267a670 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE7get_uriERKNS_4http6parser7requestE
_QWORD *__fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::get_uri(
        _QWORD *a1,
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        __int64 request)
{
  bool v4; // zf
  const char *v5; // rsi
  __int64 v6; // rbx
  size_t v7; // rdx
  __int128 dest; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v4 = !this->m_secure;
  v5 = "wss";
  if ( v4 )
    v5 = "ws";
  dest = 0;
  ptr = 0;
  v6 = -(__int64)v4;
  v7 = v4 ^ 3LL;
  LOBYTE(dest) = 2 * v7;
  memcpy((char *)&dest + 1, v5, v7);
  *((_BYTE *)&dest + v6 + 4) = 0;
  websocketpp::processor::get_uri_from_host<websocketpp::http::parser::request const>(a1, request, (std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x267a710 | Name: _ZN11websocketpp9processor6hybi13INS_6config11asio_clientEE7consumeEPhmRNSt3__110error_codeE
size_t __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::consume(
        websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        uint8_t *buf,
        size_t len,
        std::error_code *ec)
{
  const std::error_category *v8; // rax
  websocketpp::processor::hybi13<websocketpp::config::asio_client>::state m_state; // eax
  size_t v10; // r13
  size_t m_bytes_needed; // rax
  uint8_t v12; // cl
  size_t v13; // rdx
  size_t v14; // rax
  signed __int8 b0; // al
  size_t v16; // rbp
  size_t v17; // rax
  size_t v18; // rax
  int v19; // esi
  std::error_code v20; // rax
  signed __int8 b1; // si
  size_t v22; // rax
  size_t v23; // rcx
  __int64 v24; // rcx
  std::error_code v25; // rax
  char v26; // cl
  bool v27; // zf
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  websocketpp::frame::opcode::value v31; // edx
  signed __int8 v32; // al
  unsigned int v33; // ecx
  char v34; // al
  __int64 v35; // rcx
  __int64 v36; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v37; // rdx
  std::__shared_weak_count *v38; // rax
  size_t v39; // r12
  volatile signed __int64 *v40; // rbp
  std::__shared_weak_count *v41; // rbp
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *ptr; // rbp
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rdx
  signed __int8 v45; // al
  unsigned int v46; // ecx
  char v47; // al
  __int64 v48; // rcx
  __int64 v49; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v50; // rdx
  std::__shared_weak_count *v51; // rax
  size_t v52; // rbp
  volatile signed __int64 *cntrl; // r12
  std::__shared_weak_count *v54; // rbp
  unsigned __int8 *v55; // rdi
  unsigned int v56; // edx
  __int64 v57; // rdx
  __int64 v58; // rax
  unsigned __int64 v59; // rsi
  unsigned __int64 v60; // rsi
  uint8_t *v62; // [rsp+0h] [rbp-78h]
  uint8_t *v63; // [rsp+0h] [rbp-78h]
  websocketpp::processor::hybi13<websocketpp::config::asio_client>::msg_metadata *p_m_data_msg; // [rsp+8h] [rbp-70h]
  websocketpp::processor::hybi13<websocketpp::config::asio_client>::msg_metadata *p_m_control_msg; // [rsp+10h] [rbp-68h]
  websocketpp::frame::extended_header *p_m_extended_header; // [rsp+18h] [rbp-60h]
  const websocketpp::frame::basic_header *h; // [rsp+20h] [rbp-58h]
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v68; // [rsp+28h] [rbp-50h] BYREF
  std::__shared_weak_count *v69; // [rsp+30h] [rbp-48h]
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v70; // [rsp+38h] [rbp-40h] BYREF
  std::__shared_weak_count *v71; // [rsp+40h] [rbp-38h]

  v8 = (const std::error_category *)std::system_category();
  ec->__val_ = 0;
  ec->__cat_ = v8;
  m_state = this->m_state;
  if ( (m_state & 0xFFFFFFFE) == 4 )
    return 0;
  h = &this->m_basic_header;
  p_m_extended_header = &this->m_extended_header;
  p_m_data_msg = &this->m_data_msg;
  p_m_control_msg = &this->m_control_msg;
  v10 = 0;
  while ( 2 )
  {
    if ( v10 >= len && this->m_bytes_needed )
      return v10;
    switch ( m_state )
    {
      case websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::HEADER_BASIC:
        m_bytes_needed = this->m_bytes_needed;
        if ( len == v10 )
        {
          v24 = 0;
        }
        else
        {
          if ( !m_bytes_needed )
            goto LABEL_35;
          v12 = buf[v10];
          if ( len - v10 < 2 )
          {
            if ( m_bytes_needed == 2 )
            {
              this->m_basic_header.b0 = v12;
              this->m_bytes_needed = 1;
              ++v10;
              goto LABEL_90;
            }
          }
          else if ( m_bytes_needed == 2 )
          {
            this->m_basic_header.b0 = v12;
            this->m_basic_header.b1 = buf[v10 + 1];
            this->m_bytes_needed = 0;
            v10 += 2LL;
            goto LABEL_35;
          }
          this->m_basic_header.b1 = v12;
          this->m_bytes_needed = --m_bytes_needed;
          v24 = 1;
        }
        v10 += v24;
        if ( m_bytes_needed )
          goto LABEL_90;
LABEL_35:
        v25 = websocketpp::processor::hybi13<websocketpp::config::asio_client>::validate_incoming_basic_header(
                this,
                h,
                this->m_server,
                this->m_data_msg.msg_ptr.__ptr_ == 0);
        *ec = v25;
        if ( v25.__val_ )
          return v10;
        this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::HEADER_EXTENDED;
        this->m_cursor = 0;
        v26 = this->m_basic_header.b1 & 0x7F;
        v27 = v26 == 126;
        v28 = 8LL * (v26 == 127) + 2;
        if ( v27 )
          v28 = 4;
        v29 = v28 + 4;
        if ( (this->m_basic_header.b1 & 0x80u) == 0 )
          v29 = v28;
        this->m_bytes_needed = v29 - 2;
        goto LABEL_90;
      case websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::HEADER_EXTENDED:
        v16 = len - v10;
        v17 = this->m_bytes_needed;
        if ( v17 <= len - v10 )
          v16 = this->m_bytes_needed;
        if ( v16 )
        {
          memmove(&this->m_extended_header.bytes.__elems_[this->m_cursor], &buf[v10], v16);
          v17 = this->m_bytes_needed;
        }
        this->m_cursor += v16;
        v10 += v16;
        v18 = v17 - v16;
        this->m_bytes_needed = v18;
        if ( v18 )
          goto LABEL_90;
        v19 = *(_DWORD *)&this->m_basic_header.b0;
        v20 = websocketpp::processor::hybi13<websocketpp::config::asio_client>::validate_incoming_extended_header(
                this,
                (websocketpp::frame::basic_header)v19,
                this->m_extended_header);
        *ec = v20;
        if ( v20.__val_ )
          return v10;
        this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::APPLICATION;
        b1 = this->m_basic_header.b1;
        v22 = b1 & 0x7F;
        v23 = v22;
        if ( (unsigned __int8)v22 > 0x7Du )
        {
          if ( (_BYTE)v22 == 126 )
          {
            v23 = (unsigned __int16)__ROL2__(*(_WORD *)this->m_extended_header.bytes.__elems_, 8);
          }
          else
          {
            v23 = *(_QWORD *)this->m_extended_header.bytes.__elems_;
            if ( dword_2B12900 )
            {
              v30 = _byteswap_uint64(v23);
              if ( dword_2B12900 != 2 )
                v23 = v30;
            }
            else
            {
              dword_2B12900 = 1;
              v23 = _byteswap_uint64(v23);
            }
          }
        }
        this->m_bytes_needed = v23;
        v31 = this->m_basic_header.b0 & 0xF;
        if ( (unsigned __int8)v31 < (unsigned int)websocketpp::frame::opcode::value::close )
        {
          ptr = p_m_data_msg->msg_ptr.__ptr_;
          if ( p_m_data_msg->msg_ptr.__ptr_ )
          {
            v43 = *((unsigned __int8 *)ptr + 64);
            if ( (v43 & 1) != 0 )
              v44 = *((_QWORD *)ptr + 9);
            else
              v44 = v43 >> 1;
            if ( v23 + v44 > this->m_max_message_size )
            {
LABEL_96:
              if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
              {
                qword_2B128C0 = (__int64)off_29C3648;
                __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
                __cxa_guard_release(&byte_2B128C8);
              }
              ec->__val_ = 4;
              goto LABEL_100;
            }
            v55 = (unsigned __int8 *)ptr + 64;
            v56 = 0;
            if ( b1 < 0 )
            {
              v57 = 8LL * ((_BYTE)v22 == 127);
              v27 = (_BYTE)v22 == 126;
              v58 = 2;
              if ( !v27 )
                v58 = v57;
              v56 = *(_DWORD *)&this->m_extended_header.bytes.__elems_[v58];
            }
            this->m_data_msg.prepared_key = v56 | ((unsigned __int64)v56 << 32);
            v59 = *v55;
            if ( (v59 & 1) != 0 )
              v60 = *((_QWORD *)ptr + 9);
            else
              v60 = v59 >> 1;
            std::string::reserve(v55, v23 + v60);
          }
          else
          {
            if ( v23 > this->m_max_message_size )
              goto LABEL_96;
            websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
              (__int64)&v68,
              this->m_msg_manager.__ptr_,
              v31,
              v23);
            v45 = this->m_basic_header.b1;
            v46 = 0;
            if ( v45 < 0 )
            {
              v47 = v45 & 0x7F;
              v48 = 8LL * (v47 == 127);
              v27 = v47 == 126;
              v49 = 2;
              if ( !v27 )
                v49 = v48;
              v46 = *(_DWORD *)&this->m_extended_header.bytes.__elems_[v49];
            }
            v63 = buf;
            v50 = v68;
            v51 = v69;
            if ( v69 )
              _InterlockedAdd64((volatile signed __int64 *)v69 + 1, 1u);
            v52 = v46 | ((unsigned __int64)v46 << 32);
            this->m_data_msg.msg_ptr.__ptr_ = v50;
            cntrl = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
            this->m_data_msg.msg_ptr.__cntrl_ = v51;
            if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
            {
              (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
              std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
            }
            this->m_data_msg.prepared_key = v52;
            this->m_data_msg.validator = 0;
            v54 = v69;
            buf = v63;
            if ( v69 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v69 + 1, 0xFFFFFFFFFFFFFFFFLL) )
            {
              (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v54 + 16LL))(v54);
              std::__shared_weak_count::__release_weak(v54);
            }
          }
          this->m_current_msg = p_m_data_msg;
        }
        else
        {
          websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
            (__int64)&v70,
            this->m_msg_manager.__ptr_,
            v31,
            v23);
          v32 = this->m_basic_header.b1;
          v33 = 0;
          if ( v32 < 0 )
          {
            v34 = v32 & 0x7F;
            v35 = 8LL * (v34 == 127);
            v27 = v34 == 126;
            v36 = 2;
            if ( !v27 )
              v36 = v35;
            v33 = *(_DWORD *)&this->m_extended_header.bytes.__elems_[v36];
          }
          v62 = buf;
          v37 = v70;
          v38 = v71;
          if ( v71 )
            _InterlockedAdd64((volatile signed __int64 *)v71 + 1, 1u);
          v39 = v33 | ((unsigned __int64)v33 << 32);
          this->m_control_msg.msg_ptr.__ptr_ = v37;
          v40 = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
          this->m_control_msg.msg_ptr.__cntrl_ = v38;
          if ( v40 && !_InterlockedExchangeAdd64(v40 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v40 + 16))(v40);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v40);
          }
          this->m_control_msg.prepared_key = v39;
          this->m_control_msg.validator = 0;
          v41 = v71;
          if ( v71 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v41 + 16LL))(v41);
            std::__shared_weak_count::__release_weak(v41);
          }
          this->m_current_msg = p_m_control_msg;
          buf = v62;
        }
        goto LABEL_90;
      case websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::EXTENSION:
        this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::APPLICATION;
        goto LABEL_90;
      case websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::APPLICATION:
        v13 = len - v10;
        v14 = this->m_bytes_needed;
        if ( len - v10 >= v14 )
          v13 = this->m_bytes_needed;
        if ( !v13 )
          goto LABEL_17;
        v10 += websocketpp::processor::hybi13<websocketpp::config::asio_client>::process_payload_bytes(
                 this,
                 &buf[v10],
                 v13,
                 ec);
        if ( ec->__val_ )
          return v10;
        v14 = this->m_bytes_needed;
LABEL_17:
        if ( v14 )
          goto LABEL_90;
        b0 = this->m_basic_header.b0;
        if ( b0 >= 0 )
        {
          this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::HEADER_BASIC;
          this->m_bytes_needed = 2;
          this->m_basic_header = 0;
          *(_QWORD *)p_m_extended_header->bytes.__elems_ = 0;
          *(_DWORD *)&p_m_extended_header->bytes.__elems_[8] = 0;
LABEL_90:
          m_state = this->m_state;
          if ( (m_state & 0xFFFFFFFE) == 4 )
            return v10;
          continue;
        }
        if ( (b0 & 0xF) != 1 || !this->m_current_msg->validator.m_state )
        {
          this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::READY;
          goto LABEL_90;
        }
        if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
        {
          qword_2B128C0 = (__int64)off_29C3648;
          __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
          __cxa_guard_release(&byte_2B128C8);
        }
        ec->__val_ = 16;
LABEL_100:
        ec->__cat_ = (const std::error_category *)&qword_2B128C0;
        return v10;
      default:
        if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
        {
          qword_2B128C0 = (__int64)off_29C3648;
          __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
          __cxa_guard_release(&byte_2B128C8);
        }
        ec->__val_ = 1;
        ec->__cat_ = (const std::error_category *)&qword_2B128C0;
        return 0;
    }
  }
}


// Address: 0x267ae20 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE5readyEv
bool __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::ready(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this)
{
  return this->m_state == websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::READY;
}


// Address: 0x267ae30 | Name: _ZN11websocketpp9processor6hybi13INS_6config11asio_clientEE11get_messageEv
std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **__fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::get_message(
        std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **a1,
        websocketpp::processor::hybi13<websocketpp::config::asio_client> *this)
{
  websocketpp::processor::hybi13<websocketpp::config::asio_client>::msg_metadata *m_current_msg; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *ptr; // r12
  std::__shared_weak_count *cntrl; // r13
  websocketpp::processor::hybi13<websocketpp::config::asio_client>::msg_metadata *v5; // rax
  volatile signed __int64 *v6; // r15
  volatile signed __int64 *v7; // r15

  if ( (*((unsigned __int8 (__fastcall **)(websocketpp::processor::hybi13<websocketpp::config::asio_client> *))this->_vptr$processor
        + 14))(this) )
  {
    m_current_msg = this->m_current_msg;
    ptr = m_current_msg->msg_ptr.__ptr_;
    cntrl = m_current_msg->msg_ptr.__cntrl_;
    if ( cntrl )
    {
      _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
      v5 = this->m_current_msg;
      v6 = (volatile signed __int64 *)v5->msg_ptr.__cntrl_;
      v5->msg_ptr = 0;
      if ( !v6 || _InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        if ( *((int *)ptr + 22) >= 8 )
          goto LABEL_6;
LABEL_10:
        v7 = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
        this->m_data_msg.msg_ptr = 0;
        if ( !v7 )
        {
LABEL_13:
          this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::HEADER_BASIC;
          this->m_bytes_needed = 2;
          this->m_basic_header = 0;
          *(_DWORD *)&this->m_extended_header.bytes.__elems_[8] = 0;
          *(_QWORD *)this->m_extended_header.bytes.__elems_ = 0;
          *a1 = ptr;
          a1[1] = cntrl;
          return a1;
        }
LABEL_11:
        if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
        }
        goto LABEL_13;
      }
      (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
      if ( *((int *)ptr + 22) < 8 )
        goto LABEL_10;
    }
    else
    {
      m_current_msg->msg_ptr = 0;
      if ( *((int *)ptr + 22) < 8 )
        goto LABEL_10;
    }
LABEL_6:
    v7 = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
    this->m_control_msg.msg_ptr = 0;
    if ( !v7 )
      goto LABEL_13;
    goto LABEL_11;
  }
  *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x267af60 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE9get_errorEv
bool __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::get_error(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this)
{
  return this->m_state == websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::FATAL_ERROR;
}


// Address: 0x267af70 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE16get_bytes_neededEv
size_t __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::get_bytes_needed(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this)
{
  return this->m_bytes_needed;
}


// Address: 0x267af80 | Name: _ZN11websocketpp9processor6hybi13INS_6config11asio_clientEE18prepare_data_frameENSt3__110shared_ptrINS_14message_buffer7messageINS7_5alloc15con_msg_managerEEEEESC_
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::prepare_data_frame(
        websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr in,
        websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr out)
{
  __int64 v3; // r12
  int v4; // r10d
  char v5; // al
  unsigned int v6; // ebx
  unsigned __int8 *v8; // r15
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbp
  std::__shared_weak_count *cntrl; // rbp
  bool m_server; // bl
  unsigned __int64 v16; // r13
  char v17; // r14
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rbx
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  std::__shared_weak_count *v30; // r14
  int v31; // edx
  unsigned int v32; // ecx
  unsigned __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rbx
  char v36; // r13
  __int64 v37; // rdx
  int v38; // edx
  void *v39; // rcx
  size_t v40; // r8
  const void *v41; // r9
  _BYTE *v42; // rbp
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rdx
  int v46; // r9d
  const void *v47; // r15
  size_t v48; // rdx
  void *v49; // rbp
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // r15
  unsigned __int64 v52; // rax
  int v53; // ebx
  unsigned __int64 v54; // rbp
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // rdx
  __m128 v58; // xmm0
  __m128 v59; // xmm0
  unsigned __int64 v60; // rdx
  __int64 v61; // r15
  __int64 v62; // rax
  char v63; // bl
  __int64 v64; // rax
  __m128 v65; // xmm0
  bool v66; // [rsp+Fh] [rbp-79h]
  __int128 v67; // [rsp+10h] [rbp-78h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-68h]
  unsigned int v69; // [rsp+30h] [rbp-58h]
  int v70; // [rsp+34h] [rbp-54h]
  __int64 v71; // [rsp+38h] [rbp-50h]
  __int64 dest; // [rsp+40h] [rbp-48h] BYREF
  int dest_8; // [rsp+48h] [rbp-40h]
  unsigned __int64 v74; // [rsp+50h] [rbp-38h]

  v74 = __readfsqword(0x28u);
  v3 = *(_QWORD *)in.__ptr_;
  if ( !*(_QWORD *)in.__ptr_ || !*(_QWORD *)in.__cntrl_ )
  {
    v5 = byte_2B128C8;
    v6 = 6;
    goto LABEL_6;
  }
  v4 = *(_DWORD *)(v3 + 88);
  if ( v4 < 8 )
  {
    v8 = (unsigned __int8 *)(v3 + 64);
    v9 = *(unsigned __int8 *)(v3 + 64);
    if ( v4 != 1 )
      goto LABEL_18;
    if ( (v9 & 1) != 0 )
    {
      v10 = *(_QWORD *)(v3 + 80);
      v11 = *(_QWORD *)(v3 + 72);
      if ( !v11 )
      {
LABEL_18:
        v71 = *(_QWORD *)in.__cntrl_;
        cntrl = in.__cntrl_;
        m_server = this->m_server;
        if ( (v9 & 1) != 0 )
          v16 = *(_QWORD *)(v3 + 72);
        else
          v16 = (unsigned __int8)v9 >> 1;
        if ( v16 >= 0x7E )
        {
          LOBYTE(in.__cntrl_) = 127 - (v16 < 0x10000);
          LODWORD(v16) = in.__cntrl_;
        }
        v17 = v4 & 0xF | ((*(_BYTE *)(v3 + 93) != 0) << 7);
        v70 = v4;
        v66 = m_server;
        if ( m_server )
        {
          if ( (v9 & 1) != 0 )
            v18 = *(_QWORD *)(v3 + 72);
          else
            v18 = v9 >> 1;
          dest_8 = 0;
          dest = 0;
          if ( dword_2B12900 )
          {
            v21 = _byteswap_uint64(v18);
            if ( dword_2B12900 == 2 )
              v21 = v18;
          }
          else
          {
            dword_2B12900 = 1;
            v21 = _byteswap_uint64(v18);
          }
          v22 = 0;
          if ( v18 < 0x10000 )
            v22 = 6;
          *(_QWORD *)&v67 = v21;
          if ( v18 < 0x7E )
            v22 = 8;
          if ( 8 != v22 )
            memcpy(&dest, (char *)&ptr[-2] + v22, 8 - v22);
          v67 = 0;
          ptr[0] = 0;
          std::string::push_back(&v67, (unsigned int)v17);
          std::string::push_back(&v67, (unsigned int)(char)v16);
          v23 = 4;
          if ( (v16 & 0x7F) != 0x7E )
            v23 = 8LL * ((v16 & 0x7F) == 127) + 2;
          v24 = v23 + 4;
          if ( (v16 & 0x80u) == 0LL )
            v24 = v23;
          std::string::append(&v67, &dest, v24 - 2);
          v25 = v71;
          std::string::operator=((soap *)(v71 + 16), (int)&v67, v26, v27, v28, v29);
          v30 = cntrl;
          if ( (v67 & 1) != 0 )
            operator delete(ptr[0]);
        }
        else
        {
          v69 = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
          v19 = *v8;
          if ( (v19 & 1) != 0 )
            v20 = *(_QWORD *)(v3 + 72);
          else
            v20 = v19 >> 1;
          dest_8 = 0;
          dest = 0;
          v31 = 6;
          if ( v20 >= 0x10000 )
            v31 = 0;
          v32 = 8;
          if ( v20 >= 0x7E )
            v32 = v31;
          if ( dword_2B12900 )
          {
            v33 = _byteswap_uint64(v20);
            if ( dword_2B12900 != 2 )
              v20 = v33;
          }
          else
          {
            dword_2B12900 = 1;
            v20 = _byteswap_uint64(v20);
          }
          *(_QWORD *)&v67 = v20;
          v34 = v32;
          if ( v32 != 8 )
            memcpy(&dest, (char *)&ptr[-2] + v32, 8LL - v32);
          *(_DWORD *)((char *)&dest + 8 - v34) = v69;
          v35 = *(_QWORD *)cntrl;
          v67 = 0;
          ptr[0] = 0;
          std::string::push_back(&v67, (unsigned int)v17);
          std::string::push_back(&v67, (unsigned int)(char)(v16 | 0x80));
          v36 = v16 & 0x7F;
          v37 = 6;
          if ( v36 != 126 )
            v37 = 8LL * (v36 == 127) + 4;
          std::string::append(&v67, &dest, v37);
          std::string::operator=((soap *)(v35 + 16), (int)&v67, v38, v39, v40, v41);
          v30 = cntrl;
          v25 = v71;
          LODWORD(v16) = v69;
          if ( (v67 & 1) != 0 )
            operator delete(ptr[0]);
        }
        v42 = (_BYTE *)(v25 + 64);
        v43 = *v8;
        if ( (v43 & 1) != 0 )
          v44 = *(_QWORD *)(v3 + 72);
        else
          v44 = v43 >> 1;
        std::string::resize(v25 + 64, v44, 0);
        if ( v66 )
        {
          v45 = *v8;
          v46 = v70;
          if ( (v45 & 1) != 0 )
          {
            v48 = *(_QWORD *)(v3 + 72);
            v47 = *(const void **)(v3 + 80);
            if ( (*v42 & 1) != 0 )
            {
LABEL_69:
              v49 = *(void **)(v25 + 80);
              if ( !v48 )
                goto LABEL_92;
              goto LABEL_76;
            }
          }
          else
          {
            v47 = (const void *)(v3 + 65);
            v48 = v45 >> 1;
            if ( (*v42 & 1) != 0 )
              goto LABEL_69;
          }
          v49 = (void *)(v25 + 65);
          if ( v48 )
          {
LABEL_76:
            v53 = v70;
            memmove(v49, v47, v48);
            v46 = v53;
          }
        }
        else
        {
          LODWORD(v67) = v16;
          v50 = *(unsigned __int8 *)(v3 + 64);
          v46 = v70;
          if ( (v50 & 1) != 0 )
          {
            v51 = *(_QWORD *)(v3 + 80);
            v52 = *(_QWORD *)(v3 + 72);
            if ( !v52 )
              goto LABEL_92;
          }
          else
          {
            v51 = v3 + 65;
            v52 = v50 >> 1;
            if ( !v52 )
              goto LABEL_92;
          }
          if ( (*(_BYTE *)(v25 + 64) & 1) != 0 )
            v54 = *(_QWORD *)(v25 + 80);
          else
            v54 = v25 + 65;
          LOBYTE(v55) = 0;
          if ( v52 < 0x20
            || v52 - 1 > 3
            || (LOBYTE(v55) = 0, v51 < v52 + v54 && v54 < v51 + v52)
            || v52 + v54 > (unsigned __int64)&v67 && v54 < (unsigned __int64)&ptr[-2] + v52 )
          {
            v60 = v51;
          }
          else
          {
            v55 = v52 & 0xFFFFFFFFFFFFFFE0LL;
            if ( (v52 & 0xFFFFFFFFFFFFFFE0LL) == 0x20 )
            {
              v57 = 0;
            }
            else
            {
              v56 = (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1)
                  - ((((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5)
                   + 1);
              v57 = 0;
              do
              {
                v58 = _mm_xor_ps(*(__m128 *)&ptr[v57 / 8], *(__m128 *)(v51 + v57 + 16));
                *(__m128 *)(v54 + v57) = _mm_xor_ps(*(__m128 *)&ptr[v57 / 8 - 2], *(__m128 *)(v51 + v57));
                *(__m128 *)(v54 + v57 + 16) = v58;
                v59 = _mm_xor_ps(*(__m128 *)((char *)&dest + v57), *(__m128 *)(v51 + v57 + 48));
                *(__m128 *)(v54 + v57 + 32) = _mm_xor_ps(*(__m128 *)((char *)&v69 + v57), *(__m128 *)(v51 + v57 + 32));
                *(__m128 *)(v54 + v57 + 48) = v59;
                v57 += 64LL;
                v56 += 2LL;
              }
              while ( v56 );
            }
            if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1) != 0 )
            {
              v65 = _mm_xor_ps(*(__m128 *)&ptr[v57 / 8], *(__m128 *)(v51 + v57 + 16));
              *(__m128 *)(v54 + v57) = _mm_xor_ps(*(__m128 *)&ptr[v57 / 8 - 2], *(__m128 *)(v51 + v57));
              *(__m128 *)(v54 + v57 + 16) = v65;
            }
            if ( v52 == v55 )
              goto LABEL_92;
            v54 += v55;
            v60 = v51 + v55;
          }
          v61 = v52 - v60 + v51;
          v62 = 0;
          do
          {
            v55 &= 3u;
            v63 = *(_BYTE *)(v60 + v62) ^ *((_BYTE *)&ptr[-2] + v55);
            LOBYTE(v55) = v55 + 1;
            *(_BYTE *)(v54 + v62++) = v63;
          }
          while ( v61 != v62 );
        }
LABEL_92:
        v64 = *(_QWORD *)v30;
        *(_BYTE *)(v64 + 92) = 1;
        *(_DWORD *)(v64 + 88) = v46;
        v6 = 0;
        std::system_category();
        return v6;
      }
    }
    else
    {
      v10 = v3 + 65;
      v11 = v9 >> 1;
      if ( !(v9 >> 1) )
        goto LABEL_18;
    }
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v13 = byte_5D7EB0[16 * v13 + 256 + byte_5D7EB0[*(unsigned __int8 *)(v10 + v12)]];
      if ( v13 == 1 )
        break;
      if ( v11 == ++v12 )
      {
        if ( !(_BYTE)v13 )
          goto LABEL_18;
        break;
      }
    }
    v5 = byte_2B128C8;
    v6 = 5;
    goto LABEL_6;
  }
  v5 = byte_2B128C8;
  v6 = 7;
LABEL_6:
  if ( !v5 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return v6;
}


// Address: 0x267b600 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE12prepare_pingERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::prepare_ping(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const std::string *in,
        websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr out,
        unsigned __int64 a4)
{
  volatile signed __int64 *v4; // rcx
  unsigned int val; // ebp
  std::__shared_weak_count *v6; // rbx
  __int64 v8; // [rsp+0h] [rbp-28h] BYREF
  std::__shared_weak_count *v9; // [rsp+8h] [rbp-20h]

  v8 = *(_QWORD *)out.__ptr_;
  v4 = (volatile signed __int64 *)*((_QWORD *)out.__ptr_ + 1);
  v9 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  val = websocketpp::processor::hybi13<websocketpp::config::asio_client>::prepare_control(
          this,
          websocketpp::frame::opcode::value::ping,
          in,
          (websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr)__PAIR128__(a4, &v8)).__val_;
  v6 = v9;
  if ( v9 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  return val;
}


// Address: 0x267b6c0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE12prepare_pongERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::prepare_pong(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const std::string *in,
        websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr out,
        unsigned __int64 a4)
{
  volatile signed __int64 *v4; // rcx
  unsigned int val; // ebp
  std::__shared_weak_count *v6; // rbx
  __int64 v8; // [rsp+0h] [rbp-28h] BYREF
  std::__shared_weak_count *v9; // [rsp+8h] [rbp-20h]

  v8 = *(_QWORD *)out.__ptr_;
  v4 = (volatile signed __int64 *)*((_QWORD *)out.__ptr_ + 1);
  v9 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  val = websocketpp::processor::hybi13<websocketpp::config::asio_client>::prepare_control(
          this,
          websocketpp::frame::opcode::value::pong,
          in,
          (websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr)__PAIR128__(a4, &v8)).__val_;
  v6 = v9;
  if ( v9 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  return val;
}


// Address: 0x267b780 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE13prepare_closeEtRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::prepare_close(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        websocketpp::close::status::value code,
        const std::string *reason,
        websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr out)
{
  int v5; // eax
  unsigned int val; // ebp
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v8; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  char v13; // cl
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  __int16 v16; // bx
  char *v17; // rcx
  _BYTE *v18; // rax
  char v19; // dl
  char *v20; // rax
  unsigned __int64 v21; // r8
  char *v22; // rbp
  std::__shared_weak_count *v23; // rsi
  char *v24; // rdi
  char *v25; // rbp
  char *v26; // rcx
  volatile signed __int64 *v27; // rax
  std::__shared_weak_count *cntrl; // r14
  unsigned __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rax
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int64 v37; // rdx
  __int128 v38; // xmm1
  __int128 v39; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr outa; // [rsp+18h] [rbp-30h] BYREF

  if ( (unsigned __int16)(code - 1016) < 0x7C0u || (v5 = code, code == 1014) || code == 1004 )
  {
    val = 24;
    if ( (_BYTE)byte_2B128C8 )
      return val;
    goto LABEL_21;
  }
  v8 = out.__ptr_;
  if ( code != 1005
    && (code == 1015 || (unsigned __int16)(code - 1005) < 2u || (unsigned __int16)(code - 1000) > 0xF9Fu) )
  {
    val = 25;
    if ( (_BYTE)byte_2B128C8 )
      return val;
    goto LABEL_21;
  }
  v11 = *(unsigned __int8 *)reason;
  if ( code == 1005 )
  {
    v12 = v11 >> 1;
    v13 = v11 & 1;
    v14 = *((_QWORD *)reason + 1);
    v15 = v14;
    if ( !v13 )
      v15 = v12;
    if ( v15 )
    {
      val = 26;
      if ( (_BYTE)byte_2B128C8 )
        return val;
      goto LABEL_21;
    }
  }
  else
  {
    v14 = *((_QWORD *)reason + 1);
    v12 = v11 >> 1;
    v13 = *(_BYTE *)reason & 1;
  }
  if ( v13 )
    v12 = v14;
  if ( v12 >= 0x7C )
  {
    val = 8;
    if ( (_BYTE)byte_2B128C8 )
      return val;
LABEL_21:
    if ( __cxa_guard_acquire(&byte_2B128C8) )
    {
      qword_2B128C0 = (__int64)off_29C3648;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
      __cxa_guard_release(&byte_2B128C8);
    }
    return val;
  }
  v39 = 0;
  ptr = 0;
  if ( v5 == 1005 )
    goto LABEL_40;
  std::string::resize(&v39, v12 + 2, 0);
  v16 = __ROL2__(code, 8);
  v17 = (char *)&v39 + 1;
  v18 = (char *)&v39 + 1;
  if ( (v39 & 1) != 0 )
    v18 = ptr;
  *v18 = v16;
  v19 = v39;
  v20 = (char *)&v39 + 1;
  if ( (v39 & 1) != 0 )
    v20 = (char *)ptr;
  v20[1] = HIBYTE(v16);
  v21 = *(unsigned __int8 *)reason;
  if ( (v21 & 1) != 0 )
  {
    out.__cntrl_ = (std::__shared_weak_count *)*((_QWORD *)reason + 1);
    v22 = (char *)*((_QWORD *)reason + 2);
    if ( !out.__cntrl_ )
      goto LABEL_40;
  }
  else
  {
    v22 = (char *)reason + 1;
    out.__cntrl_ = (std::__shared_weak_count *)(v21 >> 1);
    if ( !out.__cntrl_ )
      goto LABEL_40;
  }
  if ( (v19 & 1) != 0 )
    v17 = (char *)ptr;
  v23 = (std::__shared_weak_count *)(v17 + 2);
  if ( out.__cntrl_ < (std::__shared_weak_count *)&inputbuff
    || v23 < (std::__shared_weak_count *)((char *)out.__cntrl_ + (unsigned __int64)v22)
    && v22 < &v17[(unsigned __int64)out.__cntrl_ + 2] )
  {
    v24 = v22;
    goto LABEL_38;
  }
  v29 = (unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL;
  v30 = ((unsigned __int8)((((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
  if ( ((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
  {
    v31 = 0;
    if ( (((unsigned __int8)((((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_55;
    goto LABEL_53;
  }
  v32 = v30 - (((((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
  v31 = 0;
  do
  {
    v33 = *(_OWORD *)&v22[v31 + 16];
    *(_OWORD *)&v17[v31 + 2] = *(_OWORD *)&v22[v31];
    *(_OWORD *)&v17[v31 + 18] = v33;
    v34 = *(_OWORD *)&v22[v31 + 48];
    *(_OWORD *)&v17[v31 + 34] = *(_OWORD *)&v22[v31 + 32];
    *(_OWORD *)&v17[v31 + 50] = v34;
    v35 = *(_OWORD *)&v22[v31 + 80];
    *(_OWORD *)&v17[v31 + 66] = *(_OWORD *)&v22[v31 + 64];
    *(_OWORD *)&v17[v31 + 82] = v35;
    v36 = *(_OWORD *)&v22[v31 + 112];
    *(_OWORD *)&v17[v31 + 98] = *(_OWORD *)&v22[v31 + 96];
    *(_OWORD *)&v17[v31 + 114] = v36;
    v31 += 128;
    v32 += 4;
  }
  while ( v32 );
  if ( (((unsigned __int8)((((unsigned __int64)out.__cntrl_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
  {
LABEL_53:
    v37 = -v30;
    do
    {
      v38 = *(_OWORD *)&v22[v31 + 16];
      *(_OWORD *)&v17[v31 + 2] = *(_OWORD *)&v22[v31];
      *(_OWORD *)&v17[v31 + 18] = v38;
      v31 += 32;
      ++v37;
    }
    while ( v37 );
  }
LABEL_55:
  if ( out.__cntrl_ != (std::__shared_weak_count *)v29 )
  {
    v23 = (std::__shared_weak_count *)((char *)v23 + v29);
    v24 = &v22[v29];
LABEL_38:
    out.__cntrl_ = (std::__shared_weak_count *)((char *)out.__cntrl_ - v24);
    v25 = (char *)out.__cntrl_ + (unsigned __int64)v22;
    v26 = 0;
    do
    {
      v26[(_QWORD)v23] = v26[(_QWORD)v24];
      ++v26;
    }
    while ( v25 != v26 );
  }
LABEL_40:
  outa.__ptr_ = *(std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **)v8;
  v27 = (volatile signed __int64 *)*((_QWORD *)v8 + 1);
  outa.__cntrl_ = (std::__shared_weak_count *)v27;
  if ( v27 )
    _InterlockedAdd64(v27 + 1, 1u);
  val = websocketpp::processor::hybi13<websocketpp::config::asio_client>::prepare_control(
          this,
          websocketpp::frame::opcode::value::close,
          (const std::string *)&v39,
          (websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr)__PAIR128__(
                                                                                           (unsigned __int64)out.__cntrl_,
                                                                                           &outa)).__val_;
  cntrl = outa.__cntrl_;
  if ( outa.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)outa.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  if ( (v39 & 1) != 0 )
    operator delete(ptr);
  return val;
}


// Address: 0x267bc90 | Name: _ZN11websocketpp9processor6hybi13INS_6config11asio_clientEED0Ev
void __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::~hybi13(
        websocketpp::processor::hybi13<websocketpp::config::asio_client> *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx
  volatile signed __int64 *v3; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C56D8;
  cntrl = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  operator delete(this);
}


// Address: 0x267bd40 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE11get_versionEv
int __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::get_version(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this)
{
  return 13;
}


// Address: 0x267bd50 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE24client_handshake_requestERNS_4http6parser7requestENSt3__110shared_ptrINS_3uriEEERKNS9_6vectorINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENSH_ISJ_EEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::client_handshake_request(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        char *req,
        websocketpp::uri_ptr uri,
        const std::vector<std::string> *subprotocols)
{
  std::__shared_weak_count *cntrl; // rbx
  __int64 *ptr; // r15
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v14; // r12
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v15; // rax
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v19; // rax
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  __int64 v23; // r15
  unsigned __int64 v24; // rdx
  const char *v25; // rsi
  size_t v26; // rdx
  unsigned __int8 *i; // r15
  std::ostream *v28; // rax
  unsigned __int64 v29; // rdx
  const char *v30; // rsi
  size_t v31; // rdx
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v32; // rax
  void *v33; // rcx
  size_t v34; // r8
  const void *v35; // r9
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v36; // rax
  void *v37; // rcx
  size_t v38; // r8
  const void *v39; // r9
  _QWORD v41[4]; // [rsp+0h] [rbp-188h] BYREF
  std::tuple<> v42; // [rsp+20h] [rbp-168h] BYREF
  std::tuple<> __args[8]; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v44[9]; // [rsp+30h] [rbp-158h] BYREF
  __int128 v45; // [rsp+78h] [rbp-110h]
  void *v46[2]; // [rsp+88h] [rbp-100h]
  int v47; // [rsp+98h] [rbp-F0h]
  _QWORD v48[18]; // [rsp+A0h] [rbp-E8h] BYREF
  int v49; // [rsp+130h] [rbp-58h]
  std::tuple<const std::string &> v50; // [rsp+138h] [rbp-50h] BYREF
  unsigned int v51; // [rsp+140h] [rbp-48h]
  unsigned int v52; // [rsp+144h] [rbp-44h]
  void *v53; // [rsp+148h] [rbp-40h]
  unsigned __int64 v54; // [rsp+150h] [rbp-38h]

  cntrl = uri.__cntrl_;
  ptr = (__int64 *)uri.__ptr_;
  v54 = __readfsqword(0x28u);
  memset(v44, 0, 24);
  LOBYTE(v44[0]) = 6;
  strcpy((char *)v44 + 1, "GET");
  websocketpp::http::parser::request::set_method((websocketpp::http::parser::request *)req, (const std::string *)v44);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  std::string::operator=((soap *)(req + 144), *(_DWORD *)ptr + 48, v6, v7, v8, v9);
  BYTE1(v44[1]) = 0;
  WORD1(v44[1]) = 0;
  HIDWORD(v44[1]) = 0;
  v44[2] = 0;
  LOBYTE(v44[0]) = 16;
  strcpy((char *)v44 + 1, "HTTP/1.");
  std::string::operator=((soap *)req, (int)v44, v10, v11, v12, v13);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  v44[1] = 0;
  v44[2] = 0;
  LOBYTE(v44[0]) = 14;
  strcpy((char *)v44 + 1, "Upgrade");
  BYTE1(v41[1]) = 116;
  WORD1(v41[1]) = 0;
  HIDWORD(v41[1]) = 0;
  v41[2] = 0;
  LOBYTE(v41[0]) = 18;
  strcpy((char *)v41 + 1, "websock");
  websocketpp::http::parser::parser::append_header(
    (websocketpp::http::parser::parser *)req,
    (const std::string *)v44,
    (const std::string *)v41);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  HIDWORD(v44[1]) = 0;
  v44[2] = 0;
  LOBYTE(v44[0]) = 20;
  strcpy((char *)v44 + 1, "Connection");
  v41[1] = 0;
  v41[2] = 0;
  LOBYTE(v41[0]) = 14;
  strcpy((char *)v41 + 1, "Upgrade");
  websocketpp::http::parser::parser::append_header(
    (websocketpp::http::parser::parser *)req,
    (const std::string *)v44,
    (const std::string *)v41);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  HIBYTE(v44[2]) = 0;
  strcpy((char *)v44, "*Sec-WebSocket-Version");
  memset(v41, 0, 24);
  LOBYTE(v41[0]) = 4;
  strcpy((char *)v41 + 1, "13");
  v14 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(req + 24);
  v50.__base_.__value_ = (const std::string *)v44;
  v15 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)req
        + 1,
          (const std::string *)v44,
          &stru_5D7E80,
          &v50,
          __args);
  std::string::operator=((soap *)&v15.first.__ptr_[7], (int)v41, *(int *)&v15.second, v16, v17, v18);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  memset(v44, 0, 24);
  LOBYTE(v44[0]) = 8;
  strcpy((char *)v44 + 1, "Host");
  websocketpp::uri::get_host_port((websocketpp::uri *)v41, *ptr);
  v50.__base_.__value_ = (const std::string *)v44;
  v19 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          v14,
          (const std::string *)v44,
          &stru_5D7E80,
          &v50,
          __args);
  std::string::operator=((soap *)&v19.first.__ptr_[7], (int)v41, *(int *)&v19.second, v20, v21, v22);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  if ( *(_QWORD *)cntrl != *((_QWORD *)cntrl + 1) )
  {
    v44[0] = &off_2876B38;
    v48[0] = &off_2876B60;
    std::ios_base::init((std::ios_base *)v48, &v44[1]);
    v48[17] = 0;
    v49 = -1;
    v44[0] = &off_2876AC8;
    v48[0] = off_2876AF0;
    std::streambuf::basic_streambuf(&v44[1]);
    v44[1] = &off_28753A8;
    *(_OWORD *)v46 = 0;
    v45 = 0;
    v47 = 16;
    v23 = *(_QWORD *)cntrl;
    v24 = **(unsigned __int8 **)cntrl;
    if ( (v24 & 1) != 0 )
    {
      v25 = *(const char **)(v23 + 16);
      v26 = *(_QWORD *)(v23 + 8);
    }
    else
    {
      v25 = (const char *)(v23 + 1);
      v26 = v24 >> 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v44, v25, v26);
    for ( i = (unsigned __int8 *)(v23 + 24); i != *((unsigned __int8 **)cntrl + 1); i += 24 )
    {
      v28 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v44, ", ", 2u);
      v29 = *i;
      if ( (v29 & 1) != 0 )
      {
        v30 = (const char *)*((_QWORD *)i + 2);
        v31 = *((_QWORD *)i + 1);
      }
      else
      {
        v30 = (const char *)(i + 1);
        v31 = v29 >> 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v28, v30, v31);
    }
    strcpy((char *)v41, ",Sec-WebSocket-Protocol");
    std::stringbuf::str((__int64)&v50, (__int64)&v44[1]);
    *(_QWORD *)&__args[0].gap0 = v41;
    v32 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            v14,
            (const std::string *)v41,
            &stru_5D7E80,
            (std::tuple<const std::string &> *)__args,
            &v42);
    std::string::operator=((soap *)&v32.first.__ptr_[7], (int)&v50, *(int *)&v32.second, v33, v34, v35);
    if ( ((__int64)v50.__base_.__value_ & 1) != 0 )
      operator delete(v53);
    if ( (v41[0] & 1) != 0 )
      operator delete((void *)v41[2]);
    v44[0] = &off_2876AC8;
    v48[0] = off_2876AF0;
    v44[1] = &off_28753A8;
    if ( (v45 & 1) != 0 )
      operator delete(v46[0]);
    std::streambuf::~streambuf();
    std::ostream::~ostream(v44, data);
    std::ios::~ios();
  }
  LODWORD(v50.__base_.__value_) = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
  HIDWORD(v50.__base_.__value_) = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
  v51 = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
  v52 = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
  BYTE1(v44[2]) = 121;
  WORD1(v44[2]) = 0;
  HIDWORD(v44[2]) = 0;
  strcpy((char *)v44, "\"Sec-WebSocket-K");
  websocketpp::base64_encode((websocketpp *)v41, (const unsigned __int8 *)&v50, 16);
  *(_QWORD *)&__args[0].gap0 = v44;
  v36 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          v14,
          (const std::string *)v44,
          &stru_5D7E80,
          (std::tuple<const std::string &> *)__args,
          &v42);
  std::string::operator=((soap *)&v36.first.__ptr_[7], (int)v41, *(int *)&v36.second, v37, v38, v39);
  if ( (v41[0] & 1) != 0 )
    operator delete((void *)v41[2]);
  if ( (v44[0] & 1) != 0 )
    operator delete((void *)v44[2]);
  std::system_category();
  return 0;
}


// Address: 0x267c4a0 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE10get_originERKNS_4http6parser7requestE
const std::string *__fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::get_origin(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi13<websocketpp::config::asio_client>::request_type *r)
{
  char *v2; // rbx
  const std::string *v3; // r14
  const websocketpp::utility::ci_less *v4; // r12
  char *v5; // r13
  bool v6; // al
  char v8; // [rsp+0h] [rbp-48h] BYREF
  char v9[7]; // [rsp+1h] [rbp-47h] BYREF
  void *ptr[2]; // [rsp+8h] [rbp-40h]

  *(_OWORD *)ptr = 0;
  v8 = 12;
  strcpy(v9, "Origin");
  v2 = (char *)*((_QWORD *)r + 4);
  v3 = (const std::string *)&_s;
  if ( v2 )
  {
    v4 = (const websocketpp::utility::ci_less *)r + 40;
    v5 = (char *)r + 32;
    do
    {
      v6 = websocketpp::utility::ci_less::operator()(v4, (const std::string *)(v2 + 32), (const std::string *)&v8);
      if ( !v6 )
        v5 = v2;
      v2 = *(char **)&v2[8 * v6];
    }
    while ( v2 );
    if ( v5 != (char *)r + 32
      && !websocketpp::utility::ci_less::operator()(v4, (const std::string *)&v8, (const std::string *)(v5 + 32)) )
    {
      v3 = (const std::string *)(v5 + 56);
    }
  }
  if ( (v8 & 1) != 0 )
    operator delete(ptr[1]);
  return v3;
}


// Address: 0x267c570 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE21process_handshake_keyERNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::process_handshake_key(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        std::string *key)
{
  unsigned __int64 v3; // rsi
  char *v4; // rdi
  size_t v5; // rsi
  const std::error_category *v6; // rcx
  __int128 v8; // [rsp+8h] [rbp-50h] BYREF
  __int64 v9; // [rsp+18h] [rbp-40h]
  unsigned __int8 hash[32]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-18h]
  std::error_code result; // 0:eax.4,8:rdx.8

  v11 = __readfsqword(0x28u);
  std::string::append(key, "258EAFA5-E914-47DA-95CA-C5AB0DC85B11");
  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  websocketpp::sha1::calc(v4, v5, hash);
  websocketpp::base64_encode((websocketpp *)&v8, hash, 20);
  if ( (*(_BYTE *)key & 1) != 0 )
  {
    **((_BYTE **)key + 2) = 0;
    *((_QWORD *)key + 1) = 0;
  }
  else
  {
    *(_WORD *)key = 0;
  }
  std::string::reserve(key, 0);
  *((_QWORD *)key + 2) = v9;
  *(_OWORD *)key = v8;
  v6 = (const std::error_category *)std::system_category();
  result.__val_ = 0;
  result.__cat_ = v6;
  return result;
}


// Address: 0x267c640 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE30validate_incoming_basic_headerERKNS_5frame12basic_headerEbb
std::error_code __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::validate_incoming_basic_header(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        const websocketpp::frame::basic_header *h,
        bool is_server,
        bool new_msg)
{
  signed __int8 b0; // di
  unsigned __int8 v5; // al
  char v6; // al
  int v7; // ebp
  const std::error_category *v8; // rbx
  __int64 v10; // rbx
  signed __int8 b1; // al
  std::error_code result; // 0:eax.4,8:rdx.8

  b0 = h->b0;
  v5 = h->b0 & 0xF;
  if ( v5 < 8u || (h->b1 & 0x7E) != 0x7E )
  {
    if ( (b0 & 0x40) != 0 || (b0 & 0x30) != 0 )
    {
      v6 = byte_2B128C8;
      v7 = 9;
      goto LABEL_7;
    }
    v10 = 63736;
    if ( _bittest64(&v10, b0 & 0xF) )
    {
      v6 = byte_2B128C8;
      v7 = 7;
      goto LABEL_7;
    }
    if ( v5 < 8u )
    {
      if ( !v5 && new_msg )
      {
LABEL_18:
        v6 = byte_2B128C8;
        v7 = 11;
        goto LABEL_7;
      }
    }
    else if ( b0 >= 0 )
    {
      v6 = byte_2B128C8;
      v7 = 10;
      goto LABEL_7;
    }
    if ( v5 > 7u == (v5 != 0) || new_msg )
    {
      b1 = h->b1;
      if ( is_server )
      {
        if ( b1 >= 0 )
        {
          v6 = byte_2B128C8;
          v7 = 12;
          goto LABEL_7;
        }
      }
      else if ( b1 < 0 )
      {
        v6 = byte_2B128C8;
        v7 = 13;
        goto LABEL_7;
      }
      v7 = 0;
      v8 = (const std::error_category *)std::system_category();
      goto LABEL_8;
    }
    goto LABEL_18;
  }
  v6 = byte_2B128C8;
  v7 = 8;
LABEL_7:
  v8 = (const std::error_category *)&qword_2B128C0;
  if ( !v6 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    v8 = (const std::error_category *)&qword_2B128C0;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
LABEL_8:
  result.__val_ = v7;
  result.__cat_ = v8;
  return result;
}


// Address: 0x267c790 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE33validate_incoming_extended_headerENS_5frame12basic_headerENS5_15extended_headerE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::validate_incoming_extended_header(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        websocketpp::frame::basic_header h,
        websocketpp::frame::extended_header e)
{
  unsigned int v3; // ebp
  unsigned __int64 v4; // rax

  if ( (h.b1 & 0x7Fu) < 0x7E )
    goto LABEL_2;
  if ( (h.b1 & 0x7F) == 0x7E )
  {
    if ( (unsigned __int16)__ROL2__(*(_WORD *)e.bytes.__elems_, 8) <= 0x7Du )
      goto LABEL_12;
LABEL_2:
    v3 = 0;
    std::system_category();
    return v3;
  }
  if ( dword_2B12900 )
  {
    v4 = _byteswap_uint64(*(unsigned __int64 *)e.bytes.__elems_);
    if ( dword_2B12900 != 2 )
      *(_QWORD *)e.bytes.__elems_ = v4;
    if ( *(_QWORD *)e.bytes.__elems_ > 0xFFFFu )
      goto LABEL_2;
  }
  else
  {
    dword_2B12900 = 1;
    if ( _byteswap_uint64(*(unsigned __int64 *)e.bytes.__elems_) > 0xFFFF )
      goto LABEL_2;
  }
LABEL_12:
  v3 = 14;
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return v3;
}


// Address: 0x267c860 | Name: _ZN11websocketpp9processor6hybi13INS_6config11asio_clientEE21process_payload_bytesEPhmRNSt3__110error_codeE
size_t __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::process_payload_bytes(
        websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        uint8_t *buf,
        size_t len,
        std::error_code *ec)
{
  unsigned __int64 v4; // rax
  websocketpp::processor::hybi13<websocketpp::config::asio_client>::msg_metadata *m_current_msg; // rdx
  size_t prepared_key; // rax
  size_t v10; // rcx
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  size_t v13; // rbp
  __int64 v14; // rdi
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  __m128 v17; // xmm3
  __m128 v18; // xmm1
  size_t v19; // rdx
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *ptr; // rbp
  unsigned __int8 *v21; // r13
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  websocketpp::processor::hybi13<websocketpp::config::asio_client>::msg_metadata *v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int8 *v26; // r13
  unsigned __int64 v27; // rdx
  uint32_t m_state; // edi
  __int64 v29; // rbp
  int v30; // ecx
  uint32_t v31; // esi
  __m128 v33; // [rsp+0h] [rbp-38h]
  __m128 v34; // [rsp+10h] [rbp-28h]

  v33.m128_u64[0] = v4;
  m_current_msg = this->m_current_msg;
  if ( (this->m_basic_header.b1 & 0x80u) == 0 )
    goto LABEL_17;
  prepared_key = m_current_msg->prepared_key;
  v33.m128_i32[0] = prepared_key;
  if ( len )
  {
    v10 = 0;
    if ( len < 0x20 || len - 1 > 3 )
      goto LABEL_11;
    v10 = len & 0xFFFFFFFFFFFFFFE0LL;
    if ( (len & 0xFFFFFFFFFFFFFFE0LL) == 0x20 )
    {
      v14 = 0;
      if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1) != 0 )
      {
LABEL_9:
        v18 = _mm_xor_ps(*(__m128 *)&buf[v14 + 16], v34);
        *(__m128 *)&buf[v14] = _mm_xor_ps(*(__m128 *)&buf[v14], v33);
        *(__m128 *)&buf[v14 + 16] = v18;
      }
    }
    else
    {
      v11 = v33;
      v12 = v34;
      v13 = (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1)
          - ((((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5)
           + 1);
      v14 = 0;
      do
      {
        v15 = *(__m128 *)&buf[v14 + 32];
        v16 = *(__m128 *)&buf[v14 + 48];
        v17 = _mm_xor_ps(*(__m128 *)&buf[v14 + 16], v12);
        *(__m128 *)&buf[v14] = _mm_xor_ps(*(__m128 *)&buf[v14], v11);
        *(__m128 *)&buf[v14 + 16] = v17;
        *(__m128 *)&buf[v14 + 32] = _mm_xor_ps(v15, v11);
        *(__m128 *)&buf[v14 + 48] = _mm_xor_ps(v16, v12);
        v14 += 64;
        v13 += 2LL;
      }
      while ( v13 );
      if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1) != 0 )
        goto LABEL_9;
    }
    if ( v10 == len )
    {
LABEL_15:
      m_current_msg = this->m_current_msg;
      goto LABEL_16;
    }
LABEL_11:
    v19 = ~v10;
    if ( (len & 1) != 0 )
    {
      buf[v10] ^= v33.m128_i8[0];
      v10 |= 1uLL;
    }
    if ( len + v19 )
    {
      do
      {
        buf[v10] ^= v33.m128_u8[v10 & 3];
        buf[v10 + 1] ^= v33.m128_u8[((_BYTE)v10 + 1) & 3];
        v10 += 2LL;
      }
      while ( len != v10 );
    }
    goto LABEL_15;
  }
LABEL_16:
  m_current_msg->prepared_key = __ROR8__(prepared_key, (8 * len) & 0x18);
LABEL_17:
  ptr = m_current_msg->msg_ptr.__ptr_;
  v21 = (unsigned __int8 *)m_current_msg->msg_ptr.__ptr_ + 64;
  v22 = *v21;
  if ( (v22 & 1) != 0 )
    v23 = *((_QWORD *)ptr + 9);
  else
    v23 = v22 >> 1;
  std::string::append((char *)m_current_msg->msg_ptr.__ptr_ + 64, buf, len);
  v24 = this->m_current_msg;
  if ( *((_DWORD *)v24->msg_ptr.__ptr_ + 22) != 1 )
    goto LABEL_31;
  v25 = *v21;
  if ( (v25 & 1) != 0 )
  {
    v27 = *((_QWORD *)ptr + 9);
    v26 = (unsigned __int8 *)*((_QWORD *)ptr + 10);
    if ( v23 == v27 )
    {
LABEL_31:
      this->m_bytes_needed -= len;
      return len;
    }
  }
  else
  {
    v26 = v21 + 1;
    v27 = v25 >> 1;
    if ( v23 == v27 )
      goto LABEL_31;
  }
  m_state = v24->validator.m_state;
  while ( 1 )
  {
    v29 = v26[v23];
    v30 = byte_5D7EB0[v29];
    v31 = m_state ? v29 & 0x3F | (v24->validator.m_codepoint << 6) : (unsigned int)v29 & (0xFFu >> v30);
    v24->validator.m_codepoint = v31;
    m_state = byte_5D7EB0[16 * m_state + 256 + v30];
    v24->validator.m_state = m_state;
    if ( m_state == 1 )
      break;
    if ( v27 == ++v23 )
      goto LABEL_31;
  }
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  ec->__val_ = 16;
  ec->__cat_ = (const std::error_category *)&qword_2B128C0;
  return 0;
}


// Address: 0x267cb00 | Name: _ZNK11websocketpp9processor6hybi13INS_6config11asio_clientEE15prepare_controlENS_5frame6opcode5valueERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS8_10shared_ptrINS_14message_buffer7messageINSI_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi13<websocketpp::config::asio_client>::prepare_control(
        const websocketpp::processor::hybi13<websocketpp::config::asio_client> *this,
        int op,
        const std::string *payload,
        websocketpp::processor::hybi13<websocketpp::config::asio_client>::message_ptr out)
{
  __int64 v4; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  bool m_server; // r13
  char v9; // r14
  _BYTE *v10; // r15
  unsigned __int64 v11; // rax
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v12; // r13
  unsigned __int64 v13; // rax
  char v14; // al
  unsigned int v15; // ebx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rbp
  char v22; // r14
  char v23; // bl
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  char *v32; // r12
  char *v33; // r15
  char *v34; // rcx
  char *v35; // r12
  char *v36; // rax
  int v37; // edx
  unsigned int v38; // ecx
  unsigned __int64 v39; // rdx
  __int64 v40; // rbp
  __int64 v41; // rbp
  char v42; // bl
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // edx
  void *v46; // rcx
  size_t v47; // r8
  const void *v48; // r9
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rax
  char *v51; // r12
  char *v52; // r15
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rdx
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  char *v58; // rdx
  char *v59; // r12
  char *v60; // rax
  char v61; // bl
  unsigned __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rsi
  __int64 v65; // rdi
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int64 v70; // rsi
  __int64 v71; // rdx
  __int128 v72; // xmm1
  __m128 v73; // xmm0
  char v74; // [rsp+Fh] [rbp-79h]
  __int128 v75; // [rsp+10h] [rbp-78h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-68h]
  __int64 v77; // [rsp+30h] [rbp-58h]
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v78; // [rsp+38h] [rbp-50h]
  __int64 dest; // [rsp+40h] [rbp-48h] BYREF
  int dest_8; // [rsp+48h] [rbp-40h]
  unsigned __int64 v81; // [rsp+50h] [rbp-38h]

  v81 = __readfsqword(0x28u);
  v4 = *(_QWORD *)out.__ptr_;
  if ( *(_QWORD *)out.__ptr_ )
  {
    if ( op <= 7 )
    {
      v14 = byte_2B128C8;
      v15 = 7;
    }
    else
    {
      v6 = *(unsigned __int8 *)payload;
      if ( (v6 & 1) != 0 )
      {
        v7 = *((_QWORD *)payload + 1);
        if ( v7 < 0x7E )
          goto LABEL_5;
      }
      else
      {
        v7 = v6 >> 1;
        if ( v7 < 0x7E )
        {
LABEL_5:
          v78 = out.__ptr_;
          m_server = this->m_server;
          v9 = op & 0xF | 0x80;
          v74 = v7 | (!m_server << 7);
          v77 = v4;
          v10 = (_BYTE *)(v4 + 64);
          std::string::resize(v4 + 64, v7, 0);
          if ( !m_server )
          {
            HIDWORD(ptr[1]) = websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(this->m_rng);
            v17 = *(unsigned __int8 *)payload;
            v12 = v78;
            if ( (v17 & 1) != 0 )
              v18 = *((_QWORD *)payload + 1);
            else
              v18 = v17 >> 1;
            dest_8 = 0;
            dest = 0;
            v37 = 6;
            if ( v18 >= 0x10000 )
              v37 = 0;
            v38 = 8;
            if ( v18 >= 0x7E )
              v38 = v37;
            if ( dword_2B12900 )
            {
              v39 = _byteswap_uint64(v18);
              if ( dword_2B12900 != 2 )
                v18 = v39;
            }
            else
            {
              dword_2B12900 = 1;
              v18 = _byteswap_uint64(v18);
            }
            *(_QWORD *)&v75 = v18;
            v40 = v38;
            if ( v38 != 8 )
              memcpy(&dest, (char *)&ptr[-2] + v38, 8LL - v38);
            *(_DWORD *)((char *)&dest + 8 - v40) = HIDWORD(ptr[1]);
            v41 = *(_QWORD *)v12;
            v75 = 0;
            ptr[0] = 0;
            std::string::push_back(&v75, (unsigned int)v9);
            std::string::push_back(&v75, (unsigned int)v74);
            v42 = v7 & 0x7F;
            v43 = 4;
            if ( v42 != 126 )
              v43 = 8LL * (v42 == 127) + 2;
            v44 = v43 + 4;
            if ( v74 >= 0 )
              v44 = v43;
            std::string::append(&v75, &dest, v44 - 2);
            std::string::operator=((soap *)(v41 + 16), (int)&v75, v45, v46, v47, v48);
            if ( (v75 & 1) != 0 )
              operator delete(ptr[0]);
            LODWORD(v75) = HIDWORD(ptr[1]);
            v49 = *(unsigned __int8 *)payload;
            if ( (v49 & 1) != 0 )
            {
              v50 = *((_QWORD *)payload + 1);
              v51 = (char *)*((_QWORD *)payload + 2);
              if ( !v50 )
                goto LABEL_83;
            }
            else
            {
              v51 = (char *)payload + 1;
              v50 = v49 >> 1;
              if ( !v50 )
                goto LABEL_83;
            }
            if ( (*(_BYTE *)(v77 + 64) & 1) != 0 )
              v52 = *(char **)(v77 + 80);
            else
              v52 = v10 + 1;
            LOBYTE(v53) = 0;
            if ( v50 < 0x20
              || v50 - 1 > 3
              || (LOBYTE(v53) = 0, v51 < &v52[v50] && v52 < &v51[v50])
              || &v52[v50] > (char *)&v75 && v52 < (char *)&ptr[-2] + v50 )
            {
              v58 = v51;
            }
            else
            {
              v53 = v50 & 0xFFFFFFFFFFFFFFE0LL;
              if ( (v50 & 0xFFFFFFFFFFFFFFE0LL) == 0x20 )
              {
                v55 = 0;
              }
              else
              {
                v54 = (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1)
                    - ((((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5)
                     + 1);
                v55 = 0;
                do
                {
                  v56 = _mm_xor_ps(*(__m128 *)&ptr[v55 / 8], *(__m128 *)&v51[v55 + 16]);
                  *(__m128 *)&v52[v55] = _mm_xor_ps(*(__m128 *)&ptr[v55 / 8 - 2], *(__m128 *)&v51[v55]);
                  *(__m128 *)&v52[v55 + 16] = v56;
                  v57 = _mm_xor_ps(*(__m128 *)((char *)&dest + v55), *(__m128 *)&v51[v55 + 48]);
                  *(__m128 *)&v52[v55 + 32] = _mm_xor_ps(*(__m128 *)((char *)&v77 + v55), *(__m128 *)&v51[v55 + 32]);
                  *(__m128 *)&v52[v55 + 48] = v57;
                  v55 += 64LL;
                  v54 += 2LL;
                }
                while ( v54 );
              }
              if ( (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 1) != 0 )
              {
                v73 = _mm_xor_ps(*(__m128 *)&ptr[v55 / 8], *(__m128 *)&v51[v55 + 16]);
                *(__m128 *)&v52[v55] = _mm_xor_ps(*(__m128 *)&ptr[v55 / 8 - 2], *(__m128 *)&v51[v55]);
                *(__m128 *)&v52[v55 + 16] = v73;
              }
              if ( v50 == v53 )
                goto LABEL_83;
              v52 += v53;
              v58 = &v51[v53];
            }
            v59 = &v51[v50 - (_QWORD)v58];
            v60 = 0;
            do
            {
              v53 &= 3u;
              v61 = v60[(_QWORD)v58] ^ *((_BYTE *)&ptr[-2] + v53);
              LOBYTE(v53) = v53 + 1;
              (v60++)[(_QWORD)v52] = v61;
            }
            while ( v59 != v60 );
LABEL_83:
            *(_BYTE *)(*(_QWORD *)v12 + 92LL) = 1;
            v15 = 0;
            std::system_category();
            return v15;
          }
          v11 = *(unsigned __int8 *)payload;
          v12 = v78;
          if ( (v11 & 1) != 0 )
            v13 = *((_QWORD *)payload + 1);
          else
            v13 = v11 >> 1;
          dest_8 = 0;
          dest = 0;
          if ( dword_2B12900 )
          {
            v19 = _byteswap_uint64(v13);
            if ( dword_2B12900 == 2 )
              v19 = v13;
          }
          else
          {
            dword_2B12900 = 1;
            v19 = _byteswap_uint64(v13);
          }
          v20 = 0;
          if ( v13 < 0x10000 )
            v20 = 6;
          *(_QWORD *)&v75 = v19;
          if ( v13 < 0x7E )
            v20 = 8;
          if ( 8 != v20 )
            memcpy(&dest, (char *)&ptr[-2] + v20, 8 - v20);
          v21 = *(_QWORD *)v12;
          v75 = 0;
          ptr[0] = 0;
          std::string::push_back(&v75, (unsigned int)v9);
          v22 = v74;
          std::string::push_back(&v75, (unsigned int)v74);
          v23 = v7 & 0x7F;
          v24 = 4;
          if ( v23 != 126 )
            v24 = 8LL * (v23 == 127) + 2;
          v25 = v24 + 4;
          if ( v22 >= 0 )
            v25 = v24;
          std::string::append(&v75, &dest, v25 - 2);
          std::string::operator=((soap *)(v21 + 16), (int)&v75, v26, v27, v28, v29);
          if ( (v75 & 1) != 0 )
            operator delete(ptr[0]);
          v30 = *(unsigned __int8 *)payload;
          if ( (v30 & 1) != 0 )
          {
            v31 = *((_QWORD *)payload + 1);
            v32 = (char *)*((_QWORD *)payload + 2);
            if ( (*v10 & 1) != 0 )
              goto LABEL_36;
          }
          else
          {
            v32 = (char *)payload + 1;
            v31 = v30 >> 1;
            if ( (*v10 & 1) != 0 )
            {
LABEL_36:
              v33 = *(char **)(v77 + 80);
              if ( !v31 )
                goto LABEL_83;
LABEL_37:
              if ( v31 < 0x20 || v33 < &v32[v31] && v32 < &v33[v31] )
              {
                v34 = v32;
                goto LABEL_41;
              }
              v62 = v31 & 0xFFFFFFFFFFFFFFE0LL;
              v63 = ((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v31 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v65 = v63 - ((((v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v64 = 0;
                do
                {
                  v66 = *(_OWORD *)&v32[v64 + 16];
                  *(_OWORD *)&v33[v64] = *(_OWORD *)&v32[v64];
                  *(_OWORD *)&v33[v64 + 16] = v66;
                  v67 = *(_OWORD *)&v32[v64 + 48];
                  *(_OWORD *)&v33[v64 + 32] = *(_OWORD *)&v32[v64 + 32];
                  *(_OWORD *)&v33[v64 + 48] = v67;
                  v68 = *(_OWORD *)&v32[v64 + 80];
                  *(_OWORD *)&v33[v64 + 64] = *(_OWORD *)&v32[v64 + 64];
                  *(_OWORD *)&v33[v64 + 80] = v68;
                  v69 = *(_OWORD *)&v32[v64 + 112];
                  *(_OWORD *)&v33[v64 + 96] = *(_OWORD *)&v32[v64 + 96];
                  *(_OWORD *)&v33[v64 + 112] = v69;
                  v64 += 128;
                  v65 += 4;
                }
                while ( v65 );
                if ( (((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                {
LABEL_92:
                  if ( v31 != v62 )
                  {
                    v33 += v62;
                    v34 = &v32[v62];
LABEL_41:
                    v35 = &v32[v31 - (_QWORD)v34];
                    v36 = 0;
                    do
                    {
                      v36[(_QWORD)v33] = v36[(_QWORD)v34];
                      ++v36;
                    }
                    while ( v35 != v36 );
                    goto LABEL_83;
                  }
                  goto LABEL_83;
                }
              }
              else
              {
                v64 = 0;
                if ( (((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_92;
              }
              v70 = v64 + 16;
              v71 = -v63;
              do
              {
                v72 = *(_OWORD *)&v32[v70];
                *(_OWORD *)&v33[v70 - 16] = *(_OWORD *)&v32[v70 - 16];
                *(_OWORD *)&v33[v70] = v72;
                v70 += 32;
                ++v71;
              }
              while ( v71 );
              goto LABEL_92;
            }
          }
          v33 = v10 + 1;
          if ( !v31 )
            goto LABEL_83;
          goto LABEL_37;
        }
      }
      v14 = byte_2B128C8;
      v15 = 8;
    }
  }
  else
  {
    v14 = byte_2B128C8;
    v15 = 6;
  }
  if ( !v14 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return v15;
}


