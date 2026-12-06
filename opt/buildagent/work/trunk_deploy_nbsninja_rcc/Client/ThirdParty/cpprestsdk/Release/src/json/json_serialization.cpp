// Address: 0x25da5c0 | Name: _ZNK3web4json5value9serializeERNSt3__113basic_ostreamIcNS2_11char_traitsIcEEEE
void __fastcall web::json::value::serialize(const web::json::value_0 *this, utility::ostream_t *stream)
{
  const char *v3; // rsi
  size_t v4; // rdx
  char __str[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  utility::details::scoped_c_thread_locale_0 v7; // [rsp+20h] [rbp-18h] BYREF

  utility::details::scoped_c_thread_locale::scoped_c_thread_locale(&v7);
  *(_OWORD *)__str = 0;
  ptr = 0;
  (*((void (__fastcall **)(web::json::details::_Value *, char *))this->m_value.__ptr_.__value_->_vptr$_Value + 8))(
    this->m_value.__ptr_.__value_,
    __str);
  if ( (__str[0] & 1) != 0 )
  {
    v3 = (const char *)ptr;
    v4 = *(_QWORD *)&__str[8];
  }
  else
  {
    v4 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    v3 = &__str[1];
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)stream, v3, v4);
  if ( (__str[0] & 1) != 0 )
    operator delete(ptr);
  utility::details::scoped_c_thread_locale::~scoped_c_thread_locale(&v7);
}


// Address: 0x25da670 | Name: _ZN3web4json7details13format_stringERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERS8_
void __fastcall web::json::details::format_string(const utility::string_t *key, utility::string_t *str)
{
  std::string::push_back(str, 34);
  web::json::details::append_escape_string<char>(str, key);
  std::string::push_back(str, 34);
}


// Address: 0x25da6b0 | Name: _ZNK3web4json7details7_String6formatERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_String::format(const web::json::details::_String *this, std::string *str)
{
  void *v3; // rdi
  char *v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int8 v6; // [rsp+8h] [rbp-60h] BYREF
  char v7; // [rsp+9h] [rbp-5Fh] BYREF
  unsigned __int64 v8; // [rsp+10h] [rbp-58h]
  void *ptr; // [rsp+18h] [rbp-50h]
  _BYTE v10[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v11; // [rsp+30h] [rbp-38h]
  _BYTE v12[16]; // [rsp+38h] [rbp-30h] BYREF
  void *v13; // [rsp+48h] [rbp-20h]

  std::string::push_back(str, 34);
  if ( *((_BYTE *)this + 32) )
  {
    std::string::basic_string(v12, (char *)this + 8);
    utility::conversions::to_utf8string(&v6, v12);
    web::json::details::append_escape_string<char>(str, (const std::string *)&v6);
    if ( (v6 & 1) != 0 )
      operator delete(ptr);
    if ( (v12[0] & 1) != 0 )
    {
      v3 = v13;
LABEL_13:
      operator delete(v3);
    }
  }
  else
  {
    std::string::basic_string(v10, (char *)this + 8);
    utility::conversions::to_utf8string(&v6, v10);
    if ( (v6 & 1) != 0 )
    {
      v4 = (char *)ptr;
      v5 = v8;
    }
    else
    {
      v5 = (unsigned __int64)v6 >> 1;
      v4 = &v7;
    }
    std::string::append(str, v4, v5);
    if ( (v6 & 1) != 0 )
      operator delete(ptr);
    if ( (v10[0] & 1) != 0 )
    {
      v3 = v11;
      goto LABEL_13;
    }
  }
  std::string::push_back(str, 34);
}


// Address: 0x25da810 | Name: _ZNK3web4json7details7_Number6formatERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_Number::format(const web::json::details::_Number *this, std::string *stream)
{
  web::json::number::type m_type; // eax
  int v3; // eax
  const char *v4; // rdx
  char v5[32]; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+20h] [rbp-18h]

  v6 = __readfsqword(0x28u);
  m_type = this->m_number.m_type;
  if ( m_type == web::json::number::type::double_type )
  {
    v3 = snprintf(v5, 0x19u, "%.*g", 17, this->m_number.m_value);
  }
  else
  {
    v4 = "%lu";
    if ( m_type == web::json::number::type::signed_type )
      v4 = "%ld";
    v3 = snprintf(v5, 0x16u, v4, this->m_number.m_intval);
  }
  std::string::append(stream, v5, v3);
}


// Address: 0x25da8b0 | Name: _ZNK3web4json7details7_String9as_stringEv
const utility::string_t *__fastcall web::json::details::_String::as_string(const web::json::details::_String *this)
{
  return (const web::json::details::_String *)((char *)this + 8);
}


// Address: 0x25da8c0 | Name: _ZNK3web4json5value9as_stringEv
const utility::string_t *__fastcall web::json::value::as_string(const web::json::value_0 *this)
{
  return (const utility::string_t *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                                     + 21))(this->m_value.__ptr_.__value_);
}


// Address: 0x25da8d0 | Name: _ZNK3web4json5value9serializeEv
web::json::value *__fastcall web::json::value::serialize(web::json::value *this, __int64 a2)
{
  __locale_struct *v2; // rax
  utility::details::scoped_c_thread_locale_0 v4[3]; // [rsp-8h] [rbp-18h] BYREF

  v4[0].m_prevLocale = v2;
  utility::details::scoped_c_thread_locale::scoped_c_thread_locale(v4);
  (*(void (__fastcall **)(web::json::value *))(**(_QWORD **)a2 + 72LL))(this);
  utility::details::scoped_c_thread_locale::~scoped_c_thread_locale(v4);
  return this;
}


// Address: 0x25da920 | Name: _ZN3web4json7details20append_escape_stringIcEEvRNSt3__112basic_stringIT_NS3_11char_traitsIS5_EENS3_9allocatorIS5_EEEERKSA_
void __fastcall web::json::details::append_escape_string<char>(std::string *str, const std::string *escaped)
{
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // r15
  char *v5; // r14
  __int64 i; // rbx
  char v7; // al
  __int64 v8; // rsi
  std::string *v9; // rdi

  v3 = *(unsigned __int8 *)escaped;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)escaped + 1);
    v5 = (char *)*((_QWORD *)escaped + 2);
    if ( !v4 )
      return;
  }
  else
  {
    v5 = (char *)escaped + 1;
    v4 = v3 >> 1;
    if ( !v4 )
      return;
  }
  for ( i = 0; i != v4; ++i )
  {
    v7 = v5[i];
    v8 = (unsigned int)v7;
    switch ( v7 )
    {
      case 8:
        std::string::push_back(str, 92);
        v8 = 98;
        v9 = str;
        break;
      case 9:
        std::string::push_back(str, 92);
        v8 = 116;
        v9 = str;
        break;
      case 10:
        std::string::push_back(str, 92);
        v8 = 110;
        v9 = str;
        break;
      case 11:
      case 14:
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 27:
      case 28:
      case 29:
      case 30:
      case 31:
      case 32:
      case 33:
        goto LABEL_10;
      case 12:
        std::string::push_back(str, 92);
        v8 = 102;
        v9 = str;
        break;
      case 13:
        std::string::push_back(str, 92);
        v8 = 114;
        v9 = str;
        break;
      case 34:
        std::string::push_back(str, 92);
        v8 = 34;
        v9 = str;
        break;
      default:
        if ( (_DWORD)v8 == 92 )
        {
          std::string::push_back(str, 92);
          v8 = 92;
          v9 = str;
        }
        else
        {
LABEL_10:
          if ( (unsigned __int8)v7 <= 0x1Fu )
          {
            std::string::push_back(str, 92);
            std::string::push_back(str, 117);
            std::string::push_back(str, 48);
            std::string::push_back(str, 48);
            std::string::push_back(
              str,
              (unsigned int)stru_5D5CFC.__elems_[(unsigned __int64)(unsigned __int8)v5[i] >> 4]);
            v8 = (unsigned int)stru_5D5CFC.__elems_[v5[i] & 0xF];
          }
          v9 = str;
        }
        break;
    }
    std::string::push_back(v9, v8);
  }
}


// Address: 0x25dacc0 | Name: _GLOBAL__sub_I_json_serialization.cpp
void __cdecl GLOBAL__sub_I_json_serialization_cpp()
{
  qword_2B12668 = (__int64)boost::system::generic_category();
  qword_2B12670 = (__int64)boost::system::generic_category();
  qword_2B12678 = (__int64)boost::system::system_category();
  qword_2B12680 = (__int64)boost::system::system_category();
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


