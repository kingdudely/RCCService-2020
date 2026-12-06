// Address: 0x261f760 | Name: _ZN11websocketpp4http6parser7request10set_methodERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall websocketpp::http::parser::request::set_method(
        websocketpp::http::parser::request *this,
        const std::string *method)
{
  unsigned __int64 v2; // rcx
  const void *v3; // r9
  unsigned __int64 v4; // rbx
  char *v5; // r8
  unsigned __int64 v6; // rbx
  char *v7; // rdx
  unsigned __int64 v8; // rax
  websocketpp::http::exception *exception; // rbx
  char v10[32]; // [rsp+0h] [rbp-78h] BYREF
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  void *v14; // [rsp+50h] [rbp-28h]

  v4 = *(unsigned __int8 *)method;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)method + 2);
    v6 = *((_QWORD *)method + 1);
  }
  else
  {
    v5 = (char *)method + 1;
    v6 = v4 >> 1;
  }
  v7 = v5;
  if ( v6 )
  {
    v8 = v6;
    v7 = v5;
    while ( 1 )
    {
      v2 = (unsigned __int8)*v7;
      if ( !byte_5D8040[v2] )
        break;
      ++v7;
      if ( !--v8 )
        goto LABEL_10;
    }
  }
  v5 += v6;
  if ( v7 != v5 )
  {
    exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    v10[23] = 0;
    strcpy(v10, "*Invalid method token.");
    v13 = 0;
    v14 = 0;
    v11 = 0;
    ptr = 0;
    websocketpp::http::exception::exception(
      exception,
      (const std::string *)v10,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v13,
      (const std::string *)&v11);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
LABEL_10:
  std::string::operator=((soap *)((char *)this + 120), (int)method, (int)v7, (void *)v2, (size_t)v5, v3);
}


// Address: 0x26289c0 | Name: _ZNK11websocketpp4http6parser7request3rawEv
websocketpp::http::parser::request *__fastcall websocketpp::http::parser::request::raw(
        websocketpp::http::parser::request *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v3; // rdx
  const char *v4; // rsi
  size_t v5; // rdx
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  unsigned __int64 v8; // rdx
  const char *v9; // rsi
  size_t v10; // rdx
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  unsigned __int64 v13; // rdx
  const char *v14; // rsi
  size_t v15; // rdx
  std::ostream *v16; // rax
  const char *p_str; // rsi
  size_t v18; // rdx
  std::ostream *v19; // rax
  std::ostream *v20; // rax
  unsigned __int64 v21; // rdx
  size_t v22; // rdx
  const char *v23; // rbx
  unsigned __int8 v25; // [rsp+8h] [rbp-160h] BYREF
  char __str; // [rsp+9h] [rbp-15Fh] BYREF
  size_t v27; // [rsp+10h] [rbp-158h]
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v29; // [rsp+20h] [rbp-148h] BYREF
  int *v30; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v31[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v32; // [rsp+78h] [rbp-F0h]
  void *v33[2]; // [rsp+88h] [rbp-E0h]
  int v34; // [rsp+98h] [rbp-D0h]
  _QWORD v35[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v36; // [rsp+130h] [rbp-38h]

  v35[0] = &off_2875320;
  v29 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v35, v31);
  v35[17] = 0;
  v36 = -1;
  *(_QWORD *)&v29 = &off_28751B0;
  v35[0] = off_2875200;
  v30 = &off_28751D8;
  std::streambuf::basic_streambuf(v31);
  v31[0] = &off_28753A8;
  *(_OWORD *)v33 = 0;
  v32 = 0;
  v34 = 24;
  v3 = a2[120];
  if ( (v3 & 1) != 0 )
  {
    v4 = (const char *)*((_QWORD *)a2 + 17);
    v5 = *((_QWORD *)a2 + 16);
  }
  else
  {
    v4 = (const char *)(a2 + 121);
    v5 = v3 >> 1;
  }
  v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v30, v4, v5);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, " ", 1u);
  v8 = a2[144];
  if ( (v8 & 1) != 0 )
  {
    v9 = (const char *)*((_QWORD *)a2 + 20);
    v10 = *((_QWORD *)a2 + 19);
  }
  else
  {
    v9 = (const char *)(a2 + 145);
    v10 = v8 >> 1;
  }
  v11 = std::__put_character_sequence<char,std::char_traits<char>>(v7, v9, v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, " ", 1u);
  v13 = *a2;
  if ( (v13 & 1) != 0 )
  {
    v14 = (const char *)*((_QWORD *)a2 + 2);
    v15 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v14 = (const char *)(a2 + 1);
    v15 = v13 >> 1;
  }
  v16 = std::__put_character_sequence<char,std::char_traits<char>>(v12, v14, v15);
  std::__put_character_sequence<char,std::char_traits<char>>(v16, "\r\n", 2u);
  websocketpp::http::parser::parser::raw_headers((websocketpp::http::parser::parser *)&v25);
  if ( (v25 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v18 = v27;
  }
  else
  {
    v18 = (unsigned __int64)v25 >> 1;
    p_str = &__str;
  }
  v19 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v30, p_str, v18);
  v20 = std::__put_character_sequence<char,std::char_traits<char>>(v19, "\r\n", 2u);
  v21 = a2[56];
  if ( (v21 & 1) != 0 )
  {
    v22 = *((_QWORD *)a2 + 8);
    v23 = (const char *)*((_QWORD *)a2 + 9);
  }
  else
  {
    v23 = (const char *)(a2 + 57);
    v22 = v21 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v20, v23, v22);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  std::stringbuf::str((__int64)this, (__int64)v31);
  *(_QWORD *)&v29 = &off_28751B0;
  v35[0] = off_2875200;
  v30 = &off_28751D8;
  v31[0] = &off_28753A8;
  if ( (v32 & 1) != 0 )
    operator delete(v33[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v29, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x263a670 | Name: _ZN11websocketpp4http6parser7request7consumeEPKcm
size_t __fastcall websocketpp::http::parser::request::consume(
        websocketpp::http::parser::request *this,
        const char *buf,
        size_t len)
{
  size_t v3; // r13
  unsigned __int8 *v7; // rdi
  unsigned __int8 v8; // al
  std::__wrap_iter<char *>::iterator_type v9; // rsi
  __int64 v10; // rax
  unsigned __int8 *v11; // rbp
  std::string::iterator v12; // rbp
  std::__wrap_iter<char *>::iterator_type v13; // rax
  char *v14; // rcx
  std::__wrap_iter<char *>::iterator_type v15; // rdx
  signed __int64 v16; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int8 *v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  void *v23; // rax
  unsigned __int8 *v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  char *v27; // r14
  __int128 *v28; // rdi
  char *v29; // r15
  bool v30; // al
  bool v31; // al
  const char *v32; // r14
  unsigned __int64 v33; // rax
  bool v34; // bl
  unsigned __int8 *v35; // rbx
  unsigned __int64 v36; // rax
  unsigned __int8 *v37; // rbx
  unsigned __int64 v38; // rax
  unsigned __int8 *v39; // rbx
  char *v40; // r15
  volatile signed __int64 *v41; // rbp
  size_t v42; // r15
  websocketpp::http::exception *exception; // r14
  websocketpp::http::exception *v44; // r14
  _BYTE v45[24]; // [rsp+0h] [rbp-98h] BYREF
  const char *v46; // [rsp+18h] [rbp-80h]
  __int128 v47; // [rsp+20h] [rbp-78h] BYREF
  void *v48; // [rsp+30h] [rbp-68h]
  __int128 v49; // [rsp+40h] [rbp-58h] BYREF
  void *v50; // [rsp+50h] [rbp-48h]
  size_t v51; // [rsp+58h] [rbp-40h]
  char *v52; // [rsp+60h] [rbp-38h]

  if ( *((_BYTE *)this + 168) )
    return 0;
  v3 = len;
  if ( *((_QWORD *)this + 10) )
  {
    v3 = websocketpp::http::parser::parser::process_body(this, buf, len);
    if ( !*((_QWORD *)this + 10) )
      goto LABEL_6;
    return v3;
  }
  std::string::append(*((_QWORD *)this + 13), buf, len);
  v7 = (unsigned __int8 *)*((_QWORD *)this + 13);
  v8 = *v7;
  if ( (*v7 & 1) != 0 )
  {
    v9 = (std::__wrap_iter<char *>::iterator_type)*((_QWORD *)v7 + 2);
    goto LABEL_10;
  }
  v9 = (std::__wrap_iter<char *>::iterator_type)(v7 + 1);
LABEL_13:
  v11 = v7 + 1;
  v10 = v8 >> 1;
  while ( 1 )
  {
    v12.__i = (std::__wrap_iter<char *>::iterator_type)&v11[v10];
    if ( v12.__i - v9 >= 2 )
    {
      v13 = v12.__i - 1;
      if ( v12.__i - 1 != v9 )
      {
        v14 = v9;
        while ( 1 )
        {
          while ( 1 )
          {
            v15 = v14 + 1;
            if ( *v14 == 13 )
              break;
            ++v14;
            if ( v13 == v15 )
              goto LABEL_24;
          }
          if ( *v15 == 10 )
            break;
          if ( v13 == ++v14 )
            goto LABEL_24;
        }
        v12.__i = v14;
      }
    }
LABEL_24:
    v16 = v12.__i - v9;
    v17 = v12.__i - v9 + *((_QWORD *)this + 6) + 3;
    *((_QWORD *)this + 6) = v17;
    if ( v17 >= 0x3E81 )
    {
      exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
      *(_QWORD *)&v45[16] = operator new(0x20u);
      *(_OWORD *)v45 = xmmword_3E9C50;
      strcpy(*(char **)&v45[16], "Maximum header size exceeded.");
      v49 = 0;
      v50 = 0;
      v47 = 0;
      v48 = 0;
      websocketpp::http::exception::exception(
        exception,
        (const std::string *)v45,
        websocketpp::http::status_code::value::request_header_fields_too_large,
        (const std::string *)&v49,
        (const std::string *)&v47);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'websocketpp::http::exception,
        (void (*)(void *))websocketpp::http::exception::~exception);
    }
    v18 = *v7;
    if ( (v18 & 1) != 0 )
    {
      v20 = *((_QWORD *)v7 + 1);
      v19 = (unsigned __int8 *)*((_QWORD *)v7 + 2);
    }
    else
    {
      v19 = v7 + 1;
      v20 = v18 >> 1;
    }
    if ( (unsigned __int8 *)v12.__i == &v19[v20] )
    {
      if ( (v18 & 1) != 0 )
      {
        v23 = (void *)*((_QWORD *)v7 + 2);
        if ( !v16 )
          goto LABEL_38;
      }
      else
      {
        v23 = v7 + 1;
        if ( !v16 )
        {
LABEL_38:
          std::string::resize(v7, v12.__i - v9, 0);
          v24 = (unsigned __int8 *)*((_QWORD *)this + 13);
          v25 = *v24;
          if ( (v25 & 1) != 0 )
            v26 = *((_QWORD *)v24 + 1);
          else
            v26 = v25 >> 1;
          *((_QWORD *)this + 6) -= v26;
          return v3;
        }
      }
      memmove(v23, v9, v12.__i - v9);
      v7 = (unsigned __int8 *)*((_QWORD *)this + 13);
      goto LABEL_38;
    }
    v21 = *((unsigned __int8 *)this + 120);
    if ( (v21 & 1) != 0 )
      break;
    v22 = v21 >> 1;
    if ( !v16 )
      goto LABEL_40;
LABEL_33:
    if ( v22 )
      websocketpp::http::parser::parser::process_header(this, (std::string::iterator)v9, v12);
    else
      websocketpp::http::parser::request::process(this, (std::string::iterator)v9, v12);
    v7 = (unsigned __int8 *)*((_QWORD *)this + 13);
    v8 = *v7;
    v9 = v12.__i + 2;
    if ( (*v7 & 1) == 0 )
      goto LABEL_13;
LABEL_10:
    v10 = *((_QWORD *)v7 + 1);
    v11 = (unsigned __int8 *)*((_QWORD *)v7 + 2);
  }
  v22 = *((_QWORD *)this + 16);
  if ( v16 )
    goto LABEL_33;
LABEL_40:
  if ( !v22 )
    goto LABEL_74;
  v46 = buf;
  memset(v45, 0, sizeof(v45));
  v45[0] = 8;
  strcpy(&v45[1], "Host");
  v27 = (char *)*((_QWORD *)this + 4);
  v28 = &_s;
  if ( v27 )
  {
    v51 = v3;
    v29 = (char *)this + 32;
    v52 = (char *)this + 32;
    do
    {
      v30 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 40,
              (const std::string *)(v27 + 32),
              (const std::string *)v45);
      if ( !v30 )
        v29 = v27;
      v27 = *(char **)&v27[8 * v30];
    }
    while ( v27 );
    if ( v29 == v52 )
    {
      v3 = v51;
      v32 = v46;
      v28 = &_s;
    }
    else
    {
      v31 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 40,
              (const std::string *)v45,
              (const std::string *)(v29 + 32));
      v3 = v51;
      v32 = v46;
      v28 = &_s;
      if ( !v31 )
        v28 = (__int128 *)(v29 + 56);
    }
  }
  else
  {
    v32 = v46;
  }
  v33 = *(unsigned __int8 *)v28;
  if ( (v33 & 1) != 0 )
  {
    if ( *((_QWORD *)v28 + 1) )
      goto LABEL_57;
LABEL_63:
    v34 = (unsigned int)std::string::compare(v28, 0, -1, &uri_string, 0) == 0;
    if ( (v45[0] & 1) == 0 )
      goto LABEL_59;
LABEL_58:
    operator delete(*(void **)&v45[16]);
    goto LABEL_59;
  }
  if ( !(v33 >> 1) )
    goto LABEL_63;
LABEL_57:
  v34 = 0;
  if ( (v45[0] & 1) != 0 )
    goto LABEL_58;
LABEL_59:
  if ( v34 )
  {
LABEL_74:
    v44 = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    strcpy(&v45[17], "st");
    *(_DWORD *)&v45[20] = 0;
    strcpy(v45, "$Incomplete Requ");
    v49 = 0;
    v50 = 0;
    v47 = 0;
    v48 = 0;
    websocketpp::http::exception::exception(
      v44,
      (const std::string *)v45,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v49,
      (const std::string *)&v47);
    __cxa_throw(
      v44,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  v35 = (unsigned __int8 *)*((_QWORD *)this + 13);
  v36 = *v35;
  if ( (v36 & 1) != 0 )
  {
    v38 = *((_QWORD *)v35 + 1);
    v37 = (unsigned __int8 *)*((_QWORD *)v35 + 2);
  }
  else
  {
    v37 = v35 + 1;
    v38 = v36 >> 1;
  }
  v39 = &v37[v38];
  v40 = &v12.__i[v3 + 2];
  v41 = (volatile signed __int64 *)*((_QWORD *)this + 14);
  *(_OWORD *)((char *)this + 104) = 0;
  if ( v41 && !_InterlockedExchangeAdd64(v41 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v41 + 16))(v41);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v41);
  }
  v42 = v40 - (char *)v39;
  if ( !websocketpp::http::parser::parser::prepare_body(this) )
  {
    *((_BYTE *)this + 168) = 1;
    return v42;
  }
  v3 = v42 + websocketpp::http::parser::parser::process_body(this, &v32[v42], v3 - v42);
  if ( *((_QWORD *)this + 10) )
    return v3;
LABEL_6:
  *((_BYTE *)this + 168) = 1;
  return v3;
}


// Address: 0x263d570 | Name: _ZN11websocketpp4http6parser7request7processENSt3__111__wrap_iterIPcEES6_
void __fastcall websocketpp::http::parser::request::process(
        unsigned __int64 this,
        std::string::iterator begin,
        std::string::iterator end)
{
  std::__wrap_iter<char *>::iterator_type i; // rbx
  std::__wrap_iter<char *>::iterator_type v6; // r13
  websocketpp::http::exception *exception; // r14
  std::__wrap_iter<char *>::iterator_type v8; // rbp
  _BYTE *v9; // rax
  unsigned __int64 v10; // rcx
  _BYTE *v11; // rdi
  unsigned __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int128 v22; // xmm1
  __int64 v23; // rsi
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  __int64 v28; // rbx
  websocketpp::http::exception *v29; // r14
  unsigned __int64 v30; // r12
  _BYTE *v31; // rax
  size_t v32; // rbx
  __int64 v33; // rsi
  unsigned __int64 v34; // rdx
  char *v35; // rcx
  size_t v36; // r8
  const void *v37; // r9
  char *v38; // rax
  char *v39; // r15
  __int64 v40; // rsi
  __int64 v41; // rdi
  __int64 v42; // rsi
  __int64 v43; // rdi
  __int64 v44; // rbx
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int64 v49; // rsi
  __int128 v50; // xmm1
  __int64 v51; // rbx
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int64 v56; // rsi
  __int128 v57; // xmm1
  struct _Unwind_Exception *v58; // rax
  struct _Unwind_Exception *v59; // rbx
  _QWORD v60[4]; // [rsp+0h] [rbp-98h] BYREF
  __int128 v61; // [rsp+20h] [rbp-78h] BYREF
  void *v62; // [rsp+30h] [rbp-68h]
  __int128 v63; // [rsp+40h] [rbp-58h] BYREF
  void *v64; // [rsp+50h] [rbp-48h]
  soap *v65; // [rsp+60h] [rbp-38h]

  i = begin.__i;
  v6 = begin.__i;
  if ( begin.__i != end.__i )
  {
    v6 = begin.__i;
    while ( *v6 != 32 )
    {
      if ( end.__i == ++v6 )
        goto LABEL_5;
    }
  }
  if ( v6 == end.__i )
  {
LABEL_5:
    exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    HIBYTE(v60[2]) = 0;
    strcpy((char *)v60, "*Invalid request line1");
    v63 = 0;
    v64 = 0;
    v61 = 0;
    v62 = 0;
    websocketpp::http::exception::exception(
      exception,
      (const std::string *)v60,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v63,
      (const std::string *)&v61);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  memset(v60, 0, 24);
  v8 = (std::__wrap_iter<char *>::iterator_type)(v6 - begin.__i);
  if ( (unsigned __int64)(v6 - begin.__i) >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_86:
    std::__basic_string_common<true>::__throw_length_error(v60);
    v59 = v58;
    if ( (v61 & 1) != 0 )
    {
      operator delete(v62);
      if ( (v63 & 1) == 0 )
      {
LABEL_88:
        if ( (v60[0] & 1) == 0 )
          goto LABEL_89;
        goto LABEL_93;
      }
    }
    else if ( (v63 & 1) == 0 )
    {
      goto LABEL_88;
    }
    operator delete(v64);
    if ( (v60[0] & 1) == 0 )
    {
LABEL_89:
      if ( !(_BYTE)v8 )
LABEL_95:
        _Unwind_Resume(v59);
LABEL_94:
      __cxa_free_exception((void *)this);
      _Unwind_Resume(v59);
    }
LABEL_93:
    operator delete((void *)v60[2]);
    if ( !(_BYTE)v8 )
      goto LABEL_95;
    goto LABEL_94;
  }
  if ( (unsigned __int64)v8 > 0x16 )
  {
    v9 = operator new((unsigned __int64)(v8 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v60[2] = v9;
    v60[0] = (unsigned __int64)(v8 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v60[1] = v6 - begin.__i;
  }
  else
  {
    LOBYTE(v60[0]) = 2 * (_BYTE)v8;
    v9 = (char *)v60 + 1;
  }
  v10 = v6 - begin.__i;
  if ( v6 != begin.__i )
  {
    if ( v10 < 0x20 )
    {
      v11 = v9;
      goto LABEL_24;
    }
    v12 = v10 & 0xFFFFFFFFFFFFFFE0LL;
    v13 = ((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v10 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v15 = v13 - ((((v10 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v14 = 0;
      do
      {
        v16 = *(_OWORD *)&i[v14 + 16];
        *(_OWORD *)&v9[v14] = *(_OWORD *)&i[v14];
        *(_OWORD *)&v9[v14 + 16] = v16;
        v17 = *(_OWORD *)&i[v14 + 48];
        *(_OWORD *)&v9[v14 + 32] = *(_OWORD *)&i[v14 + 32];
        *(_OWORD *)&v9[v14 + 48] = v17;
        v18 = *(_OWORD *)&i[v14 + 80];
        *(_OWORD *)&v9[v14 + 64] = *(_OWORD *)&i[v14 + 64];
        *(_OWORD *)&v9[v14 + 80] = v18;
        v19 = *(_OWORD *)&i[v14 + 112];
        *(_OWORD *)&v9[v14 + 96] = *(_OWORD *)&i[v14 + 96];
        *(_OWORD *)&v9[v14 + 112] = v19;
        v14 += 128;
        v15 += 4;
      }
      while ( v15 );
      if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_22;
    }
    else
    {
      v14 = 0;
      if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_22:
        if ( v12 == v10 )
        {
LABEL_26:
          v9 = &v9[(_QWORD)v8];
          goto LABEL_27;
        }
        v11 = &v9[v12];
        i += v12;
LABEL_24:
        v23 = 0;
        do
        {
          v11[v23] = i[v23];
          ++v23;
        }
        while ( v6 - i != v23 );
        goto LABEL_26;
      }
    }
    v20 = v14 + 16;
    v21 = -v13;
    do
    {
      v22 = *(_OWORD *)&i[v20];
      *(_OWORD *)&v9[v20 - 16] = *(_OWORD *)&i[v20 - 16];
      *(_OWORD *)&v9[v20] = v22;
      v20 += 32;
      ++v21;
    }
    while ( v21 );
    goto LABEL_22;
  }
LABEL_27:
  *v9 = 0;
  websocketpp::http::parser::request::set_method((websocketpp::http::parser::request *)this, (const std::string *)v60);
  if ( (v60[0] & 1) != 0 )
    operator delete((void *)v60[2]);
  v8 = v6 + 1;
  if ( v6 + 1 == end.__i )
    goto LABEL_33;
  v28 = 1;
  while ( v6[v28] != 32 )
  {
    if ( end.__i - v6 == ++v28 )
      goto LABEL_33;
  }
  v30 = (unsigned __int64)&v6[v28];
  if ( &v6[v28] == end.__i )
  {
LABEL_33:
    v29 = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    HIBYTE(v60[2]) = 0;
    strcpy((char *)v60, "*Invalid request line2");
    v63 = 0;
    v64 = 0;
    v61 = 0;
    v62 = 0;
    websocketpp::http::exception::exception(
      v29,
      (const std::string *)v60,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v63,
      (const std::string *)&v61);
    __cxa_throw(
      v29,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  v65 = (soap *)this;
  memset(v60, 0, 24);
  this = v28 - 1;
  if ( (unsigned __int64)(v28 - 1) >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_86;
  if ( this >= 0x17 )
  {
    v32 = (v28 + 15) & 0xFFFFFFFFFFFFFFF0LL;
    v31 = operator new(v32);
    v60[2] = v31;
    v60[0] = v32 | 1;
    v60[1] = this;
    goto LABEL_42;
  }
  LOBYTE(v60[0]) = 2 * this;
  v31 = (char *)v60 + 1;
  if ( v28 != 1 )
  {
LABEL_42:
    v25 = v30 + ~(unsigned __int64)v6;
    if ( v25 < 0x20 || (unsigned __int64)v31 < v30 && v8 < &v31[v25] )
    {
      v25 = (unsigned __int64)v31;
      goto LABEL_46;
    }
    v24 = v25 & 0xFFFFFFFFFFFFFFE0LL;
    v40 = ((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v25 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v44 = v40 - ((((v25 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v41 = 0;
      do
      {
        v45 = *(_OWORD *)&v6[v41 + 17];
        *(_OWORD *)&v31[v41] = *(_OWORD *)&v6[v41 + 1];
        *(_OWORD *)&v31[v41 + 16] = v45;
        v46 = *(_OWORD *)&v6[v41 + 49];
        *(_OWORD *)&v31[v41 + 32] = *(_OWORD *)&v6[v41 + 33];
        *(_OWORD *)&v31[v41 + 48] = v46;
        v47 = *(_OWORD *)&v6[v41 + 81];
        *(_OWORD *)&v31[v41 + 64] = *(_OWORD *)&v6[v41 + 65];
        *(_OWORD *)&v31[v41 + 80] = v47;
        v48 = *(_OWORD *)&v6[v41 + 113];
        *(_OWORD *)&v31[v41 + 96] = *(_OWORD *)&v6[v41 + 97];
        *(_OWORD *)&v31[v41 + 112] = v48;
        v41 += 128;
        v44 += 4;
      }
      while ( v44 );
      if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_77;
    }
    else
    {
      v41 = 0;
      if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_77:
        if ( v24 == v25 )
        {
LABEL_48:
          v31 += this;
          goto LABEL_49;
        }
        v25 = (unsigned __int64)&v31[v24];
        v8 += v24;
LABEL_46:
        v24 = v30 - (_QWORD)v8;
        v33 = 0;
        do
        {
          *(_BYTE *)(v25 + v33) = v8[v33];
          ++v33;
        }
        while ( v24 != v33 );
        goto LABEL_48;
      }
    }
    v49 = -v40;
    do
    {
      v50 = *(_OWORD *)&v6[v41 + 17];
      *(_OWORD *)&v31[v41] = *(_OWORD *)&v6[v41 + 1];
      *(_OWORD *)&v31[v41 + 16] = v50;
      v41 += 32;
      ++v49;
    }
    while ( v49 );
    goto LABEL_77;
  }
LABEL_49:
  *v31 = 0;
  std::string::operator=((soap *)&v65->clist, (int)v60, v24, (void *)v25, v26, v27);
  if ( (v60[0] & 1) != 0 )
    operator delete((void *)v60[2]);
  v8 = (std::__wrap_iter<char *>::iterator_type)(v30 + 1);
  memset(v60, 0, 24);
  this = (unsigned __int64)&end.__i[-v30 - 1];
  if ( this >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_86;
  if ( this > 0x16 )
  {
    v38 = (char *)operator new((this + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v60[2] = v38;
    v60[0] = (this + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v60[1] = &end.__i[-v30 - 1];
    if ( v8 == end.__i )
      goto LABEL_63;
LABEL_56:
    v35 = &end.__i[~v30];
    if ( (unsigned __int64)v35 < 0x20 || v38 < end.__i && v8 < &v35[(_QWORD)v38] )
    {
      v35 = v38;
      goto LABEL_60;
    }
    v34 = (unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0LL;
    v42 = ((unsigned __int8)((((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v51 = v42 - (((((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v43 = 0;
      do
      {
        v52 = *(_OWORD *)(v30 + v43 + 17);
        *(_OWORD *)&v38[v43] = *(_OWORD *)(v30 + v43 + 1);
        *(_OWORD *)&v38[v43 + 16] = v52;
        v53 = *(_OWORD *)(v30 + v43 + 49);
        *(_OWORD *)&v38[v43 + 32] = *(_OWORD *)(v30 + v43 + 33);
        *(_OWORD *)&v38[v43 + 48] = v53;
        v54 = *(_OWORD *)(v30 + v43 + 81);
        *(_OWORD *)&v38[v43 + 64] = *(_OWORD *)(v30 + v43 + 65);
        *(_OWORD *)&v38[v43 + 80] = v54;
        v55 = *(_OWORD *)(v30 + v43 + 113);
        *(_OWORD *)&v38[v43 + 96] = *(_OWORD *)(v30 + v43 + 97);
        *(_OWORD *)&v38[v43 + 112] = v55;
        v43 += 128;
        v51 += 4;
      }
      while ( v51 );
      if ( (((unsigned __int8)((((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_84;
    }
    else
    {
      v43 = 0;
      if ( (((unsigned __int8)((((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_84:
        if ( (char *)v34 == v35 )
        {
LABEL_62:
          v38 += this;
          goto LABEL_63;
        }
        v35 = &v38[v34];
        v8 += v34;
LABEL_60:
        v39 = (char *)(end.__i - v8);
        v34 = 0;
        do
        {
          v35[v34] = v8[v34];
          ++v34;
        }
        while ( v39 != (char *)v34 );
        goto LABEL_62;
      }
    }
    v56 = -v42;
    do
    {
      v57 = *(_OWORD *)(v30 + v43 + 17);
      *(_OWORD *)&v38[v43] = *(_OWORD *)(v30 + v43 + 1);
      *(_OWORD *)&v38[v43 + 16] = v57;
      v43 += 32;
      ++v56;
    }
    while ( v56 );
    goto LABEL_84;
  }
  LOBYTE(v60[0]) = 2 * this;
  v38 = (char *)v60 + 1;
  if ( v8 != end.__i )
    goto LABEL_56;
LABEL_63:
  *v38 = 0;
  std::string::operator=(v65, (int)v60, v34, v35, v36, v37);
  if ( (v60[0] & 1) != 0 )
    operator delete((void *)v60[2]);
}


