// Address: 0x18291e0 | Name: _ZN3RBX17HttpRbxApiService11getAsyncLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_18ThrottlingPriorityENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESD_
void __fastcall RBX::HttpRbxApiService::getAsyncLua(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 *a5,
        __int64 *a6)
{
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int8 *v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  __int64 v18; // [rsp+10h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+18h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-A0h]
  __int64 v21; // [rsp+30h] [rbp-98h] BYREF
  __int128 v22; // [rsp+38h] [rbp-90h] BYREF
  __int64 v23; // [rsp+48h] [rbp-80h]
  __int128 v24; // [rsp+50h] [rbp-78h] BYREF
  void *v25; // [rsp+60h] [rbp-68h]
  _BYTE v26[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v27; // [rsp+78h] [rbp-50h]
  _BYTE v28[16]; // [rsp+80h] [rbp-48h] BYREF
  void *ptr; // [rsp+90h] [rbp-38h]

  std::operator+<char>((__int64)v28, (unsigned __int8 *)&xmmword_2A4F1E0, (unsigned __int8 *)(a1 + 408));
  v9 = *a2;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)a2 + 1);
    v11 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v11 = a2 + 1;
    v10 = v9 >> 1;
  }
  v12 = std::string::append(v28, v11, v10);
  v25 = *(void **)(v12 + 16);
  v24 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  if ( (v28[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v26, &v24);
  v21 = 0;
  v13 = *a5;
  if ( *a5 )
  {
    v21 = *a5;
    if ( (v13 & 1) != 0 )
    {
      v23 = a5[3];
      v22 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v22, 0);
    }
  }
  v18 = 0;
  v14 = *a6;
  if ( *a6 )
  {
    v18 = *a6;
    if ( (v14 & 1) != 0 )
    {
      v20 = a6[3];
      v19 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v19, 0);
    }
  }
  RBX::HttpRbxApiService::getAsyncFullUrlLua(a1, v26, a3, a4, &v21, &v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v22, &v22, 2);
    }
    v21 = 0;
  }
  if ( (v26[0] & 1) != 0 )
    operator delete(v27);
  if ( (v24 & 1) != 0 )
    operator delete(v25);
}


// Address: 0x18294b0 | Name: _ZN3RBX17HttpRbxApiService12postAsyncLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_NS_18ThrottlingPriorityENS_11HttpService15HttpContentTypeENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESF_
void __fastcall RBX::HttpRbxApiService::postAsyncLua(
        RBX::HttpRbxApiService *this,
        std::string *urlPath,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8)
{
  unsigned __int64 v10; // rdx
  char *v11; // rsi
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  __int64 v18; // [rsp+10h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+18h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-C0h]
  __int64 v21; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-A0h]
  __int128 v24; // [rsp+50h] [rbp-98h] BYREF
  void *v25; // [rsp+60h] [rbp-88h]
  _BYTE v26[16]; // [rsp+70h] [rbp-78h] BYREF
  void *v27; // [rsp+80h] [rbp-68h]
  _BYTE v28[16]; // [rsp+88h] [rbp-60h] BYREF
  void *v29; // [rsp+98h] [rbp-50h]
  _BYTE v30[16]; // [rsp+A0h] [rbp-48h] BYREF
  void *ptr; // [rsp+B0h] [rbp-38h]

  std::operator+<char>((__int64)v30, (unsigned __int8 *)&xmmword_2A4F1E0, (unsigned __int8 *)this + 408);
  v10 = *(unsigned __int8 *)urlPath;
  if ( (v10 & 1) != 0 )
  {
    v11 = (char *)*((_QWORD *)urlPath + 2);
    v12 = *((_QWORD *)urlPath + 1);
  }
  else
  {
    v11 = (char *)urlPath + 1;
    v12 = v10 >> 1;
  }
  v13 = std::string::append(v30, v11, v12);
  v25 = *(void **)(v13 + 16);
  v24 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  if ( (v30[0] & 1) != 0 )
    operator delete(ptr);
  RBX::HttpRbxApiService::checkAndUpdatePostUrl(this, (std::string *)&v24, urlPath);
  std::string::basic_string(v28, &v24);
  std::string::basic_string(v26, a3);
  v21 = 0;
  v14 = *a7;
  if ( *a7 )
  {
    v21 = *a7;
    if ( (v14 & 1) != 0 )
    {
      v23 = a7[3];
      v22 = *(_OWORD *)(a7 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a7 + 1, &v22, 0);
    }
  }
  v18 = 0;
  v15 = *a8;
  if ( *a8 )
  {
    v18 = *a8;
    if ( (v15 & 1) != 0 )
    {
      v20 = a8[3];
      v19 = *(_OWORD *)(a8 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v19, 0);
    }
  }
  RBX::HttpRbxApiService::postAsyncFullUrlLua(this, (__int64)&v21, (__int64)&v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v22, &v22, 2);
    }
    v21 = 0;
  }
  if ( (v26[0] & 1) != 0 )
  {
    operator delete(v27);
    if ( (v28[0] & 1) == 0 )
    {
LABEL_26:
      if ( (v24 & 1) == 0 )
        return;
      goto LABEL_27;
    }
  }
  else if ( (v28[0] & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v29);
  if ( (v24 & 1) == 0 )
    return;
LABEL_27:
  operator delete(v25);
}


// Address: 0x1829820 | Name: _ZN3RBX17HttpRbxApiService18getAsyncFullUrlLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_18ThrottlingPriorityENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESD_
void __fastcall RBX::HttpRbxApiService::getAsyncFullUrlLua(
        RBX::HttpRbxApiService *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6)
{
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  std::runtime_error *exception; // rbp
  __int64 v14; // [rsp+10h] [rbp-98h]
  __int128 v15; // [rsp+18h] [rbp-90h] BYREF
  __int64 v16; // [rsp+28h] [rbp-80h]
  __int64 v17; // [rsp+30h] [rbp-78h]
  __int128 v18; // [rsp+38h] [rbp-70h] BYREF
  __int64 v19; // [rsp+48h] [rbp-60h]
  _BYTE v20[16]; // [rsp+50h] [rbp-58h] BYREF
  void *ptr; // [rsp+60h] [rbp-48h]
  RBX::Security::Identity identity; // [rsp+68h] [rbp-40h] BYREF

  v8 = dword_2A4F248;
  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      0);
  if ( v8 != 5 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&uri_string);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v20, a2);
  v17 = 0;
  v9 = *a5;
  if ( *a5 )
  {
    v17 = *a5;
    if ( (v9 & 1) != 0 )
    {
      v19 = a5[3];
      v18 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v18, 0);
    }
  }
  v14 = 0;
  v10 = *a6;
  if ( *a6 )
  {
    v14 = *a6;
    if ( (v10 & 1) != 0 )
    {
      v16 = a6[3];
      v15 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v15, 0);
    }
  }
  RBX::HttpRbxApiService::getAsyncFullUrl(a1);
  if ( v14 )
  {
    if ( (v14 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v15, &v15, 2);
    }
  }
  if ( v17 )
  {
    if ( (v17 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v17 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v18, &v18, 2);
    }
    v17 = 0;
  }
  if ( (v20[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1829ab0 | Name: _ZN3RBX17HttpRbxApiService19postAsyncFullUrlLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_NS_18ThrottlingPriorityENS_11HttpService15HttpContentTypeENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESF_
void __fastcall RBX::HttpRbxApiService::postAsyncFullUrlLua(
        RBX::HttpRbxApiService *this,
        const std::string *a2,
        std::string *a3,
        int a4,
        int a5,
        RBX::HttpRequestType a6,
        __int64 *a7,
        __int64 *a8)
{
  int v9; // ebp
  __int64 v10; // rax
  __int64 v11; // rax
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v13)(_BYTE *, _BYTE *, __int64); // rax
  _QWORD *v14; // r14
  __int64 v15; // rbp
  void **v16; // rbx
  std::runtime_error *exception; // rbx
  _BYTE resumeFunction[72]; // [rsp+0h] [rbp-108h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h]
  RBX::Security::Identity identity; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v21[40]; // [rsp+60h] [rbp-A8h] BYREF
  void *v22; // [rsp+88h] [rbp-80h]
  __int64 v23; // [rsp+A0h] [rbp-68h]
  __int64 v24; // [rsp+A8h] [rbp-60h]
  __int128 v25; // [rsp+B8h] [rbp-50h]
  char v26; // [rsp+C8h] [rbp-40h]
  void *ptr; // [rsp+D8h] [rbp-30h]

  *(_DWORD *)&resumeFunction[12] = a4;
  *(_DWORD *)&resumeFunction[8] = a5;
  RBX::Http::Http((RBX::Http *)v21, a2, a6);
  v9 = dword_2A4F2D0;
  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      0);
  if ( v9 != 5 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&uri_string);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *(_QWORD *)&resumeFunction[48] = 0;
  v10 = *a7;
  if ( *a7 )
  {
    *(_QWORD *)&resumeFunction[48] = *a7;
    if ( (v10 & 1) != 0 )
    {
      v19 = a7[3];
      *(_OWORD *)&resumeFunction[56] = *(_OWORD *)(a7 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a7 + 1, &resumeFunction[56], 0);
    }
  }
  *(_QWORD *)&resumeFunction[16] = 0;
  v11 = *a8;
  if ( *a8 )
  {
    *(_QWORD *)&resumeFunction[16] = *a8;
    if ( (v11 & 1) != 0 )
    {
      *(_QWORD *)&resumeFunction[40] = a8[3];
      *(_OWORD *)&resumeFunction[24] = *(_OWORD *)(a8 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &resumeFunction[24], 0);
    }
  }
  *(_QWORD *)resumeFunction = &resumeFunction[16];
  RBX::HttpRbxApiService::postAsyncInternal(
    this,
    (RBX::Http *)v21,
    a3,
    (const RBX::HttpService::HttpContentType *)&resumeFunction[8],
    (const RBX::ThrottlingPriority *)&resumeFunction[12],
    *(boost::function<void (std::string)> *)resumeFunction,
    *(boost::function<void (std::string)> *)&resumeFunction[32]);
  if ( *(_QWORD *)&resumeFunction[16] )
  {
    if ( (resumeFunction[16] & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&resumeFunction[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&resumeFunction[24], &resumeFunction[24], 2);
    }
    *(_QWORD *)&resumeFunction[16] = 0;
  }
  if ( *(_QWORD *)&resumeFunction[48] )
  {
    if ( (resumeFunction[48] & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&resumeFunction[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&resumeFunction[56], &resumeFunction[56], 2);
    }
    *(_QWORD *)&resumeFunction[48] = 0;
  }
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  v14 = (_QWORD *)*((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( v24 )
    {
      v15 = v23;
      v16 = *(void ***)(*((_QWORD *)&v25 + 1) + 8 * v23);
      do
      {
        v14[v15] = *v16;
        if ( ((_BYTE)v16[5] & 1) != 0 )
          operator delete(v16[7]);
        if ( ((_BYTE)v16[2] & 1) != 0 )
          operator delete(v16[4]);
        operator delete(v16);
        --v24;
        v16 = (void **)v14[v15];
      }
      while ( v16 );
      v14 = (_QWORD *)*((_QWORD *)&v25 + 1);
    }
    operator delete(v14);
    v25 = 0;
  }
  if ( (v21[24] & 1) != 0 )
    operator delete(v22);
}


// Address: 0x1829ea0 | Name: _ZN3RBX17HttpRbxApiService15requestAsyncLuaEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS_18ThrottlingPriorityENS_11HttpService15HttpContentTypeENS_15HttpRequestTypeENS1_8functionIFvSB_EEESV_
void __fastcall RBX::HttpRbxApiService::requestAsyncLua(
        RBX::HttpRbxApiService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > options,
        RBX::ThrottlingPriority throttlePriority,
        RBX::HttpService::HttpContentType contentType,
        __int64 httpRequestType,
        boost::function<void (std::string)> resumeFunction)
{
  unsigned int pi; // r15d
  int v9; // r13d
  RBX::HttpService::HttpContentType v10; // r8d
  boost::detail::sp_counted_base *bucket_count; // rbx
  unsigned __int64 v12; // rax
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (__fastcall *v14)(char *, char *, __int64); // rax
  void (__fastcall *v15)(char *, char *, __int64); // rax
  std::runtime_error *exception; // rbx
  boost::function<void (std::string)> v17; // [rsp+0h] [rbp-98h] BYREF
  boost::function<void (std::string)> v18; // [rsp+20h] [rbp-78h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h]
  RBX::Security::Identity identity; // [rsp+48h] [rbp-50h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > optionsa; // [rsp+58h] [rbp-40h] BYREF

  pi = (unsigned int)options.pn.pi_;
  v9 = dword_2A4F488;
  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      0);
  if ( v9 != 5 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&uri_string);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  optionsa.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&options.px->table_.current_;
  bucket_count = (boost::detail::sp_counted_base *)options.px->table_.bucket_count_;
  optionsa.pn.pi_ = bucket_count;
  if ( bucket_count )
    _InterlockedAdd(&bucket_count->use_count_, 1u);
  v18.functor.obj_ptr = 0;
  v12 = *(_QWORD *)httpRequestType;
  if ( *(_QWORD *)httpRequestType )
  {
    v18.functor.obj_ptr = *(void **)httpRequestType;
    if ( (v12 & 1) != 0 )
    {
      v19 = *(_QWORD *)(httpRequestType + 24);
      *(_OWORD *)(&v18.functor.data + 8) = *(_OWORD *)(httpRequestType + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(
        httpRequestType + 8,
        &v18.functor.type.const_qualified,
        0);
    }
  }
  v17.functor.obj_ptr = 0;
  manager = resumeFunction.vtable->manager;
  if ( resumeFunction.vtable->manager )
  {
    v17.functor.obj_ptr = resumeFunction.vtable->manager;
    if ( ((unsigned __int8)manager & 1) != 0 )
    {
      v18.vtable = (boost::detail::function::vtable_base *)resumeFunction.vtable[3].manager;
      *(_OWORD *)(&v17.functor.data + 8) = *(_OWORD *)&resumeFunction.vtable[1].manager;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::vtable_base *, bool *, _QWORD))((unsigned __int64)manager
                                                                                     & 0xFFFFFFFFFFFFFFFELL))(
        resumeFunction.vtable + 1,
        &v17.functor.type.const_qualified,
        0);
    }
  }
  v17.vtable = (boost::detail::function::vtable_base *)&v17.functor;
  RBX::HttpRbxApiService::requestAsyncLuaCommon(
    this,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(pi, &optionsa),
    throttlePriority,
    v10,
    (RBX::HttpRequestType)&v18.functor,
    v17,
    v18);
  if ( v17.functor.obj_ptr )
  {
    if ( (v17.functor.data & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v17.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(v17.functor.bound_memfunc_ptr.gap8, v17.functor.bound_memfunc_ptr.gap8, 2);
    }
    v17.functor.obj_ptr = 0;
  }
  if ( v18.functor.obj_ptr )
  {
    if ( (v18.functor.data & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v18.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(v18.functor.bound_memfunc_ptr.gap8, v18.functor.bound_memfunc_ptr.gap8, 2);
    }
    v18.functor.obj_ptr = 0;
  }
  if ( bucket_count && !_InterlockedSub(&bucket_count->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))bucket_count->_vptr$sp_counted_base + 2))(bucket_count);
    if ( !_InterlockedSub(&bucket_count->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))bucket_count->_vptr$sp_counted_base + 3))(bucket_count);
  }
}


// Address: 0x182a1a0 | Name: _ZN3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ThrottlingPriority> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, (const char *)&stru_40387B.onJavaScriptCallback.head.px + 7);
  *(_QWORD *)this = &off_28F3768;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28F37A0, 3);
}


// Address: 0x182a1f0 | Name: _ZN3RBX10Reflection7Variant7convertINS_18ThrottlingPriorityEEERT_v
RBX::ThrottlingPriority *__fastcall RBX::Reflection::Variant::convert<RBX::ThrottlingPriority>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ThrottlingPriority>(this);
}


// Address: 0x182a200 | Name: _ZN3RBX10Reflection8EnumDescINS_15HttpRequestTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpRequestType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "HttpRequestType");
  *(_QWORD *)this = &off_28C4818;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "Default");
  RBX::Reflection::EnumDescriptor::_addPair(this, 2, "MarketplaceService");
  RBX::Reflection::EnumDescriptor::_addPair(this, 7, "Players");
  RBX::Reflection::EnumDescriptor::_addPair(this, 15, "Chat");
  RBX::Reflection::EnumDescriptor::_addPair(this, 16, "Avatar");
  RBX::Reflection::EnumDescriptor::_addPair(this, 22, "Analytics");
  RBX::Reflection::EnumDescriptor::_addPair(this, 24, "Localization");
}


// Address: 0x182a2d0 | Name: _ZN3RBX10Reflection7Variant7convertINS_15HttpRequestTypeEEERT_v
RBX::HttpRequestType *__fastcall RBX::Reflection::Variant::convert<RBX::HttpRequestType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::HttpRequestType>(this);
}


// Address: 0x182a2e0 | Name: _ZN3RBX15StringConverterINS_18ThrottlingPriorityEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::ThrottlingPriority>::convertToValue(
        const std::string *text,
        RBX::ThrottlingPriority *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x182a320 | Name: _ZN3RBX15StringConverterINS_15HttpRequestTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::HttpRequestType>::convertToValue(
        const std::string *text,
        RBX::HttpRequestType *value)
{
  const char *v2; // rbx

  if ( (_BYTE)byte_2A2E268 || !__cxa_guard_acquire(&byte_2A2E268) )
  {
    if ( (*(_BYTE *)text & 1) == 0 )
    {
LABEL_6:
      v2 = (char *)text + 1;
      return RBX::Reflection::EnumDescriptor::_convertToValue(
               (const RBX::Reflection::EnumDescriptor *)&unk_2A2E1B0,
               v2,
               (int *)value);
    }
  }
  else
  {
    RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
      &unk_2A2E1B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E268);
    if ( (*(_BYTE *)text & 1) == 0 )
      goto LABEL_6;
  }
  v2 = (const char *)*((_QWORD *)text + 2);
  return RBX::Reflection::EnumDescriptor::_convertToValue(
           (const RBX::Reflection::EnumDescriptor *)&unk_2A2E1B0,
           v2,
           (int *)value);
}


// Address: 0x182a3c0 | Name: _ZN3RBX17HttpRbxApiService33DefaultHttpRequestExecutionPolicy4postERNS_4HttpERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_bN5boost8functionIFvPSA_PSt9exceptionEEEb
void __fastcall RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy::post(
        RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy *this,
        RBX::Http *http,
        const std::string *input,
        const std::string *contentType,
        bool compress,
        __int64 externalRequest,
        boost::function<void (std::string *,std::exception *)> handler)
{
  boost::detail::function::vtable_base *v10; // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (std::string *,std::exception *)> v12; // [rsp+0h] [rbp-48h] BYREF

  v12.vtable = 0;
  v10 = *(boost::detail::function::vtable_base **)externalRequest;
  if ( *(_QWORD *)externalRequest )
  {
    v12.vtable = *(boost::detail::function::vtable_base **)externalRequest;
    if ( ((unsigned __int8)v10 & 1) != 0 )
      v12.functor = *(boost::detail::function::function_buffer *)(externalRequest + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v10
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        externalRequest + 8,
        &v12.functor,
        0);
  }
  RBX::Http::post(http, input, contentType, compress, (__int64)&v12, (bool)handler.vtable);
  if ( v12.vtable && ((__int64)v12.vtable & 1) == 0 )
  {
    v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v11 )
      v11(&v12.functor, &v12.functor, 2);
  }
}


// Address: 0x182a4c0 | Name: _ZN3RBX17HttpRbxApiService33DefaultHttpRequestExecutionPolicy3getERNS_4HttpEN5boost8functionIFvPNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEPSt9exceptionEEEb
void __fastcall RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy::get(
        RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy *this,
        RBX::Http *http,
        __int64 allowExternal,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rcx
  void (__fastcall *v8)(__int128 *, __int128 *, __int64); // rax
  bool externalRequest[8]; // [rsp+8h] [rbp-30h] BYREF
  __int128 v10; // [rsp+10h] [rbp-28h] BYREF
  __int64 v11; // [rsp+20h] [rbp-18h]

  *(_QWORD *)externalRequest = 0;
  v7 = *(_QWORD *)allowExternal;
  if ( *(_QWORD *)allowExternal )
  {
    *(_QWORD *)externalRequest = *(_QWORD *)allowExternal;
    if ( (v7 & 1) != 0 )
    {
      v7 = *(_QWORD *)(allowExternal + 24);
      v11 = v7;
      v10 = *(_OWORD *)(allowExternal + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(allowExternal + 8, &v10, 0);
    }
  }
  RBX::Http::get(http, (__int64 *)externalRequest, a4, v7, a5, a6);
  if ( *(_QWORD *)externalRequest && !externalRequest[0] )
  {
    v8 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
    if ( v8 )
      v8(&v10, &v10, 2);
  }
}


// Address: 0x182a5b0 | Name: _ZN3RBX17HttpRbxApiService33DefaultHttpRequestExecutionPolicy7requestERNS_4HttpERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_SC_bN5boost8functionIFvPSA_PSt9exceptionEEEb
void __fastcall RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy::request(
        RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy *this,
        RBX::Http *http,
        const std::string *requestType,
        const std::string *input,
        boost::detail::sp_counted_base *contentType,
        bool compress,
        boost::function<void (std::string *,std::exception *)> handler)
{
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (__fastcall *v12)(char *, char *, __int64); // rax
  boost::function<void (std::string *,std::exception *)> v13; // [rsp+0h] [rbp-58h] BYREF
  void (*v14)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+20h] [rbp-38h]

  v13.functor.obj_ptr = 0;
  manager = handler.vtable->manager;
  if ( handler.vtable->manager )
  {
    v13.functor.obj_ptr = handler.vtable->manager;
    if ( ((unsigned __int8)manager & 1) != 0 )
    {
      v14 = handler.vtable[3].manager;
      *(_OWORD *)(&v13.functor.data + 8) = *(_OWORD *)&handler.vtable[1].manager;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::vtable_base *, bool *, _QWORD))((unsigned __int64)manager
                                                                                     & 0xFFFFFFFFFFFFFFFELL))(
        handler.vtable + 1,
        &v13.functor.type.const_qualified,
        0);
    }
  }
  LODWORD(v13.vtable) = (unsigned __int8)handler.functor.data;
  RBX::Http::request(http, requestType, input, contentType, compress, (__int64 *)&v13.functor, v13);
  if ( v13.functor.obj_ptr && (v13.functor.data & 1) == 0 )
  {
    v12 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v13.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
    if ( v12 )
      v12(v13.functor.bound_memfunc_ptr.gap8, v13.functor.bound_memfunc_ptr.gap8, 2);
  }
}


// Address: 0x182a6d0 | Name: _ZN3RBX17HttpRbxApiService33DefaultHttpRequestExecutionPolicy8postSyncERNS_4HttpERNSt3__113basic_istreamIcNS4_11char_traitsIcEEEERKNS4_12basic_stringIcS7_NS4_9allocatorIcEEEEbRSD_bb
void __fastcall RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy::postSync(
        RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy *this,
        RBX::Http *http,
        std::istream *input,
        const std::string *contentType,
        bool compress,
        std::string *response,
        bool externalRequest,
        bool trustedRequest)
{
  RBX::Http::postSync(http, input, contentType, compress, response, externalRequest, trustedRequest);
}


// Address: 0x182a700 | Name: _ZN3RBX17HttpRbxApiService33DefaultHttpRequestExecutionPolicy7getSyncERNS_4HttpERNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbb
void __fastcall RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy::getSync(
        RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy *this,
        RBX::Http *http,
        std::string *response,
        bool externalRequest,
        bool trustedRequest)
{
  RBX::Http::getSync(http, response, externalRequest, trustedRequest);
}


// Address: 0x182a710 | Name: _ZNK3RBX17HttpRbxApiService16isBlackListedUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::HttpRbxApiService::isBlackListedUrl(const RBX::HttpRbxApiService *this, const std::string *url)
{
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v2; // rbp
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *m_dynSet; // r12
  boost::iterator_range<std::__wrap_iter<const char *> > v4; // rax
  std::__wrap_iter<const char *>::iterator_type i; // r13
  std::__wrap_iter<const char *>::iterator_type v6; // rbx
  int v7; // ebx
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v8; // rax
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v9; // rbp
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v10; // rdi
  bool result; // al
  boost::algorithm::detail::is_any_ofF<char> Pred; // [rsp+0h] [rbp-78h] BYREF
  std::locale Loc; // [rsp+20h] [rbp-58h] BYREF
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-40h]
  unsigned __int64 v16; // [rsp+40h] [rbp-38h]

  v16 = __readfsqword(0x28u);
  if ( (xmmword_2A4F080 & 1) != 0 )
  {
    if ( !*(&xmmword_2A4F080 + 1) )
      return 0;
LABEL_5:
    memset(&Pred, 0, sizeof(Pred));
    *(_QWORD *)eCompress = 124;
    v15 = 1;
    std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, &Loc);
    boost::algorithm::split<std::vector<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
      (std::vector<std::string> *)&Pred,
      url,
      eCompress,
      0);
    if ( v15 >= 0x11 && *(_QWORD *)eCompress )
      operator delete[](*(void **)eCompress);
    v2 = *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8];
    m_dynSet = Pred.m_Storage.m_dynSet;
    if ( Pred.m_Storage.m_dynSet == *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8] )
    {
      v7 = 0;
      if ( !Pred.m_Storage.m_dynSet )
        goto LABEL_23;
    }
    else
    {
      while ( 1 )
      {
        std::locale::locale(&Loc);
        v4 = boost::algorithm::ifind_first<std::string const,std::string>(url, (const std::string *)m_dynSet, &Loc);
        i = v4.m_Begin.__i;
        v6 = v4.m_End.__i;
        std::locale::~locale(&Loc);
        if ( i != v6 )
          break;
        m_dynSet += 24;
        if ( v2 == m_dynSet )
        {
          v7 = 0;
          goto LABEL_15;
        }
      }
      v7 = 1;
LABEL_15:
      m_dynSet = Pred.m_Storage.m_dynSet;
      if ( !Pred.m_Storage.m_dynSet )
      {
LABEL_23:
        result = 1;
        if ( v7 )
          return result;
        return 0;
      }
    }
    v8 = *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8];
    if ( *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8] == m_dynSet )
    {
      v10 = m_dynSet;
    }
    else
    {
      do
      {
        v9 = v8 - 24;
        if ( (*(v8 - 24) & 1) != 0 )
          operator delete(*((void **)v8 - 1));
        v8 = v9;
      }
      while ( m_dynSet != v9 );
      v10 = Pred.m_Storage.m_dynSet;
    }
    *(_QWORD *)&Pred.m_Storage.m_fixSet[8] = m_dynSet;
    operator delete(v10);
    goto LABEL_23;
  }
  if ( (unsigned __int64)xmmword_2A4F080 >> 1 )
    goto LABEL_5;
  return 0;
}


// Address: 0x182a910 | Name: _ZNK3RBX17HttpRbxApiService23makeClientUrlsWhiteListEv
RBX::HttpRbxApiService::UrlStringCollection *__fastcall RBX::HttpRbxApiService::makeClientUrlsWhiteList(
        RBX::HttpRbxApiService::UrlStringCollection *__return_ptr retstr,
        const RBX::HttpRbxApiService *this)
{
  std::__tree<std::string>::__node_base_pointer *v2; // rbx
  std::__tree<std::string>::__node_base_pointer *v3; // rbx
  std::__tree<std::string>::__node_base_pointer *v4; // rbx
  std::__tree<std::string>::__node_base_pointer *v5; // rbx
  std::__tree<std::string>::__node_base_pointer *v6; // rbx
  std::__tree<std::string>::__node_base_pointer *v7; // rbx
  std::__tree<std::string>::__node_base_pointer *v8; // rbx
  std::__tree<std::string>::__node_base_pointer *v9; // rbx
  std::__tree<std::string>::__node_base_pointer *v10; // rbx
  std::__tree_node_base<void *> *v11; // rax
  std::__tree<std::string>::__parent_pointer v12; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v13; // rcx
  std::__tree_node_base<void *> *v14; // rax
  std::__tree<std::string>::__parent_pointer v15; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v16; // rcx
  std::__tree_node_base<void *> *v17; // rax
  std::__tree<std::string>::__parent_pointer v18; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rcx
  std::__tree_node_base<void *> *v20; // rax
  std::__tree<std::string>::__parent_pointer v21; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v22; // rcx
  std::__tree_node_base<void *> *v23; // rax
  std::__tree<std::string>::__parent_pointer v24; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v25; // rcx
  std::__tree_node_base<void *> *v26; // rax
  std::__tree<std::string>::__parent_pointer v27; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v28; // rcx
  std::__tree_node_base<void *> *v29; // rax
  std::__tree<std::string>::__parent_pointer v30; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v31; // rcx
  std::__tree_node_base<void *> *v32; // rax
  std::__tree<std::string>::__parent_pointer v33; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v34; // rcx
  std::__tree<std::string>::__node_base_pointer *v35; // rbx
  std::__tree<std::string>::__node_base_pointer *v36; // rbx
  std::__tree<std::string>::__node_base_pointer *v37; // rbx
  std::__tree<std::string>::__node_base_pointer *v38; // rbx
  std::__tree<std::string>::__node_base_pointer *v39; // rbx
  std::__tree<std::string>::__node_base_pointer *v40; // rbx
  std::__tree_node_base<void *> *v41; // rax
  std::__tree<std::string>::__parent_pointer v42; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v43; // rcx
  std::__tree<std::string>::__node_base_pointer *v44; // rbx
  std::__tree<std::string>::__node_base_pointer *v45; // rbx
  std::__tree<std::string>::__node_base_pointer *v46; // rbx
  std::__tree<std::string>::__node_base_pointer *v47; // rbx
  std::__tree<std::string>::__node_base_pointer *v48; // rbx
  std::__tree<std::string>::__node_base_pointer *v49; // rbx
  std::__tree<std::string>::__node_base_pointer *v50; // rbx
  std::__tree_node_base<void *> *v51; // rax
  std::__tree<std::string>::__parent_pointer v52; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v53; // rcx
  std::__tree_node_base<void *> *v54; // rax
  std::__tree<std::string>::__parent_pointer v55; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v56; // rcx
  std::__tree_node_base<void *> *v57; // rax
  std::__tree<std::string>::__parent_pointer v58; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v59; // rcx
  std::__tree_node_base<void *> *v60; // rax
  std::__tree<std::string>::__parent_pointer v61; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v62; // rcx
  std::__tree<std::string>::__node_base_pointer *v63; // rbx
  std::__tree<std::string>::__node_base_pointer *v64; // rbx
  std::__tree<std::string>::__node_base_pointer *v65; // rbx
  std::__tree<std::string>::__node_base_pointer *v66; // rbx
  std::__tree<std::string>::__node_base_pointer *v67; // rbx
  std::__tree_node_base<void *> *v69; // rax
  std::__tree<std::string>::__parent_pointer v70; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  std::__tree_node_base<void *> *v72; // rax
  std::__tree<std::string>::__parent_pointer v73; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v74; // rcx
  std::__tree_node_base<void *> *v75; // rax
  std::__tree<std::string>::__parent_pointer v76; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v77; // rcx
  std::__tree_node_base<void *> *v78; // rax
  std::__tree<std::string>::__parent_pointer v79; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v80; // rcx
  std::__tree_node_base<void *> *v81; // rax
  std::__tree<std::string>::__parent_pointer v82; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v83; // rcx
  std::__tree_node_base<void *> *v84; // rax
  std::__tree<std::string>::__parent_pointer v85; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v86; // rcx
  std::__tree_node_base<void *> *v87; // rax
  std::__tree<std::string>::__parent_pointer v88; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v89; // rcx
  std::__tree_node_base<void *> *v90; // rax
  std::__tree<std::string>::__parent_pointer v91; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v92; // rcx
  std::__tree_node_base<void *> *v93; // rax
  std::__tree<std::string>::__parent_pointer v94; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v95; // rcx
  std::__tree_node_base<void *> *v96; // rax
  std::__tree<std::string>::__parent_pointer v97; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v98; // rcx
  std::__tree_node_base<void *> *v99; // rax
  std::__tree<std::string>::__parent_pointer v100; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v101; // rcx
  std::__tree_node_base<void *> *v102; // rax
  std::__tree<std::string>::__parent_pointer v103; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v104; // rcx
  std::__tree_node_base<void *> *v105; // rax
  std::__tree<std::string>::__parent_pointer v106; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v107; // rcx
  std::__tree_node_base<void *> *v108; // rax
  std::__tree<std::string>::__parent_pointer v109; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v110; // rcx
  __int128 v111; // [rsp+0h] [rbp-128h] BYREF
  void *v112; // [rsp+10h] [rbp-118h]
  __int128 v113; // [rsp+20h] [rbp-108h]
  void *v114; // [rsp+30h] [rbp-F8h]
  __int128 v115; // [rsp+40h] [rbp-E8h]
  void *v116; // [rsp+50h] [rbp-D8h]
  __int128 v117; // [rsp+60h] [rbp-C8h]
  void *v118; // [rsp+70h] [rbp-B8h]
  char v119; // [rsp+78h] [rbp-B0h]
  void *ptr; // [rsp+88h] [rbp-A0h]
  std::__tree<std::string>::__parent_pointer __parent; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v122[16]; // [rsp+98h] [rbp-90h] BYREF
  void *v123; // [rsp+A8h] [rbp-80h]
  char v124; // [rsp+B0h] [rbp-78h]
  void *v125; // [rsp+C0h] [rbp-68h]
  char v126; // [rsp+C8h] [rbp-60h]
  void *v127; // [rsp+D8h] [rbp-50h]
  char v128; // [rsp+E0h] [rbp-48h]
  void *v129; // [rsp+F0h] [rbp-38h]
  char v130; // [rsp+F8h] [rbp-30h]
  void *v131; // [rsp+108h] [rbp-20h]

  *(_OWORD *)&retstr->__tree_.__pair1_.__value_.__left_ = 0;
  retstr->__tree_.__begin_node_ = &retstr->__tree_.__pair1_.__value_;
  if ( !stru_2A4F0A0.value && !stru_2A3E798.value )
    goto LABEL_14;
  getRobloxCatalogHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v2 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v2 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_4;
  }
  else
  {
    v69 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v69[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v69[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v70 = __parent;
    *(_OWORD *)&v69->__left_ = 0;
    v69->__parent_ = v70;
    *v2 = v69;
    left = retstr->__tree_.__begin_node_->__left_;
    if ( left )
    {
      retstr->__tree_.__begin_node_ = left;
      v69 = *v2;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v69);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_4:
      if ( (v130 & 1) == 0 )
        goto LABEL_5;
      goto LABEL_512;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_5:
    if ( (v128 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_513;
  }
LABEL_512:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_6:
    if ( (v126 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_514;
  }
LABEL_513:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_7:
    if ( (v124 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_515;
  }
LABEL_514:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_8:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_516;
  }
LABEL_515:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v115 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_517;
  }
LABEL_516:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_10:
    if ( (v117 & 1) == 0 )
      goto LABEL_11;
LABEL_518:
    operator delete(v118);
    if ( (v113 & 1) == 0 )
    {
LABEL_12:
      if ( (v119 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_13;
    }
    goto LABEL_519;
  }
LABEL_517:
  operator delete(v116);
  if ( (v117 & 1) != 0 )
    goto LABEL_518;
LABEL_11:
  if ( (v113 & 1) == 0 )
    goto LABEL_12;
LABEL_519:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_13:
    operator delete(ptr);
LABEL_14:
  getRobloxDataHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v3 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v3 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_16;
  }
  else
  {
    v11 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v11[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v11[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v12 = __parent;
    *(_OWORD *)&v11->__left_ = 0;
    v11->__parent_ = v12;
    *v3 = v11;
    v13 = retstr->__tree_.__begin_node_->__left_;
    if ( v13 )
    {
      retstr->__tree_.__begin_node_ = v13;
      v11 = *v3;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v11);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_16:
      if ( (v130 & 1) == 0 )
        goto LABEL_17;
      goto LABEL_115;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_17:
    if ( (v128 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_116;
  }
LABEL_115:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_18:
    if ( (v126 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_117;
  }
LABEL_116:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_19:
    if ( (v124 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_118;
  }
LABEL_117:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_20:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_119;
  }
LABEL_118:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v115 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_120;
  }
LABEL_119:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_22:
    if ( (v117 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_121;
  }
LABEL_120:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_23:
    if ( (v113 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_122;
  }
LABEL_121:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_24:
    if ( (v119 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_122:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_25:
    operator delete(ptr);
LABEL_26:
  getRobloxApiHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v4 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v4 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_28;
  }
  else
  {
    v14 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v14[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v14[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v15 = __parent;
    *(_OWORD *)&v14->__left_ = 0;
    v14->__parent_ = v15;
    *v4 = v14;
    v16 = retstr->__tree_.__begin_node_->__left_;
    if ( v16 )
    {
      retstr->__tree_.__begin_node_ = v16;
      v14 = *v4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v14);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_28:
      if ( (v130 & 1) == 0 )
        goto LABEL_29;
      goto LABEL_128;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_29:
    if ( (v128 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_129;
  }
LABEL_128:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_30:
    if ( (v126 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_130;
  }
LABEL_129:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_31:
    if ( (v124 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_131;
  }
LABEL_130:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_32:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_33;
    goto LABEL_132;
  }
LABEL_131:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_33:
    if ( (v115 & 1) == 0 )
      goto LABEL_34;
    goto LABEL_133;
  }
LABEL_132:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_34:
    if ( (v117 & 1) == 0 )
      goto LABEL_35;
    goto LABEL_134;
  }
LABEL_133:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_35:
    if ( (v113 & 1) == 0 )
      goto LABEL_36;
    goto LABEL_135;
  }
LABEL_134:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_36:
    if ( (v119 & 1) == 0 )
      goto LABEL_38;
    goto LABEL_37;
  }
LABEL_135:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_37:
    operator delete(ptr);
LABEL_38:
  getRobloxChatV2Host();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v5 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v5 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_40;
  }
  else
  {
    v17 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v17[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v17[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v18 = __parent;
    *(_OWORD *)&v17->__left_ = 0;
    v17->__parent_ = v18;
    *v5 = v17;
    v19 = retstr->__tree_.__begin_node_->__left_;
    if ( v19 )
    {
      retstr->__tree_.__begin_node_ = v19;
      v17 = *v5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v17);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_40:
      if ( (v130 & 1) == 0 )
        goto LABEL_41;
      goto LABEL_141;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_41:
    if ( (v128 & 1) == 0 )
      goto LABEL_42;
    goto LABEL_142;
  }
LABEL_141:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_42:
    if ( (v126 & 1) == 0 )
      goto LABEL_43;
    goto LABEL_143;
  }
LABEL_142:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_43:
    if ( (v124 & 1) == 0 )
      goto LABEL_44;
    goto LABEL_144;
  }
LABEL_143:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_44:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_45;
    goto LABEL_145;
  }
LABEL_144:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_45:
    if ( (v115 & 1) == 0 )
      goto LABEL_46;
    goto LABEL_146;
  }
LABEL_145:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_46:
    if ( (v117 & 1) == 0 )
      goto LABEL_47;
    goto LABEL_147;
  }
LABEL_146:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_47:
    if ( (v113 & 1) == 0 )
      goto LABEL_48;
    goto LABEL_148;
  }
LABEL_147:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_48:
    if ( (v119 & 1) == 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
LABEL_148:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_49:
    operator delete(ptr);
LABEL_50:
  getRobloxGamesHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v6 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v6 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_52;
  }
  else
  {
    v20 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v20[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v20[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v21 = __parent;
    *(_OWORD *)&v20->__left_ = 0;
    v20->__parent_ = v21;
    *v6 = v20;
    v22 = retstr->__tree_.__begin_node_->__left_;
    if ( v22 )
    {
      retstr->__tree_.__begin_node_ = v22;
      v20 = *v6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v20);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_52:
      if ( (v130 & 1) == 0 )
        goto LABEL_53;
      goto LABEL_154;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_53:
    if ( (v128 & 1) == 0 )
      goto LABEL_54;
    goto LABEL_155;
  }
LABEL_154:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_54:
    if ( (v126 & 1) == 0 )
      goto LABEL_55;
    goto LABEL_156;
  }
LABEL_155:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_55:
    if ( (v124 & 1) == 0 )
      goto LABEL_56;
    goto LABEL_157;
  }
LABEL_156:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_56:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_57;
    goto LABEL_158;
  }
LABEL_157:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_57:
    if ( (v115 & 1) == 0 )
      goto LABEL_58;
    goto LABEL_159;
  }
LABEL_158:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_58:
    if ( (v117 & 1) == 0 )
      goto LABEL_59;
    goto LABEL_160;
  }
LABEL_159:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_59:
    if ( (v113 & 1) == 0 )
      goto LABEL_60;
    goto LABEL_161;
  }
LABEL_160:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_60:
    if ( (v119 & 1) == 0 )
      goto LABEL_62;
    goto LABEL_61;
  }
LABEL_161:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_61:
    operator delete(ptr);
LABEL_62:
  getRobloxPresenceHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v7 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v7 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_64;
  }
  else
  {
    v23 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v23[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v23[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v24 = __parent;
    *(_OWORD *)&v23->__left_ = 0;
    v23->__parent_ = v24;
    *v7 = v23;
    v25 = retstr->__tree_.__begin_node_->__left_;
    if ( v25 )
    {
      retstr->__tree_.__begin_node_ = v25;
      v23 = *v7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v23);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_64:
      if ( (v130 & 1) == 0 )
        goto LABEL_65;
      goto LABEL_167;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_65:
    if ( (v128 & 1) == 0 )
      goto LABEL_66;
    goto LABEL_168;
  }
LABEL_167:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_66:
    if ( (v126 & 1) == 0 )
      goto LABEL_67;
    goto LABEL_169;
  }
LABEL_168:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_67:
    if ( (v124 & 1) == 0 )
      goto LABEL_68;
    goto LABEL_170;
  }
LABEL_169:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_68:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_69;
    goto LABEL_171;
  }
LABEL_170:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_69:
    if ( (v115 & 1) == 0 )
      goto LABEL_70;
    goto LABEL_172;
  }
LABEL_171:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_70:
    if ( (v117 & 1) == 0 )
      goto LABEL_71;
    goto LABEL_173;
  }
LABEL_172:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_71:
    if ( (v113 & 1) == 0 )
      goto LABEL_72;
    goto LABEL_174;
  }
LABEL_173:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_72:
    if ( (v119 & 1) == 0 )
      goto LABEL_74;
    goto LABEL_73;
  }
LABEL_174:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_73:
    operator delete(ptr);
LABEL_74:
  getRobloxFriendsHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v8 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v8 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_76;
  }
  else
  {
    v26 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v26[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v26[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v27 = __parent;
    *(_OWORD *)&v26->__left_ = 0;
    v26->__parent_ = v27;
    *v8 = v26;
    v28 = retstr->__tree_.__begin_node_->__left_;
    if ( v28 )
    {
      retstr->__tree_.__begin_node_ = v28;
      v26 = *v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v26);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_76:
      if ( (v130 & 1) == 0 )
        goto LABEL_77;
      goto LABEL_180;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_77:
    if ( (v128 & 1) == 0 )
      goto LABEL_78;
    goto LABEL_181;
  }
LABEL_180:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_78:
    if ( (v126 & 1) == 0 )
      goto LABEL_79;
    goto LABEL_182;
  }
LABEL_181:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_79:
    if ( (v124 & 1) == 0 )
      goto LABEL_80;
    goto LABEL_183;
  }
LABEL_182:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_80:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_81;
    goto LABEL_184;
  }
LABEL_183:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_81:
    if ( (v115 & 1) == 0 )
      goto LABEL_82;
    goto LABEL_185;
  }
LABEL_184:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_82:
    if ( (v117 & 1) == 0 )
      goto LABEL_83;
    goto LABEL_186;
  }
LABEL_185:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_83:
    if ( (v113 & 1) == 0 )
      goto LABEL_84;
    goto LABEL_187;
  }
LABEL_186:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_84:
    if ( (v119 & 1) == 0 )
      goto LABEL_86;
    goto LABEL_85;
  }
LABEL_187:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_85:
    operator delete(ptr);
LABEL_86:
  getRobloxAvatarHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v9 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v9 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_88;
  }
  else
  {
    v29 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v29[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v29[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v30 = __parent;
    *(_OWORD *)&v29->__left_ = 0;
    v29->__parent_ = v30;
    *v9 = v29;
    v31 = retstr->__tree_.__begin_node_->__left_;
    if ( v31 )
    {
      retstr->__tree_.__begin_node_ = v31;
      v29 = *v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v29);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_88:
      if ( (v130 & 1) == 0 )
        goto LABEL_89;
      goto LABEL_193;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_89:
    if ( (v128 & 1) == 0 )
      goto LABEL_90;
    goto LABEL_194;
  }
LABEL_193:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_90:
    if ( (v126 & 1) == 0 )
      goto LABEL_91;
    goto LABEL_195;
  }
LABEL_194:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_91:
    if ( (v124 & 1) == 0 )
      goto LABEL_92;
    goto LABEL_196;
  }
LABEL_195:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_92:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_93;
    goto LABEL_197;
  }
LABEL_196:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_93:
    if ( (v115 & 1) == 0 )
      goto LABEL_94;
    goto LABEL_198;
  }
LABEL_197:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_94:
    if ( (v117 & 1) == 0 )
      goto LABEL_95;
    goto LABEL_199;
  }
LABEL_198:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_95:
    if ( (v113 & 1) == 0 )
      goto LABEL_96;
    goto LABEL_200;
  }
LABEL_199:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_96:
    if ( (v119 & 1) == 0 )
      goto LABEL_98;
    goto LABEL_97;
  }
LABEL_200:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_97:
    operator delete(ptr);
LABEL_98:
  getRobloxNotificationsHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v10 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v10 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_100;
  }
  else
  {
    v32 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v32[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v32[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v33 = __parent;
    *(_OWORD *)&v32->__left_ = 0;
    v32->__parent_ = v33;
    *v10 = v32;
    v34 = retstr->__tree_.__begin_node_->__left_;
    if ( v34 )
    {
      retstr->__tree_.__begin_node_ = v34;
      v32 = *v10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v32);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_100:
      if ( (v130 & 1) == 0 )
        goto LABEL_101;
      goto LABEL_206;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_101:
    if ( (v128 & 1) == 0 )
      goto LABEL_102;
    goto LABEL_207;
  }
LABEL_206:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_102:
    if ( (v126 & 1) == 0 )
      goto LABEL_103;
    goto LABEL_208;
  }
LABEL_207:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_103:
    if ( (v124 & 1) == 0 )
      goto LABEL_104;
    goto LABEL_209;
  }
LABEL_208:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_104:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_105;
    goto LABEL_210;
  }
LABEL_209:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_105:
    if ( (v115 & 1) == 0 )
      goto LABEL_106;
    goto LABEL_211;
  }
LABEL_210:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_106:
    if ( (v117 & 1) == 0 )
      goto LABEL_107;
    goto LABEL_212;
  }
LABEL_211:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_107:
    if ( (v113 & 1) == 0 )
      goto LABEL_108;
    goto LABEL_213;
  }
LABEL_212:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_108:
    if ( (v119 & 1) == 0 )
      goto LABEL_109;
LABEL_214:
    operator delete(ptr);
    if ( !stru_2A4F168.value )
      goto LABEL_227;
    goto LABEL_215;
  }
LABEL_213:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
    goto LABEL_214;
LABEL_109:
  if ( !stru_2A4F168.value )
    goto LABEL_227;
LABEL_215:
  getRobloxGameI18nHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v35 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v35 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_217;
  }
  else
  {
    v72 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v72[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v72[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v73 = __parent;
    *(_OWORD *)&v72->__left_ = 0;
    v72->__parent_ = v73;
    *v35 = v72;
    v74 = retstr->__tree_.__begin_node_->__left_;
    if ( v74 )
    {
      retstr->__tree_.__begin_node_ = v74;
      v72 = *v35;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v72);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_217:
      if ( (v130 & 1) == 0 )
        goto LABEL_218;
      goto LABEL_525;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_218:
    if ( (v128 & 1) == 0 )
      goto LABEL_219;
    goto LABEL_526;
  }
LABEL_525:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_219:
    if ( (v126 & 1) == 0 )
      goto LABEL_220;
    goto LABEL_527;
  }
LABEL_526:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_220:
    if ( (v124 & 1) == 0 )
      goto LABEL_221;
    goto LABEL_528;
  }
LABEL_527:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_221:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_222;
    goto LABEL_529;
  }
LABEL_528:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_222:
    if ( (v115 & 1) == 0 )
      goto LABEL_223;
    goto LABEL_530;
  }
LABEL_529:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_223:
    if ( (v117 & 1) == 0 )
      goto LABEL_224;
    goto LABEL_531;
  }
LABEL_530:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_224:
    if ( (v113 & 1) == 0 )
      goto LABEL_225;
    goto LABEL_532;
  }
LABEL_531:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_225:
    if ( (v119 & 1) == 0 )
      goto LABEL_227;
    goto LABEL_226;
  }
LABEL_532:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_226:
    operator delete(ptr);
LABEL_227:
  if ( !stru_2A4F180.value )
    goto LABEL_240;
  getRobloxLocaleHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v36 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v36 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_230;
  }
  else
  {
    v75 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v75[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v75[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v76 = __parent;
    *(_OWORD *)&v75->__left_ = 0;
    v75->__parent_ = v76;
    *v36 = v75;
    v77 = retstr->__tree_.__begin_node_->__left_;
    if ( v77 )
    {
      retstr->__tree_.__begin_node_ = v77;
      v75 = *v36;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v75);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_230:
      if ( (v130 & 1) == 0 )
        goto LABEL_231;
      goto LABEL_538;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_231:
    if ( (v128 & 1) == 0 )
      goto LABEL_232;
    goto LABEL_539;
  }
LABEL_538:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_232:
    if ( (v126 & 1) == 0 )
      goto LABEL_233;
    goto LABEL_540;
  }
LABEL_539:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_233:
    if ( (v124 & 1) == 0 )
      goto LABEL_234;
    goto LABEL_541;
  }
LABEL_540:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_234:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_235;
    goto LABEL_542;
  }
LABEL_541:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_235:
    if ( (v115 & 1) == 0 )
      goto LABEL_236;
    goto LABEL_543;
  }
LABEL_542:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_236:
    if ( (v117 & 1) == 0 )
      goto LABEL_237;
    goto LABEL_544;
  }
LABEL_543:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_237:
    if ( (v113 & 1) == 0 )
      goto LABEL_238;
    goto LABEL_545;
  }
LABEL_544:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_238:
    if ( (v119 & 1) == 0 )
      goto LABEL_240;
    goto LABEL_239;
  }
LABEL_545:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_239:
    operator delete(ptr);
LABEL_240:
  if ( !stru_2A4F150.value )
    goto LABEL_253;
  getRobloxContactsHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v37 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v37 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_243;
  }
  else
  {
    v78 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v78[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v78[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v79 = __parent;
    *(_OWORD *)&v78->__left_ = 0;
    v78->__parent_ = v79;
    *v37 = v78;
    v80 = retstr->__tree_.__begin_node_->__left_;
    if ( v80 )
    {
      retstr->__tree_.__begin_node_ = v80;
      v78 = *v37;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v78);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_243:
      if ( (v130 & 1) == 0 )
        goto LABEL_244;
      goto LABEL_551;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_244:
    if ( (v128 & 1) == 0 )
      goto LABEL_245;
    goto LABEL_552;
  }
LABEL_551:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_245:
    if ( (v126 & 1) == 0 )
      goto LABEL_246;
    goto LABEL_553;
  }
LABEL_552:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_246:
    if ( (v124 & 1) == 0 )
      goto LABEL_247;
    goto LABEL_554;
  }
LABEL_553:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_247:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_248;
    goto LABEL_555;
  }
LABEL_554:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_248:
    if ( (v115 & 1) == 0 )
      goto LABEL_249;
    goto LABEL_556;
  }
LABEL_555:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_249:
    if ( (v117 & 1) == 0 )
      goto LABEL_250;
    goto LABEL_557;
  }
LABEL_556:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_250:
    if ( (v113 & 1) == 0 )
      goto LABEL_251;
    goto LABEL_558;
  }
LABEL_557:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_251:
    if ( (v119 & 1) == 0 )
      goto LABEL_253;
    goto LABEL_252;
  }
LABEL_558:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_252:
    operator delete(ptr);
LABEL_253:
  if ( !stru_2A4F0B8.value )
    goto LABEL_278;
  getRobloxFollowingsHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v38 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v38 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_256;
  }
  else
  {
    v81 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v81[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v81[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v82 = __parent;
    *(_OWORD *)&v81->__left_ = 0;
    v81->__parent_ = v82;
    *v38 = v81;
    v83 = retstr->__tree_.__begin_node_->__left_;
    if ( v83 )
    {
      retstr->__tree_.__begin_node_ = v83;
      v81 = *v38;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v81);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_256:
      if ( (v130 & 1) == 0 )
        goto LABEL_257;
      goto LABEL_564;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_257:
    if ( (v128 & 1) == 0 )
      goto LABEL_258;
    goto LABEL_565;
  }
LABEL_564:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_258:
    if ( (v126 & 1) == 0 )
      goto LABEL_259;
    goto LABEL_566;
  }
LABEL_565:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_259:
    if ( (v124 & 1) == 0 )
      goto LABEL_260;
    goto LABEL_567;
  }
LABEL_566:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_260:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_261;
    goto LABEL_568;
  }
LABEL_567:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_261:
    if ( (v115 & 1) == 0 )
      goto LABEL_262;
    goto LABEL_569;
  }
LABEL_568:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_262:
    if ( (v117 & 1) == 0 )
      goto LABEL_263;
    goto LABEL_570;
  }
LABEL_569:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_263:
    if ( (v113 & 1) == 0 )
      goto LABEL_264;
    goto LABEL_571;
  }
LABEL_570:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_264:
    if ( (v119 & 1) == 0 )
      goto LABEL_266;
    goto LABEL_265;
  }
LABEL_571:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_265:
    operator delete(ptr);
LABEL_266:
  getRobloxBadgesHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v39 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v39 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_268;
  }
  else
  {
    v84 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v84[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v84[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v85 = __parent;
    *(_OWORD *)&v84->__left_ = 0;
    v84->__parent_ = v85;
    *v39 = v84;
    v86 = retstr->__tree_.__begin_node_->__left_;
    if ( v86 )
    {
      retstr->__tree_.__begin_node_ = v86;
      v84 = *v39;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v84);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_268:
      if ( (v130 & 1) == 0 )
        goto LABEL_269;
      goto LABEL_577;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_269:
    if ( (v128 & 1) == 0 )
      goto LABEL_270;
    goto LABEL_578;
  }
LABEL_577:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_270:
    if ( (v126 & 1) == 0 )
      goto LABEL_271;
    goto LABEL_579;
  }
LABEL_578:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_271:
    if ( (v124 & 1) == 0 )
      goto LABEL_272;
    goto LABEL_580;
  }
LABEL_579:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_272:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_273;
    goto LABEL_581;
  }
LABEL_580:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_273:
    if ( (v115 & 1) == 0 )
      goto LABEL_274;
    goto LABEL_582;
  }
LABEL_581:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_274:
    if ( (v117 & 1) == 0 )
      goto LABEL_275;
    goto LABEL_583;
  }
LABEL_582:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_275:
    if ( (v113 & 1) == 0 )
      goto LABEL_276;
    goto LABEL_584;
  }
LABEL_583:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_276:
    if ( (v119 & 1) == 0 )
      goto LABEL_278;
    goto LABEL_277;
  }
LABEL_584:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_277:
    operator delete(ptr);
LABEL_278:
  getRobloxPointsHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v40 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v40 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_280;
  }
  else
  {
    v41 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v41[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v41[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v42 = __parent;
    *(_OWORD *)&v41->__left_ = 0;
    v41->__parent_ = v42;
    *v40 = v41;
    v43 = retstr->__tree_.__begin_node_->__left_;
    if ( v43 )
    {
      retstr->__tree_.__begin_node_ = v43;
      v41 = *v40;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v41);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_280:
      if ( (v130 & 1) == 0 )
        goto LABEL_281;
      goto LABEL_295;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_281:
    if ( (v128 & 1) == 0 )
      goto LABEL_282;
    goto LABEL_296;
  }
LABEL_295:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_282:
    if ( (v126 & 1) == 0 )
      goto LABEL_283;
    goto LABEL_297;
  }
LABEL_296:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_283:
    if ( (v124 & 1) == 0 )
      goto LABEL_284;
    goto LABEL_298;
  }
LABEL_297:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_284:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_285;
    goto LABEL_299;
  }
LABEL_298:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_285:
    if ( (v115 & 1) == 0 )
      goto LABEL_286;
    goto LABEL_300;
  }
LABEL_299:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_286:
    if ( (v117 & 1) == 0 )
      goto LABEL_287;
    goto LABEL_301;
  }
LABEL_300:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_287:
    if ( (v113 & 1) == 0 )
      goto LABEL_288;
    goto LABEL_302;
  }
LABEL_301:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_288:
    if ( (v119 & 1) == 0 )
      goto LABEL_289;
LABEL_303:
    operator delete(ptr);
    if ( !stru_2A4F0D0.value )
      goto LABEL_316;
    goto LABEL_304;
  }
LABEL_302:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
    goto LABEL_303;
LABEL_289:
  if ( !stru_2A4F0D0.value )
    goto LABEL_316;
LABEL_304:
  getRobloxThumbnailsHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v44 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v44 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_306;
  }
  else
  {
    v87 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v87[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v87[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v88 = __parent;
    *(_OWORD *)&v87->__left_ = 0;
    v87->__parent_ = v88;
    *v44 = v87;
    v89 = retstr->__tree_.__begin_node_->__left_;
    if ( v89 )
    {
      retstr->__tree_.__begin_node_ = v89;
      v87 = *v44;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v87);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_306:
      if ( (v130 & 1) == 0 )
        goto LABEL_307;
      goto LABEL_590;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_307:
    if ( (v128 & 1) == 0 )
      goto LABEL_308;
    goto LABEL_591;
  }
LABEL_590:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_308:
    if ( (v126 & 1) == 0 )
      goto LABEL_309;
    goto LABEL_592;
  }
LABEL_591:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_309:
    if ( (v124 & 1) == 0 )
      goto LABEL_310;
    goto LABEL_593;
  }
LABEL_592:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_310:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_311;
    goto LABEL_594;
  }
LABEL_593:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_311:
    if ( (v115 & 1) == 0 )
      goto LABEL_312;
    goto LABEL_595;
  }
LABEL_594:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_312:
    if ( (v117 & 1) == 0 )
      goto LABEL_313;
    goto LABEL_596;
  }
LABEL_595:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_313:
    if ( (v113 & 1) == 0 )
      goto LABEL_314;
    goto LABEL_597;
  }
LABEL_596:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_314:
    if ( (v119 & 1) == 0 )
      goto LABEL_316;
    goto LABEL_315;
  }
LABEL_597:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_315:
    operator delete(ptr);
LABEL_316:
  if ( !stru_2A4F100.value )
    goto LABEL_329;
  getRobloxGameSearchUITreatmentsApiHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v45 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v45 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_319;
  }
  else
  {
    v90 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v90[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v90[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v91 = __parent;
    *(_OWORD *)&v90->__left_ = 0;
    v90->__parent_ = v91;
    *v45 = v90;
    v92 = retstr->__tree_.__begin_node_->__left_;
    if ( v92 )
    {
      retstr->__tree_.__begin_node_ = v92;
      v90 = *v45;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v90);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_319:
      if ( (v130 & 1) == 0 )
        goto LABEL_320;
      goto LABEL_603;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_320:
    if ( (v128 & 1) == 0 )
      goto LABEL_321;
    goto LABEL_604;
  }
LABEL_603:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_321:
    if ( (v126 & 1) == 0 )
      goto LABEL_322;
    goto LABEL_605;
  }
LABEL_604:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_322:
    if ( (v124 & 1) == 0 )
      goto LABEL_323;
    goto LABEL_606;
  }
LABEL_605:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_323:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_324;
    goto LABEL_607;
  }
LABEL_606:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_324:
    if ( (v115 & 1) == 0 )
      goto LABEL_325;
    goto LABEL_608;
  }
LABEL_607:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_325:
    if ( (v117 & 1) == 0 )
      goto LABEL_326;
    goto LABEL_609;
  }
LABEL_608:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_326:
    if ( (v113 & 1) == 0 )
      goto LABEL_327;
    goto LABEL_610;
  }
LABEL_609:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_327:
    if ( (v119 & 1) == 0 )
      goto LABEL_329;
    goto LABEL_328;
  }
LABEL_610:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_328:
    operator delete(ptr);
LABEL_329:
  if ( !stru_2A4F118.value )
    goto LABEL_342;
  getRobloxABTestingHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v46 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v46 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_332;
  }
  else
  {
    v93 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v93[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v93[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v94 = __parent;
    *(_OWORD *)&v93->__left_ = 0;
    v93->__parent_ = v94;
    *v46 = v93;
    v95 = retstr->__tree_.__begin_node_->__left_;
    if ( v95 )
    {
      retstr->__tree_.__begin_node_ = v95;
      v93 = *v46;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v93);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_332:
      if ( (v130 & 1) == 0 )
        goto LABEL_333;
      goto LABEL_616;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_333:
    if ( (v128 & 1) == 0 )
      goto LABEL_334;
    goto LABEL_617;
  }
LABEL_616:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_334:
    if ( (v126 & 1) == 0 )
      goto LABEL_335;
    goto LABEL_618;
  }
LABEL_617:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_335:
    if ( (v124 & 1) == 0 )
      goto LABEL_336;
    goto LABEL_619;
  }
LABEL_618:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_336:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_337;
    goto LABEL_620;
  }
LABEL_619:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_337:
    if ( (v115 & 1) == 0 )
      goto LABEL_338;
    goto LABEL_621;
  }
LABEL_620:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_338:
    if ( (v117 & 1) == 0 )
      goto LABEL_339;
    goto LABEL_622;
  }
LABEL_621:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_339:
    if ( (v113 & 1) == 0 )
      goto LABEL_340;
    goto LABEL_623;
  }
LABEL_622:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_340:
    if ( (v119 & 1) == 0 )
      goto LABEL_342;
    goto LABEL_341;
  }
LABEL_623:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_341:
    operator delete(ptr);
LABEL_342:
  getRobloxGroupsHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v47 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v47 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_344;
  }
  else
  {
    v51 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v51[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v51[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v52 = __parent;
    *(_OWORD *)&v51->__left_ = 0;
    v51->__parent_ = v52;
    *v47 = v51;
    v53 = retstr->__tree_.__begin_node_->__left_;
    if ( v53 )
    {
      retstr->__tree_.__begin_node_ = v53;
      v51 = *v47;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v51);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_344:
      if ( (v130 & 1) == 0 )
        goto LABEL_345;
      goto LABEL_395;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_345:
    if ( (v128 & 1) == 0 )
      goto LABEL_346;
    goto LABEL_396;
  }
LABEL_395:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_346:
    if ( (v126 & 1) == 0 )
      goto LABEL_347;
    goto LABEL_397;
  }
LABEL_396:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_347:
    if ( (v124 & 1) == 0 )
      goto LABEL_348;
    goto LABEL_398;
  }
LABEL_397:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_348:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_349;
    goto LABEL_399;
  }
LABEL_398:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_349:
    if ( (v115 & 1) == 0 )
      goto LABEL_350;
    goto LABEL_400;
  }
LABEL_399:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_350:
    if ( (v117 & 1) == 0 )
      goto LABEL_351;
    goto LABEL_401;
  }
LABEL_400:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_351:
    if ( (v113 & 1) == 0 )
      goto LABEL_352;
    goto LABEL_402;
  }
LABEL_401:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_352:
    if ( (v119 & 1) == 0 )
      goto LABEL_354;
    goto LABEL_353;
  }
LABEL_402:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_353:
    operator delete(ptr);
LABEL_354:
  getRobloxEconomyHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v48 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v48 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_356;
  }
  else
  {
    v54 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v54[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v54[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v55 = __parent;
    *(_OWORD *)&v54->__left_ = 0;
    v54->__parent_ = v55;
    *v48 = v54;
    v56 = retstr->__tree_.__begin_node_->__left_;
    if ( v56 )
    {
      retstr->__tree_.__begin_node_ = v56;
      v54 = *v48;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v54);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_356:
      if ( (v130 & 1) == 0 )
        goto LABEL_357;
      goto LABEL_408;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_357:
    if ( (v128 & 1) == 0 )
      goto LABEL_358;
    goto LABEL_409;
  }
LABEL_408:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_358:
    if ( (v126 & 1) == 0 )
      goto LABEL_359;
    goto LABEL_410;
  }
LABEL_409:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_359:
    if ( (v124 & 1) == 0 )
      goto LABEL_360;
    goto LABEL_411;
  }
LABEL_410:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_360:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_361;
    goto LABEL_412;
  }
LABEL_411:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_361:
    if ( (v115 & 1) == 0 )
      goto LABEL_362;
    goto LABEL_413;
  }
LABEL_412:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_362:
    if ( (v117 & 1) == 0 )
      goto LABEL_363;
    goto LABEL_414;
  }
LABEL_413:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_363:
    if ( (v113 & 1) == 0 )
      goto LABEL_364;
    goto LABEL_415;
  }
LABEL_414:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_364:
    if ( (v119 & 1) == 0 )
      goto LABEL_366;
    goto LABEL_365;
  }
LABEL_415:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_365:
    operator delete(ptr);
LABEL_366:
  getRobloxItemConfigurationHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v49 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v49 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_368;
  }
  else
  {
    v57 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v57[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v57[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v58 = __parent;
    *(_OWORD *)&v57->__left_ = 0;
    v57->__parent_ = v58;
    *v49 = v57;
    v59 = retstr->__tree_.__begin_node_->__left_;
    if ( v59 )
    {
      retstr->__tree_.__begin_node_ = v59;
      v57 = *v49;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v57);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_368:
      if ( (v130 & 1) == 0 )
        goto LABEL_369;
      goto LABEL_421;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_369:
    if ( (v128 & 1) == 0 )
      goto LABEL_370;
    goto LABEL_422;
  }
LABEL_421:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_370:
    if ( (v126 & 1) == 0 )
      goto LABEL_371;
    goto LABEL_423;
  }
LABEL_422:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_371:
    if ( (v124 & 1) == 0 )
      goto LABEL_372;
    goto LABEL_424;
  }
LABEL_423:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_372:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_373;
    goto LABEL_425;
  }
LABEL_424:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_373:
    if ( (v115 & 1) == 0 )
      goto LABEL_374;
    goto LABEL_426;
  }
LABEL_425:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_374:
    if ( (v117 & 1) == 0 )
      goto LABEL_375;
    goto LABEL_427;
  }
LABEL_426:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_375:
    if ( (v113 & 1) == 0 )
      goto LABEL_376;
    goto LABEL_428;
  }
LABEL_427:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_376:
    if ( (v119 & 1) == 0 )
      goto LABEL_378;
    goto LABEL_377;
  }
LABEL_428:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_377:
    operator delete(ptr);
LABEL_378:
  getRobloxPublishHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v50 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v50 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_380;
  }
  else
  {
    v60 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v60[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v60[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v61 = __parent;
    *(_OWORD *)&v60->__left_ = 0;
    v60->__parent_ = v61;
    *v50 = v60;
    v62 = retstr->__tree_.__begin_node_->__left_;
    if ( v62 )
    {
      retstr->__tree_.__begin_node_ = v62;
      v60 = *v50;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v60);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_380:
      if ( (v130 & 1) == 0 )
        goto LABEL_381;
      goto LABEL_434;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_381:
    if ( (v128 & 1) == 0 )
      goto LABEL_382;
    goto LABEL_435;
  }
LABEL_434:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_382:
    if ( (v126 & 1) == 0 )
      goto LABEL_383;
    goto LABEL_436;
  }
LABEL_435:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_383:
    if ( (v124 & 1) == 0 )
      goto LABEL_384;
    goto LABEL_437;
  }
LABEL_436:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_384:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_385;
    goto LABEL_438;
  }
LABEL_437:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_385:
    if ( (v115 & 1) == 0 )
      goto LABEL_386;
    goto LABEL_439;
  }
LABEL_438:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_386:
    if ( (v117 & 1) == 0 )
      goto LABEL_387;
    goto LABEL_440;
  }
LABEL_439:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_387:
    if ( (v113 & 1) == 0 )
      goto LABEL_388;
    goto LABEL_441;
  }
LABEL_440:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_388:
    if ( (v119 & 1) == 0 )
      goto LABEL_389;
LABEL_442:
    operator delete(ptr);
    if ( !stru_2A4F138.value )
      goto LABEL_455;
    goto LABEL_443;
  }
LABEL_441:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
    goto LABEL_442;
LABEL_389:
  if ( !stru_2A4F138.value )
    goto LABEL_455;
LABEL_443:
  getRobloxDiscussionsHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v63 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v63 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_445;
  }
  else
  {
    v96 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v96[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v96[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v97 = __parent;
    *(_OWORD *)&v96->__left_ = 0;
    v96->__parent_ = v97;
    *v63 = v96;
    v98 = retstr->__tree_.__begin_node_->__left_;
    if ( v98 )
    {
      retstr->__tree_.__begin_node_ = v98;
      v96 = *v63;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v96);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_445:
      if ( (v130 & 1) == 0 )
        goto LABEL_446;
      goto LABEL_629;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_446:
    if ( (v128 & 1) == 0 )
      goto LABEL_447;
    goto LABEL_630;
  }
LABEL_629:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_447:
    if ( (v126 & 1) == 0 )
      goto LABEL_448;
    goto LABEL_631;
  }
LABEL_630:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_448:
    if ( (v124 & 1) == 0 )
      goto LABEL_449;
    goto LABEL_632;
  }
LABEL_631:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_449:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_450;
    goto LABEL_633;
  }
LABEL_632:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_450:
    if ( (v115 & 1) == 0 )
      goto LABEL_451;
    goto LABEL_634;
  }
LABEL_633:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_451:
    if ( (v117 & 1) == 0 )
      goto LABEL_452;
    goto LABEL_635;
  }
LABEL_634:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_452:
    if ( (v113 & 1) == 0 )
      goto LABEL_453;
    goto LABEL_636;
  }
LABEL_635:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_453:
    if ( (v119 & 1) == 0 )
      goto LABEL_455;
    goto LABEL_454;
  }
LABEL_636:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_454:
    operator delete(ptr);
LABEL_455:
  if ( !stru_2A3E1B0.value )
    goto LABEL_468;
  getRobloxApisHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v64 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v64 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_458;
  }
  else
  {
    v99 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v99[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v99[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v100 = __parent;
    *(_OWORD *)&v99->__left_ = 0;
    v99->__parent_ = v100;
    *v64 = v99;
    v101 = retstr->__tree_.__begin_node_->__left_;
    if ( v101 )
    {
      retstr->__tree_.__begin_node_ = v101;
      v99 = *v64;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v99);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_458:
      if ( (v130 & 1) == 0 )
        goto LABEL_459;
      goto LABEL_642;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_459:
    if ( (v128 & 1) == 0 )
      goto LABEL_460;
    goto LABEL_643;
  }
LABEL_642:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_460:
    if ( (v126 & 1) == 0 )
      goto LABEL_461;
    goto LABEL_644;
  }
LABEL_643:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_461:
    if ( (v124 & 1) == 0 )
      goto LABEL_462;
    goto LABEL_645;
  }
LABEL_644:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_462:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_463;
    goto LABEL_646;
  }
LABEL_645:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_463:
    if ( (v115 & 1) == 0 )
      goto LABEL_464;
    goto LABEL_647;
  }
LABEL_646:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_464:
    if ( (v117 & 1) == 0 )
      goto LABEL_465;
    goto LABEL_648;
  }
LABEL_647:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_465:
    if ( (v113 & 1) == 0 )
      goto LABEL_466;
    goto LABEL_649;
  }
LABEL_648:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_466:
    if ( (v119 & 1) == 0 )
      goto LABEL_468;
    goto LABEL_467;
  }
LABEL_649:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_467:
    operator delete(ptr);
LABEL_468:
  if ( !stru_2A3DC40.value )
    goto LABEL_481;
  getRobloxPremiumFeaturesHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v65 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v65 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_471;
  }
  else
  {
    v102 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v102[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v102[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v103 = __parent;
    *(_OWORD *)&v102->__left_ = 0;
    v102->__parent_ = v103;
    *v65 = v102;
    v104 = retstr->__tree_.__begin_node_->__left_;
    if ( v104 )
    {
      retstr->__tree_.__begin_node_ = v104;
      v102 = *v65;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v102);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_471:
      if ( (v130 & 1) == 0 )
        goto LABEL_472;
      goto LABEL_655;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_472:
    if ( (v128 & 1) == 0 )
      goto LABEL_473;
    goto LABEL_656;
  }
LABEL_655:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_473:
    if ( (v126 & 1) == 0 )
      goto LABEL_474;
    goto LABEL_657;
  }
LABEL_656:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_474:
    if ( (v124 & 1) == 0 )
      goto LABEL_475;
    goto LABEL_658;
  }
LABEL_657:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_475:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_476;
    goto LABEL_659;
  }
LABEL_658:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_476:
    if ( (v115 & 1) == 0 )
      goto LABEL_477;
    goto LABEL_660;
  }
LABEL_659:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_477:
    if ( (v117 & 1) == 0 )
      goto LABEL_478;
    goto LABEL_661;
  }
LABEL_660:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_478:
    if ( (v113 & 1) == 0 )
      goto LABEL_479;
    goto LABEL_662;
  }
LABEL_661:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_479:
    if ( (v119 & 1) == 0 )
      goto LABEL_481;
    goto LABEL_480;
  }
LABEL_662:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_480:
    operator delete(ptr);
LABEL_481:
  if ( !stru_2A4F0E8.value )
    goto LABEL_494;
  getRobloxInventoryHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v66 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v66 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_484;
  }
  else
  {
    v105 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v105[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v105[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v106 = __parent;
    *(_OWORD *)&v105->__left_ = 0;
    v105->__parent_ = v106;
    *v66 = v105;
    v107 = retstr->__tree_.__begin_node_->__left_;
    if ( v107 )
    {
      retstr->__tree_.__begin_node_ = v107;
      v105 = *v66;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v105);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_484:
      if ( (v130 & 1) == 0 )
        goto LABEL_485;
      goto LABEL_668;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_485:
    if ( (v128 & 1) == 0 )
      goto LABEL_486;
    goto LABEL_669;
  }
LABEL_668:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_486:
    if ( (v126 & 1) == 0 )
      goto LABEL_487;
    goto LABEL_670;
  }
LABEL_669:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_487:
    if ( (v124 & 1) == 0 )
      goto LABEL_488;
    goto LABEL_671;
  }
LABEL_670:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_488:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_489;
    goto LABEL_672;
  }
LABEL_671:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_489:
    if ( (v115 & 1) == 0 )
      goto LABEL_490;
    goto LABEL_673;
  }
LABEL_672:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_490:
    if ( (v117 & 1) == 0 )
      goto LABEL_491;
    goto LABEL_674;
  }
LABEL_673:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_491:
    if ( (v113 & 1) == 0 )
      goto LABEL_492;
    goto LABEL_675;
  }
LABEL_674:
  operator delete(v118);
  if ( (v113 & 1) == 0 )
  {
LABEL_492:
    if ( (v119 & 1) == 0 )
      goto LABEL_494;
    goto LABEL_493;
  }
LABEL_675:
  operator delete(v114);
  if ( (v119 & 1) != 0 )
LABEL_493:
    operator delete(ptr);
LABEL_494:
  if ( !stru_2A4F198.value )
    return retstr;
  getRobloxGameI18nHost();
  v113 = 0;
  v114 = 0;
  LOWORD(v113) = 12034;
  BYTE2(v113) = 0;
  v117 = 0;
  v118 = 0;
  v115 = 0;
  v116 = 0;
  RBX::Url::fromComponents((RBX::Url *)v122);
  RBX::Url::asString((RBX::Url *)&v111);
  v67 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v111);
  if ( *v67 )
  {
    if ( (v111 & 1) == 0 )
      goto LABEL_497;
  }
  else
  {
    v108 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v108[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v112;
    *(_OWORD *)&v108[1].__left_ = v111;
    v111 = 0;
    v112 = 0;
    v109 = __parent;
    *(_OWORD *)&v108->__left_ = 0;
    v108->__parent_ = v109;
    *v67 = v108;
    v110 = retstr->__tree_.__begin_node_->__left_;
    if ( v110 )
    {
      retstr->__tree_.__begin_node_ = v110;
      v108 = *v67;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v108);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v111 & 1) == 0 )
    {
LABEL_497:
      if ( (v130 & 1) == 0 )
        goto LABEL_498;
      goto LABEL_681;
    }
  }
  operator delete(v112);
  if ( (v130 & 1) == 0 )
  {
LABEL_498:
    if ( (v128 & 1) == 0 )
      goto LABEL_499;
    goto LABEL_682;
  }
LABEL_681:
  operator delete(v131);
  if ( (v128 & 1) == 0 )
  {
LABEL_499:
    if ( (v126 & 1) == 0 )
      goto LABEL_500;
    goto LABEL_683;
  }
LABEL_682:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_500:
    if ( (v124 & 1) == 0 )
      goto LABEL_501;
    goto LABEL_684;
  }
LABEL_683:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_501:
    if ( (v122[0] & 1) == 0 )
      goto LABEL_502;
    goto LABEL_685;
  }
LABEL_684:
  operator delete(v125);
  if ( (v122[0] & 1) == 0 )
  {
LABEL_502:
    if ( (v115 & 1) == 0 )
      goto LABEL_503;
    goto LABEL_686;
  }
LABEL_685:
  operator delete(v123);
  if ( (v115 & 1) == 0 )
  {
LABEL_503:
    if ( (v117 & 1) == 0 )
      goto LABEL_504;
    goto LABEL_687;
  }
LABEL_686:
  operator delete(v116);
  if ( (v117 & 1) == 0 )
  {
LABEL_504:
    if ( (v113 & 1) == 0 )
      goto LABEL_505;
LABEL_688:
    operator delete(v114);
    if ( (v119 & 1) == 0 )
      return retstr;
    goto LABEL_506;
  }
LABEL_687:
  operator delete(v118);
  if ( (v113 & 1) != 0 )
    goto LABEL_688;
LABEL_505:
  if ( (v119 & 1) != 0 )
LABEL_506:
    operator delete(ptr);
  return retstr;
}


// Address: 0x182ef00 | Name: _ZNK3RBX17HttpRbxApiService23makeServerUrlsWhiteListEv
RBX::HttpRbxApiService::UrlStringCollection *__fastcall RBX::HttpRbxApiService::makeServerUrlsWhiteList(
        RBX::HttpRbxApiService::UrlStringCollection *__return_ptr retstr,
        const RBX::HttpRbxApiService *this)
{
  std::__tree<std::string>::__node_base_pointer *v2; // rbx
  std::__tree<std::string>::__node_base_pointer *v3; // rbx
  std::__tree<std::string>::__node_base_pointer *v4; // rbx
  std::__tree<std::string>::__node_base_pointer *v5; // rbx
  std::__tree<std::string>::__node_base_pointer *v6; // rbx
  std::__tree<std::string>::__node_base_pointer *v7; // rbx
  std::__tree<std::string>::__node_base_pointer *v8; // rbx
  std::__tree<std::string>::__node_base_pointer *v9; // rbx
  std::__tree<std::string>::__node_base_pointer *v10; // rbx
  std::__tree<std::string>::__node_base_pointer *v11; // rbx
  std::__tree_node_base<void *> *v13; // rax
  std::__tree<std::string>::__parent_pointer v14; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  std::__tree_node_base<void *> *v16; // rax
  std::__tree<std::string>::__parent_pointer v17; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rcx
  std::__tree_node_base<void *> *v19; // rax
  std::__tree<std::string>::__parent_pointer v20; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v21; // rcx
  std::__tree_node_base<void *> *v22; // rax
  std::__tree<std::string>::__parent_pointer v23; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v24; // rcx
  std::__tree_node_base<void *> *v25; // rax
  std::__tree<std::string>::__parent_pointer v26; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v27; // rcx
  std::__tree_node_base<void *> *v28; // rax
  std::__tree<std::string>::__parent_pointer v29; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v30; // rcx
  std::__tree_node_base<void *> *v31; // rax
  std::__tree<std::string>::__parent_pointer v32; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v33; // rcx
  std::__tree_node_base<void *> *v34; // rax
  std::__tree<std::string>::__parent_pointer v35; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v36; // rcx
  std::__tree_node_base<void *> *v37; // rax
  std::__tree<std::string>::__parent_pointer v38; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v39; // rcx
  std::__tree_node_base<void *> *v40; // rax
  std::__tree<std::string>::__parent_pointer v41; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v42; // rcx
  __int128 v43; // [rsp+0h] [rbp-138h] BYREF
  void *v44; // [rsp+10h] [rbp-128h]
  __int128 v45; // [rsp+20h] [rbp-118h]
  void *v46; // [rsp+30h] [rbp-108h]
  __int128 v47; // [rsp+40h] [rbp-F8h]
  void *v48; // [rsp+50h] [rbp-E8h]
  __int128 v49; // [rsp+60h] [rbp-D8h]
  void *v50; // [rsp+70h] [rbp-C8h]
  char v51; // [rsp+80h] [rbp-B8h]
  void *ptr; // [rsp+90h] [rbp-A8h]
  std::__tree<std::string>::__parent_pointer __parent; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v54[16]; // [rsp+A0h] [rbp-98h] BYREF
  void *v55; // [rsp+B0h] [rbp-88h]
  char v56; // [rsp+B8h] [rbp-80h]
  void *v57; // [rsp+C8h] [rbp-70h]
  char v58; // [rsp+D0h] [rbp-68h]
  void *v59; // [rsp+E0h] [rbp-58h]
  char v60; // [rsp+E8h] [rbp-50h]
  void *v61; // [rsp+F8h] [rbp-40h]
  char v62; // [rsp+100h] [rbp-38h]
  void *v63; // [rsp+110h] [rbp-28h]

  *(_OWORD *)&retstr->__tree_.__pair1_.__value_.__left_ = 0;
  retstr->__tree_.__begin_node_ = &retstr->__tree_.__pair1_.__value_;
  getRobloxApiHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v2 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v2 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_3;
  }
  else
  {
    v13 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v13[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v13[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v14 = __parent;
    *(_OWORD *)&v13->__left_ = 0;
    v13->__parent_ = v14;
    *v2 = v13;
    left = retstr->__tree_.__begin_node_->__left_;
    if ( left )
    {
      retstr->__tree_.__begin_node_ = left;
      v13 = *v2;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v13);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_3:
      if ( (v62 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_128;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_4:
    if ( (v60 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_129;
  }
LABEL_128:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_5:
    if ( (v58 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_130;
  }
LABEL_129:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_6:
    if ( (v56 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_131;
  }
LABEL_130:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_7:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_132;
  }
LABEL_131:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_8:
    if ( (v47 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_133;
  }
LABEL_132:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_9:
    if ( (v49 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_134;
  }
LABEL_133:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_10:
    if ( (v45 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_135;
  }
LABEL_134:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_11:
    if ( (v51 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
LABEL_135:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_12:
    operator delete(ptr);
LABEL_13:
  getRobloxAvatarHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v3 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v3 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_15;
  }
  else
  {
    v16 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v16[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v16[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v17 = __parent;
    *(_OWORD *)&v16->__left_ = 0;
    v16->__parent_ = v17;
    *v3 = v16;
    v18 = retstr->__tree_.__begin_node_->__left_;
    if ( v18 )
    {
      retstr->__tree_.__begin_node_ = v18;
      v16 = *v3;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v16);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_15:
      if ( (v62 & 1) == 0 )
        goto LABEL_16;
      goto LABEL_141;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_16:
    if ( (v60 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_142;
  }
LABEL_141:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_17:
    if ( (v58 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_143;
  }
LABEL_142:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_18:
    if ( (v56 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_144;
  }
LABEL_143:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_19:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_145;
  }
LABEL_144:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v47 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_146;
  }
LABEL_145:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_21:
    if ( (v49 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_147;
  }
LABEL_146:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_22:
    if ( (v45 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_148;
  }
LABEL_147:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_23:
    if ( (v51 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
LABEL_148:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_24:
    operator delete(ptr);
LABEL_25:
  getRobloxFriendsHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v4 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v4 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_27;
  }
  else
  {
    v19 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v19[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v19[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v20 = __parent;
    *(_OWORD *)&v19->__left_ = 0;
    v19->__parent_ = v20;
    *v4 = v19;
    v21 = retstr->__tree_.__begin_node_->__left_;
    if ( v21 )
    {
      retstr->__tree_.__begin_node_ = v21;
      v19 = *v4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v19);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_27:
      if ( (v62 & 1) == 0 )
        goto LABEL_28;
      goto LABEL_154;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_28:
    if ( (v60 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_155;
  }
LABEL_154:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_29:
    if ( (v58 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_156;
  }
LABEL_155:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_30:
    if ( (v56 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_157;
  }
LABEL_156:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_31:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_32;
    goto LABEL_158;
  }
LABEL_157:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_32:
    if ( (v47 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_159;
  }
LABEL_158:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_33:
    if ( (v49 & 1) == 0 )
      goto LABEL_34;
    goto LABEL_160;
  }
LABEL_159:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_34:
    if ( (v45 & 1) == 0 )
      goto LABEL_35;
    goto LABEL_161;
  }
LABEL_160:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_35:
    if ( (v51 & 1) == 0 )
      goto LABEL_37;
    goto LABEL_36;
  }
LABEL_161:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_36:
    operator delete(ptr);
LABEL_37:
  getRobloxGameI18nHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v5 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v5 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_39;
  }
  else
  {
    v22 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v22[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v22[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v23 = __parent;
    *(_OWORD *)&v22->__left_ = 0;
    v22->__parent_ = v23;
    *v5 = v22;
    v24 = retstr->__tree_.__begin_node_->__left_;
    if ( v24 )
    {
      retstr->__tree_.__begin_node_ = v24;
      v22 = *v5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v22);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_39:
      if ( (v62 & 1) == 0 )
        goto LABEL_40;
      goto LABEL_167;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_40:
    if ( (v60 & 1) == 0 )
      goto LABEL_41;
    goto LABEL_168;
  }
LABEL_167:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_41:
    if ( (v58 & 1) == 0 )
      goto LABEL_42;
    goto LABEL_169;
  }
LABEL_168:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_42:
    if ( (v56 & 1) == 0 )
      goto LABEL_43;
    goto LABEL_170;
  }
LABEL_169:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_43:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_44;
    goto LABEL_171;
  }
LABEL_170:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_44:
    if ( (v47 & 1) == 0 )
      goto LABEL_45;
    goto LABEL_172;
  }
LABEL_171:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_45:
    if ( (v49 & 1) == 0 )
      goto LABEL_46;
    goto LABEL_173;
  }
LABEL_172:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_46:
    if ( (v45 & 1) == 0 )
      goto LABEL_47;
    goto LABEL_174;
  }
LABEL_173:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_47:
    if ( (v51 & 1) == 0 )
      goto LABEL_49;
    goto LABEL_48;
  }
LABEL_174:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_48:
    operator delete(ptr);
LABEL_49:
  getRobloxTranslationRolesHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v6 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v6 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_51;
  }
  else
  {
    v25 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v25[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v25[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v26 = __parent;
    *(_OWORD *)&v25->__left_ = 0;
    v25->__parent_ = v26;
    *v6 = v25;
    v27 = retstr->__tree_.__begin_node_->__left_;
    if ( v27 )
    {
      retstr->__tree_.__begin_node_ = v27;
      v25 = *v6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v25);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_51:
      if ( (v62 & 1) == 0 )
        goto LABEL_52;
      goto LABEL_180;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_52:
    if ( (v60 & 1) == 0 )
      goto LABEL_53;
    goto LABEL_181;
  }
LABEL_180:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_53:
    if ( (v58 & 1) == 0 )
      goto LABEL_54;
    goto LABEL_182;
  }
LABEL_181:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_54:
    if ( (v56 & 1) == 0 )
      goto LABEL_55;
    goto LABEL_183;
  }
LABEL_182:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_55:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_56;
    goto LABEL_184;
  }
LABEL_183:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_56:
    if ( (v47 & 1) == 0 )
      goto LABEL_57;
    goto LABEL_185;
  }
LABEL_184:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_57:
    if ( (v49 & 1) == 0 )
      goto LABEL_58;
    goto LABEL_186;
  }
LABEL_185:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_58:
    if ( (v45 & 1) == 0 )
      goto LABEL_59;
    goto LABEL_187;
  }
LABEL_186:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_59:
    if ( (v51 & 1) == 0 )
      goto LABEL_61;
    goto LABEL_60;
  }
LABEL_187:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_60:
    operator delete(ptr);
LABEL_61:
  getRobloxPointsHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v7 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v7 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_63;
  }
  else
  {
    v28 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v28[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v28[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v29 = __parent;
    *(_OWORD *)&v28->__left_ = 0;
    v28->__parent_ = v29;
    *v7 = v28;
    v30 = retstr->__tree_.__begin_node_->__left_;
    if ( v30 )
    {
      retstr->__tree_.__begin_node_ = v30;
      v28 = *v7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v28);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_63:
      if ( (v62 & 1) == 0 )
        goto LABEL_64;
      goto LABEL_193;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_64:
    if ( (v60 & 1) == 0 )
      goto LABEL_65;
    goto LABEL_194;
  }
LABEL_193:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_65:
    if ( (v58 & 1) == 0 )
      goto LABEL_66;
    goto LABEL_195;
  }
LABEL_194:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_66:
    if ( (v56 & 1) == 0 )
      goto LABEL_67;
    goto LABEL_196;
  }
LABEL_195:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_67:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_68;
    goto LABEL_197;
  }
LABEL_196:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_68:
    if ( (v47 & 1) == 0 )
      goto LABEL_69;
    goto LABEL_198;
  }
LABEL_197:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_69:
    if ( (v49 & 1) == 0 )
      goto LABEL_70;
    goto LABEL_199;
  }
LABEL_198:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_70:
    if ( (v45 & 1) == 0 )
      goto LABEL_71;
    goto LABEL_200;
  }
LABEL_199:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_71:
    if ( (v51 & 1) == 0 )
      goto LABEL_73;
    goto LABEL_72;
  }
LABEL_200:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_72:
    operator delete(ptr);
LABEL_73:
  getRobloxGroupsHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v8 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v8 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_75;
  }
  else
  {
    v31 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v31[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v31[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v32 = __parent;
    *(_OWORD *)&v31->__left_ = 0;
    v31->__parent_ = v32;
    *v8 = v31;
    v33 = retstr->__tree_.__begin_node_->__left_;
    if ( v33 )
    {
      retstr->__tree_.__begin_node_ = v33;
      v31 = *v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v31);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_75:
      if ( (v62 & 1) == 0 )
        goto LABEL_76;
      goto LABEL_206;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_76:
    if ( (v60 & 1) == 0 )
      goto LABEL_77;
    goto LABEL_207;
  }
LABEL_206:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_77:
    if ( (v58 & 1) == 0 )
      goto LABEL_78;
    goto LABEL_208;
  }
LABEL_207:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_78:
    if ( (v56 & 1) == 0 )
      goto LABEL_79;
    goto LABEL_209;
  }
LABEL_208:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_79:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_80;
    goto LABEL_210;
  }
LABEL_209:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_80:
    if ( (v47 & 1) == 0 )
      goto LABEL_81;
    goto LABEL_211;
  }
LABEL_210:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_81:
    if ( (v49 & 1) == 0 )
      goto LABEL_82;
    goto LABEL_212;
  }
LABEL_211:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_82:
    if ( (v45 & 1) == 0 )
      goto LABEL_83;
    goto LABEL_213;
  }
LABEL_212:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_83:
    if ( (v51 & 1) == 0 )
      goto LABEL_85;
    goto LABEL_84;
  }
LABEL_213:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_84:
    operator delete(ptr);
LABEL_85:
  getRobloxEconomyHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v9 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v9 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_87;
  }
  else
  {
    v34 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v34[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v34[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v35 = __parent;
    *(_OWORD *)&v34->__left_ = 0;
    v34->__parent_ = v35;
    *v9 = v34;
    v36 = retstr->__tree_.__begin_node_->__left_;
    if ( v36 )
    {
      retstr->__tree_.__begin_node_ = v36;
      v34 = *v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v34);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_87:
      if ( (v62 & 1) == 0 )
        goto LABEL_88;
      goto LABEL_219;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_88:
    if ( (v60 & 1) == 0 )
      goto LABEL_89;
    goto LABEL_220;
  }
LABEL_219:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_89:
    if ( (v58 & 1) == 0 )
      goto LABEL_90;
    goto LABEL_221;
  }
LABEL_220:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_90:
    if ( (v56 & 1) == 0 )
      goto LABEL_91;
    goto LABEL_222;
  }
LABEL_221:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_91:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_92;
    goto LABEL_223;
  }
LABEL_222:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_92:
    if ( (v47 & 1) == 0 )
      goto LABEL_93;
    goto LABEL_224;
  }
LABEL_223:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_93:
    if ( (v49 & 1) == 0 )
      goto LABEL_94;
    goto LABEL_225;
  }
LABEL_224:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_94:
    if ( (v45 & 1) == 0 )
      goto LABEL_95;
    goto LABEL_226;
  }
LABEL_225:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_95:
    if ( (v51 & 1) == 0 )
      goto LABEL_97;
    goto LABEL_96;
  }
LABEL_226:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_96:
    operator delete(ptr);
LABEL_97:
  if ( !stru_2A3E1B0.value )
    goto LABEL_110;
  getRobloxApisHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v10 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v10 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_100;
  }
  else
  {
    v37 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v37[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v37[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v38 = __parent;
    *(_OWORD *)&v37->__left_ = 0;
    v37->__parent_ = v38;
    *v10 = v37;
    v39 = retstr->__tree_.__begin_node_->__left_;
    if ( v39 )
    {
      retstr->__tree_.__begin_node_ = v39;
      v37 = *v10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v37);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_100:
      if ( (v62 & 1) == 0 )
        goto LABEL_101;
      goto LABEL_232;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_101:
    if ( (v60 & 1) == 0 )
      goto LABEL_102;
    goto LABEL_233;
  }
LABEL_232:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_102:
    if ( (v58 & 1) == 0 )
      goto LABEL_103;
    goto LABEL_234;
  }
LABEL_233:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_103:
    if ( (v56 & 1) == 0 )
      goto LABEL_104;
    goto LABEL_235;
  }
LABEL_234:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_104:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_105;
    goto LABEL_236;
  }
LABEL_235:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_105:
    if ( (v47 & 1) == 0 )
      goto LABEL_106;
    goto LABEL_237;
  }
LABEL_236:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_106:
    if ( (v49 & 1) == 0 )
      goto LABEL_107;
    goto LABEL_238;
  }
LABEL_237:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_107:
    if ( (v45 & 1) == 0 )
      goto LABEL_108;
    goto LABEL_239;
  }
LABEL_238:
  operator delete(v50);
  if ( (v45 & 1) == 0 )
  {
LABEL_108:
    if ( (v51 & 1) == 0 )
      goto LABEL_110;
    goto LABEL_109;
  }
LABEL_239:
  operator delete(v46);
  if ( (v51 & 1) != 0 )
LABEL_109:
    operator delete(ptr);
LABEL_110:
  if ( !stru_2A4F0E8.value )
    return retstr;
  getRobloxInventoryHost();
  v45 = 0;
  v46 = 0;
  LOWORD(v45) = 12034;
  BYTE2(v45) = 0;
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  RBX::Url::fromComponents((RBX::Url *)v54);
  RBX::Url::asString((RBX::Url *)&v43);
  v11 = std::__tree<std::string>::__find_equal<std::string>(&retstr->__tree_, &__parent, (const std::string *)&v43);
  if ( *v11 )
  {
    if ( (v43 & 1) == 0 )
      goto LABEL_113;
  }
  else
  {
    v40 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v40[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v44;
    *(_OWORD *)&v40[1].__left_ = v43;
    v43 = 0;
    v44 = 0;
    v41 = __parent;
    *(_OWORD *)&v40->__left_ = 0;
    v40->__parent_ = v41;
    *v11 = v40;
    v42 = retstr->__tree_.__begin_node_->__left_;
    if ( v42 )
    {
      retstr->__tree_.__begin_node_ = v42;
      v40 = *v11;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(retstr->__tree_.__pair1_.__value_.__left_, v40);
    ++retstr->__tree_.__pair3_.__value_;
    if ( (v43 & 1) == 0 )
    {
LABEL_113:
      if ( (v62 & 1) == 0 )
        goto LABEL_114;
      goto LABEL_245;
    }
  }
  operator delete(v44);
  if ( (v62 & 1) == 0 )
  {
LABEL_114:
    if ( (v60 & 1) == 0 )
      goto LABEL_115;
    goto LABEL_246;
  }
LABEL_245:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_115:
    if ( (v58 & 1) == 0 )
      goto LABEL_116;
    goto LABEL_247;
  }
LABEL_246:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_116:
    if ( (v56 & 1) == 0 )
      goto LABEL_117;
    goto LABEL_248;
  }
LABEL_247:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_117:
    if ( (v54[0] & 1) == 0 )
      goto LABEL_118;
    goto LABEL_249;
  }
LABEL_248:
  operator delete(v57);
  if ( (v54[0] & 1) == 0 )
  {
LABEL_118:
    if ( (v47 & 1) == 0 )
      goto LABEL_119;
    goto LABEL_250;
  }
LABEL_249:
  operator delete(v55);
  if ( (v47 & 1) == 0 )
  {
LABEL_119:
    if ( (v49 & 1) == 0 )
      goto LABEL_120;
    goto LABEL_251;
  }
LABEL_250:
  operator delete(v48);
  if ( (v49 & 1) == 0 )
  {
LABEL_120:
    if ( (v45 & 1) == 0 )
      goto LABEL_121;
LABEL_252:
    operator delete(v46);
    if ( (v51 & 1) == 0 )
      return retstr;
    goto LABEL_122;
  }
LABEL_251:
  operator delete(v50);
  if ( (v45 & 1) != 0 )
    goto LABEL_252;
LABEL_121:
  if ( (v51 & 1) != 0 )
LABEL_122:
    operator delete(ptr);
  return retstr;
}


// Address: 0x1830a40 | Name: _ZNK3RBX17HttpRbxApiService16isWhiteListedUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::HttpRbxApiService::isWhiteListedUrl(const RBX::HttpRbxApiService *this, const std::string *url)
{
  size_t v2; // rdx
  const RBX::HttpRbxApiService *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  const RBX::HttpRbxApiService *v6; // rbx
  const char *v8; // r12
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  const char *v13; // r13
  const char *v14; // rsi
  const RBX::HttpRbxApiService *v15; // rax
  __int64 v16; // rbx
  bool v17; // zf

  v6 = (const RBX::HttpRbxApiService *)*((_QWORD *)this + 48);
  if ( v6 == (const RBX::HttpRbxApiService *)((char *)this + 392) )
    return 0;
  v8 = (char *)url + 1;
  while ( 1 )
  {
    v9 = *((unsigned __int8 *)v6 + 32);
    if ( (v9 & 1) != 0 )
      v10 = *((_QWORD *)v6 + 5);
    else
      v10 = v9 >> 1;
    if ( *(_BYTE *)std::string::at((char *)v6 + 32, v10 - 1, v2, v3, v4, v5) != 47 )
      goto LABEL_21;
    v11 = *((unsigned __int8 *)v6 + 32);
    if ( (v11 & 1) != 0 )
    {
      v2 = *((_QWORD *)v6 + 5);
      if ( !v2 )
        goto LABEL_21;
    }
    else
    {
      v2 = v11 >> 1;
      if ( !(v11 >> 1) )
        goto LABEL_21;
    }
    v12 = *(unsigned __int8 *)url;
    if ( (v12 & 1) == 0 )
      break;
    if ( v2 <= *((_QWORD *)url + 1) )
      goto LABEL_13;
LABEL_21:
    v3 = (const RBX::HttpRbxApiService *)*((_QWORD *)v6 + 1);
    if ( v3 )
    {
      do
      {
        v15 = v3;
        v3 = *(const RBX::HttpRbxApiService **)v3;
      }
      while ( v3 );
    }
    else
    {
      v15 = (const RBX::HttpRbxApiService *)*((_QWORD *)v6 + 2);
      if ( *(const RBX::HttpRbxApiService **)v15 != v6 )
      {
        v16 = (__int64)v6 + 16;
        do
        {
          v3 = *(const RBX::HttpRbxApiService **)v16;
          v15 = *(const RBX::HttpRbxApiService **)(*(_QWORD *)v16 + 16LL);
          v17 = *(_QWORD *)v15 == *(_QWORD *)v16;
          v16 = *(_QWORD *)v16 + 16LL;
        }
        while ( !v17 );
      }
    }
    v6 = v15;
    if ( v15 == (const RBX::HttpRbxApiService *)((char *)this + 392) )
      return 0;
  }
  if ( v2 > v12 >> 1 )
    goto LABEL_21;
LABEL_13:
  if ( (v11 & 1) != 0 )
    v13 = (const char *)*((_QWORD *)v6 + 6);
  else
    v13 = (char *)v6 + 33;
  v14 = v8;
  if ( (v12 & 1) != 0 )
    v14 = (const char *)*((_QWORD *)url + 2);
  if ( strncmp(v13, v14, v2) )
    goto LABEL_21;
  return 1;
}


// Address: 0x1830b70 | Name: _ZNK3RBX17HttpRbxApiService15chooseWhiteListEv
const RBX::HttpRbxApiService::UrlStringCollection *__fastcall RBX::HttpRbxApiService::chooseWhiteList(
        const RBX::HttpRbxApiService *this)
{
  return (const RBX::HttpRbxApiService::UrlStringCollection *)((char *)this + 384);
}


// Address: 0x1830b80 | Name: _ZNK3RBX17HttpRbxApiService22isHttpCallAllowedToUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::HttpRbxApiService::isHttpCallAllowedToUrl(
        const RBX::HttpRbxApiService *this,
        const std::string *url)
{
  return !RBX::HttpRbxApiService::isBlackListedUrl(this, url) && RBX::HttpRbxApiService::isWhiteListedUrl(this, url);
}


// Address: 0x1830bb0 | Name: _ZN3RBX17HttpRbxApiServiceC2Ev
void __fastcall RBX::HttpRbxApiService::HttpRbxApiService(RBX::HttpRbxApiService *this)
{
  const RBX::HttpRbxApiService *v1; // rsi
  _OWORD v2[4]; // [rsp+10h] [rbp-48h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28F3C38;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28F37E0;
  *(_OWORD *)((char *)this + 132) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  RBX::HttpRbxApiService::makeClientUrlsWhiteList((RBX::HttpRbxApiService::UrlStringCollection *)this + 15, v1);
  RBX::HttpRbxApiService::makeServerUrlsWhiteList((RBX::HttpRbxApiService::UrlStringCollection *)this + 16, v1);
  *(_OWORD *)((char *)this + 408) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_BYTE *)this + 409) = 0;
  *((_WORD *)this + 216) = 0;
  *((_BYTE *)this + 434) = 0;
  *(_OWORD *)((char *)this + 452) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((RBX::Time *)this + 59) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  boost::make_shared<RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy>();
  *(_OWORD *)((char *)this + 488) = v2[0];
  *((_BYTE *)this + 480) = (int)(RBX::globalRand() % 0x64) < dword_2860E48;
  BYTE1(v2[1]) = 101;
  WORD1(v2[1]) = 0;
  DWORD1(v2[1]) = 0;
  strcpy((char *)v2, "\"HttpRbxApiServi");
  (*(void (__fastcall **)(RBX::HttpRbxApiService *, _OWORD *))(*(_QWORD *)this + 112LL))(this, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
}


// Address: 0x1831000 | Name: _ZN3RBX17HttpRbxApiServiceD2Ev
void __fastcall RBX::HttpRbxApiService::~HttpRbxApiService(RBX::HttpRbxApiService *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rbx
  RBX::HttpRbxApiService::HttpApiRequest *v7; // r15
  RBX::HttpRbxApiService::HttpApiRequest *v8; // rbx
  void *v9; // rdi
  RBX::HttpRbxApiService::HttpApiRequest *v10; // r15
  RBX::HttpRbxApiService::HttpApiRequest *v11; // rbx
  void *v12; // rdi
  RBX::HttpRbxApiService::HttpApiRequest *v13; // r15
  RBX::HttpRbxApiService::HttpApiRequest *v14; // rbx
  void *v15; // rdi
  RBX::HttpRbxApiService::HttpApiRequest *v16; // r15
  RBX::HttpRbxApiService::HttpApiRequest *v17; // rbx
  void *v18; // rdi

  *(_QWORD *)this = &off_28F37E0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 57);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 57);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 56);
  if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
    operator delete((void *)v4);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 55);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  if ( (*((_BYTE *)this + 408) & 1) != 0 )
    operator delete(*((void **)this + 53));
  std::__tree<std::string>::destroy(
    (std::__tree<std::string> *)this + 16,
    *((std::__tree<std::string>::__node_pointer *)this + 49));
  std::__tree<std::string>::destroy(
    (std::__tree<std::string> *)this + 15,
    *((std::__tree<std::string>::__node_pointer *)this + 46));
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 39);
  if ( v7 )
  {
    v8 = (RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 40);
    if ( v8 == v7 )
    {
      v9 = (void *)*((_QWORD *)this + 39);
    }
    else
    {
      do
      {
        v8 = (RBX::HttpRbxApiService::HttpApiRequest *)((char *)v8 - 320);
        RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest(v8);
      }
      while ( v7 != v8 );
      v9 = (void *)*((_QWORD *)this + 39);
    }
    *((_QWORD *)this + 40) = v7;
    operator delete(v9);
  }
  v10 = (RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 33);
  if ( v10 )
  {
    v11 = (RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 34);
    if ( v11 == v10 )
    {
      v12 = (void *)*((_QWORD *)this + 33);
    }
    else
    {
      do
      {
        v11 = (RBX::HttpRbxApiService::HttpApiRequest *)((char *)v11 - 320);
        RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest(v11);
      }
      while ( v10 != v11 );
      v12 = (void *)*((_QWORD *)this + 33);
    }
    *((_QWORD *)this + 34) = v10;
    operator delete(v12);
  }
  v13 = (RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 27);
  if ( v13 )
  {
    v14 = (RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 28);
    if ( v14 == v13 )
    {
      v15 = (void *)*((_QWORD *)this + 27);
    }
    else
    {
      do
      {
        v14 = (RBX::HttpRbxApiService::HttpApiRequest *)((char *)v14 - 320);
        RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest(v14);
      }
      while ( v13 != v14 );
      v15 = (void *)*((_QWORD *)this + 27);
    }
    *((_QWORD *)this + 28) = v13;
    operator delete(v15);
  }
  v16 = (RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 21);
  if ( v16 )
  {
    v17 = (RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 22);
    if ( v17 == v16 )
    {
      v18 = (void *)*((_QWORD *)this + 21);
    }
    else
    {
      do
      {
        v17 = (RBX::HttpRbxApiService::HttpApiRequest *)((char *)v17 - 320);
        RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest(v17);
      }
      while ( v16 != v17 );
      v18 = (void *)*((_QWORD *)this + 21);
    }
    *((_QWORD *)this + 22) = v16;
    operator delete(v18);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1831280 | Name: _ZN3RBX17HttpRbxApiServiceD0Ev
void __fastcall RBX::HttpRbxApiService::~HttpRbxApiService(RBX::HttpRbxApiService *this)
{
  RBX::HttpRbxApiService::~HttpRbxApiService(this);
  operator delete(this);
}


// Address: 0x18312a0 | Name: _ZNK3RBX17HttpRbxApiService13getApiBaseUrlEv
const std::string *__fastcall RBX::HttpRbxApiService::getApiBaseUrl(const RBX::HttpRbxApiService *this)
{
  return (const RBX::HttpRbxApiService *)((char *)this + 408);
}


// Address: 0x18312b0 | Name: _ZN3RBX17HttpRbxApiService19setStaticApiBaseUrlEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::HttpRbxApiService::setStaticApiBaseUrl(
        RBX::HttpRbxApiService *this,
        const RBX::Reflection::PropertyDescriptor *pPropertyDescriptor)
{
  unsigned int v2; // r14d
  RBX::HttpRbxApiService *v3; // rax
  RBX::HttpRbxApiService *v4; // rbx
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 *v7; // rbx
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  unsigned __int64 v12; // rax
  char *v13; // rcx
  signed __int64 v14; // rdx
  unsigned __int8 *v15; // r13
  signed __int64 v16; // rbp
  char *v17; // r15
  char *v18; // rax
  char *v19; // rbx
  __int64 v20; // rsi
  int v21; // r14d
  const void *v22; // rbx
  size_t v23; // rdx
  char *v24; // rax
  __int64 v25; // rax
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  RBX::DataModel *v30; // rax
  unsigned int v31; // [rsp+Ch] [rbp-5Ch]
  char *v32; // [rsp+10h] [rbp-58h]
  _BYTE v33[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  v2 = RBX::Memory::setCurrentCategory(dword_2A4F04C);
  if ( pPropertyDescriptor != &stru_2A11E28 )
    goto LABEL_2;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 57);
  if ( this )
  {
    v3 = (RBX::HttpRbxApiService *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::HttpRbxApiService *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::ServiceProvider::create<RBX::ContentProvider>(v4);
  }
  RBX::ContentProvider::getApiBaseUrl((RBX::ContentProvider *)v33);
  v7 = (unsigned __int8 *)this + 408;
  std::string::operator=((soap *)((char *)this + 408), (int)v33, v8, v9, v10, v11);
  if ( (v33[0] & 1) != 0 )
    operator delete(ptr);
  v12 = *v7;
  if ( (v12 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 52) )
      goto LABEL_2;
  }
  else if ( !(v12 >> 1) )
  {
    goto LABEL_2;
  }
  if ( (v12 & 1) != 0 )
  {
    v14 = *((_QWORD *)this + 52);
    v13 = (char *)*((_QWORD *)this + 53);
  }
  else
  {
    v13 = (char *)this + 409;
    v14 = (unsigned __int8)v12 >> 1;
  }
  if ( (xmmword_2A4F1E0 & 1) != 0 )
  {
    v15 = (unsigned __int8 *)qword_2A4F1F0;
    v16 = *((_QWORD *)&xmmword_2A4F1E0 + 1);
    if ( *((_QWORD *)&xmmword_2A4F1E0 + 1) )
    {
LABEL_22:
      v17 = &v13[v14];
      v32 = v13;
      if ( v14 >= v16 )
      {
        v31 = v2;
        v21 = *v15;
        v22 = v13;
        while ( 1 )
        {
          v23 = v14 - v16 + 1;
          if ( !v23 || (v24 = (char *)memchr(v22, v21, v23)) == 0 )
          {
LABEL_31:
            v18 = v17;
            v19 = v17;
            goto LABEL_33;
          }
          v19 = v24;
          if ( !memcmp(v24, v15, v16) )
            break;
          v22 = v19 + 1;
          v14 = v17 - (_BYTE *)v22;
          if ( v17 - (_BYTE *)v22 < v16 )
            goto LABEL_31;
        }
        v18 = v19;
LABEL_33:
        v2 = v31;
      }
      else
      {
        v18 = &v13[v14];
        v19 = &v13[v14];
      }
      v25 = v18 - v32;
      v20 = -1;
      if ( v19 != v17 )
        v20 = v25;
      v7 = (unsigned __int8 *)this + 408;
      goto LABEL_37;
    }
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)xmmword_2A4F1E0 >> 1;
    v15 = (unsigned __int8 *)&xmmword_2A4F1E0 + 1;
    if ( v16 )
      goto LABEL_22;
  }
  v20 = 0;
LABEL_37:
  std::string::replace(v7, v20, v16, &uri_string);
  std::string::operator=((soap *)&xmmword_2A4F1F8, (int)v7, v26, v27, v28, v29);
  v30 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v30 )
    RBX::DataModel::setCanRequestUniverseInfo(v30, 1);
LABEL_2:
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1831520 | Name: _ZN3RBX17HttpRbxApiService17onServiceProviderEPNS_15ServiceProviderES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::HttpRbxApiService::onServiceProvider(
        RBX::HttpRbxApiService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v4; // rsi
  RBX::ServiceProvider *v5; // r15
  int64_t v7; // rcx
  const char *v8; // rdx
  const char *v9; // rsi
  boost::detail::sp_counted_base *v10; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v13; // rbx
  double v14; // rbp
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  unsigned __int64 v19; // rax
  char *v20; // rcx
  signed __int64 v21; // rdx
  rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *p_propertyChangedSignal; // rsi
  rbx::signals::slot_base *p; // rdi
  unsigned __int8 *v24; // r13
  signed __int64 v25; // rbx
  char *v26; // r15
  char *v27; // rax
  char *v28; // rbp
  __int64 v29; // rsi
  int v30; // r14d
  const void *v31; // rbp
  size_t v32; // rdx
  char *v33; // rax
  __int64 v34; // rax
  int v35; // edx
  void *v36; // rcx
  size_t v37; // r8
  const void *v38; // r9
  RBX::HttpRbxApiJob *v39; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v40; // rdi
  boost::detail::sp_counted_base *v41; // rax
  boost::detail::sp_counted_base *v42; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  rbx::signals::slot_base *v44; // rdi
  rbx::signals::slot_base *v45; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-90h] BYREF
  double v47; // [rsp+10h] [rbp-88h]
  RBX::ServiceProvider *v48; // [rsp+18h] [rbp-80h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::HttpRbxApiService,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::HttpRbxApiService *>,boost::arg<1> > > function; // [rsp+20h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v50; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+50h] [rbp-48h] BYREF
  char *v52; // [rsp+60h] [rbp-38h]

  v5 = v4;
  if ( !v4 )
    goto LABEL_20;
  if ( *((_BYTE *)this + 480) )
  {
    if ( *((_BYTE *)this + 434) )
    {
      RBX::Analytics::Event::trackEvent(
        "Game",
        "HttpRbxApiService",
        "TotalHttpApiCallsInPlaySolo",
        *((unsigned int *)this + 116),
        0);
      v47 = (double)*((int *)this + 116);
      v7 = (int)(v47 / (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 59)));
      v8 = "AvgHttpApiCallsPerSecInPlaySolo";
LABEL_9:
      v9 = "HttpRbxApiService";
      RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", v8, v7, 0);
      goto LABEL_10;
    }
    if ( *((_BYTE *)this + 432) )
    {
      RBX::Analytics::Event::trackEvent(
        "Game",
        "HttpRbxApiService",
        "TotalHttpApiCallsInServer",
        *((unsigned int *)this + 116),
        0);
      v47 = (double)*((int *)this + 116);
      v7 = (int)(v47 / (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 59)));
      v8 = "AvgHttpApiCallsPerSecInServer";
      goto LABEL_9;
    }
    if ( *((_BYTE *)this + 433) )
    {
      RBX::Analytics::Event::trackEvent(
        "Game",
        "HttpRbxApiService",
        "TotalHttpApiCallsInClient",
        *((unsigned int *)this + 116),
        0);
      v47 = (double)*((int *)this + 116);
      v7 = (int)(v47 / (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 59)));
      v8 = "AvgHttpApiCallsPerSecInClient";
      goto LABEL_9;
    }
  }
LABEL_10:
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 55);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
  *((_WORD *)this + 216) = 0;
  *((_BYTE *)this + 434) = 0;
  job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 43);
  v10 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 44);
  job.pn.pi_ = v10;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  v11.px = &job;
  RBX::TaskScheduler::removeBlocking(v11);
  pi = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 44);
  *(_OWORD *)((char *)this + 344) = 0;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
LABEL_20:
  RBX::Instance::onServiceProvider((RBX::Instance *)this, v5, newProvider);
  if ( !newProvider )
    return;
  RBX::ServiceProvider::create<RBX::ContentProvider>(newProvider);
  RBX::ContentProvider::getApiBaseUrl((RBX::ContentProvider *)&function);
  *(_QWORD *)&v14 = (char *)this + 408;
  std::string::operator=((soap *)((char *)this + 408), (int)&function, v15, v16, v17, v18);
  if ( ((__int64)function.f_.f_ & 1) != 0 )
    operator delete(function.l_.a1_.t_);
  *((RBX::Time *)this + 59) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v19 = *((unsigned __int8 *)this + 408);
  if ( (v19 & 1) == 0 )
  {
    if ( v19 >> 1 )
      goto LABEL_25;
LABEL_28:
    p_propertyChangedSignal = &RBX::ServiceProvider::refByClass<RBX::ContentProvider>(newProvider)->px->propertyChangedSignal;
    function.f_ = (boost::_mfi::mf1<void,RBX::HttpRbxApiService,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::HttpRbxApiService::setStaticApiBaseUrl;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::HttpRbxApiService,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::HttpRbxApiService*>,boost::arg<1>>>>(
      p_propertyChangedSignal,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 57, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 57);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 57, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    goto LABEL_52;
  }
  if ( !*((_QWORD *)this + 52) )
    goto LABEL_28;
LABEL_25:
  if ( (v19 & 1) != 0 )
  {
    v21 = *((_QWORD *)this + 52);
    v20 = (char *)*((_QWORD *)this + 53);
  }
  else
  {
    v20 = (char *)this + 409;
    v21 = (unsigned __int8)v19 >> 1;
  }
  if ( (xmmword_2A4F1E0 & 1) != 0 )
  {
    v24 = (unsigned __int8 *)qword_2A4F1F0;
    v25 = *((_QWORD *)&xmmword_2A4F1E0 + 1);
    if ( *((_QWORD *)&xmmword_2A4F1E0 + 1) )
    {
LABEL_36:
      *(_QWORD *)&v47 = (char *)this + 408;
      v26 = &v20[v21];
      v52 = v20;
      if ( v21 >= v25 )
      {
        v48 = newProvider;
        v30 = *v24;
        v31 = v20;
        while ( 1 )
        {
          v32 = v21 - v25 + 1;
          if ( !v32 || (v33 = (char *)memchr(v31, v30, v32)) == 0 )
          {
LABEL_45:
            v27 = v26;
            v28 = v26;
            goto LABEL_47;
          }
          v28 = v33;
          if ( !memcmp(v33, v24, v25) )
            break;
          v31 = v28 + 1;
          v21 = v26 - (_BYTE *)v31;
          if ( v26 - (_BYTE *)v31 < v25 )
            goto LABEL_45;
        }
        v27 = v28;
LABEL_47:
        newProvider = v48;
      }
      else
      {
        v27 = &v20[v21];
        v28 = &v20[v21];
      }
      v34 = v27 - v52;
      v29 = -1;
      if ( v28 != v26 )
        v29 = v34;
      v14 = v47;
      goto LABEL_51;
    }
  }
  else
  {
    v25 = (unsigned __int64)(unsigned __int8)xmmword_2A4F1E0 >> 1;
    v24 = (unsigned __int8 *)&xmmword_2A4F1E0 + 1;
    if ( v25 )
      goto LABEL_36;
  }
  v29 = 0;
LABEL_51:
  std::string::replace(*(_QWORD *)&v14, v29, v25, &uri_string);
  std::string::operator=((soap *)&xmmword_2A4F1F8, SLODWORD(v14), v35, v36, v37, v38);
LABEL_52:
  RBX::HttpRbxApiService::checkForClientAndServer(this, (RBX::Instance *)newProvider);
  if ( !*((_BYTE *)this + 432) && !*((_BYTE *)this + 433) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>(newProvider)->px;
    if ( px )
    {
      function.f_ = (boost::_mfi::mf1<void,RBX::HttpRbxApiService,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::HttpRbxApiService::playersPropertyChanged;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::HttpRbxApiService,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::HttpRbxApiService*>,boost::arg<1>>>>(
        &px->propertyChangedSignal,
        &function);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 56, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 56, &other);
      }
      v44 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v44);
    }
    function.f_ = (boost::_mfi::mf1<void,RBX::HttpRbxApiService,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::HttpRbxApiService::newServiceAdded;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::HttpRbxApiService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::HttpRbxApiService*>,boost::arg<1>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)newProvider + 24,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::HttpRbxApiService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::HttpRbxApiService *>,boost::arg<1> > > *)&function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 55, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 55);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 55, &other);
    }
    v45 = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v45);
  }
  v39 = (RBX::HttpRbxApiJob *)operator new(0x1F0u);
  RBX::HttpRbxApiJob::HttpRbxApiJob(v39, this);
  v40.pn.pi_ = (boost::detail::sp_counted_base *)v39;
  boost::shared_ptr<RBX::HttpRbxApiJob>::reset<RBX::HttpRbxApiJob>(
    (boost::shared_ptr<RBX::HttpRbxApiJob> *)((char *)this + 344),
    v39);
  v50.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 43);
  v41 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 44);
  v50.pn.pi_ = v41;
  if ( v41 )
    _InterlockedAdd(&v41->use_count_, 1u);
  v40.px = &v50;
  RBX::TaskScheduler::add(v40);
  v42 = v50.pn.pi_;
  if ( v50.pn.pi_ && !_InterlockedSub(&v50.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 2))(v42);
    if ( !_InterlockedSub(&v42->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
  }
}


// Address: 0x1831c20 | Name: _ZN3RBX17HttpRbxApiService26disconnectEventConnectionsEv
void __fastcall RBX::HttpRbxApiService::disconnectEventConnections(RBX::HttpRbxApiService *this)
{
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 55);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
}


// Address: 0x1831c40 | Name: _ZN3RBX17HttpRbxApiService23checkForClientAndServerEPNS_8InstanceE
void __fastcall RBX::HttpRbxApiService::checkForClientAndServer(RBX::HttpRbxApiService *this, RBX::Instance *context)
{
  __int64 v2; // rax
  float v3; // xmm0_4
  _DWORD *v4; // rcx
  _DWORD *v5; // rdx
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // rdx
  _QWORD v9[3]; // [rsp+0h] [rbp-18h] BYREF

  v9[0] = v2;
  if ( !*((_BYTE *)this + 432) && RBX::Workspace::serverIsPresent(context) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 55);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
    v3 = (float)dword_2860E78;
    *((float *)v9 + 1) = (float)dword_2860E78;
    v4 = v9;
    v5 = v9;
    if ( (float)(*((float *)this + 33) + (float)dword_2860E78) > (float)dword_2860E78 )
      v5 = (_DWORD *)v9 + 1;
    *(float *)v9 = *((float *)this + 33) + (float)dword_2860E78;
    *((_DWORD *)this + 33) = *v5;
    *((float *)v9 + 1) = v3;
    v6 = v9;
    if ( (float)(*((float *)this + 34) + v3) > v3 )
      v6 = (_DWORD *)v9 + 1;
    *(float *)v9 = *((float *)this + 34) + v3;
    *((_DWORD *)this + 34) = *v6;
    *((float *)v9 + 1) = (float)dword_2860EA8;
    if ( (float)(*((float *)this + 36) + (float)dword_2860EA8) > (float)dword_2860EA8 )
      v4 = (_DWORD *)v9 + 1;
    *(float *)v9 = *((float *)this + 36) + (float)dword_2860EA8;
    *((_DWORD *)this + 36) = *v4;
    *((_BYTE *)this + 432) = 1;
  }
  if ( !*((_BYTE *)this + 433) && RBX::Workspace::clientIsPresent(context) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 55);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
    *((float *)v9 + 1) = (float)dword_2860E58;
    v7 = v9;
    v8 = v9;
    if ( (float)(*((float *)this + 35) + (float)dword_2860E58) > (float)dword_2860E58 )
      v8 = (_DWORD *)v9 + 1;
    *(float *)v9 = *((float *)this + 35) + (float)dword_2860E58;
    *((_DWORD *)this + 35) = *v8;
    *((float *)v9 + 1) = (float)dword_2860EA8;
    if ( (float)(*((float *)this + 36) + (float)dword_2860EA8) > (float)dword_2860EA8 )
      v7 = (_DWORD *)v9 + 1;
    *(float *)v9 = *((float *)this + 36) + (float)dword_2860EA8;
    *((_DWORD *)this + 36) = *v7;
    *((_BYTE *)this + 433) = 1;
  }
}


// Address: 0x1831dd0 | Name: _ZN3RBX17HttpRbxApiService22playersPropertyChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::HttpRbxApiService::playersPropertyChanged(
        RBX::HttpRbxApiService *this,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  float v2; // xmm0_4
  float *v3; // rcx
  float *v4; // rdx
  float *v5; // rdx
  float *v6; // rdx
  float v7; // [rsp+8h] [rbp-10h] BYREF
  float v8[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( !*((_BYTE *)this + 432) && desc == &stru_2A69338 && !*((_BYTE *)this + 433) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 55);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
    *((_BYTE *)this + 434) = 1;
    v2 = (float)dword_2860E78;
    v8[0] = (float)dword_2860E78;
    v3 = &v7;
    v4 = &v7;
    if ( (float)(*((float *)this + 33) + (float)dword_2860E78) > (float)dword_2860E78 )
      v4 = v8;
    v7 = *((float *)this + 33) + (float)dword_2860E78;
    *((float *)this + 33) = *v4;
    v8[0] = v2;
    v5 = &v7;
    if ( (float)(*((float *)this + 34) + v2) > v2 )
      v5 = v8;
    v7 = *((float *)this + 34) + v2;
    *((float *)this + 34) = *v5;
    v8[0] = (float)dword_2860E58;
    v6 = &v7;
    if ( (float)(*((float *)this + 35) + (float)dword_2860E58) > (float)dword_2860E58 )
      v6 = v8;
    v7 = *((float *)this + 35) + (float)dword_2860E58;
    *((float *)this + 35) = *v6;
    v8[0] = (float)dword_2860EA8;
    if ( (float)(*((float *)this + 36) + (float)dword_2860EA8) > (float)dword_2860EA8 )
      v3 = v8;
    v7 = *((float *)this + 36) + (float)dword_2860EA8;
    *((float *)this + 36) = *v3;
  }
}


// Address: 0x1831f00 | Name: _ZN3RBX17HttpRbxApiService15newServiceAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::HttpRbxApiService::newServiceAdded(
        RBX::HttpRbxApiService *this,
        boost::shared_ptr<RBX::Instance> newService)
{
  unsigned int v2; // ebp

  v2 = RBX::Memory::setCurrentCategory(dword_2A4F04C);
  RBX::HttpRbxApiService::checkForClientAndServer(this, (RBX::Instance *)this);
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1831f50 | Name: _ZN3RBX17HttpRbxApiService16setErrorForAsyncERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::HttpRbxApiService::setErrorForAsync(
        RBX::HttpRbxApiService *this,
        const std::string *errorString,
        _QWORD *a3)
{
  void (__fastcall *v3)(boost::function1<void,std::string >::dummy *); // rcx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = boost::function1<void,std::string>::dummy::nonnull;
  if ( !*a3 )
    v3 = 0;
  if ( v3 && *a3 )
  {
    std::string::basic_string(&v5, errorString);
    boost::function1<void,std::string>::operator()(a3, &v5);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1831fc0 | Name: _ZNK3RBX17HttpRbxApiService12isApiRequestERKNS_4HttpE
bool __fastcall RBX::HttpRbxApiService::isApiRequest(const RBX::HttpRbxApiService *this, const RBX::Http *httpRequest)
{
  return !RBX::HttpRbxApiService::isBlackListedUrl(this, (const RBX::Http *)((char *)httpRequest + 24))
      && RBX::HttpRbxApiService::isWhiteListedUrl(this, (const RBX::Http *)((char *)httpRequest + 24));
}


// Address: 0x1832000 | Name: _ZN3RBX17HttpRbxApiService22getHttpExecutionPolicyEv
const RBX::HttpRbxApiService::HttpRequestExecutionPolicyPtr *__fastcall RBX::HttpRbxApiService::getHttpExecutionPolicy(
        RBX::HttpRbxApiService *this)
{
  return (const RBX::HttpRbxApiService::HttpRequestExecutionPolicyPtr *)((char *)this + 488);
}


// Address: 0x1832010 | Name: _ZN3RBX17HttpRbxApiService22setHttpExecutionPolicyERKN5boost10shared_ptrINS0_26HttpRequestExecutionPolicyEEE
_QWORD *__fastcall RBX::HttpRbxApiService::setHttpExecutionPolicy(
        _QWORD *a1,
        RBX::HttpRbxApiService *this,
        const RBX::HttpRbxApiService::HttpRequestExecutionPolicyPtr *policy)
{
  __int64 v3; // rax
  boost::shared_ptr<RBX::HttpRbxApiService::HttpRequestExecutionPolicy>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v6; // r14

  *a1 = *((_QWORD *)this + 61);
  v3 = *((_QWORD *)this + 62);
  a1[1] = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  px = policy->px;
  if ( policy->px )
  {
    pi = policy->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *((_QWORD *)this + 61) = px;
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 62);
    *((_QWORD *)this + 62) = pi;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  return a1;
}


// Address: 0x18320a0 | Name: _ZN3RBX17HttpRbxApiService16retrySyncRequestERKN5boost10shared_ptrINS0_26HttpRequestExecutionPolicyEEERNS_4HttpERNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEE
bool __fastcall RBX::HttpRbxApiService::retrySyncRequest(
        const RBX::HttpRbxApiService::HttpRequestExecutionPolicyPtr *httpPolicy,
        RBX::Http *http,
        std::string *syncResponse)
{
  boost::date_time::int_adapter<long>::int_type v3; // rax
  bool v5; // bp
  boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> v7; // [rsp+0h] [rbp-38h] BYREF

  v7.ticks_.value_ = v3;
  if ( dword_2860ED8 <= 0 )
    return 0;
  v7.ticks_.value_ = 1000LL * dword_2860EE8;
  boost::this_thread::sleep<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(&v7);
  v5 = 1;
  (*((void (__fastcall **)(boost::shared_ptr<RBX::HttpRbxApiService::HttpRequestExecutionPolicy>::element_type *, RBX::Http *, std::string *, _QWORD, _QWORD))httpPolicy->px->_vptr$HttpRequestExecutionPolicy
   + 5))(
    httpPolicy->px,
    http,
    syncResponse,
    0,
    0);
  return v5;
}


// Address: 0x1832130 | Name: _ZN3RBX27httpHelperRetryLockAcquiredEN5boost10shared_ptrINS_17HttpRbxApiServiceEEENS2_14HttpApiRequestENS0_8functionIFvNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEEE
void __fastcall RBX::httpHelperRetryLockAcquired(
        _QWORD *a1,
        const RBX::HttpRbxApiService::HttpApiRequest *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+10h] [rbp-158h]
  _BYTE v7[336]; // [rsp+18h] [rbp-150h] BYREF

  v4 = (_QWORD *)*a1;
  RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v7, a2);
  if ( v4[38] >= (unsigned __int64)(unsigned int)dword_2860EC8 )
  {
    RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v7);
    ptr = operator new(0x50u);
    v5 = xmmword_3E7290;
    strcpy((char *)ptr, "Request failed, but could not retry due to too many current retry requests.");
    boost::function1<void,std::string>::operator()(a3, &v5);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest>::grow((RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)(v4 + 37));
    RBX::HttpRbxApiService::HttpApiRequest::operator=(
      (RBX::HttpRbxApiService::HttpApiRequest *)(v4[39] + 320LL * (v4[42] & (v4[37] + v4[38]++))),
      (const RBX::HttpRbxApiService::HttpApiRequest *)v7);
    RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v7);
  }
}


// Address: 0x1832260 | Name: _ZN3RBX17HttpRbxApiService15addToRetryQueueENS0_14HttpApiRequestE
char __fastcall RBX::HttpRbxApiService::addToRetryQueue(_QWORD *a1, const RBX::HttpRbxApiService::HttpApiRequest *a2)
{
  if ( a1[38] >= (unsigned __int64)(unsigned int)dword_2860EC8 )
    return 0;
  RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest>::grow((RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)(a1 + 37));
  RBX::HttpRbxApiService::HttpApiRequest::operator=(
    (RBX::HttpRbxApiService::HttpApiRequest *)(a1[39] + 320LL * (a1[42] & (a1[37] + a1[38]++))),
    a2);
  return 1;
}


// Address: 0x18322d0 | Name: _ZN3RBX29httpHelperExecuteLockAcquiredEN5boost10shared_ptrINS_17HttpRbxApiServiceEEENS1_INSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEENS1_ISt9exceptionEENS2_14HttpApiRequestENS0_8functionIFvSA_EEESH_
void __fastcall RBX::httpHelperExecuteLockAcquired(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v7; // rsi
  char v8; // al
  void *v10; // rdi
  const char *v13; // r15
  size_t v14; // rax
  size_t v15; // r13
  char *v16; // r12
  size_t v17; // rbx
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v22; // [rsp+18h] [rbp-40h] BYREF
  void *v23; // [rsp+28h] [rbp-30h]

  v7 = *a2;
  v8 = *(_BYTE *)(*(_QWORD *)a1 + 480LL);
  if ( !v7 )
  {
    if ( v8 && *(int *)(a4 + 252) > 0 )
      RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", "RetryRequestFailed", 0, 0);
    v13 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
    dest = 0;
    ptr = 0;
    v14 = strlen(v13);
    if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      v19 = v18;
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      _Unwind_Resume(v19);
    }
    v15 = v14;
    if ( v14 >= 0x17 )
    {
      v17 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v16 = (char *)operator new(v17);
      ptr = v16;
      *(_QWORD *)&dest = v17 | 1;
      *((_QWORD *)&dest + 1) = v15;
    }
    else
    {
      LOBYTE(dest) = 2 * v14;
      v16 = (char *)&dest + 1;
      if ( !v14 )
        goto LABEL_16;
    }
    memcpy(v16, v13, v15);
LABEL_16:
    v16[v15] = 0;
    boost::function1<void,std::string>::operator()(a6, &dest);
    if ( (dest & 1) == 0 )
      return;
    v10 = ptr;
    goto LABEL_18;
  }
  if ( v8 )
  {
    if ( *(int *)(a4 + 252) > 0 )
    {
      RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", "RetryRequestSucceeded", 0, 0);
      v7 = *a2;
    }
  }
  std::string::basic_string(&v22, v7);
  boost::function1<void,std::string>::operator()(a5, &v22);
  if ( (v22 & 1) != 0 )
  {
    v10 = v23;
LABEL_18:
    operator delete(v10);
  }
}


// Address: 0x1832470 | Name: _ZN3RBX17HttpRbxApiService10httpHelperEN5boost8weak_ptrIS0_EEPNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPSt9exceptionNS0_14HttpApiRequestENS_18ThrottlingPriorityENS1_8functionIFvSA_EEESI_
void __fastcall RBX::HttpRbxApiService::httpHelper(
        boost::shared_ptr<RBX::TaskScheduler::Job> a1,
        std::exception *a2,
        const RBX::HttpRbxApiService::HttpApiRequest *a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 v11; // r15
  int *v12; // rax
  __int64 v13; // r14
  int v14; // eax
  bool v15; // cc
  RBX::DataModel *v16; // r13
  __int64 v17; // rax
  RBX::DataModel *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ecx
  int v22; // r8d
  int v23; // r9d
  unsigned __int64 v24; // r8
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v28; // rbp
  unsigned __int64 v29; // r8
  void (__fastcall *v30)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v31)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v32; // rbp
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v34; // rbp
  char v35; // [rsp+7h] [rbp-691h]
  __int64 v37; // [rsp+18h] [rbp-680h] BYREF
  __int128 v38; // [rsp+20h] [rbp-678h] BYREF
  __int64 v39; // [rsp+30h] [rbp-668h]
  __int64 v40; // [rsp+38h] [rbp-660h] BYREF
  __int128 v41; // [rsp+40h] [rbp-658h] BYREF
  __int64 v42; // [rsp+50h] [rbp-648h]
  __int64 v43; // [rsp+58h] [rbp-640h] BYREF
  __int128 v44; // [rsp+60h] [rbp-638h] BYREF
  __int64 v45; // [rsp+70h] [rbp-628h]
  __int64 v46; // [rsp+78h] [rbp-620h] BYREF
  volatile signed __int32 *v47; // [rsp+80h] [rbp-618h]
  __int64 v48; // [rsp+88h] [rbp-610h] BYREF
  volatile signed __int32 *v49; // [rsp+90h] [rbp-608h]
  __int64 v50; // [rsp+98h] [rbp-600h] BYREF
  _BYTE v51[24]; // [rsp+A0h] [rbp-5F8h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-5E0h] BYREF
  _BYTE v53[24]; // [rsp+C0h] [rbp-5D8h] BYREF
  _BYTE v54[16]; // [rsp+D8h] [rbp-5C0h] BYREF
  volatile signed __int32 *v55; // [rsp+E8h] [rbp-5B0h]
  _BYTE v56[320]; // [rsp+F0h] [rbp-5A8h] BYREF
  __int64 v57; // [rsp+230h] [rbp-468h]
  _BYTE v58[24]; // [rsp+238h] [rbp-460h] BYREF
  _BYTE v59[320]; // [rsp+250h] [rbp-448h] BYREF
  _BYTE v60[320]; // [rsp+390h] [rbp-308h] BYREF
  _BYTE v61[8]; // [rsp+4D0h] [rbp-1C8h] BYREF
  _BYTE v62[448]; // [rsp+4D8h] [rbp-1C0h] BYREF

  v6 = (volatile signed __int32 *)*((_QWORD *)a1.px + 1);
  if ( v6 )
  {
    v9 = *((_DWORD *)v6 + 2);
    do
    {
      if ( !v9 )
        return;
      v10 = v9;
      v9 = _InterlockedCompareExchange(v6 + 2, v9 + 1, v9);
    }
    while ( v10 != v9 );
    v11 = *(_QWORD *)a1.px;
    if ( !*(_QWORD *)a1.px )
    {
LABEL_71:
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
      return;
    }
    if ( !a2 )
    {
LABEL_20:
      v18 = RBX::DataModel::get((RBX::Instance *)v11);
      v46 = v11;
      v47 = v6;
      _InterlockedAdd(v6 + 2, 1u);
      RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v59, a3);
      v40 = 0;
      v19 = *a5;
      if ( *a5 )
      {
        v40 = *a5;
        if ( (v19 & 1) != 0 )
        {
          v42 = a5[3];
          v41 = *(_OWORD *)(a5 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v41, 0);
        }
      }
      v37 = 0;
      v20 = *a6;
      if ( *a6 )
      {
        v37 = *a6;
        if ( (v20 & 1) != 0 )
        {
          v39 = a6[3];
          v38 = *(_OWORD *)(a6 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v38, 0);
        }
      }
      boost::bind<void,boost::shared_ptr<RBX::HttpRbxApiService>,boost::shared_ptr<std::string>,boost::shared_ptr<std::exception>,RBX::HttpRbxApiService::HttpApiRequest,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::HttpRbxApiService>,boost::arg<1>,boost::arg<2>,RBX::HttpRbxApiService::HttpApiRequest,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
        v61,
        RBX::httpHelperExecuteLockAcquired,
        &v46,
        v59,
        &v40,
        &v37);
      boost::function<void ()(boost::shared_ptr<std::string>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::HttpRbxApiService>,boost::shared_ptr<std::string>,boost::shared_ptr<std::exception>,RBX::HttpRbxApiService::HttpApiRequest,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::HttpRbxApiService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        (unsigned int)&v50,
        (unsigned int)v61,
        0,
        v21,
        v22,
        v23);
      a1.px = v18;
      RBX::DataModel::ProcessHttpRequestResponseOnLock(a1, a2, &v50, v24);
      if ( v50 )
      {
        if ( (v50 & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(v51, v51, 2);
        }
        v50 = 0;
      }
      boost::_bi::storage6<boost::_bi::value<boost::shared_ptr<RBX::HttpRbxApiService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage6((boost::_bi::storage6<boost::_bi::value<boost::shared_ptr<RBX::HttpRbxApiService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v62);
      if ( v37 )
      {
        if ( (v37 & 1) == 0 )
        {
          v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
          if ( v26 )
            v26(&v38, &v38, 2);
        }
        v37 = 0;
      }
      if ( v40 )
      {
        if ( (v40 & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
          if ( v27 )
            v27(&v41, &v41, 2);
        }
        v40 = 0;
      }
      RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v59);
      v28 = v47;
      if ( v47 )
      {
        if ( !_InterlockedSub(v47 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
      }
      goto LABEL_71;
    }
    v35 = *(_BYTE *)(v11 + 480);
    v12 = (int *)__dynamic_cast(
                   a2,
                   (const struct __class_type_info *)&`typeinfo for'std::exception,
                   (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
                   0);
    if ( v12 )
    {
      v13 = v12[10];
      if ( !v35 )
        goto LABEL_13;
    }
    else
    {
      v13 = -1;
      if ( !v35 )
        goto LABEL_13;
    }
    if ( !*((_DWORD *)a3 + 63) )
      RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", "RetryRequestStarted", 0, 0);
LABEL_13:
    if ( v13 == 429 || v13 == 503 )
    {
      v14 = *((_DWORD *)a3 + 63);
      v15 = v14 < dword_2860EB8;
      *((_DWORD *)a3 + 63) = v14 + 1;
      if ( v15 )
      {
        v16 = RBX::DataModel::get((RBX::Instance *)v11);
        v48 = v11;
        v49 = v6;
        _InterlockedAdd(v6 + 2, 1u);
        RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v60, a3);
        v43 = 0;
        v17 = *a6;
        if ( *a6 )
        {
          v43 = *a6;
          if ( (v17 & 1) != 0 )
          {
            v45 = a6[3];
            v44 = *(_OWORD *)(a6 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v44, 0);
          }
        }
        boost::bind<void,boost::shared_ptr<RBX::HttpRbxApiService>,RBX::HttpRbxApiService::HttpApiRequest,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::HttpRbxApiService>,RBX::HttpRbxApiService::HttpApiRequest,boost::function<void ()(std::string)>>(
          v54,
          RBX::httpHelperRetryLockAcquired,
          &v48,
          v60,
          &v43);
        boost::function<void ()(boost::shared_ptr<std::string>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::HttpRbxApiService>,RBX::HttpRbxApiService::HttpApiRequest,boost::function<void ()(std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::HttpRbxApiService>>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v52,
          v54,
          0);
        a1.px = v16;
        RBX::DataModel::ProcessHttpRequestResponseOnLock(a1, a2, &v52, v29);
        if ( v52 )
        {
          if ( (v52 & 1) == 0 )
          {
            v30 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
            if ( v30 )
              v30(v53, v53, 2);
          }
          v52 = 0;
        }
        if ( v57 )
        {
          if ( (v57 & 1) == 0 )
          {
            v31 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
            if ( v31 )
              v31(v58, v58, 2);
          }
          v57 = 0;
        }
        RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v56);
        v32 = v55;
        if ( v55 )
        {
          if ( !_InterlockedSub(v55 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
            if ( !_InterlockedSub(v32 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
          }
        }
        if ( v43 )
        {
          if ( (v43 & 1) == 0 )
          {
            v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
            if ( v33 )
              v33(&v44, &v44, 2);
          }
          v43 = 0;
        }
        RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v60);
        v34 = v49;
        if ( v49 )
        {
          if ( !_InterlockedSub(v49 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        goto LABEL_71;
      }
    }
    else
    {
      ++*((_DWORD *)a3 + 63);
    }
    goto LABEL_20;
  }
}


// Address: 0x1832ce0 | Name: _ZN3RBX17HttpRbxApiService9postAsyncERNS_4HttpERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS_18ThrottlingPriorityENS_11HttpService15HttpContentTypeEN5boost8functionIFvS9_EEESH_
void __fastcall RBX::HttpRbxApiService::postAsync(
        RBX::HttpRbxApiService *this,
        RBX::Http *httpRequest,
        std::string *data,
        unsigned int throttlePriority,
        unsigned int content,
        __int64 a6,
        boost::function<void (std::string)> resumeFunction)
{
  const std::string *v9; // rbx
  const char *v10; // rdx
  unsigned __int64 v11; // rax
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (__fastcall *v13)(boost::function<void (std::string)> *, boost::function<void (std::string)> *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (std::string)> v15; // [rsp+0h] [rbp-98h] BYREF
  boost::function<void (std::string)> v16; // [rsp+20h] [rbp-78h] BYREF
  __int128 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+50h] [rbp-48h]
  char v19; // [rsp+58h] [rbp-40h] BYREF
  char label; // [rsp+59h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+68h] [rbp-30h]

  *((_QWORD *)&v15.functor.data + 1) = __PAIR64__(throttlePriority, content);
  v9 = (RBX::Http *)((char *)httpRequest + 24);
  if ( RBX::HttpRbxApiService::isBlackListedUrl(this, (RBX::Http *)((char *)httpRequest + 24))
    || !RBX::HttpRbxApiService::isWhiteListedUrl(this, v9) )
  {
    if ( *((_BYTE *)this + 480) )
    {
      std::operator+<char>(&v19, "postAsyncNotApiRequest for ", v9);
      v10 = (v19 & 1) != 0 ? (const char *)ptr : &label;
      RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", v10, 0, 0);
      if ( (v19 & 1) != 0 )
        operator delete(ptr);
    }
  }
  v16.functor.bound_memfunc_ptr.obj_ptr = 0;
  v11 = *(_QWORD *)a6;
  if ( *(_QWORD *)a6 )
  {
    v16.functor.bound_memfunc_ptr.obj_ptr = *(void **)a6;
    if ( (v11 & 1) != 0 )
    {
      v18 = *(_QWORD *)(a6 + 24);
      v17 = *(_OWORD *)(a6 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a6 + 8, &v17, 0);
    }
  }
  v15.functor.bound_memfunc_ptr.obj_ptr = 0;
  manager = resumeFunction.vtable->manager;
  if ( resumeFunction.vtable->manager )
  {
    v15.functor.bound_memfunc_ptr.obj_ptr = resumeFunction.vtable->manager;
    if ( ((unsigned __int8)manager & 1) != 0 )
    {
      *((_QWORD *)&v16.functor.data + 1) = resumeFunction.vtable[3].manager;
      *(_OWORD *)&v16.vtable = *(_OWORD *)&resumeFunction.vtable[1].manager;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::vtable_base *, boost::function<void (std::string)> *, _QWORD))((unsigned __int64)manager & 0xFFFFFFFFFFFFFFFELL))(
        resumeFunction.vtable + 1,
        &v16,
        0);
    }
  }
  v15.vtable = (boost::detail::function::vtable_base *)(&v15.functor.data + 16);
  RBX::HttpRbxApiService::postAsyncInternal(
    this,
    httpRequest,
    data,
    (const RBX::HttpService::HttpContentType *)&v15.functor.data + 2,
    (const RBX::ThrottlingPriority *)&v15.functor.data + 3,
    v15,
    v16);
  if ( v15.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&v15.functor.data + 16) & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::function<void (std::string)> *, boost::function<void (std::string)> *, __int64))((unsigned __int64)v15.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v16, &v16, 2);
    }
    v15.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  if ( v16.functor.bound_memfunc_ptr.obj_ptr && (*(&v16.functor.data + 16) & 1) == 0 )
  {
    v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v16.functor.bound_memfunc_ptr.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
    if ( v14 )
      v14(&v17, &v17, 2);
  }
}


// Address: 0x1832f60 | Name: _ZN3RBX17HttpRbxApiService17postAsyncInternalERNS_4HttpERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKNS_11HttpService15HttpContentTypeERKNS_18ThrottlingPriorityEN5boost8functionIFvS9_EEESL_
void __fastcall RBX::HttpRbxApiService::postAsyncInternal(
        RBX::HttpRbxApiService *this,
        RBX::Http *httpRequest,
        std::string *data,
        RBX::HttpService::HttpContentType *contentType,
        RBX::ThrottlingPriority *throttlePriority,
        const boost::function<void (std::string)>::self_type *a6,
        boost::function<void (std::string)> resumeFunction)
{
  unsigned __int64 v9; // rax
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  RBX::ThrottlingPriority *v14; // rbp
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  int v23; // edx
  void *v24; // rcx
  size_t v25; // r8
  const void *v26; // r9
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (std::string)> v29; // [rsp+0h] [rbp-1D8h] BYREF
  __int128 v30; // [rsp+20h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1A8h]
  void (*v32)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+38h] [rbp-1A0h]
  __int128 v33; // [rsp+40h] [rbp-198h] BYREF
  void (*v34)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+50h] [rbp-188h]
  RBX::ThrottlingPriority *v35; // [rsp+58h] [rbp-180h]
  __int128 v36; // [rsp+60h] [rbp-178h] BYREF
  __int16 v37; // [rsp+70h] [rbp-168h]
  char v38; // [rsp+72h] [rbp-166h]
  char v39; // [rsp+78h] [rbp-160h] BYREF
  char v40; // [rsp+90h] [rbp-148h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v41; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v42[64]; // [rsp+C8h] [rbp-110h] BYREF
  char v43; // [rsp+108h] [rbp-D0h] BYREF
  char v44; // [rsp+120h] [rbp-B8h] BYREF
  RBX::ThrottlingPriority v45; // [rsp+158h] [rbp-80h]
  boost::function<void (std::string)>_0 v46; // [rsp+160h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v47; // [rsp+180h] [rbp-58h] BYREF

  v35 = throttlePriority;
  memset(&v29, 0, 24);
  switch ( *contentType )
  {
    case RBX::HttpService::HttpContentType::APPLICATION_JSON:
      std::string::operator=((soap *)&v29, (int)&xmmword_2A1BEA8, (int)data, contentType, (size_t)throttlePriority, a6);
      goto LABEL_7;
    case RBX::HttpService::HttpContentType::APPLICATION_XML:
      std::string::operator=((soap *)&v29, (int)&xmmword_2A1BEC0, (int)data, contentType, (size_t)throttlePriority, a6);
      goto LABEL_7;
    case RBX::HttpService::HttpContentType::APPLICATION_URLENCODED:
      std::string::operator=((soap *)&v29, (int)&xmmword_2A1BE90, (int)data, contentType, (size_t)throttlePriority, a6);
      goto LABEL_7;
    case RBX::HttpService::HttpContentType::TEXT_PLAIN:
      std::string::operator=((soap *)&v29, (int)&xmmword_2A1BED8, (int)data, contentType, (size_t)throttlePriority, a6);
      goto LABEL_7;
    case RBX::HttpService::HttpContentType::TEXT_XML:
      std::string::operator=((soap *)&v29, (int)&xmmword_2A1BEF0, (int)data, contentType, (size_t)throttlePriority, a6);
LABEL_7:
      v9 = *(unsigned __int8 *)data;
      if ( (v9 & 1) != 0 )
      {
        if ( *((_QWORD *)data + 1) )
          goto LABEL_12;
      }
      else if ( v9 >> 1 )
      {
        goto LABEL_12;
      }
      std::string::assign(data, " ");
LABEL_12:
      RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)&v36);
      v42[32] = 1;
      std::string::operator=((soap *)&v43, (int)data, v10, v11, v12, v13);
      v14 = v35;
      std::string::operator=((soap *)&v44, (int)&v29, v15, v16, v17, v18);
      boost::function<void ()(std::string)>::operator=(&v46, a6);
      boost::function<void ()(std::string)>::operator=(
        &v47,
        (const boost::function<void (std::string)>::self_type *)resumeFunction.vtable);
      v45 = *v14;
      v38 = *((_BYTE *)httpRequest + 18);
      v37 = *((_WORD *)httpRequest + 8);
      v36 = *(_OWORD *)httpRequest;
      std::string::operator=((soap *)&v39, (_DWORD)httpRequest + 24, v19, v20, v21, v22);
      v40 = *((_BYTE *)httpRequest + 48);
      if ( &v36 != (__int128 *)httpRequest )
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
          &v41,
          (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)httpRequest + 56),
          (boost::unordered::detail::false_type)v23);
      std::string::operator=((soap *)v42, (_DWORD)httpRequest + 104, v23, v24, v25, v26);
      v42[24] = *((_BYTE *)httpRequest + 128);
      v40 = 0;
      v32 = 0;
      manager = resumeFunction.vtable->manager;
      if ( resumeFunction.vtable->manager )
      {
        v32 = resumeFunction.vtable->manager;
        if ( ((unsigned __int8)manager & 1) != 0 )
        {
          v34 = resumeFunction.vtable[3].manager;
          v33 = *(_OWORD *)&resumeFunction.vtable[1].manager;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::vtable_base *, __int128 *, _QWORD))((unsigned __int64)manager
                                                                                             & 0xFFFFFFFFFFFFFFFELL))(
            resumeFunction.vtable + 1,
            &v33,
            0);
        }
      }
      RBX::HttpRbxApiService::executeApiRequest(this, (RBX::HttpRbxApiService::HttpApiRequest *)&v36, v14, v29);
      if ( v32 )
      {
        if ( ((unsigned __int8)v32 & 1) == 0 )
        {
          v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFFELL);
          if ( v28 )
            v28(&v33, &v33, 2);
        }
        v32 = 0;
      }
      RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)&v36);
LABEL_24:
      if ( ((__int64)v29.vtable & 1) != 0 )
LABEL_25:
        operator delete(*((void **)&v29.functor.data + 1));
      return;
    default:
      ptr = operator new(0x20u);
      v30 = *(_OWORD *)&userJoinData.vtable;
      strcpy((char *)ptr, "Unsupported content type");
      boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v30);
      if ( (v30 & 1) == 0 )
        goto LABEL_24;
      operator delete(ptr);
      if ( ((__int64)v29.vtable & 1) == 0 )
        return;
      goto LABEL_25;
  }
}


// Address: 0x18332e0 | Name: _ZNK3RBX17HttpRbxApiService21checkAndUpdatePostUrlERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKS7_
void __fastcall RBX::HttpRbxApiService::checkAndUpdatePostUrl(
        const RBX::HttpRbxApiService *this,
        std::string *fullUrl,
        const std::string *urlPath)
{
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  const char *p_label; // rdx
  char v9; // [rsp+8h] [rbp-30h] BYREF
  char label; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( !RBX::HttpRbxApiService::isBlackListedUrl(this, urlPath)
    && RBX::HttpRbxApiService::isWhiteListedUrl(this, urlPath) )
  {
    if ( *((_BYTE *)this + 480) )
    {
      std::operator+<char>(&v9, "postAsyncUrlPathContainsDomain for ", urlPath);
      if ( (v9 & 1) != 0 )
        p_label = (const char *)ptr;
      else
        p_label = &label;
      RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", p_label, 0, 0);
      if ( (v9 & 1) != 0 )
        operator delete(ptr);
    }
    std::string::operator=((soap *)fullUrl, (int)urlPath, v4, v5, v6, v7);
  }
}


// Address: 0x18333a0 | Name: _ZN3RBX17HttpRbxApiService9postAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_NS_18ThrottlingPriorityENS_11HttpService15HttpContentTypeENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESF_
void __fastcall RBX::HttpRbxApiService::postAsync(
        RBX::HttpRbxApiService *this,
        std::string *urlPath,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8)
{
  unsigned __int64 v10; // rdx
  char *v11; // rsi
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  __int64 v18; // [rsp+10h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+18h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-C0h]
  __int64 v21; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-A0h]
  __int128 v24; // [rsp+50h] [rbp-98h] BYREF
  void *v25; // [rsp+60h] [rbp-88h]
  _BYTE v26[16]; // [rsp+70h] [rbp-78h] BYREF
  void *v27; // [rsp+80h] [rbp-68h]
  _BYTE v28[16]; // [rsp+88h] [rbp-60h] BYREF
  void *v29; // [rsp+98h] [rbp-50h]
  _BYTE v30[16]; // [rsp+A0h] [rbp-48h] BYREF
  void *ptr; // [rsp+B0h] [rbp-38h]

  std::operator+<char>((__int64)v30, (unsigned __int8 *)&xmmword_2A4F1E0, (unsigned __int8 *)this + 408);
  v10 = *(unsigned __int8 *)urlPath;
  if ( (v10 & 1) != 0 )
  {
    v11 = (char *)*((_QWORD *)urlPath + 2);
    v12 = *((_QWORD *)urlPath + 1);
  }
  else
  {
    v11 = (char *)urlPath + 1;
    v12 = v10 >> 1;
  }
  v13 = std::string::append(v30, v11, v12);
  v25 = *(void **)(v13 + 16);
  v24 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  if ( (v30[0] & 1) != 0 )
    operator delete(ptr);
  RBX::HttpRbxApiService::checkAndUpdatePostUrl(this, (std::string *)&v24, urlPath);
  std::string::basic_string(v28, &v24);
  std::string::basic_string(v26, a3);
  v21 = 0;
  v14 = *a7;
  if ( *a7 )
  {
    v21 = *a7;
    if ( (v14 & 1) != 0 )
    {
      v23 = a7[3];
      v22 = *(_OWORD *)(a7 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a7 + 1, &v22, 0);
    }
  }
  v18 = 0;
  v15 = *a8;
  if ( *a8 )
  {
    v18 = *a8;
    if ( (v15 & 1) != 0 )
    {
      v20 = a8[3];
      v19 = *(_OWORD *)(a8 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v19, 0);
    }
  }
  RBX::HttpRbxApiService::postAsyncFullUrl(this, (__int64)&v21, (__int64)&v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v22, &v22, 2);
    }
    v21 = 0;
  }
  if ( (v26[0] & 1) != 0 )
  {
    operator delete(v27);
    if ( (v28[0] & 1) == 0 )
    {
LABEL_26:
      if ( (v24 & 1) == 0 )
        return;
      goto LABEL_27;
    }
  }
  else if ( (v28[0] & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v29);
  if ( (v24 & 1) == 0 )
    return;
LABEL_27:
  operator delete(v25);
}


// Address: 0x1833710 | Name: _ZN3RBX17HttpRbxApiService16postAsyncFullUrlENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_NS_18ThrottlingPriorityENS_11HttpService15HttpContentTypeENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESF_
void __fastcall RBX::HttpRbxApiService::postAsyncFullUrl(
        RBX::HttpRbxApiService *this,
        const std::string *a2,
        std::string *a3,
        int a4,
        int a5,
        RBX::HttpRequestType a6,
        __int64 a7,
        __int64 *a8)
{
  boost::detail::function::vtable_base *v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v13; // r14
  __int64 v14; // r15
  void **v15; // rbx
  _BYTE resumeFunction[40]; // [rsp+0h] [rbp-F8h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D0h]
  boost::function<void (std::string)>::self_type v18; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v19[40]; // [rsp+50h] [rbp-A8h] BYREF
  void *v20; // [rsp+78h] [rbp-80h]
  __int64 v21; // [rsp+90h] [rbp-68h]
  __int64 v22; // [rsp+98h] [rbp-60h]
  __int128 v23; // [rsp+A8h] [rbp-50h]
  char v24; // [rsp+B8h] [rbp-40h]
  void *ptr; // [rsp+C8h] [rbp-30h]

  *(_DWORD *)&resumeFunction[12] = a4;
  *(_DWORD *)&resumeFunction[8] = a5;
  RBX::Http::Http((RBX::Http *)v19, a2, a6);
  v18.vtable = 0;
  v9 = *(boost::detail::function::vtable_base **)a7;
  if ( *(_QWORD *)a7 )
  {
    v18.vtable = *(boost::detail::function::vtable_base **)a7;
    if ( ((unsigned __int8)v9 & 1) != 0 )
      v18.functor = *(boost::detail::function::function_buffer *)(a7 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v9
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a7 + 8,
        &v18.functor,
        0);
  }
  *(_QWORD *)&resumeFunction[16] = 0;
  v10 = *a8;
  if ( *a8 )
  {
    *(_QWORD *)&resumeFunction[16] = *a8;
    if ( (v10 & 1) != 0 )
    {
      v17 = a8[3];
      *(_OWORD *)&resumeFunction[24] = *(_OWORD *)(a8 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &resumeFunction[24], 0);
    }
  }
  *(_QWORD *)resumeFunction = &resumeFunction[16];
  RBX::HttpRbxApiService::postAsyncInternal(
    this,
    (RBX::Http *)v19,
    a3,
    (RBX::HttpService::HttpContentType *)&resumeFunction[8],
    (RBX::ThrottlingPriority *)&resumeFunction[12],
    &v18,
    *(boost::function<void (std::string)> *)resumeFunction);
  if ( *(_QWORD *)&resumeFunction[16] )
  {
    if ( (resumeFunction[16] & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&resumeFunction[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&resumeFunction[24], &resumeFunction[24], 2);
    }
    *(_QWORD *)&resumeFunction[16] = 0;
  }
  if ( v18.vtable )
  {
    if ( ((__int64)v18.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v18.functor, &v18.functor, 2);
    }
    v18.vtable = 0;
  }
  if ( (v24 & 1) != 0 )
    operator delete(ptr);
  v13 = (_QWORD *)*((_QWORD *)&v23 + 1);
  if ( *((_QWORD *)&v23 + 1) )
  {
    if ( v22 )
    {
      v14 = v21;
      v15 = *(void ***)(*((_QWORD *)&v23 + 1) + 8 * v21);
      do
      {
        v13[v14] = *v15;
        if ( ((_BYTE)v15[5] & 1) != 0 )
          operator delete(v15[7]);
        if ( ((_BYTE)v15[2] & 1) != 0 )
          operator delete(v15[4]);
        operator delete(v15);
        --v22;
        v15 = (void **)v13[v14];
      }
      while ( v15 );
      v13 = (_QWORD *)*((_QWORD *)&v23 + 1);
    }
    operator delete(v13);
    v23 = 0;
  }
  if ( (v19[24] & 1) != 0 )
    operator delete(v20);
}


// Address: 0x1833a70 | Name: _ZN3RBX17HttpRbxApiService30postAsyncWithAdditionalHeadersENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_NS_18ThrottlingPriorityENS_11HttpService15HttpContentTypeEN5boost9unordered13unordered_mapIS7_S7_NSB_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_S7_EEEEEENS_15HttpRequestTypeENSB_8functionIFvS7_EEESQ_
void __fastcall RBX::HttpRbxApiService::postAsyncWithAdditionalHeaders(
        RBX::HttpRbxApiService *this,
        std::string *urlPath,
        std::string *data,
        int a4,
        int a5,
        const RBX::HttpAdditionalHeaders_0 *a6,
        RBX::HttpRequestType requestType,
        __int64 a8,
        __int64 *a9)
{
  unsigned __int64 v12; // rdx
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  boost::detail::function::vtable_base *v16; // rax
  __int64 v17; // rax
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v20; // r14
  __int64 v21; // r15
  void **v22; // rbx
  _BYTE resumeFunction[40]; // [rsp+0h] [rbp-118h] BYREF
  __int64 v24; // [rsp+28h] [rbp-F0h]
  boost::function<void (std::string)>::self_type v25; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v26; // [rsp+50h] [rbp-C8h] BYREF
  void *v27; // [rsp+60h] [rbp-B8h]
  _BYTE v28[16]; // [rsp+68h] [rbp-B0h] BYREF
  void *ptr; // [rsp+78h] [rbp-A0h]
  char v30; // [rsp+80h] [rbp-98h]
  void *v31; // [rsp+90h] [rbp-88h]
  __int64 v32; // [rsp+A8h] [rbp-70h]
  __int64 v33; // [rsp+B0h] [rbp-68h]
  __int128 v34; // [rsp+C0h] [rbp-58h]
  char v35; // [rsp+D0h] [rbp-48h]
  void *v36; // [rsp+E0h] [rbp-38h]

  *(_DWORD *)&resumeFunction[12] = a4;
  *(_DWORD *)&resumeFunction[8] = a5;
  std::operator+<char>((__int64)v28, (unsigned __int8 *)&xmmword_2A4F1E0, (unsigned __int8 *)this + 408);
  v12 = *(unsigned __int8 *)urlPath;
  if ( (v12 & 1) != 0 )
  {
    v13 = (char *)*((_QWORD *)urlPath + 2);
    v14 = *((_QWORD *)urlPath + 1);
  }
  else
  {
    v13 = (char *)urlPath + 1;
    v14 = v12 >> 1;
  }
  v15 = std::string::append(v28, v13, v14);
  v27 = *(void **)(v15 + 16);
  v26 = *(_OWORD *)v15;
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  if ( (v28[0] & 1) != 0 )
    operator delete(ptr);
  RBX::HttpRbxApiService::checkAndUpdatePostUrl(this, (std::string *)&v26, urlPath);
  RBX::Http::Http((RBX::Http *)v28, (const std::string *)&v26, requestType);
  if ( a6->table_.size_ )
    RBX::Http::applyAdditionalHeaders((RBX::Http *)v28, a6);
  v25.vtable = 0;
  v16 = *(boost::detail::function::vtable_base **)a8;
  if ( *(_QWORD *)a8 )
  {
    v25.vtable = *(boost::detail::function::vtable_base **)a8;
    if ( ((unsigned __int8)v16 & 1) != 0 )
      v25.functor = *(boost::detail::function::function_buffer *)(a8 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v16
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a8 + 8,
        &v25.functor,
        0);
  }
  *(_QWORD *)&resumeFunction[16] = 0;
  v17 = *a9;
  if ( *a9 )
  {
    *(_QWORD *)&resumeFunction[16] = *a9;
    if ( (v17 & 1) != 0 )
    {
      v24 = a9[3];
      *(_OWORD *)&resumeFunction[24] = *(_OWORD *)(a9 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(a9 + 1, &resumeFunction[24], 0);
    }
  }
  *(_QWORD *)resumeFunction = &resumeFunction[16];
  RBX::HttpRbxApiService::postAsyncInternal(
    this,
    (RBX::Http *)v28,
    data,
    (RBX::HttpService::HttpContentType *)&resumeFunction[8],
    (RBX::ThrottlingPriority *)&resumeFunction[12],
    &v25,
    *(boost::function<void (std::string)> *)resumeFunction);
  if ( *(_QWORD *)&resumeFunction[16] )
  {
    if ( (resumeFunction[16] & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&resumeFunction[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&resumeFunction[24], &resumeFunction[24], 2);
    }
    *(_QWORD *)&resumeFunction[16] = 0;
  }
  if ( v25.vtable )
  {
    if ( ((__int64)v25.vtable & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v25.functor, &v25.functor, 2);
    }
    v25.vtable = 0;
  }
  if ( (v35 & 1) != 0 )
    operator delete(v36);
  v20 = (_QWORD *)*((_QWORD *)&v34 + 1);
  if ( *((_QWORD *)&v34 + 1) )
  {
    if ( v33 )
    {
      v21 = v32;
      v22 = *(void ***)(*((_QWORD *)&v34 + 1) + 8 * v32);
      do
      {
        v20[v21] = *v22;
        if ( ((_BYTE)v22[5] & 1) != 0 )
          operator delete(v22[7]);
        if ( ((_BYTE)v22[2] & 1) != 0 )
          operator delete(v22[4]);
        operator delete(v22);
        --v33;
        v22 = (void **)v20[v21];
      }
      while ( v22 );
      v20 = (_QWORD *)*((_QWORD *)&v34 + 1);
    }
    operator delete(v20);
    v34 = 0;
  }
  if ( (v30 & 1) != 0 )
    operator delete(v31);
  if ( (v26 & 1) != 0 )
    operator delete(v27);
}


// Address: 0x1833ed0 | Name: _ZN3RBX17HttpRbxApiService17executeApiRequestERNS0_14HttpApiRequestERKNS_18ThrottlingPriorityEN5boost8functionIFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
char __fastcall RBX::HttpRbxApiService::executeApiRequest(
        RBX::Instance *this,
        RBX::HttpRbxApiService::HttpApiRequest *apiRequest,
        const RBX::ThrottlingPriority *throttlePriority,
        __int64 *a4)
{
  RBX::HttpRbxApiService::HttpApiRequest *v5; // rbx
  unsigned __int64 v6; // r14
  _QWORD *v7; // rbp
  __int64 v8; // r15
  void **v9; // rbx
  bool isWhiteListedUrl; // r15
  _QWORD *v11; // rbx
  __int64 v12; // rbp
  void **v13; // r14
  int v14; // eax
  RBX::BudgetedThrottlingHelper *v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  void (__fastcall *v19)(boost::function1<void,std::string >::dummy *); // rcx
  void (__fastcall *v20)(__int128 *, __int128 *, __int64, void (__fastcall *)(boost::function1<void,std::string >::dummy *)); // rax
  void (__fastcall *v21)(boost::function1<void,std::string >::dummy *); // rcx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64, void (__fastcall *)(boost::function1<void,std::string >::dummy *)); // rax
  __int64 v24; // rax
  __int64 v25; // rax
  void (__fastcall *v26)(boost::function1<void,std::string >::dummy *); // rcx
  void (__fastcall *v27)(__int128 *, __int128 *, __int64, void (__fastcall *)(boost::function1<void,std::string >::dummy *)); // rax
  bool v28; // bl
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  __int64 v30; // rax
  bool v31; // bl
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  __int64 v33; // rax
  bool v34; // bl
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  __int64 v36; // rax
  bool v37; // bl
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  __int64 v39; // rax
  bool v40; // bl
  void (__fastcall *v41)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v42)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (std::string)> v43; // [rsp+0h] [rbp-208h] BYREF
  __int64 *v44; // [rsp+20h] [rbp-1E8h]
  __int64 v45; // [rsp+28h] [rbp-1E0h] BYREF
  __int128 v46; // [rsp+30h] [rbp-1D8h] BYREF
  __int64 v47; // [rsp+40h] [rbp-1C8h]
  __int64 v48; // [rsp+48h] [rbp-1C0h] BYREF
  __int128 v49; // [rsp+50h] [rbp-1B8h] BYREF
  __int64 v50; // [rsp+60h] [rbp-1A8h]
  __int64 v51; // [rsp+68h] [rbp-1A0h] BYREF
  __int128 v52; // [rsp+70h] [rbp-198h] BYREF
  __int64 v53; // [rsp+80h] [rbp-188h]
  __int128 v54; // [rsp+88h] [rbp-180h] BYREF
  void *v55; // [rsp+98h] [rbp-170h]
  _BYTE v56[8]; // [rsp+A0h] [rbp-168h] BYREF
  unsigned __int64 v57; // [rsp+A8h] [rbp-160h]
  void *v58; // [rsp+B0h] [rbp-158h]
  __int64 v59; // [rsp+C8h] [rbp-140h]
  __int64 v60; // [rsp+D0h] [rbp-138h]
  __int128 v61; // [rsp+E0h] [rbp-128h]
  char v62; // [rsp+F0h] [rbp-118h]
  void *ptr; // [rsp+100h] [rbp-108h]
  RBX::Instance *context; // [rsp+110h] [rbp-F8h]
  __int64 v65; // [rsp+118h] [rbp-F0h]
  __int128 v66; // [rsp+120h] [rbp-E8h] BYREF
  __int64 v67; // [rsp+130h] [rbp-D8h]
  __int64 v68; // [rsp+138h] [rbp-D0h]
  __int128 v69; // [rsp+140h] [rbp-C8h] BYREF
  __int64 v70; // [rsp+150h] [rbp-B8h]
  __int64 v71; // [rsp+158h] [rbp-B0h]
  __int128 v72; // [rsp+160h] [rbp-A8h] BYREF
  __int64 v73; // [rsp+170h] [rbp-98h]
  __int64 v74; // [rsp+178h] [rbp-90h]
  __int128 v75; // [rsp+180h] [rbp-88h] BYREF
  __int64 v76; // [rsp+190h] [rbp-78h]
  __int64 v77; // [rsp+198h] [rbp-70h]
  __int128 v78; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 v79; // [rsp+1B0h] [rbp-58h]
  __int64 v80; // [rsp+1B8h] [rbp-50h]
  __int128 v81; // [rsp+1C0h] [rbp-48h] BYREF
  __int64 v82; // [rsp+1D0h] [rbp-38h]

  v44 = a4;
  v5 = apiRequest;
  context = this;
  RBX::Http::Http((RBX::Http *)&v54, apiRequest);
  if ( (v56[0] & 1) == 0 )
  {
    v6 = (unsigned __int64)v56[0] >> 1;
    if ( (v62 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v6 = v57;
  if ( (v62 & 1) != 0 )
LABEL_5:
    operator delete(ptr);
LABEL_6:
  v7 = (_QWORD *)*((_QWORD *)&v61 + 1);
  if ( *((_QWORD *)&v61 + 1) )
  {
    if ( v60 )
    {
      v8 = v59;
      v9 = *(void ***)(*((_QWORD *)&v61 + 1) + 8 * v59);
      do
      {
        v7[v8] = *v9;
        if ( ((_BYTE)v9[5] & 1) != 0 )
          operator delete(v9[7]);
        if ( ((_BYTE)v9[2] & 1) != 0 )
          operator delete(v9[4]);
        operator delete(v9);
        --v60;
        v9 = (void **)v7[v8];
      }
      while ( v9 );
      v7 = (_QWORD *)*((_QWORD *)&v61 + 1);
      v5 = apiRequest;
    }
    operator delete(v7);
    v61 = 0;
  }
  if ( (v56[0] & 1) != 0 )
    operator delete(v58);
  if ( !v6 )
  {
    *(_OWORD *)&v43.functor.obj_ptr = 0x4C00u;
    LOBYTE(v43.vtable) = 18;
    *(boost::detail::function::vtable_base **)((char *)&v43.vtable + 1) = (boost::detail::function::vtable_base *)0x5255207974706D45LL;
    v51 = 0;
    v17 = *v44;
    if ( *v44 )
    {
      v51 = *v44;
      if ( (v17 & 1) != 0 )
      {
        v53 = v44[3];
        v52 = *(_OWORD *)(v44 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v52, 0);
        v17 = v51;
      }
    }
    else
    {
      v17 = 0;
    }
    v19 = boost::function1<void,std::string>::dummy::nonnull;
    if ( v17 )
    {
      if ( boost::function1<void,std::string>::dummy::nonnull )
      {
        std::string::basic_string(&v54, &v43);
        boost::function1<void,std::string>::operator()(&v51, &v54);
        if ( (v54 & 1) != 0 )
          operator delete(v55);
      }
    }
    else
    {
      v19 = 0;
    }
    if ( v51 )
    {
      if ( (v51 & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64, void (__fastcall *)(boost::function1<void,std::string >::dummy *)))(v51 & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v52, &v52, 2, v19);
      }
      v51 = 0;
      if ( ((__int64)v43.vtable & 1) == 0 )
        return 0;
      goto LABEL_76;
    }
LABEL_75:
    if ( ((__int64)v43.vtable & 1) == 0 )
      return 0;
LABEL_76:
    operator delete(*((void **)&v43.functor.data + 1));
    return 0;
  }
  v43.functor.bound_memfunc_ptr.obj_ptr = v5;
  RBX::Http::Http((RBX::Http *)&v54, v5);
  if ( RBX::HttpRbxApiService::isBlackListedUrl((const RBX::HttpRbxApiService *)&v54, (const std::string *)v56) )
  {
    isWhiteListedUrl = 0;
    if ( (v62 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  isWhiteListedUrl = RBX::HttpRbxApiService::isWhiteListedUrl(
                       (const RBX::HttpRbxApiService *)context,
                       (const std::string *)v56);
  if ( (v62 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
LABEL_22:
  v11 = (_QWORD *)*((_QWORD *)&v61 + 1);
  if ( *((_QWORD *)&v61 + 1) )
  {
    if ( v60 )
    {
      v12 = v59;
      v13 = *(void ***)(*((_QWORD *)&v61 + 1) + 8 * v59);
      do
      {
        v11[v12] = *v13;
        if ( ((_BYTE)v13[5] & 1) != 0 )
          operator delete(v13[7]);
        if ( ((_BYTE)v13[2] & 1) != 0 )
          operator delete(v13[4]);
        operator delete(v13);
        --v60;
        v13 = (void **)v11[v12];
      }
      while ( v13 );
      v11 = (_QWORD *)*((_QWORD *)&v61 + 1);
    }
    operator delete(v11);
    v61 = 0;
  }
  if ( (v56[0] & 1) != 0 )
    operator delete(v58);
  if ( !isWhiteListedUrl )
  {
    *((_QWORD *)&v43.functor.data + 1) = operator new(0x50u);
    *(_OWORD *)&v43.vtable = xmmword_3E6E20;
    strcpy(
      *((char **)&v43.functor.data + 1),
      "Non-trusted BaseURL used. HttpRbxApiService is only for Roblox API calls.");
    v48 = 0;
    v18 = *v44;
    if ( *v44 )
    {
      v48 = *v44;
      if ( (v18 & 1) != 0 )
      {
        v50 = v44[3];
        v49 = *(_OWORD *)(v44 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v49, 0);
        v18 = v48;
      }
    }
    else
    {
      v18 = 0;
    }
    v21 = boost::function1<void,std::string>::dummy::nonnull;
    if ( v18 )
    {
      if ( boost::function1<void,std::string>::dummy::nonnull )
      {
        std::string::basic_string(&v54, &v43);
        boost::function1<void,std::string>::operator()(&v48, &v54);
        if ( (v54 & 1) != 0 )
          operator delete(v55);
      }
    }
    else
    {
      v21 = 0;
    }
    if ( v48 )
    {
      if ( (v48 & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64, void (__fastcall *)(boost::function1<void,std::string >::dummy *)))(v48 & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v49, &v49, 2, v21);
      }
      v48 = 0;
    }
    goto LABEL_75;
  }
  v14 = *throttlePriority;
  v15 = (RBX::BudgetedThrottlingHelper *)context;
  if ( *throttlePriority == RBX::ThrottlingPriority::PRIORITY_EXTREME )
    goto LABEL_156;
  if ( v14 != 1 )
  {
    if ( !v14 )
    {
      if ( BYTE2(context[3].guid.scope.peerId.peerId) )
      {
        v80 = 0;
        v16 = *v44;
        if ( *v44 )
        {
          v80 = *v44;
          if ( (v16 & 1) != 0 )
          {
            v82 = v44[3];
            v81 = *(_OWORD *)(v44 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v81, 0);
          }
        }
        v31 = RBX::HttpRbxApiService::tryThrottleRequest(
                (RBX::HttpRbxApiService *)v15,
                (const RBX::HttpRbxApiService::HttpApiRequest *)v43.functor.bound_memfunc_ptr.obj_ptr,
                v15 + 33,
                (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)&v15[38],
                v43);
        if ( v80 )
        {
          if ( (v80 & 1) == 0 )
          {
            v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v80 & 0xFFFFFFFFFFFFFFFELL);
            if ( v32 )
              v32(&v81, &v81, 2);
          }
          v80 = 0;
        }
        if ( v31 )
          return 0;
      }
      if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)v15, 1) )
      {
        v77 = 0;
        v33 = *v44;
        if ( *v44 )
        {
          v77 = *v44;
          if ( (v33 & 1) != 0 )
          {
            v79 = v44[3];
            v78 = *(_OWORD *)(v44 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v78, 0);
          }
        }
        v37 = RBX::HttpRbxApiService::tryThrottleRequest(
                (RBX::HttpRbxApiService *)v15,
                (const RBX::HttpRbxApiService::HttpApiRequest *)v43.functor.bound_memfunc_ptr.obj_ptr,
                v15 + 33,
                (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)&v15[38],
                v43);
        if ( v77 )
        {
          if ( (v77 & 1) == 0 )
          {
            v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
            if ( v38 )
              v38(&v78, &v78, 2);
          }
          v77 = 0;
        }
        if ( v37 )
          return 0;
      }
      if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)v15, 1) )
      {
        v74 = 0;
        v39 = *v44;
        if ( *v44 )
        {
          v74 = *v44;
          if ( (v39 & 1) != 0 )
          {
            v76 = v44[3];
            v75 = *(_OWORD *)(v44 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v75, 0);
          }
        }
        v40 = RBX::HttpRbxApiService::tryThrottleRequest(
                (RBX::HttpRbxApiService *)v15,
                (const RBX::HttpRbxApiService::HttpApiRequest *)v43.functor.bound_memfunc_ptr.obj_ptr,
                v15 + 35,
                (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)&v15[62],
                v43);
        if ( v74 )
        {
          if ( (v74 & 1) == 0 )
          {
            v42 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v74 & 0xFFFFFFFFFFFFFFFELL);
            if ( v42 )
              v42(&v75, &v75, 2);
          }
          v74 = 0;
        }
        goto LABEL_155;
      }
      goto LABEL_156;
    }
    *((_QWORD *)&v43.functor.data + 1) = operator new(0x40u);
    *(_OWORD *)&v43.vtable = xmmword_3E4980;
    strcpy(*((char **)&v43.functor.data + 1), "No priority set for API proxy request, please set a priority.");
    v45 = 0;
    v25 = *v44;
    if ( *v44 )
    {
      v45 = *v44;
      if ( (v25 & 1) != 0 )
      {
        v47 = v44[3];
        v46 = *(_OWORD *)(v44 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v25 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v46, 0);
        v25 = v45;
      }
    }
    else
    {
      v25 = 0;
    }
    v26 = boost::function1<void,std::string>::dummy::nonnull;
    if ( v25 )
    {
      if ( boost::function1<void,std::string>::dummy::nonnull )
      {
        std::string::basic_string(&v54, &v43);
        boost::function1<void,std::string>::operator()(&v45, &v54);
        if ( (v54 & 1) != 0 )
          operator delete(v55);
      }
    }
    else
    {
      v26 = 0;
    }
    if ( v45 )
    {
      if ( (v45 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64, void (__fastcall *)(boost::function1<void,std::string >::dummy *)))(v45 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&v46, &v46, 2, v26);
      }
      v45 = 0;
      if ( ((__int64)v43.vtable & 1) == 0 )
        return 0;
      goto LABEL_76;
    }
    goto LABEL_75;
  }
  if ( BYTE2(context[3].guid.scope.peerId.peerId) )
  {
    v71 = 0;
    v24 = *v44;
    if ( *v44 )
    {
      v71 = *v44;
      if ( (v24 & 1) != 0 )
      {
        v73 = v44[3];
        v72 = *(_OWORD *)(v44 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v72, 0);
      }
    }
    v28 = RBX::HttpRbxApiService::tryThrottleRequest(
            (RBX::HttpRbxApiService *)v15,
            (const RBX::HttpRbxApiService::HttpApiRequest *)v43.functor.bound_memfunc_ptr.obj_ptr,
            v15 + 34,
            (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)&v15[50],
            v43);
    if ( v71 )
    {
      if ( (v71 & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
          v29(&v72, &v72, 2);
      }
      v71 = 0;
    }
    if ( v28 )
      return 0;
  }
  if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)v15, 1) )
  {
    v68 = 0;
    v30 = *v44;
    if ( *v44 )
    {
      v68 = *v44;
      if ( (v30 & 1) != 0 )
      {
        v70 = v44[3];
        v69 = *(_OWORD *)(v44 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v30 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v69, 0);
      }
    }
    v34 = RBX::HttpRbxApiService::tryThrottleRequest(
            (RBX::HttpRbxApiService *)v15,
            (const RBX::HttpRbxApiService::HttpApiRequest *)v43.functor.bound_memfunc_ptr.obj_ptr,
            v15 + 34,
            (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)&v15[50],
            v43);
    if ( v68 )
    {
      if ( (v68 & 1) == 0 )
      {
        v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
        if ( v35 )
          v35(&v69, &v69, 2);
      }
      v68 = 0;
    }
    if ( v34 )
      return 0;
  }
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)v15, 1) )
  {
    v65 = 0;
    v36 = *v44;
    if ( *v44 )
    {
      v65 = *v44;
      if ( (v36 & 1) != 0 )
      {
        v67 = v44[3];
        v66 = *(_OWORD *)(v44 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v36 & 0xFFFFFFFFFFFFFFFELL))(v44 + 1, &v66, 0);
      }
    }
    v40 = RBX::HttpRbxApiService::tryThrottleRequest(
            (RBX::HttpRbxApiService *)v15,
            (const RBX::HttpRbxApiService::HttpApiRequest *)v43.functor.bound_memfunc_ptr.obj_ptr,
            v15 + 35,
            (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)&v15[62],
            v43);
    if ( v65 )
    {
      if ( (v65 & 1) == 0 )
      {
        v41 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
        if ( v41 )
          v41(&v66, &v66, 2);
      }
      v65 = 0;
      if ( !v40 )
        goto LABEL_156;
      return 0;
    }
LABEL_155:
    if ( !v40 )
      goto LABEL_156;
    return 0;
  }
LABEL_156:
  RBX::HttpRbxApiService::HttpApiRequest::execute(
    (RBX::HttpRbxApiService::HttpApiRequest *)v43.functor.bound_memfunc_ptr.obj_ptr,
    (RBX::HttpRbxApiService *)v15);
  return 1;
}


// Address: 0x1834e60 | Name: _ZN3RBX17HttpRbxApiService3getERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_18ThrottlingPriorityERS7_NS_15HttpRequestTypeE
void __fastcall RBX::HttpRbxApiService::get(
        RBX::HttpRbxApiService *this,
        const std::string *urlPath,
        RBX::ThrottlingPriority throttlePriority,
        std::string *response,
        RBX::HttpRequestType httpRequestType)
{
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  char *v10; // rbp
  __int64 v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rbx
  void **v14; // rbp
  __int128 v15; // [rsp+0h] [rbp-D8h] BYREF
  void *v16; // [rsp+10h] [rbp-C8h]
  _BYTE v17[16]; // [rsp+20h] [rbp-B8h] BYREF
  void *ptr; // [rsp+30h] [rbp-A8h]
  char v19; // [rsp+38h] [rbp-A0h]
  void *v20; // [rsp+48h] [rbp-90h]
  __int64 v21; // [rsp+60h] [rbp-78h]
  __int64 v22; // [rsp+68h] [rbp-70h]
  __int128 v23; // [rsp+78h] [rbp-60h]
  char v24; // [rsp+88h] [rbp-50h]
  void *v25; // [rsp+98h] [rbp-40h]

  std::operator+<char>((__int64)v17, (unsigned __int8 *)&xmmword_2A4F1E0, (unsigned __int8 *)this + 408);
  v8 = *(unsigned __int8 *)urlPath;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)urlPath + 1);
    v10 = (char *)*((_QWORD *)urlPath + 2);
  }
  else
  {
    v10 = (char *)urlPath + 1;
    v9 = v8 >> 1;
  }
  v11 = std::string::append(v17, v10, v9);
  v16 = *(void **)(v11 + 16);
  v15 = *(_OWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  if ( (v17[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Http::Http((RBX::Http *)v17, (const std::string *)&v15, httpRequestType);
  RBX::HttpRbxApiService::get(this, (RBX::Http *)v17, throttlePriority, response);
  if ( (v24 & 1) != 0 )
    operator delete(v25);
  v12 = (_QWORD *)*((_QWORD *)&v23 + 1);
  if ( *((_QWORD *)&v23 + 1) )
  {
    if ( v22 )
    {
      v13 = v21;
      v14 = *(void ***)(*((_QWORD *)&v23 + 1) + 8 * v21);
      do
      {
        v12[v13] = *v14;
        if ( ((_BYTE)v14[5] & 1) != 0 )
          operator delete(v14[7]);
        if ( ((_BYTE)v14[2] & 1) != 0 )
          operator delete(v14[4]);
        operator delete(v14);
        --v22;
        v14 = (void **)v12[v13];
      }
      while ( v14 );
      v12 = (_QWORD *)*((_QWORD *)&v23 + 1);
    }
    operator delete(v12);
    v23 = 0;
  }
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  if ( (v15 & 1) != 0 )
    operator delete(v16);
}


// Address: 0x18350b0 | Name: _ZN3RBX17HttpRbxApiService3getERNS_4HttpENS_18ThrottlingPriorityERNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::HttpRbxApiService::get(
        RBX::HttpRbxApiService *this,
        RBX::Http *httpRequest,
        RBX::ThrottlingPriority throttlePriority,
        std::string *response)
{
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  RBX::ThrottlingPriority v19; // [rsp+Ch] [rbp-18Ch] BYREF
  __int64 v20; // [rsp+10h] [rbp-188h] BYREF
  _BYTE v21[24]; // [rsp+18h] [rbp-180h] BYREF
  __int128 v22; // [rsp+30h] [rbp-168h] BYREF
  __int16 v23; // [rsp+40h] [rbp-158h]
  char v24; // [rsp+42h] [rbp-156h]
  char v25; // [rsp+48h] [rbp-150h] BYREF
  char v26; // [rsp+60h] [rbp-138h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v27; // [rsp+68h] [rbp-130h] BYREF
  _BYTE v28[120]; // [rsp+98h] [rbp-100h] BYREF
  char v29; // [rsp+110h] [rbp-88h] BYREF
  RBX::ThrottlingPriority v30; // [rsp+128h] [rbp-70h]

  v19 = throttlePriority;
  RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)&v22);
  v28[112] = 0;
  v30 = throttlePriority;
  v24 = *((_BYTE *)httpRequest + 18);
  v23 = *((_WORD *)httpRequest + 8);
  v22 = *(_OWORD *)httpRequest;
  std::string::operator=((soap *)&v25, (_DWORD)httpRequest + 24, v6, v7, v8, v9);
  v26 = *((_BYTE *)httpRequest + 48);
  if ( &v22 != (__int128 *)httpRequest )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
      &v27,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)httpRequest + 56),
      (boost::unordered::detail::false_type)v10);
  std::string::operator=((soap *)v28, (_DWORD)httpRequest + 104, v10, v11, v12, v13);
  v28[24] = *((_BYTE *)httpRequest + 128);
  v26 = 0;
  v20 = 0;
  RBX::HttpRbxApiService::executeApiRequest(
    (RBX::Instance *)this,
    (RBX::HttpRbxApiService::HttpApiRequest *)&v22,
    &v19,
    &v20);
  if ( v20 )
  {
    if ( (v20 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v20 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(v21, v21, 2);
    }
    v20 = 0;
  }
  std::string::operator=((soap *)response, (int)&v29, v14, v15, v16, v17);
  RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)&v22);
}


// Address: 0x1835230 | Name: _ZN3RBX17HttpRbxApiService10getFullUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_18ThrottlingPriorityERS7_NS_15HttpRequestTypeE
void __fastcall RBX::HttpRbxApiService::getFullUrl(
        RBX::HttpRbxApiService *this,
        const std::string *fullUrl,
        RBX::ThrottlingPriority throttlePriority,
        std::string *response,
        RBX::HttpRequestType httpRequestType)
{
  _QWORD *v7; // r14
  __int64 v8; // rbp
  void **v9; // rbx
  _BYTE v10[40]; // [rsp+0h] [rbp-A8h] BYREF
  void *v11; // [rsp+28h] [rbp-80h]
  __int64 v12; // [rsp+40h] [rbp-68h]
  __int64 v13; // [rsp+48h] [rbp-60h]
  __int128 v14; // [rsp+58h] [rbp-50h]
  char v15; // [rsp+68h] [rbp-40h]
  void *ptr; // [rsp+78h] [rbp-30h]

  RBX::Http::Http((RBX::Http *)v10, fullUrl, httpRequestType);
  RBX::HttpRbxApiService::get(this, (RBX::Http *)v10, throttlePriority, response);
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
  v7 = (_QWORD *)*((_QWORD *)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) )
  {
    if ( v13 )
    {
      v8 = v12;
      v9 = *(void ***)(*((_QWORD *)&v14 + 1) + 8 * v12);
      do
      {
        v7[v8] = *v9;
        if ( ((_BYTE)v9[5] & 1) != 0 )
          operator delete(v9[7]);
        if ( ((_BYTE)v9[2] & 1) != 0 )
          operator delete(v9[4]);
        operator delete(v9);
        --v13;
        v9 = (void **)v7[v8];
      }
      while ( v9 );
      v7 = (_QWORD *)*((_QWORD *)&v14 + 1);
    }
    operator delete(v7);
    v14 = 0;
  }
  if ( (v10[24] & 1) != 0 )
    operator delete(v11);
}


// Address: 0x18353a0 | Name: _ZN3RBX17HttpRbxApiService8getAsyncERNS_4HttpENS_18ThrottlingPriorityEN5boost8functionIFvNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEEESE_
void __fastcall RBX::HttpRbxApiService::getAsync(
        RBX::HttpRbxApiService *this,
        RBX::Http *httpRequest,
        RBX::ThrottlingPriority throttlePriority,
        __int64 a4,
        __int64 a5)
{
  const std::string *v7; // rbx
  const char *v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  void (__fastcall *v11)(char *, char *, __int64); // rax
  void (__fastcall *v12)(char *, char *, __int64); // rax
  boost::function<void (std::string)> v13; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)> v14; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h]
  char v16; // [rsp+48h] [rbp-40h] BYREF
  char label; // [rsp+49h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+58h] [rbp-30h]

  HIDWORD(v13.vtable) = throttlePriority;
  v7 = (RBX::Http *)((char *)httpRequest + 24);
  if ( RBX::HttpRbxApiService::isBlackListedUrl(this, (RBX::Http *)((char *)httpRequest + 24))
    || !RBX::HttpRbxApiService::isWhiteListedUrl(this, v7) )
  {
    if ( *((_BYTE *)this + 480) )
    {
      std::operator+<char>(&v16, "getAsyncNonApiCall for ", v7);
      v8 = (v16 & 1) != 0 ? (const char *)ptr : &label;
      RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", v8, 0, 0);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
    }
  }
  v14.functor.obj_ptr = 0;
  v9 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v14.functor.obj_ptr = *(void **)a4;
    if ( (v9 & 1) != 0 )
    {
      v15 = *(_QWORD *)(a4 + 24);
      *(_OWORD *)(&v14.functor.data + 8) = *(_OWORD *)(a4 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v14.functor.type.const_qualified,
        0);
    }
  }
  v13.functor.obj_ptr = 0;
  v10 = *(_QWORD *)a5;
  if ( *(_QWORD *)a5 )
  {
    v13.functor.obj_ptr = *(void **)a5;
    if ( (v10 & 1) != 0 )
    {
      v14.vtable = *(boost::detail::function::vtable_base **)(a5 + 24);
      *(_OWORD *)(&v13.functor.data + 8) = *(_OWORD *)(a5 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &v13.functor.type.const_qualified,
        0);
    }
  }
  RBX::HttpRbxApiService::getAsyncInternal(
    this,
    httpRequest,
    (const RBX::ThrottlingPriority *)&v13.vtable + 1,
    v13,
    v14);
  if ( v13.functor.obj_ptr )
  {
    if ( (v13.functor.data & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v13.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(v13.functor.bound_memfunc_ptr.gap8, v13.functor.bound_memfunc_ptr.gap8, 2);
    }
    v13.functor.obj_ptr = 0;
  }
  if ( v14.functor.obj_ptr && (v14.functor.data & 1) == 0 )
  {
    v12 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v14.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
    if ( v12 )
      v12(v14.functor.bound_memfunc_ptr.gap8, v14.functor.bound_memfunc_ptr.gap8, 2);
  }
}


// Address: 0x1835600 | Name: _ZN3RBX17HttpRbxApiService16getAsyncInternalERNS_4HttpERKNS_18ThrottlingPriorityEN5boost8functionIFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEESG_
void __fastcall RBX::HttpRbxApiService::getAsyncInternal(
        RBX::Instance *this,
        RBX::Http *httpRequest,
        RBX::ThrottlingPriority *throttlePriority,
        const boost::function<void (std::string)>::self_type *a4,
        const boost::function<void (std::string)>::self_type *a5)
{
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (std::string)> v18; // [rsp+0h] [rbp-198h] BYREF
  __int128 v19; // [rsp+20h] [rbp-178h] BYREF
  __int16 v20; // [rsp+30h] [rbp-168h]
  char v21; // [rsp+32h] [rbp-166h]
  char v22; // [rsp+38h] [rbp-160h] BYREF
  char v23; // [rsp+50h] [rbp-148h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v24; // [rsp+58h] [rbp-140h] BYREF
  _BYTE v25[144]; // [rsp+88h] [rbp-110h] BYREF
  RBX::ThrottlingPriority v26; // [rsp+118h] [rbp-80h]
  boost::function<void (std::string)>_0 v27; // [rsp+120h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v28; // [rsp+140h] [rbp-58h] BYREF

  RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)&v19);
  v26 = *throttlePriority;
  boost::function<void ()(std::string)>::operator=(&v27, a4);
  boost::function<void ()(std::string)>::operator=(&v28, a5);
  v21 = *((_BYTE *)httpRequest + 18);
  v20 = *((_WORD *)httpRequest + 8);
  v19 = *(_OWORD *)httpRequest;
  std::string::operator=((soap *)&v22, (_DWORD)httpRequest + 24, v8, v9, v10, v11);
  v23 = *((_BYTE *)httpRequest + 48);
  if ( &v19 != (__int128 *)httpRequest )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
      &v24,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)httpRequest + 56),
      (boost::unordered::detail::false_type)v12);
  std::string::operator=((soap *)v25, (_DWORD)httpRequest + 104, v12, v13, v14, v15);
  v25[24] = *((_BYTE *)httpRequest + 128);
  v23 = 0;
  v18.vtable = 0;
  vtable = a5->vtable;
  if ( a5->vtable )
  {
    v18.vtable = a5->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      v18.functor = a5->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &a5->functor,
        &v18.functor,
        0);
  }
  RBX::HttpRbxApiService::executeApiRequest(
    this,
    (RBX::HttpRbxApiService::HttpApiRequest *)&v19,
    throttlePriority,
    (__int64 *)&v18);
  if ( v18.vtable )
  {
    if ( ((__int64)v18.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v18.functor, &v18.functor, 2);
    }
    v18.vtable = 0;
  }
  RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)&v19);
}


// Address: 0x18357c0 | Name: _ZN3RBX17HttpRbxApiService8getAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_18ThrottlingPriorityENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESD_
void __fastcall RBX::HttpRbxApiService::getAsync(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6)
{
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int8 *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  __int64 v16; // [rsp+10h] [rbp-B8h]
  __int128 v17; // [rsp+18h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-A0h]
  __int64 v19; // [rsp+30h] [rbp-98h]
  __int128 v20; // [rsp+38h] [rbp-90h] BYREF
  __int64 v21; // [rsp+48h] [rbp-80h]
  __int128 v22; // [rsp+50h] [rbp-78h] BYREF
  void *v23; // [rsp+60h] [rbp-68h]
  _BYTE v24[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v25; // [rsp+78h] [rbp-50h]
  _BYTE v26[16]; // [rsp+80h] [rbp-48h] BYREF
  void *ptr; // [rsp+90h] [rbp-38h]

  std::operator+<char>((__int64)v26, (unsigned __int8 *)&xmmword_2A4F1E0, a1 + 408);
  v8 = *a2;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)a2 + 1);
    v10 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v10 = a2 + 1;
    v9 = v8 >> 1;
  }
  v11 = std::string::append(v26, v10, v9);
  v23 = *(void **)(v11 + 16);
  v22 = *(_OWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  if ( (v26[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v24, &v22);
  v19 = 0;
  v12 = *a5;
  if ( *a5 )
  {
    v19 = *a5;
    if ( (v12 & 1) != 0 )
    {
      v21 = a5[3];
      v20 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v20, 0);
    }
  }
  v16 = 0;
  v13 = *a6;
  if ( *a6 )
  {
    v16 = *a6;
    if ( (v13 & 1) != 0 )
    {
      v18 = a6[3];
      v17 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v17, 0);
    }
  }
  RBX::HttpRbxApiService::getAsyncFullUrl((RBX::HttpRbxApiService *)a1);
  if ( v16 )
  {
    if ( (v16 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v17, &v17, 2);
    }
  }
  if ( v19 )
  {
    if ( (v19 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v19 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v20, &v20, 2);
    }
    v19 = 0;
  }
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  if ( (v22 & 1) != 0 )
    operator delete(v23);
}


// Address: 0x1835a90 | Name: _ZN3RBX17HttpRbxApiService15getAsyncFullUrlENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_18ThrottlingPriorityENS_15HttpRequestTypeEN5boost8functionIFvS7_EEESD_
void __fastcall RBX::HttpRbxApiService::getAsyncFullUrl(
        RBX::Instance *this,
        const std::string *a2,
        RBX::ThrottlingPriority a3,
        RBX::HttpRequestType a4,
        __int64 a5,
        __int64 a6)
{
  boost::detail::function::vtable_base *v8; // rax
  boost::detail::function::vtable_base *v9; // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v12; // r14
  __int64 v13; // r15
  void **v14; // rbx
  RBX::ThrottlingPriority v15; // [rsp+Ch] [rbp-ECh] BYREF
  boost::function<void (std::string)>::self_type v16; // [rsp+10h] [rbp-E8h] BYREF
  boost::function<void (std::string)>::self_type v17; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v18[40]; // [rsp+50h] [rbp-A8h] BYREF
  void *v19; // [rsp+78h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-68h]
  __int64 v21; // [rsp+98h] [rbp-60h]
  __int128 v22; // [rsp+A8h] [rbp-50h]
  char v23; // [rsp+B8h] [rbp-40h]
  void *ptr; // [rsp+C8h] [rbp-30h]

  v15 = a3;
  RBX::Http::Http((RBX::Http *)v18, a2, a4);
  v17.vtable = 0;
  v8 = *(boost::detail::function::vtable_base **)a5;
  if ( *(_QWORD *)a5 )
  {
    v17.vtable = *(boost::detail::function::vtable_base **)a5;
    if ( ((unsigned __int8)v8 & 1) != 0 )
      v17.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &v17.functor,
        0);
  }
  v16.vtable = 0;
  v9 = *(boost::detail::function::vtable_base **)a6;
  if ( *(_QWORD *)a6 )
  {
    v16.vtable = *(boost::detail::function::vtable_base **)a6;
    if ( ((unsigned __int8)v9 & 1) != 0 )
      v16.functor = *(boost::detail::function::function_buffer *)(a6 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v9
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a6 + 8,
        &v16.functor,
        0);
  }
  RBX::HttpRbxApiService::getAsyncInternal(this, (RBX::Http *)v18, &v15, &v17, &v16);
  if ( v16.vtable )
  {
    if ( ((__int64)v16.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v16.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v16.functor, &v16.functor, 2);
    }
    v16.vtable = 0;
  }
  if ( v17.vtable )
  {
    if ( ((__int64)v17.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v17.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v17.functor, &v17.functor, 2);
    }
    v17.vtable = 0;
  }
  if ( (v23 & 1) != 0 )
    operator delete(ptr);
  v12 = (_QWORD *)*((_QWORD *)&v22 + 1);
  if ( *((_QWORD *)&v22 + 1) )
  {
    if ( v21 )
    {
      v13 = v20;
      v14 = *(void ***)(*((_QWORD *)&v22 + 1) + 8 * v20);
      do
      {
        v12[v13] = *v14;
        if ( ((_BYTE)v14[5] & 1) != 0 )
          operator delete(v14[7]);
        if ( ((_BYTE)v14[2] & 1) != 0 )
          operator delete(v14[4]);
        operator delete(v14);
        --v21;
        v14 = (void **)v12[v13];
      }
      while ( v14 );
      v12 = (_QWORD *)*((_QWORD *)&v22 + 1);
    }
    operator delete(v12);
    v22 = 0;
  }
  if ( (v18[24] & 1) != 0 )
    operator delete(v19);
}


// Address: 0x1835dd0 | Name: _ZN3RBX17HttpRbxApiService21requestAsyncLuaCommonEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS_18ThrottlingPriorityENS_11HttpService15HttpContentTypeENS_15HttpRequestTypeENS1_8functionIFvSB_EEESV_
void __fastcall RBX::HttpRbxApiService::requestAsyncLuaCommon(
        RBX::HttpRbxApiService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > options,
        RBX::ThrottlingPriority throttlePriority,
        RBX::HttpService::HttpContentType contentType,
        void *httpRequestType,
        boost::function<void (std::string)> resumeFunction)
{
  boost::detail::function::vtable_base *vtable; // r13
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v10; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  unsigned __int64 v12; // rax
  char v13; // cl
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // rbx
  const RBX::Reflection::Type *v20; // rbp
  char *v21; // rdi
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v22; // rdi
  int v23; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v25; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // r9
  const RBX::Reflection::Type *v28; // rbp
  char *v29; // rdi
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v30; // rdi
  int v31; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v32; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v33; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v34; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v35; // r9
  const RBX::Reflection::Type *v36; // rbp
  char *v37; // rdi
  unsigned __int64 v38; // rax
  char v39; // cl
  void *v40; // rdx
  unsigned __int64 v41; // rsi
  const RBX::Reflection::Type *v42; // rbp
  int v43; // edx
  void *v44; // rcx
  size_t v45; // r8
  const void *v46; // r9
  __int64 v47; // rax
  int v48; // ebx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v49; // rdi
  int v50; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v51; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v52; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v53; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v54; // r9
  const RBX::Reflection::Type *v55; // rbp
  const RBX::Reflection::Type *v56; // rbp
  __int64 v57; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v58; // rbx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v59; // rax
  volatile signed __int32 *v60; // r14
  _QWORD *i; // rbp
  char *v62; // rax
  char *v63; // rbx
  int v64; // edx
  void *v65; // rcx
  size_t v66; // r8
  const void *v67; // r9
  RBX::Instance *v68; // rbx
  const boost::function<void (std::string)>::self_type *obj_ptr; // rbp
  int v70; // edx
  void *v71; // rcx
  size_t v72; // r8
  const void *v73; // r9
  boost::unordered::detail::false_type v74; // dl
  int v75; // edx
  void *v76; // rcx
  size_t v77; // r8
  const void *v78; // r9
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (__fastcall *v80)(__int128 *, __int128 *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v83; // rbp
  boost::function<void (std::string)> v84; // [rsp+0h] [rbp-3D8h] BYREF
  __int128 v85; // [rsp+20h] [rbp-3B8h] BYREF
  void *v86; // [rsp+30h] [rbp-3A8h]
  boost::function<void (std::string)> v87; // [rsp+40h] [rbp-398h] BYREF
  RBX::HttpRbxApiService *v88; // [rsp+60h] [rbp-378h]
  RBX::ThrottlingPriority pi; // [rsp+6Ch] [rbp-36Ch] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // [rsp+70h] [rbp-368h]
  RBX::ThrottlingPriority v91; // [rsp+7Ch] [rbp-35Ch]
  __int128 v92; // [rsp+80h] [rbp-358h] BYREF
  void *v93; // [rsp+90h] [rbp-348h]
  __int128 v94; // [rsp+A0h] [rbp-338h] BYREF
  char *v95; // [rsp+B0h] [rbp-328h]
  __int128 v96; // [rsp+C0h] [rbp-318h] BYREF
  char *v97; // [rsp+D0h] [rbp-308h]
  __int128 v98; // [rsp+E0h] [rbp-2F8h] BYREF
  char *v99; // [rsp+F0h] [rbp-2E8h]
  __int128 v100; // [rsp+100h] [rbp-2D8h] BYREF
  char *v101; // [rsp+110h] [rbp-2C8h]
  __int128 v102; // [rsp+120h] [rbp-2B8h] BYREF
  char *v103; // [rsp+130h] [rbp-2A8h]
  __int128 v104; // [rsp+140h] [rbp-298h] BYREF
  char *v105; // [rsp+150h] [rbp-288h]
  __int128 v106; // [rsp+160h] [rbp-278h] BYREF
  void *v107; // [rsp+170h] [rbp-268h]
  void (*v108)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+180h] [rbp-258h] BYREF
  __int128 v109; // [rsp+188h] [rbp-250h] BYREF
  void (*v110)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+198h] [rbp-240h]
  __int128 v111; // [rsp+1A0h] [rbp-238h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-228h]
  char v113; // [rsp+1B8h] [rbp-220h] BYREF
  void *v114; // [rsp+1C8h] [rbp-210h]
  char v115; // [rsp+1D0h] [rbp-208h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v116; // [rsp+1D8h] [rbp-200h] BYREF
  char v117; // [rsp+208h] [rbp-1D0h] BYREF
  void *v118; // [rsp+218h] [rbp-1C0h]
  char v119; // [rsp+220h] [rbp-1B8h]
  _BYTE v120[16]; // [rsp+230h] [rbp-1A8h] BYREF
  char *v121; // [rsp+240h] [rbp-198h]
  __int128 v122; // [rsp+248h] [rbp-190h] BYREF
  char *v123; // [rsp+258h] [rbp-180h]
  __int128 v124; // [rsp+260h] [rbp-178h] BYREF
  __int16 v125; // [rsp+270h] [rbp-168h]
  char v126; // [rsp+272h] [rbp-166h]
  char v127; // [rsp+278h] [rbp-160h] BYREF
  char v128; // [rsp+290h] [rbp-148h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v129; // [rsp+298h] [rbp-140h] BYREF
  _BYTE v130[40]; // [rsp+2C8h] [rbp-110h] BYREF
  char v131; // [rsp+2F0h] [rbp-E8h] BYREF
  char v132; // [rsp+308h] [rbp-D0h] BYREF
  char v133; // [rsp+320h] [rbp-B8h] BYREF
  RBX::ThrottlingPriority v134; // [rsp+358h] [rbp-80h]
  boost::function<void (std::string)>_0 v135; // [rsp+360h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v136; // [rsp+380h] [rbp-58h] BYREF

  vtable = resumeFunction.vtable;
  pi = (RBX::ThrottlingPriority)options.pn.pi_;
  RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)&v124);
  v10 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&options.px->table_.current_;
  if ( !*(_QWORD *)options.px || !v10->size_ )
  {
    v107 = operator new(0x20u);
    v106 = xmmword_3E8C30;
    strcpy((char *)v107, "Invalid request options");
    boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v106);
    if ( (v106 & 1) != 0 )
    {
      v21 = (char *)v107;
      goto LABEL_33;
    }
    goto LABEL_34;
  }
  px = options.px;
  v91 = throttlePriority;
  v87.functor.bound_memfunc_ptr.obj_ptr = httpRequestType;
  v88 = this;
  next = v10->buckets_[v10->bucket_count_].next_;
  if ( !next )
  {
LABEL_25:
    v111 = 0;
    ptr = 0;
    LOBYTE(v111) = 6;
    *(_DWORD *)((char *)&v111 + 1) = (_DWORD)&unk_6C7255;
    v18 = 265
        * ((~(((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL)
            ^ 0x9E377A0ELL
            ^ ((char)((unsigned int)&unk_6C7255 >> 16)
             + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0ELL) << 6)
             + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0EuLL) >> 2)
             + 2654435769u))
          + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL)
            ^ 0x9E377A0ELL
            ^ ((char)((unsigned int)&unk_6C7255 >> 16)
             + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0ELL) << 6)
             + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0EuLL) >> 2)
             + 2654435769u)) << 21))
         ^ ((~(((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL)
             ^ 0x9E377A0ELL
             ^ ((char)((unsigned int)&unk_6C7255 >> 16)
              + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0ELL) << 6)
              + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0EuLL) >> 2)
              + 2654435769u))
           + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL)
             ^ 0x9E377A0ELL
             ^ ((char)((unsigned int)&unk_6C7255 >> 16)
              + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0ELL) << 6)
              + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0EuLL) >> 2)
              + 2654435769u)) << 21)) >> 24));
    v19.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v10,
                  2147483649u * ((21 * (v18 ^ (v18 >> 14))) ^ ((21 * (v18 ^ (v18 >> 14))) >> 28)),
                  (const std::string *)&v111,
                  (const std::equal_to<std::string > *)&v10->funcs_[(unsigned __int8)v10->current_]).node_;
    if ( (v111 & 1) != 0 )
      operator delete(ptr);
    if ( !v19.node_ )
    {
      v105 = (char *)operator new(0x30u);
      v104 = xmmword_3E6A90;
      strcpy(v105, "Invalid request options, Url is empty");
      boost::function1<void,std::string>::operator()(vtable, &v104);
      if ( (v104 & 1) == 0 )
        goto LABEL_34;
      v21 = v105;
      goto LABEL_33;
    }
    v20 = (const RBX::Reflection::Type *)*((_QWORD *)&v19.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v20 )
    {
      v103 = (char *)operator new(0x30u);
      v102 = xmmword_3E92A0;
      strcpy(v103, "Invalid request options, Url should be a string");
      boost::function1<void,std::string>::operator()(vtable, &v102);
      if ( (v102 & 1) != 0 )
      {
        v21 = v103;
        goto LABEL_33;
      }
      goto LABEL_34;
    }
    RBX::Reflection::Variant::get<std::string>((__int64)v120, (__int64)(&v19.node_->value_base_.data_.data_.align_ + 3));
    RBX::Http::Http((RBX::Http *)&v111, (const std::string *)v120, RBX::HttpRequestType::Http_RequestDefault);
    v22 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
    *(_OWORD *)&v84.functor.obj_ptr = 0;
    LOBYTE(v84.vtable) = 12;
    strcpy((char *)&v84.vtable + 1, "Method");
    v25.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v22,
                  0xE601C88931EB9148LL,
                  (const std::string *)&v84,
                  (const std::equal_to<std::string > *)&v22->funcs_[(unsigned __int8)v22->current_]).node_;
    if ( ((__int64)v84.vtable & 1) != 0 )
      operator delete(*((void **)&v84.functor.data + 1));
    memset(&v84, 0, 24);
    LOBYTE(v84.vtable) = 6;
    *(_DWORD *)((char *)&v84.vtable + 1) = 5522759;
    if ( v25.node_ )
    {
      v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v28 )
      {
        v100 = 0;
        v101 = 0;
        v101 = (char *)operator new(0x40u);
        v100 = xmmword_3E5410;
        strcpy(v101, "Invalid request options, Method should be a string");
        boost::function1<void,std::string>::operator()(vtable, &v100);
        if ( (v100 & 1) != 0 )
        {
          v29 = v101;
LABEL_111:
          operator delete(v29);
          goto LABEL_112;
        }
        goto LABEL_112;
      }
      RBX::Reflection::Variant::get<std::string>(
        (__int64)&v87,
        (__int64)(&v25.node_->value_base_.data_.data_.align_ + 3));
      if ( ((__int64)v84.vtable & 1) != 0 )
      {
        **((_BYTE **)&v84.functor.data + 1) = 0;
        v84.functor.obj_ptr = 0;
      }
      else
      {
        LOWORD(v84.vtable) = 0;
      }
      std::string::reserve(&v84, 0);
      *((_QWORD *)&v84.functor.data + 1) = *((_QWORD *)&v87.functor.data + 1);
      *(_OWORD *)&v84.vtable = *(_OWORD *)&v87.vtable;
    }
    std::string::operator=((soap *)&v131, (int)&v84, v23, v24.node_, (size_t)v26.node_, v27.node_);
    v30 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
    memset(&v87, 0, 24);
    LOBYTE(v87.vtable) = 8;
    strcpy((char *)&v87.vtable + 1, "Body");
    v33.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v30,
                  0x834CA83F7C54A5C0LL,
                  (const std::string *)&v87,
                  (const std::equal_to<std::string > *)&v30->funcs_[(unsigned __int8)v30->current_]).node_;
    if ( ((__int64)v87.vtable & 1) != 0 )
      operator delete(*((void **)&v87.functor.data + 1));
    memset(&v87, 0, 24);
    if ( !v33.node_ )
    {
LABEL_68:
      std::string::operator=((soap *)&v132, (int)&v87, v31, v32.node_, (size_t)v34.node_, v35.node_);
      v49 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
      *((_QWORD *)&v85 + 1) = 0;
      v86 = 0;
      LOBYTE(v85) = 14;
      *(_QWORD *)((char *)&v85 + 1) = 0x73726564616548LL;
      v52.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v49,
                    0x9937EDAE03F024E4LL,
                    (const std::string *)&v85,
                    (const std::equal_to<std::string > *)&v49->funcs_[(unsigned __int8)v49->current_]).node_;
      if ( (v85 & 1) != 0 )
        operator delete(v86);
      if ( v52.node_ )
      {
        v55 = (const RBX::Reflection::Type *)*((_QWORD *)&v52.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v55 )
        {
          v94 = 0;
          v95 = 0;
          v95 = (char *)operator new(0x40u);
          v94 = xmmword_3E5410;
          strcpy(v95, "Invalid request options, Headers should be a table");
          boost::function1<void,std::string>::operator()(vtable, &v94);
          if ( (v94 & 1) == 0 )
            goto LABEL_109;
          v37 = v95;
          goto LABEL_108;
        }
        v56 = (const RBX::Reflection::Type *)*((_QWORD *)&v52.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v56 )
          RBX::throw_runtime_error("Variant cast failed");
        v57 = *((_QWORD *)&v52.node_->value_base_.data_.data_.align_ + 4);
        v58 = &v52.node_->value_base_.data_.data_.align_ + 5;
        if ( !v57 )
          v58 = 0;
        v59 = *v58;
        v60 = (volatile signed __int32 *)v58[1];
        if ( v60 )
          _InterlockedAdd(v60 + 2, 1u);
        if ( *(_QWORD *)(*(_QWORD *)&v59 + 16LL) )
        {
          v51.node_ = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer *)(*(_QWORD *)&v59 + 8LL);
          for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)&v59 + 40LL) + 8 * (__int64)v51.node_); i; i = (_QWORD *)*i )
          {
            RBX::Reflection::Variant::get<std::string>((__int64)&v85, (__int64)(i + 5));
            v62 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            &v116,
                            i + 2);
            v63 = v62 + 24;
            if ( (v62[24] & 1) != 0 )
            {
              **((_BYTE **)v62 + 5) = 0;
              *((_QWORD *)v62 + 4) = 0;
            }
            else
            {
              *(_WORD *)v63 = 0;
            }
            std::string::reserve(v62 + 24, 0);
            *((_QWORD *)v63 + 2) = v86;
            *(_OWORD *)v63 = v85;
          }
        }
        if ( v60 )
        {
          if ( !_InterlockedSub(v60 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
            if ( !_InterlockedSub(v60 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
          }
        }
      }
      v85 = 0;
      v86 = 0;
      switch ( v91 )
      {
        case 0:
          std::string::operator=((soap *)&v85, (int)&xmmword_2A1BEA8, v50, v51.node_, (size_t)v53.node_, v54.node_);
          v68 = (RBX::Instance *)v88;
          obj_ptr = (const boost::function<void (std::string)>::self_type *)v87.functor.bound_memfunc_ptr.obj_ptr;
          goto LABEL_97;
        case 1:
          std::string::operator=((soap *)&v85, (int)&xmmword_2A1BEC0, v50, v51.node_, (size_t)v53.node_, v54.node_);
          v68 = (RBX::Instance *)v88;
          obj_ptr = (const boost::function<void (std::string)>::self_type *)v87.functor.bound_memfunc_ptr.obj_ptr;
          goto LABEL_97;
        case 2:
          std::string::operator=((soap *)&v85, (int)&xmmword_2A1BE90, v50, v51.node_, (size_t)v53.node_, v54.node_);
          v68 = (RBX::Instance *)v88;
          obj_ptr = (const boost::function<void (std::string)>::self_type *)v87.functor.bound_memfunc_ptr.obj_ptr;
          goto LABEL_97;
        case 3:
          std::string::operator=((soap *)&v85, (int)&xmmword_2A1BED8, v50, v51.node_, (size_t)v53.node_, v54.node_);
          v68 = (RBX::Instance *)v88;
          obj_ptr = (const boost::function<void (std::string)>::self_type *)v87.functor.bound_memfunc_ptr.obj_ptr;
          goto LABEL_97;
        case 4:
          std::string::operator=((soap *)&v85, (int)&xmmword_2A1BEF0, v50, v51.node_, (size_t)v53.node_, v54.node_);
          v68 = (RBX::Instance *)v88;
          obj_ptr = (const boost::function<void (std::string)>::self_type *)v87.functor.bound_memfunc_ptr.obj_ptr;
LABEL_97:
          std::string::operator=((soap *)&v133, (int)&v85, v64, v65, v66, v67);
          v134 = pi;
          boost::function<void ()(std::string)>::operator=(&v135, obj_ptr);
          boost::function<void ()(std::string)>::operator=(
            &v136,
            (const boost::function<void (std::string)>::self_type *)vtable);
          v126 = BYTE2(ptr);
          v125 = (__int16)ptr;
          v124 = v111;
          std::string::operator=((soap *)&v127, (int)&v113, v70, v71, v72, v73);
          v128 = v115;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
            &v129,
            &v116,
            v74);
          std::string::operator=((soap *)v130, (int)&v117, v75, v76, v77, v78);
          v130[24] = v119;
          v128 = 0;
          v108 = 0;
          manager = vtable->manager;
          if ( vtable->manager )
          {
            v108 = vtable->manager;
            if ( ((unsigned __int8)manager & 1) != 0 )
            {
              v110 = vtable[3].manager;
              v109 = *(_OWORD *)&vtable[1].manager;
            }
            else
            {
              (*(void (__fastcall **)(boost::detail::function::vtable_base *, __int128 *, _QWORD))((unsigned __int64)manager
                                                                                                 & 0xFFFFFFFFFFFFFFFELL))(
                vtable + 1,
                &v109,
                0);
            }
          }
          RBX::HttpRbxApiService::executeApiRequest(
            v68,
            (RBX::HttpRbxApiService::HttpApiRequest *)&v124,
            &pi,
            (__int64 *)&v108);
          if ( v108 )
          {
            if ( ((unsigned __int8)v108 & 1) == 0 )
            {
              v80 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v108
                                                                           & 0xFFFFFFFFFFFFFFFELL);
              if ( v80 )
                v80(&v109, &v109, 2);
            }
            v108 = 0;
          }
          goto LABEL_106;
        default:
          v92 = 0;
          v93 = 0;
          v93 = operator new(0x20u);
          v92 = *(_OWORD *)&userJoinData.vtable;
          strcpy((char *)v93, "Unsupported content type");
          boost::function1<void,std::string>::operator()(vtable, &v92);
          if ( (v92 & 1) != 0 )
          {
            operator delete(v93);
            if ( (v85 & 1) == 0 )
            {
LABEL_109:
              if ( ((__int64)v87.vtable & 1) != 0 )
              {
                v29 = (char *)*((_QWORD *)&v87.functor.data + 1);
                goto LABEL_111;
              }
LABEL_112:
              if ( ((__int64)v84.vtable & 1) != 0 )
                operator delete(*((void **)&v84.functor.data + 1));
              if ( (v117 & 1) != 0 )
                operator delete(v118);
              buckets = v116.buckets_;
              if ( v116.buckets_ )
              {
                if ( v116.size_ )
                {
                  bucket_count = v116.bucket_count_;
                  v83 = v116.buckets_[v116.bucket_count_].next_;
                  do
                  {
                    buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v83->next_;
                    if ( ((__int64)v83[5].next_ & 1) != 0 )
                      operator delete(v83[7].next_);
                    if ( ((__int64)v83[2].next_ & 1) != 0 )
                      operator delete(v83[4].next_);
                    operator delete(v83);
                    --v116.size_;
                    v83 = buckets[bucket_count].next_;
                  }
                  while ( v83 );
                  buckets = v116.buckets_;
                }
                operator delete(buckets);
                *(_OWORD *)&v116.max_load_ = 0;
              }
              if ( (v113 & 1) != 0 )
                operator delete(v114);
              if ( (v120[0] & 1) == 0 )
                goto LABEL_34;
              v21 = v121;
LABEL_33:
              operator delete(v21);
              goto LABEL_34;
            }
          }
          else
          {
LABEL_106:
            if ( (v85 & 1) == 0 )
              goto LABEL_109;
          }
          v37 = (char *)v86;
          goto LABEL_108;
      }
    }
    v36 = (const RBX::Reflection::Type *)*((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v36 )
    {
      v98 = 0;
      v99 = 0;
      v99 = (char *)operator new(0x40u);
      v98 = xmmword_3E67B0;
      strcpy(v99, "Invalid request options, Body should be a string");
      boost::function1<void,std::string>::operator()(vtable, &v98);
      if ( (v98 & 1) == 0 )
        goto LABEL_109;
      v37 = v99;
LABEL_108:
      operator delete(v37);
      goto LABEL_109;
    }
    v38 = (unsigned __int64)LOBYTE(v84.vtable) >> 1;
    v39 = (__int64)v84.vtable & 1;
    v40 = v84.functor.obj_ptr;
    v41 = (unsigned __int64)v84.functor.obj_ptr;
    if ( ((__int64)v84.vtable & 1) == 0 )
      v41 = (unsigned __int64)LOBYTE(v84.vtable) >> 1;
    if ( v41 == 3 )
    {
      if ( !(unsigned int)std::string::compare(&v84, 0, -1, "GET", 3) )
        goto LABEL_91;
      v40 = v84.functor.obj_ptr;
      v39 = (__int64)v84.vtable & 1;
      v38 = (unsigned __int64)LOBYTE(v84.vtable) >> 1;
    }
    if ( v39 )
      v38 = (unsigned __int64)v40;
    if ( v38 != 4 || (unsigned int)std::string::compare(&v84, 0, -1, "HEAD", 4) )
    {
      v42 = (const RBX::Reflection::Type *)*((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v42 )
        RBX::throw_runtime_error("Variant cast failed");
      v47 = *((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 4);
      v48 = LODWORD(v33.node_) + 56;
      if ( !v47 )
        v48 = 0;
      std::string::operator=((soap *)&v87, v48, v43, v44, v45, v46);
      goto LABEL_68;
    }
LABEL_91:
    v96 = 0;
    v97 = 0;
    v97 = (char *)operator new(0x50u);
    v96 = xmmword_3E82A0;
    strcpy(v97, "Invalid request options, Body should be empty for 'GET' or 'HEAD' method");
    boost::function1<void,std::string>::operator()(vtable, &v96);
    if ( (v96 & 1) == 0 )
      goto LABEL_109;
    v37 = v97;
    goto LABEL_108;
  }
  while ( 1 )
  {
    v12 = (unsigned __int64)LOBYTE(next[2].next_) >> 1;
    v13 = (__int64)next[2].next_ & 1;
    v14 = (unsigned __int64)next[3].next_;
    v15 = v14;
    if ( !v13 )
      v15 = (unsigned __int64)LOBYTE(next[2].next_) >> 1;
    if ( v15 == 6 )
    {
      if ( !(unsigned int)std::string::compare(&next[2], 0, -1, "Method", 6) )
        goto LABEL_23;
      v14 = (unsigned __int64)next[3].next_;
      v13 = (__int64)next[2].next_ & 1;
      v12 = (unsigned __int64)LOBYTE(next[2].next_) >> 1;
    }
    v16 = v14;
    if ( !v13 )
      v16 = v12;
    if ( v16 == 3 )
    {
      if ( !(unsigned int)std::string::compare(&next[2], 0, -1, "Url", 3) )
        goto LABEL_23;
      v14 = (unsigned __int64)next[3].next_;
      v13 = (__int64)next[2].next_ & 1;
      v12 = (unsigned __int64)LOBYTE(next[2].next_) >> 1;
    }
    v17 = v14;
    if ( !v13 )
      v17 = v12;
    if ( v17 != 4 )
      goto LABEL_19;
    if ( (unsigned int)std::string::compare(&next[2], 0, -1, "Body", 4) )
      break;
LABEL_23:
    next = next->next_;
    if ( !next )
    {
      v10 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
      vtable = resumeFunction.vtable;
      goto LABEL_25;
    }
  }
  v14 = (unsigned __int64)next[3].next_;
  v13 = (__int64)next[2].next_ & 1;
  v12 = (unsigned __int64)LOBYTE(next[2].next_) >> 1;
LABEL_19:
  if ( v13 )
    v12 = v14;
  if ( v12 == 7
    && !(unsigned int)std::string::compare(
                        &next[2],
                        0,
                        -1,
                        (char *)&stru_40387B.connJavaScriptCallback.con.weak_slot.p_ + 2,
                        7) )
  {
    goto LABEL_23;
  }
  std::operator+<char>(&v122, "Unrecognized request option ", &next[2]);
  boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v122);
  if ( (v122 & 1) != 0 )
  {
    v21 = v123;
    goto LABEL_33;
  }
LABEL_34:
  RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)&v124);
}


// Address: 0x1837250 | Name: _ZN3RBX17HttpRbxApiService12getPlayerNumEv
int __fastcall RBX::HttpRbxApiService::getPlayerNum(RBX::HttpRbxApiService *this)
{
  RBX::HttpRbxApiService *v1; // rbx
  RBX::HttpRbxApiService *i; // rax
  __int64 v3; // r15
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( this )
  {
    v1 = this;
    for ( i = (RBX::HttpRbxApiService *)*((_QWORD *)this + 11); i; i = (RBX::HttpRbxApiService *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    LODWORD(v4) = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>(v1)->px;
      if ( px )
        return (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
    }
  }
  else
  {
    LODWORD(v4) = 0;
  }
  return v4;
}


// Address: 0x18372e0 | Name: _ZN3RBX17HttpRbxApiService20addThrottlingBudgetsEf
void __fastcall RBX::HttpRbxApiService::addThrottlingBudgets(
        RBX::HttpRbxApiService *this,
        float a2,
        float timeDeltaMinutes)
{
  float v3; // xmm4_4
  int v4; // ebp
  __int64 v5; // r15
  RBX::HttpRbxApiService *v6; // rax
  RBX::HttpRbxApiService *v7; // rbx
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v11; // ebp
  float v12; // xmm0_4
  float *v13; // rdx
  float *v14; // rax
  float v15; // eax
  float v16; // ecx
  float v17; // xmm4_4
  float *v18; // rcx
  float v19; // eax
  float *v20; // rcx
  float v21; // [rsp+4h] [rbp-34h] BYREF
  float v22; // [rsp+8h] [rbp-30h] BYREF
  float v23; // [rsp+Ch] [rbp-2Ch]

  v23 = a2;
  if ( !RBX::Network::Server::serverIsPresent((const RBX::Instance *)this, 1) )
  {
    if ( !*((_BYTE *)this + 434) )
      goto LABEL_20;
    v4 = dword_2860E88;
    goto LABEL_6;
  }
  v4 = dword_2860E88;
  if ( this )
  {
LABEL_6:
    v6 = (RBX::HttpRbxApiService *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      do
      {
        v7 = v6;
        v6 = (RBX::HttpRbxApiService *)*((_QWORD *)v6 + 11);
      }
      while ( v6 );
    }
    else
    {
      v7 = this;
    }
    v8 = *((_QWORD *)v7 + 3);
    LODWORD(v5) = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v7 )
    {
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Players>(v7)->px;
        if ( px )
          v5 = (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
      }
    }
    goto LABEL_14;
  }
  LODWORD(v5) = 0;
LABEL_14:
  v11 = dword_2860E78 + v5 * v4;
  v12 = (float)v11 * v23;
  v22 = (float)v11;
  v13 = &v21;
  v14 = &v21;
  if ( (float)(*((float *)this + 33) + v12) > (float)v11 )
    v14 = &v22;
  v21 = *((float *)this + 33) + v12;
  v15 = *v14;
  *((float *)this + 33) = v15;
  v22 = (float)v11;
  v21 = *((float *)this + 34) + v12;
  if ( v21 > (float)v11 )
    v13 = &v22;
  v16 = *v13;
  *((float *)this + 34) = *v13;
  if ( byte_2A4F12C )
    FLog::FastLogF(
      byte_2A4F12C,
      "Adding budget %f, default budget is at: %f, elevated budget is at: %f",
      v15,
      v16,
      0.0,
      v3);
LABEL_20:
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) || *((_BYTE *)this + 434) )
  {
    v22 = (float)(dword_2860E68 * dword_2860E58);
    v21 = *((float *)this + 35) + (float)((float)dword_2860E58 * v23);
    v18 = &v21;
    if ( v21 > v22 )
      v18 = &v22;
    v19 = *v18;
    *((float *)this + 35) = *v18;
    if ( byte_2A4F12C )
      FLog::FastLogF(byte_2A4F12C, "Adding budget %f, client budget is at: %f", v19, 0.0, 0.0, v17);
  }
  v22 = (float)dword_2860EA8;
  v20 = &v21;
  if ( (float)((float)(v23 * (float)dword_2860EA8) + *((float *)this + 36)) > (float)dword_2860EA8 )
    v20 = &v22;
  v21 = (float)(v23 * (float)dword_2860EA8) + *((float *)this + 36);
  *((float *)this + 36) = *v20;
}


// Address: 0x1837520 | Name: _ZN3RBX17HttpRbxApiService14HttpApiRequest7executeEPS0_
void __fastcall RBX::HttpRbxApiService::HttpApiRequest::execute(
        RBX::HttpRbxApiService::HttpApiRequest *this,
        RBX::HttpRbxApiService *apiService)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // r12
  unsigned int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  void (__fastcall *v11)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  __int64 v14; // rdi
  __int64 v15; // r14
  unsigned int v16; // ebp
  __int64 v17; // rax
  __int64 v18; // r14
  unsigned int v19; // ebp
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // ecx
  int v23; // r8d
  int v24; // r9d
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  __int64 v28; // rdi
  __int64 v29; // rax
  int v30; // ecx
  int v31; // r8d
  int v32; // r9d
  void (__fastcall *v33)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  __int64 v36; // rdi
  __int64 v37; // [rsp+18h] [rbp-A40h] BYREF
  __int128 v38; // [rsp+20h] [rbp-A38h] BYREF
  __int64 v39; // [rsp+30h] [rbp-A28h]
  __int64 v40; // [rsp+38h] [rbp-A20h] BYREF
  __int128 v41; // [rsp+40h] [rbp-A18h] BYREF
  __int64 v42; // [rsp+50h] [rbp-A08h]
  __int64 v43; // [rsp+58h] [rbp-A00h] BYREF
  __int128 v44; // [rsp+60h] [rbp-9F8h] BYREF
  __int64 v45; // [rsp+70h] [rbp-9E8h]
  __int64 v46; // [rsp+78h] [rbp-9E0h] BYREF
  __int128 v47; // [rsp+80h] [rbp-9D8h] BYREF
  __int64 v48; // [rsp+90h] [rbp-9C8h]
  __int64 v49; // [rsp+98h] [rbp-9C0h] BYREF
  __int128 v50; // [rsp+A0h] [rbp-9B8h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-9A8h]
  __int64 v52; // [rsp+B8h] [rbp-9A0h] BYREF
  __int128 v53; // [rsp+C0h] [rbp-998h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-988h]
  _BYTE v55[8]; // [rsp+F8h] [rbp-960h] BYREF
  __int64 v56; // [rsp+100h] [rbp-958h]
  __int64 v57; // [rsp+108h] [rbp-950h] BYREF
  _BYTE v58[24]; // [rsp+110h] [rbp-948h] BYREF
  _BYTE v59[8]; // [rsp+128h] [rbp-930h] BYREF
  __int64 v60; // [rsp+130h] [rbp-928h]
  __int64 v61; // [rsp+138h] [rbp-920h] BYREF
  _BYTE v62[24]; // [rsp+140h] [rbp-918h] BYREF
  _BYTE v63[8]; // [rsp+158h] [rbp-900h] BYREF
  __int64 v64; // [rsp+160h] [rbp-8F8h]
  __int64 v65; // [rsp+168h] [rbp-8F0h] BYREF
  _BYTE v66[24]; // [rsp+170h] [rbp-8E8h] BYREF
  _BYTE v67[320]; // [rsp+188h] [rbp-8D0h] BYREF
  _BYTE v68[320]; // [rsp+2C8h] [rbp-790h] BYREF
  _BYTE v69[320]; // [rsp+408h] [rbp-650h] BYREF
  _BYTE v70[8]; // [rsp+548h] [rbp-510h] BYREF
  _BYTE v71[408]; // [rsp+550h] [rbp-508h] BYREF
  _BYTE v72[8]; // [rsp+6E8h] [rbp-370h] BYREF
  _BYTE v73[408]; // [rsp+6F0h] [rbp-368h] BYREF
  _BYTE v74[8]; // [rsp+888h] [rbp-1D0h] BYREF
  _BYTE v75[456]; // [rsp+890h] [rbp-1C8h] BYREF

  if ( *((_BYTE *)apiService + 480) )
    ++*((_DWORD *)apiService + 116);
  v2 = *((unsigned __int8 *)this + 144);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 19);
  else
    v3 = v2 >> 1;
  if ( !v3 && !(unsigned int)std::string::compare((char *)this + 144, 0, -1, &uri_string, 0) )
  {
    if ( *((_BYTE *)this + 136) )
    {
      v15 = *((_QWORD *)apiService + 61);
      RBX::weak_from<RBX::HttpRbxApiService>(apiService);
      RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v68, this);
      v16 = *((_DWORD *)this + 62);
      v46 = 0;
      v17 = *((_QWORD *)this + 32);
      if ( v17 )
      {
        v46 = *((_QWORD *)this + 32);
        if ( (v17 & 1) != 0 )
        {
          v48 = *((_QWORD *)this + 35);
          v47 = *(_OWORD *)((char *)this + 264);
        }
        else
        {
          (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))((char *)this + 264, &v47, 0);
        }
      }
      v43 = 0;
      v21 = *((_QWORD *)this + 36);
      if ( v21 )
      {
        v43 = *((_QWORD *)this + 36);
        if ( (v21 & 1) != 0 )
        {
          v45 = *((_QWORD *)this + 39);
          v44 = *(_OWORD *)((char *)this + 296);
        }
        else
        {
          (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))((char *)this + 296, &v44, 0);
        }
      }
      boost::bind<void,boost::weak_ptr<RBX::HttpRbxApiService>,std::string *,std::exception *,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::HttpRbxApiService>,boost::arg<1>,boost::arg<2>,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
        v72,
        RBX::HttpRbxApiService::httpHelper,
        v59,
        v68,
        v16,
        &v46);
      boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::HttpRbxApiService>,std::string *,std::exception *,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        (unsigned int)&v61,
        (unsigned int)v72,
        0,
        v22,
        v23,
        v24,
        (unsigned int)&v43);
      (*(void (__fastcall **)(__int64, RBX::HttpRbxApiService::HttpApiRequest *, char *, char *, _QWORD, __int64 *, _DWORD))(*(_QWORD *)v15 + 16LL))(
        v15,
        this,
        (char *)this + 168,
        (char *)this + 192,
        0,
        &v61,
        0);
      if ( v61 )
      {
        if ( (v61 & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(v62, v62, 2);
        }
        v61 = 0;
      }
      boost::_bi::storage7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage7((boost::_bi::storage7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v73);
      if ( v43 )
      {
        if ( (v43 & 1) == 0 )
        {
          v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
          if ( v26 )
            v26(&v44, &v44, 2);
        }
        v43 = 0;
      }
      if ( v46 )
      {
        if ( (v46 & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
          if ( v27 )
            v27(&v47, &v47, 2);
        }
        v46 = 0;
      }
      RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v68);
      v28 = v60;
      if ( v60 && !_InterlockedSub((volatile signed __int32 *)(v60 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
    }
    else
    {
      v18 = *((_QWORD *)apiService + 61);
      if ( *((_BYTE *)this + 216) )
      {
        RBX::weak_from<RBX::HttpRbxApiService>(apiService);
        RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v67, this);
        v19 = *((_DWORD *)this + 62);
        v40 = 0;
        v20 = *((_QWORD *)this + 32);
        if ( v20 )
        {
          v40 = *((_QWORD *)this + 32);
          if ( (v20 & 1) != 0 )
          {
            v42 = *((_QWORD *)this + 35);
            v41 = *(_OWORD *)((char *)this + 264);
          }
          else
          {
            (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(
              (char *)this + 264,
              &v41,
              0);
          }
        }
        v37 = 0;
        v29 = *((_QWORD *)this + 36);
        if ( v29 )
        {
          v37 = *((_QWORD *)this + 36);
          if ( (v29 & 1) != 0 )
          {
            v39 = *((_QWORD *)this + 39);
            v38 = *(_OWORD *)((char *)this + 296);
          }
          else
          {
            (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(
              (char *)this + 296,
              &v38,
              0);
          }
        }
        boost::bind<void,boost::weak_ptr<RBX::HttpRbxApiService>,std::string *,std::exception *,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::HttpRbxApiService>,boost::arg<1>,boost::arg<2>,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
          v70,
          RBX::HttpRbxApiService::httpHelper,
          v55,
          v67,
          v19,
          &v40);
        boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::HttpRbxApiService>,std::string *,std::exception *,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          (unsigned int)&v57,
          (unsigned int)v70,
          0,
          v30,
          v31,
          v32,
          (unsigned int)&v37);
        (*(void (__fastcall **)(__int64, RBX::HttpRbxApiService::HttpApiRequest *, __int64 *, _QWORD))(*(_QWORD *)v18 + 24LL))(
          v18,
          this,
          &v57,
          0);
        if ( v57 )
        {
          if ( (v57 & 1) == 0 )
          {
            v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
            if ( v33 )
              v33(v58, v58, 2);
          }
          v57 = 0;
        }
        boost::_bi::storage7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage7((boost::_bi::storage7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v71);
        if ( v37 )
        {
          if ( (v37 & 1) == 0 )
          {
            v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
            if ( v34 )
              v34(&v38, &v38, 2);
          }
          v37 = 0;
        }
        if ( v40 )
        {
          if ( (v40 & 1) == 0 )
          {
            v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
            if ( v35 )
              v35(&v41, &v41, 2);
          }
          v40 = 0;
        }
        RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v67);
        v36 = v56;
        if ( v56 && !_InterlockedSub((volatile signed __int32 *)(v56 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, RBX::HttpRbxApiService::HttpApiRequest *, char *, _QWORD, _QWORD))(*(_QWORD *)v18 + 40LL))(
          *((_QWORD *)apiService + 61),
          this,
          (char *)this + 224,
          0,
          0);
      }
    }
  }
  else
  {
    v4 = *((_QWORD *)apiService + 61);
    RBX::weak_from<RBX::HttpRbxApiService>(apiService);
    RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v69, this);
    v5 = *((_DWORD *)this + 62);
    v52 = 0;
    v6 = *((_QWORD *)this + 32);
    if ( v6 )
    {
      v52 = *((_QWORD *)this + 32);
      if ( (v6 & 1) != 0 )
      {
        v54 = *((_QWORD *)this + 35);
        v53 = *(_OWORD *)((char *)this + 264);
      }
      else
      {
        (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))((char *)this + 264, &v53, 0);
      }
    }
    v49 = 0;
    v7 = *((_QWORD *)this + 36);
    if ( v7 )
    {
      v49 = *((_QWORD *)this + 36);
      if ( (v7 & 1) != 0 )
      {
        v51 = *((_QWORD *)this + 39);
        v50 = *(_OWORD *)((char *)this + 296);
      }
      else
      {
        (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))((char *)this + 296, &v50, 0);
      }
    }
    boost::bind<void,boost::weak_ptr<RBX::HttpRbxApiService>,std::string *,std::exception *,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::HttpRbxApiService>,boost::arg<1>,boost::arg<2>,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
      v74,
      RBX::HttpRbxApiService::httpHelper,
      v63,
      v69,
      v5,
      &v52);
    boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::HttpRbxApiService>,std::string *,std::exception *,RBX::HttpRbxApiService::HttpApiRequest,RBX::ThrottlingPriority,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (unsigned int)&v65,
      (unsigned int)v74,
      0,
      v8,
      v9,
      v10,
      (unsigned int)&v49);
    (*(void (__fastcall **)(__int64, RBX::HttpRbxApiService::HttpApiRequest *, char *, char *, char *, _QWORD, __int64 *, _DWORD))(*(_QWORD *)v4 + 48LL))(
      v4,
      this,
      (char *)this + 144,
      (char *)this + 168,
      (char *)this + 192,
      0,
      &v65,
      0);
    if ( v65 )
    {
      if ( (v65 & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(v66, v66, 2);
      }
      v65 = 0;
    }
    boost::_bi::storage7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage7((boost::_bi::storage7<boost::_bi::value<boost::weak_ptr<RBX::HttpRbxApiService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::HttpRbxApiService::HttpApiRequest>,boost::_bi::value<RBX::ThrottlingPriority>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v75);
    if ( v49 )
    {
      if ( (v49 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v50, &v50, 2);
      }
      v49 = 0;
    }
    if ( v52 )
    {
      if ( (v52 & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&v53, &v53, 2);
      }
      v52 = 0;
    }
    RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v69);
    v14 = v64;
    if ( v64 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v64 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
}


// Address: 0x1838280 | Name: _ZN3RBX17HttpRbxApiService20executeRetryRequestsEv
void __fastcall RBX::HttpRbxApiService::executeRetryRequests(RBX::HttpRbxApiService *this)
{
  float v1; // xmm4_4
  __int64 v2; // rax
  float v3; // xmm0_4
  void (__fastcall *v4)(__int128 *, __int128 *, __int64); // rax
  __int64 v5; // [rsp+8h] [rbp-190h] BYREF
  __int128 v6; // [rsp+10h] [rbp-188h] BYREF
  __int64 v7; // [rsp+20h] [rbp-178h]
  _BYTE v8[248]; // [rsp+28h] [rbp-170h] BYREF
  RBX::ThrottlingPriority throttlePriority[10]; // [rsp+120h] [rbp-78h] BYREF
  __int64 v10; // [rsp+148h] [rbp-50h]
  __int128 v11; // [rsp+150h] [rbp-48h] BYREF
  __int64 v12; // [rsp+160h] [rbp-38h]

  v2 = *((_QWORD *)this + 38);
  if ( v2 && byte_2A4F12C )
  {
    FLog::FastLogF(byte_2A4F12C, "Executing retry requests, size: %f, budget: %f", *((float *)this + 36), 0.0, 0.0, v1);
    v2 = *((_QWORD *)this + 38);
  }
  if ( v2 )
  {
    do
    {
      v3 = *((float *)this + 36);
      if ( v3 < 0.0 )
        break;
      *((float *)this + 36) = v3 + -1.0;
      RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v8);
      RBX::HttpRbxApiService::HttpApiRequest::operator=(
        (RBX::HttpRbxApiService::HttpApiRequest *)v8,
        (const RBX::HttpRbxApiService::HttpApiRequest *)(*((_QWORD *)this + 39) + 320LL * *((_QWORD *)this + 37)));
      *((_QWORD *)this + 37) = *((_QWORD *)this + 42) & (*((_QWORD *)this + 37) + 1LL);
      --*((_QWORD *)this + 38);
      v5 = 0;
      if ( v10 )
      {
        v5 = v10;
        if ( (v10 & 1) != 0 )
        {
          v7 = v12;
          v6 = v11;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(&v11, &v6, 0);
        }
      }
      RBX::HttpRbxApiService::executeApiRequest(
        (RBX::Instance *)this,
        (RBX::HttpRbxApiService::HttpApiRequest *)v8,
        throttlePriority,
        &v5);
      if ( v5 )
      {
        if ( (v5 & 1) == 0 )
        {
          v4 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v5 & 0xFFFFFFFFFFFFFFFELL);
          if ( v4 )
            v4(&v6, &v6, 2);
        }
        v5 = 0;
      }
      RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v8);
    }
    while ( *((_QWORD *)this + 38) );
  }
}


// Address: 0x18384a0 | Name: _ZN3RBX17HttpRbxApiService24executeThrottledRequestsERNS_17DoubleEndedVectorINS0_14HttpApiRequestEEERNS_24BudgetedThrottlingHelperE
void __fastcall RBX::HttpRbxApiService::executeThrottledRequests(
        RBX::HttpRbxApiService *this,
        RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *queue,
        RBX::BudgetedThrottlingHelper *helper)
{
  float v3; // xmm4_4
  __int64 v5; // rax
  _BYTE v6[352]; // [rsp+8h] [rbp-160h] BYREF

  v5 = *((_QWORD *)queue + 1);
  if ( v5 && byte_2A4F12C )
  {
    FLog::FastLogF(
      byte_2A4F12C,
      "Executing throttled requests, size: %f, budget: %f",
      helper->currentBudget,
      0.0,
      0.0,
      v3);
    v5 = *((_QWORD *)queue + 1);
  }
  if ( v5 )
  {
    do
    {
      if ( helper->currentBudget < 0.0 )
        break;
      helper->currentBudget = helper->currentBudget + -1.0;
      RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v6);
      RBX::HttpRbxApiService::HttpApiRequest::operator=(
        (RBX::HttpRbxApiService::HttpApiRequest *)v6,
        (const RBX::HttpRbxApiService::HttpApiRequest *)(*((_QWORD *)queue + 2) + 320LL * *(_QWORD *)queue));
      *(_QWORD *)queue = *((_QWORD *)queue + 5) & (*(_QWORD *)queue + 1LL);
      --*((_QWORD *)queue + 1);
      RBX::HttpRbxApiService::HttpApiRequest::execute((RBX::HttpRbxApiService::HttpApiRequest *)v6, this);
      RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest((RBX::HttpRbxApiService::HttpApiRequest *)v6);
    }
    while ( *((_QWORD *)queue + 1) );
  }
}


// Address: 0x18385b0 | Name: _ZN3RBX17HttpRbxApiService24executeThrottledRequestsEv
void __fastcall RBX::HttpRbxApiService::executeThrottledRequests(RBX::HttpRbxApiService *this)
{
  if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)this, 1) || *((_BYTE *)this + 434) )
  {
    RBX::HttpRbxApiService::executeThrottledRequests(
      this,
      (RBX::HttpRbxApiService *)((char *)this + 152),
      (RBX::BudgetedThrottlingHelper *)this + 33);
    RBX::HttpRbxApiService::executeThrottledRequests(
      this,
      (RBX::HttpRbxApiService *)((char *)this + 200),
      (RBX::BudgetedThrottlingHelper *)this + 34);
  }
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) || *((_BYTE *)this + 434) )
    RBX::HttpRbxApiService::executeThrottledRequests(
      this,
      (RBX::HttpRbxApiService *)((char *)this + 248),
      (RBX::BudgetedThrottlingHelper *)this + 35);
}


// Address: 0x1838630 | Name: _ZN3RBX17HttpRbxApiService18tryThrottleRequestERKNS0_14HttpApiRequestERNS_24BudgetedThrottlingHelperERNS_17DoubleEndedVectorIS1_EEN5boost8functionIFvNSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEEEEE
char __fastcall RBX::HttpRbxApiService::tryThrottleRequest(
        RBX::HttpRbxApiService **this,
        const RBX::HttpRbxApiService::HttpApiRequest *apiRequest,
        RBX::BudgetedThrottlingHelper *budgetThrottler,
        RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *throttledRequestQueue,
        __int64 *a5,
        double a6,
        double a7,
        double a8,
        double a9,
        float a10)
{
  RBX::HttpRbxApiService *v12; // rbx
  int v14; // r12d
  int v15; // r13d
  RBX::HttpRbxApiService *i; // rax
  __int64 v17; // rbp
  __int64 v18; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 v21; // rax
  void (__fastcall *v22)(boost::function1<void,std::string >::dummy *); // rcx
  void (__fastcall *v23)(__int128 *, __int128 *, __int64, void (__fastcall *)(boost::function1<void,std::string >::dummy *)); // rax
  __int64 v24; // [rsp+8h] [rbp-80h] BYREF
  __int128 v25; // [rsp+10h] [rbp-78h] BYREF
  __int64 v26; // [rsp+20h] [rbp-68h]
  _BYTE v27[16]; // [rsp+28h] [rbp-60h] BYREF
  void *v28; // [rsp+38h] [rbp-50h]
  __int128 v29; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  if ( budgetThrottler->currentBudget >= 0.0 )
  {
    budgetThrottler->currentBudget = budgetThrottler->currentBudget + -1.0;
    return 0;
  }
  else
  {
    v12 = (RBX::HttpRbxApiService *)this;
    if ( byte_2A4F12C )
      FLog::FastLogF(byte_2A4F12C, "Throttling, budget: %f", 0.0, 0.0, 0.0, a10);
    if ( *((_BYTE *)this + 480) && boost::thread_detail::enter_once_region(&stru_2A4F560) )
    {
      RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", "GameHasBeenAPIQueued", 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A4F560);
    }
    if ( *((_QWORD *)throttledRequestQueue + 1) >= (unsigned __int64)(unsigned int)dword_2860E98 )
    {
      if ( *((_BYTE *)this + 480) && boost::thread_detail::enter_once_region(&stru_2A4F564) )
      {
        RBX::Analytics::Event::trackEvent("Game", "HttpRbxApiService", "GameHasBeenAPIThrottled", 0, 0);
        boost::thread_detail::commit_once_region(&stru_2A4F564);
      }
      v14 = dword_2860E78;
      v15 = dword_2860E88;
      for ( i = *(this + 11); i; i = (RBX::HttpRbxApiService *)*((_QWORD *)i + 11) )
        v12 = i;
      v17 = *((_QWORD *)v12 + 3);
      LODWORD(v18) = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v12 )
      {
        if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          px = RBX::ServiceProvider::refByClass<RBX::Players>(v12)->px;
          if ( px )
            v18 = (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
        }
      }
      RBX::format(
        (RBX *)v27,
        "number of API requests/minute exceeded limit for HTTP API throttle. Please don't issue more than %i API requests"
        "/minute with server scripts and no more than %i API requests/minute with local scripts.",
        v14 + v15 * v18,
        dword_2860E58);
      v24 = 0;
      v21 = *a5;
      if ( *a5 )
      {
        v24 = *a5;
        if ( (v21 & 1) != 0 )
        {
          v26 = a5[3];
          v25 = *(_OWORD *)(a5 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v25, 0);
          v21 = v24;
        }
      }
      else
      {
        v21 = 0;
      }
      v22 = boost::function1<void,std::string>::dummy::nonnull;
      if ( v21 )
      {
        if ( boost::function1<void,std::string>::dummy::nonnull )
        {
          std::string::basic_string(&v29, v27);
          boost::function1<void,std::string>::operator()(&v24, &v29);
          if ( (v29 & 1) != 0 )
            operator delete(ptr);
        }
      }
      else
      {
        v22 = 0;
      }
      if ( v24 )
      {
        if ( (v24 & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64, void (__fastcall *)(boost::function1<void,std::string >::dummy *)))(v24 & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&v25, &v25, 2, v22);
        }
        v24 = 0;
      }
      if ( (v27[0] & 1) != 0 )
        operator delete(v28);
    }
    else
    {
      RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest>::grow(throttledRequestQueue);
      RBX::HttpRbxApiService::HttpApiRequest::operator=(
        (RBX::HttpRbxApiService::HttpApiRequest *)(*((_QWORD *)throttledRequestQueue + 2)
                                                 + 320LL
                                                 * (*((_QWORD *)throttledRequestQueue + 5)
                                                  & (*(_QWORD *)throttledRequestQueue
                                                   + *((_QWORD *)throttledRequestQueue + 1)))),
        apiRequest);
      ++*((_QWORD *)throttledRequestQueue + 1);
    }
    return 1;
  }
}


// Address: 0x18389b0 | Name: _Z22Class_getDescriptorPtrPN3RBX17HttpRbxApiServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::HttpRbxApiService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4F568;
  if ( !qword_2A4F568 )
  {
    if ( !(_BYTE)byte_2A4F8B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A4F8B0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4F570,
          v2,
          "HttpRbxApiService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4F8A8._vptr$ICreator = (int (**)(void))&off_28F3BA8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4F578, &stru_2A4F8A8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::HttpRbxApiService,true>::~ClassRegistrar,
          &unk_2A4F570,
          &dso_handle);
        __cxa_guard_release(&byte_2A4F8B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4F570;
    qword_2A4F568 = (RBX::Reflection::ClassDescriptor *)&unk_2A4F570;
  }
  return result;
}


// Address: 0x1838b10 | Name: _Z16Class_getNamePtrPN3RBX17HttpRbxApiServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HttpRbxApiService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4F8B8;
  if ( !qword_2A4F8B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4F8B8 = result;
  }
  return result;
}


// Address: 0x1838b40 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_18ThrottlingPriorityEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ThrottlingPriority>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton();
}


// Address: 0x1838b50 | Name: j__ZN3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_18ThrottlingPriorityEE9singletonEv();
}


// Address: 0x1838b60 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_15HttpRequestTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::HttpRequestType>()
{
  if ( !(_BYTE)byte_2A2E268 && __cxa_guard_acquire(&byte_2A2E268) )
  {
    RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
      &unk_2A2E1B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E268);
  }
  return (const RBX::Reflection::Type *)&unk_2A2E1B0;
}


// Address: 0x1841770 | Name: _GLOBAL__sub_I_HttpRbxApiService.cpp
void __cdecl GLOBAL__sub_I_HttpRbxApiService_cpp()
{
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+10h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+10h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes v2; // [rsp+20h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes v3; // [rsp+28h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes v4; // [rsp+28h] [rbp-70h]
  const RBX::Reflection::Descriptor *v5; // [rsp+48h] [rbp-50h]

  qword_2A4F010 = (__int64)boost::system::generic_category();
  qword_2A4F018 = (__int64)boost::system::generic_category();
  qword_2A4F020 = (__int64)boost::system::system_category();
  xmmword_2A4F030 = 0;
  qword_2A4F040 = 0;
  qword_2A4F040 = (__int64)operator new(0x30u);
  xmmword_2A4F030 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A4F040, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4F030, &dso_handle);
  dword_2A4F048 = FLog::RegisterInt("HttpRbxApiJobFrequencyInSeconds", &dword_2860E38, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F04C = RBX::Memory::registerCategory(
                    "internal/HttpRbxApiService",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2A4F050 = FLog::RegisterInt(
                    "PercentApiRequestsRecordGoogleAnalytics",
                    &dword_2860E48,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F054 = FLog::RegisterInt(
                    "HttpRbxApiClientPerMinuteRequestLimit",
                    &dword_2860E58,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F058 = FLog::RegisterInt("HttpRbxApiMaxBudgetMultiplier", &dword_2860E68, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F05C = FLog::RegisterInt(
                    "HttpRbxApiRequestsPerMinuteServerLimit",
                    &dword_2860E78,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F060 = FLog::RegisterInt(
                    "HttpRbxApiRequestsPerMinutePerPlayerInServerLimit",
                    &dword_2860E88,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F064 = FLog::RegisterInt("HttpRbxApiMaxThrottledQueueSize", &dword_2860E98, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F068 = FLog::RegisterInt(
                    "HttpRbxApiMaxRetryBudgetPerMinute",
                    &dword_2860EA8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F06C = FLog::RegisterInt("HttpRbxApiMaxRetryCount", &dword_2860EB8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F070 = FLog::RegisterInt("HttpRbxApiMaxRetryQueueSize", &dword_2860EC8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F074 = FLog::RegisterInt("HttpRbxApiMaxSyncRetries", &dword_2860ED8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4F078 = FLog::RegisterInt("HttpRbxApiSyncRetryWaitTimeMSec", &dword_2860EE8, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A4F080 = 0;
  qword_2A4F090 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4F080, &dso_handle);
  dword_2A4F098 = FLog::RegisterString(
                    "HttpRbxApiBlacklistedEndpoints",
                    (std::string *)&xmmword_2A4F080,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A4F0A0.value = 0;
  stru_2A4F0A0.name = "EnableCatelogForAPIService";
  dword_2A4F0B0 = FLog::RegisterFlag("EnableCatelogForAPIService", &stru_2A4F0A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F0B8.value = 0;
  stru_2A4F0B8.name = "WhitelistFollowingsAndBadgesEndpoints";
  dword_2A4F0C8 = FLog::RegisterFlag(
                    "WhitelistFollowingsAndBadgesEndpoints",
                    &stru_2A4F0B8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F0D0.value = 0;
  stru_2A4F0D0.name = "WhitelistThumbnailsAPI";
  dword_2A4F0E0 = FLog::RegisterFlag("WhitelistThumbnailsAPI", &stru_2A4F0D0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F0E8.value = 0;
  stru_2A4F0E8.name = "InventoryApiInHttpWhitelist";
  dword_2A4F0F8 = FLog::RegisterFlag("InventoryApiInHttpWhitelist", &stru_2A4F0E8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F100.value = 0;
  stru_2A4F100.name = "WhitelistFeaturedSearchAPI";
  dword_2A4F110 = FLog::RegisterFlag("WhitelistFeaturedSearchAPI", &stru_2A4F100, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F118.value = 0;
  stru_2A4F118.name = "PurchasePromptPremiumEnabled2";
  dword_2A4F128 = FLog::RegisterFlag("PurchasePromptPremiumEnabled2", &stru_2A4F118, FastVarType::FASTVARTYPE_STATIC);
  dword_2A4F130 = FLog::RegisterLogGroup("HttpRbxApiBudget", &byte_2A4F12C, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F138.value = 0;
  stru_2A4F138.name = "EnableDiscussionsApiService";
  dword_2A4F148 = FLog::RegisterFlag("EnableDiscussionsApiService", &stru_2A4F138, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F150.value = 0;
  stru_2A4F150.name = &stru_43200C.__base_.__value_.value.data[39];
  dword_2A4F160 = FLog::RegisterFlag(
                    &stru_43200C.__base_.__value_.value.data[39],
                    &stru_2A4F150,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F168.value = 0;
  stru_2A4F168.name = "EnableGameI18nForClients";
  dword_2A4F178 = FLog::RegisterFlag("EnableGameI18nForClients", &stru_2A4F168, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F180.value = 0;
  stru_2A4F180.name = "EnableLocaleHostForClients";
  dword_2A4F190 = FLog::RegisterFlag("EnableLocaleHostForClients", &stru_2A4F180, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F198.value = 0;
  stru_2A4F198.name = "GameinternationalizationApiWhitelist";
  dword_2A4F1A8 = FLog::RegisterFlag(
                    "GameinternationalizationApiWhitelist",
                    &stru_2A4F198,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F1B0.value = 0;
  stru_2A4F1B0.name = "UseNewFriendsDomainCoreScripts";
  dword_2A4F1C0 = FLog::RegisterFlag("UseNewFriendsDomainCoreScripts", &stru_2A4F1B0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4F1C8.value = 0;
  stru_2A4F1C8.name = "UseNewDocumentationUrls";
  dword_2A4F1D8 = FLog::RegisterFlag("UseNewDocumentationUrls", &stru_2A4F1C8, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A4F1E0 = 0;
  qword_2A4F1F0 = 0;
  LOBYTE(xmmword_2A4F1E0) = 10;
  *(_DWORD *)((char *)&xmmword_2A4F1E0 + 1) = 1886680168;
  *(_WORD *)((char *)&xmmword_2A4F1E0 + 5) = 115;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4F1E0, &dso_handle);
  xmmword_2A4F1F8 = 0;
  qword_2A4F208 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4F1F8, &dso_handle);
  LOBYTE(v5) = 0;
  attributes.preferred = v5;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string,RBX::ThrottlingPriority,RBX::HttpRequestType),3>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (std::string,RBX::ThrottlingPriority,RBX::HttpRequestType),3> *)&unk_2A4F210,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (std::string,RBX::ThrottlingPriority,RBX::HttpRequestType),3>::YieldFunctionPtr)RBX::HttpRbxApiService::getAsyncLua,
    0,
    "GetAsync",
    "apiUrlPath",
    "priority",
    (const char *)&stru_427452,
    0,
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string,RBX::ThrottlingPriority,RBX::HttpRequestType),3>::~BoundYieldFuncDesc,
    &unk_2A4F210,
    &dso_handle);
  LOBYTE(v5) = 0;
  v3.preferred = v5;
  *(_DWORD *)&v3.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string,std::string,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),5>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (std::string,std::string,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),5> *)&unk_2A4F298,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (std::string,std::string,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),5>::YieldFunctionPtr)RBX::HttpRbxApiService::postAsyncLua,
    0,
    "PostAsync",
    "apiUrlPath",
    "data",
    "priority",
    "content_type",
    (unsigned __int64)&stru_427452,
    RBX::Security::Permissions::None,
    v3,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string,std::string,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),5>::~BoundYieldFuncDesc,
    &unk_2A4F298,
    &dso_handle);
  LOBYTE(v5) = 0;
  attributesa.preferred = v5;
  *(_DWORD *)&attributesa.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string,RBX::ThrottlingPriority,RBX::HttpRequestType),3>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (std::string,RBX::ThrottlingPriority,RBX::HttpRequestType),3> *)&unk_2A4F330,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (std::string,RBX::ThrottlingPriority,RBX::HttpRequestType),3>::YieldFunctionPtr)RBX::HttpRbxApiService::getAsyncFullUrlLua,
    0,
    "GetAsyncFullUrl",
    "apiUrl",
    "priority",
    (const char *)&stru_427452,
    0,
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string,RBX::ThrottlingPriority,RBX::HttpRequestType),3>::~BoundYieldFuncDesc,
    &unk_2A4F330,
    &dso_handle);
  LOBYTE(v5) = 0;
  v4.preferred = v5;
  *(_DWORD *)&v4.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string,std::string,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),5>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (std::string,std::string,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),5> *)&unk_2A4F3B8,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (std::string,std::string,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),5>::YieldFunctionPtr)RBX::HttpRbxApiService::postAsyncFullUrlLua,
    0,
    "PostAsyncFullUrl",
    "apiUrl",
    "data",
    "priority",
    "content_type",
    (unsigned __int64)&stru_427452,
    RBX::Security::Permissions::None,
    v4,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string,std::string,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),5>::~BoundYieldFuncDesc,
    &unk_2A4F3B8,
    &dso_handle);
  LOBYTE(v5) = 0;
  v2.preferred = v5;
  *(_DWORD *)&v2.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),4>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),4> *)&unk_2A4F450,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),4>::YieldFunctionPtr)RBX::HttpRbxApiService::requestAsyncLua,
    0,
    "RequestAsync",
    "requestOptions",
    "priority",
    "content_type",
    (unsigned __int64)&stru_427452,
    RBX::Security::Permissions::None,
    v2,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::HttpRbxApiService,std::string ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,RBX::ThrottlingPriority,RBX::HttpService::HttpContentType,RBX::HttpRequestType),4>::~BoundYieldFuncDesc,
    &unk_2A4F450,
    &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::HttpRbxApiService,std::string (std::string),1> *)&unk_2A4F4E0,
    (RBX::Reflection::BoundFuncDesc<RBX::HttpRbxApiService,std::string (std::string),1>::FunctionPtr)&RBX::HttpRbxApiService::getDocumentationUrl,
    0,
    "GetDocumentationUrl",
    (RBX::Security::Permissions)"partialUrl",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HttpRbxApiService,std::string ()(std::string),1>::~BoundFuncDesc,
    &unk_2A4F4E0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A4F8C4 = 0;
  RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton();
  dword_2A4F8C8 = 0;
  RBX::Reflection::EnumDesc<RBX::ThrottlingPriority>::singleton();
  dword_2A4F8CC = 0;
  if ( !(_BYTE)byte_2A2E268 && __cxa_guard_acquire(&byte_2A2E268) )
  {
    RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
      &unk_2A2E1B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E268);
  }
  dword_2A4F8D0 = 0;
  if ( !(_BYTE)byte_2A2E268 )
  {
    if ( __cxa_guard_acquire(&byte_2A2E268) )
    {
      RBX::Reflection::EnumDesc<RBX::HttpRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HttpRequestType> *)&unk_2A2E1B0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HttpRequestType>::~EnumDesc,
        &unk_2A2E1B0,
        &dso_handle);
      __cxa_guard_release(&byte_2A2E268);
    }
  }
}


