// Address: 0x262ee10 | Name: _ZN11websocketpp4http6parser8response7consumeERNSt3__113basic_istreamIcNS3_11char_traitsIcEEEE
size_t __fastcall websocketpp::http::parser::response::consume(
        websocketpp::http::parser::response *this,
        std::istream *s)
{
  size_t v2; // rbp
  __int64 v3; // rax
  char v4; // bl
  size_t v5; // r13
  int v6; // eax
  size_t v7; // rax
  std::locale v9; // [rsp+8h] [rbp-240h] BYREF
  char v10[512]; // [rsp+10h] [rbp-238h] BYREF
  unsigned __int64 v11; // [rsp+210h] [rbp-38h]

  v11 = __readfsqword(0x28u);
  if ( *(_DWORD *)((char *)s + *(_QWORD *)(*(_QWORD *)s - 24LL) + 32) )
    return 0;
  v2 = 0;
  do
  {
    std::ios_base::getloc((std::ios_base *)&v9);
    v3 = std::locale::use_facet(&v9, &std::ctype<char>::id);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 56LL))(v3, 10);
    std::locale::~locale(&v9);
    std::istream::getline(s, v10, 512, (unsigned int)v4);
    v5 = *((_QWORD *)s + 1);
    v6 = *(_DWORD *)((char *)s + *(_QWORD *)(*(_QWORD *)s - 24LL) + 32);
    if ( (v6 & 7) == 0 )
    {
      if ( (v6 & 1) != 0 )
        return v2;
      *((_BYTE *)&v9.__locale_ + v5 + 7) = 10;
    }
    v7 = websocketpp::http::parser::response::consume(this, v10, v5);
    v2 += v7;
  }
  while ( v7 == v5 && !*(_DWORD *)((char *)s + *(_QWORD *)(*(_QWORD *)s - 24LL) + 32) );
  return v2;
}


// Address: 0x262ef40 | Name: _ZNK11websocketpp4http6parser8response3rawEv
websocketpp::http::parser::response *__fastcall websocketpp::http::parser::response::raw(
        websocketpp::http::parser::response *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v3; // rdx
  const char *v4; // rsi
  size_t v5; // rdx
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  unsigned __int64 v10; // rdx
  const char *v11; // rsi
  size_t v12; // rdx
  std::ostream *v13; // rbp
  const char *p_str; // rsi
  size_t v15; // rdx
  std::ostream *v16; // rax
  unsigned __int64 v17; // rdx
  size_t v18; // rdx
  const char *v19; // rbx
  unsigned __int8 v21; // [rsp+8h] [rbp-160h] BYREF
  char __str; // [rsp+9h] [rbp-15Fh] BYREF
  size_t v23; // [rsp+10h] [rbp-158h]
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v25; // [rsp+20h] [rbp-148h] BYREF
  int *v26; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v27[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v28; // [rsp+78h] [rbp-F0h]
  void *v29[2]; // [rsp+88h] [rbp-E0h]
  int v30; // [rsp+98h] [rbp-D0h]
  _QWORD v31[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v32; // [rsp+130h] [rbp-38h]

  v31[0] = &off_2875320;
  v25 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v31, v27);
  v31[17] = 0;
  v32 = -1;
  *(_QWORD *)&v25 = &off_28751B0;
  v31[0] = off_2875200;
  v26 = &off_28751D8;
  std::streambuf::basic_streambuf(v27);
  v27[0] = &off_28753A8;
  *(_OWORD *)v29 = 0;
  v28 = 0;
  v30 = 24;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = (const char *)*((_QWORD *)a2 + 2);
    v5 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v4 = (const char *)(a2 + 1);
    v5 = v3 >> 1;
  }
  v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v26, v4, v5);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, " ", 1u);
  v8 = (std::ostream *)std::ostream::operator<<(v7, *((unsigned int *)a2 + 38));
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " ", 1u);
  v10 = a2[104];
  if ( (v10 & 1) != 0 )
  {
    v11 = (const char *)*((_QWORD *)a2 + 15);
    v12 = *((_QWORD *)a2 + 14);
  }
  else
  {
    v11 = (const char *)(a2 + 105);
    v12 = v10 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v9, v11, v12);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v26, "\r\n", 2u);
  websocketpp::http::parser::parser::raw_headers((websocketpp::http::parser::parser *)&v21, (__int64)a2);
  if ( (v21 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v15 = v23;
  }
  else
  {
    v15 = (unsigned __int64)v21 >> 1;
    p_str = &__str;
  }
  v16 = std::__put_character_sequence<char,std::char_traits<char>>(v13, p_str, v15);
  std::__put_character_sequence<char,std::char_traits<char>>(v16, "\r\n", 2u);
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  v17 = a2[56];
  if ( (v17 & 1) != 0 )
  {
    v18 = *((_QWORD *)a2 + 8);
    v19 = (const char *)*((_QWORD *)a2 + 9);
  }
  else
  {
    v19 = (const char *)(a2 + 57);
    v18 = v17 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v26, v19, v18);
  std::stringbuf::str((__int64)this, (__int64)v27);
  *(_QWORD *)&v25 = &off_28751B0;
  v31[0] = off_2875200;
  v26 = &off_28751D8;
  v27[0] = &off_28753A8;
  if ( (v28 & 1) != 0 )
    operator delete(v29[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v25, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x262f230 | Name: _ZN11websocketpp4http6parser8response7consumeEPKcm
size_t __fastcall websocketpp::http::parser::response::consume(
        websocketpp::http::parser::response *this,
        const char *buf,
        size_t len)
{
  int v3; // eax
  size_t v4; // r14
  size_t v6; // rax
  __int64 v7; // rdi
  unsigned __int8 *v8; // rdi
  unsigned __int8 v9; // al
  std::__wrap_iter<char *>::iterator_type v10; // rsi
  __int64 v11; // rax
  unsigned __int8 *v12; // rbx
  std::string::iterator v13; // rbx
  std::__wrap_iter<char *>::iterator_type v14; // rax
  char *v15; // rcx
  std::__wrap_iter<char *>::iterator_type v16; // rdx
  signed __int64 v17; // rbp
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int8 *v20; // rcx
  unsigned __int64 v21; // rdx
  int v22; // eax
  void *v23; // rax
  char *v24; // r14
  __int128 *v25; // rsi
  char *v26; // r13
  bool v27; // al
  unsigned __int64 v28; // r14
  unsigned __int8 *v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  _QWORD *v32; // rax
  unsigned __int8 *v33; // rax
  unsigned __int64 v34; // rcx
  unsigned __int8 *v35; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rax
  const char *v39; // rsi
  unsigned __int64 v40; // r14
  volatile signed __int64 *v41; // rbx
  websocketpp::http::exception *exception; // r14
  __m128i *v44; // rax
  websocketpp::http::exception *v45; // rbp
  websocketpp::http::exception *v46; // r14
  __m128i *v47; // rax
  __int128 v48; // [rsp+0h] [rbp-1C8h] BYREF
  void *v49; // [rsp+10h] [rbp-1B8h]
  __int128 v50; // [rsp+20h] [rbp-1A8h] BYREF
  void *v51; // [rsp+30h] [rbp-198h]
  size_t v52; // [rsp+38h] [rbp-190h]
  char *v53; // [rsp+40h] [rbp-188h]
  const char *v54; // [rsp+48h] [rbp-180h]
  _OWORD v55[5]; // [rsp+50h] [rbp-178h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-128h]
  void *v57[2]; // [rsp+B0h] [rbp-118h]
  int v58; // [rsp+C0h] [rbp-108h]
  _QWORD v59[18]; // [rsp+C8h] [rbp-100h] BYREF
  int v60; // [rsp+158h] [rbp-70h]
  __int128 v61; // [rsp+160h] [rbp-68h] BYREF
  void *v62; // [rsp+170h] [rbp-58h]
  __int128 v63; // [rsp+180h] [rbp-48h] BYREF
  void *v64; // [rsp+190h] [rbp-38h]

  v3 = *((_DWORD *)this + 39);
  if ( v3 == 3 )
    return 0;
  v4 = len;
  if ( v3 == 2 )
  {
    v6 = *((_QWORD *)this + 16);
    if ( v6 )
    {
      if ( v6 <= len )
      {
        *((_DWORD *)this + 39) = 3;
        v4 = v6;
      }
      std::string::append((char *)this + 56, buf, v4);
      *((_QWORD *)this + 16) -= v4;
    }
    else
    {
      *((_DWORD *)this + 39) = 3;
      return 0;
    }
    return v4;
  }
  v7 = *((_QWORD *)this + 17);
  v54 = buf;
  std::string::append(v7, buf, len);
  v8 = (unsigned __int8 *)*((_QWORD *)this + 17);
  v9 = *v8;
  if ( (*v8 & 1) != 0 )
  {
    v10 = (std::__wrap_iter<char *>::iterator_type)*((_QWORD *)v8 + 2);
    goto LABEL_11;
  }
  v10 = (std::__wrap_iter<char *>::iterator_type)(v8 + 1);
LABEL_14:
  v12 = v8 + 1;
  v11 = v9 >> 1;
  while ( 1 )
  {
    v13.__i = (std::__wrap_iter<char *>::iterator_type)&v12[v11];
    if ( v13.__i - v10 >= 2 )
    {
      v14 = v13.__i - 1;
      if ( v13.__i - 1 != v10 )
      {
        v15 = v10;
        while ( 1 )
        {
          while ( 1 )
          {
            v16 = v15 + 1;
            if ( *v15 == 13 )
              break;
            ++v15;
            if ( v14 == v16 )
              goto LABEL_25;
          }
          if ( *v16 == 10 )
            break;
          if ( v14 == ++v15 )
            goto LABEL_25;
        }
        v13.__i = v15;
      }
    }
LABEL_25:
    v17 = v13.__i - v10;
    v18 = v13.__i - v10 + *((_QWORD *)this + 6) + 3;
    *((_QWORD *)this + 6) = v18;
    if ( v18 >= 0x3E81 )
    {
      exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
      v44 = (__m128i *)operator new(0x20u);
      *(_QWORD *)&v55[1] = v44;
      v55[0] = xmmword_3E9C50;
      strcpy(&v44->m128i_i8[13], "r size exceeded.");
      *v44 = _mm_loadu_si128((const __m128i *)&xmmword_44422B);
      v48 = 0;
      v49 = 0;
      v50 = 0;
      v51 = 0;
      websocketpp::http::exception::exception(
        exception,
        (const std::string *)v55,
        websocketpp::http::status_code::value::request_header_fields_too_large,
        (const std::string *)&v48,
        (const std::string *)&v50);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'websocketpp::http::exception,
        (void (*)(void *))websocketpp::http::exception::~exception);
    }
    v19 = *v8;
    if ( (v19 & 1) != 0 )
    {
      v21 = *((_QWORD *)v8 + 1);
      v20 = (unsigned __int8 *)*((_QWORD *)v8 + 2);
    }
    else
    {
      v20 = v8 + 1;
      v21 = v19 >> 1;
    }
    if ( (unsigned __int8 *)v13.__i == &v20[v21] )
    {
      if ( (v19 & 1) != 0 )
      {
        v23 = (void *)*((_QWORD *)v8 + 2);
        if ( !v17 )
        {
LABEL_48:
          std::string::resize(v8, v13.__i - v10, 0);
          *((_QWORD *)this + 16) += v4;
          v29 = (unsigned __int8 *)*((_QWORD *)this + 17);
          v30 = *v29;
          if ( (v30 & 1) != 0 )
            v31 = *((_QWORD *)v29 + 1);
          else
            v31 = v30 >> 1;
          *((_QWORD *)this + 6) -= v31;
          return v4;
        }
      }
      else
      {
        v23 = v8 + 1;
        if ( !v17 )
          goto LABEL_48;
      }
      memmove(v23, v10, v13.__i - v10);
      v8 = (unsigned __int8 *)*((_QWORD *)this + 17);
      goto LABEL_48;
    }
    v22 = *((_DWORD *)this + 39);
    if ( !v17 )
      break;
    if ( v22 )
    {
      websocketpp::http::parser::parser::process_header(this, (std::string::iterator)v10, v13);
    }
    else
    {
      websocketpp::http::parser::response::process(this, (std::string::iterator)v10, v13);
      *((_DWORD *)this + 39) = 1;
    }
    v8 = (unsigned __int8 *)*((_QWORD *)this + 17);
    v9 = *v8;
    v10 = v13.__i + 2;
    if ( (*v8 & 1) == 0 )
      goto LABEL_14;
LABEL_11:
    v11 = *((_QWORD *)v8 + 1);
    v12 = (unsigned __int8 *)*((_QWORD *)v8 + 2);
  }
  v52 = v4;
  if ( !v22 )
  {
    v45 = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    strcpy((char *)&v55[1] + 1, "st");
    DWORD1(v55[1]) = 0;
    strcpy((char *)v55, "$Incomplete Requ");
    v48 = 0;
    v49 = 0;
    v50 = 0;
    v51 = 0;
    websocketpp::http::exception::exception(
      v45,
      (const std::string *)v55,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v48,
      (const std::string *)&v50);
    __cxa_throw(
      v45,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  *(_QWORD *)&v55[1] = 0;
  LOBYTE(v55[0]) = 28;
  strcpy((char *)v55 + 1, "Content-Length");
  v24 = (char *)*((_QWORD *)this + 4);
  v25 = &_s;
  if ( v24 )
  {
    v26 = (char *)this + 32;
    v53 = (char *)this + 32;
    do
    {
      v27 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 40,
              (const std::string *)(v24 + 32),
              (const std::string *)v55);
      if ( !v27 )
        v26 = v24;
      v24 = *(char **)&v24[8 * v27];
    }
    while ( v24 );
    if ( v26 == v53 )
    {
      v28 = v52;
      v25 = &_s;
    }
    else
    {
      v28 = v52;
      v25 = &_s;
      if ( !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 40,
              (const std::string *)v55,
              (const std::string *)(v26 + 32)) )
        v25 = (__int128 *)(v26 + 56);
    }
  }
  else
  {
    v28 = v52;
  }
  std::string::basic_string(&v48, v25);
  if ( (v55[0] & 1) != 0 )
    operator delete(*(void **)&v55[1]);
  if ( (v48 & 1) == 0 )
  {
    if ( !((unsigned __int64)(unsigned __int8)v48 >> 1) )
      goto LABEL_60;
    goto LABEL_61;
  }
  if ( *((_QWORD *)&v48 + 1) )
    goto LABEL_61;
LABEL_60:
  if ( !(unsigned int)std::string::compare(&v48, 0, -1, &uri_string, 0) )
  {
    *((_QWORD *)this + 16) = 0;
  }
  else
  {
LABEL_61:
    v59[0] = &off_2878EF0;
    v55[0] = (unsigned __int64)&off_2878EC8;
    std::ios_base::init((std::ios_base *)v59, &v55[1]);
    v59[17] = 0;
    v60 = -1;
    *(_QWORD *)&v55[0] = &off_2878E58;
    v59[0] = off_2878E80;
    std::streambuf::basic_streambuf(&v55[1]);
    *(_QWORD *)&v55[1] = &off_28753A8;
    *(_OWORD *)v57 = 0;
    v56 = 0;
    v58 = 8;
    std::stringbuf::str((std::stringbuf *)&v55[1], (const std::stringbuf::string_type *)&v48);
    v32 = (_QWORD *)std::istream::operator>>(v55, (char *)this + 128);
    if ( (*((_BYTE *)v32 + *(_QWORD *)(*v32 - 24LL) + 32) & 5) != 0 )
    {
      v46 = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
      v50 = 0;
      v51 = 0;
      v47 = (__m128i *)operator new(0x30u);
      v51 = v47;
      v50 = xmmword_3E6A90;
      strcpy(v47[1].m128i_i8, "Content-Length header");
      *v47 = _mm_loadu_si128((const __m128i *)&xmmword_3F62E0);
      v63 = 0;
      v64 = 0;
      v61 = 0;
      v62 = 0;
      websocketpp::http::exception::exception(
        v46,
        (const std::string *)&v50,
        websocketpp::http::status_code::value::bad_request,
        (const std::string *)&v63,
        (const std::string *)&v61);
      __cxa_throw(
        v46,
        (struct type_info *)&`typeinfo for'websocketpp::http::exception,
        (void (*)(void *))websocketpp::http::exception::~exception);
    }
    *(_QWORD *)&v55[0] = &off_2878E58;
    v59[0] = off_2878E80;
    *(_QWORD *)&v55[1] = &off_28753A8;
    if ( (v56 & 1) != 0 )
      operator delete(v57[0]);
    std::streambuf::~streambuf();
    std::istream::~istream(v55, off_2878E98);
    std::ios::~ios();
  }
  *((_DWORD *)this + 39) = 2;
  v33 = (unsigned __int8 *)*((_QWORD *)this + 17);
  v34 = *v33;
  if ( (v34 & 1) != 0 )
  {
    v36 = *((_QWORD *)v33 + 1);
    v35 = (unsigned __int8 *)*((_QWORD *)v33 + 2);
  }
  else
  {
    v35 = v33 + 1;
    v36 = v34 >> 1;
  }
  v37 = &v13.__i[v28 + 2] - (char *)&v35[v36];
  if ( v37 >= v28 )
  {
    v4 = v37;
  }
  else
  {
    v38 = *((_QWORD *)this + 16);
    if ( v38 )
    {
      v39 = &v54[v37];
      v40 = v28 - v37;
      if ( v38 <= v40 )
      {
        *((_DWORD *)this + 39) = 3;
        v40 = v38;
      }
      std::string::append((char *)this + 56, v39, v40);
      *((_QWORD *)this + 16) -= v40;
    }
    else
    {
      *((_DWORD *)this + 39) = 3;
      v40 = 0;
    }
    v4 = v37 + v40;
  }
  v41 = (volatile signed __int64 *)*((_QWORD *)this + 18);
  *(_OWORD *)((char *)this + 136) = 0;
  if ( v41 && !_InterlockedExchangeAdd64(v41 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v41 + 16))(v41);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v41);
  }
  if ( (v48 & 1) != 0 )
    operator delete(v49);
  return v4;
}


// Address: 0x262fc00 | Name: _ZN11websocketpp4http6parser8response7processENSt3__111__wrap_iterIPcEES6_
void __fastcall websocketpp::http::parser::response::process(
        soap *this,
        std::string::iterator begin,
        std::string::iterator end,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  std::__wrap_iter<char *>::iterator_type i; // r13
  std::__wrap_iter<char *>::iterator_type v7; // rbx
  std::__wrap_iter<char *>::iterator_type v9; // rbp
  websocketpp::http::exception *exception; // r14
  unsigned __int64 v11; // r14
  _BYTE *v12; // rax
  unsigned __int64 v13; // rcx
  _BYTE *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int128 v23; // xmm1
  char *v24; // rsi
  std::__wrap_iter<char *>::iterator_type v25; // r12
  __int64 v26; // rbx
  websocketpp::http::exception *v27; // r14
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // r14
  _BYTE *v30; // rax
  size_t v31; // rbx
  unsigned __int64 v32; // rcx
  _BYTE *v33; // rcx
  __int64 v34; // rsi
  _QWORD *v35; // rax
  unsigned __int64 v36; // rdx
  size_t v37; // r8
  const void *v38; // r9
  unsigned __int64 v39; // rcx
  int v40; // ebp
  std::__wrap_iter<char *>::iterator_type v41; // r12
  unsigned __int64 v42; // r14
  std::__wrap_iter<char *>::iterator_type v43; // rax
  char *v44; // r13
  soap *v45; // rdi
  unsigned __int64 v46; // rdx
  __int64 v47; // rsi
  __int64 v48; // rdi
  __int64 v49; // rsi
  __int64 v50; // rdi
  __int64 v51; // rbx
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int64 v56; // rsi
  __int128 v57; // xmm1
  __int64 v58; // rbx
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int64 v63; // rsi
  __int128 v64; // xmm1
  websocketpp::http::exception *v65; // r14
  __m128i *v66; // rax
  struct _Unwind_Exception *v67; // rax
  struct _Unwind_Exception *v68; // rbx
  __int128 v69; // [rsp+0h] [rbp-1A8h] BYREF
  void *v70; // [rsp+10h] [rbp-198h]
  __int128 v71; // [rsp+20h] [rbp-188h] BYREF
  void *v72; // [rsp+30h] [rbp-178h]
  int v73; // [rsp+44h] [rbp-164h] BYREF
  soap *v74; // [rsp+48h] [rbp-160h]
  _OWORD v75[5]; // [rsp+50h] [rbp-158h] BYREF
  __int128 v76; // [rsp+A0h] [rbp-108h]
  void *v77[2]; // [rsp+B0h] [rbp-F8h]
  int v78; // [rsp+C0h] [rbp-E8h]
  _QWORD v79[18]; // [rsp+C8h] [rbp-E0h] BYREF
  int v80; // [rsp+158h] [rbp-50h]
  __int128 v81; // [rsp+160h] [rbp-48h] BYREF
  void *v82; // [rsp+170h] [rbp-38h]

  i = end.__i;
  v7 = begin.__i;
  v9 = begin.__i;
  if ( begin.__i != end.__i )
  {
    v9 = begin.__i;
    while ( *v9 != 32 )
    {
      if ( end.__i == ++v9 )
        goto LABEL_5;
    }
  }
  if ( v9 == end.__i )
  {
LABEL_5:
    exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    BYTE7(v75[1]) = 0;
    strcpy((char *)v75, "*Invalid response line");
    v69 = 0;
    v70 = 0;
    v71 = 0;
    v72 = 0;
    websocketpp::http::exception::exception(
      exception,
      (const std::string *)v75,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v69,
      (const std::string *)&v71);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  memset(v75, 0, 24);
  v11 = v9 - begin.__i;
  if ( (unsigned __int64)(v9 - begin.__i) >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v75);
LABEL_90:
    std::__basic_string_common<true>::__throw_length_error(&v69);
    goto LABEL_91;
  }
  if ( v11 > 0x16 )
  {
    v12 = operator new((v11 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(_QWORD *)&v75[1] = v12;
    *(_QWORD *)&v75[0] = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&v75[0] + 1) = v9 - begin.__i;
  }
  else
  {
    LOBYTE(v75[0]) = 2 * v11;
    v12 = (char *)v75 + 1;
  }
  v13 = v9 - begin.__i;
  if ( v9 != begin.__i )
  {
    if ( v13 < 0x20 )
    {
      v14 = v12;
      goto LABEL_24;
    }
    a5 = v13 & 0xFFFFFFFFFFFFFFE0LL;
    end.__i = (std::__wrap_iter<char *>::iterator_type)((((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
    v15 = ((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v13 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      end.__i = (std::__wrap_iter<char *>::iterator_type)(v15 - (unsigned __int64)end.__i);
      v16 = 0;
      do
      {
        v17 = *(_OWORD *)&v7[v16 + 16];
        *(_OWORD *)&v12[v16] = *(_OWORD *)&v7[v16];
        *(_OWORD *)&v12[v16 + 16] = v17;
        v18 = *(_OWORD *)&v7[v16 + 48];
        *(_OWORD *)&v12[v16 + 32] = *(_OWORD *)&v7[v16 + 32];
        *(_OWORD *)&v12[v16 + 48] = v18;
        v19 = *(_OWORD *)&v7[v16 + 80];
        *(_OWORD *)&v12[v16 + 64] = *(_OWORD *)&v7[v16 + 64];
        *(_OWORD *)&v12[v16 + 80] = v19;
        v20 = *(_OWORD *)&v7[v16 + 112];
        *(__m128i *)&v12[v16 + 96] = _mm_loadu_si128((const __m128i *)&v7[v16 + 96]);
        *(_OWORD *)&v12[v16 + 112] = v20;
        v16 += 128;
        end.__i += 4;
      }
      while ( end.__i );
      if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_22;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_22:
        if ( a5 == v13 )
        {
LABEL_26:
          v12 += v11;
          goto LABEL_27;
        }
        v14 = &v12[a5];
        v7 += a5;
LABEL_24:
        end.__i = (std::__wrap_iter<char *>::iterator_type)(v9 - v7);
        v24 = 0;
        do
        {
          v13 = (unsigned __int8)v24[(_QWORD)v7];
          (v24++)[(_QWORD)v14] = v13;
        }
        while ( end.__i != v24 );
        goto LABEL_26;
      }
    }
    v21 = v16 + 16;
    v22 = -v15;
    do
    {
      v23 = *(_OWORD *)&v7[v21];
      *(__m128i *)&v12[v21 - 16] = _mm_loadu_si128((const __m128i *)&v7[v21 - 16]);
      *(_OWORD *)&v12[v21] = v23;
      v21 += 32;
      ++v22;
    }
    while ( v22 );
    goto LABEL_22;
  }
LABEL_27:
  *v12 = 0;
  std::string::operator=(this, (int)v75, (int)end.__i, (void *)v13, a5, a6);
  v74 = this;
  if ( (v75[0] & 1) != 0 )
    operator delete(*(void **)&v75[1]);
  v25 = v9 + 1;
  if ( v9 + 1 == i )
    goto LABEL_33;
  v26 = 1;
  while ( v9[v26] != 32 )
  {
    if ( i - v9 == ++v26 )
      goto LABEL_33;
  }
  v28 = (unsigned __int64)&v9[v26];
  if ( &v9[v26] == i )
  {
LABEL_33:
    v27 = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    strcpy((char *)&v75[1] + 1, "line");
    WORD3(v75[1]) = 0;
    strcpy((char *)v75, "(Invalid request");
    v69 = 0;
    v70 = 0;
    v71 = 0;
    v72 = 0;
    websocketpp::http::exception::exception(
      v27,
      (const std::string *)v75,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v69,
      (const std::string *)&v71);
    __cxa_throw(
      v27,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  v69 = 0;
  v70 = 0;
  v29 = v26 - 1;
  if ( (unsigned __int64)(v26 - 1) >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_90;
  if ( v29 >= 0x17 )
  {
    v31 = (v26 + 15) & 0xFFFFFFFFFFFFFFF0LL;
    v30 = operator new(v31);
    v70 = v30;
    *(_QWORD *)&v69 = v31 | 1;
    *((_QWORD *)&v69 + 1) = v29;
    goto LABEL_42;
  }
  LOBYTE(v69) = 2 * v29;
  v30 = (char *)&v69 + 1;
  if ( v26 != 1 )
  {
LABEL_42:
    v32 = v28 + ~(unsigned __int64)v9;
    if ( v32 < 0x20 || (unsigned __int64)v30 < v28 && v25 < &v30[v32] )
    {
      v33 = v30;
      goto LABEL_46;
    }
    v46 = v32 & 0xFFFFFFFFFFFFFFE0LL;
    v47 = ((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v32 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v51 = v47 - ((((v32 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v48 = 0;
      do
      {
        v52 = *(_OWORD *)&v9[v48 + 17];
        *(_OWORD *)&v30[v48] = *(_OWORD *)&v9[v48 + 1];
        *(_OWORD *)&v30[v48 + 16] = v52;
        v53 = *(_OWORD *)&v9[v48 + 49];
        *(_OWORD *)&v30[v48 + 32] = *(_OWORD *)&v9[v48 + 33];
        *(_OWORD *)&v30[v48 + 48] = v53;
        v54 = *(_OWORD *)&v9[v48 + 81];
        *(_OWORD *)&v30[v48 + 64] = *(_OWORD *)&v9[v48 + 65];
        *(_OWORD *)&v30[v48 + 80] = v54;
        v55 = *(_OWORD *)&v9[v48 + 113];
        *(__m128i *)&v30[v48 + 96] = _mm_loadu_si128((const __m128i *)&v9[v48 + 97]);
        *(_OWORD *)&v30[v48 + 112] = v55;
        v48 += 128;
        v51 += 4;
      }
      while ( v51 );
      if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_80;
    }
    else
    {
      v48 = 0;
      if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_80:
        if ( v46 == v32 )
        {
LABEL_48:
          v30 += v29;
          goto LABEL_49;
        }
        v33 = &v30[v46];
        v25 += v46;
LABEL_46:
        v34 = 0;
        do
        {
          v33[v34] = v25[v34];
          ++v34;
        }
        while ( v28 - (_QWORD)v25 != v34 );
        goto LABEL_48;
      }
    }
    v56 = -v47;
    do
    {
      v57 = *(_OWORD *)&v9[v48 + 17];
      *(__m128i *)&v30[v48] = _mm_loadu_si128((const __m128i *)&v9[v48 + 1]);
      *(_OWORD *)&v30[v48 + 16] = v57;
      v48 += 32;
      ++v56;
    }
    while ( v56 );
    goto LABEL_80;
  }
LABEL_49:
  *v30 = 0;
  v79[0] = &off_2878EF0;
  v75[0] = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v79, &v75[1]);
  v79[17] = 0;
  v80 = -1;
  *(_QWORD *)&v75[0] = &off_2878E58;
  v79[0] = off_2878E80;
  std::streambuf::basic_streambuf(&v75[1]);
  *(_QWORD *)&v75[1] = &off_28753A8;
  *(_OWORD *)v77 = 0;
  v76 = 0;
  v78 = 8;
  std::stringbuf::str((std::stringbuf *)&v75[1], (const std::stringbuf::string_type *)&v69);
  if ( (v69 & 1) != 0 )
    operator delete(v70);
  v35 = (_QWORD *)std::istream::operator>>(v75, &v73);
  v39 = *(_QWORD *)(*v35 - 24LL);
  if ( (*((_BYTE *)v35 + v39 + 32) & 5) != 0 )
  {
LABEL_91:
    v65 = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    v69 = 0;
    v70 = 0;
    v66 = (__m128i *)operator new(0x20u);
    v70 = v66;
    v69 = xmmword_3E9C50;
    strcpy(&v66->m128i_i8[13], "se response code");
    *v66 = _mm_loadu_si128((const __m128i *)&xmmword_41A406);
    v71 = 0;
    v72 = 0;
    v81 = 0;
    v82 = 0;
    websocketpp::http::exception::exception(
      v65,
      (const std::string *)&v69,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v71,
      (const std::string *)&v81);
    __cxa_throw(
      v65,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  v40 = v73;
  v41 = (std::__wrap_iter<char *>::iterator_type)(v28 + 1);
  v69 = 0;
  v70 = 0;
  v42 = (unsigned __int64)&i[-v28 - 1];
  if ( v42 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&v69);
    v68 = v67;
    __cxa_free_exception(&i[-v28 - 1]);
    *(_QWORD *)&v75[0] = &off_2878E58;
    v79[0] = off_2878E80;
    *(_QWORD *)&v75[1] = &off_28753A8;
    if ( (v76 & 1) != 0 )
      operator delete(v77[0]);
    std::streambuf::~streambuf();
    std::istream::~istream(v75, off_2878E98);
    std::ios::~ios();
    _Unwind_Resume(v68);
  }
  if ( v42 > 0x16 )
  {
    v43 = (std::__wrap_iter<char *>::iterator_type)operator new((v42 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v70 = v43;
    *(_QWORD *)&v69 = (v42 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&v69 + 1) = &i[-v28 - 1];
    if ( v41 == i )
      goto LABEL_64;
LABEL_57:
    v39 = (unsigned __int64)&i[~v28];
    if ( v39 < 0x20 || v43 < i && v41 < &v43[v39] )
    {
      v39 = (unsigned __int64)v43;
      goto LABEL_61;
    }
    v36 = v39 & 0xFFFFFFFFFFFFFFE0LL;
    v49 = ((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v39 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v58 = v49 - ((((v39 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v50 = 0;
      do
      {
        v59 = *(_OWORD *)(v28 + v50 + 17);
        *(_OWORD *)&v43[v50] = *(_OWORD *)(v28 + v50 + 1);
        *(_OWORD *)&v43[v50 + 16] = v59;
        v60 = *(_OWORD *)(v28 + v50 + 49);
        *(_OWORD *)&v43[v50 + 32] = *(_OWORD *)(v28 + v50 + 33);
        *(_OWORD *)&v43[v50 + 48] = v60;
        v61 = *(_OWORD *)(v28 + v50 + 81);
        *(_OWORD *)&v43[v50 + 64] = *(_OWORD *)(v28 + v50 + 65);
        *(_OWORD *)&v43[v50 + 80] = v61;
        v62 = *(_OWORD *)(v28 + v50 + 113);
        *(__m128i *)&v43[v50 + 96] = _mm_loadu_si128((const __m128i *)(v28 + v50 + 97));
        *(_OWORD *)&v43[v50 + 112] = v62;
        v50 += 128;
        v58 += 4;
      }
      while ( v58 );
      if ( (((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_87;
    }
    else
    {
      v50 = 0;
      if ( (((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_87:
        if ( v36 == v39 )
        {
LABEL_63:
          v43 += v42;
          goto LABEL_64;
        }
        v39 = (unsigned __int64)&v43[v36];
        v41 += v36;
LABEL_61:
        v44 = (char *)(i - v41);
        v36 = 0;
        do
        {
          *(_BYTE *)(v39 + v36) = v41[v36];
          ++v36;
        }
        while ( v44 != (char *)v36 );
        goto LABEL_63;
      }
    }
    v63 = -v49;
    do
    {
      v64 = *(_OWORD *)(v28 + v50 + 17);
      *(__m128i *)&v43[v50] = _mm_loadu_si128((const __m128i *)(v28 + v50 + 1));
      *(_OWORD *)&v43[v50 + 16] = v64;
      v50 += 32;
      ++v63;
    }
    while ( v63 );
    goto LABEL_87;
  }
  LOBYTE(v69) = 2 * v42;
  v43 = (char *)&v69 + 1;
  if ( v41 != i )
    goto LABEL_57;
LABEL_64:
  *v43 = 0;
  v45 = v74;
  LODWORD(v74->alist) = v40;
  std::string::operator=((soap *)&v45->bind_flags, (int)&v69, v36, (void *)v39, v37, v38);
  if ( (v69 & 1) != 0 )
    operator delete(v70);
  *(_QWORD *)&v75[0] = &off_2878E58;
  v79[0] = off_2878E80;
  *(_QWORD *)&v75[1] = &off_28753A8;
  if ( (v76 & 1) != 0 )
    operator delete(v77[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(v75, off_2878E98);
  std::ios::~ios();
}


