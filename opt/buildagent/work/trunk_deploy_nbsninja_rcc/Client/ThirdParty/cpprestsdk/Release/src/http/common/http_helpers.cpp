// Address: 0x25b09a0 | Name: _ZN3web4http7details22is_content_type_one_ofEPKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_RS9_
bool __fastcall web::http::details::is_content_type_one_of(
        const utility::string_t *first,
        const utility::string_t *last,
        const utility::string_t *value)
{
  const utility::string_t *v4; // rbx

  if ( first == last )
    return 0;
  v4 = first;
  while ( !utility::details::str_icmp(v4, value) )
  {
    v4 = (const utility::string_t *)((char *)v4 + 24);
    if ( last == v4 )
      return 0;
  }
  return 1;
}


// Address: 0x25b09f0 | Name: _ZN3web4http7details23is_content_type_textualERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall web::http::details::is_content_type_textual(const utility::string_t *content_type)
{
  unsigned __int64 v1; // rax
  bool v2; // bl
  __int128 v4; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v7; // [rsp+30h] [rbp-28h]

  if ( !(_BYTE)byte_2B117C0 && __cxa_guard_acquire(&byte_2B117C0) )
  {
    std::string::basic_string(&left, &xmmword_2B12510);
    std::string::basic_string(byte_2B11748, &xmmword_2B12430);
    std::string::basic_string(&byte_2B11760, &xmmword_2B124F8);
    std::string::basic_string(byte_2B11778, &xmmword_2B123E8);
    std::string::basic_string(&byte_2B11790, &xmmword_2B12400);
    std::string::basic_string(byte_2B117A8, &xmmword_2B12480);
    __cxa_atexit(_cxx_global_array_dtor_4, 0, &dso_handle);
    __cxa_guard_release(&byte_2B117C0);
  }
  v1 = *(unsigned __int8 *)content_type;
  if ( (v1 & 1) != 0 )
  {
    if ( *((_QWORD *)content_type + 1) < 4u )
      goto LABEL_12;
  }
  else if ( v1 >> 1 < 4 )
  {
    goto LABEL_12;
  }
  std::string::basic_string(v6, content_type, 0, 4, content_type);
  v4 = 0;
  ptr = 0;
  LOBYTE(v4) = 8;
  *(_DWORD *)((char *)&v4 + 1) = 1954047348;
  BYTE5(v4) = 0;
  v2 = utility::details::str_icmp((const utility::string_t *)v6, (const utility::string_t *)&v4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v6[0] & 1) == 0 )
    {
LABEL_8:
      if ( v2 )
        return 1;
      goto LABEL_12;
    }
  }
  else if ( (v6[0] & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v7);
  if ( v2 )
    return 1;
LABEL_12:
  if ( utility::details::str_icmp((const utility::string_t *)&left, content_type)
    || utility::details::str_icmp((const utility::string_t *)byte_2B11748, content_type)
    || utility::details::str_icmp((const utility::string_t *)&byte_2B11760, content_type)
    || utility::details::str_icmp((const utility::string_t *)byte_2B11778, content_type)
    || utility::details::str_icmp((const utility::string_t *)&byte_2B11790, content_type) )
  {
    return 1;
  }
  return utility::details::str_icmp((const utility::string_t *)byte_2B117A8, content_type);
}


// Address: 0x25b0c60 | Name: _ZN3web4http7details20is_content_type_jsonERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall web::http::details::is_content_type_json(const utility::string_t *content_type)
{
  if ( !(_BYTE)byte_2B11890 && __cxa_guard_acquire(&byte_2B11890) )
  {
    std::string::basic_string(&byte_2B117D0, &xmmword_2B12430);
    std::string::basic_string(byte_2B117E8, &xmmword_2B12448);
    std::string::basic_string(&byte_2B11800, &xmmword_2B12558);
    std::string::basic_string(byte_2B11818, &xmmword_2B12600);
    std::string::basic_string(&byte_2B11830, &xmmword_2B12540);
    std::string::basic_string(byte_2B11848, &xmmword_2B125E8);
    std::string::basic_string(&byte_2B11860, &byte_2B12418);
    std::string::basic_string(byte_2B11878, &xmmword_2B124E0);
    __cxa_atexit(_cxx_global_array_dtor_19, 0, &dso_handle);
    __cxa_guard_release(&byte_2B11890);
  }
  return utility::details::str_icmp((const utility::string_t *)&byte_2B117D0, content_type)
      || utility::details::str_icmp((const utility::string_t *)byte_2B117E8, content_type)
      || utility::details::str_icmp((const utility::string_t *)&byte_2B11800, content_type)
      || utility::details::str_icmp((const utility::string_t *)byte_2B11818, content_type)
      || utility::details::str_icmp((const utility::string_t *)&byte_2B11830, content_type)
      || utility::details::str_icmp((const utility::string_t *)byte_2B11848, content_type)
      || utility::details::str_icmp((const utility::string_t *)&byte_2B11860, content_type)
      || utility::details::str_icmp((const utility::string_t *)byte_2B11878, content_type);
}


// Address: 0x25b0e50 | Name: _ZN3web4http7details30parse_content_type_and_charsetERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERS8_SB_
void __fastcall web::http::details::parse_content_type_and_charset(
        const utility::string_t *content_type,
        utility::string_t *content,
        utility::string_t *charset)
{
  __int64 v4; // rax
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r15
  bool v13; // bl
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int128 *v16; // rsi
  char *v17; // rsi
  unsigned __int8 v18; // cl
  unsigned __int64 v19; // rdi
  _BYTE *v20; // r14
  unsigned __int64 v21; // rax
  bool v22; // zf
  bool v23; // bl
  char *v24; // rdx
  __int64 v25; // rax
  char *v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  __int128 v29; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  __int128 v31; // [rsp+20h] [rbp-58h] BYREF
  void *v32; // [rsp+30h] [rbp-48h]
  __int128 v33; // [rsp+38h] [rbp-40h] BYREF
  void *v34; // [rsp+48h] [rbp-30h]

  v4 = std::string::find(content_type, 59, 0);
  if ( v4 == -1 )
  {
    std::string::operator=((soap *)content, (int)content_type, v5, v6, v7, v8);
    web::http::details::trim_whitespace(content);
    v10 = *(unsigned __int8 *)content;
    if ( (v10 & 1) != 0 )
    {
      if ( !*((_QWORD *)content + 1) )
        goto LABEL_23;
    }
    else if ( !(v10 >> 1) )
    {
      goto LABEL_23;
    }
    if ( web::http::details::is_content_type_json(content) )
    {
      v16 = &xmmword_2B11E48;
LABEL_24:
      std::string::basic_string(&v31, v16);
      if ( (*(_BYTE *)charset & 1) != 0 )
      {
        **((_BYTE **)charset + 2) = 0;
        *((_QWORD *)charset + 1) = 0;
      }
      else
      {
        *(_WORD *)charset = 0;
      }
      std::string::reserve(charset, 0);
      *((_QWORD *)charset + 2) = v32;
      *(_OWORD *)charset = v31;
      return;
    }
LABEL_23:
    v16 = &xmmword_2B11E90;
    goto LABEL_24;
  }
  v9 = v4;
  std::string::basic_string(&v31, content_type, 0, v4, content_type);
  if ( (*(_BYTE *)content & 1) != 0 )
  {
    **((_BYTE **)content + 2) = 0;
    *((_QWORD *)content + 1) = 0;
  }
  else
  {
    *(_WORD *)content = 0;
  }
  std::string::reserve(content, 0);
  *((_QWORD *)content + 2) = v32;
  *(_OWORD *)content = v31;
  web::http::details::trim_whitespace(content);
  std::string::basic_string(&v31, content_type, v9 + 1, -1, content_type);
  web::http::details::trim_whitespace((utility::string_t *)&v31);
  v11 = std::string::find(&v31, 61, 0);
  if ( v11 != -1 )
  {
    v12 = v11;
    std::string::basic_string(&v33, &v31, 0, v11, &v31);
    web::http::details::trim_whitespace((utility::string_t *)&v33);
    *((_QWORD *)&v29 + 1) = 0;
    ptr = 0;
    LOBYTE(v29) = 14;
    *(_QWORD *)((char *)&v29 + 1) = 0x74657372616863LL;
    v13 = utility::details::str_icmp((const utility::string_t *)&v33, (const utility::string_t *)&v29);
    if ( (v29 & 1) != 0 )
      operator delete(ptr);
    if ( v13 )
    {
      std::string::basic_string(&v29, &v31, v12 + 1, -1, &v31);
      if ( (*(_BYTE *)charset & 1) != 0 )
      {
        **((_BYTE **)charset + 2) = 0;
        *((_QWORD *)charset + 1) = 0;
      }
      else
      {
        *(_WORD *)charset = 0;
      }
      std::string::reserve(charset, 0);
      *(_OWORD *)charset = v29;
      v17 = (char *)ptr;
      *((_QWORD *)charset + 2) = ptr;
      v18 = *(_BYTE *)charset;
      v19 = *((_QWORD *)charset + 1);
      v20 = (char *)charset + 1;
      v21 = (unsigned __int64)*(unsigned __int8 *)charset >> 1;
      v22 = (*(_BYTE *)charset & 1) == 0;
      v23 = v22;
      while ( 1 )
      {
        v24 = v17;
        if ( v22 )
          v24 = (char *)charset + 1;
        else
          v21 = v19;
        if ( v24[v21 - 1] != 59 )
          break;
        if ( v23 )
        {
          v25 = v18 >> 1;
          *(_BYTE *)charset = 2 * (v25 - 1);
          v26 = (char *)charset + v25;
        }
        else
        {
          *((_QWORD *)charset + 1) = v19 - 1;
          v26 = &v17[v19 - 1];
        }
        *v26 = 0;
        v18 = *(_BYTE *)charset;
        v21 = (unsigned __int64)*(unsigned __int8 *)charset >> 1;
        v22 = (*(_BYTE *)charset & 1) == 0;
        v23 = v22;
        v19 = *((_QWORD *)charset + 1);
        v17 = (char *)*((_QWORD *)charset + 2);
      }
      web::http::details::trim_whitespace(charset);
      v27 = *(unsigned __int8 *)charset;
      if ( (v27 & 1) != 0 )
        v20 = (_BYTE *)*((_QWORD *)charset + 2);
      if ( *v20 == 34 )
      {
        if ( (v27 & 1) != 0 )
        {
          v28 = *((_QWORD *)charset + 1);
          if ( v20[v28 - 1] != 34 )
            goto LABEL_61;
        }
        else
        {
          v28 = v27 >> 1;
          if ( v20[v28 - 1] != 34 )
            goto LABEL_61;
        }
        std::string::basic_string(&v29, charset, 1, v28 - 2, charset);
        if ( (*(_BYTE *)charset & 1) != 0 )
        {
          **((_BYTE **)charset + 2) = 0;
          *((_QWORD *)charset + 1) = 0;
        }
        else
        {
          *(_WORD *)charset = 0;
        }
        std::string::reserve(charset, 0);
        *((_QWORD *)charset + 2) = ptr;
        *(_OWORD *)charset = v29;
        web::http::details::trim_whitespace(charset);
      }
LABEL_61:
      if ( (v33 & 1) != 0 )
        operator delete(v34);
      if ( (v31 & 1) != 0 )
        goto LABEL_64;
      return;
    }
    v15 = *(unsigned __int8 *)content;
    if ( (v15 & 1) != 0 )
    {
      if ( !*((_QWORD *)content + 1) )
        goto LABEL_42;
    }
    else if ( !(v15 >> 1) )
    {
      goto LABEL_42;
    }
    if ( web::http::details::is_content_type_json(content) )
    {
      std::string::basic_string(&v29, &xmmword_2B11E48);
LABEL_40:
      if ( (*(_BYTE *)charset & 1) != 0 )
      {
        **((_BYTE **)charset + 2) = 0;
        *((_QWORD *)charset + 1) = 0;
      }
      else
      {
        *(_WORD *)charset = 0;
      }
      std::string::reserve(charset, 0);
      *((_QWORD *)charset + 2) = ptr;
      *(_OWORD *)charset = v29;
      goto LABEL_61;
    }
LABEL_42:
    std::string::basic_string(&v29, &xmmword_2B11E90);
    goto LABEL_40;
  }
  v14 = *(unsigned __int8 *)content;
  if ( (v14 & 1) != 0 )
  {
    if ( !*((_QWORD *)content + 1) )
      goto LABEL_33;
  }
  else if ( !(v14 >> 1) )
  {
    goto LABEL_33;
  }
  if ( web::http::details::is_content_type_json(content) )
  {
    std::string::basic_string(&v33, &xmmword_2B11E48);
    goto LABEL_31;
  }
LABEL_33:
  std::string::basic_string(&v33, &xmmword_2B11E90);
LABEL_31:
  if ( (*(_BYTE *)charset & 1) != 0 )
  {
    **((_BYTE **)charset + 2) = 0;
    *((_QWORD *)charset + 1) = 0;
  }
  else
  {
    *(_WORD *)charset = 0;
  }
  std::string::reserve(charset, 0);
  *((_QWORD *)charset + 2) = v34;
  *(_OWORD *)charset = v33;
  if ( (v31 & 1) != 0 )
LABEL_64:
    operator delete(v32);
}


// Address: 0x25b13d0 | Name: _ZN3web4http7details15trim_whitespaceERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall web::http::details::trim_whitespace(utility::string_t *str)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // r12
  char *v3; // r15
  char *v4; // rbx
  const unsigned __int16 *v5; // rax
  unsigned __int64 i; // rdx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rbx
  __int64 v10; // r13

  v1 = *(unsigned __int8 *)str;
  if ( (v1 & 1) != 0 )
    v2 = *((_QWORD *)str + 1);
  else
    v2 = v1 >> 1;
  v3 = (char *)str + 1;
  if ( v2 )
  {
    v4 = (char *)str + 1;
    if ( (v1 & 1) != 0 )
      v4 = (char *)*((_QWORD *)str + 2);
    v5 = *__ctype_b_loc();
    for ( i = 0; i < v2; ++i )
    {
      if ( (v5[v4[i]] & 0x2000) == 0 )
        break;
    }
  }
  else
  {
    i = 0;
  }
  std::string::erase(str, 0, i);
  v7 = *(unsigned __int8 *)str;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)str + 1);
    v3 = (char *)*((_QWORD *)str + 2);
  }
  else
  {
    v8 = v7 >> 1;
  }
  do
  {
    v9 = v8;
    if ( !v8 )
      break;
    --v8;
    v10 = v3[v9 - 1];
  }
  while ( ((*__ctype_b_loc())[v10] & 0x2000) != 0 );
  std::string::erase(str, v9, -1);
}


// Address: 0x25b1490 | Name: _ZN3web4http7details19get_default_charsetERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall web::http::details::get_default_charset(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  __int128 *v3; // rsi

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_7;
  }
  else if ( !(v2 >> 1) )
  {
LABEL_7:
    v3 = &xmmword_2B11E90;
    goto LABEL_8;
  }
  if ( !web::http::details::is_content_type_json((const utility::string_t *)a2) )
    goto LABEL_7;
  v3 = &xmmword_2B11E48;
LABEL_8:
  std::string::basic_string(a1, v3);
  return a1;
}


// Address: 0x25b14e0 | Name: _ZN3web4http7details25get_default_reason_phraseEt
soap *__fastcall web::http::details::get_default_reason_phrase(
        soap *this,
        __int16 a2,
        int a3,
        void *a4,
        size_t a5,
        const void *a6)
{
  __int16 *v6; // rsi

  if ( !(_BYTE)byte_2B11DA0 && __cxa_guard_acquire(&byte_2B11DA0) )
  {
    word_2B118A0 = 100;
    xmmword_2B118A8 = 0;
    qword_2B118B8 = 0;
    LOBYTE(xmmword_2B118A8) = 16;
    *(_QWORD *)((char *)&xmmword_2B118A8 + 1) = 0x65756E69746E6F43LL;
    BYTE9(xmmword_2B118A8) = 0;
    word_2B118C0 = 101;
    BYTE1(qword_2B118D8) = 111;
    WORD1(qword_2B118D8) = 29548;
    HIDWORD(qword_2B118D8) = 0;
    strcpy((char *)&xmmword_2B118C8, "&Switching Proto");
    word_2B118E0 = 200;
    xmmword_2B118E8 = 0;
    qword_2B118F8 = 0;
    LOBYTE(xmmword_2B118E8) = 4;
    *(_WORD *)((char *)&xmmword_2B118E8 + 1) = 19279;
    BYTE3(xmmword_2B118E8) = 0;
    word_2B11900 = 201;
    xmmword_2B11908 = 0;
    qword_2B11918 = 0;
    LOBYTE(xmmword_2B11908) = 14;
    *(_QWORD *)((char *)&xmmword_2B11908 + 1) = 0x64657461657243LL;
    word_2B11920 = 202;
    xmmword_2B11928 = 0;
    qword_2B11938 = 0;
    LOBYTE(xmmword_2B11928) = 16;
    *(_QWORD *)((char *)&xmmword_2B11928 + 1) = 0x6465747065636341LL;
    BYTE9(xmmword_2B11928) = 0;
    word_2B11940 = 203;
    xmmword_2B11948 = 0;
    qword_2B11958 = 0;
    qword_2B11958 = (__int64)operator new(0x20u);
    xmmword_2B11948 = xmmword_3E9C50;
    strcpy((char *)qword_2B11958, "Non-Authoritative Information");
    word_2B11960 = 204;
    xmmword_2B11968 = 0;
    qword_2B11978 = 0;
    LOBYTE(xmmword_2B11968) = 20;
    *(_QWORD *)((char *)&xmmword_2B11968 + 1) = 0x65746E6F43206F4ELL;
    *(_WORD *)((char *)&xmmword_2B11968 + 9) = 29806;
    BYTE11(xmmword_2B11968) = 0;
    word_2B11980 = 205;
    xmmword_2B11988 = 0;
    qword_2B11998 = 0;
    LOBYTE(xmmword_2B11988) = 26;
    *(_QWORD *)((char *)&xmmword_2B11988 + 6) = 0x746E65746E6F4320LL;
    *(_QWORD *)((char *)&xmmword_2B11988 + 1) = 0x6F43207465736552LL;
    BYTE14(xmmword_2B11988) = 0;
    word_2B119A0 = 206;
    qword_2B119B8 = 0;
    LOBYTE(xmmword_2B119A8) = 30;
    *((_QWORD *)&xmmword_2B119A8 + 1) = 0x746E65746E6F4320LL;
    *(_QWORD *)((char *)&xmmword_2B119A8 + 1) = 0x206C616974726150LL;
    word_2B119C0 = 300;
    BYTE1(qword_2B119D8) = 0;
    WORD1(qword_2B119D8) = 0;
    HIDWORD(qword_2B119D8) = 0;
    strcpy((char *)&xmmword_2B119C8, " Multiple Choice");
    word_2B119E0 = 301;
    BYTE1(qword_2B119F8) = 121;
    WORD1(qword_2B119F8) = 0;
    HIDWORD(qword_2B119F8) = 0;
    strcpy((char *)&xmmword_2B119E8, "\"Moved Permanent");
    word_2B11A00 = 302;
    xmmword_2B11A08 = 0;
    qword_2B11A18 = 0;
    LOBYTE(xmmword_2B11A08) = 10;
    *(_WORD *)((char *)&xmmword_2B11A08 + 5) = 100;
    *(_DWORD *)((char *)&xmmword_2B11A08 + 1) = 1853189958;
    word_2B11A20 = 303;
    xmmword_2B11A28 = 0;
    qword_2B11A38 = 0;
    LOBYTE(xmmword_2B11A28) = 18;
    *(_QWORD *)((char *)&xmmword_2B11A28 + 1) = 0x6568744F20656553LL;
    *(_WORD *)((char *)&xmmword_2B11A28 + 9) = 114;
    word_2B11A40 = 304;
    xmmword_2B11A48 = 0;
    qword_2B11A58 = 0;
    LOBYTE(xmmword_2B11A48) = 24;
    *(_QWORD *)((char *)&xmmword_2B11A48 + 1) = 0x69646F4D20746F4ELL;
    *(_DWORD *)((char *)&xmmword_2B11A48 + 9) = 1684367718;
    BYTE13(xmmword_2B11A48) = 0;
    word_2B11A60 = 305;
    xmmword_2B11A68 = 0;
    qword_2B11A78 = 0;
    LOBYTE(xmmword_2B11A68) = 18;
    *(_QWORD *)((char *)&xmmword_2B11A68 + 1) = 0x786F725020657355LL;
    *(_WORD *)((char *)&xmmword_2B11A68 + 9) = 121;
    word_2B11A80 = 307;
    BYTE1(qword_2B11A98) = 99;
    WORD1(qword_2B11A98) = 116;
    HIDWORD(qword_2B11A98) = 0;
    strcpy((char *)&xmmword_2B11A88, "$Temporary Redir");
    word_2B11AA0 = 400;
    xmmword_2B11AA8 = 0;
    qword_2B11AB8 = 0;
    LOBYTE(xmmword_2B11AA8) = 22;
    *(_QWORD *)((char *)&xmmword_2B11AA8 + 1) = 0x7571655220646142LL;
    *(_DWORD *)((char *)&xmmword_2B11AA8 + 9) = 7631717;
    word_2B11AC0 = 401;
    xmmword_2B11AC8 = 0;
    qword_2B11AD8 = 0;
    LOBYTE(xmmword_2B11AC8) = 24;
    *(_QWORD *)((char *)&xmmword_2B11AC8 + 1) = 0x726F687475616E55LL;
    *(_DWORD *)((char *)&xmmword_2B11AC8 + 9) = 1684372073;
    BYTE13(xmmword_2B11AC8) = 0;
    word_2B11AE0 = 402;
    BYTE1(qword_2B11AF8) = 0;
    WORD1(qword_2B11AF8) = 0;
    HIDWORD(qword_2B11AF8) = 0;
    strcpy((char *)&xmmword_2B11AE8, " Payment Require");
    word_2B11B00 = 403;
    xmmword_2B11B08 = 0;
    qword_2B11B18 = 0;
    LOBYTE(xmmword_2B11B08) = 18;
    *(_QWORD *)((char *)&xmmword_2B11B08 + 1) = 0x6564646962726F46LL;
    *(_WORD *)((char *)&xmmword_2B11B08 + 9) = 110;
    word_2B11B20 = 404;
    xmmword_2B11B28 = 0;
    qword_2B11B38 = 0;
    LOBYTE(xmmword_2B11B28) = 18;
    *(_QWORD *)((char *)&xmmword_2B11B28 + 1) = 0x6E756F4620746F4ELL;
    *(_WORD *)((char *)&xmmword_2B11B28 + 9) = 100;
    word_2B11B40 = 405;
    BYTE1(qword_2B11B58) = 101;
    WORD1(qword_2B11B58) = 100;
    HIDWORD(qword_2B11B58) = 0;
    strcpy((char *)&xmmword_2B11B48, "$Method Not Allo");
    word_2B11B60 = 406;
    qword_2B11B78 = 0;
    byte_2B11B68 = 28;
    strcpy((char *)&qword_2B11B69, "Not Acceptable");
    word_2B11B80 = 407;
    xmmword_2B11B88 = 0;
    qword_2B11B98 = 0;
    qword_2B11B98 = (__int64)operator new(0x20u);
    xmmword_2B11B88 = xmmword_3E9C50;
    strcpy((char *)qword_2B11B98, "Proxy Authentication Required");
    word_2B11BA0 = 408;
    BYTE1(qword_2B11BB8) = 0;
    WORD1(qword_2B11BB8) = 0;
    HIDWORD(qword_2B11BB8) = 0;
    strcpy((char *)&xmmword_2B11BA8, " Request Time-ou");
    word_2B11BC0 = 409;
    xmmword_2B11BC8 = 0;
    qword_2B11BD8 = 0;
    LOBYTE(xmmword_2B11BC8) = 16;
    *(_QWORD *)((char *)&xmmword_2B11BC8 + 1) = 0x7463696C666E6F43LL;
    BYTE9(xmmword_2B11BC8) = 0;
    word_2B11BE0 = 410;
    xmmword_2B11BE8 = 0;
    qword_2B11BF8 = 0;
    LOBYTE(xmmword_2B11BE8) = 8;
    *(_DWORD *)((char *)&xmmword_2B11BE8 + 1) = 1701736263;
    BYTE5(xmmword_2B11BE8) = 0;
    word_2B11C00 = 411;
    qword_2B11C18 = 0;
    LOBYTE(xmmword_2B11C08) = 30;
    *((_QWORD *)&xmmword_2B11C08 + 1) = 0x6465726975716552LL;
    *(_QWORD *)((char *)&xmmword_2B11C08 + 1) = 0x52206874676E654CLL;
    word_2B11C20 = 412;
    BYTE1(qword_2B11C38) = 108;
    WORD1(qword_2B11C38) = 25701;
    HIDWORD(qword_2B11C38) = 0;
    strcpy((char *)&xmmword_2B11C28, "&Precondition Fa");
    word_2B11C40 = 413;
    xmmword_2B11C48 = 0;
    qword_2B11C58 = 0;
    qword_2B11C58 = (__int64)operator new(0x20u);
    xmmword_2B11C48 = *(_OWORD *)&userJoinData.vtable;
    strcpy((char *)qword_2B11C58, "Request Entity Too Large");
    word_2B11C60 = 414;
    BYTE1(qword_2B11C78) = 0;
    WORD1(qword_2B11C78) = 0;
    HIDWORD(qword_2B11C78) = 0;
    strcpy((char *)&xmmword_2B11C68, "*Request Uri Too");
    word_2B11C80 = 415;
    strcpy(&byte_2B11C88, ",Unsupported Media Type");
    word_2B11CA0 = 416;
    xmmword_2B11CA8 = 0;
    qword_2B11CB8 = 0;
    qword_2B11CB8 = (__int64)operator new(0x20u);
    xmmword_2B11CA8 = xmmword_3E71E0;
    strcpy((char *)qword_2B11CB8, "Requested range not satisfiable");
    word_2B11CC0 = 417;
    BYTE1(qword_2B11CD8) = 101;
    WORD1(qword_2B11CD8) = 100;
    HIDWORD(qword_2B11CD8) = 0;
    strcpy((char *)&xmmword_2B11CC8, "$Expectation Fai");
    word_2B11CE0 = 500;
    qword_2B11CF8 = 0;
    byte_2B11CE8 = 28;
    strcpy((char *)&qword_2B11CE9, "Internal Error");
    word_2B11D00 = 501;
    qword_2B11D18 = 0;
    LOBYTE(xmmword_2B11D08) = 30;
    *((_QWORD *)&xmmword_2B11D08 + 1) = 0x6465746E656D656CLL;
    *(_QWORD *)((char *)&xmmword_2B11D08 + 1) = 0x6C706D4920746F4ELL;
    word_2B11D20 = 502;
    xmmword_2B11D28 = 0;
    qword_2B11D38 = 0;
    LOBYTE(xmmword_2B11D28) = 22;
    *(_QWORD *)((char *)&xmmword_2B11D28 + 1) = 0x6574614720646142LL;
    *(_DWORD *)((char *)&xmmword_2B11D28 + 9) = 7954807;
    word_2B11D40 = 503;
    BYTE1(qword_2B11D58) = 98;
    WORD1(qword_2B11D58) = 25964;
    HIDWORD(qword_2B11D58) = 0;
    strcpy((char *)&xmmword_2B11D48, "&Service Unavail");
    word_2B11D60 = 504;
    BYTE1(qword_2B11D78) = 0;
    WORD1(qword_2B11D78) = 0;
    HIDWORD(qword_2B11D78) = 0;
    strcpy((char *)&xmmword_2B11D68, " Gateway Time-ou");
    word_2B11D80 = 505;
    xmmword_2B11D88 = 0;
    qword_2B11D98 = 0;
    qword_2B11D98 = (__int64)operator new(0x20u);
    xmmword_2B11D88 = *(_OWORD *)&errorFunction.vtable;
    strcpy((char *)qword_2B11D98, "HTTP Version not supported");
    __cxa_atexit(_cxx_global_array_dtor_61, 0, &dso_handle);
    __cxa_guard_release(&byte_2B11DA0);
  }
  *(_OWORD *)&this->_vptr$soap = 0;
  *(_QWORD *)&this->imode = 0;
  if ( word_2B118A0 == a2 )
  {
    v6 = (__int16 *)&word_2B118A0;
LABEL_84:
    std::string::operator=(this, (_DWORD)v6 + 8, a3, a4, a5, a6);
    return this;
  }
  if ( word_2B118C0 == a2 )
  {
    v6 = &word_2B118C0;
    goto LABEL_84;
  }
  if ( word_2B118E0 == a2 )
  {
    v6 = &word_2B118E0;
    goto LABEL_84;
  }
  if ( word_2B11900 == a2 )
  {
    v6 = &word_2B11900;
    goto LABEL_84;
  }
  if ( word_2B11920 == a2 )
  {
    v6 = &word_2B11920;
    goto LABEL_84;
  }
  if ( word_2B11940 == a2 )
  {
    v6 = &word_2B11940;
    goto LABEL_84;
  }
  if ( word_2B11960 == a2 )
  {
    v6 = &word_2B11960;
    goto LABEL_84;
  }
  if ( word_2B11980 == a2 )
  {
    v6 = &word_2B11980;
    goto LABEL_84;
  }
  if ( word_2B119A0 == a2 )
  {
    v6 = &word_2B119A0;
    goto LABEL_84;
  }
  if ( word_2B119C0 == a2 )
  {
    v6 = &word_2B119C0;
    goto LABEL_84;
  }
  if ( word_2B119E0 == a2 )
  {
    v6 = &word_2B119E0;
    goto LABEL_84;
  }
  if ( word_2B11A00 == a2 )
  {
    v6 = &word_2B11A00;
    goto LABEL_84;
  }
  if ( word_2B11A20 == a2 )
  {
    v6 = &word_2B11A20;
    goto LABEL_84;
  }
  if ( word_2B11A40 == a2 )
  {
    v6 = &word_2B11A40;
    goto LABEL_84;
  }
  if ( word_2B11A60 == a2 )
  {
    v6 = &word_2B11A60;
    goto LABEL_84;
  }
  if ( word_2B11A80 == a2 )
  {
    v6 = &word_2B11A80;
    goto LABEL_84;
  }
  if ( word_2B11AA0 == a2 )
  {
    v6 = &word_2B11AA0;
    goto LABEL_84;
  }
  if ( word_2B11AC0 == a2 )
  {
    v6 = &word_2B11AC0;
    goto LABEL_84;
  }
  if ( word_2B11AE0 == a2 )
  {
    v6 = &word_2B11AE0;
    goto LABEL_84;
  }
  if ( word_2B11B00 == a2 )
  {
    v6 = &word_2B11B00;
    goto LABEL_84;
  }
  if ( word_2B11B20 == a2 )
  {
    v6 = &word_2B11B20;
    goto LABEL_84;
  }
  if ( word_2B11B40 == a2 )
  {
    v6 = &word_2B11B40;
    goto LABEL_84;
  }
  if ( word_2B11B60 == a2 )
  {
    v6 = &word_2B11B60;
    goto LABEL_84;
  }
  if ( word_2B11B80 == a2 )
  {
    v6 = &word_2B11B80;
    goto LABEL_84;
  }
  if ( word_2B11BA0 == a2 )
  {
    v6 = &word_2B11BA0;
    goto LABEL_84;
  }
  if ( word_2B11BC0 == a2 )
  {
    v6 = &word_2B11BC0;
    goto LABEL_84;
  }
  if ( word_2B11BE0 == a2 )
  {
    v6 = &word_2B11BE0;
    goto LABEL_84;
  }
  if ( word_2B11C00 == a2 )
  {
    v6 = &word_2B11C00;
    goto LABEL_84;
  }
  if ( word_2B11C20 == a2 )
  {
    v6 = &word_2B11C20;
    goto LABEL_84;
  }
  if ( word_2B11C40 == a2 )
  {
    v6 = &word_2B11C40;
    goto LABEL_84;
  }
  if ( word_2B11C60 == a2 )
  {
    v6 = &word_2B11C60;
    goto LABEL_84;
  }
  if ( word_2B11C80 == a2 )
  {
    v6 = &word_2B11C80;
    goto LABEL_84;
  }
  if ( word_2B11CA0 == a2 )
  {
    v6 = &word_2B11CA0;
    goto LABEL_84;
  }
  if ( word_2B11CC0 == a2 )
  {
    v6 = &word_2B11CC0;
    goto LABEL_84;
  }
  if ( word_2B11CE0 == a2 )
  {
    v6 = &word_2B11CE0;
    goto LABEL_84;
  }
  if ( word_2B11D00 == a2 )
  {
    v6 = &word_2B11D00;
    goto LABEL_84;
  }
  if ( word_2B11D20 == a2 )
  {
    v6 = &word_2B11D20;
    goto LABEL_84;
  }
  if ( word_2B11D40 == a2 )
  {
    v6 = &word_2B11D40;
    goto LABEL_84;
  }
  if ( word_2B11D60 == a2 )
  {
    v6 = &word_2B11D60;
    goto LABEL_84;
  }
  if ( word_2B11D80 == a2 )
  {
    v6 = &word_2B11D80;
    goto LABEL_84;
  }
  return this;
}


// Address: 0x25b23e0 | Name: _ZN3web4http7details21convert_utf16_to_utf8ENSt3__112basic_stringIDsNS2_11char_traitsIDsEENS2_9allocatorIDsEEEE
__int64 __fastcall web::http::details::convert_utf16_to_utf8(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  _BYTE *v9; // rax
  char v10; // si
  unsigned __int64 v11; // r10
  void *v12; // rdi
  char *v14; // r9
  unsigned __int64 v15; // rdx
  char *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rsi
  char *v21; // rcx
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm2
  __int128 v25; // xmm3
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  char *v28; // rax
  __int64 v29; // rdi
  __int128 v30; // xmm1
  __int64 v31; // rsi
  __int128 v32; // [rsp+0h] [rbp-68h] BYREF
  char *v33; // [rsp+10h] [rbp-58h]
  char v34; // [rsp+18h] [rbp-50h]
  __int128 v35; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  __int128 v37; // [rsp+40h] [rbp-28h] BYREF
  void *v38; // [rsp+50h] [rbp-18h]

  v7 = *a2;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)a2 + 1);
    if ( !v8 )
      goto LABEL_15;
  }
  else
  {
    v8 = v7 >> 1;
    if ( !(v7 >> 1) )
      goto LABEL_15;
  }
  if ( (v7 & 1) != 0 )
    v9 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v9 = a2 + 2;
  LOBYTE(v8) = *v9;
  if ( *v9 == 0xFE )
  {
    if ( v9[1] == 0xFF )
    {
      v38 = (void *)*((_QWORD *)a2 + 2);
      v37 = *(_OWORD *)a2;
      *(_OWORD *)a2 = 0;
      *((_QWORD *)a2 + 2) = 0;
      web::http::details::convert_utf16be_to_utf8(
        a1,
        (unsigned int)&v37,
        1,
        v8,
        a5,
        a6,
        v32,
        *((void **)&v32 + 1),
        (_DWORD)v33,
        v34,
        v35,
        *((void **)&v35 + 1));
      if ( (v37 & 1) == 0 )
        return a1;
      v12 = v38;
      goto LABEL_17;
    }
  }
  else if ( (_BYTE)v8 == 0xFF && v9[1] == 0xFE )
  {
    v33 = (char *)*((_QWORD *)a2 + 2);
    v32 = *(_OWORD *)a2;
    *(_OWORD *)a2 = 0;
    *((_QWORD *)a2 + 2) = 0;
    v10 = v32;
    if ( (v32 & 1) != 0 )
    {
      v11 = *((_QWORD *)&v32 + 1);
      if ( !*((_QWORD *)&v32 + 1) )
        goto LABEL_44;
    }
    else
    {
      v11 = (unsigned __int64)(unsigned __int8)v32 >> 1;
      if ( !v11 )
      {
LABEL_44:
        utility::conversions::utf16_to_utf8(a1, &v32);
        if ( (v32 & 1) == 0 )
          return a1;
        v12 = v33;
        goto LABEL_17;
      }
    }
    if ( (v32 & 1) != 0 )
      v14 = v33;
    else
      v14 = (char *)&v32 + 2;
    v15 = v11 - 1;
    if ( v11 == 1 )
    {
LABEL_40:
      if ( (v10 & 1) != 0 )
        *((_QWORD *)&v32 + 1) = v11 - 1;
      else
        LOBYTE(v32) = 2 * v15;
      *(_WORD *)&v14[2 * v11 - 2] = 0;
      goto LABEL_44;
    }
    v16 = v14;
    v17 = v11 - 1;
    if ( v15 < 0x10 )
      goto LABEL_37;
    v18 = v15 & 0xFFFFFFFFFFFFFFF0LL;
    v19 = ((unsigned __int8)(((v15 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
    if ( (v15 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
    {
      v21 = v14 + 114;
      v22 = v19 - ((((v15 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
      v20 = 0;
      do
      {
        v23 = *(_OWORD *)&v21[2 * v20 - 96];
        v24 = *(_OWORD *)&v21[2 * v20 - 80];
        v25 = *(_OWORD *)&v21[2 * v20 - 64];
        *(_OWORD *)&v14[2 * v20] = *(_OWORD *)&v14[2 * v20 + 2];
        *(_OWORD *)&v21[2 * v20 - 98] = v23;
        *(_OWORD *)&v21[2 * v20 - 82] = v24;
        *(_OWORD *)&v21[2 * v20 - 66] = v25;
        v26 = *(_OWORD *)&v21[2 * v20 - 32];
        *(_OWORD *)&v21[2 * v20 - 50] = *(_OWORD *)&v21[2 * v20 - 48];
        *(_OWORD *)&v21[2 * v20 - 34] = v26;
        v27 = *(_OWORD *)&v21[2 * v20];
        *(_OWORD *)&v21[2 * v20 - 18] = *(_OWORD *)&v21[2 * v20 - 16];
        *(_OWORD *)&v21[2 * v20 - 2] = v27;
        v20 += 64;
        v22 += 4;
      }
      while ( v22 );
      if ( (((unsigned __int8)(((v15 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        goto LABEL_35;
    }
    else
    {
      v20 = 0;
      if ( (((unsigned __int8)(((v15 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
      {
LABEL_35:
        if ( v15 == v18 )
        {
LABEL_39:
          v10 = v32;
          goto LABEL_40;
        }
        v16 = &v14[2 * v18];
        v17 = v15 - v18;
LABEL_37:
        v31 = 0;
        do
        {
          *(_WORD *)&v16[2 * v31] = *(_WORD *)&v16[2 * v31 + 2];
          ++v31;
        }
        while ( v17 != v31 );
        goto LABEL_39;
      }
    }
    v28 = &v14[2 * v20 + 18];
    v29 = -v19;
    do
    {
      v30 = *(_OWORD *)v28;
      *(_OWORD *)(v28 - 18) = *((_OWORD *)v28 - 1);
      *(_OWORD *)(v28 - 2) = v30;
      v28 += 32;
      ++v29;
    }
    while ( v29 );
    goto LABEL_35;
  }
LABEL_15:
  ptr = (void *)*((_QWORD *)a2 + 2);
  v35 = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  web::http::details::convert_utf16be_to_utf8(
    a1,
    (unsigned int)&v35,
    0,
    v8,
    a5,
    a6,
    v32,
    *((void **)&v32 + 1),
    (_DWORD)v33,
    v34,
    v35,
    *((void **)&v35 + 1));
  if ( (v35 & 1) != 0 )
  {
    v12 = ptr;
LABEL_17:
    operator delete(v12);
  }
  return a1;
}


// Address: 0x25b26b0 | Name: _ZN3web4http7details23convert_utf16le_to_utf8ENSt3__112basic_stringIDsNS2_11char_traitsIDsEENS2_9allocatorIDsEEEEb
__int64 __fastcall web::http::details::convert_utf16le_to_utf8(__int64 a1, unsigned __int8 *a2, char a3)
{
  char v4; // al
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // r11
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // r15
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  _OWORD *v27; // rax
  __int64 v28; // r15
  __int128 v29; // xmm1

  if ( !a3 )
    goto LABEL_37;
  v4 = *a2;
  v5 = *a2;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_37;
  }
  else if ( !(v5 >> 1) )
  {
    goto LABEL_37;
  }
  if ( (v4 & 1) != 0 )
  {
    v6 = *((_QWORD *)a2 + 1);
    v7 = *((_QWORD *)a2 + 2);
  }
  else
  {
    v6 = v5 >> 1;
    v7 = (unsigned __int64)(a2 + 2);
  }
  v8 = v6 != 0;
  v9 = v6 - v8;
  if ( v6 != v8 && v6 )
  {
    v10 = v7 + 2 * v8;
    if ( v9 < 0x10 || v7 < v7 + 2 * v6 && v10 < v7 + 2 * v9 )
    {
      v11 = v7;
      v12 = v6 - v8;
      goto LABEL_15;
    }
    v17 = v9 & 0xFFFFFFFFFFFFFFF0LL;
    v18 = ((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
    if ( (v9 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
    {
      v20 = v7 + 112;
      v21 = v7 + 2 * v8 + 112;
      v22 = v18 - ((((v9 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
      v19 = 0;
      do
      {
        v23 = *(_OWORD *)(v21 + 2 * v19 - 96);
        *(_OWORD *)(v7 + 2 * v19) = *(_OWORD *)(v7 + 2 * v8 + 2 * v19);
        *(_OWORD *)(v20 + 2 * v19 - 96) = v23;
        v24 = *(_OWORD *)(v21 + 2 * v19 - 64);
        *(_OWORD *)(v20 + 2 * v19 - 80) = *(_OWORD *)(v21 + 2 * v19 - 80);
        *(_OWORD *)(v20 + 2 * v19 - 64) = v24;
        v25 = *(_OWORD *)(v21 + 2 * v19 - 32);
        *(_OWORD *)(v20 + 2 * v19 - 48) = *(_OWORD *)(v21 + 2 * v19 - 48);
        *(_OWORD *)(v20 + 2 * v19 - 32) = v25;
        v26 = *(_OWORD *)(v21 + 2 * v19);
        *(_OWORD *)(v20 + 2 * v19 - 16) = *(_OWORD *)(v21 + 2 * v19 - 16);
        *(_OWORD *)(v20 + 2 * v19) = v26;
        v19 += 64;
        v22 += 4;
      }
      while ( v22 );
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        goto LABEL_31;
    }
    else
    {
      v19 = 0;
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
      {
LABEL_31:
        if ( v9 == v17 )
        {
LABEL_32:
          v4 = *a2;
          goto LABEL_33;
        }
        v11 = v7 + 2 * v17;
        v12 = v9 - v17;
        v10 += 2 * v17;
LABEL_15:
        v13 = v12 - 1;
        if ( (v12 & 7) != 0 )
        {
          v14 = 0;
          v15 = 0;
          do
          {
            *(_WORD *)(v11 + 2 * v14) = *(_WORD *)(v10 + 2 * v14);
            v15 -= 2;
            ++v14;
          }
          while ( (v12 & 7) != v14 );
          v11 -= v15;
          v12 -= v14;
          v10 -= v15;
        }
        if ( v13 >= 7 )
        {
          v16 = 0;
          do
          {
            *(_WORD *)(v11 + 2 * v16) = *(_WORD *)(v10 + 2 * v16);
            *(_WORD *)(v11 + 2 * v16 + 2) = *(_WORD *)(v10 + 2 * v16 + 2);
            *(_WORD *)(v11 + 2 * v16 + 4) = *(_WORD *)(v10 + 2 * v16 + 4);
            *(_WORD *)(v11 + 2 * v16 + 6) = *(_WORD *)(v10 + 2 * v16 + 6);
            *(_WORD *)(v11 + 2 * v16 + 8) = *(_WORD *)(v10 + 2 * v16 + 8);
            *(_WORD *)(v11 + 2 * v16 + 10) = *(_WORD *)(v10 + 2 * v16 + 10);
            *(_WORD *)(v11 + 2 * v16 + 12) = *(_WORD *)(v10 + 2 * v16 + 12);
            *(_WORD *)(v11 + 2 * v16 + 14) = *(_WORD *)(v10 + 2 * v16 + 14);
            v16 += 8;
          }
          while ( v12 != v16 );
        }
        goto LABEL_32;
      }
    }
    v27 = (_OWORD *)(v7 + 2 * v19 + 16);
    v28 = -v18;
    do
    {
      v29 = *(_OWORD *)((char *)v27 + 2 * v8);
      *(v27 - 1) = *(_OWORD *)((char *)v27 + 2 * v8 - 16);
      *v27 = v29;
      v27 += 2;
      ++v28;
    }
    while ( v28 );
    goto LABEL_31;
  }
LABEL_33:
  if ( (v4 & 1) != 0 )
    *((_QWORD *)a2 + 1) = v9;
  else
    *a2 = 2 * v9;
  *(_WORD *)(v7 + 2 * v9) = 0;
LABEL_37:
  utility::conversions::utf16_to_utf8(a1, a2);
  return a1;
}


// Address: 0x25b2920 | Name: _ZN3web4http7details23convert_utf16be_to_utf8ENSt3__112basic_stringIDsNS2_11char_traitsIDsEENS2_9allocatorIDsEEEEb
__int64 __fastcall web::http::details::convert_utf16be_to_utf8(__int64 a1, utf16string *a2)
{
  utf16string src; // [rsp+0h] [rbp-48h] BYREF
  utf16string v4; // [rsp+20h] [rbp-28h] BYREF

  src = *a2;
  *(_OWORD *)&a2->__r_.__value_.__l.__cap_ = 0;
  a2->__r_.__value_.__r.__words[2] = 0;
  web::http::details::big_endian_to_little_endian(&v4, src, (bool)&src);
  utility::conversions::utf16_to_utf8(a1, &v4);
  if ( (v4.__r_.__value_.__s.__size_ & 1) != 0 )
    operator delete(v4.__r_.__value_.__l.__data_);
  if ( (src.__r_.__value_.__s.__size_ & 1) != 0 )
    operator delete(src.__r_.__value_.__l.__data_);
  return a1;
}


// Address: 0x25b29d0 | Name: _ZN3web4http7details22convert_utf16_to_utf16ENSt3__112basic_stringIDsNS2_11char_traitsIDsEENS2_9allocatorIDsEEEE
utf16string *__fastcall web::http::details::convert_utf16_to_utf16(
        utf16string *__return_ptr retstr,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // dl
  unsigned __int64 size; // rcx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax
  std::basic_string<char16_t>::pointer data; // rax
  _BYTE *v8; // rbx
  __int64 v9; // r10
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  std::basic_string<char16_t>::pointer v12; // rdi
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  __int64 i; // rdi
  std::basic_string<char16_t>::value_type *v21; // rax
  unsigned int v22; // ebx
  std::basic_string<char16_t>::value_type *v23; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // r8
  __int64 v27; // r11
  __int64 v28; // rdi
  std::basic_string<char16_t>::pointer v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r15
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  char16_t *v36; // rcx
  __int64 v37; // r11
  __int128 v38; // xmm1
  utf16string v39; // [rsp+0h] [rbp-68h] BYREF
  _QWORD v40[9]; // [rsp+20h] [rbp-48h] BYREF

  v40[4] = __readfsqword(0x28u);
  v3 = *a2;
  size = (unsigned __int64)*a2 >> 1;
  v5 = *((_QWORD *)a2 + 1);
  v6 = v5;
  if ( (*a2 & 1) == 0 )
    v6 = (unsigned __int64)*a2 >> 1;
  if ( !v6 )
  {
    data = (std::basic_string<char16_t>::pointer)*((_QWORD *)a2 + 2);
    goto LABEL_27;
  }
  data = (std::basic_string<char16_t>::pointer)*((_QWORD *)a2 + 2);
  v8 = data;
  if ( (v3 & 1) == 0 )
    v8 = a2 + 2;
  if ( *v8 != 0xFE )
  {
    if ( *v8 == 0xFF && v8[1] == 0xFE )
    {
      if ( (v3 & 1) == 0 )
      {
        v5 = (unsigned __int64)*a2 >> 1;
        data = (std::basic_string<char16_t>::pointer)(a2 + 2);
      }
      v9 = v5 != 0;
      v10 = v5 - v9;
      if ( v5 == v9 || !v5 )
        goto LABEL_51;
      v11 = (unsigned __int64)&data[v9];
      if ( v10 < 0x10 || data < &data[v5] && v11 < (unsigned __int64)&data[v10] )
      {
        v12 = data;
        v13 = v10;
        goto LABEL_17;
      }
      v26 = v10 & 0xFFFFFFFFFFFFFFF0LL;
      v27 = ((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
      if ( (v10 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
      {
        v29 = data + 56;
        v30 = (__int64)&data[v9 + 56];
        v31 = v27 - ((((v10 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
        v28 = 0;
        do
        {
          v32 = *(_OWORD *)(v30 + 2 * v28 - 96);
          *(_OWORD *)&data[v28] = *(_OWORD *)&data[v9 + v28];
          *(_OWORD *)&v29[v28 - 48] = v32;
          v33 = *(_OWORD *)(v30 + 2 * v28 - 64);
          *(_OWORD *)&v29[v28 - 40] = *(_OWORD *)(v30 + 2 * v28 - 80);
          *(_OWORD *)&v29[v28 - 32] = v33;
          v34 = *(_OWORD *)(v30 + 2 * v28 - 32);
          *(_OWORD *)&v29[v28 - 24] = *(_OWORD *)(v30 + 2 * v28 - 48);
          *(_OWORD *)&v29[v28 - 16] = v34;
          v35 = *(_OWORD *)(v30 + 2 * v28);
          *(_OWORD *)&v29[v28 - 8] = *(_OWORD *)(v30 + 2 * v28 - 16);
          *(_OWORD *)&v29[v28] = v35;
          v28 += 64;
          v31 += 4;
        }
        while ( v31 );
        if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
          goto LABEL_49;
      }
      else
      {
        v28 = 0;
        if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        {
LABEL_49:
          if ( v10 == v26 )
          {
LABEL_50:
            v3 = *a2;
LABEL_51:
            if ( (v3 & 1) != 0 )
              *((_QWORD *)a2 + 1) = v10;
            else
              *a2 = 2 * v10;
            data[v10] = 0;
            retstr->__r_.__value_.__r.__words[2] = *((_QWORD *)a2 + 2);
            retstr->__r_.__value_.__s.__size_ = *a2;
            *(_DWORD *)((char *)&retstr->__r_.__value_.__l.__cap_ + 1) = *(_DWORD *)(a2 + 1);
            *(std::basic_string<char16_t>::value_type *)((char *)&retstr->__r_.__value_.__s.__data_[1] + 1) = *(_WORD *)(a2 + 5);
            HIBYTE(retstr->__r_.__value_.__r.__words[0]) = a2[7];
            retstr->__r_.__value_.__l.__size_ = *((_QWORD *)a2 + 1);
            *(_OWORD *)a2 = 0;
            *((_QWORD *)a2 + 2) = 0;
            return retstr;
          }
          v12 = &data[v26];
          v13 = v10 - v26;
          v11 += 2 * v26;
LABEL_17:
          v14 = v13 - 1;
          if ( (v13 & 7) != 0 )
          {
            v15 = 0;
            v16 = 0;
            do
            {
              v12[v15] = *(_WORD *)(v11 + 2 * v15);
              v16 -= 2;
              ++v15;
            }
            while ( (v13 & 7) != v15 );
            v12 = (std::basic_string<char16_t>::pointer)((char *)v12 - v16);
            v13 -= v15;
            v11 -= v16;
          }
          if ( v14 >= 7 )
          {
            v17 = 0;
            do
            {
              v12[v17] = *(_WORD *)(v11 + 2 * v17);
              v12[v17 + 1] = *(_WORD *)(v11 + 2 * v17 + 2);
              v12[v17 + 2] = *(_WORD *)(v11 + 2 * v17 + 4);
              v12[v17 + 3] = *(_WORD *)(v11 + 2 * v17 + 6);
              v12[v17 + 4] = *(_WORD *)(v11 + 2 * v17 + 8);
              v12[v17 + 5] = *(_WORD *)(v11 + 2 * v17 + 10);
              v12[v17 + 6] = *(_WORD *)(v11 + 2 * v17 + 12);
              v12[v17 + 7] = *(_WORD *)(v11 + 2 * v17 + 14);
              v17 += 8;
            }
            while ( v13 != v17 );
          }
          goto LABEL_50;
        }
      }
      v36 = &data[v28 + 8];
      v37 = -v27;
      do
      {
        v38 = *(_OWORD *)&v36[v9];
        *((_OWORD *)v36 - 1) = *(_OWORD *)&v36[v9 - 8];
        *(_OWORD *)v36 = v38;
        v36 += 16;
        ++v37;
      }
      while ( v37 );
      goto LABEL_49;
    }
    goto LABEL_27;
  }
  if ( v8[1] != 0xFF )
  {
LABEL_27:
    v18 = *(_QWORD *)(a2 + 1);
    *(_QWORD *)((char *)v40 + 7) = *((_QWORD *)a2 + 1);
    v40[0] = v18;
    *(_OWORD *)a2 = 0;
    *((_QWORD *)a2 + 2) = 0;
    v39.__r_.__value_.__s.__size_ = v3;
    v39.__r_.__value_.__l.__size_ = *(_QWORD *)((char *)v40 + 7);
    *(std::basic_string<char16_t>::size_type *)((char *)v39.__r_.__value_.__r.__words + 1) = v40[0];
    v39.__r_.__value_.__r.__words[2] = (std::basic_string<char16_t>::size_type)data;
    memset(v40, 0, 15);
    if ( (v3 & 1) != 0 )
      size = v39.__r_.__value_.__l.__size_;
    if ( size )
    {
      v19 = size - 1;
      for ( i = 0; ; ++i )
      {
        v21 = &data[i];
        if ( (v3 & 1) == 0 )
          v21 = &v39.__r_.__value_.__s.__data_[i];
        v22 = *v21;
        *v21 <<= 8;
        v23 = (std::basic_string<char16_t>::value_type *)(i * 2 + v39.__r_.__value_.__r.__words[2]);
        if ( (v39.__r_.__value_.__s.__size_ & 1) == 0 )
          v23 = &v39.__r_.__value_.__s.__data_[i];
        *v23 |= v22 >> 8;
        if ( !v19 )
          break;
        v3 = v39.__r_.__value_.__s.__size_;
        data = v39.__r_.__value_.__l.__data_;
        --v19;
      }
    }
    *retstr = v39;
    memset(&v39, 0, sizeof(v39));
    return retstr;
  }
  v25 = *(_QWORD *)(a2 + 1);
  *(_QWORD *)((char *)&v40[2] + 7) = *((_QWORD *)a2 + 1);
  v40[2] = v25;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  v39.__r_.__value_.__s.__size_ = v3;
  *(std::basic_string<char16_t>::size_type *)((char *)v39.__r_.__value_.__r.__words + 1) = v40[2];
  v39.__r_.__value_.__l.__size_ = *(_QWORD *)((char *)&v40[2] + 7);
  v39.__r_.__value_.__r.__words[2] = (std::basic_string<char16_t>::size_type)data;
  memset(&v40[2], 0, 15);
  web::http::details::big_endian_to_little_endian(retstr, v39, (bool)&v39);
  if ( (v39.__r_.__value_.__s.__size_ & 1) != 0 )
    operator delete(v39.__r_.__value_.__l.__data_);
  return retstr;
}


// Address: 0x25b2e20 | Name: _ZN3web4http7details26convert_utf16be_to_utf16leENSt3__112basic_stringIDsNS2_11char_traitsIDsEENS2_9allocatorIDsEEEEb
utf16string *__fastcall web::http::details::convert_utf16be_to_utf16le(
        utf16string *__return_ptr retstr,
        utf16string *erase_bom)
{
  utf16string v3; // [rsp+0h] [rbp-28h] BYREF

  v3 = *erase_bom;
  *(_OWORD *)&erase_bom->__r_.__value_.__l.__cap_ = 0;
  erase_bom->__r_.__value_.__r.__words[2] = 0;
  web::http::details::big_endian_to_little_endian(retstr, v3, (bool)&v3);
  if ( (v3.__r_.__value_.__s.__size_ & 1) != 0 )
    operator delete(v3.__r_.__value_.__l.__data_);
  return retstr;
}


// Address: 0x25b2e70 | Name: _ZN3web4http7details27convert_utf16le_to_string_tENSt3__112basic_stringIDsNS2_11char_traitsIDsEENS2_9allocatorIDsEEEEb
__int64 __fastcall web::http::details::convert_utf16le_to_string_t(__int64 a1, unsigned __int8 *a2, char a3)
{
  char v4; // al
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // r11
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // r15
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  _OWORD *v27; // rax
  __int64 v28; // r15
  __int128 v29; // xmm1

  if ( !a3 )
    goto LABEL_37;
  v4 = *a2;
  v5 = *a2;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_37;
  }
  else if ( !(v5 >> 1) )
  {
    goto LABEL_37;
  }
  if ( (v4 & 1) != 0 )
  {
    v6 = *((_QWORD *)a2 + 1);
    v7 = *((_QWORD *)a2 + 2);
  }
  else
  {
    v6 = v5 >> 1;
    v7 = (unsigned __int64)(a2 + 2);
  }
  v8 = v6 != 0;
  v9 = v6 - v8;
  if ( v6 != v8 && v6 )
  {
    v10 = v7 + 2 * v8;
    if ( v9 < 0x10 || v7 < v7 + 2 * v6 && v10 < v7 + 2 * v9 )
    {
      v11 = v7;
      v12 = v6 - v8;
      goto LABEL_15;
    }
    v17 = v9 & 0xFFFFFFFFFFFFFFF0LL;
    v18 = ((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
    if ( (v9 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
    {
      v20 = v7 + 112;
      v21 = v7 + 2 * v8 + 112;
      v22 = v18 - ((((v9 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
      v19 = 0;
      do
      {
        v23 = *(_OWORD *)(v21 + 2 * v19 - 96);
        *(_OWORD *)(v7 + 2 * v19) = *(_OWORD *)(v7 + 2 * v8 + 2 * v19);
        *(_OWORD *)(v20 + 2 * v19 - 96) = v23;
        v24 = *(_OWORD *)(v21 + 2 * v19 - 64);
        *(_OWORD *)(v20 + 2 * v19 - 80) = *(_OWORD *)(v21 + 2 * v19 - 80);
        *(_OWORD *)(v20 + 2 * v19 - 64) = v24;
        v25 = *(_OWORD *)(v21 + 2 * v19 - 32);
        *(_OWORD *)(v20 + 2 * v19 - 48) = *(_OWORD *)(v21 + 2 * v19 - 48);
        *(_OWORD *)(v20 + 2 * v19 - 32) = v25;
        v26 = *(_OWORD *)(v21 + 2 * v19);
        *(_OWORD *)(v20 + 2 * v19 - 16) = *(_OWORD *)(v21 + 2 * v19 - 16);
        *(_OWORD *)(v20 + 2 * v19) = v26;
        v19 += 64;
        v22 += 4;
      }
      while ( v22 );
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        goto LABEL_31;
    }
    else
    {
      v19 = 0;
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
      {
LABEL_31:
        if ( v9 == v17 )
        {
LABEL_32:
          v4 = *a2;
          goto LABEL_33;
        }
        v11 = v7 + 2 * v17;
        v12 = v9 - v17;
        v10 += 2 * v17;
LABEL_15:
        v13 = v12 - 1;
        if ( (v12 & 7) != 0 )
        {
          v14 = 0;
          v15 = 0;
          do
          {
            *(_WORD *)(v11 + 2 * v14) = *(_WORD *)(v10 + 2 * v14);
            v15 -= 2;
            ++v14;
          }
          while ( (v12 & 7) != v14 );
          v11 -= v15;
          v12 -= v14;
          v10 -= v15;
        }
        if ( v13 >= 7 )
        {
          v16 = 0;
          do
          {
            *(_WORD *)(v11 + 2 * v16) = *(_WORD *)(v10 + 2 * v16);
            *(_WORD *)(v11 + 2 * v16 + 2) = *(_WORD *)(v10 + 2 * v16 + 2);
            *(_WORD *)(v11 + 2 * v16 + 4) = *(_WORD *)(v10 + 2 * v16 + 4);
            *(_WORD *)(v11 + 2 * v16 + 6) = *(_WORD *)(v10 + 2 * v16 + 6);
            *(_WORD *)(v11 + 2 * v16 + 8) = *(_WORD *)(v10 + 2 * v16 + 8);
            *(_WORD *)(v11 + 2 * v16 + 10) = *(_WORD *)(v10 + 2 * v16 + 10);
            *(_WORD *)(v11 + 2 * v16 + 12) = *(_WORD *)(v10 + 2 * v16 + 12);
            *(_WORD *)(v11 + 2 * v16 + 14) = *(_WORD *)(v10 + 2 * v16 + 14);
            v16 += 8;
          }
          while ( v12 != v16 );
        }
        goto LABEL_32;
      }
    }
    v27 = (_OWORD *)(v7 + 2 * v19 + 16);
    v28 = -v18;
    do
    {
      v29 = *(_OWORD *)((char *)v27 + 2 * v8);
      *(v27 - 1) = *(_OWORD *)((char *)v27 + 2 * v8 - 16);
      *v27 = v29;
      v27 += 2;
      ++v28;
    }
    while ( v28 );
    goto LABEL_31;
  }
LABEL_33:
  if ( (v4 & 1) != 0 )
    *((_QWORD *)a2 + 1) = v9;
  else
    *a2 = 2 * v9;
  *(_WORD *)(v7 + 2 * v9) = 0;
LABEL_37:
  utility::conversions::utf16_to_utf8(a1, a2);
  return a1;
}


// Address: 0x25b30e0 | Name: _ZN3web4http7details27convert_utf16be_to_string_tENSt3__112basic_stringIDsNS2_11char_traitsIDsEENS2_9allocatorIDsEEEEb
__int64 __fastcall web::http::details::convert_utf16be_to_string_t(__int64 a1, utf16string *a2)
{
  utf16string v3; // [rsp+0h] [rbp-28h] BYREF

  v3 = *a2;
  *(_OWORD *)&a2->__r_.__value_.__l.__cap_ = 0;
  a2->__r_.__value_.__r.__words[2] = 0;
  web::http::details::convert_utf16be_to_utf8(a1, &v3);
  if ( (v3.__r_.__value_.__s.__size_ & 1) != 0 )
    operator delete(v3.__r_.__value_.__l.__data_);
  return a1;
}


// Address: 0x25b3150 | Name: _ZN3web4http7detailsL27big_endian_to_little_endianENSt3__112basic_stringIDsNS2_11char_traitsIDsEENS2_9allocatorIDsEEEEb
utf16string *__fastcall web::http::details::big_endian_to_little_endian(
        utf16string *__return_ptr retstr,
        unsigned __int8 *erase_bom,
        char a3)
{
  char v3; // dl
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // r11
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int64 v16; // r9
  __int64 v17; // r14
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r15
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  _OWORD *v26; // rax
  __int64 v27; // r14
  __int128 v28; // xmm1
  char v29; // al
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r9
  unsigned __int8 *v32; // r8
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r10
  unsigned __int8 *v36; // rbx
  unsigned __int8 *v37; // rax
  __int64 v38; // rbx
  unsigned __int16 v39; // bp
  unsigned __int8 *v40; // rax
  __int16 v41; // bx
  __int64 v42; // rcx

  if ( !a3 )
    goto LABEL_37;
  v3 = *erase_bom;
  v4 = *erase_bom;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)erase_bom + 1) )
      goto LABEL_37;
  }
  else if ( !(v4 >> 1) )
  {
    goto LABEL_37;
  }
  if ( (v3 & 1) != 0 )
  {
    v5 = *((_QWORD *)erase_bom + 1);
    v6 = *((_QWORD *)erase_bom + 2);
  }
  else
  {
    v5 = v4 >> 1;
    v6 = (unsigned __int64)(erase_bom + 2);
  }
  v7 = v5 != 0;
  v8 = v5 - v7;
  if ( v5 != v7 && v5 )
  {
    v9 = v6 + 2 * v7;
    if ( v8 < 0x10 || v6 < v6 + 2 * v5 && v9 < v6 + 2 * v8 )
    {
      v10 = v6;
      v11 = v5 - v7;
      goto LABEL_15;
    }
    v16 = v8 & 0xFFFFFFFFFFFFFFF0LL;
    v17 = ((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
    if ( (v8 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
    {
      v19 = v6 + 112;
      v20 = v6 + 2 * v7 + 112;
      v21 = v17 - ((((v8 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
      v18 = 0;
      do
      {
        v22 = *(_OWORD *)(v20 + 2 * v18 - 96);
        *(_OWORD *)(v6 + 2 * v18) = *(_OWORD *)(v6 + 2 * v7 + 2 * v18);
        *(_OWORD *)(v19 + 2 * v18 - 96) = v22;
        v23 = *(_OWORD *)(v20 + 2 * v18 - 64);
        *(_OWORD *)(v19 + 2 * v18 - 80) = *(_OWORD *)(v20 + 2 * v18 - 80);
        *(_OWORD *)(v19 + 2 * v18 - 64) = v23;
        v24 = *(_OWORD *)(v20 + 2 * v18 - 32);
        *(_OWORD *)(v19 + 2 * v18 - 48) = *(_OWORD *)(v20 + 2 * v18 - 48);
        *(_OWORD *)(v19 + 2 * v18 - 32) = v24;
        v25 = *(_OWORD *)(v20 + 2 * v18);
        *(_OWORD *)(v19 + 2 * v18 - 16) = *(_OWORD *)(v20 + 2 * v18 - 16);
        *(_OWORD *)(v19 + 2 * v18) = v25;
        v18 += 64;
        v21 += 4;
      }
      while ( v21 );
      if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        goto LABEL_31;
    }
    else
    {
      v18 = 0;
      if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
      {
LABEL_31:
        if ( v8 == v16 )
        {
LABEL_32:
          v3 = *erase_bom;
          goto LABEL_33;
        }
        v10 = v6 + 2 * v16;
        v11 = v8 - v16;
        v9 += 2 * v16;
LABEL_15:
        v12 = v11 - 1;
        if ( (v11 & 7) != 0 )
        {
          v13 = 0;
          v14 = 0;
          do
          {
            *(_WORD *)(v10 + 2 * v13) = *(_WORD *)(v9 + 2 * v13);
            v14 -= 2;
            ++v13;
          }
          while ( (v11 & 7) != v13 );
          v10 -= v14;
          v11 -= v13;
          v9 -= v14;
        }
        if ( v12 >= 7 )
        {
          v15 = 0;
          do
          {
            *(_WORD *)(v10 + 2 * v15) = *(_WORD *)(v9 + 2 * v15);
            *(_WORD *)(v10 + 2 * v15 + 2) = *(_WORD *)(v9 + 2 * v15 + 2);
            *(_WORD *)(v10 + 2 * v15 + 4) = *(_WORD *)(v9 + 2 * v15 + 4);
            *(_WORD *)(v10 + 2 * v15 + 6) = *(_WORD *)(v9 + 2 * v15 + 6);
            *(_WORD *)(v10 + 2 * v15 + 8) = *(_WORD *)(v9 + 2 * v15 + 8);
            *(_WORD *)(v10 + 2 * v15 + 10) = *(_WORD *)(v9 + 2 * v15 + 10);
            *(_WORD *)(v10 + 2 * v15 + 12) = *(_WORD *)(v9 + 2 * v15 + 12);
            *(_WORD *)(v10 + 2 * v15 + 14) = *(_WORD *)(v9 + 2 * v15 + 14);
            v15 += 8;
          }
          while ( v11 != v15 );
        }
        goto LABEL_32;
      }
    }
    v26 = (_OWORD *)(v6 + 2 * v18 + 16);
    v27 = -v17;
    do
    {
      v28 = *(_OWORD *)((char *)v26 + 2 * v7);
      *(v26 - 1) = *(_OWORD *)((char *)v26 + 2 * v7 - 16);
      *v26 = v28;
      v26 += 2;
      ++v27;
    }
    while ( v27 );
    goto LABEL_31;
  }
LABEL_33:
  if ( (v3 & 1) != 0 )
    *((_QWORD *)erase_bom + 1) = v8;
  else
    *erase_bom = 2 * v8;
  *(_WORD *)(v6 + 2 * v8) = 0;
LABEL_37:
  v29 = *erase_bom;
  v30 = *erase_bom;
  if ( (v30 & 1) != 0 )
  {
    if ( !*((_QWORD *)erase_bom + 1) )
      goto LABEL_54;
  }
  else if ( !(v30 >> 1) )
  {
    goto LABEL_54;
  }
  if ( (v29 & 1) != 0 )
  {
    v31 = *((_QWORD *)erase_bom + 1);
    if ( !v31 )
      goto LABEL_54;
  }
  else
  {
    v31 = v30 >> 1;
    if ( !v31 )
      goto LABEL_54;
  }
  v32 = erase_bom + 2;
  v33 = v31 - 1;
  v34 = 0;
  v35 = 0;
  if ( (v29 & 1) == 0 )
    goto LABEL_48;
LABEL_49:
  v38 = *((_QWORD *)erase_bom + 2);
  v37 = (unsigned __int8 *)(v38 + 2 * v35);
  v36 = (unsigned __int8 *)(v34 + v38);
  while ( 1 )
  {
    v39 = *(_WORD *)v36;
    *(_WORD *)v37 = *(_WORD *)v36 << 8;
    if ( (*erase_bom & 1) != 0 )
    {
      v42 = *((_QWORD *)erase_bom + 2);
      v40 = (unsigned __int8 *)(v42 + 2 * v35);
      v41 = *(_WORD *)(v42 + v34) | HIBYTE(v39);
    }
    else
    {
      v40 = &v32[v34];
      v41 = *(_WORD *)&v32[v34] | HIBYTE(v39);
    }
    *(_WORD *)v40 = v41;
    if ( !v33 )
      break;
    ++v35;
    v34 += 2;
    --v33;
    if ( (*erase_bom & 1) != 0 )
      goto LABEL_49;
LABEL_48:
    v36 = &erase_bom[2 * v35 + 2];
    v37 = &v32[v34];
  }
LABEL_54:
  *retstr = *(utf16string *)erase_bom;
  *(_OWORD *)erase_bom = 0;
  *((_QWORD *)erase_bom + 2) = 0;
  return retstr;
}


// Address: 0x25b34a0 | Name: _ZN3web4http7details16ltrim_whitespaceERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall web::http::details::ltrim_whitespace(utility::string_t *str)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // r15
  char *v3; // rbx
  unsigned __int64 v4; // rdx
  const unsigned __int16 *v5; // rax

  v1 = *(unsigned __int8 *)str;
  if ( (v1 & 1) == 0 )
  {
    v2 = v1 >> 1;
    if ( v1 >> 1 )
      goto LABEL_3;
LABEL_6:
    v4 = 0;
    goto LABEL_11;
  }
  v2 = *((_QWORD *)str + 1);
  if ( !v2 )
    goto LABEL_6;
LABEL_3:
  if ( (v1 & 1) != 0 )
    v3 = (char *)*((_QWORD *)str + 2);
  else
    v3 = (char *)str + 1;
  v5 = *__ctype_b_loc();
  v4 = 0;
  do
  {
    if ( (v5[v3[v4]] & 0x2000) == 0 )
      break;
    ++v4;
  }
  while ( v4 < v2 );
LABEL_11:
  std::string::erase(str, 0, v4);
}


// Address: 0x25b3510 | Name: _ZN3web4http7details16rtrim_whitespaceERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall web::http::details::rtrim_whitespace(utility::string_t *str)
{
  unsigned __int64 v1; // r15
  unsigned __int64 v2; // r15
  char *v3; // r12
  unsigned __int64 v4; // rbx
  __int64 v5; // r13

  v1 = *(unsigned __int8 *)str;
  if ( (v1 & 1) != 0 )
  {
    v2 = *((_QWORD *)str + 1);
    v3 = (char *)*((_QWORD *)str + 2);
  }
  else
  {
    v2 = v1 >> 1;
    v3 = (char *)str + 1;
  }
  do
  {
    v4 = v2;
    if ( !v2 )
      break;
    --v2;
    v5 = v3[v4 - 1];
  }
  while ( ((*__ctype_b_loc())[v5] & 0x2000) != 0 );
  std::string::erase(str, v4, -1);
}


// Address: 0x25b3580 | Name: _ZN3web4http7details16chunked_encoding22add_chunked_delimitersEPhmm
size_t __fastcall web::http::details::chunked_encoding::add_chunked_delimiters(
        uint8_t *data,
        size_t buffer_size,
        size_t bytes_read)
{
  size_t v4; // rbx
  char v5; // al
  web::http::http_exception *exception; // rbx
  __int128 v9; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  unsigned __int64 v11; // [rsp+20h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  if ( bytes_read + 12 > buffer_size )
  {
    exception = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
    ptr = operator new(0x20u);
    v9 = xmmword_3E5070;
    strcpy((char *)ptr, "Insufficient buffer size.");
    web::http::http_exception::http_exception(exception, (const utility::string_t *)&v9);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::http::http_exception,
      (void (*)(void *))web::http::http_exception::~http_exception);
  }
  if ( bytes_read )
  {
    v4 = 0;
    snprintf((char *)&v9, 9u, "%8zX", bytes_read);
    v5 = v9;
    *(_QWORD *)data = v9;
    if ( v5 == 32 )
    {
      v4 = 0;
      while ( data[++v4] == 32 )
        ;
    }
    *((_WORD *)data + 4) = 2573;
    *(_WORD *)&data[bytes_read + 10] = 2573;
  }
  else
  {
    *(_DWORD *)(data + 7) = 218762544;
    data[11] = 10;
    return 7;
  }
  return v4;
}


// Address: 0x25b3740 | Name: __cxx_global_array_dtor_4
void __fastcall _cxx_global_array_dtor_4(void *a1)
{
  if ( (byte_2B117A8[0] & 1) != 0 )
  {
    operator delete(qword_2B117B8);
    if ( (byte_2B11790 & 1) == 0 )
    {
LABEL_3:
      if ( (byte_2B11778[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (byte_2B11790 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(qword_2B117A0);
  if ( (byte_2B11778[0] & 1) == 0 )
  {
LABEL_4:
    if ( (byte_2B11760 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
LABEL_10:
  operator delete(qword_2B11788);
  if ( (byte_2B11760 & 1) == 0 )
  {
LABEL_5:
    if ( (byte_2B11748[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(qword_2B11770);
  if ( (byte_2B11748[0] & 1) == 0 )
  {
LABEL_6:
    if ( (left & 1) == 0 )
      return;
LABEL_13:
    operator delete(qword_2B11740);
    return;
  }
LABEL_12:
  operator delete(qword_2B11758);
  if ( (left & 1) != 0 )
    goto LABEL_13;
}


// Address: 0x25b37f0 | Name: __cxx_global_array_dtor.19
void __fastcall _cxx_global_array_dtor_19(void *a1)
{
  if ( (byte_2B11878[0] & 1) != 0 )
  {
    operator delete(qword_2B11888);
    if ( (byte_2B11860 & 1) == 0 )
    {
LABEL_3:
      if ( (byte_2B11848[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_12;
    }
  }
  else if ( (byte_2B11860 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(qword_2B11870);
  if ( (byte_2B11848[0] & 1) == 0 )
  {
LABEL_4:
    if ( (byte_2B11830 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_13;
  }
LABEL_12:
  operator delete(qword_2B11858);
  if ( (byte_2B11830 & 1) == 0 )
  {
LABEL_5:
    if ( (byte_2B11818[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_14;
  }
LABEL_13:
  operator delete(qword_2B11840);
  if ( (byte_2B11818[0] & 1) == 0 )
  {
LABEL_6:
    if ( (byte_2B11800 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(qword_2B11828);
  if ( (byte_2B11800 & 1) == 0 )
  {
LABEL_7:
    if ( (byte_2B117E8[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(qword_2B11810);
  if ( (byte_2B117E8[0] & 1) == 0 )
  {
LABEL_8:
    if ( (byte_2B117D0 & 1) == 0 )
      return;
LABEL_17:
    operator delete(qword_2B117E0);
    return;
  }
LABEL_16:
  operator delete(qword_2B117F8);
  if ( (byte_2B117D0 & 1) != 0 )
    goto LABEL_17;
}


// Address: 0x25b3900 | Name: __cxx_global_array_dtor.61
void __fastcall _cxx_global_array_dtor_61(void *a1)
{
  __int64 v1; // rbx

  v1 = 1280;
  do
  {
    if ( (*((_BYTE *)&word_2B118A0 + v1 - 24) & 1) != 0 )
      operator delete(*(void **)((char *)&word_2B118A0 + v1 - 8));
    v1 -= 32;
  }
  while ( v1 );
}


// Address: 0x25b3930 | Name: _GLOBAL__sub_I_http_helpers.cpp
void __cdecl GLOBAL__sub_I_http_helpers_cpp()
{
  qword_2B11710 = (__int64)boost::system::generic_category();
  qword_2B11718 = (__int64)boost::system::generic_category();
  qword_2B11720 = (__int64)boost::system::system_category();
  qword_2B11728 = (__int64)boost::system::system_category();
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


