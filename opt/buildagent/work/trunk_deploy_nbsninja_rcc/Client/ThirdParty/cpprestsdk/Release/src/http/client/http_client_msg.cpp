// Address: 0x25aede0 | Name: _ZNK3web4http7details13_http_request12relative_uriEv
web::http::details::_http_request *__fastcall web::http::details::_http_request::relative_uri(
        web::http::details::_http_request *this,
        __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  unsigned __int8 v4; // al
  char v5; // cl
  char *v6; // r13
  char *v8; // r15
  signed __int64 v9; // rbx
  signed __int64 v10; // rdx
  char *v11; // r14
  int v12; // r12d
  char *v13; // rbp
  size_t v14; // rdx
  char *v15; // rax
  char *v16; // rbp
  web::http::http_exception *exception; // r14
  __int64 v18; // rax
  web::uri *v19; // rbx
  unsigned __int8 v20; // [rsp+0h] [rbp-138h] BYREF
  char v21; // [rsp+1h] [rbp-137h] BYREF
  signed __int64 v22; // [rsp+8h] [rbp-130h]
  void *s; // [rsp+10h] [rbp-128h]
  unsigned __int8 v24; // [rsp+18h] [rbp-120h] BYREF
  char v25; // [rsp+19h] [rbp-11Fh] BYREF
  size_t n; // [rsp+20h] [rbp-118h]
  void *s2; // [rsp+28h] [rbp-110h]
  web::uri *v28; // [rsp+30h] [rbp-108h]
  _BYTE v29[16]; // [rsp+38h] [rbp-100h] BYREF
  void *v30; // [rsp+48h] [rbp-F0h]
  __int128 v31; // [rsp+50h] [rbp-E8h] BYREF
  void *ptr; // [rsp+60h] [rbp-D8h]
  char v33; // [rsp+68h] [rbp-D0h]
  void *v34; // [rsp+78h] [rbp-C0h]
  char v35; // [rsp+80h] [rbp-B8h]
  void *v36; // [rsp+90h] [rbp-A8h]
  char v37; // [rsp+98h] [rbp-A0h]
  void *v38; // [rsp+A8h] [rbp-90h]
  char v39; // [rsp+B0h] [rbp-88h]
  void *v40; // [rsp+C0h] [rbp-78h]
  char v41; // [rsp+C8h] [rbp-70h]
  void *v42; // [rsp+D8h] [rbp-60h]
  char v43; // [rsp+E0h] [rbp-58h]
  void *v44; // [rsp+F0h] [rbp-48h]

  v2 = *(unsigned __int8 *)(a2 + 504);
  if ( (v2 & 1) == 0 )
  {
    if ( v2 >> 1 )
      goto LABEL_3;
LABEL_23:
    web::uri::resource(this);
    return this;
  }
  if ( !*(_QWORD *)(a2 + 512) )
    goto LABEL_23;
LABEL_3:
  if ( (v2 & 1) != 0 )
    v3 = *(_QWORD *)(a2 + 512);
  else
    v3 = (unsigned __int8)v2 >> 1;
  if ( v3 == 1 && !(unsigned int)std::string::compare(a2 + 504, 0, -1, "/", 1) )
    goto LABEL_23;
  web::uri::decode(&v24, a2 + 504);
  web::uri::resource((web::uri *)&v31);
  std::string::basic_string(v29, &v31);
  web::uri::decode(&v20, v29);
  if ( (v29[0] & 1) != 0 )
  {
    operator delete(v30);
    if ( (v43 & 1) == 0 )
    {
LABEL_12:
      if ( (v41 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_26;
    }
  }
  else if ( (v43 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v44);
  if ( (v41 & 1) == 0 )
  {
LABEL_13:
    if ( (v39 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v42);
  if ( (v39 & 1) == 0 )
  {
LABEL_14:
    if ( (v37 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v40);
  if ( (v37 & 1) == 0 )
  {
LABEL_15:
    if ( (v35 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v38);
  if ( (v35 & 1) == 0 )
  {
LABEL_16:
    if ( (v33 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_17:
    if ( (v31 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_18;
  }
LABEL_30:
  operator delete(v34);
  if ( (v31 & 1) != 0 )
LABEL_18:
    operator delete(ptr);
LABEL_19:
  v4 = v20;
  v5 = v20 & 1;
  if ( (v20 & 1) != 0 )
  {
    if ( v22 )
      goto LABEL_21;
LABEL_33:
    std::string::assign(&v20, "/");
    v4 = v20;
    v5 = v20 & 1;
    if ( (v20 & 1) != 0 )
      goto LABEL_22;
    goto LABEL_34;
  }
  if ( !((unsigned __int64)v20 >> 1) )
    goto LABEL_33;
LABEL_21:
  if ( v5 )
  {
LABEL_22:
    v6 = (char *)s;
    goto LABEL_35;
  }
LABEL_34:
  v6 = &v21;
LABEL_35:
  v28 = this;
  if ( (v24 & 1) != 0 )
  {
    v8 = (char *)s2;
    v9 = n;
    if ( !n )
      goto LABEL_51;
  }
  else
  {
    v9 = (unsigned __int64)v24 >> 1;
    v8 = &v25;
    if ( !v9 )
      goto LABEL_51;
  }
  if ( v5 )
  {
    v10 = v22;
    if ( v22 < v9 )
      goto LABEL_48;
  }
  else
  {
    v10 = v4 >> 1;
    if ( v10 < v9 )
      goto LABEL_48;
  }
  v11 = &v6[v10];
  v12 = (unsigned __int8)*v8;
  v13 = v6;
  while ( 1 )
  {
    v14 = v10 - v9 + 1;
    if ( !v14 )
      goto LABEL_48;
    v15 = (char *)memchr(v13, v12, v14);
    if ( !v15 )
      goto LABEL_48;
    v16 = v15;
    if ( !memcmp(v15, v8, v9) )
      break;
    v13 = v16 + 1;
    v10 = v11 - v13;
    if ( v11 - v13 < v9 )
      goto LABEL_48;
  }
  if ( v16 == v11 || v16 != v6 )
  {
LABEL_48:
    exception = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
    v31 = 0;
    ptr = 0;
    ptr = operator new(0x40u);
    v31 = xmmword_3EA820;
    strcpy((char *)ptr, "Error: request was not prefixed with listener uri");
    web::http::http_exception::http_exception(exception, (const utility::string_t *)&v31);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::http::http_exception,
      (void (*)(void *))web::http::http_exception::~http_exception);
  }
LABEL_51:
  v18 = std::string::erase(&v20, 0, v9);
  web::uri::encode_uri(&v31, v18, 5);
  v19 = v28;
  web::uri::uri(v28, (const utility::string_t *)&v31);
  if ( (v31 & 1) == 0 )
  {
    if ( (v20 & 1) == 0 )
      goto LABEL_53;
LABEL_57:
    operator delete(s);
    if ( (v24 & 1) == 0 )
      return v19;
    goto LABEL_54;
  }
  operator delete(ptr);
  if ( (v20 & 1) != 0 )
    goto LABEL_57;
LABEL_53:
  if ( (v24 & 1) != 0 )
LABEL_54:
    operator delete(s2);
  return v19;
}


// Address: 0x25af3e0 | Name: _ZNK3web4http7details13_http_request12absolute_uriEv
web::http::details::_http_request *__fastcall web::http::details::_http_request::absolute_uri(
        web::http::details::_http_request *this,
        __int64 a2)
{
  unsigned __int64 v2; // rax
  _BYTE v4[16]; // [rsp+8h] [rbp-B0h] BYREF
  void *v5; // [rsp+18h] [rbp-A0h]
  char v6; // [rsp+20h] [rbp-98h]
  void *v7; // [rsp+30h] [rbp-88h]
  char v8; // [rsp+38h] [rbp-80h]
  void *v9; // [rsp+48h] [rbp-70h]
  char v10; // [rsp+50h] [rbp-68h]
  void *v11; // [rsp+60h] [rbp-58h]
  char v12; // [rsp+68h] [rbp-50h]
  void *v13; // [rsp+78h] [rbp-40h]
  char v14; // [rsp+80h] [rbp-38h]
  void *ptr; // [rsp+90h] [rbp-28h]

  v2 = *(unsigned __int8 *)(a2 + 152);
  if ( (v2 & 1) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 160) )
      goto LABEL_17;
  }
  else if ( !(v2 >> 1) )
  {
    goto LABEL_17;
  }
  if ( (v2 & 1) == 0 )
  {
    if ( (unsigned __int8)v2 >> 1 != 1 )
      goto LABEL_10;
LABEL_9:
    if ( (unsigned int)std::string::compare(a2 + 152, 0, -1, "/", 1) )
      goto LABEL_10;
LABEL_17:
    std::string::basic_string(this, a2 + 328);
    web::details::uri_components::uri_components(
      (web::http::details::_http_request *)((char *)this + 24),
      (const web::details::uri_components *)(a2 + 352));
    return this;
  }
  if ( *(_QWORD *)(a2 + 160) == 1 )
    goto LABEL_9;
LABEL_10:
  web::details::uri_components::uri_components(
    (web::details::uri_components *)v4,
    (const web::details::uri_components *)(a2 + 176));
  web::uri_builder::append((web::uri_builder *)v4, (const web::uri *)(a2 + 328));
  web::uri_builder::to_uri(this);
  if ( (v14 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v12 & 1) == 0 )
    {
LABEL_12:
      if ( (v10 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_20;
    }
  }
  else if ( (v12 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v13);
  if ( (v10 & 1) == 0 )
  {
LABEL_13:
    if ( (v8 & 1) == 0 )
      goto LABEL_14;
LABEL_21:
    operator delete(v9);
    if ( (v6 & 1) == 0 )
    {
LABEL_15:
      if ( (v4[0] & 1) == 0 )
        return this;
      goto LABEL_23;
    }
    goto LABEL_22;
  }
LABEL_20:
  operator delete(v11);
  if ( (v8 & 1) != 0 )
    goto LABEL_21;
LABEL_14:
  if ( (v6 & 1) == 0 )
    goto LABEL_15;
LABEL_22:
  operator delete(v7);
  if ( (v4[0] & 1) != 0 )
LABEL_23:
    operator delete(v5);
  return this;
}


// Address: 0x25af620 | Name: _ZN3web4http7details13_http_request15set_request_uriERKNS_3uriE
void __fastcall web::http::details::_http_request::set_request_uri(
        web::http::details::_http_request *this,
        const web::uri *relative)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  int v22; // edx
  void *v23; // rcx
  size_t v24; // r8
  const void *v25; // r9
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9

  if ( (web::http::details::_http_request *)((char *)this + 328) != relative )
  {
    std::string::operator=((soap *)((char *)this + 328), (int)relative, v2, v3, v4, v5);
    std::string::operator=((soap *)((char *)this + 352), (_DWORD)relative + 24, v6, v7, v8, v9);
    std::string::operator=((soap *)((char *)this + 376), (_DWORD)relative + 48, v10, v11, v12, v13);
    std::string::operator=((soap *)((char *)this + 400), (_DWORD)relative + 72, v14, v15, v16, v17);
    std::string::operator=((soap *)((char *)this + 424), (_DWORD)relative + 96, v18, v19, v20, v21);
    std::string::operator=((soap *)((char *)this + 448), (_DWORD)relative + 120, v22, v23, v24, v25);
    std::string::operator=((soap *)((char *)this + 472), (_DWORD)relative + 144, v26, v27, v28, v29);
    *((_DWORD *)this + 124) = *((_DWORD *)relative + 42);
  }
}


// Address: 0x25af6c0 | Name: _ZNK3web4http7details13_http_request9to_stringEv
web::http::details::_http_request *__fastcall web::http::details::_http_request::to_string(
        web::http::details::_http_request *this,
        __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  const std::locale *v6; // rbp
  const std::locale *locale; // rbp
  const std::locale *v8; // rbp
  unsigned __int64 v9; // rdx
  const char *v10; // rsi
  size_t v11; // rdx
  std::ostream *v12; // rax
  std::ostream *v13; // r13
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int8 v16; // cl
  std::__shared_weak_count *cntrl; // rdi
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *v18; // rax
  const char *v19; // rsi
  size_t v20; // rdx
  std::ostream *v21; // rax
  std::__shared_weak_count *v22; // rsi
  size_t v23; // rdx
  web::http::details::http_msg_base __len; // [rsp+0h] [rbp-168h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v29[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v29, &__len.m_headers.m_headers.__tree_.__pair3_);
  v29[17] = 0;
  v30 = -1;
  __len.m_headers.m_headers.__tree_.__pair1_.__value_.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&off_2876AC8;
  v29[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&__len.m_headers.m_headers.__tree_.__pair3_);
  __len.m_headers.m_headers.__tree_.__pair3_.__value_ = (unsigned __int64)&off_28753A8;
  *(_OWORD *)ptr = 0;
  v26 = 0;
  v28 = 16;
  v4 = (__int64)*(&off_2876AC8 - 3);
  v5 = std::locale::classic((std::locale *)&__len.m_headers.m_headers.__tree_.__pair3_);
  v6 = (const std::locale *)((char *)&__len.m_headers.m_headers.__tree_.__pair1_ + v4);
  std::ios_base::getloc((std::ios_base *)&__len.m_outStream.m_helper.__cntrl_);
  std::ios_base::imbue((std::ios_base *)&__len, v6);
  std::locale::~locale((std::locale *)&__len);
  locale = (const std::locale *)v6[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v5);
    v8 = locale + 1;
    std::locale::locale((std::locale *)&__len.m_headers, v8);
    std::locale::operator=(v8, v5);
    std::locale::~locale((std::locale *)&__len.m_headers);
  }
  std::locale::~locale((std::locale *)&__len.m_outStream.m_helper.__cntrl_);
  v9 = *(unsigned __int8 *)(a2 + 104);
  if ( (v9 & 1) != 0 )
  {
    v10 = *(const char **)(a2 + 120);
    v11 = *(_QWORD *)(a2 + 112);
  }
  else
  {
    v10 = (const char *)(a2 + 105);
    v11 = v9 >> 1;
  }
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(
          (std::ostream *)&__len.m_headers.m_headers.__tree_.__pair1_,
          v10,
          v11);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, " ", 1u);
  v14 = *(unsigned __int8 *)(a2 + 328);
  if ( (v14 & 1) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 336) )
      goto LABEL_16;
  }
  else if ( !(v14 >> 1) )
  {
    goto LABEL_16;
  }
  if ( (v14 & 1) != 0 )
    v15 = *(_QWORD *)(a2 + 336);
  else
    v15 = (unsigned __int8)v14 >> 1;
  if ( v15 != 1 || (unsigned int)std::string::compare(a2 + 328, 0, -1, "/", 1) )
  {
    std::string::basic_string(&__len, a2 + 328);
    v16 = (unsigned __int8)__len._vptr$http_msg_base;
    cntrl = __len.m_inStream.m_helper.__cntrl_;
    v18 = __len.m_inStream.m_helper.__ptr_;
    v19 = (char *)&__len._vptr$http_msg_base + 1;
    goto LABEL_17;
  }
LABEL_16:
  memset(&__len, 0, 24);
  LOWORD(__len._vptr$http_msg_base) = 12034;
  v19 = (char *)&__len._vptr$http_msg_base + 1;
  BYTE2(__len._vptr$http_msg_base) = 0;
  v16 = 2;
  v18 = 0;
  cntrl = 0;
LABEL_17:
  v20 = v16 >> 1;
  if ( (v16 & 1) != 0 )
  {
    v19 = (const char *)cntrl;
    v20 = (size_t)v18;
  }
  v21 = std::__put_character_sequence<char,std::char_traits<char>>(v13, v19, v20);
  std::__put_character_sequence<char,std::char_traits<char>>(v21, " HTTP/1.1\r\n", 0xBu);
  if ( ((__int64)__len._vptr$http_msg_base & 1) != 0 )
    operator delete(__len.m_inStream.m_helper.__cntrl_);
  web::http::details::http_msg_base::to_string(&__len);
  if ( ((__int64)__len._vptr$http_msg_base & 1) != 0 )
  {
    v22 = __len.m_inStream.m_helper.__cntrl_;
    v23 = (size_t)__len.m_inStream.m_helper.__ptr_;
  }
  else
  {
    v23 = (unsigned __int64)LOBYTE(__len._vptr$http_msg_base) >> 1;
    v22 = (std::__shared_weak_count *)((char *)&__len._vptr$http_msg_base + 1);
  }
  std::__put_character_sequence<char,std::char_traits<char>>(
    (std::ostream *)&__len.m_headers.m_headers.__tree_.__pair1_,
    (const char *)v22,
    v23);
  if ( ((__int64)__len._vptr$http_msg_base & 1) != 0 )
    operator delete(__len.m_inStream.m_helper.__cntrl_);
  std::stringbuf::str((__int64)this, (__int64)&__len.m_headers.m_headers.__tree_.__pair3_);
  __len.m_headers.m_headers.__tree_.__pair1_.__value_.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&off_2876AC8;
  v29[0] = off_2876AF0;
  __len.m_headers.m_headers.__tree_.__pair3_.__value_ = (unsigned __int64)&off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&__len.m_headers.m_headers.__tree_.__pair1_, data);
  std::ios::~ios();
  return this;
}


// Address: 0x25afa80 | Name: _ZNK3web4http7details14_http_response9to_stringEv
web::http::details::_http_response *__fastcall web::http::details::_http_response::to_string(
        web::http::details::_http_response *this,
        __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  const std::locale *v4; // rbp
  const std::locale *locale; // rbp
  const std::locale *v6; // rbp
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  const char *v10; // rsi
  size_t v11; // rdx
  std::ostream *v12; // rax
  std::__shared_weak_count *cntrl; // rsi
  size_t ptr; // rdx
  char __str[16]; // [rsp+0h] [rbp-188h] BYREF
  void *left; // [rsp+10h] [rbp-178h]
  __int64 v18; // [rsp+20h] [rbp-168h]
  web::http::details::http_msg_base v19; // [rsp+28h] [rbp-160h] BYREF
  __int128 v20; // [rsp+90h] [rbp-F8h]
  void *v21[2]; // [rsp+A0h] [rbp-E8h]
  int v22; // [rsp+B0h] [rbp-D8h]
  _QWORD v23[18]; // [rsp+B8h] [rbp-D0h] BYREF
  int v24; // [rsp+148h] [rbp-40h]
  std::locale v25; // [rsp+150h] [rbp-38h] BYREF

  v18 = a2;
  std::string::basic_string(__str, a2 + 104);
  if ( (__str[0] & 1) != 0 )
  {
    if ( *(_QWORD *)&__str[8] )
      goto LABEL_9;
  }
  else if ( (unsigned __int64)(unsigned __int8)__str[0] >> 1 )
  {
    goto LABEL_9;
  }
  web::http::details::get_default_reason_phrase(
    (web::http::details *)&v19.m_outStream.m_helper.__cntrl_,
    *(_WORD *)(v18 + 96));
  if ( (__str[0] & 1) != 0 )
  {
    *(_BYTE *)left = 0;
    *(_QWORD *)&__str[8] = 0;
  }
  else
  {
    *(_WORD *)__str = 0;
  }
  std::string::reserve(__str, 0);
  left = v19.m_headers.m_headers.__tree_.__pair1_.__value_.__left_;
  *(_OWORD *)__str = *(_OWORD *)&v19.m_outStream.m_helper.__cntrl_;
LABEL_9:
  v19.m_outStream.m_helper.__cntrl_ = (std::__shared_weak_count *)&off_2876B38;
  v23[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v23, &v19.m_headers);
  v23[17] = 0;
  v24 = -1;
  v19.m_outStream.m_helper.__cntrl_ = (std::__shared_weak_count *)&off_2876AC8;
  v23[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v19.m_headers);
  v19.m_headers.m_headers.__tree_.__begin_node_ = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer)&off_28753A8;
  *(_OWORD *)v21 = 0;
  v20 = 0;
  v22 = 16;
  v2 = *((_QWORD *)v19.m_outStream.m_helper.__cntrl_ - 3);
  v3 = std::locale::classic((std::locale *)&v19.m_headers);
  v4 = (const std::locale *)((char *)&v19.m_outStream.m_helper.__cntrl_ + v2);
  std::ios_base::getloc((std::ios_base *)&v19.m_outStream);
  std::ios_base::imbue((std::ios_base *)&v19, v4);
  std::locale::~locale((std::locale *)&v19);
  locale = (const std::locale *)v4[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v3);
    v6 = locale + 1;
    std::locale::locale(&v25, v6);
    std::locale::operator=(v6, v3);
    std::locale::~locale(&v25);
  }
  std::locale::~locale((std::locale *)&v19.m_outStream);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(
         (std::ostream *)&v19.m_outStream.m_helper.__cntrl_,
         "HTTP/1.1 ",
         9u);
  v8 = (std::ostream *)std::ostream::operator<<(v7, *(unsigned __int16 *)(v18 + 96));
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " ", 1u);
  if ( (__str[0] & 1) != 0 )
  {
    v10 = (const char *)left;
    v11 = *(_QWORD *)&__str[8];
  }
  else
  {
    v11 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    v10 = &__str[1];
  }
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  std::__put_character_sequence<char,std::char_traits<char>>(v12, "\r\n", 2u);
  web::http::details::http_msg_base::to_string(&v19);
  if ( ((__int64)v19._vptr$http_msg_base & 1) != 0 )
  {
    cntrl = v19.m_inStream.m_helper.__cntrl_;
    ptr = (size_t)v19.m_inStream.m_helper.__ptr_;
  }
  else
  {
    ptr = (unsigned __int64)LOBYTE(v19._vptr$http_msg_base) >> 1;
    cntrl = (std::__shared_weak_count *)((char *)&v19._vptr$http_msg_base + 1);
  }
  std::__put_character_sequence<char,std::char_traits<char>>(
    (std::ostream *)&v19.m_outStream.m_helper.__cntrl_,
    (const char *)cntrl,
    ptr);
  if ( ((__int64)v19._vptr$http_msg_base & 1) != 0 )
    operator delete(v19.m_inStream.m_helper.__cntrl_);
  std::stringbuf::str((__int64)this, (__int64)&v19.m_headers);
  v19.m_outStream.m_helper.__cntrl_ = (std::__shared_weak_count *)&off_2876AC8;
  v23[0] = off_2876AF0;
  v19.m_headers.m_headers.__tree_.__begin_node_ = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer)&off_28753A8;
  if ( (v20 & 1) != 0 )
    operator delete(v21[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v19.m_outStream.m_helper.__cntrl_, data);
  std::ios::~ios();
  if ( (__str[0] & 1) != 0 )
    operator delete(left);
  return this;
}


// Address: 0x25afe40 | Name: _ZN3web4http6client11http_client7requestENS0_12http_requestERKN4pplx18cancellation_tokenE
web::http::client::http_client *__fastcall web::http::client::http_client::request(
        web::http::client::http_client *this,
        web::http::http_request request,
        const pplx::cancellation_token *token)
{
  std::__shared_weak_count *cntrl; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *> *v5; // rbx
  const web::uri *v6; // rax
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  __int64 v11; // r14
  __int64 v12; // rbp
  const web::uri *v13; // rbx
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  int v22; // edx
  void *v23; // rcx
  size_t v24; // r8
  const void *v25; // r9
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  int v30; // edx
  void *v31; // rcx
  size_t v32; // r8
  const void *v33; // r9
  int v34; // edx
  void *v35; // rcx
  size_t v36; // r8
  const void *v37; // r9
  __int64 v38; // rax
  pplx::cancellation_token *v39; // rbx
  volatile signed __int64 *M_Impl; // rdi
  pplx::cancellation_token::_ImplType v41; // rax
  web::http::client::http_client *v42; // rbp
  unsigned __int64 v43; // rsi
  volatile signed __int64 *v44; // rax
  pplx::task<web::http::http_response> v45; // rax
  std::__shared_weak_count *v46; // rbx
  __int64 requesta; // [rsp+8h] [rbp-40h] BYREF
  std::__shared_weak_count *v50; // [rsp+10h] [rbp-38h]

  cntrl = request._m_impl.__cntrl_;
  v5 = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)request._m_impl.__cntrl_;
  if ( std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
         (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(*(_QWORD *)request._m_impl.__cntrl_ + 40LL),
         (const std::string *)&xmmword_2B12370).__ptr_ == &v5[6] )
    web::http::http_headers::add<char [17]>(
      (web::http::http_headers *)(*(_QWORD *)cntrl + 40LL),
      &xmmword_2B12370,
      (const char (*)[17])"cpprestsdk/2.8.0");
  v6 = web::http::client::http_client::base_uri((const web::http::client::http_client *)request._m_impl.__ptr_);
  v11 = *(_QWORD *)cntrl;
  v12 = *(_QWORD *)cntrl + 152LL;
  if ( (const web::uri *)v12 != v6 )
  {
    v13 = v6;
    std::string::operator=((soap *)(*(_QWORD *)cntrl + 152LL), (int)v6, v7, v8, v9, v10);
    if ( (const web::uri *)v12 != v13 )
    {
      std::string::operator=((soap *)(v11 + 176), (_DWORD)v13 + 24, v14, v15, v16, v17);
      std::string::operator=((soap *)(v11 + 200), (_DWORD)v13 + 48, v18, v19, v20, v21);
      std::string::operator=((soap *)(v11 + 224), (_DWORD)v13 + 72, v22, v23, v24, v25);
      std::string::operator=((soap *)(v11 + 248), (_DWORD)v13 + 96, v26, v27, v28, v29);
      std::string::operator=((soap *)(v11 + 272), (_DWORD)v13 + 120, v30, v31, v32, v33);
      std::string::operator=((soap *)(v11 + 296), (_DWORD)v13 + 144, v34, v35, v36, v37);
      *(_DWORD *)(v11 + 320) = *((_DWORD *)v13 + 42);
    }
  }
  v38 = *(_QWORD *)cntrl;
  v39 = (pplx::cancellation_token *)(*(_QWORD *)cntrl + 144LL);
  if ( v39 == token )
  {
    v42 = this;
  }
  else
  {
    M_Impl = (volatile signed __int64 *)v39->_M_Impl;
    if ( v39->_M_Impl && !_InterlockedSub64(M_Impl + 1, 1u) )
      (*(void (__fastcall **)(volatile signed __int64 *))(*M_Impl + 16))(M_Impl);
    v39->_M_Impl = 0;
    v41 = token->_M_Impl;
    v42 = this;
    if ( token->_M_Impl )
      _InterlockedAdd64(&v41->_M_refCount.__a_, 1u);
    v39->_M_Impl = v41;
    v38 = *(_QWORD *)cntrl;
  }
  v43 = *(_QWORD *)request._m_impl.__ptr_;
  requesta = v38;
  v44 = (volatile signed __int64 *)*((_QWORD *)cntrl + 1);
  v50 = (std::__shared_weak_count *)v44;
  if ( v44 )
    _InterlockedAdd64(v44 + 1, 1u);
  v45 = web::http::http_pipeline::propagate(
          (web::http::http_pipeline *)v42,
          (web::http::http_request)__PAIR128__(&requesta, v43));
  v46 = v50;
  if ( v50 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v50 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int64, std::__shared_weak_count *))(*(_QWORD *)v46 + 16LL))(
      v46,
      v43,
      v45._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v46);
  }
  return v42;
}


// Address: 0x25b0890 | Name: _GLOBAL__sub_I_http_client_msg.cpp
void __cdecl GLOBAL__sub_I_http_client_msg_cpp()
{
  qword_2B116D0 = (__int64)boost::system::generic_category();
  qword_2B116D8 = (__int64)boost::system::generic_category();
  qword_2B116E0 = (__int64)boost::system::system_category();
  qword_2B116E8 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


