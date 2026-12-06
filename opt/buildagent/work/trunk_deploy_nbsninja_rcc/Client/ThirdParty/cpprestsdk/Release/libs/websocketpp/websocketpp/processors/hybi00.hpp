// Address: 0x2641440 | Name: _ZN11websocketpp9processor6hybi00INS_6config15asio_tls_clientEED2Ev
void __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::~hybi00(
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v2; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C41B8;
  cntrl = (volatile signed __int64 *)this->m_msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
    }
  }
}


// Address: 0x26414c0 | Name: _ZN11websocketpp9processor6hybi00INS_6config15asio_tls_clientEED0Ev
void __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::~hybi00(
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C41B8;
  cntrl = (volatile signed __int64 *)this->m_msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  operator delete(this);
}


// Address: 0x2641540 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE11get_versionEv
int __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::get_version(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this)
{
  return 0;
}


// Address: 0x2641590 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE18validate_handshakeERKNS_4http6parser7requestE
std::error_code __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::validate_handshake(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::request_type *r)
{
  unsigned __int64 v2; // rax
  char v3; // al
  int v4; // ebp
  const std::error_category *v5; // rbx
  unsigned __int64 v7; // rax
  char *v8; // rcx
  char *v9; // r12
  __int128 *v10; // r14
  char *v11; // rbx
  bool v12; // al
  bool v13; // al
  unsigned __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbp
  __int128 *v17; // r14
  char *v18; // rbx
  bool v19; // al
  bool v20; // al
  unsigned __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rbp
  __int128 *v24; // r14
  const websocketpp::utility::ci_less *v25; // r13
  char *v26; // rbx
  bool v27; // al
  unsigned __int64 v28; // rax
  bool v29; // bl
  char *v30; // [rsp+8h] [rbp-90h]
  void *v31[4]; // [rsp+10h] [rbp-88h] BYREF
  void *v32[4]; // [rsp+30h] [rbp-68h] BYREF
  void *v33[9]; // [rsp+50h] [rbp-48h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  v2 = *((unsigned __int8 *)r + 120);
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)r + 16) != 3 )
      goto LABEL_6;
LABEL_5:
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
    strcpy((char *)&v33[2] + 1, "y1");
    HIDWORD(v33[2]) = 0;
    strcpy((char *)v33, "$Sec-WebSocket-K");
    v8 = (char *)r + 32;
    v9 = (char *)*((_QWORD *)r + 4);
    v10 = &_s;
    v30 = (char *)r + 32;
    if ( v9 )
    {
      v11 = (char *)r + 32;
      do
      {
        v12 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)r + 40,
                (const std::string *)(v9 + 32),
                (const std::string *)v33);
        if ( !v12 )
          v11 = v9;
        v9 = *(char **)&v9[8 * v12];
      }
      while ( v9 );
      v8 = (char *)r + 32;
      if ( v11 != v30 )
      {
        v13 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)r + 40,
                (const std::string *)v33,
                (const std::string *)(v11 + 32));
        v8 = (char *)r + 32;
        if ( !v13 )
          v10 = (__int128 *)(v11 + 56);
      }
    }
    v14 = *(unsigned __int8 *)v10;
    if ( (v14 & 1) != 0 )
    {
      if ( *((_QWORD *)v10 + 1) )
        goto LABEL_28;
    }
    else if ( v14 >> 1 )
    {
      goto LABEL_28;
    }
    v15 = std::string::compare(v10, 0, -1, &uri_string, 0);
    v8 = (char *)r + 32;
    if ( !v15 )
    {
      v29 = 1;
      if ( ((__int64)v33[0] & 1) == 0 )
        goto LABEL_64;
      goto LABEL_57;
    }
LABEL_28:
    strcpy((char *)&v32[2] + 1, "y2");
    HIDWORD(v32[2]) = 0;
    strcpy((char *)v32, "$Sec-WebSocket-K");
    v16 = *(_QWORD *)v8;
    v17 = &_s;
    if ( *(_QWORD *)v8 )
    {
      v18 = v8;
      do
      {
        v19 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)r + 40,
                (const std::string *)(v16 + 32),
                (const std::string *)v32);
        if ( !v19 )
          v18 = (char *)v16;
        v16 = *(_QWORD *)(v16 + 8LL * v19);
      }
      while ( v16 );
      v8 = (char *)r + 32;
      if ( v18 != v30 )
      {
        v20 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)r + 40,
                (const std::string *)v32,
                (const std::string *)(v18 + 32));
        v8 = (char *)r + 32;
        if ( !v20 )
          v17 = (__int128 *)(v18 + 56);
      }
    }
    v21 = *(unsigned __int8 *)v17;
    if ( (v21 & 1) != 0 )
    {
      if ( *((_QWORD *)v17 + 1) )
        goto LABEL_41;
    }
    else if ( v21 >> 1 )
    {
      goto LABEL_41;
    }
    v22 = std::string::compare(v17, 0, -1, &uri_string, 0);
    v8 = (char *)r + 32;
    if ( !v22 )
    {
      v29 = 1;
      goto LABEL_62;
    }
LABEL_41:
    strcpy((char *)&v31[2] + 1, "y3");
    HIDWORD(v31[2]) = 0;
    strcpy((char *)v31, "$Sec-WebSocket-K");
    v23 = *(_QWORD *)v8;
    v24 = &_s;
    if ( *(_QWORD *)v8 )
    {
      v25 = (const websocketpp::utility::ci_less *)r + 40;
      v26 = v8;
      do
      {
        v27 = websocketpp::utility::ci_less::operator()(v25, (const std::string *)(v23 + 32), (const std::string *)v31);
        if ( !v27 )
          v26 = (char *)v23;
        v23 = *(_QWORD *)(v23 + 8LL * v27);
      }
      while ( v23 );
      if ( v26 != v30
        && !websocketpp::utility::ci_less::operator()(v25, (const std::string *)v31, (const std::string *)(v26 + 32)) )
      {
        v24 = (__int128 *)(v26 + 56);
      }
    }
    v28 = *(unsigned __int8 *)v24;
    if ( (v28 & 1) != 0 )
    {
      if ( !*((_QWORD *)v24 + 1) )
        goto LABEL_51;
    }
    else if ( !(v28 >> 1) )
    {
LABEL_51:
      v29 = (unsigned int)std::string::compare(v24, 0, -1, &uri_string, 0) == 0;
      if ( ((__int64)v31[0] & 1) == 0 )
      {
LABEL_62:
        if ( ((__int64)v32[0] & 1) == 0 )
        {
LABEL_63:
          if ( ((__int64)v33[0] & 1) == 0 )
          {
LABEL_64:
            if ( v29 )
              goto LABEL_65;
            goto LABEL_58;
          }
LABEL_57:
          operator delete(v33[2]);
          if ( v29 )
          {
LABEL_65:
            v3 = byte_2B128C8;
            v4 = 21;
            goto LABEL_7;
          }
LABEL_58:
          v4 = 0;
          v5 = (const std::error_category *)std::system_category();
          goto LABEL_8;
        }
LABEL_56:
        operator delete(v32[2]);
        if ( ((__int64)v33[0] & 1) == 0 )
          goto LABEL_64;
        goto LABEL_57;
      }
LABEL_55:
      operator delete(v31[2]);
      if ( ((__int64)v32[0] & 1) == 0 )
        goto LABEL_63;
      goto LABEL_56;
    }
    v29 = 0;
    if ( ((__int64)v31[0] & 1) == 0 )
      goto LABEL_62;
    goto LABEL_55;
  }
  if ( v2 >> 1 == 3 )
    goto LABEL_5;
LABEL_6:
  v3 = byte_2B128C8;
  v4 = 18;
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


// Address: 0x2641a70 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE17process_handshakeERKNS_4http6parser7requestERKNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEERNS6_8responseE
std::error_code __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::process_handshake(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::request_type *req,
        const std::string *subprotocol,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::response_type *res)
{
  char *v5; // rbx
  const std::string *v6; // r15
  const websocketpp::utility::ci_less *v7; // r13
  char *v8; // rbp
  bool v9; // al
  const websocketpp::utility::ci_less *v10; // rbp
  __int64 v11; // rbx
  const std::string *v12; // r14
  const websocketpp::utility::ci_less *v13; // r13
  __int64 *v14; // rbp
  bool v15; // al
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  const websocketpp::utility::ci_less *v19; // rbp
  __int64 v20; // rbx
  __int128 *v21; // r14
  const websocketpp::utility::ci_less *v22; // r13
  __int64 *v23; // rbp
  bool v24; // al
  unsigned __int64 v25; // rcx
  websocketpp::http::parser::parser *v26; // rbp
  _BYTE *v27; // r14
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  char *v30; // r13
  char *v31; // r12
  __int128 *v32; // r14
  const websocketpp::utility::ci_less *v33; // rbx
  char *v34; // r15
  bool v35; // al
  bool v36; // al
  unsigned __int64 v37; // rax
  bool v38; // bl
  __int64 v39; // rbx
  const std::string *v40; // r14
  const websocketpp::utility::ci_less *v41; // r12
  __int64 *v42; // rbp
  bool v43; // al
  __int64 v44; // r12
  __int128 *v45; // r14
  const websocketpp::utility::ci_less *v46; // rbx
  char *v47; // rbp
  bool v48; // al
  const std::string *v49; // r15
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rax
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v52; // rbp
  bool v53; // bl
  std::__shared_weak_count *v54; // rbx
  unsigned __int64 v55; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v56; // rax
  void *v57; // rcx
  size_t v58; // r8
  const void *v59; // r9
  const std::error_category *v60; // rcx
  _QWORD v62[3]; // [rsp+0h] [rbp-C8h] BYREF
  int v63; // [rsp+18h] [rbp-B0h]
  _BYTE v64[24]; // [rsp+20h] [rbp-A8h] BYREF
  int v65; // [rsp+38h] [rbp-90h]
  int v66[2]; // [rsp+40h] [rbp-88h]
  websocketpp::http::parser::parser *v67; // [rsp+48h] [rbp-80h]
  std::tuple<> __args[16]; // [rsp+50h] [rbp-78h] BYREF
  void *v69; // [rsp+60h] [rbp-68h]
  int v70[2]; // [rsp+68h] [rbp-60h]
  websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *v71; // [rsp+70h] [rbp-58h]
  const std::string *v72; // [rsp+78h] [rbp-50h]
  char result[2]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v74; // [rsp+82h] [rbp-46h] BYREF
  char v75; // [rsp+8Ah] [rbp-3Eh]
  char v76; // [rsp+8Bh] [rbp-3Dh]
  char v77; // [rsp+8Ch] [rbp-3Ch]
  char v78; // [rsp+8Dh] [rbp-3Bh]
  char v79; // [rsp+8Eh] [rbp-3Ah]
  _BYTE v80[57]; // [rsp+8Fh] [rbp-39h]
  std::error_code v81; // 0:eax.4,8:rdx.8

  v67 = (websocketpp::http::parser::parser *)res;
  v71 = (websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *)this;
  *(_QWORD *)&v80[1] = __readfsqword(0x28u);
  strcpy((char *)&v62[2] + 1, "y1");
  HIDWORD(v62[2]) = 0;
  strcpy((char *)v62, "$Sec-WebSocket-K");
  v5 = (char *)*((_QWORD *)req + 4);
  v6 = (const std::string *)&_s;
  *(_QWORD *)v70 = req;
  *(_QWORD *)v66 = (char *)req + 32;
  if ( v5 )
  {
    v7 = (const websocketpp::utility::ci_less *)req + 40;
    v8 = (char *)req + 32;
    do
    {
      v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v5 + 32), (const std::string *)v62);
      if ( !v9 )
        v8 = v5;
      v5 = *(char **)&v5[8 * v9];
    }
    while ( v5 );
    if ( v8 != *(char **)v66
      && !websocketpp::utility::ci_less::operator()(v7, (const std::string *)v62, (const std::string *)(v8 + 32)) )
    {
      v6 = (const std::string *)(v8 + 56);
    }
  }
  websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::decode_client_key(v71, v6, result);
  v10 = *(const websocketpp::utility::ci_less **)v70;
  if ( (v62[0] & 1) != 0 )
    operator delete((void *)v62[2]);
  strcpy((char *)&v62[2] + 1, "y2");
  HIDWORD(v62[2]) = 0;
  strcpy((char *)v62, "$Sec-WebSocket-K");
  v11 = **(_QWORD **)v66;
  v12 = (const std::string *)&_s;
  if ( **(_QWORD **)v66 )
  {
    v13 = v10 + 40;
    v14 = *(__int64 **)v66;
    do
    {
      v15 = websocketpp::utility::ci_less::operator()(v13, (const std::string *)(v11 + 32), (const std::string *)v62);
      if ( !v15 )
        v14 = (__int64 *)v11;
      v11 = *(_QWORD *)(v11 + 8LL * v15);
    }
    while ( v11 );
    if ( v14 != *(__int64 **)v66
      && !websocketpp::utility::ci_less::operator()(v13, (const std::string *)v62, (const std::string *)(v14 + 4)) )
    {
      v12 = (const std::string *)(v14 + 7);
    }
  }
  websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::decode_client_key(v71, v12, (char *)&v74 + 2);
  v19 = *(const websocketpp::utility::ci_less **)v70;
  if ( (v62[0] & 1) != 0 )
    operator delete((void *)v62[2]);
  strcpy((char *)&v62[2] + 1, "y3");
  HIDWORD(v62[2]) = 0;
  strcpy((char *)v62, "$Sec-WebSocket-K");
  v20 = **(_QWORD **)v66;
  v21 = &_s;
  if ( **(_QWORD **)v66 )
  {
    v22 = v19 + 40;
    v23 = *(__int64 **)v66;
    do
    {
      v24 = websocketpp::utility::ci_less::operator()(v22, (const std::string *)(v20 + 32), (const std::string *)v62);
      if ( !v24 )
        v23 = (__int64 *)v20;
      v20 = *(_QWORD *)(v20 + 8LL * v24);
    }
    while ( v20 );
    if ( v23 != *(__int64 **)v66
      && !websocketpp::utility::ci_less::operator()(v22, (const std::string *)v62, (const std::string *)(v23 + 4)) )
    {
      v21 = (__int128 *)(v23 + 7);
    }
  }
  if ( (v62[0] & 1) != 0 )
    operator delete((void *)v62[2]);
  v25 = *(unsigned __int8 *)v21;
  v26 = v67;
  if ( (v25 & 1) != 0 )
  {
    v28 = *((_QWORD *)v21 + 1);
    v27 = (_BYTE *)*((_QWORD *)v21 + 2);
  }
  else
  {
    v27 = (char *)v21 + 1;
    v28 = v25 >> 1;
  }
  v29 = 8;
  if ( v28 < 8 )
    v29 = v28;
  if ( v29 )
  {
    LOBYTE(v28) = *v27;
    BYTE6(v74) = *v27;
    if ( v29 != 1 )
    {
      LOBYTE(v28) = v27[1];
      HIBYTE(v74) = v28;
      if ( v29 != 2 )
      {
        LOBYTE(v28) = v27[2];
        v75 = v28;
        if ( v29 != 3 )
        {
          LOBYTE(v28) = v27[3];
          v76 = v28;
          if ( v29 != 4 )
          {
            LOBYTE(v28) = v27[4];
            v77 = v28;
            if ( v29 != 5 )
            {
              LOBYTE(v28) = v27[5];
              v78 = v28;
              if ( v29 != 6 )
              {
                LOBYTE(v28) = v27[6];
                v79 = v28;
                if ( v29 != 7 )
                  v80[0] = v27[7];
              }
            }
          }
        }
      }
    }
  }
  strcpy((char *)&v62[2] + 1, "y3");
  strcpy((char *)v62, "$Sec-WebSocket-K");
  __args[0].gap0 = 32;
  *(_WORD *)&__args[1].gap0 = *(_WORD *)result;
  *(_QWORD *)&__args[3].gap0 = v74;
  __args[11].gap0 = v75;
  LODWORD(v69) = v80[0];
  BYTE1(v69) = 0;
  websocketpp::md5::md5_hash_string(
    (int)v64,
    (int)__args,
    v16,
    v28,
    v17,
    v18,
    v62[0],
    *(_OWORD *)&xmmword_43E925 >> 56,
    v62[2],
    v63,
    *(int *)v64,
    *(int *)&v64[8],
    *(int *)&v64[16],
    v65,
    v66[0],
    (int)v67,
    *(int *)&__args[0].gap0,
    *(int *)&__args[8].gap0,
    (int)v69,
    v70[0],
    (int)v71,
    (int)v72,
    result[0]);
  websocketpp::http::parser::parser::append_header(v26, (const std::string *)v62, (const std::string *)v64);
  if ( (v64[0] & 1) != 0 )
  {
    operator delete(*(void **)&v64[16]);
    if ( (__args[0].gap0 & 1) == 0 )
    {
LABEL_47:
      if ( (v62[0] & 1) == 0 )
        goto LABEL_49;
      goto LABEL_48;
    }
  }
  else if ( (__args[0].gap0 & 1) == 0 )
  {
    goto LABEL_47;
  }
  operator delete(v69);
  if ( (v62[0] & 1) != 0 )
LABEL_48:
    operator delete((void *)v62[2]);
LABEL_49:
  v62[1] = 0;
  v62[2] = 0;
  LOBYTE(v62[0]) = 14;
  strcpy((char *)v62 + 1, "Upgrade");
  strcpy(&v64[9], "t");
  v64[11] = 0;
  *(_DWORD *)&v64[12] = 0;
  *(_QWORD *)&v64[16] = 0;
  v64[0] = 18;
  strcpy(&v64[1], "WebSock");
  websocketpp::http::parser::parser::append_header(v26, (const std::string *)v62, (const std::string *)v64);
  if ( (v64[0] & 1) != 0 )
    operator delete(*(void **)&v64[16]);
  if ( (v62[0] & 1) != 0 )
    operator delete((void *)v62[2]);
  HIDWORD(v62[1]) = 0;
  v62[2] = 0;
  LOBYTE(v62[0]) = 20;
  strcpy((char *)v62 + 1, "Connection");
  *(_QWORD *)&v64[8] = 0;
  *(_QWORD *)&v64[16] = 0;
  v64[0] = 14;
  strcpy(&v64[1], "Upgrade");
  websocketpp::http::parser::parser::append_header(v26, (const std::string *)v62, (const std::string *)v64);
  if ( (v64[0] & 1) != 0 )
    operator delete(*(void **)&v64[16]);
  v72 = subprotocol;
  if ( (v62[0] & 1) != 0 )
    operator delete((void *)v62[2]);
  strcpy((char *)&v62[2] + 1, "igin");
  HIWORD(v62[2]) = 0;
  strcpy((char *)v62, "(Sec-WebSocket-O");
  v30 = (char *)v26 + 32;
  v31 = (char *)*((_QWORD *)v26 + 4);
  v32 = &_s;
  if ( v31 )
  {
    v33 = (const websocketpp::utility::ci_less *)v26 + 40;
    v34 = (char *)v26 + 32;
    do
    {
      v35 = websocketpp::utility::ci_less::operator()(v33, (const std::string *)(v31 + 32), (const std::string *)v62);
      if ( !v35 )
        v34 = v31;
      v31 = *(char **)&v31[8 * v35];
    }
    while ( v31 );
    if ( v34 == v30 )
    {
      v26 = v67;
    }
    else
    {
      v36 = websocketpp::utility::ci_less::operator()(v33, (const std::string *)v62, (const std::string *)(v34 + 32));
      v26 = v67;
      if ( !v36 )
        v32 = (__int128 *)(v34 + 56);
    }
  }
  v37 = *(unsigned __int8 *)v32;
  if ( (v37 & 1) != 0 )
  {
    if ( *((_QWORD *)v32 + 1) )
      goto LABEL_71;
  }
  else if ( v37 >> 1 )
  {
LABEL_71:
    v38 = 0;
    if ( (v62[0] & 1) == 0 )
      goto LABEL_73;
    goto LABEL_72;
  }
  v38 = (unsigned int)std::string::compare(v32, 0, -1, &uri_string, 0) == 0;
  if ( (v62[0] & 1) != 0 )
LABEL_72:
    operator delete((void *)v62[2]);
LABEL_73:
  if ( v38 )
  {
    strcpy((char *)&v62[2] + 1, "igin");
    HIWORD(v62[2]) = 0;
    strcpy((char *)v62, "(Sec-WebSocket-O");
    *(_OWORD *)&v64[8] = 0;
    v64[0] = 12;
    strcpy(&v64[1], "Origin");
    v39 = **(_QWORD **)v66;
    v40 = (const std::string *)&_s;
    if ( **(_QWORD **)v66 )
    {
      v41 = (const websocketpp::utility::ci_less *)(*(_QWORD *)v70 + 40LL);
      v42 = *(__int64 **)v66;
      do
      {
        v43 = websocketpp::utility::ci_less::operator()(v41, (const std::string *)(v39 + 32), (const std::string *)v64);
        if ( !v43 )
          v42 = (__int64 *)v39;
        v39 = *(_QWORD *)(v39 + 8LL * v43);
      }
      while ( v39 );
      if ( v42 != *(__int64 **)v66
        && !websocketpp::utility::ci_less::operator()(v41, (const std::string *)v64, (const std::string *)(v42 + 4)) )
      {
        v40 = (const std::string *)(v42 + 7);
      }
    }
    websocketpp::http::parser::parser::append_header(v67, (const std::string *)v62, v40);
    if ( (v64[0] & 1) != 0 )
      operator delete(*(void **)&v64[16]);
    if ( (v62[0] & 1) != 0 )
      operator delete((void *)v62[2]);
    v26 = v67;
  }
  strcpy((char *)v62, ",Sec-WebSocket-Location");
  v44 = *(_QWORD *)v30;
  v45 = &_s;
  if ( *(_QWORD *)v30 )
  {
    v46 = (const websocketpp::utility::ci_less *)v26 + 40;
    v47 = v30;
    do
    {
      v48 = websocketpp::utility::ci_less::operator()(v46, (const std::string *)(v44 + 32), (const std::string *)v62);
      if ( !v48 )
        v47 = (char *)v44;
      v44 = *(_QWORD *)(v44 + 8LL * v48);
    }
    while ( v44 );
    v49 = v72;
    if ( v47 != v30
      && !websocketpp::utility::ci_less::operator()(v46, (const std::string *)v62, (const std::string *)(v47 + 32)) )
    {
      v45 = (__int128 *)(v47 + 56);
    }
  }
  else
  {
    v49 = v72;
  }
  v50 = *(unsigned __int8 *)v45;
  if ( (v50 & 1) != 0 )
    v51 = *((_QWORD *)v45 + 1);
  else
    v51 = v50 >> 1;
  v52 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v67;
  if ( v51 )
  {
    v53 = 0;
    if ( (v62[0] & 1) == 0 )
      goto LABEL_105;
    goto LABEL_104;
  }
  v53 = (unsigned int)std::string::compare(v45, 0, -1, &uri_string, 0) == 0;
  if ( (v62[0] & 1) != 0 )
LABEL_104:
    operator delete((void *)v62[2]);
LABEL_105:
  if ( v53 )
  {
    (*((void (__fastcall **)(std::tuple<> *, websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *, _QWORD))v71->_vptr$processor
     + 12))(
      __args,
      v71,
      *(_QWORD *)v70);
    strcpy((char *)v62, ",Sec-WebSocket-Location");
    websocketpp::uri::str((websocketpp::uri *)v64);
    websocketpp::http::parser::parser::append_header(
      (websocketpp::http::parser::parser *)v52,
      (const std::string *)v62,
      (const std::string *)v64);
    if ( (v64[0] & 1) != 0 )
      operator delete(*(void **)&v64[16]);
    if ( (v62[0] & 1) != 0 )
      operator delete((void *)v62[2]);
    v54 = *(std::__shared_weak_count **)&__args[8].gap0;
    if ( *(_QWORD *)&__args[8].gap0
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&__args[8].gap0 + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v54 + 16LL))(v54);
      std::__shared_weak_count::__release_weak(v54);
    }
  }
  v55 = *(unsigned __int8 *)v49;
  if ( (v55 & 1) != 0 )
  {
    if ( !*((_QWORD *)v49 + 1) )
    {
LABEL_117:
      if ( !(unsigned int)std::string::compare(v49, 0, -1, &uri_string, 0) )
        goto LABEL_120;
    }
  }
  else if ( !(v55 >> 1) )
  {
    goto LABEL_117;
  }
  strcpy((char *)v62, ",Sec-WebSocket-Protocol");
  *(_QWORD *)v64 = v62;
  v56 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          v52 + 1,
          (const std::string *)v62,
          &stru_5D7E80,
          (std::tuple<const std::string &> *)v64,
          __args);
  std::string::operator=((soap *)&v56.first.__ptr_[7], (int)v49, *(int *)&v56.second, v57, v58, v59);
  if ( (v62[0] & 1) != 0 )
    operator delete((void *)v62[2]);
LABEL_120:
  v60 = (const std::error_category *)std::system_category();
  v81.__val_ = 0;
  v81.__cat_ = v60;
  return v81;
}


// Address: 0x2642500 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE24client_handshake_requestERNS_4http6parser7requestENSt3__110shared_ptrINS_3uriEEERKNS9_6vectorINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENSH_ISJ_EEEE
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::client_handshake_request(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::request_type *a2,
        websocketpp::uri_ptr a3,
        const std::vector<std::string> *a4)
{
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return 23;
}


// Address: 0x2642560 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE34validate_server_handshake_responseERKNS_4http6parser7requestERNS6_8responseE
std::error_code __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::validate_server_handshake_response(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::request_type *a2,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::response_type *a3)
{
  std::error_code result; // 0:eax.4,8:rdx.8

  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  result.__cat_ = (const std::error_category *)&qword_2B128C0;
  result.__val_ = 23;
  return result;
}


// Address: 0x26425c0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE7get_rawERKNS_4http6parser8responseE
_OWORD *__fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::get_raw(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int64 *v4; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  bool v7; // al
  __int64 v8; // r14
  __int128 *v9; // r12
  __int64 v10; // r15
  const websocketpp::utility::ci_less *v11; // r13
  __int64 v12; // rbp
  bool v13; // al
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  char *v16; // r12
  __int64 v17; // rax
  _OWORD *v18; // rbp
  std::__shared_weak_count *v19; // rbx
  void *v21[4]; // [rsp+0h] [rbp-118h] BYREF
  void *v22[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-D8h]
  unsigned __int8 v24[16]; // [rsp+48h] [rbp-D0h] BYREF
  void *v25; // [rsp+58h] [rbp-C0h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > v26; // [rsp+60h] [rbp-B8h] BYREF
  char v27; // [rsp+80h] [rbp-98h]
  void *v28; // [rsp+90h] [rbp-88h]
  _BYTE v29[16]; // [rsp+B0h] [rbp-68h] BYREF
  void *v30; // [rsp+C0h] [rbp-58h]
  __int128 v31; // [rsp+C8h] [rbp-50h]
  std::__shared_weak_count *v32; // [rsp+D8h] [rbp-40h]
  __int64 v33; // [rsp+E0h] [rbp-38h]

  websocketpp::http::parser::parser::parser(
    (websocketpp::http::parser::parser *)v24,
    (const websocketpp::http::parser::parser *)a3);
  std::string::basic_string(v29, a3 + 104);
  v23 = a1;
  v31 = *(_OWORD *)(a3 + 128);
  v4 = *(volatile signed __int64 **)(a3 + 144);
  v32 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  v33 = *(_QWORD *)(a3 + 152);
  strcpy((char *)&v21[2] + 1, "y3");
  HIDWORD(v21[2]) = 0;
  strcpy((char *)v21, "$Sec-WebSocket-K");
  left = v26.__pair1_.__value_.__left_;
  if ( v26.__pair1_.__value_.__left_ )
  {
    p_pair1 = &v26.__pair1_;
    do
    {
      v7 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)&v26.__pair3_,
             (const std::string *)&left[1],
             (const std::string *)v21);
      if ( !v7 )
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_ + v7);
    }
    while ( left );
    if ( p_pair1 != &v26.__pair1_
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)&v26.__pair3_,
            (const std::string *)v21,
            (const std::string *)&p_pair1[4]) )
    {
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::erase(
        &v26,
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)p_pair1);
    }
  }
  if ( ((__int64)v21[0] & 1) != 0 )
    operator delete(v21[2]);
  websocketpp::http::parser::response::raw((websocketpp::http::parser::response *)v21, v24);
  strcpy((char *)&v22[2] + 1, "y3");
  HIDWORD(v22[2]) = 0;
  strcpy((char *)v22, "$Sec-WebSocket-K");
  v8 = *(_QWORD *)(a3 + 32);
  v9 = &_s;
  if ( v8 )
  {
    v10 = a3 + 32;
    v11 = (const websocketpp::utility::ci_less *)(a3 + 40);
    v12 = v10;
    do
    {
      v13 = websocketpp::utility::ci_less::operator()(v11, (const std::string *)(v8 + 32), (const std::string *)v22);
      if ( !v13 )
        v12 = v8;
      v8 = *(_QWORD *)(v8 + 8LL * v13);
    }
    while ( v8 );
    if ( v12 != v10
      && !websocketpp::utility::ci_less::operator()(v11, (const std::string *)v22, (const std::string *)(v12 + 32)) )
    {
      v9 = (__int128 *)(v12 + 56);
    }
  }
  v14 = *(unsigned __int8 *)v9;
  if ( (v14 & 1) != 0 )
  {
    v15 = *((_QWORD *)v9 + 1);
    v16 = (char *)*((_QWORD *)v9 + 2);
  }
  else
  {
    v16 = (char *)v9 + 1;
    v15 = v14 >> 1;
  }
  v17 = std::string::append(v21, v16, v15);
  v18 = (_OWORD *)v23;
  *(_QWORD *)(v23 + 16) = *(_QWORD *)(v17 + 16);
  *v18 = *(_OWORD *)v17;
  *(_OWORD *)v17 = 0;
  *(_QWORD *)(v17 + 16) = 0;
  if ( ((__int64)v22[0] & 1) != 0 )
    operator delete(v22[2]);
  if ( ((__int64)v21[0] & 1) != 0 )
    operator delete(v21[2]);
  v19 = v32;
  if ( !v32 || _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v29[0] & 1) == 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
  std::__shared_weak_count::__release_weak(v19);
  if ( (v29[0] & 1) != 0 )
LABEL_31:
    operator delete(v30);
LABEL_32:
  if ( (v27 & 1) != 0 )
    operator delete(v28);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v26,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v26.__pair1_.__value_.__left_);
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  return v18;
}


// Address: 0x2642980 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE10get_originERKNS_4http6parser7requestE
const std::string *__fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::get_origin(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::request_type *r)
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


// Address: 0x2642a50 | Name: _ZN11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE20extract_subprotocolsERKNS_4http6parser7requestERNSt3__16vectorINSA_12basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEENSF_ISH_EEEE
std::error_code __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::extract_subprotocols(
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::request_type *a2,
        std::vector<std::string> *a3)
{
  const std::error_category *v3; // rcx
  std::error_code result; // 0:eax.4,8:rdx.8

  v3 = (const std::error_category *)std::system_category();
  result.__val_ = 0;
  result.__cat_ = v3;
  return result;
}


// Address: 0x2642a60 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE7get_uriERKNS_4http6parser7requestE
_QWORD *__fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::get_uri(
        _QWORD *a1,
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        _QWORD *request)
{
  _QWORD *v3; // r12
  char *v4; // r14
  __int128 *v5; // r13
  char *v6; // r12
  const websocketpp::utility::ci_less *v7; // rbx
  char *v8; // r15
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
  char *v20; // rbx
  const std::string *v21; // rcx
  char *v23; // rbx
  const std::string *v24; // r8
  __int128 v25; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  unsigned __int8 v27; // [rsp+20h] [rbp-78h] BYREF
  char v28; // [rsp+21h] [rbp-77h] BYREF
  __int64 v29; // [rsp+28h] [rbp-70h]
  void *v30; // [rsp+30h] [rbp-68h]
  _QWORD *v31; // [rsp+38h] [rbp-60h]
  const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *v32; // [rsp+40h] [rbp-58h]
  _QWORD *v33; // [rsp+48h] [rbp-50h]
  _BYTE v34[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v35; // [rsp+60h] [rbp-38h]

  v32 = this;
  v3 = a1;
  v25 = 0;
  ptr = 0;
  LOBYTE(v25) = 8;
  *(_DWORD *)((char *)&v25 + 1) = 1953722184;
  BYTE5(v25) = 0;
  v4 = (char *)request[4];
  v5 = &_s;
  v33 = request;
  if ( v4 )
  {
    v31 = a1;
    v6 = (char *)(request + 4);
    v7 = (const websocketpp::utility::ci_less *)(request + 5);
    v8 = (char *)(request + 4);
    do
    {
      v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v4 + 32), (const std::string *)&v25);
      if ( !v9 )
        v8 = v4;
      v4 = *(char **)&v4[8 * v9];
    }
    while ( v4 );
    if ( v8 == v6 )
    {
      v3 = v31;
    }
    else
    {
      v10 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)&v25, (const std::string *)(v8 + 32));
      v3 = v31;
      if ( !v10 )
        v5 = (__int128 *)(v8 + 56);
    }
  }
  std::string::basic_string(&v27, v5);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  if ( (v27 & 1) != 0 )
  {
    v11 = (char *)v30;
    v12 = v29;
    if ( v29 <= 0 )
      goto LABEL_33;
  }
  else
  {
    v12 = (unsigned __int64)v27 >> 1;
    v11 = &v28;
    if ( !v12 )
    {
LABEL_33:
      v20 = (char *)operator new(0x68u);
      v21 = (const std::string *)(v33 + 18);
      *(_OWORD *)(v20 + 8) = 0;
      *(_QWORD *)v20 = off_29C2F58;
      websocketpp::uri::uri((websocketpp::uri *)(v20 + 24), v32->m_secure, (const std::string *)&v27, v21);
      *v3 = v20 + 24;
      v3[1] = v20;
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
  std::string::basic_string(&v25, &v27, 0, v17, &v27);
  std::string::basic_string(v34, &v27, v17 + 1, -1, &v27);
  v23 = (char *)operator new(0x68u);
  v24 = (const std::string *)(v33 + 18);
  *(_OWORD *)(v23 + 8) = 0;
  *(_QWORD *)v23 = off_29C2F58;
  websocketpp::uri::uri(
    (websocketpp::uri *)(v23 + 24),
    v32->m_secure,
    (const std::string *)&v25,
    (const std::string *)v34,
    v24);
  *v3 = v23 + 24;
  v3[1] = v23;
  if ( (v34[0] & 1) != 0 )
  {
    operator delete(v35);
    if ( (v25 & 1) != 0 )
      goto LABEL_41;
  }
  else if ( (v25 & 1) != 0 )
  {
LABEL_41:
    operator delete(ptr);
    if ( (v27 & 1) == 0 )
      return v3;
    goto LABEL_35;
  }
LABEL_34:
  if ( (v27 & 1) != 0 )
LABEL_35:
    operator delete(v30);
  return v3;
}


// Address: 0x2642db0 | Name: _ZN11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE7consumeEPhmRNSt3__110error_codeE
size_t __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::consume(
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        uint8_t *buf,
        size_t len,
        std::error_code *ec)
{
  uint8_t *v6; // r15
  const std::error_category *v7; // rax
  size_t v8; // rbx
  websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::state m_state; // eax
  websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > *ptr; // rsi
  websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::message_ptr message; // rax
  websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::message_ptr v12; // xmm0
  volatile signed __int64 *cntrl; // rbp
  websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::state v14; // eax
  std::error_code *v15; // rax
  __int64 *v16; // rcx
  uint8_t *v17; // r12
  uint8_t *v18; // rbp
  size_t v19; // rcx
  _BYTE *v20; // r14
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v21; // rax
  char *v22; // r15
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rsi
  std::error_code *v26; // [rsp+0h] [rbp-68h]
  size_t v28; // [rsp+10h] [rbp-58h]
  uint8_t *v29; // [rsp+18h] [rbp-50h]
  std::__shared_weak_count *v30[2]; // [rsp+20h] [rbp-48h]

  v6 = buf;
  v7 = (const std::error_category *)std::system_category();
  ec->__val_ = 0;
  v26 = ec;
  ec->__cat_ = v7;
  if ( len )
  {
    v29 = &buf[len];
    v8 = 0;
    v28 = len;
    while ( 1 )
    {
      while ( 1 )
      {
        m_state = this->m_state;
        if ( m_state == websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::state::PAYLOAD )
          break;
        if ( m_state )
          return v8;
        if ( v6[v8] == this->msg_hdr )
        {
          ptr = this->m_msg_manager.__ptr_;
          message = websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
                      ptr,
                      websocketpp::frame::opcode::value::text,
                      1u);
          v12 = *(websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::message_ptr *)v30;
          *(_OWORD *)v30 = 0;
          cntrl = (volatile signed __int64 *)this->m_msg_ptr.__cntrl_;
          this->m_msg_ptr = v12;
          if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *, websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > *, std::__shared_weak_count *))(*cntrl + 16))(
              cntrl,
              ptr,
              message.__cntrl_);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
          }
          ++v8;
          v14 = websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::state::PAYLOAD;
          if ( this->m_msg_ptr.__ptr_ )
            goto LABEL_25;
          if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
          {
            qword_2B12898 = (__int64)off_29C2948;
            __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
            __cxa_guard_release(&byte_2B128A0);
          }
          v15 = v26;
          v26->__val_ = 8;
          v16 = &qword_2B12898;
        }
        else
        {
          if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
          {
            qword_2B128C0 = (__int64)off_29C3648;
            __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
            __cxa_guard_release(&byte_2B128C8);
          }
          v15 = v26;
          v26->__val_ = 3;
          v16 = &qword_2B128C0;
        }
        v15->__cat_ = (const std::error_category *)v16;
        v14 = websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::state::FATAL_ERROR;
LABEL_25:
        this->m_state = v14;
        if ( v8 >= len )
          return v8;
      }
      v17 = &v6[v8];
      v18 = &v6[v8];
      if ( v8 != len )
      {
        v19 = len - v8;
        v18 = &v6[v8];
        while ( *v18 != this->msg_ftr )
        {
          ++v18;
          if ( !--v19 )
          {
            v18 = v29;
            break;
          }
        }
      }
      v20 = (_BYTE *)(v18 - v17);
      v21 = this->m_msg_ptr.__ptr_;
      v22 = (char *)v21 + 64;
      v23 = *((unsigned __int8 *)v21 + 64);
      if ( (v23 & 1) != 0 )
        v24 = *((_QWORD *)v21 + 9);
      else
        v24 = v23 >> 1;
      std::string::reserve((char *)v21 + 64, &v20[v24]);
      std::string::append(v22, v17, v18 - v17);
      v8 += (size_t)v20;
      if ( v18 != v29 )
      {
        ++v8;
        v14 = websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::state::READY;
        len = v28;
        v6 = buf;
        goto LABEL_25;
      }
      len = v28;
      v6 = buf;
      if ( v8 >= v28 )
        return v8;
    }
  }
  return 0;
}


// Address: 0x2643090 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE5readyEv
bool __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::ready(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this)
{
  return this->m_state == websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::state::READY;
}


// Address: 0x26430a0 | Name: _ZN11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE11get_messageEv
std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **__fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::get_message(
        std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **a1,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this)
{
  websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::message_ptr *p_m_msg_ptr; // rax
  std::__shared_weak_count *cntrl; // rcx
  volatile signed __int64 *v4; // r15

  p_m_msg_ptr = &this->m_msg_ptr;
  *a1 = this->m_msg_ptr.__ptr_;
  cntrl = this->m_msg_ptr.__cntrl_;
  a1[1] = cntrl;
  if ( cntrl )
  {
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
    v4 = (volatile signed __int64 *)this->m_msg_ptr.__cntrl_;
    *p_m_msg_ptr = 0;
    if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
  }
  else
  {
    *p_m_msg_ptr = 0;
  }
  this->m_state = websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::state::HEADER;
  return a1;
}


// Address: 0x2643120 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE9get_errorEv
bool __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::get_error(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this)
{
  return 0;
}


// Address: 0x2643140 | Name: _ZN11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE18prepare_data_frameENSt3__110shared_ptrINS_14message_buffer7messageINS7_5alloc15con_msg_managerEEEEESC_
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::prepare_data_frame(
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::message_ptr in,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::message_ptr out,
        const void *a4)
{
  __int64 v4; // r12
  std::__shared_weak_count *cntrl; // r15
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int8 *v9; // rcx
  std::__shared_weak_count *v10; // rax
  char v11; // al
  unsigned int v12; // ebp
  __int64 v13; // rbx
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  int v19; // r12d
  __int64 v20; // rdi
  __int128 v21; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = *(_QWORD *)in.__ptr_;
  if ( *(_QWORD *)in.__ptr_ && (cntrl = in.__cntrl_, (v7 = *(_QWORD *)in.__cntrl_) != 0) )
  {
    if ( *(_DWORD *)(v4 + 88) == 1 )
    {
      v8 = *(unsigned __int8 *)(v4 + 64);
      if ( (v8 & 1) != 0 )
      {
        v9 = *(unsigned __int8 **)(v4 + 80);
        v10 = *(std::__shared_weak_count **)(v4 + 72);
        if ( !v10 )
          goto LABEL_17;
      }
      else
      {
        v9 = (unsigned __int8 *)(v4 + 65);
        v10 = (std::__shared_weak_count *)(v8 >> 1);
        if ( !v10 )
        {
LABEL_17:
          v21 = 0;
          ptr = 0;
          LOBYTE(v21) = 2;
          *(_WORD *)((char *)&v21 + 1) = this->msg_hdr;
          std::string::operator=((soap *)(v7 + 16), (int)&v21, (int)in.__cntrl_, v9, (size_t)out.__cntrl_, a4);
          v19 = v4 + 64;
          if ( (v21 & 1) != 0 )
            operator delete(ptr);
          std::string::operator=((soap *)(*(_QWORD *)cntrl + 64LL), v19, v15, v16, v17, v18);
          v20 = *(_QWORD *)cntrl;
          v21 = 0;
          ptr = 0;
          LOBYTE(v21) = 2;
          *(_WORD *)((char *)&v21 + 1) = this->msg_ftr;
          std::string::append(v20 + 64, (char *)&v21 + 1, 1);
          if ( (v21 & 1) != 0 )
            operator delete(ptr);
          *(_BYTE *)(*(_QWORD *)cntrl + 92LL) = 1;
          v12 = 0;
          std::system_category();
          return v12;
        }
      }
      in.__cntrl_ = 0;
      v13 = 0;
      while ( 1 )
      {
        v13 = byte_5D7EB0[16 * v13 + 256 + byte_5D7EB0[v9[(unsigned __int64)in.__cntrl_]]];
        if ( v13 == 1 )
          break;
        if ( v10 == ++in.__cntrl_ )
        {
          if ( !(_BYTE)v13 )
            goto LABEL_17;
          break;
        }
      }
      v11 = byte_2B128C8;
      v12 = 5;
    }
    else
    {
      v11 = byte_2B128C8;
      v12 = 7;
    }
  }
  else
  {
    v11 = byte_2B128C8;
    v12 = 6;
  }
  if ( !v11 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return v12;
}


// Address: 0x2643340 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE12prepare_pingERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::prepare_ping(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        const std::string *a2,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::message_ptr a3)
{
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return 23;
}


// Address: 0x26433a0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE12prepare_pongERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::prepare_pong(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        const std::string *a2,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::message_ptr a3)
{
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return 23;
}


// Address: 0x2643400 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE13prepare_closeEtRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::prepare_close(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        websocketpp::close::status::value a2,
        const std::string *a3,
        websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::message_ptr out)
{
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v4; // rbx
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  unsigned int v9; // ebp
  __int128 v11; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( *(_QWORD *)out.__ptr_ )
  {
    v4 = out.__ptr_;
    v11 = 0;
    ptr = 0;
    std::string::append(&v11, 1, 0xFFFFFFFFLL);
    std::string::append(&v11, 1, 0);
    std::string::operator=((soap *)(*(_QWORD *)v4 + 64LL), (int)&v11, v5, v6, v7, v8);
    *(_BYTE *)(*(_QWORD *)v4 + 92LL) = 1;
    std::system_category();
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    return 0;
  }
  else
  {
    v9 = 6;
    if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
    {
      qword_2B128C0 = (__int64)off_29C3648;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
      __cxa_guard_release(&byte_2B128C8);
    }
  }
  return v9;
}


// Address: 0x2643500 | Name: _ZNK11websocketpp9processor6hybi00INS_6config15asio_tls_clientEE17decode_client_keyERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPc
void __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_tls_client>::decode_client_key(
        const websocketpp::processor::hybi00<websocketpp::config::asio_tls_client> *this,
        const std::string *key,
        char *result)
{
  const char *v5; // r15
  unsigned __int8 v6; // cl
  unsigned __int64 v7; // rdx
  bool v8; // al
  unsigned __int64 v9; // rsi
  unsigned int v10; // r13d
  unsigned __int64 v11; // r14
  char *v12; // rdx
  char v13; // al
  unsigned __int64 v14; // rdx
  unsigned __int32 v15; // ebx
  unsigned int v16; // eax
  __int128 v17; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char *v19; // [rsp+20h] [rbp-38h]

  v5 = (char *)&v17 + 1;
  v17 = 0;
  ptr = 0;
  v6 = *(_BYTE *)key;
  v7 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  v8 = (*(_BYTE *)key & 1) == 0;
  v9 = *((_QWORD *)key + 1);
  if ( (v6 & 1) != 0 )
    v7 = v9;
  if ( v7 )
  {
    v19 = result;
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = (char *)key + 1;
      if ( !v8 )
        v12 = (char *)*((_QWORD *)key + 2);
      v13 = v12[v11];
      if ( v13 == 32 )
      {
        ++v10;
      }
      else if ( (unsigned __int8)(v13 - 48) <= 9u )
      {
        std::string::push_back(&v17, (unsigned int)v13);
        v6 = *(_BYTE *)key;
        v9 = *((_QWORD *)key + 1);
      }
      ++v11;
      v8 = (v6 & 1) == 0;
      v14 = v6 >> 1;
      if ( (v6 & 1) != 0 )
        v14 = v9;
    }
    while ( v11 < v14 );
    if ( (v17 & 1) != 0 )
      v5 = (const char *)ptr;
    result = v19;
  }
  else
  {
    v10 = 0;
  }
  v15 = 0;
  v16 = strtoul(v5, 0, 10);
  if ( v10 && v16 )
    v15 = _byteswap_ulong(v16 / v10);
  *(_DWORD *)result = v15;
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x2676a90 | Name: _ZN11websocketpp9processor6hybi00INS_6config11asio_clientEED2Ev
void __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::~hybi00(
        websocketpp::processor::hybi00<websocketpp::config::asio_client> *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v2; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C53B8;
  cntrl = (volatile signed __int64 *)this->m_msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
    }
  }
}


// Address: 0x2676b10 | Name: _ZN11websocketpp9processor6hybi00INS_6config11asio_clientEED0Ev
void __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::~hybi00(
        websocketpp::processor::hybi00<websocketpp::config::asio_client> *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C53B8;
  cntrl = (volatile signed __int64 *)this->m_msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  operator delete(this);
}


// Address: 0x2676b90 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE11get_versionEv
int __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::get_version(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this)
{
  return 0;
}


// Address: 0x2676be0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE18validate_handshakeERKNS_4http6parser7requestE
std::error_code __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::validate_handshake(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_client>::request_type *r)
{
  unsigned __int64 v2; // rax
  char v3; // al
  int v4; // ebp
  const std::error_category *v5; // rbx
  unsigned __int64 v7; // rax
  char *v8; // rcx
  char *v9; // r12
  __int128 *v10; // r14
  char *v11; // rbx
  bool v12; // al
  bool v13; // al
  unsigned __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbp
  __int128 *v17; // r14
  char *v18; // rbx
  bool v19; // al
  bool v20; // al
  unsigned __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rbp
  __int128 *v24; // r14
  const websocketpp::utility::ci_less *v25; // r13
  char *v26; // rbx
  bool v27; // al
  unsigned __int64 v28; // rax
  bool v29; // bl
  char *v30; // [rsp+8h] [rbp-90h]
  void *v31[4]; // [rsp+10h] [rbp-88h] BYREF
  void *v32[4]; // [rsp+30h] [rbp-68h] BYREF
  void *v33[9]; // [rsp+50h] [rbp-48h] BYREF
  std::error_code result; // 0:eax.4,8:rdx.8

  v2 = *((unsigned __int8 *)r + 120);
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)r + 16) != 3 )
      goto LABEL_6;
LABEL_5:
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
    strcpy((char *)&v33[2] + 1, "y1");
    HIDWORD(v33[2]) = 0;
    strcpy((char *)v33, "$Sec-WebSocket-K");
    v8 = (char *)r + 32;
    v9 = (char *)*((_QWORD *)r + 4);
    v10 = &_s;
    v30 = (char *)r + 32;
    if ( v9 )
    {
      v11 = (char *)r + 32;
      do
      {
        v12 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)r + 40,
                (const std::string *)(v9 + 32),
                (const std::string *)v33);
        if ( !v12 )
          v11 = v9;
        v9 = *(char **)&v9[8 * v12];
      }
      while ( v9 );
      v8 = (char *)r + 32;
      if ( v11 != v30 )
      {
        v13 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)r + 40,
                (const std::string *)v33,
                (const std::string *)(v11 + 32));
        v8 = (char *)r + 32;
        if ( !v13 )
          v10 = (__int128 *)(v11 + 56);
      }
    }
    v14 = *(unsigned __int8 *)v10;
    if ( (v14 & 1) != 0 )
    {
      if ( *((_QWORD *)v10 + 1) )
        goto LABEL_28;
    }
    else if ( v14 >> 1 )
    {
      goto LABEL_28;
    }
    v15 = std::string::compare(v10, 0, -1, &uri_string, 0);
    v8 = (char *)r + 32;
    if ( !v15 )
    {
      v29 = 1;
      if ( ((__int64)v33[0] & 1) == 0 )
        goto LABEL_64;
      goto LABEL_57;
    }
LABEL_28:
    strcpy((char *)&v32[2] + 1, "y2");
    HIDWORD(v32[2]) = 0;
    strcpy((char *)v32, "$Sec-WebSocket-K");
    v16 = *(_QWORD *)v8;
    v17 = &_s;
    if ( *(_QWORD *)v8 )
    {
      v18 = v8;
      do
      {
        v19 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)r + 40,
                (const std::string *)(v16 + 32),
                (const std::string *)v32);
        if ( !v19 )
          v18 = (char *)v16;
        v16 = *(_QWORD *)(v16 + 8LL * v19);
      }
      while ( v16 );
      v8 = (char *)r + 32;
      if ( v18 != v30 )
      {
        v20 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)r + 40,
                (const std::string *)v32,
                (const std::string *)(v18 + 32));
        v8 = (char *)r + 32;
        if ( !v20 )
          v17 = (__int128 *)(v18 + 56);
      }
    }
    v21 = *(unsigned __int8 *)v17;
    if ( (v21 & 1) != 0 )
    {
      if ( *((_QWORD *)v17 + 1) )
        goto LABEL_41;
    }
    else if ( v21 >> 1 )
    {
      goto LABEL_41;
    }
    v22 = std::string::compare(v17, 0, -1, &uri_string, 0);
    v8 = (char *)r + 32;
    if ( !v22 )
    {
      v29 = 1;
      goto LABEL_62;
    }
LABEL_41:
    strcpy((char *)&v31[2] + 1, "y3");
    HIDWORD(v31[2]) = 0;
    strcpy((char *)v31, "$Sec-WebSocket-K");
    v23 = *(_QWORD *)v8;
    v24 = &_s;
    if ( *(_QWORD *)v8 )
    {
      v25 = (const websocketpp::utility::ci_less *)r + 40;
      v26 = v8;
      do
      {
        v27 = websocketpp::utility::ci_less::operator()(v25, (const std::string *)(v23 + 32), (const std::string *)v31);
        if ( !v27 )
          v26 = (char *)v23;
        v23 = *(_QWORD *)(v23 + 8LL * v27);
      }
      while ( v23 );
      if ( v26 != v30
        && !websocketpp::utility::ci_less::operator()(v25, (const std::string *)v31, (const std::string *)(v26 + 32)) )
      {
        v24 = (__int128 *)(v26 + 56);
      }
    }
    v28 = *(unsigned __int8 *)v24;
    if ( (v28 & 1) != 0 )
    {
      if ( !*((_QWORD *)v24 + 1) )
        goto LABEL_51;
    }
    else if ( !(v28 >> 1) )
    {
LABEL_51:
      v29 = (unsigned int)std::string::compare(v24, 0, -1, &uri_string, 0) == 0;
      if ( ((__int64)v31[0] & 1) == 0 )
      {
LABEL_62:
        if ( ((__int64)v32[0] & 1) == 0 )
        {
LABEL_63:
          if ( ((__int64)v33[0] & 1) == 0 )
          {
LABEL_64:
            if ( v29 )
              goto LABEL_65;
            goto LABEL_58;
          }
LABEL_57:
          operator delete(v33[2]);
          if ( v29 )
          {
LABEL_65:
            v3 = byte_2B128C8;
            v4 = 21;
            goto LABEL_7;
          }
LABEL_58:
          v4 = 0;
          v5 = (const std::error_category *)std::system_category();
          goto LABEL_8;
        }
LABEL_56:
        operator delete(v32[2]);
        if ( ((__int64)v33[0] & 1) == 0 )
          goto LABEL_64;
        goto LABEL_57;
      }
LABEL_55:
      operator delete(v31[2]);
      if ( ((__int64)v32[0] & 1) == 0 )
        goto LABEL_63;
      goto LABEL_56;
    }
    v29 = 0;
    if ( ((__int64)v31[0] & 1) == 0 )
      goto LABEL_62;
    goto LABEL_55;
  }
  if ( v2 >> 1 == 3 )
    goto LABEL_5;
LABEL_6:
  v3 = byte_2B128C8;
  v4 = 18;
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


// Address: 0x26770c0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE17process_handshakeERKNS_4http6parser7requestERKNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEERNS6_8responseE
std::error_code __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::process_handshake(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_client>::request_type *req,
        const std::string *subprotocol,
        websocketpp::processor::hybi00<websocketpp::config::asio_client>::response_type *res)
{
  char *v5; // rbx
  const std::string *v6; // r15
  const websocketpp::utility::ci_less *v7; // r13
  char *v8; // rbp
  bool v9; // al
  const websocketpp::utility::ci_less *v10; // rbp
  __int64 v11; // rbx
  const std::string *v12; // r14
  const websocketpp::utility::ci_less *v13; // r13
  __int64 *v14; // rbp
  bool v15; // al
  const websocketpp::utility::ci_less *v16; // rbp
  __int64 v17; // rbx
  __int128 *v18; // r14
  const websocketpp::utility::ci_less *v19; // r13
  __int64 *v20; // rbp
  bool v21; // al
  unsigned __int64 v22; // rcx
  websocketpp::http::parser::parser *v23; // rbp
  _BYTE *v24; // r14
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  char *v27; // r13
  char *v28; // r12
  __int128 *v29; // r14
  const websocketpp::utility::ci_less *v30; // rbx
  char *v31; // r15
  bool v32; // al
  bool v33; // al
  unsigned __int64 v34; // rax
  bool v35; // bl
  __int64 v36; // rbx
  const std::string *v37; // r14
  const websocketpp::utility::ci_less *v38; // r12
  __int64 *v39; // rbp
  bool v40; // al
  __int64 v41; // r12
  __int128 *v42; // r14
  const websocketpp::utility::ci_less *v43; // rbx
  char *v44; // rbp
  bool v45; // al
  const std::string *v46; // r15
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rax
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *v49; // rbp
  bool v50; // bl
  std::__shared_weak_count *v51; // rbx
  unsigned __int64 v52; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v53; // rax
  void *v54; // rcx
  size_t v55; // r8
  const void *v56; // r9
  const std::error_category *v57; // rcx
  _QWORD v59[4]; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE v60[24]; // [rsp+20h] [rbp-A8h] BYREF
  int v61[2]; // [rsp+40h] [rbp-88h]
  websocketpp::http::parser::parser *v62; // [rsp+48h] [rbp-80h]
  std::tuple<> __args[16]; // [rsp+50h] [rbp-78h] BYREF
  void *v64; // [rsp+60h] [rbp-68h]
  int v65[2]; // [rsp+68h] [rbp-60h]
  websocketpp::processor::hybi00<websocketpp::config::asio_client> *v66; // [rsp+70h] [rbp-58h]
  const std::string *v67; // [rsp+78h] [rbp-50h]
  char result[2]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v69; // [rsp+82h] [rbp-46h] BYREF
  char v70; // [rsp+8Ah] [rbp-3Eh]
  int v71; // [rsp+8Bh] [rbp-3Dh]
  _BYTE v72[57]; // [rsp+8Fh] [rbp-39h]
  std::error_code v73; // 0:eax.4,8:rdx.8

  v62 = (websocketpp::http::parser::parser *)res;
  v66 = (websocketpp::processor::hybi00<websocketpp::config::asio_client> *)this;
  *(_QWORD *)&v72[1] = __readfsqword(0x28u);
  strcpy((char *)&v59[2] + 1, "y1");
  HIDWORD(v59[2]) = 0;
  strcpy((char *)v59, "$Sec-WebSocket-K");
  v5 = (char *)*((_QWORD *)req + 4);
  v6 = (const std::string *)&_s;
  *(_QWORD *)v65 = req;
  *(_QWORD *)v61 = (char *)req + 32;
  if ( v5 )
  {
    v7 = (const websocketpp::utility::ci_less *)req + 40;
    v8 = (char *)req + 32;
    do
    {
      v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v5 + 32), (const std::string *)v59);
      if ( !v9 )
        v8 = v5;
      v5 = *(char **)&v5[8 * v9];
    }
    while ( v5 );
    if ( v8 != *(char **)v61
      && !websocketpp::utility::ci_less::operator()(v7, (const std::string *)v59, (const std::string *)(v8 + 32)) )
    {
      v6 = (const std::string *)(v8 + 56);
    }
  }
  websocketpp::processor::hybi00<websocketpp::config::asio_client>::decode_client_key(v66, v6, result);
  v10 = *(const websocketpp::utility::ci_less **)v65;
  if ( (v59[0] & 1) != 0 )
    operator delete((void *)v59[2]);
  strcpy((char *)&v59[2] + 1, "y2");
  HIDWORD(v59[2]) = 0;
  strcpy((char *)v59, "$Sec-WebSocket-K");
  v11 = **(_QWORD **)v61;
  v12 = (const std::string *)&_s;
  if ( **(_QWORD **)v61 )
  {
    v13 = v10 + 40;
    v14 = *(__int64 **)v61;
    do
    {
      v15 = websocketpp::utility::ci_less::operator()(v13, (const std::string *)(v11 + 32), (const std::string *)v59);
      if ( !v15 )
        v14 = (__int64 *)v11;
      v11 = *(_QWORD *)(v11 + 8LL * v15);
    }
    while ( v11 );
    if ( v14 != *(__int64 **)v61
      && !websocketpp::utility::ci_less::operator()(v13, (const std::string *)v59, (const std::string *)(v14 + 4)) )
    {
      v12 = (const std::string *)(v14 + 7);
    }
  }
  websocketpp::processor::hybi00<websocketpp::config::asio_client>::decode_client_key(v66, v12, (char *)&v69 + 2);
  v16 = *(const websocketpp::utility::ci_less **)v65;
  if ( (v59[0] & 1) != 0 )
    operator delete((void *)v59[2]);
  strcpy((char *)&v59[2] + 1, "y3");
  HIDWORD(v59[2]) = 0;
  strcpy((char *)v59, "$Sec-WebSocket-K");
  v17 = **(_QWORD **)v61;
  v18 = &_s;
  if ( **(_QWORD **)v61 )
  {
    v19 = v16 + 40;
    v20 = *(__int64 **)v61;
    do
    {
      v21 = websocketpp::utility::ci_less::operator()(v19, (const std::string *)(v17 + 32), (const std::string *)v59);
      if ( !v21 )
        v20 = (__int64 *)v17;
      v17 = *(_QWORD *)(v17 + 8LL * v21);
    }
    while ( v17 );
    if ( v20 != *(__int64 **)v61
      && !websocketpp::utility::ci_less::operator()(v19, (const std::string *)v59, (const std::string *)(v20 + 4)) )
    {
      v18 = (__int128 *)(v20 + 7);
    }
  }
  if ( (v59[0] & 1) != 0 )
    operator delete((void *)v59[2]);
  v22 = *(unsigned __int8 *)v18;
  v23 = v62;
  if ( (v22 & 1) != 0 )
  {
    v25 = *((_QWORD *)v18 + 1);
    v24 = (_BYTE *)*((_QWORD *)v18 + 2);
  }
  else
  {
    v24 = (char *)v18 + 1;
    v25 = v22 >> 1;
  }
  v26 = 8;
  if ( v25 < 8 )
    v26 = v25;
  if ( v26 )
  {
    BYTE6(v69) = *v24;
    if ( v26 != 1 )
    {
      HIBYTE(v69) = v24[1];
      if ( v26 != 2 )
      {
        v70 = v24[2];
        if ( v26 != 3 )
        {
          LOBYTE(v71) = v24[3];
          if ( v26 != 4 )
          {
            BYTE1(v71) = v24[4];
            if ( v26 != 5 )
            {
              BYTE2(v71) = v24[5];
              if ( v26 != 6 )
              {
                HIBYTE(v71) = v24[6];
                if ( v26 != 7 )
                  v72[0] = v24[7];
              }
            }
          }
        }
      }
    }
  }
  strcpy((char *)&v59[2] + 1, "y3");
  HIDWORD(v59[2]) = 0;
  strcpy((char *)v59, "$Sec-WebSocket-K");
  __args[0].gap0 = 32;
  *(_WORD *)&__args[1].gap0 = *(_WORD *)result;
  *(_QWORD *)&__args[3].gap0 = v69;
  __args[11].gap0 = v70;
  *(_DWORD *)&__args[12].gap0 = v71;
  v64 = (void *)v72[0];
  BYTE1(v64) = 0;
  websocketpp::md5::md5_hash_string((__int64)v60, &__args[0].gap0);
  websocketpp::http::parser::parser::append_header(v23, (const std::string *)v59, (const std::string *)v60);
  if ( (v60[0] & 1) != 0 )
  {
    operator delete(*(void **)&v60[16]);
    if ( (__args[0].gap0 & 1) == 0 )
    {
LABEL_47:
      if ( (v59[0] & 1) == 0 )
        goto LABEL_49;
      goto LABEL_48;
    }
  }
  else if ( (__args[0].gap0 & 1) == 0 )
  {
    goto LABEL_47;
  }
  operator delete(v64);
  if ( (v59[0] & 1) != 0 )
LABEL_48:
    operator delete((void *)v59[2]);
LABEL_49:
  v59[1] = 0;
  v59[2] = 0;
  LOBYTE(v59[0]) = 14;
  strcpy((char *)v59 + 1, "Upgrade");
  strcpy(&v60[9], "t");
  v60[11] = 0;
  *(_DWORD *)&v60[12] = 0;
  *(_QWORD *)&v60[16] = 0;
  v60[0] = 18;
  strcpy(&v60[1], "WebSock");
  websocketpp::http::parser::parser::append_header(v23, (const std::string *)v59, (const std::string *)v60);
  if ( (v60[0] & 1) != 0 )
    operator delete(*(void **)&v60[16]);
  if ( (v59[0] & 1) != 0 )
    operator delete((void *)v59[2]);
  HIDWORD(v59[1]) = 0;
  v59[2] = 0;
  LOBYTE(v59[0]) = 20;
  strcpy((char *)v59 + 1, "Connection");
  *(_QWORD *)&v60[8] = 0;
  *(_QWORD *)&v60[16] = 0;
  v60[0] = 14;
  strcpy(&v60[1], "Upgrade");
  websocketpp::http::parser::parser::append_header(v23, (const std::string *)v59, (const std::string *)v60);
  if ( (v60[0] & 1) != 0 )
    operator delete(*(void **)&v60[16]);
  v67 = subprotocol;
  if ( (v59[0] & 1) != 0 )
    operator delete((void *)v59[2]);
  strcpy((char *)&v59[2] + 1, "igin");
  HIWORD(v59[2]) = 0;
  strcpy((char *)v59, "(Sec-WebSocket-O");
  v27 = (char *)v23 + 32;
  v28 = (char *)*((_QWORD *)v23 + 4);
  v29 = &_s;
  if ( v28 )
  {
    v30 = (const websocketpp::utility::ci_less *)v23 + 40;
    v31 = (char *)v23 + 32;
    do
    {
      v32 = websocketpp::utility::ci_less::operator()(v30, (const std::string *)(v28 + 32), (const std::string *)v59);
      if ( !v32 )
        v31 = v28;
      v28 = *(char **)&v28[8 * v32];
    }
    while ( v28 );
    if ( v31 == v27 )
    {
      v23 = v62;
    }
    else
    {
      v33 = websocketpp::utility::ci_less::operator()(v30, (const std::string *)v59, (const std::string *)(v31 + 32));
      v23 = v62;
      if ( !v33 )
        v29 = (__int128 *)(v31 + 56);
    }
  }
  v34 = *(unsigned __int8 *)v29;
  if ( (v34 & 1) != 0 )
  {
    if ( *((_QWORD *)v29 + 1) )
      goto LABEL_71;
  }
  else if ( v34 >> 1 )
  {
LABEL_71:
    v35 = 0;
    if ( (v59[0] & 1) == 0 )
      goto LABEL_73;
    goto LABEL_72;
  }
  v35 = (unsigned int)std::string::compare(v29, 0, -1, &uri_string, 0) == 0;
  if ( (v59[0] & 1) != 0 )
LABEL_72:
    operator delete((void *)v59[2]);
LABEL_73:
  if ( v35 )
  {
    strcpy((char *)&v59[2] + 1, "igin");
    HIWORD(v59[2]) = 0;
    strcpy((char *)v59, "(Sec-WebSocket-O");
    *(_OWORD *)&v60[8] = 0;
    v60[0] = 12;
    strcpy(&v60[1], "Origin");
    v36 = **(_QWORD **)v61;
    v37 = (const std::string *)&_s;
    if ( **(_QWORD **)v61 )
    {
      v38 = (const websocketpp::utility::ci_less *)(*(_QWORD *)v65 + 40LL);
      v39 = *(__int64 **)v61;
      do
      {
        v40 = websocketpp::utility::ci_less::operator()(v38, (const std::string *)(v36 + 32), (const std::string *)v60);
        if ( !v40 )
          v39 = (__int64 *)v36;
        v36 = *(_QWORD *)(v36 + 8LL * v40);
      }
      while ( v36 );
      if ( v39 != *(__int64 **)v61
        && !websocketpp::utility::ci_less::operator()(v38, (const std::string *)v60, (const std::string *)(v39 + 4)) )
      {
        v37 = (const std::string *)(v39 + 7);
      }
    }
    websocketpp::http::parser::parser::append_header(v62, (const std::string *)v59, v37);
    if ( (v60[0] & 1) != 0 )
      operator delete(*(void **)&v60[16]);
    if ( (v59[0] & 1) != 0 )
      operator delete((void *)v59[2]);
    v23 = v62;
  }
  strcpy((char *)v59, ",Sec-WebSocket-Location");
  v41 = *(_QWORD *)v27;
  v42 = &_s;
  if ( *(_QWORD *)v27 )
  {
    v43 = (const websocketpp::utility::ci_less *)v23 + 40;
    v44 = v27;
    do
    {
      v45 = websocketpp::utility::ci_less::operator()(v43, (const std::string *)(v41 + 32), (const std::string *)v59);
      if ( !v45 )
        v44 = (char *)v41;
      v41 = *(_QWORD *)(v41 + 8LL * v45);
    }
    while ( v41 );
    v46 = v67;
    if ( v44 != v27
      && !websocketpp::utility::ci_less::operator()(v43, (const std::string *)v59, (const std::string *)(v44 + 32)) )
    {
      v42 = (__int128 *)(v44 + 56);
    }
  }
  else
  {
    v46 = v67;
  }
  v47 = *(unsigned __int8 *)v42;
  if ( (v47 & 1) != 0 )
    v48 = *((_QWORD *)v42 + 1);
  else
    v48 = v47 >> 1;
  v49 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v62;
  if ( v48 )
  {
    v50 = 0;
    if ( (v59[0] & 1) == 0 )
      goto LABEL_105;
    goto LABEL_104;
  }
  v50 = (unsigned int)std::string::compare(v42, 0, -1, &uri_string, 0) == 0;
  if ( (v59[0] & 1) != 0 )
LABEL_104:
    operator delete((void *)v59[2]);
LABEL_105:
  if ( v50 )
  {
    (*((void (__fastcall **)(std::tuple<> *, websocketpp::processor::hybi00<websocketpp::config::asio_client> *, _QWORD))v66->_vptr$processor
     + 12))(
      __args,
      v66,
      *(_QWORD *)v65);
    strcpy((char *)v59, ",Sec-WebSocket-Location");
    websocketpp::uri::str((websocketpp::uri *)v60, *(unsigned __int8 **)&__args[0].gap0);
    websocketpp::http::parser::parser::append_header(
      (websocketpp::http::parser::parser *)v49,
      (const std::string *)v59,
      (const std::string *)v60);
    if ( (v60[0] & 1) != 0 )
      operator delete(*(void **)&v60[16]);
    if ( (v59[0] & 1) != 0 )
      operator delete((void *)v59[2]);
    v51 = *(std::__shared_weak_count **)&__args[8].gap0;
    if ( *(_QWORD *)&__args[8].gap0
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&__args[8].gap0 + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v51 + 16LL))(v51);
      std::__shared_weak_count::__release_weak(v51);
    }
  }
  v52 = *(unsigned __int8 *)v46;
  if ( (v52 & 1) != 0 )
  {
    if ( !*((_QWORD *)v46 + 1) )
    {
LABEL_117:
      if ( !(unsigned int)std::string::compare(v46, 0, -1, &uri_string, 0) )
        goto LABEL_120;
    }
  }
  else if ( !(v52 >> 1) )
  {
    goto LABEL_117;
  }
  strcpy((char *)v59, ",Sec-WebSocket-Protocol");
  *(_QWORD *)v60 = v59;
  v53 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          v49 + 1,
          (const std::string *)v59,
          &stru_5D7E80,
          (std::tuple<const std::string &> *)v60,
          __args);
  std::string::operator=((soap *)&v53.first.__ptr_[7], (int)v46, *(int *)&v53.second, v54, v55, v56);
  if ( (v59[0] & 1) != 0 )
    operator delete((void *)v59[2]);
LABEL_120:
  v57 = (const std::error_category *)std::system_category();
  v73.__val_ = 0;
  v73.__cat_ = v57;
  return v73;
}


// Address: 0x2677b50 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE24client_handshake_requestERNS_4http6parser7requestENSt3__110shared_ptrINS_3uriEEERKNS9_6vectorINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENSH_ISJ_EEEE
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::client_handshake_request(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        websocketpp::processor::hybi00<websocketpp::config::asio_client>::request_type *a2,
        websocketpp::uri_ptr a3,
        const std::vector<std::string> *a4)
{
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return 23;
}


// Address: 0x2677bb0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE34validate_server_handshake_responseERKNS_4http6parser7requestERNS6_8responseE
std::error_code __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::validate_server_handshake_response(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_client>::request_type *a2,
        websocketpp::processor::hybi00<websocketpp::config::asio_client>::response_type *a3)
{
  std::error_code result; // 0:eax.4,8:rdx.8

  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  result.__cat_ = (const std::error_category *)&qword_2B128C0;
  result.__val_ = 23;
  return result;
}


// Address: 0x2677c10 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE7get_rawERKNS_4http6parser8responseE
_OWORD *__fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::get_raw(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int64 *v4; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  bool v7; // al
  __int64 v8; // r14
  __int128 *v9; // r12
  __int64 v10; // r15
  const websocketpp::utility::ci_less *v11; // r13
  __int64 v12; // rbp
  bool v13; // al
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  char *v16; // r12
  __int64 v17; // rax
  _OWORD *v18; // rbp
  std::__shared_weak_count *v19; // rbx
  void *v21[4]; // [rsp+0h] [rbp-118h] BYREF
  void *v22[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-D8h]
  unsigned __int8 v24[16]; // [rsp+48h] [rbp-D0h] BYREF
  void *v25; // [rsp+58h] [rbp-C0h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > v26; // [rsp+60h] [rbp-B8h] BYREF
  char v27; // [rsp+80h] [rbp-98h]
  void *v28; // [rsp+90h] [rbp-88h]
  _BYTE v29[16]; // [rsp+B0h] [rbp-68h] BYREF
  void *v30; // [rsp+C0h] [rbp-58h]
  __int128 v31; // [rsp+C8h] [rbp-50h]
  std::__shared_weak_count *v32; // [rsp+D8h] [rbp-40h]
  __int64 v33; // [rsp+E0h] [rbp-38h]

  websocketpp::http::parser::parser::parser(
    (websocketpp::http::parser::parser *)v24,
    (const websocketpp::http::parser::parser *)a3);
  std::string::basic_string(v29, a3 + 104);
  v23 = a1;
  v31 = *(_OWORD *)(a3 + 128);
  v4 = *(volatile signed __int64 **)(a3 + 144);
  v32 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  v33 = *(_QWORD *)(a3 + 152);
  strcpy((char *)&v21[2] + 1, "y3");
  HIDWORD(v21[2]) = 0;
  strcpy((char *)v21, "$Sec-WebSocket-K");
  left = v26.__pair1_.__value_.__left_;
  if ( v26.__pair1_.__value_.__left_ )
  {
    p_pair1 = &v26.__pair1_;
    do
    {
      v7 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)&v26.__pair3_,
             (const std::string *)&left[1],
             (const std::string *)v21);
      if ( !v7 )
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_ + v7);
    }
    while ( left );
    if ( p_pair1 != &v26.__pair1_
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)&v26.__pair3_,
            (const std::string *)v21,
            (const std::string *)&p_pair1[4]) )
    {
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::erase(
        &v26,
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)p_pair1);
    }
  }
  if ( ((__int64)v21[0] & 1) != 0 )
    operator delete(v21[2]);
  websocketpp::http::parser::response::raw((websocketpp::http::parser::response *)v21, v24);
  strcpy((char *)&v22[2] + 1, "y3");
  HIDWORD(v22[2]) = 0;
  strcpy((char *)v22, "$Sec-WebSocket-K");
  v8 = *(_QWORD *)(a3 + 32);
  v9 = &_s;
  if ( v8 )
  {
    v10 = a3 + 32;
    v11 = (const websocketpp::utility::ci_less *)(a3 + 40);
    v12 = v10;
    do
    {
      v13 = websocketpp::utility::ci_less::operator()(v11, (const std::string *)(v8 + 32), (const std::string *)v22);
      if ( !v13 )
        v12 = v8;
      v8 = *(_QWORD *)(v8 + 8LL * v13);
    }
    while ( v8 );
    if ( v12 != v10
      && !websocketpp::utility::ci_less::operator()(v11, (const std::string *)v22, (const std::string *)(v12 + 32)) )
    {
      v9 = (__int128 *)(v12 + 56);
    }
  }
  v14 = *(unsigned __int8 *)v9;
  if ( (v14 & 1) != 0 )
  {
    v15 = *((_QWORD *)v9 + 1);
    v16 = (char *)*((_QWORD *)v9 + 2);
  }
  else
  {
    v16 = (char *)v9 + 1;
    v15 = v14 >> 1;
  }
  v17 = std::string::append(v21, v16, v15);
  v18 = (_OWORD *)v23;
  *(_QWORD *)(v23 + 16) = *(_QWORD *)(v17 + 16);
  *v18 = *(_OWORD *)v17;
  *(_OWORD *)v17 = 0;
  *(_QWORD *)(v17 + 16) = 0;
  if ( ((__int64)v22[0] & 1) != 0 )
    operator delete(v22[2]);
  if ( ((__int64)v21[0] & 1) != 0 )
    operator delete(v21[2]);
  v19 = v32;
  if ( !v32 || _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v29[0] & 1) == 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
  std::__shared_weak_count::__release_weak(v19);
  if ( (v29[0] & 1) != 0 )
LABEL_31:
    operator delete(v30);
LABEL_32:
  if ( (v27 & 1) != 0 )
    operator delete(v28);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v26,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v26.__pair1_.__value_.__left_);
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  return v18;
}


// Address: 0x2677fd0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE10get_originERKNS_4http6parser7requestE
const std::string *__fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::get_origin(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_client>::request_type *r)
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


// Address: 0x26780a0 | Name: _ZN11websocketpp9processor6hybi00INS_6config11asio_clientEE20extract_subprotocolsERKNS_4http6parser7requestERNSt3__16vectorINSA_12basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEENSF_ISH_EEEE
std::error_code __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::extract_subprotocols(
        websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi00<websocketpp::config::asio_client>::request_type *a2,
        std::vector<std::string> *a3)
{
  const std::error_category *v3; // rcx
  std::error_code result; // 0:eax.4,8:rdx.8

  v3 = (const std::error_category *)std::system_category();
  result.__val_ = 0;
  result.__cat_ = v3;
  return result;
}


// Address: 0x26780b0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE7get_uriERKNS_4http6parser7requestE
_QWORD *__fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::get_uri(
        _QWORD *a1,
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        _QWORD *request)
{
  _QWORD *v3; // r12
  char *v4; // r14
  __int128 *v5; // r13
  char *v6; // r12
  const websocketpp::utility::ci_less *v7; // rbx
  char *v8; // r15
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
  char *v20; // rbx
  const std::string *v21; // rcx
  char *v23; // rbx
  const std::string *v24; // r8
  __int128 v25; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  unsigned __int8 v27; // [rsp+20h] [rbp-78h] BYREF
  char v28; // [rsp+21h] [rbp-77h] BYREF
  __int64 v29; // [rsp+28h] [rbp-70h]
  void *v30; // [rsp+30h] [rbp-68h]
  _QWORD *v31; // [rsp+38h] [rbp-60h]
  const websocketpp::processor::hybi00<websocketpp::config::asio_client> *v32; // [rsp+40h] [rbp-58h]
  _QWORD *v33; // [rsp+48h] [rbp-50h]
  _BYTE v34[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v35; // [rsp+60h] [rbp-38h]

  v32 = this;
  v3 = a1;
  v25 = 0;
  ptr = 0;
  LOBYTE(v25) = 8;
  *(_DWORD *)((char *)&v25 + 1) = 1953722184;
  BYTE5(v25) = 0;
  v4 = (char *)request[4];
  v5 = &_s;
  v33 = request;
  if ( v4 )
  {
    v31 = a1;
    v6 = (char *)(request + 4);
    v7 = (const websocketpp::utility::ci_less *)(request + 5);
    v8 = (char *)(request + 4);
    do
    {
      v9 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)(v4 + 32), (const std::string *)&v25);
      if ( !v9 )
        v8 = v4;
      v4 = *(char **)&v4[8 * v9];
    }
    while ( v4 );
    if ( v8 == v6 )
    {
      v3 = v31;
    }
    else
    {
      v10 = websocketpp::utility::ci_less::operator()(v7, (const std::string *)&v25, (const std::string *)(v8 + 32));
      v3 = v31;
      if ( !v10 )
        v5 = (__int128 *)(v8 + 56);
    }
  }
  std::string::basic_string(&v27, v5);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  if ( (v27 & 1) != 0 )
  {
    v11 = (char *)v30;
    v12 = v29;
    if ( v29 <= 0 )
      goto LABEL_33;
  }
  else
  {
    v12 = (unsigned __int64)v27 >> 1;
    v11 = &v28;
    if ( !v12 )
    {
LABEL_33:
      v20 = (char *)operator new(0x68u);
      v21 = (const std::string *)(v33 + 18);
      *(_OWORD *)(v20 + 8) = 0;
      *(_QWORD *)v20 = off_29C2F58;
      websocketpp::uri::uri((websocketpp::uri *)(v20 + 24), v32->m_secure, (const std::string *)&v27, v21);
      *v3 = v20 + 24;
      v3[1] = v20;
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
  std::string::basic_string(&v25, &v27, 0, v17, &v27);
  std::string::basic_string(v34, &v27, v17 + 1, -1, &v27);
  v23 = (char *)operator new(0x68u);
  v24 = (const std::string *)(v33 + 18);
  *(_OWORD *)(v23 + 8) = 0;
  *(_QWORD *)v23 = off_29C2F58;
  websocketpp::uri::uri(
    (websocketpp::uri *)(v23 + 24),
    v32->m_secure,
    (const std::string *)&v25,
    (const std::string *)v34,
    v24);
  *v3 = v23 + 24;
  v3[1] = v23;
  if ( (v34[0] & 1) != 0 )
  {
    operator delete(v35);
    if ( (v25 & 1) != 0 )
      goto LABEL_41;
  }
  else if ( (v25 & 1) != 0 )
  {
LABEL_41:
    operator delete(ptr);
    if ( (v27 & 1) == 0 )
      return v3;
    goto LABEL_35;
  }
LABEL_34:
  if ( (v27 & 1) != 0 )
LABEL_35:
    operator delete(v30);
  return v3;
}


// Address: 0x2678400 | Name: _ZN11websocketpp9processor6hybi00INS_6config11asio_clientEE7consumeEPhmRNSt3__110error_codeE
size_t __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::consume(
        websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        uint8_t *buf,
        size_t len,
        std::error_code *ec)
{
  uint8_t *v6; // r15
  const std::error_category *v7; // rax
  size_t v8; // rbx
  websocketpp::processor::hybi00<websocketpp::config::asio_client>::state m_state; // eax
  websocketpp::processor::hybi00<websocketpp::config::asio_client>::message_ptr v10; // xmm0
  volatile signed __int64 *cntrl; // rbp
  std::__shared_weak_count *v12; // rbp
  websocketpp::processor::hybi00<websocketpp::config::asio_client>::state v13; // eax
  std::error_code *v14; // rax
  __int64 *v15; // rcx
  uint8_t *v16; // r12
  uint8_t *v17; // rbp
  size_t v18; // rcx
  _BYTE *v19; // r14
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *ptr; // rax
  char *v21; // r15
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rsi
  std::error_code *v25; // [rsp+0h] [rbp-68h]
  size_t v27; // [rsp+10h] [rbp-58h]
  uint8_t *v28; // [rsp+18h] [rbp-50h]
  std::__shared_weak_count *v29[2]; // [rsp+20h] [rbp-48h] BYREF

  v6 = buf;
  v7 = (const std::error_category *)std::system_category();
  ec->__val_ = 0;
  v25 = ec;
  ec->__cat_ = v7;
  if ( len )
  {
    v28 = &buf[len];
    v8 = 0;
    v27 = len;
    while ( 1 )
    {
      while ( 1 )
      {
        m_state = this->m_state;
        if ( m_state == websocketpp::processor::hybi00<websocketpp::config::asio_client>::state::PAYLOAD )
          break;
        if ( m_state )
          return v8;
        if ( v6[v8] == this->msg_hdr )
        {
          websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
            (__int64)v29,
            this->m_msg_manager.__ptr_,
            websocketpp::frame::opcode::value::text,
            1u);
          v10 = *(websocketpp::processor::hybi00<websocketpp::config::asio_client>::message_ptr *)v29;
          *(_OWORD *)v29 = 0;
          cntrl = (volatile signed __int64 *)this->m_msg_ptr.__cntrl_;
          this->m_msg_ptr = v10;
          if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
          }
          v12 = v29[1];
          if ( v29[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v29[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
            std::__shared_weak_count::__release_weak(v12);
          }
          ++v8;
          v13 = websocketpp::processor::hybi00<websocketpp::config::asio_client>::state::PAYLOAD;
          if ( this->m_msg_ptr.__ptr_ )
            goto LABEL_28;
          if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
          {
            qword_2B12898 = (__int64)off_29C2948;
            __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
            __cxa_guard_release(&byte_2B128A0);
          }
          v14 = v25;
          v25->__val_ = 8;
          v15 = &qword_2B12898;
        }
        else
        {
          if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
          {
            qword_2B128C0 = (__int64)off_29C3648;
            __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
            __cxa_guard_release(&byte_2B128C8);
          }
          v14 = v25;
          v25->__val_ = 3;
          v15 = &qword_2B128C0;
        }
        v14->__cat_ = (const std::error_category *)v15;
        v13 = websocketpp::processor::hybi00<websocketpp::config::asio_client>::state::FATAL_ERROR;
LABEL_28:
        this->m_state = v13;
        if ( v8 >= len )
          return v8;
      }
      v16 = &v6[v8];
      v17 = &v6[v8];
      if ( v8 != len )
      {
        v18 = len - v8;
        v17 = &v6[v8];
        while ( *v17 != this->msg_ftr )
        {
          ++v17;
          if ( !--v18 )
          {
            v17 = v28;
            break;
          }
        }
      }
      v19 = (_BYTE *)(v17 - v16);
      ptr = this->m_msg_ptr.__ptr_;
      v21 = (char *)ptr + 64;
      v22 = *((unsigned __int8 *)ptr + 64);
      if ( (v22 & 1) != 0 )
        v23 = *((_QWORD *)ptr + 9);
      else
        v23 = v22 >> 1;
      std::string::reserve((char *)ptr + 64, &v19[v23]);
      std::string::append(v21, v16, v17 - v16);
      v8 += (size_t)v19;
      if ( v17 != v28 )
      {
        ++v8;
        v13 = websocketpp::processor::hybi00<websocketpp::config::asio_client>::state::READY;
        len = v27;
        v6 = buf;
        goto LABEL_28;
      }
      len = v27;
      v6 = buf;
      if ( v8 >= v27 )
        return v8;
    }
  }
  return 0;
}


// Address: 0x26786e0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE5readyEv
bool __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::ready(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this)
{
  return this->m_state == websocketpp::processor::hybi00<websocketpp::config::asio_client>::state::READY;
}


// Address: 0x26786f0 | Name: _ZN11websocketpp9processor6hybi00INS_6config11asio_clientEE11get_messageEv
std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **__fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::get_message(
        std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type **a1,
        websocketpp::processor::hybi00<websocketpp::config::asio_client> *this)
{
  websocketpp::processor::hybi00<websocketpp::config::asio_client>::message_ptr *p_m_msg_ptr; // rax
  std::__shared_weak_count *cntrl; // rcx
  volatile signed __int64 *v4; // r15

  p_m_msg_ptr = &this->m_msg_ptr;
  *a1 = this->m_msg_ptr.__ptr_;
  cntrl = this->m_msg_ptr.__cntrl_;
  a1[1] = cntrl;
  if ( cntrl )
  {
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
    v4 = (volatile signed __int64 *)this->m_msg_ptr.__cntrl_;
    *p_m_msg_ptr = 0;
    if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
  }
  else
  {
    *p_m_msg_ptr = 0;
  }
  this->m_state = websocketpp::processor::hybi00<websocketpp::config::asio_client>::state::HEADER;
  return a1;
}


// Address: 0x2678770 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE9get_errorEv
bool __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::get_error(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this)
{
  return 0;
}


// Address: 0x2678790 | Name: _ZN11websocketpp9processor6hybi00INS_6config11asio_clientEE18prepare_data_frameENSt3__110shared_ptrINS_14message_buffer7messageINS7_5alloc15con_msg_managerEEEEESC_
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::prepare_data_frame(
        websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        websocketpp::processor::hybi00<websocketpp::config::asio_client>::message_ptr in,
        websocketpp::processor::hybi00<websocketpp::config::asio_client>::message_ptr out,
        const void *a4)
{
  __int64 v4; // r12
  std::__shared_weak_count *cntrl; // r15
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int8 *v9; // rcx
  std::__shared_weak_count *v10; // rax
  char v11; // al
  unsigned int v12; // ebp
  __int64 v13; // rbx
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  int v19; // r12d
  __int64 v20; // rdi
  __int128 v21; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = *(_QWORD *)in.__ptr_;
  if ( *(_QWORD *)in.__ptr_ && (cntrl = in.__cntrl_, (v7 = *(_QWORD *)in.__cntrl_) != 0) )
  {
    if ( *(_DWORD *)(v4 + 88) == 1 )
    {
      v8 = *(unsigned __int8 *)(v4 + 64);
      if ( (v8 & 1) != 0 )
      {
        v9 = *(unsigned __int8 **)(v4 + 80);
        v10 = *(std::__shared_weak_count **)(v4 + 72);
        if ( !v10 )
          goto LABEL_17;
      }
      else
      {
        v9 = (unsigned __int8 *)(v4 + 65);
        v10 = (std::__shared_weak_count *)(v8 >> 1);
        if ( !v10 )
        {
LABEL_17:
          v21 = 0;
          ptr = 0;
          LOBYTE(v21) = 2;
          *(_WORD *)((char *)&v21 + 1) = this->msg_hdr;
          std::string::operator=((soap *)(v7 + 16), (int)&v21, (int)in.__cntrl_, v9, (size_t)out.__cntrl_, a4);
          v19 = v4 + 64;
          if ( (v21 & 1) != 0 )
            operator delete(ptr);
          std::string::operator=((soap *)(*(_QWORD *)cntrl + 64LL), v19, v15, v16, v17, v18);
          v20 = *(_QWORD *)cntrl;
          v21 = 0;
          ptr = 0;
          LOBYTE(v21) = 2;
          *(_WORD *)((char *)&v21 + 1) = this->msg_ftr;
          std::string::append(v20 + 64, (char *)&v21 + 1, 1);
          if ( (v21 & 1) != 0 )
            operator delete(ptr);
          *(_BYTE *)(*(_QWORD *)cntrl + 92LL) = 1;
          v12 = 0;
          std::system_category();
          return v12;
        }
      }
      in.__cntrl_ = 0;
      v13 = 0;
      while ( 1 )
      {
        v13 = byte_5D7EB0[16 * v13 + 256 + byte_5D7EB0[v9[(unsigned __int64)in.__cntrl_]]];
        if ( v13 == 1 )
          break;
        if ( v10 == ++in.__cntrl_ )
        {
          if ( !(_BYTE)v13 )
            goto LABEL_17;
          break;
        }
      }
      v11 = byte_2B128C8;
      v12 = 5;
    }
    else
    {
      v11 = byte_2B128C8;
      v12 = 7;
    }
  }
  else
  {
    v11 = byte_2B128C8;
    v12 = 6;
  }
  if ( !v11 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return v12;
}


// Address: 0x2678990 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE12prepare_pingERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::prepare_ping(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        const std::string *a2,
        websocketpp::processor::hybi00<websocketpp::config::asio_client>::message_ptr a3)
{
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return 23;
}


// Address: 0x26789f0 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE12prepare_pongERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::prepare_pong(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        const std::string *a2,
        websocketpp::processor::hybi00<websocketpp::config::asio_client>::message_ptr a3)
{
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return 23;
}


// Address: 0x2678a50 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE13prepare_closeEtRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS5_10shared_ptrINS_14message_buffer7messageINSF_5alloc15con_msg_managerEEEEE
__int64 __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::prepare_close(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        websocketpp::close::status::value a2,
        const std::string *a3,
        websocketpp::processor::hybi00<websocketpp::config::asio_client>::message_ptr out)
{
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >::element_type *v4; // rbx
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  unsigned int v9; // ebp
  __int128 v11; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( *(_QWORD *)out.__ptr_ )
  {
    v4 = out.__ptr_;
    v11 = 0;
    ptr = 0;
    std::string::append(&v11, 1, 0xFFFFFFFFLL);
    std::string::append(&v11, 1, 0);
    std::string::operator=((soap *)(*(_QWORD *)v4 + 64LL), (int)&v11, v5, v6, v7, v8);
    *(_BYTE *)(*(_QWORD *)v4 + 92LL) = 1;
    std::system_category();
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    return 0;
  }
  else
  {
    v9 = 6;
    if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
    {
      qword_2B128C0 = (__int64)off_29C3648;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
      __cxa_guard_release(&byte_2B128C8);
    }
  }
  return v9;
}


// Address: 0x2678b50 | Name: _ZNK11websocketpp9processor6hybi00INS_6config11asio_clientEE17decode_client_keyERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPc
void __fastcall websocketpp::processor::hybi00<websocketpp::config::asio_client>::decode_client_key(
        const websocketpp::processor::hybi00<websocketpp::config::asio_client> *this,
        const std::string *key,
        char *result)
{
  const char *v5; // r15
  unsigned __int8 v6; // cl
  unsigned __int64 v7; // rdx
  bool v8; // al
  unsigned __int64 v9; // rsi
  unsigned int v10; // r13d
  unsigned __int64 v11; // r14
  char *v12; // rdx
  char v13; // al
  unsigned __int64 v14; // rdx
  unsigned __int32 v15; // ebx
  unsigned int v16; // eax
  __int128 v17; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char *v19; // [rsp+20h] [rbp-38h]

  v5 = (char *)&v17 + 1;
  v17 = 0;
  ptr = 0;
  v6 = *(_BYTE *)key;
  v7 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  v8 = (*(_BYTE *)key & 1) == 0;
  v9 = *((_QWORD *)key + 1);
  if ( (v6 & 1) != 0 )
    v7 = v9;
  if ( v7 )
  {
    v19 = result;
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = (char *)key + 1;
      if ( !v8 )
        v12 = (char *)*((_QWORD *)key + 2);
      v13 = v12[v11];
      if ( v13 == 32 )
      {
        ++v10;
      }
      else if ( (unsigned __int8)(v13 - 48) <= 9u )
      {
        std::string::push_back(&v17, (unsigned int)v13);
        v6 = *(_BYTE *)key;
        v9 = *((_QWORD *)key + 1);
      }
      ++v11;
      v8 = (v6 & 1) == 0;
      v14 = v6 >> 1;
      if ( (v6 & 1) != 0 )
        v14 = v9;
    }
    while ( v11 < v14 );
    if ( (v17 & 1) != 0 )
      v5 = (const char *)ptr;
    result = v19;
  }
  else
  {
    v10 = 0;
  }
  v15 = 0;
  v16 = strtoul(v5, 0, 10);
  if ( v10 && v16 )
    v15 = _byteswap_ulong(v16 / v10);
  *(_DWORD *)result = v15;
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
}


