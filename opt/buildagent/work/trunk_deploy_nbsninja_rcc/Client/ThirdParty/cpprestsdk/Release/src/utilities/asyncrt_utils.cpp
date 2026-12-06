// Address: 0x25e0b20 | Name: _ZN7utility7details22scoped_c_thread_locale8c_localeEv
utility::details::scoped_c_thread_locale::xplat_locale __cdecl utility::details::scoped_c_thread_locale::c_locale()
{
  __int64 v1; // [rsp+0h] [rbp-18h] BYREF
  __int64 **v2; // [rsp+8h] [rbp-10h] BYREF
  __int64 *v3; // [rsp+10h] [rbp-8h] BYREF

  if ( qword_2B12750 != -1 )
  {
    v3 = &v1;
    v2 = &v3;
    std::__call_once(
      &qword_2B12750,
      &v2,
      std::__call_once_proxy<std::tuple<utility::details::scoped_c_thread_locale::c_locale(void)::$_1 &&>>);
  }
  return *(utility::details::scoped_c_thread_locale::xplat_locale *)xmmword_2B12760;
}


// Address: 0x25e0b70 | Name: _ZN7utility7details22scoped_c_thread_localeC2Ev
void __fastcall utility::details::scoped_c_thread_locale::scoped_c_thread_locale(
        utility::details::scoped_c_thread_locale_0 *this)
{
  char *v1; // rax
  __locale_struct *v2; // rax
  std::runtime_error *exception; // rbx
  __int64 v4; // [rsp+0h] [rbp-28h] BYREF
  __int64 **v5; // [rsp+8h] [rbp-20h] BYREF
  __int64 *v6; // [rsp+10h] [rbp-18h] BYREF

  this->m_prevLocale = 0;
  v1 = setlocale(6, 0);
  if ( !v1 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Unable to retrieve current locale.");
    goto LABEL_9;
  }
  if ( strcmp(v1, "C") )
  {
    if ( qword_2B12750 != -1 )
    {
      v6 = &v4;
      v5 = &v6;
      std::__call_once(
        &qword_2B12750,
        &v5,
        std::__call_once_proxy<std::tuple<utility::details::scoped_c_thread_locale::c_locale(void)::$_1 &&>>);
    }
    v2 = uselocale(*(__locale_t *)xmmword_2B12760);
    this->m_prevLocale = v2;
    if ( !v2 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Unable to set locale");
LABEL_9:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x25e0c60 | Name: _ZN7utility7details22scoped_c_thread_localeD2Ev
void __fastcall utility::details::scoped_c_thread_locale::~scoped_c_thread_locale(
        utility::details::scoped_c_thread_locale_0 *this)
{
  __locale_struct *m_prevLocale; // rdi

  m_prevLocale = this->m_prevLocale;
  if ( m_prevLocale )
    uselocale(m_prevLocale);
}


// Address: 0x25e0d20 | Name: _ZN7utility7details17platform_categoryEv
const std::error_category *__cdecl utility::details::platform_category()
{
  return (const std::error_category *)std::generic_category();
}


// Address: 0x25e0d30 | Name: _ZN7utility7details14linux_categoryEv
const std::error_category *__cdecl utility::details::linux_category()
{
  return (const std::error_category *)std::generic_category();
}


// Address: 0x25e0d40 | Name: _ZN7utility11conversions13utf8_to_utf16ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
utf16string *__fastcall utility::conversions::utf8_to_utf16(utf16string *__return_ptr retstr, const std::string *s)
{
  const std::string *v2; // r14
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __m128i v6; // xmm0
  double v7; // xmm1_8
  std::basic_string<char16_t>::size_type v8; // rsi
  unsigned __int8 v9; // cl
  unsigned __int64 v10; // rsi
  bool v11; // dl
  __int64 v12; // rax
  char *v13; // r8
  _BYTE *v14; // rbx
  _BYTE *v15; // r15
  __int16 v16; // r12
  unsigned __int64 v17; // rax
  std::basic_string<char16_t>::size_type v18; // rbp
  std::basic_string<char16_t>::size_type v19; // rsi
  std::basic_string<char16_t>::pointer v20; // rcx
  int v21; // ebp
  unsigned int v22; // edi
  char16_t *v23; // rax
  __int64 v24; // rcx
  _BYTE *v25; // rax
  _BYTE *v26; // rcx
  unsigned int v27; // r14d
  unsigned __int64 size; // rax
  std::basic_string<char16_t>::size_type v29; // rbp
  std::basic_string<char16_t>::size_type v30; // rsi
  std::basic_string<char16_t>::pointer v31; // rcx
  unsigned __int64 v32; // rax
  std::basic_string<char16_t>::size_type v33; // r12
  std::basic_string<char16_t>::size_type v34; // rsi
  std::basic_string<char16_t>::pointer v35; // rax
  unsigned int v36; // r14d
  unsigned __int64 v37; // rax
  std::basic_string<char16_t>::size_type v38; // r12
  std::basic_string<char16_t>::size_type v39; // rsi
  std::basic_string<char16_t>::pointer v40; // rcx
  unsigned __int64 v41; // rdi
  _BYTE *v42; // rsi
  std::runtime_error *v44; // r15
  std::runtime_error *v45; // r15
  std::runtime_error *exception; // r15
  std::runtime_error *v47; // r15
  char16_t *data; // [rsp+10h] [rbp-48h]
  char *v49; // [rsp+18h] [rbp-40h]
  const std::string *v50; // [rsp+20h] [rbp-38h]

  v2 = s;
  *(_OWORD *)&retstr->__r_.__value_.__l.__cap_ = 0;
  retstr->__r_.__value_.__r.__words[2] = 0;
  v4 = *(unsigned __int8 *)s;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)s + 1);
  else
    v5 = v4 >> 1;
  v6 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)v5, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  v7 = (*(double *)_mm_shuffle_epi32(v6, 78).m128i_i64 + *(double *)v6.m128i_i64) * 0.7;
  v8 = (unsigned int)(int)v7;
  if ( v7 >= 9.223372036854776e18 )
    v8 = (unsigned int)(int)(v7 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  std::basic_string<char16_t>::reserve(retstr, v8);
  v9 = *(_BYTE *)v2;
  v10 = (unsigned __int64)*(unsigned __int8 *)v2 >> 1;
  v11 = (*(_BYTE *)v2 & 1) == 0;
  v12 = *((_QWORD *)v2 + 1);
  if ( (*(_BYTE *)v2 & 1) != 0 )
    v10 = *((_QWORD *)v2 + 1);
  if ( v10 )
  {
    v13 = (char *)v2 + 1;
    v14 = (_BYTE *)*((_QWORD *)v2 + 2);
    v15 = v14;
    if ( (v9 & 1) == 0 )
      v15 = (char *)v2 + 1;
    data = retstr->__r_.__value_.__s.__data_;
    v50 = v2;
    v49 = (char *)v2 + 1;
    do
    {
      v16 = (char)*v15;
      if ( v16 < 0 )
      {
        if ( (v16 & 0x40) == 0 )
        {
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "UTF-8 string character can never start with 10xxxxxx");
          *(_QWORD *)exception = (char *)&`vtable for'std::range_error + 16;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::range_error,
            (void (*)(void *))&std::range_error::~range_error);
        }
        if ( (v16 & 0x20) != 0 )
        {
          if ( (v16 & 0x10) != 0 )
          {
            if ( (v16 & 8) != 0 )
            {
              v47 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
              std::runtime_error::runtime_error(v47, "UTF-8 string has invalid Unicode code point");
              *(_QWORD *)v47 = (char *)&`vtable for'std::range_error + 16;
              __cxa_throw(
                v47,
                (struct type_info *)&`typeinfo for'std::range_error,
                (void (*)(void *))&std::range_error::~range_error);
            }
            v22 = 3;
            v21 = v16 & 7;
          }
          else
          {
            v21 = v16 & 0xF;
            v22 = 2;
          }
        }
        else
        {
          v21 = v16 & 0x1F;
          v22 = 1;
        }
        v24 = v9 >> 1;
        if ( v11 )
        {
          v14 = v13;
          v12 = v24;
        }
        v25 = &v14[v12];
        v26 = v15 + 1;
        if ( v15 + 1 == v25 )
        {
LABEL_70:
          v45 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(v45, "UTF-8 string is missing bytes in character");
          *(_QWORD *)v45 = (char *)&`vtable for'std::range_error + 16;
          __cxa_throw(
            v45,
            (struct type_info *)&`typeinfo for'std::range_error,
            (void (*)(void *))&std::range_error::~range_error);
        }
        if ( (*v26 & 0xC0) != 0x80 )
          goto LABEL_69;
        v27 = (v21 << 6) | *v26 & 0x3F;
        if ( v22 <= 1 )
          goto LABEL_43;
        v26 = v15 + 2;
        if ( v15 + 2 == v25 )
          goto LABEL_70;
        if ( (*v26 & 0xC0) != 0x80 )
          goto LABEL_69;
        v27 = (v27 << 6) | *v26 & 0x3F;
        if ( v22 == 3 )
        {
          v15 += 3;
          if ( v15 == v25 )
            goto LABEL_70;
          if ( (*v15 & 0xC0) != 0x80 )
          {
LABEL_69:
            v44 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
            std::runtime_error::runtime_error(v44, "UTF-8 continuation byte is missing leading byte");
            *(_QWORD *)v44 = (char *)&`vtable for'std::range_error + 16;
            __cxa_throw(
              v44,
              (struct type_info *)&`typeinfo for'std::range_error,
              (void (*)(void *))&std::range_error::~range_error);
          }
          v27 = *v15 & 0x3F | (v27 << 6);
          if ( v27 <= 0xFFFF )
          {
LABEL_39:
            size = retstr->__r_.__value_.__s.__size_;
            if ( (size & 1) != 0 )
            {
              v29 = retstr->__r_.__value_.__l.__size_;
              v30 = (retstr->__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
              if ( v29 != v30 )
                goto LABEL_41;
LABEL_49:
              std::basic_string<char16_t>::__grow_by(retstr, v30, 1u, v30, v30, 0, 0);
              v13 = v49;
              if ( (retstr->__r_.__value_.__s.__size_ & 1) == 0 )
                goto LABEL_50;
LABEL_42:
              v31 = retstr->__r_.__value_.__l.__data_;
              retstr->__r_.__value_.__l.__size_ = v29 + 1;
            }
            else
            {
              v29 = size >> 1;
              v30 = 10;
              if ( size >> 1 == 10 )
                goto LABEL_49;
LABEL_41:
              if ( (size & 1) != 0 )
                goto LABEL_42;
LABEL_50:
              retstr->__r_.__value_.__s.__size_ = 2 * v29 + 2;
              v31 = data;
            }
            v23 = &v31[v29];
            *v23 = v27;
LABEL_63:
            v2 = v50;
            goto LABEL_64;
          }
        }
        else
        {
LABEL_43:
          v15 = v26;
          if ( v27 <= 0xFFFF )
            goto LABEL_39;
        }
        v32 = retstr->__r_.__value_.__s.__size_;
        if ( (v32 & 1) != 0 )
        {
          v33 = retstr->__r_.__value_.__l.__size_;
          v34 = (retstr->__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
          if ( v33 != v34 )
            goto LABEL_46;
LABEL_53:
          std::basic_string<char16_t>::__grow_by(retstr, v34, 1u, v34, v34, 0, 0);
          if ( (retstr->__r_.__value_.__s.__size_ & 1) == 0 )
            goto LABEL_54;
LABEL_47:
          v35 = retstr->__r_.__value_.__l.__data_;
          retstr->__r_.__value_.__l.__size_ = v33 + 1;
        }
        else
        {
          v33 = v32 >> 1;
          v34 = 10;
          if ( v32 >> 1 == 10 )
            goto LABEL_53;
LABEL_46:
          if ( (v32 & 1) != 0 )
            goto LABEL_47;
LABEL_54:
          retstr->__r_.__value_.__s.__size_ = 2 * v33 + 2;
          v35 = data;
        }
        v36 = v27 - 0x10000;
        *(_DWORD *)&v35[v33] = (unsigned __int16)(v36 >> 10) | 0xD800;
        v37 = retstr->__r_.__value_.__s.__size_;
        v13 = v49;
        if ( (v37 & 1) != 0 )
        {
          v38 = retstr->__r_.__value_.__l.__size_;
          v39 = (retstr->__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
          if ( v38 != v39 )
            goto LABEL_57;
LABEL_60:
          std::basic_string<char16_t>::__grow_by(retstr, v39, 1u, v39, v39, 0, 0);
          v13 = v49;
          if ( (retstr->__r_.__value_.__s.__size_ & 1) == 0 )
            goto LABEL_61;
LABEL_58:
          v40 = retstr->__r_.__value_.__l.__data_;
          retstr->__r_.__value_.__l.__size_ = v38 + 1;
        }
        else
        {
          v38 = v37 >> 1;
          v39 = 10;
          if ( v37 >> 1 == 10 )
            goto LABEL_60;
LABEL_57:
          if ( (v37 & 1) != 0 )
            goto LABEL_58;
LABEL_61:
          retstr->__r_.__value_.__s.__size_ = 2 * v38 + 2;
          v40 = data;
        }
        v23 = &v40[v38];
        *v23 = v36 & 0x3FF | 0xDC00;
        goto LABEL_63;
      }
      v17 = retstr->__r_.__value_.__s.__size_;
      if ( (v17 & 1) != 0 )
      {
        v18 = retstr->__r_.__value_.__l.__size_;
        v19 = (retstr->__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
        if ( v18 != v19 )
          goto LABEL_15;
      }
      else
      {
        v18 = v17 >> 1;
        v19 = 10;
        if ( v17 >> 1 != 10 )
        {
LABEL_15:
          if ( (v17 & 1) == 0 )
            goto LABEL_22;
          goto LABEL_16;
        }
      }
      std::basic_string<char16_t>::__grow_by(retstr, v19, 1u, v19, v19, 0, 0);
      v13 = v49;
      if ( (retstr->__r_.__value_.__s.__size_ & 1) == 0 )
      {
LABEL_22:
        retstr->__r_.__value_.__s.__size_ = 2 * v18 + 2;
        v20 = data;
        goto LABEL_23;
      }
LABEL_16:
      v20 = retstr->__r_.__value_.__l.__data_;
      retstr->__r_.__value_.__l.__size_ = v18 + 1;
LABEL_23:
      v23 = &v20[v18];
      *v23 = v16;
LABEL_64:
      v23[1] = 0;
      ++v15;
      v9 = *(_BYTE *)v2;
      v41 = (unsigned __int64)*(unsigned __int8 *)v2 >> 1;
      v11 = (*(_BYTE *)v2 & 1) == 0;
      v12 = *((_QWORD *)v2 + 1);
      v14 = (_BYTE *)*((_QWORD *)v2 + 2);
      v42 = v14;
      if ( (*(_BYTE *)v2 & 1) != 0 )
        v41 = *((_QWORD *)v2 + 1);
      else
        v42 = v13;
    }
    while ( v15 != &v42[v41] );
  }
  return retstr;
}


// Address: 0x25e1340 | Name: _ZN7utility11conversions13utf16_to_utf8ERKNSt3__112basic_stringIDsNS1_11char_traitsIDsEENS1_9allocatorIDsEEEE
__int64 __fastcall utility::conversions::utf16_to_utf8(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int8 v6; // cl
  unsigned __int64 v7; // rax
  bool v8; // si
  __int64 v9; // rdx
  unsigned __int8 *v10; // rbp
  unsigned __int8 *v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebp
  unsigned __int64 v15; // rax
  unsigned __int8 *v16; // rdi
  std::runtime_error *v18; // r15
  std::runtime_error *exception; // r15

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = *a2;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)a2 + 1);
  else
    v5 = v4 >> 1;
  std::string::reserve(a1, v5);
  v6 = *a2;
  v7 = (unsigned __int64)*a2 >> 1;
  v8 = (*a2 & 1) == 0;
  v9 = *((_QWORD *)a2 + 1);
  if ( (*a2 & 1) != 0 )
    v7 = *((_QWORD *)a2 + 1);
  if ( v7 )
  {
    v10 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v11 = v10;
    if ( (v6 & 1) == 0 )
      v11 = a2 + 2;
    while ( 1 )
    {
      v12 = *(unsigned __int16 *)v11;
      if ( v12 >= 0xD800 )
        break;
      if ( v12 > 0x7F )
      {
        if ( v12 > 0x7FF )
          goto LABEL_20;
        std::string::push_back(a1, (unsigned int)(char)((v12 >> 6) | 0xC0));
        std::string::push_back(a1, (unsigned int)(char)(*v11 & 0x3F | 0x80));
      }
      else
      {
        std::string::push_back(a1, (unsigned int)(char)v12);
      }
LABEL_21:
      v11 += 2;
      v6 = *a2;
      v15 = (unsigned __int64)*a2 >> 1;
      v8 = (*a2 & 1) == 0;
      v9 = *((_QWORD *)a2 + 1);
      v10 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      v16 = v10;
      if ( (*a2 & 1) != 0 )
        v15 = *((_QWORD *)a2 + 1);
      else
        v16 = a2 + 2;
      if ( v11 == &v16[2 * v15] )
        return a1;
    }
    if ( v12 <= 0xDBFF )
    {
      v11 += 2;
      v13 = v6 >> 1;
      if ( v8 )
      {
        v10 = a2 + 2;
        v9 = v13;
      }
      if ( v11 == &v10[2 * v9] )
      {
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "UTF-16 string is missing low surrogate");
        *(_QWORD *)exception = (char *)&`vtable for'std::range_error + 16;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::range_error,
          (void (*)(void *))&std::range_error::~range_error);
      }
      if ( (*(_WORD *)v11 & 0xFC00) != 0xDC00 )
      {
        v18 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v18, "UTF-16 string has invalid low surrogate");
        *(_QWORD *)v18 = (char *)&`vtable for'std::range_error + 16;
        __cxa_throw(
          v18,
          (struct type_info *)&`typeinfo for'std::range_error,
          (void (*)(void *))&std::range_error::~range_error);
      }
      v14 = (((v12 << 10) - 56623104) | (*(unsigned __int16 *)v11 - 56320)) + 0x10000;
      std::string::push_back(a1, (unsigned int)(char)((v14 >> 18) | 0xF0));
      std::string::push_back(a1, (unsigned int)(char)((v14 >> 12) & 0x3F | 0x80));
      std::string::push_back(a1, (unsigned int)(char)((v14 >> 6) & 0x3F | 0x80));
      std::string::push_back(a1, (unsigned int)(char)(v14 & 0x3F | 0x80));
      goto LABEL_21;
    }
LABEL_20:
    std::string::push_back(a1, (unsigned int)(char)((v12 >> 12) | 0xE0));
    std::string::push_back(a1, (unsigned int)(char)((*(unsigned __int16 *)v11 >> 6) & 0x3F | 0x80));
    std::string::push_back(a1, (unsigned int)(char)(*v11 & 0x3F | 0x80));
    goto LABEL_21;
  }
  return a1;
}


// Address: 0x25e1610 | Name: _ZN7utility11conversions16usascii_to_utf16ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
utf16string *__fastcall utility::conversions::usascii_to_utf16(utf16string *__return_ptr retstr, const std::string *s)
{
  utility::conversions::utf8_to_utf16(retstr, s);
  return retstr;
}


// Address: 0x25e1620 | Name: _ZN7utility11conversions15latin1_to_utf16ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
utf16string *__fastcall utility::conversions::latin1_to_utf16(utf16string *__return_ptr retstr, const std::string *s)
{
  unsigned __int8 v4; // al
  std::basic_string<char16_t>::size_type v5; // r12
  __int64 v6; // rcx
  std::basic_string<char16_t>::pointer data; // r15
  bool v8; // bl
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  char *v11; // rsi
  char16_t v12; // si
  std::basic_string<char16_t>::pointer v13; // rdi
  unsigned __int64 v14; // rsi

  *(_OWORD *)&retstr->__r_.__value_.__l.__cap_ = 0;
  retstr->__r_.__value_.__r.__words[2] = 0;
  v4 = *(_BYTE *)s;
  v5 = (unsigned __int64)*(unsigned __int8 *)s >> 1;
  v6 = *((_QWORD *)s + 1);
  if ( (*(_BYTE *)s & 1) != 0 )
    v5 = *((_QWORD *)s + 1);
  if ( v5 )
  {
    if ( v5 >= 0xB
      && (std::basic_string<char16_t>::__grow_by(retstr, 0xAu, v5 - 10, 0, 0, 0, 0),
          (retstr->__r_.__value_.__s.__size_ & 1) != 0) )
    {
      data = retstr->__r_.__value_.__l.__data_;
    }
    else
    {
      data = retstr->__r_.__value_.__s.__data_;
    }
    memset(data, 0, 2 * v5);
    if ( (retstr->__r_.__value_.__s.__size_ & 1) != 0 )
      retstr->__r_.__value_.__l.__size_ = v5;
    else
      retstr->__r_.__value_.__s.__size_ = 2 * v5;
    data[v5] = 0;
    v4 = *(_BYTE *)s;
    v6 = *((_QWORD *)s + 1);
  }
  else
  {
    retstr->__r_.__value_.__s.__data_[0] = 0;
    retstr->__r_.__value_.__s.__size_ = 0;
  }
  v8 = (v4 & 1) == 0;
  v9 = v4 >> 1;
  if ( !v8 )
    v9 = v6;
  if ( v9 )
  {
    v10 = 0;
    do
    {
      while ( 1 )
      {
        v11 = (char *)s + 1;
        if ( !v8 )
          v11 = (char *)*((_QWORD *)s + 2);
        v12 = v11[v10];
        v13 = retstr->__r_.__value_.__s.__data_;
        if ( (retstr->__r_.__value_.__s.__size_ & 1) != 0 )
          v13 = retstr->__r_.__value_.__l.__data_;
        v13[v10++] = v12;
        v14 = *(unsigned __int8 *)s;
        v8 = (v14 & 1) == 0;
        if ( (v14 & 1) == 0 )
          break;
        if ( v10 >= *((_QWORD *)s + 1) )
          return retstr;
      }
    }
    while ( v10 < v14 >> 1 );
  }
  return retstr;
}


// Address: 0x25e1780 | Name: _ZN7utility11conversions14latin1_to_utf8ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall utility::conversions::latin1_to_utf8(__int64 a1, const std::string *a2)
{
  utf16string v3; // [rsp+0h] [rbp-28h] BYREF

  utility::conversions::latin1_to_utf16(&v3, a2);
  utility::conversions::utf16_to_utf8(a1, (unsigned __int8 *)&v3);
  if ( (v3.__r_.__value_.__s.__size_ & 1) != 0 )
    operator delete(v3.__r_.__value_.__l.__data_);
  return a1;
}


// Address: 0x25e17e0 | Name: _ZN7utility11conversions11to_string_tEONSt3__112basic_stringIDsNS1_11char_traitsIDsEENS1_9allocatorIDsEEEE
__int64 __fastcall utility::conversions::to_string_t(__int64 a1, unsigned __int8 *a2)
{
  utility::conversions::utf16_to_utf8(a1, a2);
  return a1;
}


// Address: 0x25e1810 | Name: _ZN7utility11conversions11to_string_tERKNSt3__112basic_stringIDsNS1_11char_traitsIDsEENS1_9allocatorIDsEEEE
__int64 __fastcall utility::conversions::to_string_t(__int64 a1, unsigned __int8 *a2)
{
  utility::conversions::utf16_to_utf8(a1, a2);
  return a1;
}


// Address: 0x25e1820 | Name: _ZN7utility11conversions11to_string_tERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall utility::conversions::to_string_t(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x25e1850 | Name: _ZN7utility11conversions13to_utf8stringERKNSt3__112basic_stringIDsNS1_11char_traitsIDsEENS1_9allocatorIDsEEEE
__int64 __fastcall utility::conversions::to_utf8string(__int64 a1, unsigned __int8 *a2)
{
  utility::conversions::utf16_to_utf8(a1, a2);
  return a1;
}


// Address: 0x25e1860 | Name: _ZN7utility11conversions14to_utf16stringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
utf16string *__fastcall utility::conversions::to_utf16string(
        utf16string *__return_ptr retstr,
        const std::string *value)
{
  utility::conversions::utf8_to_utf16(retstr, value);
  return retstr;
}


// Address: 0x25e1890 | Name: _ZN7utility8datetime19timeval_to_datetimeERK7timeval
utility::datetime __fastcall utility::datetime::timeval_to_datetime(const timeval *time)
{
  return (utility::datetime)(10000000 * time->tv_sec + 10 * time->tv_usec + 116444736000000000LL);
}


// Address: 0x25e18c0 | Name: _ZN7utility8datetime7utc_nowEv
utility::datetime __cdecl utility::datetime::utc_now()
{
  struct timeval tv; // [rsp+8h] [rbp-10h] BYREF

  gettimeofday(&tv, 0);
  return (utility::datetime)(10000000 * tv.tv_sec + 10 * tv.tv_usec + 116444736000000000LL);
}


// Address: 0x25e1900 | Name: _ZNK7utility8datetime9to_stringENS0_11date_formatE
utility::datetime *__fastcall utility::datetime::to_string(utility::datetime *this, __int64 *a2, int a3)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  char *v7; // rax
  const char *v9; // rdx
  size_t v10; // rax
  size_t v11; // rbx
  char *v12; // r15
  size_t v13; // rbp
  unsigned __int64 v15; // [rsp+0h] [rbp-118h] BYREF
  struct tm tp; // [rsp+8h] [rbp-110h] BYREF
  char v17[16]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v18; // [rsp+50h] [rbp-C8h]
  __int128 v19; // [rsp+60h] [rbp-B8h]
  __int128 v20; // [rsp+70h] [rbp-A8h]
  char v21; // [rsp+80h] [rbp-98h]
  char s[8]; // [rsp+90h] [rbp-88h] BYREF
  char v23; // [rsp+98h] [rbp-80h]
  char src[16]; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-68h]
  __int128 v26; // [rsp+C0h] [rbp-58h]
  __int128 v27; // [rsp+D0h] [rbp-48h]
  char v28; // [rsp+E0h] [rbp-38h]
  unsigned __int64 v29; // [rsp+F0h] [rbp-28h]

  v29 = __readfsqword(0x28u);
  v4 = *a2;
  v5 = *a2 / 0x989680uLL;
  v15 = v5 - 0x2B6109100LL;
  gmtime_r((const time_t *)&v15, &tp);
  v27 = 0;
  v26 = 0;
  v25 = 0;
  *(_OWORD *)src = 0;
  v28 = 0;
  if ( a3 && (v6 = v4 - 10000000 * v5) != 0 )
  {
    v23 = 0;
    *(_QWORD *)s = 0;
    snprintf(s, 9u, ".%07ld", v6);
    if ( s[7] == 48 )
    {
      v7 = &s[7];
      do
        *v7 = 0;
      while ( *--v7 == 48 );
    }
    v20 = 0;
    v19 = 0;
    v18 = 0;
    *(_OWORD *)v17 = 0;
    v21 = 0;
    strftime(v17, 0x41u, "%Y-%m-%dT%H:%M:%S", &tp);
    snprintf(src, 0x41u, "%s%sZ", v17, s);
  }
  else
  {
    v9 = "%Y-%m-%dT%H:%M:%SZ";
    if ( !a3 )
      v9 = "%a, %d %b %Y %H:%M:%S GMT";
    strftime(src, 0x41u, v9, &tp);
  }
  *(_OWORD *)&this->m_interval = 0;
  *((_QWORD *)this + 2) = 0;
  v10 = strlen(src);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(this);
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    *((_QWORD *)this + 2) = v12;
    this->m_interval = v13 | 1;
    *((_QWORD *)this + 1) = v11;
  }
  else
  {
    LOBYTE(this->m_interval) = 2 * v10;
    v12 = (char *)&this->m_interval + 1;
    if ( !v10 )
      goto LABEL_16;
  }
  memcpy(v12, src, v11);
LABEL_16:
  v12[v11] = 0;
  return this;
}


// Address: 0x25e1b40 | Name: _ZN7utility25extract_fractional_secondERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERS6_Rm
void __fastcall utility::extract_fractional_second(
        const utility::string_t *dateString,
        utility::string_t *resultString,
        uint64_t *ufrac_second)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  char v8; // cl
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  char *v11; // r9
  char *v12; // rbx
  bool v13; // zf
  char *v14; // rcx
  char *v15; // rsi
  unsigned __int8 v16; // al
  char *v17; // rsi
  signed __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rax

  std::string::operator=((soap *)resultString, (int)dateString, (int)ufrac_second, v3, v4, v5);
  v8 = *(_BYTE *)resultString;
  v9 = (unsigned __int64)*(unsigned __int8 *)resultString >> 1;
  v10 = *((_QWORD *)resultString + 1);
  if ( (*(_BYTE *)resultString & 1) == 0 )
    v10 = (unsigned __int64)*(unsigned __int8 *)resultString >> 1;
  if ( v10 >= 3 )
  {
    v11 = (char *)resultString + 1;
    v12 = (char *)*((_QWORD *)resultString + 2);
    if ( (v8 & 1) == 0 )
      v12 = (char *)resultString + 1;
    if ( v12[v10 - 1] == 90 )
    {
      v13 = (v8 & 1) == 0;
      v14 = (char *)resultString + v9 + 1;
      if ( !v13 )
        v14 = (char *)(*((_QWORD *)resultString + 1) + *((_QWORD *)resultString + 2));
      v15 = v12 + 1;
      do
      {
        if ( v15 == v14 )
          return;
        v16 = *(v14 - 2) - 48;
        --v14;
      }
      while ( v16 < 0xAu );
      if ( v15 >= v14 || *(v14 - 1) != 46 )
        return;
      v17 = v14 - 1;
      v18 = &v12[v10] - v14;
      v19 = v18 << 32;
      if ( v18 << 32 < 0x100000001LL )
      {
        v26 = 0;
      }
      else
      {
        if ( v19 > 0x200000000LL )
        {
          v20 = 10 * (10LL * *v14 + v14[1]) - 5280;
          if ( v19 > 0x300000000LL )
          {
            v21 = 10 * (v14[2] + v20) - 480;
            if ( v19 > 0x400000000LL )
            {
              v22 = 10 * (v14[3] + v21) - 480;
              if ( v19 > 0x500000000LL )
              {
                v23 = 10 * (v14[4] + v22) - 480;
                if ( v19 > 0x600000000LL )
                {
                  v24 = 10 * (v14[5] + v23) - 480;
                  if ( v19 >= 0x700000001LL )
                  {
                    v25 = v14[6] - 48LL;
LABEL_30:
                    *ufrac_second = v25 + v24;
                    if ( (*(_BYTE *)resultString & 1) != 0 )
                      v11 = (char *)*((_QWORD *)resultString + 2);
                    std::string::erase(resultString, v17 - v11, v18);
                    return;
                  }
LABEL_29:
                  v25 = 0;
                  goto LABEL_30;
                }
LABEL_28:
                v24 = 10 * v23;
                goto LABEL_29;
              }
LABEL_27:
              v23 = 10 * v22;
              goto LABEL_28;
            }
LABEL_26:
            v22 = 10 * v21;
            goto LABEL_27;
          }
LABEL_25:
          v21 = 10 * v20;
          goto LABEL_26;
        }
        v26 = 10LL * *v14 - 480;
      }
      v20 = 10 * v26;
      goto LABEL_25;
    }
  }
}


// Address: 0x25e1d40 | Name: _ZN7utility8datetime11from_stringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS0_11date_formatE
utility::datetime __fastcall utility::datetime::from_string(
        const utility::string_t *dateString,
        utility::datetime::date_format format)
{
  char *v2; // rbx
  char *v3; // rdi
  char *v4; // rdi
  char *v5; // rdi
  char *v6; // rdi
  uint64_t v7; // rbx
  const char *v8; // rdi
  utility::datetime v9; // rbx
  char v11[16]; // [rsp+0h] [rbp-88h] BYREF
  char *s; // [rsp+10h] [rbp-78h]
  uint64_t v13; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+28h] [rbp-60h] BYREF
  char v15; // [rsp+29h] [rbp-5Fh] BYREF
  void *ptr; // [rsp+38h] [rbp-50h]
  struct tm tp; // [rsp+40h] [rbp-48h] BYREF

  v13 = 0;
  std::string::basic_string(&v14, dateString);
  memset(&tp, 0, sizeof(tp));
  if ( format )
  {
    *(_OWORD *)v11 = 0;
    s = 0;
    utility::extract_fractional_second(dateString, (utility::string_t *)v11, &v13);
    v2 = &v11[1];
    v3 = &v11[1];
    if ( (v11[0] & 1) != 0 )
      v3 = s;
    if ( !strptime(v3, "%Y-%m-%dT%H:%M:%SZ", &tp) )
    {
      v4 = &v11[1];
      if ( (v11[0] & 1) != 0 )
        v4 = s;
      if ( !strptime(v4, "%Y%m%dT%H:%M:%SZ", &tp) )
      {
        memset(&tp.tm_wday, 0, 32);
        *(_OWORD *)&tp.tm_sec = 0;
        *(_QWORD *)&tp.tm_mon = 0x4600000001LL;
        tp.tm_mday = 1;
        v5 = &v11[1];
        if ( (v11[0] & 1) != 0 )
          v5 = s;
        if ( !strptime(v5, "%H:%M:%SZ", &tp) )
        {
          v6 = &v11[1];
          if ( (v11[0] & 1) != 0 )
            v6 = s;
          if ( !strptime(v6, "%Y-%m-%d", &tp) )
          {
            if ( (v11[0] & 1) != 0 )
              v2 = s;
            if ( !strptime(v2, "%Y%m%d", &tp) )
            {
              if ( (v11[0] & 1) != 0 )
                operator delete(s);
              v9.m_interval = 0;
              if ( (v14 & 1) != 0 )
                goto LABEL_25;
              return v9;
            }
          }
        }
      }
    }
    if ( (v11[0] & 1) != 0 )
      operator delete(s);
    v7 = v13;
  }
  else
  {
    if ( (v14 & 1) != 0 )
      v8 = (const char *)ptr;
    else
      v8 = &v15;
    strptime(v8, "%a, %d %b %Y %H:%M:%S GMT", &tp);
    v7 = 0;
  }
  v9.m_interval = v7 + 10000000 * timegm(&tp) + 116444736000000000LL;
  if ( (v14 & 1) != 0 )
LABEL_25:
    operator delete(ptr);
  return v9;
}


// Address: 0x25e1f70 | Name: _ZN7utility8timespan23seconds_to_xml_durationENSt3__16chrono8durationIxNS1_5ratioILl1ELl1EEEEE
__int64 __fastcall utility::timespan::seconds_to_xml_duration(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rbp
  __int64 v9; // r12
  char *v10; // r13
  const std::locale *v11; // rbp
  const std::locale *v12; // rbp
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  __int64 v18; // [rsp+0h] [rbp-168h]
  std::locale v19; // [rsp+10h] [rbp-158h] BYREF
  __int64 v20; // [rsp+18h] [rbp-150h]
  std::locale v21; // [rsp+20h] [rbp-148h] BYREF
  __int64 (__fastcall **v22)(); // [rsp+28h] [rbp-140h] BYREF
  std::locale v23; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v24[32]; // [rsp+50h] [rbp-118h]
  __int128 v25; // [rsp+70h] [rbp-F8h]
  void *ptr[2]; // [rsp+80h] [rbp-E8h]
  int v27; // [rsp+90h] [rbp-D8h]
  _QWORD v28[18]; // [rsp+98h] [rbp-D0h] BYREF
  int v29; // [rsp+128h] [rbp-40h]
  std::locale v30; // [rsp+130h] [rbp-38h] BYREF

  v3 = a2 + ((unsigned __int128)((__int64)0x8888888888888889LL * (__int128)a2) >> 64);
  v4 = (unsigned __int64)v3 >> 63;
  v5 = v3 >> 5;
  v18 = a2;
  if ( a2 >= 60 )
    v18 = a2 % 60;
  v6 = v4 + v5;
  if ( a2 >= 3600 )
    v6 %= 60;
  v7 = a2 / 3600;
  if ( a2 >= (__int64)&stru_15180 )
    v7 %= 24;
  v28[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v28, &v23);
  v20 = (unsigned __int128)(0x1845C8A0CE512957LL * (__int128)a2) >> 64;
  v28[17] = 0;
  v29 = -1;
  v22 = &off_2876AC8;
  v28[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v23);
  v23.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)ptr = 0;
  v25 = 0;
  v27 = 16;
  v8 = (__int64)*(&off_2876AC8 - 3);
  v9 = std::locale::classic(&v23);
  v10 = (char *)&v22 + v8;
  std::ios_base::getloc((std::ios_base *)&v19);
  std::ios_base::imbue((std::ios_base *)&v21, (const std::locale *)((char *)&v22 + v8));
  std::locale::~locale(&v21);
  v11 = *(const std::locale **)&v24[v8];
  if ( v11 )
  {
    (*((void (__fastcall **)(_QWORD, __int64))v11->__locale_ + 2))(*((_QWORD *)v10 + 5), v9);
    v12 = v11 + 1;
    std::locale::locale(&v30, v12);
    std::locale::operator=(v12, v9);
    std::locale::~locale(&v30);
  }
  std::locale::~locale(&v19);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v22, "P", 1u);
  if ( a2 >= (__int64)&stru_15180 )
  {
    v13 = (std::ostream *)std::ostream::operator<<(&v22, ((unsigned __int64)v20 >> 63) + (v20 >> 13));
    std::__put_character_sequence<char,std::char_traits<char>>(v13, "D", 1u);
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v22, "T", 1u);
  if ( v7 > 0 )
  {
    v14 = (std::ostream *)std::ostream::operator<<(&v22, v7);
    std::__put_character_sequence<char,std::char_traits<char>>(v14, "H", 1u);
  }
  if ( v6 > 0 )
  {
    v15 = (std::ostream *)std::ostream::operator<<(&v22, v6);
    std::__put_character_sequence<char,std::char_traits<char>>(v15, "M", 1u);
  }
  if ( v18 > 0 )
  {
    v16 = (std::ostream *)std::ostream::operator<<(&v22, v18);
    std::__put_character_sequence<char,std::char_traits<char>>(v16, "S", 1u);
  }
  std::stringbuf::str(a1, (__int64)&v23);
  v22 = &off_2876AC8;
  v28[0] = off_2876AF0;
  v23.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v25 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v22, data);
  std::ios::~ios();
  return a1;
}


// Address: 0x25e2380 | Name: _ZN7utility8timespan23xml_duration_to_secondsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
utility::seconds __fastcall utility::timespan::xml_duration_to_seconds(const utility::string_t *timespanString)
{
  __int64 v1; // rbx
  __int64 v2; // r12
  const std::locale *v3; // rbx
  const std::locale *v4; // rbx
  utility::seconds v5; // r12
  int v6; // eax
  int v7; // ebx
  int v8; // r14d
  int v9; // eax
  std::locale v11; // [rsp+8h] [rbp-160h] BYREF
  std::locale v12; // [rsp+10h] [rbp-158h] BYREF
  std::locale v13; // [rsp+18h] [rbp-150h] BYREF
  __int128 v14; // [rsp+20h] [rbp-148h] BYREF
  std::locale v15; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v16[40]; // [rsp+48h] [rbp-120h]
  __int128 v17; // [rsp+70h] [rbp-F8h]
  void *ptr[2]; // [rsp+80h] [rbp-E8h]
  int v19; // [rsp+90h] [rbp-D8h]
  _QWORD v20[18]; // [rsp+98h] [rbp-D0h] BYREF
  int v21; // [rsp+128h] [rbp-40h]

  v20[0] = &off_2878EF0;
  v14 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v20, &v15);
  v20[17] = 0;
  v21 = -1;
  *(_QWORD *)&v14 = &off_2878E58;
  v20[0] = off_2878E80;
  std::streambuf::basic_streambuf(&v15);
  v15.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  v19 = 8;
  std::stringbuf::str((std::stringbuf *)&v15, timespanString);
  v1 = (__int64)*(&off_2878E58 - 3);
  v2 = std::locale::classic(&v15);
  std::ios_base::getloc((std::ios_base *)&v11);
  std::ios_base::imbue((std::ios_base *)&v12, (const std::locale *)((char *)&v14 + v1));
  std::locale::~locale(&v12);
  v3 = *(const std::locale **)&v16[v1];
  if ( v3 )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))v3->__locale_ + 2))(v3, v2);
    v4 = v3 + 1;
    std::locale::locale(&v13, v4);
    std::locale::operator=(v4, v2);
    std::locale::~locale(&v13);
  }
  std::locale::~locale(&v11);
  v5.__rep_ = 0;
  if ( (unsigned int)std::istream::get(&v14) != -1 )
  {
    while ( 2 )
    {
      v7 = std::istream::get(&v14);
      v8 = 0;
      if ( (unsigned __int8)(v7 - 48) > 9u )
      {
        v9 = v7;
      }
      else
      {
        v8 = 0;
        while ( 1 )
        {
          v9 = std::istream::get(&v14);
          v8 = v7 + 10 * v8 - 48;
          if ( v9 == 46 )
            break;
          v7 = v9;
          if ( (unsigned __int8)(v9 - 48) >= 0xAu )
            goto LABEL_15;
        }
        do
          v9 = std::istream::get(&v14);
        while ( (unsigned __int8)(v9 - 48) < 0xAu );
      }
LABEL_15:
      switch ( v9 )
      {
        case 'D':
          v6 = 86400 * v8;
          goto LABEL_5;
        case 'E':
        case 'F':
        case 'G':
        case 'I':
        case 'J':
        case 'K':
        case 'L':
        case 'N':
        case 'O':
        case 'P':
        case 'Q':
        case 'R':
          continue;
        case 'H':
          v6 = 3600 * v8;
          goto LABEL_5;
        case 'M':
          v6 = 60 * v8;
LABEL_5:
          v5.__rep_ += v6;
          continue;
        case 'S':
          goto LABEL_20;
        default:
          if ( v9 != -1 )
            continue;
LABEL_20:
          v5.__rep_ += v8;
          break;
      }
      break;
    }
  }
  *(_QWORD *)&v14 = &off_2878E58;
  v20[0] = off_2878E80;
  v15.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v17 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v14, off_2878E98);
  std::ios::~ios();
  return v5;
}


// Address: 0x25e26f0 | Name: _ZN7utility15nonce_generator8generateEv
utility::nonce_generator *__fastcall utility::nonce_generator::generate(utility::nonce_generator *this, __int64 a2)
{
  unsigned __int64 v2; // rax
  int v3; // ebp
  int v4; // ebp
  std::uniform_int_distribution<int>::result_type v5; // eax
  char *v6; // rcx
  std::uniform_int_distribution<int>::param_type __p; // [rsp+8h] [rbp-30h] BYREF

  if ( (xmmword_2B12770 & 1) != 0 )
    LODWORD(v2) = DWORD2(xmmword_2B12770);
  else
    v2 = (unsigned __int64)(unsigned __int8)xmmword_2B12770 >> 1;
  __p.__a_ = 0;
  __p.__b_ = v2 - 1;
  *(_OWORD *)this->m_random.__x_ = 0;
  this->m_random.__x_[2] = 0;
  std::string::reserve(this, *(int *)(a2 + 5000));
  v3 = *(_DWORD *)(a2 + 5000);
  if ( v3 > 0 )
  {
    v4 = v3 + 1;
    do
    {
      v5 = std::uniform_int_distribution<int>::operator()<std::mersenne_twister_engine<unsigned long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>>(
             (std::uniform_int_distribution<int> *)&__p,
             (std::mersenne_twister_engine<unsigned long,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253> *)a2,
             &__p);
      v6 = (char *)&xmmword_2B12770 + 1;
      if ( (xmmword_2B12770 & 1) != 0 )
        v6 = (char *)qword_2B12780;
      std::string::push_back(this, (unsigned int)v6[v5]);
      --v4;
    }
    while ( v4 > 1 );
  }
  return this;
}


// Address: 0x25e27d0 | Name: _ZN7utility7details3$_08__invokeEPP15__locale_struct
void __fastcall utility::details::$_0::__invoke(utility::details::scoped_c_thread_locale::xplat_locale *a1)
{
  ;
}


// Address: 0x25e2890 | Name: _ZZZN7utility7details22scoped_c_thread_locale8c_localeEvENK3$_1clEvENUlPP15__locale_structE_8__invokeES5_
void __fastcall utility::details::scoped_c_thread_locale::c_locale(void)::$_1::operator() const(void)::{lambda(__locale_struct **)#1}::__invoke(
        utility::details::scoped_c_thread_locale::xplat_locale *clocale)
{
  freelocale(*clocale);
  if ( clocale )
    operator delete(clocale);
}


// Address: 0x25e30f0 | Name: _GLOBAL__sub_I_asyncrt_utils.cpp
void __cdecl GLOBAL__sub_I_asyncrt_utils_cpp()
{
  qword_2B12730 = (__int64)boost::system::generic_category();
  qword_2B12738 = (__int64)boost::system::generic_category();
  qword_2B12740 = (__int64)boost::system::system_category();
  qword_2B12748 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 && __cxa_guard_acquire(&byte_2B114F0) )
    __cxa_guard_release(&byte_2B114F0);
  xmmword_2B12760 = (__int128)_mm_slli_si128((__m128i)(unsigned __int64)utility::details::$_0::__invoke, 8);
  __cxa_atexit(
    (void (*)(void *))std::unique_ptr<__locale_struct *,void (*)(__locale_struct **)>::~unique_ptr,
    &xmmword_2B12760,
    &dso_handle);
  xmmword_2B12770 = 0;
  qword_2B12780 = 0;
  qword_2B12780 = (__int64)operator new(0x40u);
  xmmword_2B12770 = xmmword_3E7F50;
  strcpy((char *)qword_2B12780, "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12770, &dso_handle);
}


