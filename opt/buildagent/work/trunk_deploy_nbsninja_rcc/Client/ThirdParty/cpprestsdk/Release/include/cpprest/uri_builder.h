// Address: 0x25a1d50 | Name: _ZN3web11uri_builder12append_queryINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEERS0_RKS8_RKT_b
web::uri_builder *__fastcall web::uri_builder::append_query<std::string>(
        web::uri_builder *this,
        const utility::string_t *name,
        const std::string *value,
        bool do_encoding)
{
  __int64 v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  web::uri_builder *appended; // rbx
  __int128 v11; // [rsp+0h] [rbp-B8h] BYREF
  void *v12; // [rsp+10h] [rbp-A8h]
  std::locale v13[2]; // [rsp+20h] [rbp-98h] BYREF
  void *ptr; // [rsp+30h] [rbp-88h]
  __int128 v15; // [rsp+40h] [rbp-78h] BYREF
  void *v16; // [rsp+50h] [rbp-68h]
  _QWORD v17[4]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD *v18; // [rsp+80h] [rbp-38h]
  unsigned __int64 v19; // [rsp+98h] [rbp-20h]

  v19 = __readfsqword(0x28u);
  std::string::basic_string(v13, name);
  v6 = std::locale::classic(v13);
  utility::conversions::print_string<std::string>((__int64)&v11, (unsigned __int8 *)value, v6);
  if ( do_encoding )
  {
    v17[0] = &off_29BECA8;
    v18 = v17;
    web::uri::encode_impl(&v15, v13, v17);
    if ( ((__int64)v13[0].__locale_ & 1) != 0 )
    {
      *(_BYTE *)ptr = 0;
      v13[1].__locale_ = 0;
    }
    else
    {
      LOWORD(v13[0].__locale_) = 0;
    }
    std::string::reserve(v13, 0);
    ptr = v16;
    *(_OWORD *)&v13[0].__locale_ = v15;
    v15 = 0;
    v16 = 0;
    if ( v17 == v18 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v18 + 32LL))(v18);
    }
    else if ( v18 )
    {
      (*(void (**)(void))(*v18 + 40LL))();
    }
    v17[0] = &off_29BECA8;
    v18 = v17;
    web::uri::encode_impl(&v15, &v11, v17);
    if ( (v11 & 1) != 0 )
    {
      *(_BYTE *)v12 = 0;
      *((_QWORD *)&v11 + 1) = 0;
    }
    else
    {
      LOWORD(v11) = 0;
    }
    std::string::reserve(&v11, 0);
    v12 = v16;
    v11 = v15;
    v15 = 0;
    v16 = 0;
    if ( v17 == v18 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v18 + 32LL))(v18);
    }
    else if ( v18 )
    {
      (*(void (**)(void))(*v18 + 40LL))();
    }
  }
  std::string::basic_string(v17, v13);
  std::string::append(v17, "=");
  if ( (v11 & 1) != 0 )
  {
    v7 = (char *)v12;
    v8 = *((_QWORD *)&v11 + 1);
  }
  else
  {
    v8 = (unsigned __int64)(unsigned __int8)v11 >> 1;
    v7 = (char *)&v11 + 1;
  }
  std::string::append(v17, v7, v8);
  appended = web::uri_builder::append_query(this, (const utility::string_t *)v17, 0);
  if ( (v17[0] & 1) == 0 )
  {
    if ( (v11 & 1) == 0 )
      goto LABEL_21;
LABEL_25:
    operator delete(v12);
    if ( ((__int64)v13[0].__locale_ & 1) == 0 )
      return appended;
    goto LABEL_22;
  }
  operator delete((void *)v17[2]);
  if ( (v11 & 1) != 0 )
    goto LABEL_25;
LABEL_21:
  if ( ((__int64)v13[0].__locale_ & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return appended;
}


// Address: 0x25a2030 | Name: _ZN3web11uri_builder12append_queryIA4_cEERS0_RKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKT_b
web::uri_builder *__fastcall web::uri_builder::append_query<char [4]>(
        web::uri_builder *this,
        const utility::string_t *name,
        const char (*value)[4],
        bool do_encoding)
{
  __int64 v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  web::uri_builder *appended; // rbx
  __int128 v11; // [rsp+0h] [rbp-B8h] BYREF
  void *v12; // [rsp+10h] [rbp-A8h]
  std::locale v13[2]; // [rsp+20h] [rbp-98h] BYREF
  void *ptr; // [rsp+30h] [rbp-88h]
  __int128 v15; // [rsp+40h] [rbp-78h] BYREF
  void *v16; // [rsp+50h] [rbp-68h]
  _QWORD v17[4]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD *v18; // [rsp+80h] [rbp-38h]
  unsigned __int64 v19; // [rsp+98h] [rbp-20h]

  v19 = __readfsqword(0x28u);
  std::string::basic_string(v13, name);
  v6 = std::locale::classic(v13);
  utility::conversions::print_string<char [4]>(&v11, (const char *)value, v6);
  if ( do_encoding )
  {
    v17[0] = &off_29BED28;
    v18 = v17;
    web::uri::encode_impl(&v15, v13, v17);
    if ( ((__int64)v13[0].__locale_ & 1) != 0 )
    {
      *(_BYTE *)ptr = 0;
      v13[1].__locale_ = 0;
    }
    else
    {
      LOWORD(v13[0].__locale_) = 0;
    }
    std::string::reserve(v13, 0);
    ptr = v16;
    *(_OWORD *)&v13[0].__locale_ = v15;
    v15 = 0;
    v16 = 0;
    if ( v17 == v18 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v18 + 32LL))(v18);
    }
    else if ( v18 )
    {
      (*(void (**)(void))(*v18 + 40LL))();
    }
    v17[0] = &off_29BED28;
    v18 = v17;
    web::uri::encode_impl(&v15, &v11, v17);
    if ( (v11 & 1) != 0 )
    {
      *(_BYTE *)v12 = 0;
      *((_QWORD *)&v11 + 1) = 0;
    }
    else
    {
      LOWORD(v11) = 0;
    }
    std::string::reserve(&v11, 0);
    v12 = v16;
    v11 = v15;
    v15 = 0;
    v16 = 0;
    if ( v17 == v18 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v18 + 32LL))(v18);
    }
    else if ( v18 )
    {
      (*(void (**)(void))(*v18 + 40LL))();
    }
  }
  std::string::basic_string(v17, v13);
  std::string::append(v17, "=");
  if ( (v11 & 1) != 0 )
  {
    v7 = (char *)v12;
    v8 = *((_QWORD *)&v11 + 1);
  }
  else
  {
    v8 = (unsigned __int64)(unsigned __int8)v11 >> 1;
    v7 = (char *)&v11 + 1;
  }
  std::string::append(v17, v7, v8);
  appended = web::uri_builder::append_query(this, (const utility::string_t *)v17, 0);
  if ( (v17[0] & 1) == 0 )
  {
    if ( (v11 & 1) == 0 )
      goto LABEL_21;
LABEL_25:
    operator delete(v12);
    if ( ((__int64)v13[0].__locale_ & 1) == 0 )
      return appended;
    goto LABEL_22;
  }
  operator delete((void *)v17[2]);
  if ( (v11 & 1) != 0 )
    goto LABEL_25;
LABEL_21:
  if ( ((__int64)v13[0].__locale_ & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return appended;
}


