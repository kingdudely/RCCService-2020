// Address: 0x2547770 | Name: _ZN7utility11conversions12print_stringINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEES8_RKT_RKNS2_6localeE
__int64 __fastcall utility::conversions::print_string<std::string>(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  const std::locale *v4; // rbp
  const std::locale *locale; // rbp
  const std::locale *v6; // rbp
  unsigned __int64 v7; // rdx
  size_t v8; // rdx
  const char *v9; // rbx
  std::bad_cast *exception; // rbx
  std::locale v12; // [rsp+8h] [rbp-150h] BYREF
  std::locale v13; // [rsp+10h] [rbp-148h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+18h] [rbp-140h] BYREF
  _QWORD v15[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v16; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v18; // [rsp+80h] [rbp-D8h]
  _QWORD v19[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v20; // [rsp+118h] [rbp-40h]
  std::locale v21; // [rsp+120h] [rbp-38h] BYREF

  v19[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v19, v15);
  v19[17] = 0;
  v20 = -1;
  v14 = &off_2876AC8;
  v19[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v15);
  v15[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v16 = 0;
  v18 = 16;
  v4 = (const std::locale *)((char *)&v15[-1] + (_QWORD)*(&off_2876AC8 - 3));
  std::ios_base::getloc((std::ios_base *)&v12);
  std::ios_base::imbue((std::ios_base *)&v13, v4);
  std::locale::~locale(&v13);
  locale = (const std::locale *)v4[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, a3);
    v6 = locale + 1;
    std::locale::locale(&v21, v6);
    std::locale::operator=(v6, a3);
    std::locale::~locale(&v21);
  }
  std::locale::~locale(&v12);
  v7 = *a2;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)a2 + 1);
    v9 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v9 = (const char *)(a2 + 1);
    v8 = v7 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v14, v9, v8);
  if ( (*((_BYTE *)&v15[3] + (_QWORD)*(v14 - 3)) & 1) != 0 )
  {
    exception = (std::bad_cast *)__cxa_allocate_exception(8u);
    std::bad_cast::bad_cast(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_cast,
      (void (*)(void *))&std::bad_cast::~bad_cast);
  }
  std::stringbuf::str(a1, (__int64)v15);
  v14 = &off_2876AC8;
  v19[0] = off_2876AF0;
  v15[0] = &off_28753A8;
  if ( (v16 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v14, data);
  std::ios::~ios();
  return a1;
}


// Address: 0x25a23d0 | Name: _ZN3web7details10uri_parser17is_path_characterEi
bool __fastcall web::details::uri_parser::is_path_character(int c)
{
  bool result; // al

  result = 1;
  if ( (unsigned __int8)(c - 48) >= 0xAu && (unsigned __int8)((c & 0xDF) - 65) >= 0x1Au )
  {
    switch ( c )
    {
      case '!':
      case '$':
      case '%':
      case '&':
      case '\'':
      case '(':
      case ')':
      case '*':
      case '+':
      case ',':
      case '-':
      case '.':
      case '/':
      case ':':
      case ';':
      case '=':
      case '@':
      case '_':
      case '~':
        return result;
      default:
        result = 0;
        break;
    }
  }
  return result;
}


// Address: 0x25a2410 | Name: _ZN7utility11conversions12print_stringIA4_cEENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKT_RKNS3_6localeE
__int64 __fastcall utility::conversions::print_string<char [4]>(__int64 a1, const char *a2, __int64 a3)
{
  const std::locale *v4; // rbp
  const std::locale *locale; // rbp
  const std::locale *v6; // rbp
  size_t v7; // rax
  std::bad_cast *exception; // rbp
  std::locale v10; // [rsp+8h] [rbp-150h] BYREF
  std::locale v11; // [rsp+10h] [rbp-148h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+18h] [rbp-140h] BYREF
  _QWORD v13[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v14; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v16; // [rsp+80h] [rbp-D8h]
  _QWORD v17[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v18; // [rsp+118h] [rbp-40h]
  std::locale v19; // [rsp+120h] [rbp-38h] BYREF

  v17[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 16;
  v4 = (const std::locale *)((char *)&v13[-1] + (_QWORD)*(&off_2876AC8 - 3));
  std::ios_base::getloc((std::ios_base *)&v10);
  std::ios_base::imbue((std::ios_base *)&v11, v4);
  std::locale::~locale(&v11);
  locale = (const std::locale *)v4[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, a3);
    v6 = locale + 1;
    std::locale::locale(&v19, v6);
    std::locale::operator=(v6, a3);
    std::locale::~locale(&v19);
  }
  std::locale::~locale(&v10);
  v7 = strlen(a2);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v12, a2, v7);
  if ( (*((_BYTE *)&v13[3] + (_QWORD)*(v12 - 3)) & 1) != 0 )
  {
    exception = (std::bad_cast *)__cxa_allocate_exception(8u);
    std::bad_cast::bad_cast(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_cast,
      (void (*)(void *))&std::bad_cast::~bad_cast);
  }
  std::stringbuf::str(a1, (__int64)v13);
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v12, data);
  std::ios::~ios();
  return a1;
}


// Address: 0x25b0610 | Name: _ZN7utility11conversions12print_stringIA17_cEENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKT_RKNS3_6localeE
__int64 __fastcall utility::conversions::print_string<char [17]>(__int64 a1, const char *a2, __int64 a3)
{
  const std::locale *v4; // rbp
  const std::locale *locale; // rbp
  const std::locale *v6; // rbp
  size_t v7; // rax
  std::bad_cast *exception; // rbp
  std::locale v10; // [rsp+8h] [rbp-150h] BYREF
  std::locale v11; // [rsp+10h] [rbp-148h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+18h] [rbp-140h] BYREF
  _QWORD v13[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v14; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v16; // [rsp+80h] [rbp-D8h]
  _QWORD v17[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v18; // [rsp+118h] [rbp-40h]
  std::locale v19; // [rsp+120h] [rbp-38h] BYREF

  v17[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 16;
  v4 = (const std::locale *)((char *)&v13[-1] + (_QWORD)*(&off_2876AC8 - 3));
  std::ios_base::getloc((std::ios_base *)&v10);
  std::ios_base::imbue((std::ios_base *)&v11, v4);
  std::locale::~locale(&v11);
  locale = (const std::locale *)v4[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, a3);
    v6 = locale + 1;
    std::locale::locale(&v19, v6);
    std::locale::operator=(v6, a3);
    std::locale::~locale(&v19);
  }
  std::locale::~locale(&v10);
  v7 = strlen(a2);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v12, a2, v7);
  if ( (*((_BYTE *)&v13[3] + (_QWORD)*(v12 - 3)) & 1) != 0 )
  {
    exception = (std::bad_cast *)__cxa_allocate_exception(8u);
    std::bad_cast::bad_cast(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_cast,
      (void (*)(void *))&std::bad_cast::~bad_cast);
  }
  std::stringbuf::str(a1, (__int64)v13);
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v12, data);
  std::ios::~ios();
  return a1;
}


// Address: 0x25bcd90 | Name: _ZN7utility11conversions12print_stringImEENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKT_RKNS2_6localeE
__int64 __fastcall utility::conversions::print_string<unsigned long>(__int64 a1, _QWORD *a2, __int64 a3)
{
  const std::locale *v4; // rbp
  const std::locale *locale; // rbp
  const std::locale *v6; // rbp
  std::bad_cast *exception; // rbp
  std::locale v9; // [rsp+0h] [rbp-158h] BYREF
  _QWORD *v10; // [rsp+8h] [rbp-150h]
  std::locale v11; // [rsp+10h] [rbp-148h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+18h] [rbp-140h] BYREF
  _QWORD v13[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v14; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v16; // [rsp+80h] [rbp-D8h]
  _QWORD v17[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v18; // [rsp+118h] [rbp-40h]
  std::locale v19; // [rsp+120h] [rbp-38h] BYREF

  v17[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v17, v13);
  v10 = a2;
  v17[17] = 0;
  v18 = -1;
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 16;
  v4 = (const std::locale *)((char *)&v13[-1] + (_QWORD)*(&off_2876AC8 - 3));
  std::ios_base::getloc((std::ios_base *)&v9);
  std::ios_base::imbue((std::ios_base *)&v11, v4);
  std::locale::~locale(&v11);
  locale = (const std::locale *)v4[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, a3);
    v6 = locale + 1;
    std::locale::locale(&v19, v6);
    std::locale::operator=(v6, a3);
    std::locale::~locale(&v19);
  }
  std::locale::~locale(&v9);
  std::ostream::operator<<(&v12, *v10);
  if ( (*((_BYTE *)&v13[3] + (_QWORD)*(v12 - 3)) & 1) != 0 )
  {
    exception = (std::bad_cast *)__cxa_allocate_exception(8u);
    std::bad_cast::bad_cast(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_cast,
      (void (*)(void *))&std::bad_cast::~bad_cast);
  }
  std::stringbuf::str(a1, (__int64)v13);
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v12, data);
  std::ios::~ios();
  return a1;
}


// Address: 0x25cf750 | Name: _ZN7utility11conversions12print_stringIA8_cEENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKT_RKNS3_6localeE
__int64 __fastcall utility::conversions::print_string<char [8]>(__int64 a1, const char *a2, __int64 a3)
{
  const std::locale *v4; // rbp
  const std::locale *locale; // rbp
  const std::locale *v6; // rbp
  size_t v7; // rax
  std::bad_cast *exception; // rbp
  std::locale v10; // [rsp+8h] [rbp-150h] BYREF
  std::locale v11; // [rsp+10h] [rbp-148h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+18h] [rbp-140h] BYREF
  _QWORD v13[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v14; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v16; // [rsp+80h] [rbp-D8h]
  _QWORD v17[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v18; // [rsp+118h] [rbp-40h]
  std::locale v19; // [rsp+120h] [rbp-38h] BYREF

  v17[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 16;
  v4 = (const std::locale *)((char *)&v13[-1] + (_QWORD)*(&off_2876AC8 - 3));
  std::ios_base::getloc((std::ios_base *)&v10);
  std::ios_base::imbue((std::ios_base *)&v11, v4);
  std::locale::~locale(&v11);
  locale = (const std::locale *)v4[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, a3);
    v6 = locale + 1;
    std::locale::locale(&v19, v6);
    std::locale::operator=(v6, a3);
    std::locale::~locale(&v19);
  }
  std::locale::~locale(&v10);
  v7 = strlen(a2);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v12, a2, v7);
  if ( (*((_BYTE *)&v13[3] + (_QWORD)*(v12 - 3)) & 1) != 0 )
  {
    exception = (std::bad_cast *)__cxa_allocate_exception(8u);
    std::bad_cast::bad_cast(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_cast,
      (void (*)(void *))&std::bad_cast::~bad_cast);
  }
  std::stringbuf::str(a1, (__int64)v13);
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v12, data);
  std::ios::~ios();
  return a1;
}


// Address: 0x25d3140 | Name: _ZN7utility7details11make_uniqueIN3web4json7details7_StringERPKcEENSt3__110unique_ptrIT_NS9_14default_deleteISB_EEEEOT0_
std::unique_ptr<web::json::details::_String> __fastcall utility::details::make_unique<web::json::details::_String,char const*&>(
        _QWORD *a1,
        const char **arg1)
{
  _QWORD *v2; // r12
  const char *v3; // r15
  size_t v4; // rax
  size_t v5; // rbx
  char *v6; // r13
  size_t v7; // rbp
  unsigned __int64 v8; // rax
  char *v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rsi
  char v12; // bl
  char v13; // dl
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  char *v18; // [rsp+10h] [rbp-38h]

  v2 = operator new(0x28u);
  v3 = *arg1;
  dest = 0;
  v18 = 0;
  v4 = strlen(v3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v16 = v15;
    operator delete(v2);
    _Unwind_Resume(v16);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    v18 = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_6:
    memcpy(v6, v3, v5);
  v6[v5] = 0;
  *v2 = &off_29C19E8;
  v2[3] = v18;
  *(_OWORD *)(v2 + 1) = dest;
  dest = 0;
  v18 = 0;
  v8 = *((unsigned __int8 *)v2 + 8);
  if ( (v8 & 1) != 0 )
  {
    v9 = (char *)v2[3];
    v10 = v2[2];
    if ( !v10 )
      goto LABEL_16;
  }
  else
  {
    v9 = (char *)v2 + 9;
    v10 = v8 >> 1;
    if ( !v10 )
    {
LABEL_16:
      v13 = 0;
      goto LABEL_17;
    }
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = v9[v11];
    v13 = 1;
    if ( v12 < 32 || v12 == 34 || v12 == 92 )
      break;
    if ( v10 == ++v11 )
      goto LABEL_16;
  }
LABEL_17:
  *((_BYTE *)v2 + 32) = v13;
  *a1 = v2;
  return (std::unique_ptr<web::json::details::_String>)a1;
}


// Address: 0x25d32a0 | Name: _ZN7utility7details11make_uniqueIN3web4json7details7_ObjectENSt3__16vectorINS6_4pairINS6_12basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS3_5valueEEENSC_ISG_EEEERbEENS6_10unique_ptrIT_NS6_14default_deleteISL_EEEEOT0_OT1_
std::unique_ptr<web::json::details::_Object> __fastcall utility::details::make_unique<web::json::details::_Object,std::vector<std::pair<std::string,web::json::value>>,bool &>(
        web::json::details::_Object **a1,
        std::vector<std::pair<std::string,web::json::value>> *arg1,
        bool *arg2)
{
  web::json::details::_Object *v5; // r15
  char *v6; // r15
  char *v7; // rbx
  __int64 v8; // rdi
  char *v9; // r12
  void *v10; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v13; // [rsp+10h] [rbp-38h]

  v5 = (web::json::details::_Object *)operator new(0x28u);
  *(_OWORD *)ptr = *(_OWORD *)arg1;
  v13 = *((_QWORD *)arg1 + 2);
  *(_OWORD *)arg1 = 0;
  *((_QWORD *)arg1 + 2) = 0;
  web::json::details::_Object::_Object(v5, ptr, *arg2);
  *a1 = v5;
  v6 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v7 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v10 = ptr[0];
    }
    else
    {
      do
      {
        v8 = *((_QWORD *)v7 - 1);
        *((_QWORD *)v7 - 1) = 0;
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 192LL))(v8);
        v9 = v7 - 32;
        if ( (*(v7 - 32) & 1) != 0 )
          operator delete(*((void **)v7 - 2));
        v7 -= 32;
      }
      while ( v6 != v9 );
      v10 = ptr[0];
    }
    ptr[1] = v6;
    operator delete(v10);
  }
  return (std::unique_ptr<web::json::details::_Object>)a1;
}


// Address: 0x25de430 | Name: _ZN3web7details10uri_parser22is_user_info_characterEi
bool __fastcall web::details::uri_parser::is_user_info_character(int c)
{
  char v1; // al

  if ( (unsigned __int8)(c - 48) < 0xAu || (unsigned __int8)((c & 0xDF) - 65) < 0x1Au )
    return 1;
  v1 = 1;
  switch ( c )
  {
    case '!':
    case '$':
    case '&':
    case '\'':
    case '(':
    case ')':
    case '*':
    case '+':
    case ',':
    case ';':
    case '=':
      return v1 | (c == 37) | (c == 58);
    case '-':
    case '.':
    case '_':
    case '~':
      return 1;
    default:
      v1 = 0;
      break;
  }
  return v1 | (c == 37) | (c == 58);
}


// Address: 0x25e0750 | Name: _ZN3web7details10uri_parser22is_authority_characterEi
bool __fastcall web::details::uri_parser::is_authority_character(int c)
{
  bool result; // al

  result = 1;
  if ( (unsigned __int8)(c - 48) >= 0xAu && (unsigned __int8)((c & 0xDF) - 65) >= 0x1Au )
  {
    switch ( c )
    {
      case '!':
      case '$':
      case '%':
      case '&':
      case '\'':
      case '(':
      case ')':
      case '*':
      case '+':
      case ',':
      case '-':
      case '.':
      case ':':
      case ';':
      case '=':
      case '@':
      case '_':
      case '~':
        return result;
      default:
        result = 0;
        break;
    }
  }
  return result;
}


// Address: 0x25e0790 | Name: _ZN7utility11conversions11scan_stringIiEET_RKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKNS3_6localeE
int __fastcall utility::conversions::scan_string<int>(const utility::string_t *str, const std::locale *loc)
{
  const std::locale *v2; // rbx
  const std::locale *locale; // rbx
  const std::locale *v4; // rbx
  int v5; // ebx
  std::bad_cast *exception; // rbx
  int v8; // [rsp+4h] [rbp-164h] BYREF
  std::locale v9; // [rsp+8h] [rbp-160h] BYREF
  std::locale v10; // [rsp+10h] [rbp-158h] BYREF
  std::locale v11; // [rsp+18h] [rbp-150h] BYREF
  __int128 v12; // [rsp+20h] [rbp-148h] BYREF
  _QWORD v13[8]; // [rsp+30h] [rbp-138h] BYREF
  __int128 v14; // [rsp+70h] [rbp-F8h]
  void *ptr[2]; // [rsp+80h] [rbp-E8h]
  int v16; // [rsp+90h] [rbp-D8h]
  _QWORD v17[18]; // [rsp+98h] [rbp-D0h] BYREF
  int v18; // [rsp+128h] [rbp-40h]

  v17[0] = &off_2878EF0;
  v12 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  *(_QWORD *)&v12 = &off_2878E58;
  v17[0] = off_2878E80;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 8;
  std::stringbuf::str((std::stringbuf *)v13, str);
  v2 = (const std::locale *)((char *)&v13[-2] + (_QWORD)*(&off_2878E58 - 3));
  std::ios_base::getloc((std::ios_base *)&v9);
  std::ios_base::imbue((std::ios_base *)&v10, v2);
  std::locale::~locale(&v10);
  locale = (const std::locale *)v2[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, const std::locale *))locale->__locale_ + 2))(locale, loc);
    v4 = locale + 1;
    std::locale::locale(&v11, v4);
    std::locale::operator=(v4, loc);
    std::locale::~locale(&v11);
  }
  std::locale::~locale(&v9);
  std::istream::operator>>(&v12, &v8);
  if ( (*((_BYTE *)&v13[2] + *(_QWORD *)(v12 - 24)) & 1) != 0 )
  {
    exception = (std::bad_cast *)__cxa_allocate_exception(8u);
    std::bad_cast::bad_cast(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_cast,
      (void (*)(void *))&std::bad_cast::~bad_cast);
  }
  v5 = v8;
  *(_QWORD *)&v12 = &off_2878E58;
  v17[0] = off_2878E80;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v12, off_2878E98);
  std::ios::~ios();
  return v5;
}


// Address: 0x269e900 | Name: _ZN7utility11conversions12print_stringIiEENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKT_RKNS2_6localeE
__int64 __fastcall utility::conversions::print_string<int>(__int64 a1, unsigned int *a2, __int64 a3)
{
  const std::locale *v4; // rbp
  const std::locale *locale; // rbp
  const std::locale *v6; // rbp
  std::bad_cast *exception; // rbp
  std::locale v9; // [rsp+0h] [rbp-158h] BYREF
  unsigned int *v10; // [rsp+8h] [rbp-150h]
  std::locale v11; // [rsp+10h] [rbp-148h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+18h] [rbp-140h] BYREF
  _QWORD v13[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v14; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v16; // [rsp+80h] [rbp-D8h]
  _QWORD v17[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v18; // [rsp+118h] [rbp-40h]
  std::locale v19; // [rsp+120h] [rbp-38h] BYREF

  v17[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v17, v13);
  v10 = a2;
  v17[17] = 0;
  v18 = -1;
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v16 = 16;
  v4 = (const std::locale *)((char *)&v13[-1] + (_QWORD)*(&off_2876AC8 - 3));
  std::ios_base::getloc((std::ios_base *)&v9);
  std::ios_base::imbue((std::ios_base *)&v11, v4);
  std::locale::~locale(&v11);
  locale = (const std::locale *)v4[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, a3);
    v6 = locale + 1;
    std::locale::locale(&v19, v6);
    std::locale::operator=(v6, a3);
    std::locale::~locale(&v19);
  }
  std::locale::~locale(&v9);
  std::ostream::operator<<(&v12, *v10);
  if ( (*((_BYTE *)&v13[3] + (_QWORD)*(v12 - 3)) & 1) != 0 )
  {
    exception = (std::bad_cast *)__cxa_allocate_exception(8u);
    std::bad_cast::bad_cast(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_cast,
      (void (*)(void *))&std::bad_cast::~bad_cast);
  }
  std::stringbuf::str(a1, (__int64)v13);
  v12 = &off_2876AC8;
  v17[0] = off_2876AF0;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v12, data);
  std::ios::~ios();
  return a1;
}


