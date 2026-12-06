// Address: 0x25d77f0 | Name: _ZN3web4json7details32convert_append_unicode_code_unitERNS1_11JSON_ParserIwE5TokenEDs
void __fastcall web::json::details::convert_append_unicode_code_unit(
        web::json::details::JSON_Parser<wchar_t>::Token *token,
        utf16char value)
{
  std::wstring::push_back((char *)token + 8, value);
}


// Address: 0x25d7800 | Name: _ZN3web4json7details32convert_append_unicode_code_unitERNS1_11JSON_ParserIcE5TokenEDs
void __fastcall web::json::details::convert_append_unicode_code_unit(
        web::json::details::JSON_Parser<char>::Token *token,
        utf16char value)
{
  char *v2; // rsi
  unsigned __int64 v3; // rdx
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *v5; // [rsp+10h] [rbp-28h]
  unsigned __int8 v6; // [rsp+18h] [rbp-20h] BYREF
  char v7; // [rsp+19h] [rbp-1Fh] BYREF
  unsigned __int64 v8; // [rsp+20h] [rbp-18h]
  void *ptr; // [rsp+28h] [rbp-10h]

  v4 = 0;
  v5 = 0;
  LOBYTE(v4) = 2;
  *(_DWORD *)((char *)&v4 + 2) = value;
  utility::conversions::utf16_to_utf8(&v6, &v4);
  if ( (v6 & 1) != 0 )
  {
    v2 = (char *)ptr;
    v3 = v8;
  }
  else
  {
    v3 = (unsigned __int64)v6 >> 1;
    v2 = &v7;
  }
  std::string::append((char *)token + 8, v2, v3);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  if ( (v4 & 1) != 0 )
    operator delete(v5);
}


// Address: 0x25d78d0 | Name: _ZN3web4json5value5parseERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
web::json::value_0 __fastcall web::json::value::parse(_QWORD *a1, const utility::string_t *str)
{
  char v2; // al
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  __int128 v6; // [rsp+0h] [rbp-D8h] BYREF
  void *v7; // [rsp+10h] [rbp-C8h]
  std::error_code v8; // [rsp+20h] [rbp-B8h] BYREF
  int v9; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+40h] [rbp-98h]
  void *ptr; // [rsp+50h] [rbp-88h]
  int v12; // [rsp+78h] [rbp-60h]
  __int64 v13; // [rsp+80h] [rbp-58h]
  web::json::details::JSON_Parser<char> v14; // [rsp+88h] [rbp-50h] BYREF
  char *v15; // [rsp+A8h] [rbp-30h]
  char *v16; // [rsp+B0h] [rbp-28h]
  char *v17; // [rsp+B8h] [rbp-20h]

  *(_OWORD *)&v14.m_currentLine = xmmword_3E95F0;
  v14.m_currentParsingDepth = 0;
  v14._vptr$JSON_Parser = (int (**)(void))off_29C1898;
  v2 = *(_BYTE *)str;
  v3 = (char *)str + 1;
  v4 = (unsigned __int64)*(unsigned __int8 *)str >> 1;
  if ( (*(_BYTE *)str & 1) != 0 )
    v3 = (char *)*((_QWORD *)str + 2);
  v15 = v3;
  v16 = v3;
  if ( (v2 & 1) != 0 )
    v4 = *((_QWORD *)str + 1);
  v17 = &v3[v4];
  v9 = 0;
  v10 = 0;
  ptr = 0;
  v12 = 0;
  v13 = std::system_category();
  web::json::details::JSON_Parser<char>::GetNextToken(&v14, (web::json::details::JSON_Parser<char>::Token *)&v9);
  if ( v12 )
  {
    std::error_code::message(&v8);
    utility::conversions::to_string_t(&v6, &v8);
    web::json::details::CreateException<web::json::details::JSON_Parser<char>::Token>(
      (const web::json::details::JSON_Parser<char>::Token *)&v9,
      (const utility::string_t *)&v6);
  }
  utility::details::scoped_c_thread_locale::scoped_c_thread_locale((utility::details::scoped_c_thread_locale_0 *)&v6);
  web::json::details::JSON_Parser<char>::_ParseValue(&v14, (web::json::details::JSON_Parser<char>::Token *)&v9);
  *a1 = *(_QWORD *)&v8.__val_;
  *(_QWORD *)&v8.__val_ = 0;
  utility::details::scoped_c_thread_locale::~scoped_c_thread_locale((utility::details::scoped_c_thread_locale_0 *)&v6);
  if ( v12 )
  {
    std::error_code::message(&v8);
    utility::conversions::to_string_t(&v6, &v8);
    web::json::details::CreateException<web::json::details::JSON_Parser<char>::Token>(
      (const web::json::details::JSON_Parser<char>::Token *)&v9,
      (const utility::string_t *)&v6);
  }
  if ( v9 )
  {
    v6 = 0;
    v7 = 0;
    v7 = operator new(0x40u);
    v6 = xmmword_3E6250;
    strcpy((char *)v7, "Left-over characters in stream after parsing a JSON value");
    web::json::details::CreateException<web::json::details::JSON_Parser<char>::Token>(
      (const web::json::details::JSON_Parser<char>::Token *)&v9,
      (const utility::string_t *)&v6);
  }
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  return (web::json::value_0)a1;
}


// Address: 0x25d7b90 | Name: _ZN3web4json5value5parseERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERNS2_10error_codeE
web::json::value_0 __fastcall web::json::value::parse(
        web::json::value_0 *a1,
        const utility::string_t *str,
        std::error_code *error)
{
  char v3; // bl
  char *v4; // rcx
  unsigned __int64 v5; // rax
  locale_t m_prevLocale; // rdi
  const web::json::details::json_error_category_impl *v9; // rax
  web::json::details::_Value *value; // rdi
  web::json::value_0 v12; // [rsp+0h] [rbp-B8h] BYREF
  utility::details::scoped_c_thread_locale_0 v13; // [rsp+8h] [rbp-B0h] BYREF
  web::json::details::_Value *v14; // [rsp+10h] [rbp-A8h]
  int v15; // [rsp+18h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+20h] [rbp-98h]
  void *ptr; // [rsp+30h] [rbp-88h]
  std::error_code v18; // [rsp+58h] [rbp-60h]
  web::json::details::JSON_Parser<char> v19; // [rsp+68h] [rbp-50h] BYREF
  char *v20; // [rsp+88h] [rbp-30h]
  char *v21; // [rsp+90h] [rbp-28h]
  char *v22; // [rsp+98h] [rbp-20h]

  *(_OWORD *)&v19.m_currentLine = xmmword_3E95F0;
  v19.m_currentParsingDepth = 0;
  v19._vptr$JSON_Parser = (int (**)(void))off_29C1898;
  v3 = *(_BYTE *)str;
  v4 = (char *)str + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)str >> 1;
  if ( (*(_BYTE *)str & 1) != 0 )
    v4 = (char *)*((_QWORD *)str + 2);
  v20 = v4;
  v21 = v4;
  if ( (v3 & 1) != 0 )
    v5 = *((_QWORD *)str + 1);
  v22 = &v4[v5];
  v15 = 0;
  v16 = 0;
  ptr = 0;
  v18.__val_ = 0;
  v18.__cat_ = (const std::error_category *)std::system_category();
  web::json::details::JSON_Parser<char>::GetNextToken(&v19, (web::json::details::JSON_Parser<char>::Token *)&v15);
  if ( v18.__val_ )
  {
    *error = v18;
    web::json::value::value(a1);
  }
  else
  {
    utility::details::scoped_c_thread_locale::scoped_c_thread_locale(&v13);
    web::json::details::JSON_Parser<char>::_ParseValue(&v19, (web::json::details::JSON_Parser<char>::Token *)&v15);
    v12.m_value.__ptr_.__value_ = v14;
    v14 = 0;
    utility::details::scoped_c_thread_locale::~scoped_c_thread_locale(&v13);
    if ( v15 )
    {
      web::json::value::value((web::json::value_0 *)&v13);
      web::json::value::operator=(&v12, (web::json::value_0 *)&v13);
      m_prevLocale = v13.m_prevLocale;
      v13.m_prevLocale = 0;
      if ( m_prevLocale )
        (*((void (__fastcall **)(locale_t))m_prevLocale->__locales[0] + 24))(m_prevLocale);
      v9 = web::json::details::json_error_category();
      v18.__val_ = 1;
      v18.__cat_ = v9;
    }
    *error = v18;
    web::json::value::value(a1, &v12);
    value = v12.m_value.__ptr_.__value_;
    v12.m_value.__ptr_.__value_ = 0;
    if ( value )
      (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  }
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  return (web::json::value_0)a1;
}


// Address: 0x25d7da0 | Name: _ZN3web4json5value5parseERNSt3__113basic_istreamIcNS2_11char_traitsIcEEEE
web::json::value_0 __fastcall web::json::value::parse(_QWORD *a1, char *stream)
{
  __int128 v3; // [rsp+0h] [rbp-C8h] BYREF
  void *v4; // [rsp+10h] [rbp-B8h]
  std::error_code v5; // [rsp+20h] [rbp-A8h] BYREF
  int v6; // [rsp+38h] [rbp-90h] BYREF
  __int128 v7; // [rsp+40h] [rbp-88h]
  void *ptr; // [rsp+50h] [rbp-78h]
  int v9; // [rsp+78h] [rbp-50h]
  __int64 v10; // [rsp+80h] [rbp-48h]
  web::json::details::JSON_Parser<char> v11; // [rsp+88h] [rbp-40h] BYREF
  __int64 v12; // [rsp+A8h] [rbp-20h]

  *(_OWORD *)&v11.m_currentLine = xmmword_3E95F0;
  v11.m_currentParsingDepth = 0;
  v11._vptr$JSON_Parser = (int (**)(void))off_29C1838;
  v12 = *(_QWORD *)&stream[*(_QWORD *)(*(_QWORD *)stream - 24LL) + 40];
  v6 = 0;
  v7 = 0;
  ptr = 0;
  v9 = 0;
  v10 = std::system_category();
  web::json::details::JSON_Parser<char>::GetNextToken(&v11, (web::json::details::JSON_Parser<char>::Token *)&v6);
  if ( v9 )
  {
    std::error_code::message(&v5);
    utility::conversions::to_string_t(&v3, &v5);
    web::json::details::CreateException<web::json::details::JSON_Parser<char>::Token>(
      (const web::json::details::JSON_Parser<char>::Token *)&v6,
      (const utility::string_t *)&v3);
  }
  utility::details::scoped_c_thread_locale::scoped_c_thread_locale((utility::details::scoped_c_thread_locale_0 *)&v3);
  web::json::details::JSON_Parser<char>::_ParseValue(&v11, (web::json::details::JSON_Parser<char>::Token *)&v6);
  *a1 = *(_QWORD *)&v5.__val_;
  *(_QWORD *)&v5.__val_ = 0;
  utility::details::scoped_c_thread_locale::~scoped_c_thread_locale((utility::details::scoped_c_thread_locale_0 *)&v3);
  if ( v9 )
  {
    std::error_code::message(&v5);
    utility::conversions::to_string_t(&v3, &v5);
    web::json::details::CreateException<web::json::details::JSON_Parser<char>::Token>(
      (const web::json::details::JSON_Parser<char>::Token *)&v6,
      (const utility::string_t *)&v3);
  }
  if ( v6 )
  {
    v3 = 0;
    v4 = 0;
    v4 = operator new(0x40u);
    v3 = xmmword_3E6250;
    strcpy((char *)v4, "Left-over characters in stream after parsing a JSON value");
    web::json::details::CreateException<web::json::details::JSON_Parser<char>::Token>(
      (const web::json::details::JSON_Parser<char>::Token *)&v6,
      (const utility::string_t *)&v3);
  }
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return (web::json::value_0)a1;
}


// Address: 0x25d8040 | Name: _ZN3web4json5value5parseERNSt3__113basic_istreamIcNS2_11char_traitsIcEEEERNS2_10error_codeE
web::json::value_0 __fastcall web::json::value::parse(web::json::value_0 *a1, char *stream, std::error_code *error)
{
  const web::json::details::json_error_category_impl *v5; // rax
  web::json::details::_Value *value; // rdi
  web::json::value_0 v8; // [rsp+0h] [rbp-A8h] BYREF
  web::json::details::_Value *v9; // [rsp+8h] [rbp-A0h]
  utility::details::scoped_c_thread_locale_0 v10; // [rsp+10h] [rbp-98h] BYREF
  int v11; // [rsp+18h] [rbp-90h] BYREF
  __int128 v12; // [rsp+20h] [rbp-88h]
  void *ptr; // [rsp+30h] [rbp-78h]
  std::error_code v14; // [rsp+58h] [rbp-50h]
  web::json::details::JSON_Parser<char> v15; // [rsp+68h] [rbp-40h] BYREF
  __int64 v16; // [rsp+88h] [rbp-20h]

  *(_OWORD *)&v15.m_currentLine = xmmword_3E95F0;
  v15.m_currentParsingDepth = 0;
  v15._vptr$JSON_Parser = (int (**)(void))off_29C1838;
  v16 = *(_QWORD *)&stream[*(_QWORD *)(*(_QWORD *)stream - 24LL) + 40];
  v11 = 0;
  v12 = 0;
  ptr = 0;
  v14.__val_ = 0;
  v14.__cat_ = (const std::error_category *)std::system_category();
  web::json::details::JSON_Parser<char>::GetNextToken(&v15, (web::json::details::JSON_Parser<char>::Token *)&v11);
  if ( v14.__val_ )
  {
    *error = v14;
    web::json::value::value(a1);
  }
  else
  {
    utility::details::scoped_c_thread_locale::scoped_c_thread_locale(&v10);
    web::json::details::JSON_Parser<char>::_ParseValue(&v15, (web::json::details::JSON_Parser<char>::Token *)&v11);
    v8.m_value.__ptr_.__value_ = v9;
    v9 = 0;
    utility::details::scoped_c_thread_locale::~scoped_c_thread_locale(&v10);
    if ( v11 )
    {
      v5 = web::json::details::json_error_category();
      v14.__val_ = 1;
      v14.__cat_ = v5;
    }
    *error = v14;
    web::json::value::value(a1, &v8);
    value = v8.m_value.__ptr_.__value_;
    v8.m_value.__ptr_.__value_ = 0;
    if ( value )
      (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  }
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
  return (web::json::value_0)a1;
}


// Address: 0x25d81f0 | Name: _ZN3web4json7details11JSON_ParserIcE12GetNextTokenERNS3_5TokenE
void __fastcall web::json::details::JSON_Parser<char>::GetNextToken(
        web::json::details::JSON_Parser<char> *this,
        web::json::details::JSON_Parser<char>::Token *result)
{
  wint_t v2; // eax
  wint_t v3; // ebx
  const web::json::details::json_error_category_impl *v4; // rax
  size_t v5; // rax
  size_t v6; // rax
  int v7; // eax

  while ( 1 )
  {
    v2 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
    if ( v2 == -1 )
    {
LABEL_5:
      v3 = -1;
    }
    else
    {
      v3 = v2;
      while ( iswspace(v3) )
      {
        v3 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
        if ( v3 == -1 )
          goto LABEL_5;
      }
    }
    *(_DWORD *)result = 0;
    *((_OWORD *)result + 2) = *(_OWORD *)&this->m_currentLine;
    if ( (*((_BYTE *)result + 8) & 1) != 0 )
      break;
    *((_WORD *)result + 4) = 0;
    if ( v3 != 47 )
      goto LABEL_14;
LABEL_10:
    if ( !(*((unsigned __int8 (__fastcall **)(web::json::details::JSON_Parser<char> *, web::json::details::JSON_Parser<char>::Token *))this->_vptr$JSON_Parser
           + 2))(
            this,
            result) )
    {
      v4 = web::json::details::json_error_category();
      *((_DWORD *)result + 16) = 3;
      goto LABEL_12;
    }
  }
  **((_BYTE **)result + 3) = 0;
  *((_QWORD *)result + 2) = 0;
  if ( v3 == 47 )
    goto LABEL_10;
LABEL_14:
  switch ( v3 )
  {
    case 0xFFFFFFFF:
      return;
    case 0x22u:
      if ( (*((unsigned __int8 (__fastcall **)(web::json::details::JSON_Parser<char> *, web::json::details::JSON_Parser<char>::Token *))this->_vptr$JSON_Parser
            + 3))(
             this,
             result) )
      {
        return;
      }
      v4 = web::json::details::json_error_category();
      *((_DWORD *)result + 16) = 7;
      break;
    case 0x2Cu:
      *(_DWORD *)result = 5;
      if ( (*((_BYTE *)result + 8) & 1) == 0 )
        goto LABEL_43;
      goto LABEL_22;
    case 0x2Du:
    case 0x30u:
    case 0x31u:
    case 0x32u:
    case 0x33u:
    case 0x34u:
    case 0x35u:
    case 0x36u:
    case 0x37u:
    case 0x38u:
    case 0x39u:
      if ( web::json::details::JSON_Parser<char>::CompleteNumberLiteral(this, v3, result) )
        return;
      v4 = web::json::details::json_error_category();
      *((_DWORD *)result + 16) = 6;
      break;
    case 0x3Au:
      *(_DWORD *)result = 6;
      if ( (*((_BYTE *)result + 8) & 1) != 0 )
        goto LABEL_22;
      goto LABEL_43;
    case 0x5Bu:
    case 0x7Bu:
      v5 = this->m_currentParsingDepth + 1;
      this->m_currentParsingDepth = v5;
      if ( v5 >= 0x81 )
      {
        v4 = web::json::details::json_error_category();
        *((_DWORD *)result + 16) = 10;
        break;
      }
      v7 = 2 * (v3 != 123) + 1;
      goto LABEL_42;
    case 0x5Du:
    case 0x7Du:
      v6 = this->m_currentParsingDepth - 1;
      this->m_currentParsingDepth = v6;
      if ( (v6 & 0x80000000) != 0LL )
      {
        v4 = web::json::details::json_error_category();
        *((_DWORD *)result + 16) = 9;
        break;
      }
      v7 = 2 * (v3 != 125) + 2;
LABEL_42:
      *(_DWORD *)result = v7;
      if ( (*((_BYTE *)result + 8) & 1) != 0 )
      {
LABEL_22:
        **((_BYTE **)result + 3) = 0;
        *((_QWORD *)result + 2) = 0;
      }
      else
      {
LABEL_43:
        *((_WORD *)result + 4) = 0;
      }
      return;
    case 0x66u:
      if ( ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) != 97
        || ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) != 108
        || ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) != 115
        || ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) != 101 )
      {
        goto LABEL_40;
      }
      *(_DWORD *)result = 10;
      *((_BYTE *)result + 48) = 0;
      return;
    case 0x6Eu:
      if ( ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) != 117
        || ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) != 108
        || ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) != 108 )
      {
        goto LABEL_40;
      }
      *(_DWORD *)result = 11;
      return;
    case 0x74u:
      if ( ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) == 114
        && ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) == 117
        && ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this) == 101 )
      {
        *(_DWORD *)result = 10;
        *((_BYTE *)result + 48) = 1;
        return;
      }
LABEL_40:
      v4 = web::json::details::json_error_category();
      *((_DWORD *)result + 16) = 4;
      break;
    default:
      v4 = web::json::details::json_error_category();
      *((_DWORD *)result + 16) = 8;
      break;
  }
LABEL_12:
  *((_QWORD *)result + 9) = v4;
}


// Address: 0x25d84b0 | Name: _ZN3web4json7details15CreateExceptionINS1_11JSON_ParserIcE5TokenEEEvRKT_RKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEE
void __fastcall __noreturn web::json::details::CreateException<web::json::details::JSON_Parser<char>::Token>(
        const web::json::details::JSON_Parser<char>::Token *tk,
        const utility::string_t *message)
{
  std::ostream *v2; // rax
  std::ostream *v3; // rax
  std::ostream *v4; // rax
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  unsigned __int64 v7; // rdx
  size_t v8; // rdx
  const char *v9; // rbx
  web::json::json_exception *exception; // rbx
  utility::char_t *v11; // rax
  char v12; // [rsp+10h] [rbp-158h] BYREF
  char v13; // [rsp+11h] [rbp-157h] BYREF
  void *ptr; // [rsp+20h] [rbp-148h]
  utility::char_t *v15; // [rsp+28h] [rbp-140h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+30h] [rbp-138h] BYREF
  _QWORD v17[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v18; // [rsp+78h] [rbp-F0h]
  void *v19[2]; // [rsp+88h] [rbp-E0h]
  int v20; // [rsp+98h] [rbp-D0h]
  _QWORD v21[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v22; // [rsp+130h] [rbp-38h]

  v21[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v21, v17);
  v21[17] = 0;
  v22 = -1;
  v16 = &off_2876AC8;
  v21[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v17);
  v17[0] = &off_28753A8;
  *(_OWORD *)v19 = 0;
  v18 = 0;
  v20 = 16;
  v2 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v16, "* Line ", 7u);
  v3 = (std::ostream *)std::ostream::operator<<(v2, *((_QWORD *)tk + 4));
  v4 = std::__put_character_sequence<char,std::char_traits<char>>(v3, ", Column ", 9u);
  v5 = (std::ostream *)std::ostream::operator<<(v4, *((_QWORD *)tk + 5));
  v6 = std::__put_character_sequence<char,std::char_traits<char>>(v5, " Syntax error: ", 0xFu);
  v7 = *(unsigned __int8 *)message;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)message + 1);
    v9 = (const char *)*((_QWORD *)message + 2);
  }
  else
  {
    v9 = (char *)message + 1;
    v8 = v7 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v6, v9, v8);
  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  std::stringbuf::str((__int64)&v12, (__int64)v17);
  if ( (v12 & 1) != 0 )
    v11 = (utility::char_t *)ptr;
  else
    v11 = &v13;
  v15 = v11;
  web::json::json_exception::json_exception(exception, (const utility::char_t *const *)&v15);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d86d0 | Name: _ZN3web4json7details17JSON_StreamParserIcE13NextCharacterEv
web::json::details::JSON_Parser<char>::int_type __fastcall web::json::details::JSON_StreamParser<char>::NextCharacter(
        web::json::details::JSON_StreamParser<char> *this)
{
  std::streambuf *m_streambuf; // rdi
  unsigned __int8 *v3; // rax
  web::json::details::JSON_Parser<char>::int_type result; // eax

  m_streambuf = this->m_streambuf;
  v3 = (unsigned __int8 *)*((_QWORD *)m_streambuf + 3);
  if ( v3 == *((unsigned __int8 **)m_streambuf + 4) )
  {
    result = (*(__int64 (__fastcall **)(std::streambuf *))(*(_QWORD *)m_streambuf + 80LL))(m_streambuf);
    if ( result == 10 )
      goto LABEL_3;
  }
  else
  {
    *((_QWORD *)m_streambuf + 3) = v3 + 1;
    result = *v3;
    if ( result == 10 )
    {
LABEL_3:
      ++this->m_currentLine;
      this->m_currentColumn = 0;
      return result;
    }
  }
  ++this->m_currentColumn;
  return result;
}


// Address: 0x25d8720 | Name: _ZN3web4json7details17JSON_StreamParserIcE13PeekCharacterEv
web::json::details::JSON_Parser<char>::int_type __fastcall web::json::details::JSON_StreamParser<char>::PeekCharacter(
        web::json::details::JSON_StreamParser<char> *this)
{
  std::streambuf *m_streambuf; // rdi
  unsigned __int8 *v2; // rax

  m_streambuf = this->m_streambuf;
  v2 = (unsigned __int8 *)*((_QWORD *)m_streambuf + 3);
  if ( v2 == *((unsigned __int8 **)m_streambuf + 4) )
    return (*(web::json::details::JSON_Parser<char>::int_type (__fastcall **)(std::streambuf *))(*(_QWORD *)m_streambuf
                                                                                               + 72LL))(m_streambuf);
  else
    return *v2;
}


// Address: 0x25d8740 | Name: _ZN3web4json7details11JSON_ParserIcE15CompleteCommentERNS3_5TokenE
bool __fastcall web::json::details::JSON_Parser<char>::CompleteComment(
        web::json::details::JSON_Parser<char> *this,
        web::json::details::JSON_Parser<char>::Token *token)
{
  int v2; // ebp
  int v3; // eax
  int v4; // eax

  v2 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
  if ( v2 != 47 && v2 != 42 )
    return 0;
  v3 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
  if ( v2 != 47 )
  {
    while ( 1 )
    {
      if ( v3 == 42 )
      {
        v4 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
        if ( v4 == -1 )
          return 0;
        if ( v4 == 47 )
        {
          ((void (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
          goto LABEL_16;
        }
      }
      else if ( v3 == -1 )
      {
        return 0;
      }
      v3 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
    }
  }
  while ( v3 != -1 && v3 != 10 )
    v3 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
LABEL_16:
  *(_DWORD *)token = 12;
  return 1;
}


// Address: 0x25d87e0 | Name: _ZN3web4json7details11JSON_ParserIcE21CompleteStringLiteralERNS3_5TokenE
bool __fastcall web::json::details::JSON_Parser<char>::CompleteStringLiteral(
        web::json::details::JSON_Parser<char> *this,
        web::json::details::JSON_Parser<char>::Token *token)
{
  unsigned int v2; // eax
  bool v3; // cl

  *((_BYTE *)token + 48) = 0;
  v2 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
  if ( v2 != 92 )
    goto LABEL_4;
LABEL_8:
  web::json::details::JSON_Parser<char>::handle_unescape_char(this, token);
  while ( 1 )
  {
    v2 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
    if ( v2 == 92 )
      goto LABEL_8;
LABEL_4:
    if ( v2 == 34 )
      break;
    v3 = 0;
    if ( v2 < 0x20 || v2 == -1 )
      return v3;
    std::string::push_back((char *)token + 8, (unsigned int)(char)v2);
  }
  *(_DWORD *)token = 7;
  return 1;
}


// Address: 0x25d8850 | Name: _ZN3web4json7details11JSON_ParserIcE20handle_unescape_charERNS3_5TokenE
bool __fastcall web::json::details::JSON_Parser<char>::handle_unescape_char(
        web::json::details::JSON_Parser<char> *this,
        web::json::details::JSON_Parser<char>::Token *token)
{
  int v2; // ecx
  bool result; // al
  char *v4; // r14
  __int64 v5; // rsi
  unsigned int v6; // eax
  unsigned int v7; // ebp
  const unsigned __int16 **v8; // r15
  __int16 v9; // r12
  unsigned int v10; // eax
  __int16 v11; // r13
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int16 v14; // [rsp+0h] [rbp-34h]

  *((_BYTE *)token + 48) = 1;
  v2 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
  result = 0;
  switch ( v2 )
  {
    case '"':
      v4 = (char *)token + 8;
      v5 = 34;
      goto LABEL_10;
    case '/':
      v4 = (char *)token + 8;
      v5 = 47;
      goto LABEL_10;
    case '\\':
      v4 = (char *)token + 8;
      v5 = 92;
      goto LABEL_10;
    case 'b':
      v4 = (char *)token + 8;
      v5 = 8;
      goto LABEL_10;
    case 'f':
      v4 = (char *)token + 8;
      v5 = 12;
      goto LABEL_10;
    case 'n':
      v4 = (char *)token + 8;
      v5 = 10;
      goto LABEL_10;
    case 'r':
      v4 = (char *)token + 8;
      v5 = 13;
      goto LABEL_10;
    case 't':
      v4 = (char *)token + 8;
      v5 = 9;
LABEL_10:
      std::string::push_back(v4, v5);
      return 1;
    case 'u':
      v6 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
      if ( v6 > 0x7F )
        return 0;
      v7 = v6;
      v8 = __ctype_b_loc();
      if ( ((*v8)[v7] & 0x1000) == 0 )
        return 0;
      v9 = (unsigned __int8)hexval.__elems_[v7];
      v10 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
      if ( v10 >= 0x80 )
        return 0;
      if ( ((*v8)[v10] & 0x1000) == 0 )
        return 0;
      v11 = (unsigned __int8)hexval.__elems_[v10];
      v12 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
      if ( v12 > 0x7F )
        return 0;
      if ( ((*v8)[v12] & 0x1000) == 0 )
        return 0;
      v14 = hexval.__elems_[v12];
      v13 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
      if ( v13 > 0x7F || ((*v8)[v13] & 0x1000) == 0 )
        return 0;
      web::json::details::convert_append_unicode_code_unit(
        token,
        hexval.__elems_[v13] | (16 * v14) | (v11 << 8) | (v9 << 12));
      return 1;
    default:
      return result;
  }
}


// Address: 0x25d89c0 | Name: _ZN3web4json7details11JSON_ParserIcE21CompleteNumberLiteralEcRNS3_5TokenE
bool __fastcall web::json::details::JSON_Parser<char>::CompleteNumberLiteral(
        web::json::details::JSON_Parser<char> *this,
        char first,
        web::json::details::JSON_Parser<char>::Token *token)
{
  int v3; // ebp
  char v5; // bl
  int v6; // eax
  bool v7; // bl
  unsigned __int64 v9; // rbx
  unsigned int v10; // ebp
  char v11; // r14
  int v12; // r12d
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  char *v15; // rax
  size_t v16; // rbp
  int v17; // eax
  _BYTE *v18; // rbp
  char *v19; // r13
  signed __int64 v20; // rbx
  size_t v21; // rbp
  unsigned __int64 v22; // rax
  _BYTE *v23; // r14
  char *v24; // rbp
  char *v25; // r12
  signed __int64 v26; // rbx
  size_t v27; // r14
  unsigned __int64 v28; // rax
  char *v29; // r14
  int v30; // eax
  char v31; // r13
  char *v32; // r12
  signed __int64 v33; // rbx
  size_t v34; // r14
  unsigned __int64 v35; // rax
  char *v36; // r14
  __m128i v37; // xmm0
  char *v38; // r13
  signed __int64 v39; // rbx
  size_t v40; // r14
  unsigned __int64 v41; // rax
  _BYTE *v42; // rbp
  char *v43; // r14
  int v44; // ebx
  char *v45; // r12
  signed __int64 v46; // rbx
  size_t v47; // r14
  unsigned __int64 v48; // rax
  _BYTE *v49; // rbp
  char *v50; // r14
  char *v51; // r12
  signed __int64 v52; // rbx
  size_t v53; // r14
  unsigned __int64 v54; // rax
  _BYTE *v55; // rbp
  char *v56; // r14
  char *v57; // r12
  signed __int64 v58; // r13
  size_t v59; // r14
  unsigned __int64 v60; // rax
  _BYTE *v61; // rbp
  char *v62; // r14
  int v63; // r13d
  char *v64; // r12
  signed __int64 v65; // rbx
  size_t v66; // r14
  unsigned __int64 v67; // rax
  _BYTE *v68; // rbp
  char *v69; // r14
  web::json::details::JSON_Parser<char>::Token *v70; // r13
  char *v71; // r15
  signed __int64 v72; // r12
  size_t v73; // rbx
  _BYTE *v74; // rbp
  char *v75; // rbx
  double v76; // xmm0_8
  struct _Unwind_Exception *v77; // rax
  struct _Unwind_Exception *v78; // rbx
  char *s[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v80; // [rsp+10h] [rbp-58h]
  int v81; // [rsp+24h] [rbp-44h]
  web::json::details::JSON_Parser<char>::Token *v82; // [rsp+28h] [rbp-40h]
  _BYTE *v83; // [rsp+30h] [rbp-38h]

  v5 = first;
  if ( first == 45 )
  {
    v5 = ((__int64 (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
    LOBYTE(v3) = 1;
  }
  else
  {
    v3 = 0;
  }
  if ( (unsigned __int8)(v5 - 48) > 9u )
    return 0;
  v6 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
  if ( v5 == 48 && v6 == 48 )
    return 0;
  v81 = v3;
  v9 = v5 - 48LL;
  v10 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this) - 48;
  v11 = 1;
  if ( v10 <= 9 )
  {
    while ( 1 )
    {
      if ( v9 > 0x1999999999999999LL )
      {
        v11 = 0;
        goto LABEL_17;
      }
      if ( v9 == 0x1999999999999999LL && v10 > 5 )
        break;
      ((void (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
      v9 = v10 + 10 * v9;
      v10 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this)
          - 48;
      if ( v10 >= 0xA )
        goto LABEL_17;
    }
    v11 = 0;
    v9 = 0x1999999999999999LL;
  }
LABEL_17:
  v12 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
  if ( !v11
    || (v13 = (unsigned int)(v12 - 46), (unsigned int)v13 <= 0x37) && (v14 = 0x80000000800001LL, _bittest64(&v14, v13)) )
  {
    v15 = (char *)operator new(0x18u);
    s[0] = v15;
    v80 = v15 + 24;
    *(_OWORD *)v15 = 0;
    *((_QWORD *)v15 + 2) = 0;
    s[1] = v15 + 24;
    v16 = v15 + 24 - s[0];
    v17 = snprintf(s[0], v16, "%lu", v9);
    v82 = token;
    if ( v16 >= v17 )
    {
      if ( v16 > v17 )
        s[1] = &s[0][v17];
    }
    else
    {
      std::vector<char>::__append((std::vector<char> *)s, v17 - v16);
    }
    if ( v12 == -1 )
      goto LABEL_149;
    v18 = 0;
    while ( 1 )
    {
      while ( (unsigned int)(v12 - 48) <= 9 )
      {
        if ( s[1] >= v80 )
        {
          v19 = s[0];
          v20 = s[1] - s[0];
          if ( s[1] - s[0] + 1 < 0 )
            goto LABEL_174;
          v83 = v18;
          v21 = 0x7FFFFFFFFFFFFFFFLL;
          if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_38;
          v22 = 2 * (v80 - s[0]);
          if ( v22 < s[1] - s[0] + 1 )
            v22 = v20 + 1;
          v21 = v22;
          if ( v22 )
          {
LABEL_38:
            v23 = operator new(v21);
          }
          else
          {
            v21 = 0;
            v23 = 0;
          }
          v24 = &v23[v21];
          v23[v20] = v12;
          if ( v20 > 0 )
            memcpy(v23, v19, v20);
          s[0] = v23;
          s[1] = &v23[v20 + 1];
          v80 = v24;
          v18 = v83;
          if ( v19 )
            operator delete(v19);
        }
        else
        {
          *s[1]++ = v12;
        }
        ((void (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
        v12 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
        if ( v12 == -1 )
          goto LABEL_149;
      }
      if ( v12 != 46 )
        break;
      if ( ((unsigned __int8)v18 & 1) != 0 )
        goto LABEL_123;
      if ( s[1] >= v80 )
      {
        v25 = s[0];
        v26 = s[1] - s[0];
        if ( s[1] - s[0] + 1 < 0 )
        {
          std::__vector_base_common<true>::__throw_length_error(s);
LABEL_173:
          std::__vector_base_common<true>::__throw_length_error(s);
LABEL_174:
          std::__vector_base_common<true>::__throw_length_error(s);
LABEL_175:
          std::__vector_base_common<true>::__throw_length_error(s);
LABEL_176:
          std::__vector_base_common<true>::__throw_length_error(s);
LABEL_177:
          std::__vector_base_common<true>::__throw_length_error(s);
LABEL_178:
          std::__vector_base_common<true>::__throw_length_error(s);
LABEL_179:
          std::__vector_base_common<true>::__throw_length_error(s);
LABEL_180:
          std::__vector_base_common<true>::__throw_length_error(s);
          v78 = v77;
          if ( s[0] )
          {
            s[1] = s[0];
            operator delete(s[0]);
          }
          _Unwind_Resume(v78);
        }
        v27 = 0x7FFFFFFFFFFFFFFFLL;
        if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
          goto LABEL_50;
        v28 = 2 * (v80 - s[0]);
        if ( v28 < s[1] - s[0] + 1 )
          v28 = v26 + 1;
        v27 = v28;
        if ( v28 )
        {
LABEL_50:
          v18 = operator new(v27);
        }
        else
        {
          v27 = 0;
          v18 = 0;
        }
        v29 = &v18[v27];
        v18[v26] = 46;
        if ( v26 > 0 )
          memcpy(v18, v25, v26);
        s[0] = v18;
        s[1] = &v18[v26 + 1];
        v80 = v29;
        if ( v25 )
          operator delete(v25);
      }
      else
      {
        *s[1]++ = 46;
      }
      ((void (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
      v30 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
      v31 = v30;
      if ( (unsigned int)(v30 - 48) > 9 )
        goto LABEL_123;
      if ( s[1] >= v80 )
      {
        v32 = s[0];
        v33 = s[1] - s[0];
        if ( s[1] - s[0] + 1 < 0 )
          goto LABEL_173;
        v34 = 0x7FFFFFFFFFFFFFFFLL;
        if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
          goto LABEL_63;
        v35 = 2 * (v80 - s[0]);
        if ( v35 < s[1] - s[0] + 1 )
          v35 = v33 + 1;
        v34 = v35;
        if ( v35 )
        {
LABEL_63:
          v18 = operator new(v34);
        }
        else
        {
          v34 = 0;
          v18 = 0;
        }
        v36 = &v18[v34];
        v18[v33] = v31;
        if ( v33 > 0 )
          memcpy(v18, v32, v33);
        s[0] = v18;
        s[1] = &v18[v33 + 1];
        v80 = v36;
        if ( v32 )
          operator delete(v32);
      }
      else
      {
        *s[1]++ = v30;
      }
      ((void (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
      v12 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
      LOBYTE(v18) = 1;
      if ( v12 == -1 )
        goto LABEL_149;
    }
    if ( (v12 | 0x20) != 0x65 )
      goto LABEL_149;
    if ( s[1] >= v80 )
    {
      v38 = s[0];
      v39 = s[1] - s[0];
      if ( s[1] - s[0] + 1 < 0 )
        goto LABEL_177;
      v40 = 0x7FFFFFFFFFFFFFFFLL;
      if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
        goto LABEL_87;
      v41 = 2 * (v80 - s[0]);
      if ( v41 < s[1] - s[0] + 1 )
        v41 = v39 + 1;
      v40 = v41;
      if ( v41 )
      {
LABEL_87:
        v42 = operator new(v40);
      }
      else
      {
        v40 = 0;
        v42 = 0;
      }
      v43 = &v42[v40];
      v42[v39] = v12;
      if ( v39 > 0 )
        memcpy(v42, v38, v39);
      s[0] = v42;
      s[1] = &v42[v39 + 1];
      v80 = v43;
      if ( v38 )
        operator delete(v38);
    }
    else
    {
      *s[1]++ = v12;
    }
    ((void (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
    v44 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
    if ( v44 == 45 )
    {
      if ( s[1] >= v80 )
      {
        v51 = s[0];
        v52 = s[1] - s[0];
        if ( s[1] - s[0] + 1 < 0 )
          goto LABEL_180;
        v53 = 0x7FFFFFFFFFFFFFFFLL;
        if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
          goto LABEL_114;
        v54 = 2 * (v80 - s[0]);
        if ( v54 < s[1] - s[0] + 1 )
          v54 = v52 + 1;
        v53 = v54;
        if ( v54 )
        {
LABEL_114:
          v55 = operator new(v53);
        }
        else
        {
          v53 = 0;
          v55 = 0;
        }
        v56 = &v55[v53];
        v55[v52] = 45;
        if ( v52 > 0 )
          memcpy(v55, v51, v52);
        s[0] = v55;
        s[1] = &v55[v52 + 1];
        v80 = v56;
        if ( v51 )
          operator delete(v51);
      }
      else
      {
        *s[1]++ = 45;
      }
    }
    else
    {
      if ( v44 != 43 )
      {
LABEL_120:
        if ( (unsigned int)(v44 - 48) > 9 )
        {
LABEL_123:
          v7 = 0;
LABEL_166:
          if ( s[0] )
          {
            s[1] = s[0];
            operator delete(s[0]);
          }
          return v7;
        }
        if ( s[1] < v80 )
        {
          *s[1]++ = v44;
          goto LABEL_134;
        }
        v57 = s[0];
        v58 = s[1] - s[0];
        if ( s[1] - s[0] + 1 < 0 )
          goto LABEL_178;
        v59 = 0x7FFFFFFFFFFFFFFFLL;
        if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
          goto LABEL_129;
        v60 = 2 * (v80 - s[0]);
        if ( v60 < s[1] - s[0] + 1 )
          v60 = v58 + 1;
        v59 = v60;
        if ( v60 )
        {
LABEL_129:
          v61 = operator new(v59);
        }
        else
        {
          v59 = 0;
          v61 = 0;
        }
        v62 = &v61[v59];
        v61[v58] = v44;
        if ( v58 > 0 )
          memcpy(v61, v57, v58);
        s[0] = v61;
        s[1] = &v61[v58 + 1];
        v80 = v62;
        if ( v57 )
          operator delete(v57);
LABEL_134:
        while ( 1 )
        {
          ((void (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
          v63 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
          if ( (unsigned int)(v63 - 48) > 9 )
            break;
          if ( s[1] >= v80 )
          {
            v64 = s[0];
            v65 = s[1] - s[0];
            if ( s[1] - s[0] + 1 < 0 )
              goto LABEL_175;
            v66 = 0x7FFFFFFFFFFFFFFFLL;
            if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
              goto LABEL_142;
            v67 = 2 * (v80 - s[0]);
            if ( v67 < s[1] - s[0] + 1 )
              v67 = v65 + 1;
            v66 = v67;
            if ( v67 )
            {
LABEL_142:
              v68 = operator new(v66);
            }
            else
            {
              v66 = 0;
              v68 = 0;
            }
            v69 = &v68[v66];
            v68[v65] = v63;
            if ( v65 > 0 )
              memcpy(v68, v64, v65);
            s[0] = v68;
            s[1] = &v68[v65 + 1];
            v80 = v69;
            if ( v64 )
              operator delete(v64);
          }
          else
          {
            *s[1]++ = v63;
          }
        }
LABEL_149:
        if ( s[1] < v80 )
        {
          *s[1]++ = 0;
          v70 = v82;
LABEL_163:
          v76 = strtod(s[0], 0);
          if ( (_BYTE)v81 )
            v76 = -v76;
          *((double *)v70 + 6) = v76;
          *(_DWORD *)v70 = 8;
          v7 = 1;
          goto LABEL_166;
        }
        v71 = s[0];
        v72 = s[1] - s[0];
        v70 = v82;
        if ( s[1] - s[0] + 1 < 0 )
          goto LABEL_176;
        if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
        {
          v73 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v73 = 2 * (v80 - s[0]);
          if ( v73 < s[1] - s[0] + 1 )
            v73 = v72 + 1;
          if ( !v73 )
          {
            v73 = 0;
            v74 = 0;
LABEL_159:
            v75 = &v74[v73];
            v74[v72] = 0;
            if ( v72 > 0 )
              memcpy(v74, v71, v72);
            s[0] = v74;
            s[1] = &v74[v72 + 1];
            v80 = v75;
            if ( v71 )
              operator delete(v71);
            goto LABEL_163;
          }
        }
        v74 = operator new(v73);
        goto LABEL_159;
      }
      if ( s[1] >= v80 )
      {
        v45 = s[0];
        v46 = s[1] - s[0];
        if ( s[1] - s[0] + 1 < 0 )
          goto LABEL_179;
        v47 = 0x7FFFFFFFFFFFFFFFLL;
        if ( (unsigned __int64)(v80 - s[0]) >= 0x3FFFFFFFFFFFFFFFLL )
          goto LABEL_103;
        v48 = 2 * (v80 - s[0]);
        if ( v48 < s[1] - s[0] + 1 )
          v48 = v46 + 1;
        v47 = v48;
        if ( v48 )
        {
LABEL_103:
          v49 = operator new(v47);
        }
        else
        {
          v47 = 0;
          v49 = 0;
        }
        v50 = &v49[v47];
        v49[v46] = 43;
        if ( v46 > 0 )
          memcpy(v49, v45, v46);
        s[0] = v49;
        s[1] = &v49[v46 + 1];
        v80 = v50;
        if ( v45 )
          operator delete(v45);
      }
      else
      {
        *s[1]++ = 43;
      }
    }
    ((void (__fastcall *)(web::json::details::JSON_Parser<char> *))*this->_vptr$JSON_Parser)(this);
    v44 = (*((__int64 (__fastcall **)(web::json::details::JSON_Parser<char> *))this->_vptr$JSON_Parser + 1))(this);
    goto LABEL_120;
  }
  if ( (_BYTE)v81 )
  {
    if ( v9 <= 0x8000000000000000LL )
    {
      *((_QWORD *)token + 6) = -(__int64)v9;
      *(_DWORD *)token = 9;
      *((_BYTE *)token + 56) = 1;
    }
    else
    {
      v37 = (__m128i)_mm_sub_pd(
                       (__m128d)_mm_unpacklo_epi32((__m128i)v9, (__m128i)xmmword_3E4930),
                       *(__m128d *)(&errorFunction.functor.data + 8));
      *((double *)token + 6) = 0.0 - (*(double *)_mm_shuffle_epi32(v37, 78).m128i_i64 + *(double *)v37.m128i_i64);
      *((_BYTE *)token + 56) = 1;
      *(_DWORD *)token = 8;
    }
  }
  else
  {
    *((_QWORD *)token + 6) = v9;
    *(_DWORD *)token = 9;
    *((_BYTE *)token + 56) = 0;
  }
  return 1;
}


// Address: 0x25d9470 | Name: _ZN3web4json7details11JSON_ParserIcE11_ParseValueERNS3_5TokenE
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::JSON_Parser<char>::_ParseValue(
        char **a1,
        web::json::details::JSON_Parser<char> *this,
        web::json::details::JSON_Parser<char>::Token *tkn)
{
  const web::json::details::json_error_category_impl *v4; // rax
  char *v5; // r12
  char v6; // al
  char *v7; // rax
  char v8; // al
  __int64 v9; // rcx
  char v10; // dl
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // rax
  __int128 v16; // [rsp+0h] [rbp-38h]

  switch ( *(_DWORD *)tkn )
  {
    case 1:
      web::json::details::JSON_Parser<char>::_ParseObject(this, tkn);
      return (std::unique_ptr<web::json::details::_Value>_0)a1;
    case 3:
      web::json::details::JSON_Parser<char>::_ParseArray(this, tkn);
      return (std::unique_ptr<web::json::details::_Value>_0)a1;
    case 7:
      v5 = (char *)operator new(0x28u);
      v8 = *((_BYTE *)tkn + 8);
      *(_QWORD *)((char *)&v16 + 7) = *((_QWORD *)tkn + 2);
      *(_QWORD *)&v16 = *(_QWORD *)((char *)tkn + 9);
      v9 = *((_QWORD *)tkn + 3);
      *(_OWORD *)((char *)tkn + 8) = 0;
      *((_QWORD *)tkn + 3) = 0;
      v10 = *((_BYTE *)tkn + 48);
      *(_QWORD *)v5 = &off_29C19E8;
      v5[8] = v8;
      *((_QWORD *)v5 + 2) = *(_QWORD *)((char *)&v16 + 7);
      *(_QWORD *)(v5 + 9) = v16;
      *((_QWORD *)v5 + 3) = v9;
      v5[32] = v10;
      web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
      if ( !*((_DWORD *)tkn + 16) )
        goto LABEL_18;
      goto LABEL_17;
    case 8:
      v5 = (char *)operator new(0x18u);
      v11 = *((_QWORD *)tkn + 6);
      *(_QWORD *)v5 = &off_29C18F0;
      *((_QWORD *)v5 + 1) = v11;
      *((_DWORD *)v5 + 4) = 2;
      web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
      if ( *((_DWORD *)tkn + 16) )
        goto LABEL_17;
      goto LABEL_18;
    case 9:
      if ( *((_BYTE *)tkn + 56) )
      {
        v5 = (char *)operator new(0x18u);
        v12 = *((_QWORD *)tkn + 6);
        *(_QWORD *)v5 = &off_29C18F0;
        *((_QWORD *)v5 + 1) = v12;
        *((_DWORD *)v5 + 4) = v12 >= 0;
      }
      else
      {
        v5 = (char *)operator new(0x18u);
        v13 = *((_QWORD *)tkn + 6);
        *(_QWORD *)v5 = &off_29C18F0;
        *((_QWORD *)v5 + 1) = v13;
        *((_DWORD *)v5 + 4) = 1;
      }
      web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
      if ( *((_DWORD *)tkn + 16) )
        goto LABEL_17;
      goto LABEL_18;
    case 0xA:
      v5 = (char *)operator new(0x10u);
      v6 = *((_BYTE *)tkn + 48);
      *(_QWORD *)v5 = &off_29C1738;
      v5[8] = v6;
      web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
      if ( *((_DWORD *)tkn + 16) )
      {
LABEL_17:
        v14 = (char *)operator new(8u);
        *(_QWORD *)v14 = &off_29C1638;
        *a1 = v14;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 192LL))(v5);
      }
      else
      {
LABEL_18:
        *a1 = v5;
      }
      return (std::unique_ptr<web::json::details::_Value>_0)a1;
    case 0xB:
      web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
      goto LABEL_8;
    default:
      v4 = web::json::details::json_error_category();
      *((_DWORD *)tkn + 16) = 8;
      *((_QWORD *)tkn + 9) = v4;
LABEL_8:
      v7 = (char *)operator new(8u);
      *(_QWORD *)v7 = &off_29C1638;
      *a1 = v7;
      return (std::unique_ptr<web::json::details::_Value>_0)a1;
  }
}


// Address: 0x25d9730 | Name: _ZN3web4json7details11JSON_ParserIcE12_ParseObjectERNS3_5TokenE
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::JSON_Parser<char>::_ParseObject(
        char **a1,
        web::json::details::JSON_Parser<char> *this,
        void **tkn)
{
  char *v5; // r15
  char v6; // al
  char *v7; // rax
  int v9; // eax
  _OWORD *v10; // r13
  char v11; // bp
  web::json::details::_Value *v12; // rax
  unsigned __int64 v13; // rdi
  web::json::details::_Value *value; // rdi
  char *v15; // rdi
  std::pair<std::string,web::json::value> *v16; // rdi
  std::pair<std::string,web::json::value> *v17; // rsi
  const web::json::details::json_error_category_impl *v18; // rax
  web::json::details::_Value *v19; // [rsp+0h] [rbp-88h] BYREF
  web::json::value_0 other; // [rsp+8h] [rbp-80h] BYREF
  bool (*__comp[2])(const std::pair<std::string,web::json::value> *, const std::pair<std::string,web::json::value> *); // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  __int128 v23; // [rsp+30h] [rbp-58h] BYREF
  void *v24; // [rsp+40h] [rbp-48h]
  std::vector<std::pair<std::string,web::json::value>> *v25; // [rsp+50h] [rbp-38h]

  v5 = (char *)operator new(0x28u);
  v6 = byte_2B12638;
  *(_QWORD *)v5 = &off_29C13D0;
  *(_OWORD *)(v5 + 8) = 0;
  *((_QWORD *)v5 + 3) = 0;
  v5[32] = v6;
  web::json::details::JSON_Parser<char>::GetNextToken(this, (web::json::details::JSON_Parser<char>::Token *)tkn);
  if ( *((_DWORD *)tkn + 16) )
    goto LABEL_2;
  v9 = *(_DWORD *)tkn;
  if ( *(_DWORD *)tkn == 2 )
    goto LABEL_33;
  v25 = (std::vector<std::pair<std::string,web::json::value>> *)(v5 + 8);
  v10 = tkn + 1;
  while ( 1 )
  {
    *(_OWORD *)__comp = 0;
    ptr = 0;
    if ( v9 != 7 )
      goto LABEL_10;
    LOWORD(__comp[0]) = 0;
    std::string::reserve(__comp, 0);
    ptr = tkn[3];
    *(_OWORD *)__comp = *v10;
    *v10 = 0;
    tkn[3] = 0;
    web::json::details::JSON_Parser<char>::GetNextToken(this, (web::json::details::JSON_Parser<char>::Token *)tkn);
    if ( *((_DWORD *)tkn + 16) )
      goto LABEL_10;
    v11 = 6;
    if ( *(_DWORD *)tkn != 6 )
      goto LABEL_11;
    web::json::details::JSON_Parser<char>::GetNextToken(this, (web::json::details::JSON_Parser<char>::Token *)tkn);
    if ( *((_DWORD *)tkn + 16) )
      goto LABEL_10;
    utility::conversions::to_string_t(&v23, __comp);
    web::json::details::JSON_Parser<char>::_ParseValue(
      (char **)&v19,
      this,
      (web::json::details::JSON_Parser<char>::Token *)tkn);
    v12 = v19;
    v19 = 0;
    other.m_value.__ptr_.__value_ = v12;
    v13 = *((_QWORD *)v5 + 2);
    if ( v13 >= *((_QWORD *)v5 + 3) )
    {
      std::vector<std::pair<std::string,web::json::value>>::__emplace_back_slow_path<std::string,web::json::value>(
        v25,
        (std::string *)&v23,
        &other);
    }
    else
    {
      *(_QWORD *)(v13 + 16) = v24;
      *(_OWORD *)v13 = v23;
      v23 = 0;
      v24 = 0;
      web::json::value::value((web::json::value_0 *)(v13 + 24), &other);
      *((_QWORD *)v5 + 2) += 32LL;
    }
    value = other.m_value.__ptr_.__value_;
    other.m_value.__ptr_.__value_ = 0;
    if ( value )
      (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
    v15 = (char *)v19;
    v19 = 0;
    if ( v15 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 192LL))(v15);
    if ( (v23 & 1) != 0 )
      operator delete(v24);
    if ( *((_DWORD *)tkn + 16) )
      goto LABEL_10;
    if ( *(_DWORD *)tkn == 2 )
      goto LABEL_11;
    if ( *(_DWORD *)tkn != 5 )
    {
LABEL_10:
      v11 = 2;
LABEL_11:
      if ( ((__int64)__comp[0] & 1) == 0 )
        goto LABEL_13;
LABEL_12:
      operator delete(ptr);
      goto LABEL_13;
    }
    web::json::details::JSON_Parser<char>::GetNextToken(this, (web::json::details::JSON_Parser<char>::Token *)tkn);
    v11 = 2 * (*((_DWORD *)tkn + 16) != 0);
    if ( ((__int64)__comp[0] & 1) != 0 )
      goto LABEL_12;
LABEL_13:
    if ( v11 )
      break;
    v9 = *(_DWORD *)tkn;
  }
  if ( v11 == 2 )
  {
    if ( !*((_DWORD *)tkn + 16) )
    {
      v18 = web::json::details::json_error_category();
      *((_DWORD *)tkn + 16) = 5;
      tkn[9] = v18;
    }
    goto LABEL_2;
  }
  if ( v11 != 6 )
    goto LABEL_3;
LABEL_33:
  web::json::details::JSON_Parser<char>::GetNextToken(this, (web::json::details::JSON_Parser<char>::Token *)tkn);
  if ( *((_DWORD *)tkn + 16) )
  {
LABEL_2:
    v7 = (char *)operator new(8u);
    *(_QWORD *)v7 = &off_29C1638;
    *a1 = v7;
LABEL_3:
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 192LL))(v5);
    return (std::unique_ptr<web::json::details::_Value>_0)a1;
  }
  if ( !byte_2B12638 )
  {
    v16 = (std::pair<std::string,web::json::value> *)*((_QWORD *)v5 + 1);
    v17 = (std::pair<std::string,web::json::value> *)*((_QWORD *)v5 + 2);
    __comp[0] = web::json::object::compare_pairs;
    std::__sort<bool (*&)(std::pair<std::string,web::json::value> const&,std::pair<std::string,web::json::value> const&),std::pair<std::string,web::json::value>*>(
      v16,
      v17,
      __comp);
  }
  *a1 = v5;
  return (std::unique_ptr<web::json::details::_Value>_0)a1;
}


// Address: 0x25d9ac0 | Name: _ZN3web4json7details11JSON_ParserIcE11_ParseArrayERNS3_5TokenE
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::JSON_Parser<char>::_ParseArray(
        _QWORD *a1,
        web::json::details::JSON_Parser<char> *this,
        web::json::details::JSON_Parser<char>::Token *tkn)
{
  _QWORD *v5; // rax
  _QWORD *v6; // r15
  _QWORD *v7; // rax
  web::json::value_0 *v8; // rdi
  web::json::details::_Value *value; // rdi
  const web::json::details::json_error_category_impl *v10; // rax
  web::json::value_0 v12; // [rsp+0h] [rbp-48h] BYREF
  web::json::details::_Value *v13; // [rsp+8h] [rbp-40h] BYREF
  utility::details::scoped_c_thread_locale_0 v14; // [rsp+10h] [rbp-38h] BYREF

  web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
  if ( !*((_DWORD *)tkn + 16) )
  {
    v6 = operator new(0x20u);
    *v6 = &off_29C1540;
    *(_OWORD *)(v6 + 1) = 0;
    v6[3] = 0;
    if ( *(_DWORD *)tkn == 4 )
    {
      web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
      if ( !*((_DWORD *)tkn + 16) )
      {
LABEL_19:
        *a1 = v6;
        return (std::unique_ptr<web::json::details::_Value>_0)a1;
      }
      v7 = operator new(8u);
    }
    else
    {
      while ( 1 )
      {
        utility::details::scoped_c_thread_locale::scoped_c_thread_locale(&v14);
        web::json::details::JSON_Parser<char>::_ParseValue((char **)&v13, this, tkn);
        v12.m_value.__ptr_.__value_ = v13;
        v13 = 0;
        utility::details::scoped_c_thread_locale::~scoped_c_thread_locale(&v14);
        v8 = (web::json::value_0 *)v6[2];
        if ( (unsigned __int64)v8 >= v6[3] )
        {
          std::vector<web::json::value>::__emplace_back_slow_path<web::json::value>(
            (std::vector<web::json::value> *)(v6 + 1),
            &v12);
        }
        else
        {
          web::json::value::value(v8, &v12);
          v6[2] += 8LL;
        }
        value = v12.m_value.__ptr_.__value_;
        v12.m_value.__ptr_.__value_ = 0;
        if ( value )
          (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
        if ( *((_DWORD *)tkn + 16) )
          goto LABEL_18;
        if ( *(_DWORD *)tkn != 5 )
          break;
        web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
        if ( *((_DWORD *)tkn + 16) )
          goto LABEL_18;
      }
      if ( *(_DWORD *)tkn == 4 )
      {
        web::json::details::JSON_Parser<char>::GetNextToken(this, tkn);
        if ( !*((_DWORD *)tkn + 16) )
          goto LABEL_19;
LABEL_18:
        v7 = operator new(8u);
        goto LABEL_21;
      }
      v10 = web::json::details::json_error_category();
      *((_DWORD *)tkn + 16) = 2;
      *((_QWORD *)tkn + 9) = v10;
      v7 = operator new(8u);
    }
LABEL_21:
    *v7 = &off_29C1638;
    *a1 = v7;
    (*(void (__fastcall **)(_QWORD *))(*v6 + 192LL))(v6);
    return (std::unique_ptr<web::json::details::_Value>_0)a1;
  }
  v5 = operator new(8u);
  *v5 = &off_29C1638;
  *a1 = v5;
  return (std::unique_ptr<web::json::details::_Value>_0)a1;
}


// Address: 0x25da0c0 | Name: _ZN3web4json7details17JSON_StringParserIcE13NextCharacterEv
web::json::details::JSON_Parser<char>::int_type __fastcall web::json::details::JSON_StringParser<char>::NextCharacter(
        web::json::details::JSON_StringParser<char> *this)
{
  const char *m_position; // rcx
  web::json::details::JSON_Parser<char>::int_type result; // eax

  m_position = this->m_position;
  if ( m_position == this->m_endpos )
    return -1;
  result = *m_position;
  this->m_position = m_position + 1;
  if ( result == 10 )
  {
    ++this->m_currentLine;
    this->m_currentColumn = 0;
    return 10;
  }
  else
  {
    ++this->m_currentColumn;
  }
  return result;
}


// Address: 0x25da100 | Name: _ZN3web4json7details17JSON_StringParserIcE13PeekCharacterEv
web::json::details::JSON_Parser<char>::int_type __fastcall web::json::details::JSON_StringParser<char>::PeekCharacter(
        web::json::details::JSON_StringParser<char> *this)
{
  const char *m_position; // rax

  m_position = this->m_position;
  if ( m_position == this->m_endpos )
    return -1;
  else
    return *m_position;
}


// Address: 0x25da120 | Name: _ZN3web4json7details17JSON_StringParserIcE15CompleteCommentERNS1_11JSON_ParserIcE5TokenE
bool __fastcall web::json::details::JSON_StringParser<char>::CompleteComment(
        web::json::details::JSON_StringParser<char> *this,
        web::json::details::JSON_Parser<char>::Token *token)
{
  const char *m_position; // rcx
  const char *m_endpos; // r11
  int v4; // r9d
  size_t m_currentColumn; // r10
  size_t v7; // r8
  int v8; // edx
  const char *v9; // rcx
  const char *v10; // rax
  const char *v11; // rcx
  char v12; // dl
  int v13; // eax
  const char *v14; // rax
  const char *v15; // rcx

  m_position = this->m_position;
  m_endpos = this->m_endpos;
  if ( m_position == m_endpos )
    return 0;
  v4 = *m_position;
  this->m_position = m_position + 1;
  if ( v4 == 10 )
  {
    ++this->m_currentLine;
    this->m_currentColumn = 0;
    return 0;
  }
  m_currentColumn = this->m_currentColumn;
  v7 = m_currentColumn + 1;
  this->m_currentColumn = m_currentColumn + 1;
  if ( v4 != 47 && v4 != 42 )
    return 0;
  if ( m_position + 1 != m_endpos )
  {
    v8 = m_position[1];
    v9 = m_position + 2;
    this->m_position = v9;
    if ( v8 == 10 )
    {
      ++this->m_currentLine;
      v8 = 10;
      v7 = 0;
    }
    else
    {
      v7 = m_currentColumn + 2;
    }
    this->m_currentColumn = v7;
    if ( (_BYTE)v4 == 47 )
      goto LABEL_29;
LABEL_17:
    v10 = v9;
    while ( 1 )
    {
      v11 = v10;
      if ( v8 == 42 )
      {
        if ( v10 == m_endpos )
          return 0;
        v12 = *v10;
        v13 = *v10;
        if ( v13 == -1 )
          return 0;
        if ( v13 == 47 )
        {
          this->m_position = v11 + 1;
          if ( v12 == 10 )
          {
            ++this->m_currentLine;
            this->m_currentColumn = 0;
          }
          else
          {
            this->m_currentColumn = v7 + 1;
          }
          goto LABEL_40;
        }
      }
      else if ( v8 == -1 )
      {
        return 0;
      }
      v8 = -1;
      v10 = m_endpos;
      if ( v11 != m_endpos )
      {
        v8 = *v11;
        v9 = v11 + 1;
        this->m_position = v9;
        if ( v8 == 10 )
        {
          ++this->m_currentLine;
          v8 = 10;
          v7 = 0;
        }
        else
        {
          ++v7;
        }
        this->m_currentColumn = v7;
        goto LABEL_17;
      }
    }
  }
  v8 = -1;
  v9 = m_endpos;
  if ( (_BYTE)v4 != 47 )
    goto LABEL_17;
LABEL_29:
  v14 = v9;
  while ( v8 != -1 && v8 != 10 )
  {
    v15 = v14;
    v8 = -1;
    v14 = m_endpos;
    if ( v15 != m_endpos )
    {
      v8 = *v15;
      v9 = v15 + 1;
      this->m_position = v9;
      if ( v8 == 10 )
      {
        ++this->m_currentLine;
        v8 = 10;
        this->m_currentColumn = 0;
        v7 = 0;
      }
      else
      {
        this->m_currentColumn = ++v7;
      }
      goto LABEL_29;
    }
  }
LABEL_40:
  *(_DWORD *)token = 12;
  return 1;
}


// Address: 0x25da2b0 | Name: _ZN3web4json7details17JSON_StringParserIcE21CompleteStringLiteralERNS1_11JSON_ParserIcE5TokenE
bool __fastcall web::json::details::JSON_StringParser<char>::CompleteStringLiteral(
        web::json::details::JSON_StringParser<char> *this,
        web::json::details::JSON_Parser<char>::Token *token)
{
  const char *m_position; // r14
  const char *v5; // rcx
  const char *m_endpos; // rax
  unsigned int v7; // edx
  size_t *p_m_currentColumn; // rdi
  const char *v9; // rbp
  __int64 v10; // rsi
  const char *v11; // rsi
  size_t v12; // rbp
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r12
  bool v15; // r13
  char *v16; // rdi
  size_t v17; // rbp
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  char *v21; // [rsp+0h] [rbp-48h]
  char *v22; // [rsp+8h] [rbp-40h]
  size_t *v23; // [rsp+10h] [rbp-38h]

  m_position = this->m_position;
  *((_BYTE *)token + 48) = 0;
  v5 = this->m_position;
  m_endpos = this->m_endpos;
  if ( v5 == m_endpos )
  {
    p_m_currentColumn = &this->m_currentColumn;
    v7 = -1;
  }
  else
  {
    v7 = *v5++;
    this->m_position = v5;
    if ( v7 == 10 )
    {
      ++this->m_currentLine;
      p_m_currentColumn = &this->m_currentColumn;
      this->m_currentColumn = 0;
      v7 = 10;
    }
    else
    {
      p_m_currentColumn = &this->m_currentColumn;
      ++this->m_currentColumn;
    }
  }
  v9 = v5;
  v22 = (char *)token + 8;
  v21 = (char *)token + 9;
  v23 = p_m_currentColumn;
  if ( v7 == 92 )
    goto LABEL_15;
  while ( 1 )
  {
    if ( v7 == -1 )
      return 0;
    if ( v7 == 34 )
      break;
    if ( v7 < 0x20 )
      return 0;
    if ( v5 != m_endpos )
    {
LABEL_11:
      v7 = *v5++;
      this->m_position = v5;
      if ( v7 == 10 )
      {
        ++this->m_currentLine;
        v7 = 10;
        v10 = 0;
      }
      else
      {
        v10 = *p_m_currentColumn + 1;
      }
      *p_m_currentColumn = v10;
      v11 = v5;
      goto LABEL_23;
    }
    while ( 1 )
    {
      v7 = -1;
      v11 = m_endpos;
LABEL_23:
      v9 = v5;
      v5 = v11;
      if ( v7 != 92 )
        break;
LABEL_15:
      v12 = (size_t)&v9[~(unsigned __int64)m_position];
      v13 = *((unsigned __int8 *)token + 8);
      if ( (v13 & 1) != 0 )
        v14 = *((_QWORD *)token + 2);
      else
        v14 = v13 >> 1;
      v15 = 0;
      std::string::resize(v22, v14 + v12, 0);
      v16 = v21;
      if ( (*((_BYTE *)token + 8) & 1) != 0 )
        v16 = (char *)*((_QWORD *)token + 3);
      memcpy(&v16[v14], m_position, v12);
      if ( !web::json::details::JSON_Parser<char>::handle_unescape_char(this, token) )
        return v15;
      v5 = this->m_position;
      m_endpos = this->m_endpos;
      m_position = v5;
      p_m_currentColumn = v23;
      if ( v5 != m_endpos )
        goto LABEL_11;
    }
  }
  v17 = (size_t)&v9[~(unsigned __int64)m_position];
  v18 = *((unsigned __int8 *)token + 8);
  if ( (v18 & 1) != 0 )
    v19 = *((_QWORD *)token + 2);
  else
    v19 = v18 >> 1;
  std::string::resize(v22, v19 + v17, 0);
  if ( (*((_BYTE *)token + 8) & 1) != 0 )
    v21 = (char *)*((_QWORD *)token + 3);
  memcpy(&v21[v19], m_position, v17);
  *(_DWORD *)token = 7;
  return 1;
}


// Address: 0x25da4b0 | Name: _GLOBAL__sub_I_json_parsing.cpp
void __cdecl GLOBAL__sub_I_json_parsing_cpp()
{
  qword_2B12648 = (__int64)boost::system::generic_category();
  qword_2B12650 = (__int64)boost::system::generic_category();
  qword_2B12658 = (__int64)boost::system::system_category();
  qword_2B12660 = (__int64)boost::system::system_category();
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


