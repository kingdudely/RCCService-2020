// Address: 0x25db2b0 | Name: _ZN3web7details14uri_components4joinEv
web::details::uri_components *__fastcall web::details::uri_components::join(
        web::details::uri_components *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v3; // rax
  char *v4; // rbx
  __int64 v5; // r14
  __int32_t v6; // ebp
  unsigned __int8 *v7; // r14
  unsigned __int8 v8; // al
  char *v9; // rbx
  unsigned __int64 v10; // r12
  __int32_t v11; // ebp
  unsigned __int64 v12; // rcx
  __int64 v13; // rbp
  __int64 v14; // rbx
  const std::locale *v15; // rbp
  const std::locale *locale; // rbp
  const std::locale *v17; // rbp
  unsigned __int64 v18; // rax
  const char *v19; // rsi
  size_t v20; // rdx
  std::ostream *v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  const char *v24; // rsi
  size_t v25; // rdx
  std::ostream *v26; // rax
  unsigned __int64 v27; // rdx
  const char *v28; // rsi
  size_t v29; // rdx
  std::ostream *v30; // rax
  unsigned __int8 v31; // al
  char v32; // cl
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  unsigned __int8 *v35; // r13
  const char *v36; // r13
  size_t v37; // rdx
  unsigned __int64 v38; // rax
  std::ostream *v39; // rax
  unsigned __int64 v40; // rdx
  const char *v41; // rsi
  size_t v42; // rdx
  unsigned __int64 v43; // rax
  std::ostream *v44; // rax
  unsigned __int64 v45; // rdx
  size_t v46; // rdx
  const char *v47; // r15
  std::locale v49; // [rsp+0h] [rbp-158h] BYREF
  web::details::uri_components *v50; // [rsp+8h] [rbp-150h]
  std::locale v51; // [rsp+10h] [rbp-148h] BYREF
  __int64 (__fastcall **v52)(); // [rsp+18h] [rbp-140h] BYREF
  std::locale v53; // [rsp+20h] [rbp-138h] BYREF
  __int128 v54; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v56; // [rsp+80h] [rbp-D8h]
  _QWORD v57[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v58; // [rsp+118h] [rbp-40h]
  std::locale v59; // [rsp+120h] [rbp-38h] BYREF

  v50 = this;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)a2 + 2);
    v5 = (__int64)&v4[*((_QWORD *)a2 + 1)];
    if ( v4 == (char *)v5 )
      goto LABEL_8;
  }
  else
  {
    v4 = (char *)(a2 + 1);
    v5 = (__int64)&a2[(v3 >> 1) + 1];
    if ( a2 + 1 == (unsigned __int8 *)v5 )
      goto LABEL_8;
  }
  do
  {
    v6 = *v4;
    if ( (unsigned int)(v6 + 128) <= 0x17F )
      v6 = (*__ctype_tolower_loc())[v6];
    *v4++ = v6;
  }
  while ( (char *)v5 != v4 );
LABEL_8:
  v7 = a2 + 24;
  v8 = a2[24];
  if ( (v8 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)a2 + 5);
    v10 = (unsigned __int64)&v9[*((_QWORD *)a2 + 4)];
    if ( v9 == (char *)v10 )
    {
LABEL_10:
      if ( (v8 & 1) == 0 )
        goto LABEL_11;
LABEL_18:
      if ( !*((_QWORD *)a2 + 4) )
        goto LABEL_21;
LABEL_19:
      v12 = a2[72];
      if ( (v12 & 1) != 0 )
      {
        if ( *((_QWORD *)a2 + 10) )
          goto LABEL_21;
      }
      else if ( v12 >> 1 )
      {
        goto LABEL_21;
      }
      std::string::assign(a2 + 72, "/");
      goto LABEL_32;
    }
  }
  else
  {
    v9 = (char *)(a2 + 25);
    v10 = (unsigned __int64)&v7[((unsigned __int64)v8 >> 1) + 1];
    if ( a2 + 25 == (unsigned __int8 *)v10 )
      goto LABEL_10;
  }
  do
  {
    v11 = *v9;
    if ( (unsigned int)(v11 + 128) <= 0x17F )
      v11 = (*__ctype_tolower_loc())[v11];
    *v9++ = v11;
  }
  while ( (char *)v10 != v9 );
  v8 = *v7;
  if ( (*v7 & 1) != 0 )
    goto LABEL_18;
LABEL_11:
  if ( v8 >> 1 )
    goto LABEL_19;
LABEL_21:
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 4) )
      goto LABEL_32;
  }
  else if ( !(v8 >> 1) )
  {
    goto LABEL_32;
  }
  if ( (a2[72] & 1) != 0 )
  {
    if ( **((_BYTE **)a2 + 11) == 47 )
      goto LABEL_32;
    goto LABEL_31;
  }
  if ( a2[73] != 47 )
LABEL_31:
    std::string::insert(a2 + 72, 0, 1, 47);
LABEL_32:
  v57[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v57, &v53);
  v57[17] = 0;
  v58 = -1;
  v52 = &off_2876AC8;
  v57[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v53);
  v53.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)ptr = 0;
  v54 = 0;
  v56 = 16;
  v13 = (__int64)*(&off_2876AC8 - 3);
  v14 = std::locale::classic(&v53);
  v15 = (const std::locale *)((char *)&v52 + v13);
  std::ios_base::getloc((std::ios_base *)&v51);
  std::ios_base::imbue((std::ios_base *)&v49, v15);
  std::locale::~locale(&v49);
  locale = (const std::locale *)v15[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v14);
    v17 = locale + 1;
    std::locale::locale(&v59, v17);
    std::locale::operator=(v17, v14);
    std::locale::~locale(&v59);
  }
  std::locale::~locale(&v51);
  v18 = *a2;
  if ( (v18 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_42;
  }
  else if ( !(v18 >> 1) )
  {
    goto LABEL_42;
  }
  if ( (v18 & 1) != 0 )
  {
    v19 = (const char *)*((_QWORD *)a2 + 2);
    v20 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v19 = (const char *)(a2 + 1);
    v20 = (unsigned __int8)v18 >> 1;
  }
  v21 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, v19, v20);
  LOBYTE(v49.__locale_) = 58;
  std::__put_character_sequence<char,std::char_traits<char>>(v21, (const char *)&v49, 1u);
LABEL_42:
  v22 = *v7;
  if ( (v22 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 4) )
      goto LABEL_59;
  }
  else if ( !(v22 >> 1) )
  {
    goto LABEL_59;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, "//", 2u);
  v23 = a2[48];
  if ( (v23 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 7) )
      goto LABEL_54;
  }
  else if ( !(v23 >> 1) )
  {
    goto LABEL_54;
  }
  if ( (v23 & 1) != 0 )
  {
    v24 = (const char *)*((_QWORD *)a2 + 8);
    v25 = *((_QWORD *)a2 + 7);
  }
  else
  {
    v24 = (const char *)(a2 + 49);
    v25 = (unsigned __int8)v23 >> 1;
  }
  v26 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, v24, v25);
  LOBYTE(v49.__locale_) = 64;
  std::__put_character_sequence<char,std::char_traits<char>>(v26, (const char *)&v49, 1u);
LABEL_54:
  v27 = a2[24];
  if ( (v27 & 1) != 0 )
  {
    v28 = (const char *)*((_QWORD *)a2 + 5);
    v29 = *((_QWORD *)a2 + 4);
  }
  else
  {
    v28 = (const char *)(a2 + 25);
    v29 = v27 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, v28, v29);
  if ( *((int *)a2 + 36) > 0 )
  {
    LOBYTE(v49.__locale_) = 58;
    v30 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, (const char *)&v49, 1u);
    std::ostream::operator<<(v30, *((unsigned int *)a2 + 36));
  }
LABEL_59:
  v31 = a2[72];
  v32 = v31 & 1;
  if ( (v31 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 10) )
      goto LABEL_75;
LABEL_63:
    v33 = *v7;
    if ( (v33 & 1) != 0 )
      v34 = *((_QWORD *)a2 + 4);
    else
      v34 = v33 >> 1;
    v35 = a2 + 72;
    if ( v34 )
    {
      if ( !v32 )
      {
        if ( a2[73] == 47 )
          goto LABEL_69;
LABEL_72:
        LOBYTE(v49.__locale_) = 47;
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, (const char *)&v49, 1u);
        v31 = *v35;
        if ( (*v35 & 1) != 0 )
          goto LABEL_70;
        goto LABEL_73;
      }
      if ( **((_BYTE **)a2 + 11) != 47 )
        goto LABEL_72;
    }
LABEL_69:
    if ( v32 )
    {
LABEL_70:
      v36 = (const char *)*((_QWORD *)a2 + 11);
      v37 = *((_QWORD *)a2 + 10);
LABEL_74:
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, v36, v37);
      goto LABEL_75;
    }
LABEL_73:
    v36 = (const char *)(a2 + 73);
    v37 = v31 >> 1;
    goto LABEL_74;
  }
  if ( (unsigned __int64)v31 >> 1 )
    goto LABEL_63;
LABEL_75:
  v38 = a2[96];
  if ( (v38 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 13) )
      goto LABEL_83;
  }
  else if ( !(v38 >> 1) )
  {
    goto LABEL_83;
  }
  LOBYTE(v49.__locale_) = 63;
  v39 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, (const char *)&v49, 1u);
  v40 = a2[96];
  if ( (v40 & 1) != 0 )
  {
    v41 = (const char *)*((_QWORD *)a2 + 14);
    v42 = *((_QWORD *)a2 + 13);
  }
  else
  {
    v41 = (const char *)(a2 + 97);
    v42 = v40 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v39, v41, v42);
LABEL_83:
  v43 = a2[120];
  if ( (v43 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 16) )
      goto LABEL_91;
LABEL_87:
    LOBYTE(v49.__locale_) = 35;
    v44 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, (const char *)&v49, 1u);
    v45 = a2[120];
    if ( (v45 & 1) != 0 )
    {
      v46 = *((_QWORD *)a2 + 16);
      v47 = (const char *)*((_QWORD *)a2 + 17);
    }
    else
    {
      v47 = (const char *)(a2 + 121);
      v46 = v45 >> 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(v44, v47, v46);
    goto LABEL_91;
  }
  if ( v43 >> 1 )
    goto LABEL_87;
LABEL_91:
  std::stringbuf::str((__int64)v50, (__int64)&v53);
  v52 = &off_2876AC8;
  v57[0] = off_2876AF0;
  v53.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v54 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v52, data);
  std::ios::~ios();
  return v50;
}


// Address: 0x25db8d0 | Name: _ZN3web3uriC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall web::uri::uri(web::uri *this, const utility::string_t *uri_string)
{
  char *exception; // r15
  __int64 v3; // rax
  char v4; // cl
  __int64 v5; // rdx
  __int64 v6; // rax
  __int128 v7; // [rsp+8h] [rbp-70h] BYREF
  void *ptr; // [rsp+18h] [rbp-60h]
  _BYTE v9[16]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v10[8]; // [rsp+38h] [rbp-40h] BYREF

  v10[2] = __readfsqword(0x28u);
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 14) = 0;
  *((_WORD *)this + 48) = 12034;
  *((_BYTE *)this + 98) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_DWORD *)this + 42) = -1;
  if ( !web::details::uri_parser::parse(uri_string, (web::uri *)((char *)this + 24)) )
  {
    exception = (char *)__cxa_allocate_exception(0x20u);
    std::string::basic_string(v9, uri_string);
    utility::conversions::to_utf8string(&v7, v9);
    v3 = std::string::insert(&v7, 0, "provided uri is invalid: ");
    v4 = *(_BYTE *)v3;
    *(_QWORD *)((char *)v10 + 7) = *(_QWORD *)(v3 + 8);
    v10[0] = *(_QWORD *)(v3 + 1);
    v5 = *(_QWORD *)(v3 + 16);
    *(_OWORD *)v3 = 0;
    *(_QWORD *)(v3 + 16) = 0;
    *(_QWORD *)exception = off_29C1B58;
    exception[8] = v4;
    v6 = v10[0];
    *((_QWORD *)exception + 2) = *(_QWORD *)((char *)v10 + 7);
    *(_QWORD *)(exception + 9) = v6;
    *((_QWORD *)exception + 3) = v5;
    memset(v10, 0, 15);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::uri_exception,
      (void (*)(void *))web::uri_exception::~uri_exception);
  }
  web::details::uri_components::join((web::details::uri_components *)&v7, (unsigned __int8 *)this + 24);
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = ptr;
  *(_OWORD *)this = v7;
}


// Address: 0x25dbb00 | Name: _ZN3web3uriC2EPKc
void __fastcall web::uri::uri(web::uri *this, const utility::char_t *uri_string)
{
  size_t v2; // rax
  size_t v3; // rbx
  char *v4; // r14
  size_t v5; // rbp
  size_t v6; // rax
  size_t v7; // rbx
  char *v8; // r12
  size_t v9; // rbp
  bool v10; // bl
  size_t v11; // rax
  size_t v12; // rbx
  char *v13; // rbp
  size_t v14; // r12
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // rdx
  char *v18; // rdi
  __int64 v19; // rax
  __int128 dest; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int128 v22; // [rsp+20h] [rbp-68h] BYREF
  void *v23; // [rsp+30h] [rbp-58h]
  void *exception; // [rsp+38h] [rbp-50h]
  _QWORD v25[9]; // [rsp+40h] [rbp-48h] BYREF

  v25[2] = __readfsqword(0x28u);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = strlen(uri_string);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(this);
    goto LABEL_21;
  }
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    *((_QWORD *)this + 2) = v4;
    *(_QWORD *)this = v5 | 1;
    *((_QWORD *)this + 1) = v3;
    goto LABEL_6;
  }
  *(_BYTE *)this = 2 * v2;
  v4 = (char *)this + 1;
  if ( v2 )
LABEL_6:
    memcpy(v4, uri_string, v3);
  v4[v3] = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_WORD *)this + 48) = 12034;
  *((_BYTE *)this + 98) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_DWORD *)this + 42) = -1;
  dest = 0;
  ptr = 0;
  v6 = strlen(uri_string);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_21:
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_22;
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v7;
    goto LABEL_12;
  }
  LOBYTE(dest) = 2 * v6;
  v8 = (char *)&dest + 1;
  if ( v6 )
LABEL_12:
    memcpy(v8, uri_string, v7);
  v8[v7] = 0;
  v10 = web::details::uri_parser::parse((const utility::string_t *)&dest, (web::uri *)((char *)this + 24));
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !v10 )
  {
LABEL_22:
    exception = __cxa_allocate_exception(0x20u);
    v22 = 0;
    v23 = 0;
    v11 = strlen(uri_string);
    if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
      std::__basic_string_common<true>::__throw_length_error(&v22);
    v12 = v11;
    if ( v11 >= 0x17 )
    {
      v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v13 = (char *)operator new(v14);
      v23 = v13;
      *(_QWORD *)&v22 = v14 | 1;
      *((_QWORD *)&v22 + 1) = v12;
    }
    else
    {
      LOBYTE(v22) = 2 * v11;
      v13 = (char *)&v22 + 1;
      if ( !v11 )
      {
LABEL_29:
        v13[v12] = 0;
        utility::conversions::to_utf8string(&dest, &v22);
        v15 = std::string::insert(&dest, 0, "provided uri is invalid: ");
        v16 = *(_BYTE *)v15;
        *(_QWORD *)((char *)v25 + 7) = *(_QWORD *)(v15 + 8);
        v25[0] = *(_QWORD *)(v15 + 1);
        v17 = *(_QWORD *)(v15 + 16);
        *(_OWORD *)v15 = 0;
        *(_QWORD *)(v15 + 16) = 0;
        v18 = (char *)exception;
        *(_QWORD *)exception = off_29C1B58;
        v18[8] = v16;
        v19 = v25[0];
        *((_QWORD *)v18 + 2) = *(_QWORD *)((char *)v25 + 7);
        *(_QWORD *)(v18 + 9) = v19;
        *((_QWORD *)v18 + 3) = v17;
        memset(v25, 0, 15);
        __cxa_throw(
          v18,
          (struct type_info *)&`typeinfo for'web::uri_exception,
          (void (*)(void *))web::uri_exception::~uri_exception);
      }
    }
    memcpy(v13, uri_string, v12);
    goto LABEL_29;
  }
  web::details::uri_components::join((web::details::uri_components *)&dest, (unsigned __int8 *)this + 24);
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = ptr;
  *(_OWORD *)this = dest;
}


// Address: 0x25dbec0 | Name: _ZN3web3uri11encode_implERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS1_8functionIFbiEEE
__int64 __fastcall web::uri::encode_impl(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v5; // rdi
  bool v6; // al
  unsigned __int8 *v7; // rbp
  unsigned __int64 v8; // r12
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  _BYTE *v11; // rdx
  _QWORD *exception; // rax
  int v14; // [rsp+4h] [rbp-64h] BYREF
  unsigned __int8 v15; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v16[7]; // [rsp+9h] [rbp-5Fh] BYREF
  unsigned __int64 v17; // [rsp+10h] [rbp-58h]
  void *v18; // [rsp+18h] [rbp-50h]
  _BYTE v19[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  std::string::basic_string(v19, a2);
  utility::conversions::to_utf8string(&v15, v19);
  if ( (v19[0] & 1) != 0 )
    operator delete(ptr);
  v5 = (unsigned __int8 *)v18;
  v6 = (v15 & 1) == 0;
  if ( (v15 & 1) != 0 )
  {
    if ( !v17 )
      goto LABEL_18;
  }
  else if ( !((unsigned __int64)v15 >> 1) )
  {
    goto LABEL_18;
  }
  if ( (v15 & 1) == 0 )
    v5 = v16;
  v7 = v5;
  do
  {
    v8 = *v7;
    v14 = *v7;
    v9 = *(_QWORD *)(a3 + 32);
    if ( !v9 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 48LL))(v9, &v14) )
    {
      std::string::push_back(a1, 37);
      std::string::push_back(a1, (unsigned int)a0123456789abcd_1[v8 >> 4]);
      std::string::push_back(a1, (unsigned int)a0123456789abcd_1[v8 & 0xF]);
    }
    else
    {
      std::string::push_back(a1, (unsigned int)(char)v8);
    }
    ++v7;
    v5 = (unsigned __int8 *)v18;
    v6 = (v15 & 1) == 0;
    if ( (v15 & 1) != 0 )
    {
      v10 = v17;
      v11 = v18;
    }
    else
    {
      v10 = (unsigned __int64)v15 >> 1;
      v11 = v16;
    }
  }
  while ( v7 != &v11[v10] );
LABEL_18:
  if ( !v6 )
    operator delete(v5);
  return a1;
}


// Address: 0x25dc0a0 | Name: _ZN3web3uri18encode_data_stringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall web::uri::encode_data_string(__int64 a1, __int64 a2)
{
  _QWORD v3[4]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+20h] [rbp-28h]
  unsigned __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = __readfsqword(0x28u);
  v3[0] = &off_29C1B80;
  v4 = v3;
  web::uri::encode_impl(a1, a2, (__int64)v3);
  if ( v3 == v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (**)(void))(*v4 + 40LL))();
  }
  return a1;
}


// Address: 0x25dc140 | Name: _ZN3web3uri10encode_uriERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS0_10components9componentE
__int64 __fastcall web::uri::encode_uri(__int64 a1, __int64 a2, int a3)
{
  _QWORD v4[4]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD *v5; // [rsp+20h] [rbp-28h]
  unsigned __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = __readfsqword(0x28u);
  switch ( a3 )
  {
    case 0:
      v4[0] = &off_29C1C08;
      v5 = v4;
      web::uri::encode_impl(a1, a2, (__int64)v4);
      break;
    case 1:
      v4[0] = &off_29C1C88;
      v5 = v4;
      web::uri::encode_impl(a1, a2, (__int64)v4);
      break;
    case 2:
      v4[0] = &off_29C1D08;
      v5 = v4;
      web::uri::encode_impl(a1, a2, (__int64)v4);
      break;
    case 3:
      v4[0] = &off_29C1D88;
      v5 = v4;
      web::uri::encode_impl(a1, a2, (__int64)v4);
      break;
    case 4:
      v4[0] = &off_29C1E08;
      v5 = v4;
      web::uri::encode_impl(a1, a2, (__int64)v4);
      break;
    default:
      v4[0] = &off_29C1E88;
      v5 = v4;
      web::uri::encode_impl(a1, a2, (__int64)v4);
      break;
  }
  if ( v4 == v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (**)(void))(*v5 + 40LL))();
  }
  return a1;
}


// Address: 0x25dc2b0 | Name: _ZN3web3uri6decodeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall web::uri::decode(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rdx
  bool v5; // r8
  __int64 v6; // rcx
  unsigned __int8 *v8; // r12
  unsigned __int8 *v9; // rsi
  unsigned __int8 *v10; // rbx
  char *v11; // rdi
  __int64 v12; // rax
  char v13; // bp
  unsigned __int64 v14; // rax
  unsigned __int8 *v15; // rcx
  unsigned __int64 v16; // rax
  char v17; // al
  unsigned __int64 v18; // rdx
  unsigned __int8 *v19; // rdi
  char *v21; // r14
  char *v22; // rax
  char *exception; // r14
  char *v24; // rax
  __int128 v25; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  v25 = 0;
  ptr = 0;
  v3 = *a2;
  v4 = (unsigned __int64)*a2 >> 1;
  v5 = (*a2 & 1) == 0;
  v6 = *((_QWORD *)a2 + 1);
  if ( (*a2 & 1) != 0 )
    v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
  {
    v8 = a2 + 1;
    v9 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v10 = v9;
    if ( (v3 & 1) == 0 )
      v10 = v8;
    do
    {
      if ( *v10 == 37 )
      {
        v11 = (char *)(v10 + 1);
        v12 = v3 >> 1;
        if ( v5 )
        {
          v9 = v8;
          v6 = v12;
        }
        if ( v11 == (char *)&v9[v6] )
        {
          exception = (char *)__cxa_allocate_exception(0x20u);
          v24 = (char *)operator new(0x40u);
          strcpy(v24, "Invalid URI string, two hexidecimal digits must follow '%'");
          *(_QWORD *)exception = off_29C1B58;
          *((_QWORD *)exception + 3) = v24;
          *(_OWORD *)(exception + 8) = xmmword_3E49F0;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'web::uri_exception,
            (void (*)(void *))web::uri_exception::~uri_exception);
        }
        v13 = web::hex_char_digit_to_decimal_char(*v11);
        v10 += 2;
        v14 = *a2;
        if ( (v14 & 1) != 0 )
        {
          v15 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
          v16 = *((_QWORD *)a2 + 1);
        }
        else
        {
          v16 = v14 >> 1;
          v15 = v8;
        }
        if ( v10 == &v15[v16] )
        {
          v21 = (char *)__cxa_allocate_exception(0x20u);
          v22 = (char *)operator new(0x40u);
          strcpy(v22, "Invalid URI string, two hexidecimal digits must follow '%'");
          *(_QWORD *)v21 = off_29C1B58;
          *((_QWORD *)v21 + 3) = v22;
          *(_OWORD *)(v21 + 8) = xmmword_3E49F0;
          __cxa_throw(
            v21,
            (struct type_info *)&`typeinfo for'web::uri_exception,
            (void (*)(void *))web::uri_exception::~uri_exception);
        }
        v17 = web::hex_char_digit_to_decimal_char((char)*v10);
        std::string::push_back(&v25, (unsigned int)(char)(16 * v13 + v17));
      }
      else
      {
        std::string::push_back(&v25, (unsigned int)(char)*v10);
      }
      ++v10;
      v3 = *a2;
      v18 = (unsigned __int64)*a2 >> 1;
      v5 = (*a2 & 1) == 0;
      v6 = *((_QWORD *)a2 + 1);
      v9 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      v19 = v9;
      if ( (*a2 & 1) != 0 )
        v18 = *((_QWORD *)a2 + 1);
      else
        v19 = v8;
    }
    while ( v10 != &v19[v18] );
  }
  utility::conversions::to_string_t(a1, &v25);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x25dc590 | Name: _ZN3webL30hex_char_digit_to_decimal_charEi
int __fastcall web::hex_char_digit_to_decimal_char(int hex)
{
  int result; // eax
  char *exception; // rbx
  char *v4; // rax

  result = hex - 48;
  if ( (unsigned int)(hex - 48) >= 0xA )
  {
    if ( (unsigned int)(hex - 65) <= 5 )
      return hex - 55;
    if ( (unsigned int)(hex - 97) > 5 )
    {
      exception = (char *)__cxa_allocate_exception(0x20u);
      v4 = (char *)operator new(0x20u);
      strcpy(v4, "Invalid hexidecimal digit");
      *(_QWORD *)exception = off_29C1B58;
      *((_QWORD *)exception + 3) = v4;
      *(_OWORD *)(exception + 8) = xmmword_3E5070;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'web::uri_exception,
        (void (*)(void *))web::uri_exception::~uri_exception);
    }
    return hex - 87;
  }
  return result;
}


// Address: 0x25dc670 | Name: _ZN3web3uri10split_pathERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::vector<std::string> *__fastcall web::uri::split_path(
        std::vector<std::string> *this,
        std::stringbuf::string_type *__s)
{
  __int64 v3; // rbx
  __int64 v4; // r12
  const std::locale *v5; // rbx
  const std::locale *locale; // rbx
  const std::locale *v7; // rbx
  std::istream *v8; // rax
  __int64 v9; // rdi
  __int128 v11; // [rsp+0h] [rbp-178h] BYREF
  void *ptr; // [rsp+10h] [rbp-168h]
  std::locale v13; // [rsp+20h] [rbp-158h] BYREF
  std::locale v14; // [rsp+28h] [rbp-150h] BYREF
  __int128 v15; // [rsp+30h] [rbp-148h] BYREF
  std::locale v16; // [rsp+40h] [rbp-138h] BYREF
  __int128 v17; // [rsp+80h] [rbp-F8h]
  void *v18[2]; // [rsp+90h] [rbp-E8h]
  int v19; // [rsp+A0h] [rbp-D8h]
  _QWORD v20[18]; // [rsp+A8h] [rbp-D0h] BYREF
  int v21; // [rsp+138h] [rbp-40h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v20[0] = &off_2878EF0;
  v15 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v20, &v16);
  v20[17] = 0;
  v21 = -1;
  *(_QWORD *)&v15 = &off_2878E58;
  v20[0] = off_2878E80;
  std::streambuf::basic_streambuf(&v16);
  v16.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)v18 = 0;
  v17 = 0;
  v19 = 8;
  std::stringbuf::str((std::stringbuf *)&v16, __s);
  v3 = (__int64)*(&off_2878E58 - 3);
  v4 = std::locale::classic(&v16);
  v5 = (const std::locale *)((char *)&v15 + v3);
  std::ios_base::getloc((std::ios_base *)&v13);
  std::ios_base::imbue((std::ios_base *)&v11, v5);
  std::locale::~locale((std::locale *)&v11);
  locale = (const std::locale *)v5[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v4);
    v7 = locale + 1;
    std::locale::locale(&v14, v7);
    std::locale::operator=(v7, v4);
    std::locale::~locale(&v14);
  }
  std::locale::~locale(&v13);
  v11 = 0;
  ptr = 0;
  while ( 1 )
  {
    v8 = std::getline<char,std::char_traits<char>,std::allocator<char>>((std::istream *)&v15, (std::string *)&v11, 47);
    if ( (*((_BYTE *)v8 + *(_QWORD *)(*(_QWORD *)v8 - 24LL) + 32) & 5) != 0 )
      break;
    if ( (v11 & 1) != 0 )
    {
      if ( *((_QWORD *)&v11 + 1) )
        goto LABEL_9;
    }
    else if ( (unsigned __int64)(unsigned __int8)v11 >> 1 )
    {
LABEL_9:
      v9 = *((_QWORD *)this + 1);
      if ( v9 == *((_QWORD *)this + 2) )
      {
        std::vector<std::string>::__push_back_slow_path<std::string const&>(this, (const std::string *)&v11);
      }
      else
      {
        std::string::basic_string(v9, &v11);
        *((_QWORD *)this + 1) += 24LL;
      }
    }
  }
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v15 = &off_2878E58;
  v20[0] = off_2878E80;
  v16.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v17 & 1) != 0 )
    operator delete(v18[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v15, off_2878E98);
  std::ios::~ios();
  return this;
}


// Address: 0x25dc9c0 | Name: _ZN3web3uri11split_queryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::map<std::string,std::string> *__fastcall web::uri::split_query(
        std::map<std::string,std::string> *__return_ptr retstr,
        const utility::string_t *query)
{
  const utility::string_t *v2; // r15
  std::map<std::string,std::string> *v3; // r12
  __int64 v4; // rbp
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int128 v18; // xmm1
  char *v19; // rcx
  char *v20; // rbp
  __int64 v21; // rbx
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int128 v30; // xmm1
  char *v31; // rcx
  char *v32; // rbp
  __int64 v33; // rax
  __int64 v34; // rbx
  char v35; // r13
  unsigned __int64 v36; // rcx
  __int64 v37; // rbx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // r13
  char *v40; // r13
  unsigned __int64 v41; // r14
  unsigned __int64 v42; // r14
  char *v43; // rbp
  char *v44; // rax
  char *v45; // r12
  unsigned __int64 v46; // r15
  char *v47; // rax
  unsigned __int64 v48; // rcx
  char *v49; // r13
  char *v50; // rdx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_base_pointer *v51; // rax
  int v52; // edx
  void *v53; // rcx
  size_t v54; // r8
  const void *v55; // r9
  std::__tree_node_base<void *> **v56; // rbp
  char *v57; // rbx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__parent_pointer v58; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *v60; // rsi
  size_t v61; // rbx
  char *v62; // rdx
  char *v63; // rcx
  unsigned __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rsi
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // r8
  __int64 v69; // rsi
  __int64 v70; // rdi
  __int128 v71; // xmm1
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  __int64 v75; // rdi
  __int64 v76; // rsi
  __int64 v77; // rdx
  __int64 v78; // rbx
  __int128 v79; // xmm1
  char *v80; // rbp
  char *v81; // rsi
  unsigned __int64 v82; // r12
  bool v83; // zf
  char *v84; // r14
  char *v85; // rcx
  char *v86; // r15
  unsigned __int64 v87; // r13
  char *v88; // rax
  unsigned __int64 v89; // rcx
  char *v90; // r14
  char *v91; // rdx
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v92; // rax
  void *v93; // rcx
  size_t v94; // r8
  const void *v95; // r9
  struct _Unwind_Exception *v97; // rax
  struct _Unwind_Exception *v98; // rbx
  __int128 v99; // [rsp+0h] [rbp-A8h] BYREF
  void *v100; // [rsp+10h] [rbp-98h]
  __int128 v101; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *p_tree; // [rsp+38h] [rbp-70h]
  std::tuple<> __args; // [rsp+40h] [rbp-68h] BYREF
  const utility::string_t *v105; // [rsp+48h] [rbp-60h]
  unsigned __int8 v106; // [rsp+50h] [rbp-58h] BYREF
  char v107; // [rsp+51h] [rbp-57h] BYREF
  _BYTE v108[6]; // [rsp+52h] [rbp-56h] BYREF
  unsigned __int64 v109; // [rsp+58h] [rbp-50h]
  void *v110; // [rsp+60h] [rbp-48h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__parent_pointer __parent; // [rsp+68h] [rbp-40h] BYREF
  __int64 v112; // [rsp+70h] [rbp-38h]

  v2 = query;
  v3 = retstr;
  *(_OWORD *)&retstr->__tree_.__pair1_.__value_.__left_ = 0;
  retstr->__tree_.__begin_node_ = &retstr->__tree_.__pair1_.__value_;
  v4 = 0;
  p_tree = &retstr->__tree_;
  v105 = query;
  do
  {
    v33 = std::string::find(v2, 38, v4);
    if ( v33 == -1 && (v33 = std::string::find(v2, 59, v4), v33 == -1) )
    {
      v67 = *(unsigned __int8 *)v2;
      if ( (v67 & 1) != 0 )
        v36 = *((_QWORD *)v2 + 1);
      else
        v36 = v67 >> 1;
      v34 = -1;
      v35 = 1;
    }
    else
    {
      v34 = v33;
      v35 = 0;
      v36 = v33;
    }
    std::string::basic_string(&v106, v2, v4, v36 - v4, v2);
    v37 = v34 + 1;
    if ( v35 )
      v37 = -1;
    v112 = v37;
    v38 = std::string::find(&v106, 61, 0);
    if ( v38 != -1 )
    {
      v39 = v38;
      if ( !v38 )
      {
        if ( (v106 & 1) != 0 )
        {
          v40 = (char *)v110;
          v20 = (char *)v110 + 1;
          v41 = v109;
        }
        else
        {
          v41 = (unsigned __int64)v106 >> 1;
          v20 = v108;
          v40 = &v107;
        }
        v45 = &v40[v41];
        v99 = 0;
        v100 = 0;
        v46 = &v40[v41] - v20;
        if ( v46 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_102;
        if ( v46 > 0x16 )
        {
          v47 = (char *)operator new((v46 + 16) & 0xFFFFFFFFFFFFFFF0LL);
          v100 = v47;
          *(_QWORD *)&v99 = (v46 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
          *((_QWORD *)&v99 + 1) = &v40[v41] - v20;
          if ( v20 != v45 )
            goto LABEL_37;
        }
        else
        {
          LOBYTE(v99) = 2 * v46;
          v47 = (char *)&v99 + 1;
          if ( v20 != v45 )
          {
LABEL_37:
            v48 = (unsigned __int64)&v40[v41 - (_QWORD)v20];
            if ( v48 < 0x20 || v47 < v45 && v20 < &v47[v41 - (_QWORD)v20 + (_QWORD)v40] )
            {
              v19 = v47;
              v3 = (std::map<std::string,std::string> *)p_tree;
              goto LABEL_41;
            }
            v68 = v48 & 0xFFFFFFFFFFFFFFE0LL;
            v69 = ((unsigned __int8)(((v48 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
            if ( (v48 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
            {
              v8 = v69 - ((((v48 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
              v9 = 0;
              v3 = (std::map<std::string,std::string> *)p_tree;
              do
              {
                v10 = *(_OWORD *)&v20[v9 + 16];
                *(_OWORD *)&v47[v9] = *(_OWORD *)&v20[v9];
                *(_OWORD *)&v47[v9 + 16] = v10;
                v11 = *(_OWORD *)&v20[v9 + 48];
                *(_OWORD *)&v47[v9 + 32] = *(_OWORD *)&v20[v9 + 32];
                *(_OWORD *)&v47[v9 + 48] = v11;
                v12 = *(_OWORD *)&v20[v9 + 80];
                *(_OWORD *)&v47[v9 + 64] = *(_OWORD *)&v20[v9 + 64];
                *(_OWORD *)&v47[v9 + 80] = v12;
                v13 = *(_OWORD *)&v20[v9 + 112];
                *(_OWORD *)&v47[v9 + 96] = *(_OWORD *)&v20[v9 + 96];
                *(_OWORD *)&v47[v9 + 112] = v13;
                v9 += 128;
                v8 += 4;
              }
              while ( v8 );
              if ( (((unsigned __int8)(((v48 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                goto LABEL_10;
            }
            else
            {
              v9 = 0;
              v3 = (std::map<std::string,std::string> *)p_tree;
              if ( (((unsigned __int8)(((v48 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              {
LABEL_10:
                if ( v68 == v48 )
                {
LABEL_43:
                  v47 += v46;
LABEL_46:
                  *v47 = 0;
                  v101 = 0;
                  ptr = 0;
                  v51 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__find_equal<std::string>(
                          &v3->__tree_,
                          &__parent,
                          (const std::string *)&v101);
                  v2 = v105;
                  v56 = v51;
                  v57 = (char *)*v51;
                  if ( !*v51 )
                  {
                    v57 = (char *)operator new(0x50u);
                    *((_QWORD *)v57 + 6) = ptr;
                    *((_OWORD *)v57 + 2) = v101;
                    v101 = 0;
                    ptr = 0;
                    *(_OWORD *)(v57 + 56) = 0;
                    *((_QWORD *)v57 + 9) = 0;
                    v58 = __parent;
                    *(_OWORD *)v57 = 0;
                    *((_QWORD *)v57 + 2) = v58;
                    *v56 = (std::__tree_node_base<void *> *)v57;
                    left = v3->__tree_.__begin_node_->__left_;
                    if ( left )
                    {
                      v3->__tree_.__begin_node_ = left;
                      v60 = *v56;
                    }
                    else
                    {
                      v60 = (std::__tree_node_base<void *> *)v57;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
                      v3->__tree_.__pair1_.__value_.__left_,
                      v60);
                    ++v3->__tree_.__pair3_.__value_;
                  }
                  std::string::operator=((soap *)(v57 + 56), (int)&v99, v52, v53, v54, v55);
                  goto LABEL_92;
                }
                v19 = &v47[v68];
                v20 += v68;
LABEL_41:
                v49 = &v40[v41 - (_QWORD)v20];
                v50 = 0;
                do
                {
                  v50[(_QWORD)v19] = v50[(_QWORD)v20];
                  ++v50;
                }
                while ( v49 != v50 );
                goto LABEL_43;
              }
            }
            v14 = (__int64)&v20[v9 + 16];
            v15 = (__int64)&v47[v9 + 16];
            v16 = 32 * v69;
            v17 = 0;
            do
            {
              v18 = *(_OWORD *)(v14 + v17);
              *(_OWORD *)(v15 + v17 - 16) = *(_OWORD *)(v14 + v17 - 16);
              *(_OWORD *)(v15 + v17) = v18;
              v17 += 32;
            }
            while ( v16 != v17 );
            goto LABEL_10;
          }
        }
        v3 = (std::map<std::string,std::string> *)p_tree;
        goto LABEL_46;
      }
      v42 = v106;
      v43 = &v107;
      if ( (v106 & 1) != 0 )
        v43 = (char *)v110;
      v99 = 0;
      v100 = 0;
      if ( v38 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&v99);
LABEL_101:
        std::__basic_string_common<true>::__throw_length_error(&v101);
LABEL_102:
        std::__basic_string_common<true>::__throw_length_error(&v99);
        v98 = v97;
        if ( (v106 & 1) != 0 )
          operator delete(v110);
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
          p_tree,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)p_tree->__pair1_.__value_.__left_);
        _Unwind_Resume(v98);
      }
      if ( v38 > 0x16 )
      {
        v61 = (v38 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v44 = (char *)operator new(v61);
        v100 = v44;
        *(_QWORD *)&v99 = v61 | 1;
        *((_QWORD *)&v99 + 1) = v39;
      }
      else
      {
        LOBYTE(v99) = 2 * v38;
        v44 = (char *)&v99 + 1;
      }
      v62 = v44;
      v63 = v43;
      if ( v39 < 0x20 )
        goto LABEL_73;
      if ( v44 < &v43[v39] )
      {
        v62 = v44;
        v63 = v43;
        if ( v43 < &v44[v39] )
          goto LABEL_73;
      }
      v64 = v39 & 0xFFFFFFFFFFFFFFE0LL;
      v65 = ((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v39 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v70 = v65 - ((((v39 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v66 = 0;
        do
        {
          v71 = *(_OWORD *)&v43[v66 + 16];
          *(_OWORD *)&v44[v66] = *(_OWORD *)&v43[v66];
          *(_OWORD *)&v44[v66 + 16] = v71;
          v72 = *(_OWORD *)&v43[v66 + 48];
          *(_OWORD *)&v44[v66 + 32] = *(_OWORD *)&v43[v66 + 32];
          *(_OWORD *)&v44[v66 + 48] = v72;
          v73 = *(_OWORD *)&v43[v66 + 80];
          *(_OWORD *)&v44[v66 + 64] = *(_OWORD *)&v43[v66 + 64];
          *(_OWORD *)&v44[v66 + 80] = v73;
          v74 = *(_OWORD *)&v43[v66 + 112];
          *(_OWORD *)&v44[v66 + 96] = *(_OWORD *)&v43[v66 + 96];
          *(_OWORD *)&v44[v66 + 112] = v74;
          v66 += 128;
          v70 += 4;
        }
        while ( v70 );
        if ( (((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_71;
      }
      else
      {
        v66 = 0;
        if ( (((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_71:
          if ( v39 == v64 )
            goto LABEL_75;
          v62 = &v44[v64];
          v63 = &v43[v64];
LABEL_73:
          v80 = &v43[v39 - (_QWORD)v63];
          v81 = 0;
          do
          {
            v81[(_QWORD)v62] = v81[(_QWORD)v63];
            ++v81;
          }
          while ( v80 != v81 );
LABEL_75:
          v82 = v42 >> 1;
          v83 = (v42 & 1) == 0;
          v84 = (char *)v110;
          v85 = (char *)v110 + v39 + 1;
          if ( v83 )
            v84 = &v107;
          v44[v39] = 0;
          v32 = &v108[v39];
          if ( !v83 )
          {
            v32 = v85;
            v82 = v109;
          }
          v86 = &v84[v82];
          v101 = 0;
          ptr = 0;
          v87 = &v84[v82] - v32;
          if ( v87 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_101;
          if ( v87 > 0x16 )
          {
            v88 = (char *)operator new((v87 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            ptr = v88;
            *(_QWORD *)&v101 = (v87 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *((_QWORD *)&v101 + 1) = &v84[v82] - v32;
            if ( v32 != v86 )
              goto LABEL_82;
          }
          else
          {
            LOBYTE(v101) = 2 * v87;
            v88 = (char *)&v101 + 1;
            if ( v32 != v86 )
            {
LABEL_82:
              v89 = (unsigned __int64)&v84[v82 - (_QWORD)v32];
              if ( v89 < 0x20 || v88 < v86 && v32 < &v88[v82 - (_QWORD)v32 + (_QWORD)v84] )
              {
                v31 = v88;
                v2 = v105;
                goto LABEL_86;
              }
              v5 = v89 & 0xFFFFFFFFFFFFFFE0LL;
              v6 = ((unsigned __int8)(((v89 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v89 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v21 = v6 - ((((v89 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v7 = 0;
                v2 = v105;
                do
                {
                  v22 = *(_OWORD *)&v32[v7 + 16];
                  *(_OWORD *)&v88[v7] = *(_OWORD *)&v32[v7];
                  *(_OWORD *)&v88[v7 + 16] = v22;
                  v23 = *(_OWORD *)&v32[v7 + 48];
                  *(_OWORD *)&v88[v7 + 32] = *(_OWORD *)&v32[v7 + 32];
                  *(_OWORD *)&v88[v7 + 48] = v23;
                  v24 = *(_OWORD *)&v32[v7 + 80];
                  *(_OWORD *)&v88[v7 + 64] = *(_OWORD *)&v32[v7 + 64];
                  *(_OWORD *)&v88[v7 + 80] = v24;
                  v25 = *(_OWORD *)&v32[v7 + 112];
                  *(_OWORD *)&v88[v7 + 96] = *(_OWORD *)&v32[v7 + 96];
                  *(_OWORD *)&v88[v7 + 112] = v25;
                  v7 += 128;
                  v21 += 4;
                }
                while ( v21 );
                if ( (((unsigned __int8)(((v89 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_17;
              }
              else
              {
                v7 = 0;
                v2 = v105;
                if ( (((unsigned __int8)(((v89 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                {
LABEL_17:
                  if ( v5 == v89 )
                  {
LABEL_88:
                    v88 += v87;
LABEL_91:
                    *v88 = 0;
                    __parent = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__parent_pointer)&v99;
                    v3 = (std::map<std::string,std::string> *)p_tree;
                    v92 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                            p_tree,
                            (const std::string *)&v99,
                            &stru_5D5EFC,
                            (std::tuple<const std::string &> *)&__parent,
                            &__args);
                    std::string::operator=((soap *)&v92.first.__ptr_[7], (int)&v101, *(int *)&v92.second, v93, v94, v95);
LABEL_92:
                    if ( (v101 & 1) != 0 )
                      operator delete(ptr);
                    if ( (v99 & 1) != 0 )
                      operator delete(v100);
                    goto LABEL_96;
                  }
                  v31 = &v88[v5];
                  v32 += v5;
LABEL_86:
                  v90 = &v84[v82 - (_QWORD)v32];
                  v91 = 0;
                  do
                  {
                    v91[(_QWORD)v31] = v91[(_QWORD)v32];
                    ++v91;
                  }
                  while ( v90 != v91 );
                  goto LABEL_88;
                }
              }
              v26 = (__int64)&v32[v7 + 16];
              v27 = (__int64)&v88[v7 + 16];
              v28 = 32 * v6;
              v29 = 0;
              do
              {
                v30 = *(_OWORD *)(v26 + v29);
                *(_OWORD *)(v27 + v29 - 16) = *(_OWORD *)(v26 + v29 - 16);
                *(_OWORD *)(v27 + v29) = v30;
                v29 += 32;
              }
              while ( v28 != v29 );
              goto LABEL_17;
            }
          }
          v2 = v105;
          goto LABEL_91;
        }
      }
      v75 = (__int64)&v43[v66 + 16];
      v76 = (__int64)&v44[v66 + 16];
      v77 = 32 * v65;
      v78 = 0;
      do
      {
        v79 = *(_OWORD *)(v75 + v78);
        *(_OWORD *)(v76 + v78 - 16) = *(_OWORD *)(v75 + v78 - 16);
        *(_OWORD *)(v76 + v78) = v79;
        v78 += 32;
      }
      while ( v77 != v78 );
      goto LABEL_71;
    }
LABEL_96:
    if ( (v106 & 1) != 0 )
      operator delete(v110);
    v4 = v112;
  }
  while ( v112 != -1 );
  return v3;
}


// Address: 0x25dd250 | Name: _ZN3web3uri8validateERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
// attributes: thunk
bool __fastcall web::uri::validate(const utility::string_t *uri_string)
{
  return web::details::uri_parser::validate(uri_string);
}


// Address: 0x25dd260 | Name: _ZNK3web3uri9authorityEv
web::uri *__fastcall web::uri::authority(web::uri *this, __int64 a2, int a3, void *a4, size_t a5, const void *a6)
{
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  _BYTE v15[16]; // [rsp+8h] [rbp-C0h] BYREF
  void *ptr; // [rsp+18h] [rbp-B0h]
  __int128 v17; // [rsp+20h] [rbp-A8h] BYREF
  void *v18[2]; // [rsp+30h] [rbp-98h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-88h]
  __int128 v20; // [rsp+50h] [rbp-78h] BYREF
  void *v21[2]; // [rsp+60h] [rbp-68h]
  void *v22[2]; // [rsp+70h] [rbp-58h]
  __int128 v23; // [rsp+80h] [rbp-48h]
  void *v24[2]; // [rsp+90h] [rbp-38h]
  void *v25[2]; // [rsp+A0h] [rbp-28h]
  int v26; // [rsp+B0h] [rbp-18h]

  *(_OWORD *)v21 = 0;
  *(_OWORD *)v22 = 0;
  v20 = 0;
  *(_OWORD *)v19 = 0;
  *(_OWORD *)v18 = 0;
  v17 = 0;
  LOWORD(v21[1]) = 12034;
  BYTE2(v21[1]) = 0;
  *(_OWORD *)v25 = 0;
  *(_OWORD *)v24 = 0;
  v23 = 0;
  v26 = -1;
  std::string::operator=((soap *)&v17, a2 + 24, a3, a4, a5, a6);
  std::string::basic_string(v15, a2 + 48);
  std::string::operator=((soap *)&v18[1], (int)v15, v6, v7, v8, v9);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  v26 = *(_DWORD *)(a2 + 168);
  std::string::basic_string(v15, a2 + 72);
  std::string::operator=((soap *)&v20, (int)v15, v10, v11, v12, v13);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  web::uri_builder::to_uri(this);
  if ( ((__int64)v24[1] & 1) != 0 )
  {
    operator delete(v25[1]);
    if ( (v23 & 1) == 0 )
    {
LABEL_7:
      if ( ((__int64)v21[1] & 1) == 0 )
        goto LABEL_8;
      goto LABEL_15;
    }
  }
  else if ( (v23 & 1) == 0 )
  {
    goto LABEL_7;
  }
  operator delete(v24[0]);
  if ( ((__int64)v21[1] & 1) == 0 )
  {
LABEL_8:
    if ( (v20 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v22[1]);
  if ( (v20 & 1) == 0 )
  {
LABEL_9:
    if ( ((__int64)v18[1] & 1) == 0 )
      goto LABEL_10;
LABEL_17:
    operator delete(v19[1]);
    if ( (v17 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_16:
  operator delete(v21[0]);
  if ( ((__int64)v18[1] & 1) != 0 )
    goto LABEL_17;
LABEL_10:
  if ( (v17 & 1) != 0 )
LABEL_11:
    operator delete(v18[0]);
  return this;
}


// Address: 0x25dd4e0 | Name: _ZNK3web3uri8resourceEv
web::uri *__fastcall web::uri::resource(web::uri *this, __int64 a2)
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
  _BYTE v15[16]; // [rsp+8h] [rbp-C0h] BYREF
  void *ptr; // [rsp+18h] [rbp-B0h]
  __int128 v17; // [rsp+20h] [rbp-A8h]
  void *v18[2]; // [rsp+30h] [rbp-98h]
  void *v19[2]; // [rsp+40h] [rbp-88h]
  __int128 v20; // [rsp+50h] [rbp-78h]
  void *v21[2]; // [rsp+60h] [rbp-68h] BYREF
  void *v22[2]; // [rsp+70h] [rbp-58h]
  __int128 v23; // [rsp+80h] [rbp-48h] BYREF
  void *v24[2]; // [rsp+90h] [rbp-38h] BYREF
  void *v25[2]; // [rsp+A0h] [rbp-28h]
  int v26; // [rsp+B0h] [rbp-18h]

  *(_OWORD *)v21 = 0;
  *(_OWORD *)v22 = 0;
  v20 = 0;
  *(_OWORD *)v19 = 0;
  *(_OWORD *)v18 = 0;
  v17 = 0;
  LOWORD(v21[1]) = 12034;
  BYTE2(v21[1]) = 0;
  *(_OWORD *)v25 = 0;
  *(_OWORD *)v24 = 0;
  v23 = 0;
  v26 = -1;
  std::string::basic_string(v15, a2 + 96);
  std::string::operator=((soap *)&v21[1], (int)v15, v2, v3, v4, v5);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v15, a2 + 120);
  std::string::operator=((soap *)&v23, (int)v15, v6, v7, v8, v9);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v15, a2 + 144);
  std::string::operator=((soap *)&v24[1], (int)v15, v10, v11, v12, v13);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  web::uri_builder::to_uri(this);
  if ( ((__int64)v24[1] & 1) != 0 )
  {
    operator delete(v25[1]);
    if ( (v23 & 1) == 0 )
    {
LABEL_9:
      if ( ((__int64)v21[1] & 1) == 0 )
        goto LABEL_10;
      goto LABEL_17;
    }
  }
  else if ( (v23 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v24[0]);
  if ( ((__int64)v21[1] & 1) == 0 )
  {
LABEL_10:
    if ( (v20 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v22[1]);
  if ( (v20 & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v18[1] & 1) == 0 )
      goto LABEL_12;
LABEL_19:
    operator delete(v19[1]);
    if ( (v17 & 1) == 0 )
      return this;
    goto LABEL_13;
  }
LABEL_18:
  operator delete(v21[0]);
  if ( ((__int64)v18[1] & 1) != 0 )
    goto LABEL_19;
LABEL_12:
  if ( (v17 & 1) != 0 )
LABEL_13:
    operator delete(v18[0]);
  return this;
}


// Address: 0x25dd780 | Name: _ZNK3web3urieqERKS0_
bool __fastcall web::uri::operator==(const web::uri *this, const web::uri *other)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  char v7; // bp
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int8 v11; // cl
  size_t v12; // rdx
  unsigned __int64 v13; // rsi
  char *v14; // rsi
  const void *v15; // rdi
  __int64 v16; // rcx
  size_t v17; // rdx
  char v18; // bp
  unsigned __int8 v19; // r15
  unsigned __int64 v20; // rcx
  bool v21; // r12
  _BYTE *v22; // rsi
  bool v23; // zf
  _BYTE *v24; // rdi
  __int64 v25; // rcx
  size_t v26; // rdx
  char v27; // bp
  unsigned __int8 v28; // r15
  unsigned __int64 v29; // rcx
  bool v30; // r12
  _BYTE *v31; // rsi
  bool v32; // zf
  _BYTE *v33; // rdi
  __int64 v34; // rcx
  size_t v35; // rdx
  char v36; // bp
  unsigned __int8 v37; // r15
  unsigned __int64 v38; // rcx
  bool v39; // r12
  _BYTE *v40; // rsi
  bool v41; // zf
  _BYTE *v42; // rdi
  __int64 v43; // rcx
  size_t v44; // rdx
  char v45; // bp
  unsigned __int8 v46; // r15
  unsigned __int64 v47; // rcx
  bool v48; // r12
  _BYTE *v49; // rsi
  bool v50; // zf
  _BYTE *v51; // rdi
  __int64 v52; // rcx
  size_t v54; // rdx
  char v55; // bl
  unsigned __int8 v56; // r14
  _BYTE *v57; // rsi
  bool v58; // zf
  _BYTE *v59; // rdi
  __int64 v60; // rcx
  unsigned __int8 v61; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v62[7]; // [rsp+1h] [rbp-57h] BYREF
  size_t n; // [rsp+8h] [rbp-50h]
  void *s1; // [rsp+10h] [rbp-48h]
  unsigned __int8 v65; // [rsp+18h] [rbp-40h] BYREF
  _BYTE s2[7]; // [rsp+19h] [rbp-3Fh] BYREF
  unsigned __int64 v67; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+28h] [rbp-30h]

  v4 = *(unsigned __int8 *)this;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 1) )
      goto LABEL_3;
  }
  else if ( v4 >> 1 )
  {
LABEL_3:
    if ( (v4 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 1) != 1 )
        goto LABEL_16;
    }
    else if ( (unsigned __int8)v4 >> 1 != 1 )
    {
      goto LABEL_16;
    }
    if ( (unsigned int)std::string::compare(this, 0, -1, "/", 1) )
      goto LABEL_16;
  }
  v5 = *(unsigned __int8 *)other;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)other + 1);
  else
    v6 = v5 >> 1;
  v7 = 1;
  if ( v6 && (v6 != 1 || (unsigned int)std::string::compare(other, 0, -1, "/", 1)) )
  {
LABEL_16:
    v8 = *(unsigned __int8 *)this;
    if ( (v8 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 1) )
        return 0;
    }
    else if ( !(v8 >> 1) )
    {
      return 0;
    }
    if ( (v8 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 1) != 1 )
        goto LABEL_25;
    }
    else if ( (unsigned __int8)v8 >> 1 != 1 )
    {
LABEL_25:
      v9 = *(unsigned __int8 *)other;
      if ( (v9 & 1) != 0 )
      {
        v10 = *((_QWORD *)other + 1);
        if ( !v10 )
          return 0;
      }
      else
      {
        v10 = v9 >> 1;
        if ( !v10 )
          return 0;
      }
      if ( v10 == 1 && !(unsigned int)std::string::compare(other, 0, -1, "/", 1) )
        return 0;
      v11 = *((_BYTE *)this + 24);
      v12 = (unsigned __int64)v11 >> 1;
      if ( (v11 & 1) != 0 )
        v12 = *((_QWORD *)this + 4);
      v13 = *((unsigned __int8 *)other + 24);
      if ( (v13 & 1) != 0 )
      {
        if ( v12 != *((_QWORD *)other + 4) )
          return 0;
LABEL_37:
        if ( (v13 & 1) != 0 )
          v14 = (char *)*((_QWORD *)other + 5);
        else
          v14 = (char *)other + 25;
        if ( (v11 & 1) != 0 )
        {
          v15 = (const void *)*((_QWORD *)this + 5);
          if ( v12 && memcmp(v15, v14, v12) )
            return 0;
        }
        else if ( v12 )
        {
          v16 = 0;
          while ( *((_BYTE *)this + v16 + 25) == v14[v16] )
          {
            if ( (unsigned __int64)*((unsigned __int8 *)this + 24) >> 1 == ++v16 )
              goto LABEL_49;
          }
          return 0;
        }
LABEL_49:
        web::uri::decode((__int64)&v61, (unsigned __int8 *)this + 72);
        web::uri::decode((__int64)&v65, (unsigned __int8 *)other + 72);
        v17 = (unsigned __int64)v61 >> 1;
        v18 = v61 & 1;
        if ( (v61 & 1) != 0 )
          v17 = n;
        v19 = v65;
        if ( (v65 & 1) != 0 )
          v20 = v67;
        else
          v20 = (unsigned __int64)v65 >> 1;
        v21 = 1;
        if ( v17 != v20 )
        {
LABEL_71:
          if ( (v65 & 1) == 0 )
            goto LABEL_73;
          goto LABEL_72;
        }
        if ( (v65 & 1) != 0 )
        {
          v22 = ptr;
          v23 = v18 == 0;
          if ( !v18 )
          {
LABEL_61:
            v24 = v62;
            if ( v23 )
            {
LABEL_62:
              if ( v17 )
              {
                v25 = 0;
                while ( v62[v25] == v22[v25] )
                {
                  if ( (unsigned __int64)v61 >> 1 == ++v25 )
                    goto LABEL_70;
                }
                goto LABEL_71;
              }
LABEL_70:
              v21 = 0;
              goto LABEL_71;
            }
LABEL_67:
            if ( v17 )
            {
              v21 = memcmp(v24, v22, v17) != 0;
              if ( (v19 & 1) == 0 )
              {
LABEL_73:
                if ( v18 )
                  operator delete(s1);
                if ( v21 )
                  return 0;
                web::uri::decode((__int64)&v61, (unsigned __int8 *)this + 48);
                web::uri::decode((__int64)&v65, (unsigned __int8 *)other + 48);
                v26 = (unsigned __int64)v61 >> 1;
                v27 = v61 & 1;
                if ( (v61 & 1) != 0 )
                  v26 = n;
                v28 = v65;
                if ( (v65 & 1) != 0 )
                  v29 = v67;
                else
                  v29 = (unsigned __int64)v65 >> 1;
                v30 = 1;
                if ( v26 != v29 )
                {
LABEL_98:
                  if ( (v65 & 1) == 0 )
                    goto LABEL_100;
                  goto LABEL_99;
                }
                if ( (v65 & 1) != 0 )
                {
                  v31 = ptr;
                  v32 = v27 == 0;
                  if ( !v27 )
                  {
LABEL_88:
                    v33 = v62;
                    if ( v32 )
                    {
LABEL_89:
                      if ( v26 )
                      {
                        v34 = 0;
                        while ( v62[v34] == v31[v34] )
                        {
                          if ( (unsigned __int64)v61 >> 1 == ++v34 )
                            goto LABEL_97;
                        }
                        goto LABEL_98;
                      }
LABEL_97:
                      v30 = 0;
                      goto LABEL_98;
                    }
LABEL_94:
                    if ( v26 )
                    {
                      v30 = memcmp(v33, v31, v26) != 0;
                      if ( (v28 & 1) == 0 )
                      {
LABEL_100:
                        if ( v27 )
                          operator delete(s1);
                        if ( v30 || *((_DWORD *)this + 42) != *((_DWORD *)other + 42) )
                          return 0;
                        web::uri::decode((__int64)&v61, (unsigned __int8 *)this + 96);
                        web::uri::decode((__int64)&v65, (unsigned __int8 *)other + 96);
                        v35 = (unsigned __int64)v61 >> 1;
                        v36 = v61 & 1;
                        if ( (v61 & 1) != 0 )
                          v35 = n;
                        v37 = v65;
                        if ( (v65 & 1) != 0 )
                          v38 = v67;
                        else
                          v38 = (unsigned __int64)v65 >> 1;
                        v39 = 1;
                        if ( v35 != v38 )
                        {
LABEL_126:
                          if ( (v65 & 1) == 0 )
                            goto LABEL_128;
                          goto LABEL_127;
                        }
                        if ( (v65 & 1) != 0 )
                        {
                          v40 = ptr;
                          v41 = v36 == 0;
                          if ( !v36 )
                          {
LABEL_116:
                            v42 = v62;
                            if ( v41 )
                            {
LABEL_117:
                              if ( v35 )
                              {
                                v43 = 0;
                                while ( v62[v43] == v40[v43] )
                                {
                                  if ( (unsigned __int64)v61 >> 1 == ++v43 )
                                    goto LABEL_125;
                                }
                                goto LABEL_126;
                              }
LABEL_125:
                              v39 = 0;
                              goto LABEL_126;
                            }
LABEL_122:
                            if ( v35 )
                            {
                              v39 = memcmp(v42, v40, v35) != 0;
                              if ( (v37 & 1) == 0 )
                              {
LABEL_128:
                                if ( v36 )
                                  operator delete(s1);
                                if ( v39 )
                                  return 0;
                                web::uri::decode((__int64)&v61, (unsigned __int8 *)this + 120);
                                web::uri::decode((__int64)&v65, (unsigned __int8 *)other + 120);
                                v44 = (unsigned __int64)v61 >> 1;
                                v45 = v61 & 1;
                                if ( (v61 & 1) != 0 )
                                  v44 = n;
                                v46 = v65;
                                if ( (v65 & 1) != 0 )
                                  v47 = v67;
                                else
                                  v47 = (unsigned __int64)v65 >> 1;
                                v48 = 1;
                                if ( v44 != v47 )
                                {
LABEL_153:
                                  if ( (v65 & 1) == 0 )
                                    goto LABEL_155;
                                  goto LABEL_154;
                                }
                                if ( (v65 & 1) != 0 )
                                {
                                  v49 = ptr;
                                  v50 = v45 == 0;
                                  if ( !v45 )
                                  {
LABEL_143:
                                    v51 = v62;
                                    if ( v50 )
                                    {
LABEL_144:
                                      if ( v44 )
                                      {
                                        v52 = 0;
                                        while ( v62[v52] == v49[v52] )
                                        {
                                          if ( (unsigned __int64)v61 >> 1 == ++v52 )
                                            goto LABEL_152;
                                        }
                                        goto LABEL_153;
                                      }
LABEL_152:
                                      v48 = 0;
                                      goto LABEL_153;
                                    }
LABEL_149:
                                    if ( v44 )
                                    {
                                      v48 = memcmp(v51, v49, v44) != 0;
                                      if ( (v46 & 1) == 0 )
                                      {
LABEL_155:
                                        if ( v45 )
                                          operator delete(s1);
                                        if ( v48 )
                                          return 0;
                                        web::uri::decode((__int64)&v61, (unsigned __int8 *)this + 144);
                                        web::uri::decode((__int64)&v65, (unsigned __int8 *)other + 144);
                                        v54 = (unsigned __int64)v61 >> 1;
                                        v55 = v61 & 1;
                                        if ( (v61 & 1) != 0 )
                                          v54 = n;
                                        v56 = v65;
                                        if ( (v65 & 1) != 0 )
                                        {
                                          if ( v54 != v67 )
                                          {
LABEL_169:
                                            v7 = 0;
                                            if ( (v65 & 1) == 0 )
                                              goto LABEL_188;
LABEL_187:
                                            operator delete(ptr);
                                            v55 = v61 & 1;
                                            goto LABEL_188;
                                          }
                                        }
                                        else if ( v54 != (unsigned __int64)v65 >> 1 )
                                        {
                                          goto LABEL_169;
                                        }
                                        if ( (v65 & 1) != 0 )
                                        {
                                          v57 = ptr;
                                          v58 = v55 == 0;
                                          if ( !v55 )
                                          {
LABEL_174:
                                            v59 = v62;
                                            if ( v58 )
                                            {
LABEL_175:
                                              v7 = 1;
                                              if ( v54 )
                                              {
                                                v60 = 0;
                                                while ( v62[v60] == v57[v60] )
                                                {
                                                  if ( (unsigned __int64)v61 >> 1 == ++v60 )
                                                    goto LABEL_186;
                                                }
                                                v7 = 0;
                                              }
LABEL_186:
                                              if ( (v65 & 1) == 0 )
                                                goto LABEL_188;
                                              goto LABEL_187;
                                            }
LABEL_180:
                                            if ( v54 )
                                            {
                                              v7 = memcmp(v59, v57, v54) == 0;
                                              if ( (v56 & 1) != 0 )
                                                goto LABEL_187;
                                            }
                                            else
                                            {
                                              v7 = 1;
                                              if ( (v65 & 1) != 0 )
                                                goto LABEL_187;
                                            }
LABEL_188:
                                            if ( v55 )
                                              operator delete(s1);
                                            return v7;
                                          }
                                        }
                                        else
                                        {
                                          v57 = s2;
                                          v58 = v55 == 0;
                                          if ( !v55 )
                                            goto LABEL_174;
                                        }
                                        v59 = s1;
                                        if ( v58 )
                                          goto LABEL_175;
                                        goto LABEL_180;
                                      }
LABEL_154:
                                      operator delete(ptr);
                                      v45 = v61 & 1;
                                      goto LABEL_155;
                                    }
                                    goto LABEL_152;
                                  }
                                }
                                else
                                {
                                  v49 = s2;
                                  v50 = v45 == 0;
                                  if ( !v45 )
                                    goto LABEL_143;
                                }
                                v51 = s1;
                                if ( v50 )
                                  goto LABEL_144;
                                goto LABEL_149;
                              }
LABEL_127:
                              operator delete(ptr);
                              v36 = v61 & 1;
                              goto LABEL_128;
                            }
                            goto LABEL_125;
                          }
                        }
                        else
                        {
                          v40 = s2;
                          v41 = v36 == 0;
                          if ( !v36 )
                            goto LABEL_116;
                        }
                        v42 = s1;
                        if ( v41 )
                          goto LABEL_117;
                        goto LABEL_122;
                      }
LABEL_99:
                      operator delete(ptr);
                      v27 = v61 & 1;
                      goto LABEL_100;
                    }
                    goto LABEL_97;
                  }
                }
                else
                {
                  v31 = s2;
                  v32 = v27 == 0;
                  if ( !v27 )
                    goto LABEL_88;
                }
                v33 = s1;
                if ( v32 )
                  goto LABEL_89;
                goto LABEL_94;
              }
LABEL_72:
              operator delete(ptr);
              v18 = v61 & 1;
              goto LABEL_73;
            }
            goto LABEL_70;
          }
        }
        else
        {
          v22 = s2;
          v23 = v18 == 0;
          if ( !v18 )
            goto LABEL_61;
        }
        v24 = s1;
        if ( v23 )
          goto LABEL_62;
        goto LABEL_67;
      }
      if ( v12 == v13 >> 1 )
        goto LABEL_37;
      return 0;
    }
    if ( !(unsigned int)std::string::compare(this, 0, -1, "/", 1) )
      return 0;
    goto LABEL_25;
  }
  return v7;
}


// Address: 0x25de070 | Name: _ZNSt3__110__function6__funcIZN3web3uri10encode_uriERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS3_10components9componentEE3$_4NS7_ISE_EEFbiEEclEOi
bool __fastcall std::__function::__func<web::uri::encode_uri(std::string const&,web::uri::components::component)::$_4,std::allocator<web::uri::encode_uri(std::string const&,web::uri::components::component)::$_4>,bool ()(int)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_uri_uri_cpp:176:38),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_uri_uri_cpp:176:38)>,bool (int)> *this,
        int *__arg)
{
  return *__arg > 127;
}


// Address: 0x25de480 | Name: _GLOBAL__sub_I_uri.cpp
void __cdecl GLOBAL__sub_I_uri_cpp()
{
  qword_2B126C8 = (__int64)boost::system::generic_category();
  qword_2B126D0 = (__int64)boost::system::generic_category();
  qword_2B126D8 = (__int64)boost::system::system_category();
  qword_2B126E0 = (__int64)boost::system::system_category();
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


