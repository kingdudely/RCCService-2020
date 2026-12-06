// Address: 0x261a990 | Name: _ZN11websocketpp4http6parser6parser13append_headerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_
void __fastcall websocketpp::http::parser::parser::append_header(
        websocketpp::http::parser::parser *this,
        const std::string *key,
        const std::string *val)
{
  unsigned __int64 v5; // rax
  char *v6; // rcx
  unsigned __int64 v7; // rax
  char *v8; // rdx
  unsigned __int64 v9; // rdi
  char *v10; // r14
  __int128 *v11; // rdi
  char *v12; // rbp
  bool v13; // al
  unsigned __int64 v14; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v15; // rax
  const std::string *value; // rsi
  unsigned __int64 v17; // rdx
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v18; // rax
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  websocketpp::http::exception *exception; // r14
  std::tuple<const std::string &> v23[3]; // [rsp+0h] [rbp-88h] BYREF
  const std::string *v24; // [rsp+18h] [rbp-70h]
  std::tuple<const std::string &> v25[2]; // [rsp+20h] [rbp-68h] BYREF
  void *v26; // [rsp+30h] [rbp-58h]
  std::tuple<> __args[16]; // [rsp+40h] [rbp-48h] BYREF
  void *v28; // [rsp+50h] [rbp-38h]

  v5 = *(unsigned __int8 *)key;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)key + 2);
    v7 = *((_QWORD *)key + 1);
  }
  else
  {
    v6 = (char *)key + 1;
    v7 = v5 >> 1;
  }
  v8 = v6;
  if ( v7 )
  {
    v9 = v7;
    v8 = v6;
    while ( byte_5D8040[(unsigned __int8)*v8] )
    {
      ++v8;
      if ( !--v9 )
        goto LABEL_10;
    }
  }
  if ( v8 != &v6[v7] )
  {
    exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    strcpy((char *)&v23[2].__base_.__value_ + 1, "ame");
    BYTE5(v23[2].__base_.__value_) = 0;
    HIWORD(v23[2].__base_.__value_) = 0;
    strcpy((char *)v23, "&Invalid header ");
    *(_OWORD *)&v25[0].__base_.__value_ = 0;
    v26 = 0;
    *(_OWORD *)&__args[0].gap0 = 0;
    v28 = 0;
    websocketpp::http::exception::exception(
      exception,
      (const std::string *)v23,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)v25,
      (const std::string *)__args);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
LABEL_10:
  v10 = (char *)*((_QWORD *)this + 4);
  v11 = &_s;
  if ( v10 )
  {
    v24 = val;
    v12 = (char *)this + 32;
    do
    {
      v13 = websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 40,
              (const std::string *)(v10 + 32),
              key);
      if ( !v13 )
        v12 = v10;
      v10 = *(char **)&v10[8 * v13];
    }
    while ( v10 );
    if ( v12 == (char *)this + 32 )
    {
      val = v24;
      v11 = &_s;
    }
    else
    {
      val = v24;
      v11 = &_s;
      if ( !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 40,
              key,
              (const std::string *)(v12 + 32)) )
        v11 = (__int128 *)(v12 + 56);
    }
  }
  v14 = *(unsigned __int8 *)v11;
  if ( (v14 & 1) != 0 )
  {
    if ( *((_QWORD *)v11 + 1) )
      goto LABEL_24;
  }
  else if ( v14 >> 1 )
  {
    goto LABEL_24;
  }
  if ( !(unsigned int)std::string::compare(v11, 0, -1, &uri_string, 0) )
  {
    v23[0].__base_.__value_ = key;
    v18 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
          + 1,
            key,
            &stru_5D7E80,
            v23,
            (std::tuple<> *)v25);
    std::string::operator=((soap *)&v18.first.__ptr_[7], (int)val, *(int *)&v18.second, v19, v20, v21);
    return;
  }
LABEL_24:
  std::operator+<char>(v23, ", ", val);
  v25[0].__base_.__value_ = key;
  v15 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
        + 1,
          key,
          &stru_5D7E80,
          v25,
          __args).first.__ptr_
      + 7;
  if ( ((__int64)v23[0].__base_.__value_ & 1) != 0 )
  {
    value = v23[2].__base_.__value_;
    v17 = (unsigned __int64)v23[1].__base_.__value_;
  }
  else
  {
    v17 = (unsigned __int64)LOBYTE(v23[0].__base_.__value_) >> 1;
    value = (const std::string *)((char *)&v23[0].__base_.__value_ + 1);
  }
  std::string::append(v15, value, v17);
  if ( ((__int64)v23[0].__base_.__value_ & 1) != 0 )
    operator delete(v23[2].__base_.__value_);
}


// Address: 0x2629520 | Name: _ZNK11websocketpp4http6parser6parser11raw_headersEv
websocketpp::http::parser::parser *__fastcall websocketpp::http::parser::parser::raw_headers(
        websocketpp::http::parser::parser *this,
        __int64 a2)
{
  _QWORD *v2; // r15
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rdx
  const char *v5; // rsi
  size_t v6; // rdx
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  unsigned __int64 v9; // rdx
  const char *v10; // rsi
  size_t v11; // rdx
  std::ostream *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // r15
  bool v16; // zf
  __int128 v18; // [rsp+0h] [rbp-148h] BYREF
  int *v19; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v20[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v21; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v23; // [rsp+78h] [rbp-D0h]
  _QWORD v24[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v25; // [rsp+110h] [rbp-38h]

  v24[0] = &off_2875320;
  v18 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v24, v20);
  v24[17] = 0;
  v25 = -1;
  *(_QWORD *)&v18 = &off_28751B0;
  v24[0] = off_2875200;
  v19 = &off_28751D8;
  std::streambuf::basic_streambuf(v20);
  v20[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v21 = 0;
  v23 = 24;
  v2 = *(_QWORD **)(a2 + 24);
  v3 = (_QWORD *)(a2 + 32);
  if ( v2 != (_QWORD *)(a2 + 32) )
  {
    do
    {
      v4 = *((unsigned __int8 *)v2 + 32);
      if ( (v4 & 1) != 0 )
      {
        v5 = (const char *)v2[6];
        v6 = v2[5];
      }
      else
      {
        v5 = (char *)v2 + 33;
        v6 = v4 >> 1;
      }
      v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v19, v5, v6);
      v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, ": ", 2u);
      v9 = *((unsigned __int8 *)v2 + 56);
      if ( (v9 & 1) != 0 )
      {
        v10 = (const char *)v2[9];
        v11 = v2[8];
      }
      else
      {
        v10 = (char *)v2 + 57;
        v11 = v9 >> 1;
      }
      v12 = std::__put_character_sequence<char,std::char_traits<char>>(v8, v10, v11);
      std::__put_character_sequence<char,std::char_traits<char>>(v12, "\r\n", 2u);
      v13 = (_QWORD *)v2[1];
      if ( v13 )
      {
        do
        {
          v14 = v13;
          v13 = (_QWORD *)*v13;
        }
        while ( v13 );
      }
      else
      {
        v14 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v14 != v2 )
        {
          v15 = (__int64)(v2 + 2);
          do
          {
            v14 = *(_QWORD **)(*(_QWORD *)v15 + 16LL);
            v16 = *v14 == *(_QWORD *)v15;
            v15 = *(_QWORD *)v15 + 16LL;
          }
          while ( !v16 );
        }
      }
      v2 = v14;
    }
    while ( v14 != v3 );
  }
  std::stringbuf::str((__int64)this, (__int64)v20);
  *(_QWORD *)&v18 = &off_28751B0;
  v24[0] = off_2875200;
  v19 = &off_28751D8;
  v20[0] = &off_28753A8;
  if ( (v21 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v18, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x26306f0 | Name: _ZN11websocketpp4http6parser6parser14process_headerENSt3__111__wrap_iterIPcEES6_
void __fastcall websocketpp::http::parser::parser::process_header(
        websocketpp::http::parser::parser *this,
        std::string::iterator begin,
        std::string::iterator end)
{
  signed __int64 v3; // rax
  __int64 v6; // rcx
  std::__wrap_iter<char *>::iterator_type v7; // rbp
  websocketpp::http::exception *exception; // r14
  std::__wrap_iter<char *>::iterator_type i; // r13
  unsigned __int64 v10; // r14
  _BYTE *v11; // rax
  __int64 v12; // r8
  _BYTE *v13; // rdx
  std::__wrap_iter<char *>::iterator_type v14; // r9
  unsigned __int64 v15; // r9
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int128 v25; // xmm1
  __int64 v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // rcx
  unsigned __int64 v29; // r12
  std::__wrap_iter<char *>::iterator_type v30; // rax
  char *v31; // rcx
  char *v32; // rcx
  char *v33; // r15
  char *v34; // rdx
  unsigned __int64 v35; // rdx
  __int64 v36; // rsi
  __int64 v37; // rdi
  __int64 v38; // rbx
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int64 v43; // rsi
  __int128 v44; // xmm1
  struct _Unwind_Exception *v45; // rax
  struct _Unwind_Exception *v46; // rbx
  __int128 v47; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-A8h]
  void *v49[4]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v50; // [rsp+40h] [rbp-78h] BYREF
  void *v51; // [rsp+50h] [rbp-68h]
  __int128 v52; // [rsp+60h] [rbp-58h] BYREF
  void *v53; // [rsp+70h] [rbp-48h]
  websocketpp::http::parser::parser *v54; // [rsp+80h] [rbp-38h]

  v3 = end.__i - begin.__i;
  if ( end.__i == begin.__i || v3 <= 0 )
    goto LABEL_6;
  v6 = 0;
  v7 = 0;
  while ( begin.__i[v6] != 58 )
  {
    --v7;
    ++v6;
    if ( !&v7[v3] )
      goto LABEL_6;
  }
  if ( !&v7[v3] )
  {
LABEL_6:
    exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    strcpy((char *)&v49[2] + 1, "ine");
    BYTE5(v49[2]) = 0;
    HIWORD(v49[2]) = 0;
    strcpy((char *)v49, "&Invalid header ");
    v47 = 0;
    ptr = 0;
    v52 = 0;
    v53 = 0;
    websocketpp::http::exception::exception(
      exception,
      (const std::string *)v49,
      websocketpp::http::status_code::value::bad_request,
      (const std::string *)&v47,
      (const std::string *)&v52);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  i = (std::__wrap_iter<char *>::iterator_type)(begin.__i - v7);
  v47 = 0;
  ptr = 0;
  v10 = -(__int64)v7;
  if ( (unsigned __int64)-(__int64)v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&v47);
LABEL_60:
    std::__basic_string_common<true>::__throw_length_error(&v50);
    v46 = v45;
    if ( (v52 & 1) != 0 )
    {
      operator delete(v53);
      if ( (v47 & 1) == 0 )
      {
LABEL_62:
        if ( ((__int64)v49[0] & 1) == 0 )
          goto LABEL_63;
        goto LABEL_67;
      }
    }
    else if ( (v47 & 1) == 0 )
    {
      goto LABEL_62;
    }
    operator delete(ptr);
    if ( ((__int64)v49[0] & 1) == 0 )
    {
LABEL_63:
      if ( !(_BYTE)v7 )
LABEL_69:
        _Unwind_Resume(v46);
LABEL_68:
      __cxa_free_exception((void *)v10);
      _Unwind_Resume(v46);
    }
LABEL_67:
    operator delete(v49[2]);
    if ( !(_BYTE)v7 )
      goto LABEL_69;
    goto LABEL_68;
  }
  v54 = this;
  if ( v10 <= 0x16 )
  {
    LOBYTE(v47) = -2 * (_BYTE)v7;
    v11 = (char *)&v47 + 1;
    if ( v7 )
      goto LABEL_11;
LABEL_16:
    i = begin.__i;
    goto LABEL_27;
  }
  v11 = operator new((16LL - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0LL);
  ptr = v11;
  *(_QWORD *)&v47 = (16LL - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0LL | 1;
  *((_QWORD *)&v47 + 1) = -(__int64)v7;
  if ( !v7 )
    goto LABEL_16;
LABEL_11:
  v12 = -(__int64)v7;
  v13 = v11;
  v14 = begin.__i;
  if ( (unsigned __int64)-(__int64)v7 < 0x20 )
    goto LABEL_24;
  v15 = v12 & 0xFFFFFFFFFFFFFFE0LL;
  v16 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
  if ( (v12 & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
  {
    v17 = 0;
    if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v18 = v16 - ((((v12 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
  v17 = 0;
  do
  {
    v19 = *(_OWORD *)&begin.__i[v17 + 16];
    *(_OWORD *)&v11[v17] = *(_OWORD *)&begin.__i[v17];
    *(_OWORD *)&v11[v17 + 16] = v19;
    v20 = *(_OWORD *)&begin.__i[v17 + 48];
    *(_OWORD *)&v11[v17 + 32] = *(_OWORD *)&begin.__i[v17 + 32];
    *(_OWORD *)&v11[v17 + 48] = v20;
    v21 = *(_OWORD *)&begin.__i[v17 + 80];
    *(_OWORD *)&v11[v17 + 64] = *(_OWORD *)&begin.__i[v17 + 64];
    *(_OWORD *)&v11[v17 + 80] = v21;
    v22 = *(_OWORD *)&begin.__i[v17 + 112];
    *(_OWORD *)&v11[v17 + 96] = *(_OWORD *)&begin.__i[v17 + 96];
    *(_OWORD *)&v11[v17 + 112] = v22;
    v17 += 128;
    v18 += 4;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
  {
LABEL_20:
    v23 = v17 + 16;
    v24 = -v16;
    do
    {
      v25 = *(_OWORD *)&begin.__i[v23];
      *(_OWORD *)&v11[v23 - 16] = *(_OWORD *)&begin.__i[v23 - 16];
      *(_OWORD *)&v11[v23] = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_22:
  if ( v15 != v12 )
  {
    v13 = &v11[v15];
    v14 = &begin.__i[v15];
LABEL_24:
    v26 = -(__int64)begin.__i;
    v27 = 0;
    do
    {
      v13[v27] = v14[v27];
      v28 = (__int64)&v14[++v27];
    }
    while ( &v7[v26 + v28] );
  }
  v11 -= (__int64)v7;
LABEL_27:
  *v11 = 0;
  websocketpp::http::parser::strip_lws(v49, &v47);
  v7 = i + 1;
  v50 = 0;
  v51 = 0;
  v29 = end.__i - (i + 1);
  if ( v29 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_60;
  if ( v29 > 0x16 )
  {
    v30 = (std::__wrap_iter<char *>::iterator_type)operator new((v29 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v51 = v30;
    *(_QWORD *)&v50 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&v50 + 1) = end.__i - (i + 1);
    if ( v7 == end.__i )
      goto LABEL_39;
LABEL_32:
    v31 = &end.__i[~(unsigned __int64)i];
    if ( (unsigned __int64)v31 < 0x20 || v30 < end.__i && v7 < &v31[(_QWORD)v30] )
    {
      v32 = v30;
      goto LABEL_36;
    }
    v35 = (unsigned __int64)v31 & 0xFFFFFFFFFFFFFFE0LL;
    v36 = ((unsigned __int8)((((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( ((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v38 = v36 - (((((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v37 = 0;
      do
      {
        v39 = *(_OWORD *)&i[v37 + 17];
        *(_OWORD *)&v30[v37] = *(_OWORD *)&i[v37 + 1];
        *(_OWORD *)&v30[v37 + 16] = v39;
        v40 = *(_OWORD *)&i[v37 + 49];
        *(_OWORD *)&v30[v37 + 32] = *(_OWORD *)&i[v37 + 33];
        *(_OWORD *)&v30[v37 + 48] = v40;
        v41 = *(_OWORD *)&i[v37 + 81];
        *(_OWORD *)&v30[v37 + 64] = *(_OWORD *)&i[v37 + 65];
        *(_OWORD *)&v30[v37 + 80] = v41;
        v42 = *(_OWORD *)&i[v37 + 113];
        *(_OWORD *)&v30[v37 + 96] = *(_OWORD *)&i[v37 + 97];
        *(_OWORD *)&v30[v37 + 112] = v42;
        v37 += 128;
        v38 += 4;
      }
      while ( v38 );
      if ( (((unsigned __int8)((((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_57;
    }
    else
    {
      v37 = 0;
      if ( (((unsigned __int8)((((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_57:
        if ( (char *)v35 == v31 )
        {
LABEL_38:
          v30 += v29;
          goto LABEL_39;
        }
        v32 = &v30[v35];
        v7 += v35;
LABEL_36:
        v33 = (char *)(end.__i - v7);
        v34 = 0;
        do
        {
          v34[(_QWORD)v32] = v34[(_QWORD)v7];
          ++v34;
        }
        while ( v33 != v34 );
        goto LABEL_38;
      }
    }
    v43 = -v36;
    do
    {
      v44 = *(_OWORD *)&i[v37 + 17];
      *(_OWORD *)&v30[v37] = *(_OWORD *)&i[v37 + 1];
      *(_OWORD *)&v30[v37 + 16] = v44;
      v37 += 32;
      ++v43;
    }
    while ( v43 );
    goto LABEL_57;
  }
  LOBYTE(v50) = 2 * v29;
  v30 = (char *)&v50 + 1;
  if ( v7 != end.__i )
    goto LABEL_32;
LABEL_39:
  *v30 = 0;
  websocketpp::http::parser::strip_lws(&v52, &v50);
  websocketpp::http::parser::parser::append_header(v54, (const std::string *)v49, (const std::string *)&v52);
  if ( (v52 & 1) != 0 )
  {
    operator delete(v53);
    if ( (v50 & 1) == 0 )
    {
LABEL_41:
      if ( ((__int64)v49[0] & 1) == 0 )
        goto LABEL_42;
      goto LABEL_47;
    }
  }
  else if ( (v50 & 1) == 0 )
  {
    goto LABEL_41;
  }
  operator delete(v51);
  if ( ((__int64)v49[0] & 1) == 0 )
  {
LABEL_42:
    if ( (v47 & 1) == 0 )
      return;
    goto LABEL_43;
  }
LABEL_47:
  operator delete(v49[2]);
  if ( (v47 & 1) != 0 )
LABEL_43:
    operator delete(ptr);
}


// Address: 0x263cf30 | Name: _ZN11websocketpp4http6parser6parser12process_bodyEPKcm
size_t __fastcall websocketpp::http::parser::parser::process_body(
        websocketpp::http::parser::parser *this,
        const char *buf,
        size_t len)
{
  int v3; // ebp
  size_t v4; // rbx
  websocketpp::http::exception *exception; // rbx
  __int128 v7; // [rsp+0h] [rbp-78h] BYREF
  void *v8; // [rsp+10h] [rbp-68h]
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  void *v12; // [rsp+50h] [rbp-28h]

  v3 = *((_DWORD *)this + 24);
  if ( v3 != 1 )
  {
    exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
    if ( v3 == 2 )
    {
      v8 = operator new(0x20u);
      v7 = *(_OWORD *)&userJoinData.vtable;
      strcpy((char *)v8, "Unexpected body encoding");
      v11 = 0;
      v12 = 0;
      v9 = 0;
      ptr = 0;
      websocketpp::http::exception::exception(
        exception,
        (const std::string *)&v7,
        websocketpp::http::status_code::value::internal_server_error,
        (const std::string *)&v11,
        (const std::string *)&v9);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'websocketpp::http::exception,
        (void (*)(void *))websocketpp::http::exception::~exception);
    }
    v8 = operator new(0x20u);
    v7 = *(_OWORD *)&userJoinData.vtable;
    strcpy((char *)v8, "Unexpected body encoding");
    v11 = 0;
    v12 = 0;
    v9 = 0;
    ptr = 0;
    websocketpp::http::exception::exception(
      exception,
      (const std::string *)&v7,
      websocketpp::http::status_code::value::internal_server_error,
      (const std::string *)&v11,
      (const std::string *)&v9);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::http::exception,
      (void (*)(void *))websocketpp::http::exception::~exception);
  }
  v4 = *((_QWORD *)this + 10);
  if ( v4 > len )
    v4 = len;
  std::string::append((char *)this + 56, buf, v4);
  *((_QWORD *)this + 10) -= v4;
  return v4;
}


// Address: 0x263d130 | Name: _ZN11websocketpp4http6parser6parser12prepare_bodyEv
bool __fastcall websocketpp::http::parser::parser::prepare_body(websocketpp::http::parser::parser *this)
{
  char *v1; // r13
  char *v2; // rbp
  __int128 *v3; // r14
  bool v4; // al
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  bool v7; // bl
  __int64 v8; // rbx
  __int128 *v9; // r14
  char *v10; // rbp
  bool v11; // al
  const char *v12; // r14
  __int64 v13; // rbx
  __int128 *v14; // r14
  const websocketpp::utility::ci_less *v15; // r15
  char *v16; // r13
  char *v17; // rbp
  bool v18; // al
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  websocketpp::http::exception *exception; // r14
  _BYTE v23[24]; // [rsp+0h] [rbp-98h] BYREF
  char *v24; // [rsp+18h] [rbp-80h]
  __int128 v25; // [rsp+20h] [rbp-78h] BYREF
  void *v26; // [rsp+30h] [rbp-68h]
  __int128 v27; // [rsp+40h] [rbp-58h] BYREF
  void *v28; // [rsp+50h] [rbp-48h]
  char *endptr; // [rsp+60h] [rbp-38h] BYREF

  *(_QWORD *)&v23[16] = 0;
  v23[0] = 28;
  strcpy(&v23[1], "Content-Length");
  v1 = (char *)this + 32;
  v2 = (char *)*((_QWORD *)this + 4);
  v3 = &_s;
  v24 = (char *)this + 32;
  if ( v2 )
  {
    do
    {
      v4 = websocketpp::utility::ci_less::operator()(
             (const websocketpp::utility::ci_less *)this + 40,
             (const std::string *)(v2 + 32),
             (const std::string *)v23);
      if ( !v4 )
        v1 = v2;
      v2 = *(char **)&v2[8 * v4];
    }
    while ( v2 );
    if ( v1 != v24
      && !websocketpp::utility::ci_less::operator()(
            (const websocketpp::utility::ci_less *)this + 40,
            (const std::string *)v23,
            (const std::string *)(v1 + 32)) )
    {
      v3 = (__int128 *)(v1 + 56);
    }
  }
  v5 = *(unsigned __int8 *)v3;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)v3 + 1);
  else
    v6 = v5 >> 1;
  v7 = 1;
  if ( v6 )
  {
    if ( (v23[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v7 = (unsigned int)std::string::compare(v3, 0, -1, &uri_string, 0) != 0;
  if ( (v23[0] & 1) != 0 )
LABEL_13:
    operator delete(*(void **)&v23[16]);
LABEL_14:
  if ( v7 )
  {
    *(_QWORD *)&v23[16] = 0;
    v23[0] = 28;
    strcpy(&v23[1], "Content-Length");
    v8 = *(_QWORD *)v24;
    v9 = &_s;
    if ( *(_QWORD *)v24 )
    {
      v10 = v24;
      do
      {
        v11 = websocketpp::utility::ci_less::operator()(
                (const websocketpp::utility::ci_less *)this + 40,
                (const std::string *)(v8 + 32),
                (const std::string *)v23);
        if ( !v11 )
          v10 = (char *)v8;
        v8 = *(_QWORD *)(v8 + 8LL * v11);
      }
      while ( v8 );
      if ( v10 != v24
        && !websocketpp::utility::ci_less::operator()(
              (const websocketpp::utility::ci_less *)this + 40,
              (const std::string *)v23,
              (const std::string *)(v10 + 32)) )
      {
        v9 = (__int128 *)(v10 + 56);
      }
    }
    if ( (v23[0] & 1) != 0 )
      operator delete(*(void **)&v23[16]);
    if ( (*(_BYTE *)v9 & 1) != 0 )
      v12 = (const char *)*((_QWORD *)v9 + 2);
    else
      v12 = (char *)v9 + 1;
    v20 = strtoul(v12, &endptr, 10);
    *((_QWORD *)this + 10) = v20;
    if ( v20 > *((_QWORD *)this + 11) )
    {
      exception = (websocketpp::http::exception *)__cxa_allocate_exception(0x58u);
      memset(v23, 0, sizeof(v23));
      *(_QWORD *)&v23[16] = operator new(0x20u);
      *(_OWORD *)v23 = xmmword_3E5420;
      strcpy(*(char **)&v23[16], "HTTP message body too large");
      v27 = 0;
      v28 = 0;
      v25 = 0;
      v26 = 0;
      websocketpp::http::exception::exception(
        exception,
        (const std::string *)v23,
        websocketpp::http::status_code::value::request_entity_too_large,
        (const std::string *)&v27,
        (const std::string *)&v25);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'websocketpp::http::exception,
        (void (*)(void *))websocketpp::http::exception::~exception);
    }
    *((_DWORD *)this + 24) = 1;
    return 1;
  }
  strcpy(&v23[17], "g");
  v23[19] = 0;
  *(_DWORD *)&v23[20] = 0;
  strcpy(v23, "\"Transfer-Encodi");
  v13 = *(_QWORD *)v24;
  v14 = &_s;
  if ( *(_QWORD *)v24 )
  {
    v15 = (const websocketpp::utility::ci_less *)this + 40;
    v16 = v24;
    v17 = v24;
    do
    {
      v18 = websocketpp::utility::ci_less::operator()(v15, (const std::string *)(v13 + 32), (const std::string *)v23);
      if ( !v18 )
        v17 = (char *)v13;
      v13 = *(_QWORD *)(v13 + 8LL * v18);
    }
    while ( v13 );
    if ( v17 != v16
      && !websocketpp::utility::ci_less::operator()(v15, (const std::string *)v23, (const std::string *)(v17 + 32)) )
    {
      v14 = (__int128 *)(v17 + 56);
    }
  }
  v19 = *(unsigned __int8 *)v14;
  if ( (v19 & 1) != 0 )
  {
    if ( *((_QWORD *)v14 + 1) != 7 )
      goto LABEL_45;
    goto LABEL_44;
  }
  if ( v19 >> 1 == 7 )
LABEL_44:
    std::string::compare(v14, 0, -1, "chunked", 7);
LABEL_45:
  if ( (v23[0] & 1) != 0 )
    operator delete(*(void **)&v23[16]);
  return 0;
}


