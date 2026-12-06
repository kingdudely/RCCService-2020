// Address: 0x1a15160 | Name: _ZNK3RBX16AppConfiguration6getUrlEv
RBX::AppConfiguration *__fastcall RBX::AppConfiguration::getUrl(RBX::AppConfiguration *this, __int64 a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+60h] [rbp-D8h]
  void *v5; // [rsp+70h] [rbp-C8h]
  _BYTE v6[16]; // [rsp+80h] [rbp-B8h] BYREF
  void *v7; // [rsp+90h] [rbp-A8h]
  char v8; // [rsp+98h] [rbp-A0h]
  void *v9; // [rsp+A8h] [rbp-90h]
  _BYTE v10[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v11; // [rsp+C0h] [rbp-78h]
  char v12; // [rsp+C8h] [rbp-70h]
  void *v13; // [rsp+D8h] [rbp-60h]
  char v14; // [rsp+E0h] [rbp-58h]
  void *v15; // [rsp+F0h] [rbp-48h]
  char v16; // [rsp+F8h] [rbp-40h]
  void *v17; // [rsp+108h] [rbp-30h]
  char v18; // [rsp+110h] [rbp-28h]
  void *v19; // [rsp+120h] [rbp-18h]

  getRobloxApisHost();
  std::operator+<char>(v6, "universal-app-configuration/v1/behaviors/", a2);
  v2 = std::string::append(v6, "/content");
  v5 = *(void **)(v2 + 16);
  v4 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  RBX::Url::fromComponents((RBX::Url *)v10);
  RBX::Url::asString(this);
  if ( (v18 & 1) != 0 )
  {
    operator delete(v19);
    if ( (v16 & 1) == 0 )
    {
LABEL_3:
      if ( (v14 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_12;
    }
  }
  else if ( (v16 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_4:
    if ( (v12 & 1) == 0 )
      goto LABEL_5;
LABEL_13:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_14;
  }
LABEL_12:
  operator delete(v15);
  if ( (v12 & 1) != 0 )
    goto LABEL_13;
LABEL_5:
  if ( (v10[0] & 1) == 0 )
    goto LABEL_6;
LABEL_14:
  operator delete(v11);
LABEL_6:
  if ( (v4 & 1) == 0 )
  {
    if ( (v6[0] & 1) == 0 )
      goto LABEL_8;
LABEL_16:
    operator delete(v7);
    if ( (v8 & 1) == 0 )
      return this;
LABEL_17:
    operator delete(v9);
    return this;
  }
  operator delete(v5);
  if ( (v6[0] & 1) != 0 )
    goto LABEL_16;
LABEL_8:
  if ( (v8 & 1) != 0 )
    goto LABEL_17;
  return this;
}


// Address: 0x1a155d0 | Name: _ZNK3RBX16AppConfiguration11getStoreKeyEv
RBX::AppConfiguration *__fastcall RBX::AppConfiguration::getStoreKey(RBX::AppConfiguration *this, unsigned __int8 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int8 *v6; // rbx
  __int64 v7; // rax
  __int128 v9; // [rsp+0h] [rbp-68h] BYREF
  void *v10; // [rsp+10h] [rbp-58h]
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  void *v12; // [rsp+30h] [rbp-38h]
  __int64 v13[6]; // [rsp+38h] [rbp-30h] BYREF

  std::to_string((__int64)v13);
  v2 = std::string::insert(v13, 0, "GUAC:");
  v10 = *(void **)(v2 + 16);
  v9 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  v3 = std::string::append(&v9, ":");
  v12 = *(void **)(v3 + 16);
  v11 = *(_OWORD *)v3;
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  v4 = *a2;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)a2 + 1);
    v6 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v6 = a2 + 1;
    v5 = v4 >> 1;
  }
  v7 = std::string::append(&v11, v6, v5);
  *((_QWORD *)this + 2) = *(_QWORD *)(v7 + 16);
  *(_OWORD *)this = *(_OWORD *)v7;
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  if ( (v11 & 1) == 0 )
  {
    if ( (v9 & 1) == 0 )
      goto LABEL_6;
LABEL_10:
    operator delete(v10);
    if ( (v13[0] & 1) == 0 )
      return this;
    goto LABEL_7;
  }
  operator delete(v12);
  if ( (v9 & 1) != 0 )
    goto LABEL_10;
LABEL_6:
  if ( (v13[0] & 1) != 0 )
LABEL_7:
    operator delete((void *)v13[2]);
  return this;
}


// Address: 0x1a15760 | Name: _ZN3RBX16AppConfigurationC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKlS9_
void __fastcall RBX::AppConfiguration::AppConfiguration(
        RBX::AppConfiguration *this,
        const std::string *behavior,
        const int64_t *userId,
        const std::string *defaultData)
{
  char *v6; // rax

  std::string::basic_string(this, behavior);
  *((_QWORD *)this + 3) = *userId;
  std::string::basic_string((char *)this + 32, defaultData);
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 13) = 0;
  v6 = (char *)operator new(0x20u);
  *(_OWORD *)(v6 + 8) = 0;
  *(_QWORD *)v6 = &off_292D560;
  v6[24] = 0;
  *((_QWORD *)this + 12) = v6 + 24;
  *((_QWORD *)this + 13) = v6;
  RBX::AppConfiguration::reset(this);
}


// Address: 0x1a15860 | Name: _ZN3RBX16AppConfiguration5resetEv
void __fastcall RBX::AppConfiguration::reset(RBX::AppConfiguration *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rax
  char *v4; // rsi
  unsigned __int64 v5; // r8
  char *v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  MemStorage *Instance; // rax
  unsigned __int64 v12; // r8
  boost::detail::sp_counted_base *pi; // rbx
  MemStorage *v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  boost::detail::sp_counted_base *v17; // rbx
  __int128 v18; // [rsp+0h] [rbp-B8h] BYREF
  void *v19; // [rsp+10h] [rbp-A8h]
  unsigned __int8 v20; // [rsp+18h] [rbp-A0h] BYREF
  char v21; // [rsp+19h] [rbp-9Fh] BYREF
  unsigned __int64 v22; // [rsp+20h] [rbp-98h]
  void *v23; // [rsp+28h] [rbp-90h]
  void *v24[3]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int8 v25; // [rsp+48h] [rbp-70h] BYREF
  char v26; // [rsp+49h] [rbp-6Fh] BYREF
  unsigned __int64 v27; // [rsp+50h] [rbp-68h]
  void *v28; // [rsp+58h] [rbp-60h]
  boost::shared_ptr<MemStorage::Context> context; // [rsp+60h] [rbp-58h] BYREF
  boost::shared_ptr<MemStorage::Context> v30; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v31[16]; // [rsp+88h] [rbp-30h] BYREF
  void *v32; // [rsp+98h] [rbp-20h]

  if ( byte_2A6A2B8 )
    FLog::FastLog(byte_2A6A2B8, "AppConfiguration::reset()", 0);
  RBX::AppConfiguration::getStoreKey((RBX::AppConfiguration *)&v20, (unsigned __int8 *)this);
  RBX::AppStorage::getInstance();
  BYTE1(v24[2]) = 0;
  WORD1(v24[2]) = 0;
  HIDWORD(v24[2]) = 0;
  strcpy((char *)v24, " AppConfiguratio");
  RBX::LocalStorage::getItem((__int64)&v25, v18, (const char *)v24);
  if ( ((__int64)v24[0] & 1) != 0 )
    operator delete(v24[2]);
  if ( *((_QWORD *)&v18 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v18 + 1) + 16LL))(*((_QWORD *)&v18 + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v18 + 1) + 24LL))(*((_QWORD *)&v18 + 1));
    }
  }
  if ( (v25 & 1) != 0 )
  {
    v2 = (char *)v28;
    v3 = v27;
  }
  else
  {
    v3 = (unsigned __int64)v25 >> 1;
    v2 = &v26;
  }
  if ( (v20 & 1) != 0 )
  {
    v4 = (char *)v23;
    v5 = v22;
  }
  else
  {
    v5 = (unsigned __int64)v20 >> 1;
    v4 = &v21;
  }
  v6 = v4;
  if ( v3 )
  {
    v6 = v4;
    if ( v5 )
    {
      v7 = v3 - 1;
      v8 = 0;
      while ( v2[v8] == v4[v8] )
      {
        v9 = v8 + 1;
        if ( v5 - 1 != v8 && v7 != v8++ )
          continue;
        v6 = &v4[v9];
        goto LABEL_22;
      }
      goto LABEL_23;
    }
  }
LABEL_22:
  if ( v6 != &v4[v5] )
  {
LABEL_23:
    v18 = 0;
    v19 = 0;
    Instance = MemStorage::getInstance((const std::string *)&v18);
    context = 0;
    MemStorage::setItem(
      Instance,
      (const std::string *)&v20,
      (RBX::AppConfiguration *)((char *)this + 32),
      (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v12, &context));
    pi = context.pn.pi_;
    if ( context.pn.pi_ && !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    goto LABEL_36;
  }
  v18 = 0;
  v19 = 0;
  v14 = MemStorage::getInstance((const std::string *)&v18);
  if ( (v20 & 1) != 0 )
    v15 = v22;
  else
    v15 = (unsigned __int64)v20 >> 1;
  std::string::basic_string(v31, &v25, v15, -1, &v25);
  v30 = 0;
  MemStorage::setItem(
    v14,
    (const std::string *)&v20,
    (const std::string *)v31,
    (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v16, &v30));
  v17 = v30.pn.pi_;
  if ( v30.pn.pi_ )
  {
    if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  if ( (v31[0] & 1) != 0 )
    operator delete(v32);
LABEL_36:
  if ( (v18 & 1) != 0 )
  {
    operator delete(v19);
    if ( (v25 & 1) == 0 )
    {
LABEL_38:
      if ( (v20 & 1) == 0 )
        return;
      goto LABEL_39;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_38;
  }
  operator delete(v28);
  if ( (v20 & 1) == 0 )
    return;
LABEL_39:
  operator delete(v23);
}


// Address: 0x1a15c40 | Name: _ZN3RBX16AppConfiguration5fetchEONSt3__18functionIFvNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEEONS2_IFvvEEE
void __fastcall RBX::AppConfiguration::fetch(
        RBX::AppConfiguration *this,
        RBX::AppConfiguration::SuccessCallback *success,
        RBX::AppConfiguration::FailureCallback *fail)
{
  const char *v4; // rdx
  char *v5; // rax
  std::function<void (std::string)>::__base *f; // rdi
  std::function<void ()>::__base *v7; // rdi
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v8; // rbx
  int (**v9)(void); // rdi
  int (**v10)(void); // rdi
  _OWORD *v11; // rax
  _DWORD *v12; // rax
  __int128 v13; // [rsp+0h] [rbp-188h] BYREF
  void *ptr; // [rsp+10h] [rbp-178h]
  char v15; // [rsp+18h] [rbp-170h] BYREF
  char v16; // [rsp+19h] [rbp-16Fh] BYREF
  void *v17; // [rsp+28h] [rbp-160h]
  _BYTE v18[32]; // [rsp+30h] [rbp-158h] BYREF
  int (**v19)(void); // [rsp+50h] [rbp-138h]
  _BYTE v20[32]; // [rsp+60h] [rbp-128h] BYREF
  int (**v21)(void); // [rsp+80h] [rbp-108h]
  RBX::HttpCallback cb; // [rsp+90h] [rbp-F8h] BYREF
  RBX::HttpRetry::RequestBuilder_0 requestBuilder; // [rsp+C0h] [rbp-C8h] BYREF
  RBX::HttpRetry::Request_0 v24; // [rsp+F0h] [rbp-98h] BYREF
  unsigned __int64 v25; // [rsp+150h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  if ( !(_BYTE)byte_2A6A370 && __cxa_guard_acquire(&byte_2A6A370) )
  {
    v11 = operator new(0x20u);
    *(_QWORD *)v24.makeRequest.__buf_.__lx = v11;
    *(_QWORD *)&v24.makeRequest.__buf_.__lx[16] = v11 + 2;
    *v11 = _mm_slli_si128((__m128i)0x3FF0000000000000uLL, 8);
    v11[1] = xmmword_3E72E0;
    *(_QWORD *)&v24.makeRequest.__buf_.__lx[8] = v11 + 2;
    v12 = operator new(4u);
    *(_QWORD *)requestBuilder.__buf_.__lx = v12;
    *(_QWORD *)&requestBuilder.__buf_.__lx[16] = v12 + 1;
    *v12 = 404;
    *(_QWORD *)&requestBuilder.__buf_.__lx[8] = v12 + 1;
    RBX::HttpRetry::HttpRetry(
      &stru_2A6A330,
      (const std::vector<double> *)&v24,
      (const std::vector<int> *)&requestBuilder);
    if ( *(_QWORD *)requestBuilder.__buf_.__lx )
    {
      *(_QWORD *)&requestBuilder.__buf_.__lx[8] = *(_QWORD *)requestBuilder.__buf_.__lx;
      operator delete(*(void **)requestBuilder.__buf_.__lx);
    }
    if ( *(_QWORD *)v24.makeRequest.__buf_.__lx )
    {
      *(_QWORD *)&v24.makeRequest.__buf_.__lx[8] = *(_QWORD *)v24.makeRequest.__buf_.__lx;
      operator delete(*(void **)v24.makeRequest.__buf_.__lx);
    }
    __cxa_atexit((void (*)(void *))RBX::HttpRetry::~HttpRetry, &stru_2A6A330, &dso_handle);
    __cxa_guard_release(&byte_2A6A370);
  }
  RBX::AppConfiguration::getUrl((RBX::AppConfiguration *)&v15, (__int64)this);
  if ( byte_2A6A2B8 )
  {
    if ( (v15 & 1) != 0 )
      v4 = (const char *)v17;
    else
      v4 = &v16;
    FLog::FastLogFormatted(byte_2A6A2B8, "AppConfiguration::fetch(): url = '%s'", v4);
  }
  std::string::basic_string(&v13, &v15);
  requestBuilder.__f_ = 0;
  v5 = (char *)operator new(0x20u);
  *(_QWORD *)v5 = &off_292D5C0;
  *((_QWORD *)v5 + 3) = ptr;
  *(_OWORD *)(v5 + 8) = v13;
  v13 = 0;
  ptr = 0;
  requestBuilder.__f_ = (std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *)v5;
  RBX::HttpRetry::makeRequest(&v24, &stru_2A6A330, &requestBuilder);
  f = success->__f_;
  if ( f )
  {
    if ( success == (RBX::AppConfiguration::SuccessCallback *)f )
    {
      v19 = (int (**)(void))v18;
      (*((void (__fastcall **)(std::function<void (std::string)>::__base *))f->_vptr$__base + 3))(f);
    }
    else
    {
      v19 = (int (**)(void))(*((__int64 (__fastcall **)(std::function<void (std::string)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    v19 = 0;
  }
  v7 = fail->__f_;
  if ( v7 )
  {
    if ( fail == (RBX::AppConfiguration::FailureCallback *)v7 )
    {
      v21 = (int (**)(void))v20;
      (*((void (__fastcall **)(std::function<void ()>::__base *, _BYTE *))v7->_vptr$__base + 3))(v7, v20);
    }
    else
    {
      v21 = (int (**)(void))(*((__int64 (__fastcall **)(std::function<void ()>::__base *))v7->_vptr$__base + 2))(v7);
    }
  }
  else
  {
    v21 = 0;
  }
  cb.__f_ = 0;
  v8 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0x70u);
  v8->_vptr$__base = (int (**)(void))&off_292D648;
  v9 = v19;
  if ( v19 )
  {
    if ( v18 == (_BYTE *)v19 )
    {
      v8[6]._vptr$__base = (int (**)(void))&v8[2];
      (*((void (__fastcall **)(int (**)(void)))*v9 + 3))(v9);
    }
    else
    {
      v8[6]._vptr$__base = v19;
      v19 = 0;
    }
  }
  else
  {
    v8[6]._vptr$__base = 0;
  }
  v10 = v21;
  if ( v21 )
  {
    if ( v20 == (_BYTE *)v21 )
    {
      v8[12]._vptr$__base = (int (**)(void))&v8[8];
      (*((void (__fastcall **)(int (**)(void)))*v10 + 3))(v10);
    }
    else
    {
      v8[12]._vptr$__base = v21;
      v21 = 0;
    }
  }
  else
  {
    v8[12]._vptr$__base = 0;
  }
  cb.__f_ = v8;
  RBX::HttpRetry::Request::send(&v24, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  if ( v20 == (_BYTE *)v21 )
  {
    (*((void (__fastcall **)(int (**)(void)))*v21 + 4))(v21);
  }
  else if ( v21 )
  {
    (*((void (**)(void))*v21 + 5))();
  }
  if ( v18 == (_BYTE *)v19 )
  {
    (*((void (__fastcall **)(int (**)(void)))*v19 + 4))(v19);
  }
  else if ( v19 )
  {
    (*((void (**)(void))*v19 + 5))();
  }
  if ( &v24.shouldRetry == (const RBX::HttpRetry::Condition *)v24.shouldRetry.__f_ )
  {
    (*((void (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *))v24.shouldRetry.__f_->_vptr$__base
     + 4))(v24.shouldRetry.__f_);
  }
  else if ( v24.shouldRetry.__f_ )
  {
    (*((void (**)(void))v24.shouldRetry.__f_->_vptr$__base + 5))();
  }
  if ( &v24 == (RBX::HttpRetry::Request_0 *)v24.makeRequest.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *))v24.makeRequest.__f_->_vptr$__base
     + 4))(v24.makeRequest.__f_);
  }
  else if ( v24.makeRequest.__f_ )
  {
    (*((void (**)(void))v24.makeRequest.__f_->_vptr$__base + 5))();
  }
  if ( &requestBuilder == (RBX::HttpRetry::RequestBuilder_0 *)requestBuilder.__f_ )
  {
    (*((void (__fastcall **)(std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *))requestBuilder.__f_->_vptr$__base
     + 4))(requestBuilder.__f_);
    if ( (v13 & 1) != 0 )
LABEL_51:
      operator delete(ptr);
  }
  else
  {
    if ( requestBuilder.__f_ )
      (*((void (**)(void))requestBuilder.__f_->_vptr$__base + 5))();
    if ( (v13 & 1) != 0 )
      goto LABEL_51;
  }
  if ( (v15 & 1) != 0 )
    operator delete(v17);
}


// Address: 0x1a16270 | Name: _ZN3RBX16AppConfiguration6updateEv
void __fastcall RBX::AppConfiguration::update(RBX::AppConfiguration *this)
{
  std::__shared_weak_count *v1; // rbp
  volatile signed __int64 *v2; // r12
  char *v3; // rax
  std::__shared_weak_count *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-C8h]
  std::__shared_weak_count *v7[2]; // [rsp+18h] [rbp-C0h]
  _BYTE v8[16]; // [rsp+28h] [rbp-B0h] BYREF
  void *v9; // [rsp+38h] [rbp-A0h]
  RBX::AppConfiguration::FailureCallback fail; // [rsp+40h] [rbp-98h] BYREF
  RBX::AppConfiguration::SuccessCallback success; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v12; // [rsp+A0h] [rbp-38h]

  v12 = __readfsqword(0x28u);
  if ( byte_2A6A2B8 )
    FLog::FastLog(byte_2A6A2B8, "AppConfiguration::update()", 0);
  std::mutex::lock((std::mutex *)((char *)this + 56));
  v1 = (std::__shared_weak_count *)*((_QWORD *)this + 12);
  v2 = (volatile signed __int64 *)*((_QWORD *)this + 13);
  if ( v2 )
    _InterlockedAdd64(v2 + 1, 1u);
  if ( !*(_BYTE *)v1 )
  {
    *(_BYTE *)v1 = 1;
    RBX::AppConfiguration::getStoreKey((RBX::AppConfiguration *)v8, (unsigned __int8 *)this);
    std::string::basic_string(&v5, v8);
    v7[0] = v1;
    v7[1] = (std::__shared_weak_count *)v2;
    if ( v2 )
      _InterlockedAdd64(v2 + 1, 1u);
    success.__f_ = 0;
    v3 = (char *)operator new(0x30u);
    *(_QWORD *)v3 = &off_292D6C8;
    *((_QWORD *)v3 + 3) = ptr;
    *(_OWORD *)(v3 + 8) = v5;
    v5 = 0;
    ptr = 0;
    *((_OWORD *)v3 + 2) = *(_OWORD *)v7;
    *(_OWORD *)v7 = 0;
    success.__f_ = (std::function<void (std::string)>::__base *)v3;
    if ( v2 )
      _InterlockedAdd64(v2 + 1, 1u);
    *(_QWORD *)fail.__buf_.__lx = &off_292D748;
    *(_QWORD *)&fail.__buf_.__lx[8] = v1;
    *(_QWORD *)&fail.__buf_.__lx[16] = v2;
    fail.__f_ = (std::function<void ()>::__base *)&fail;
    RBX::AppConfiguration::fetch(this, &success, &fail);
    if ( &fail == (RBX::AppConfiguration::FailureCallback *)fail.__f_ )
    {
      (*((void (__fastcall **)(std::function<void ()>::__base *))fail.__f_->_vptr$__base + 4))(fail.__f_);
    }
    else if ( fail.__f_ )
    {
      (*((void (**)(void))fail.__f_->_vptr$__base + 5))();
    }
    if ( &success == (RBX::AppConfiguration::SuccessCallback *)success.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::string)>::__base *))success.__f_->_vptr$__base + 4))(success.__f_);
    }
    else if ( success.__f_ )
    {
      (*((void (**)(void))success.__f_->_vptr$__base + 5))();
    }
    v4 = v7[1];
    if ( v7[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v7[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
      std::__shared_weak_count::__release_weak(v4);
    }
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
    if ( (v8[0] & 1) != 0 )
      operator delete(v9);
  }
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  std::mutex::unlock((std::mutex *)((char *)this + 56));
}


// Address: 0x1a16590 | Name: _ZN3RBX16AppConfiguration15updateAppPolicyEl
void __fastcall RBX::AppConfiguration::updateAppPolicy(int64_t userId)
{
  int64_t v1; // rbx
  RBX::AppConfiguration *v2; // rdi
  std::shared_ptr<RBX::AppConfiguration> v3; // rax
  __int128 v4; // xmm0
  volatile signed __int64 *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  std::shared_ptr<RBX::AppConfiguration> v7; // rax
  __int128 v8; // xmm0
  volatile signed __int64 *v9; // rbx
  std::__shared_weak_count *v10; // rbx
  __int64 __args; // [rsp+8h] [rbp-20h] BYREF
  std::__shared_weak_count *v12[2]; // [rsp+10h] [rbp-18h]

  v1 = userId;
  __args = userId;
  if ( byte_2A6A2B8 )
    FLog::FastLogFormatted(byte_2A6A2B8, "AppConfiguration::updateAppPolicy(): userId = %lld", userId);
  if ( userId <= 0 )
  {
    __args = -1;
    v1 = -1;
  }
  std::mutex::lock(&stru_2A6A2F8);
  v2 = xmmword_2A6A320;
  if ( xmmword_2A6A320 )
  {
    if ( *((_QWORD *)xmmword_2A6A320 + 3) == v1 )
      goto LABEL_22;
    goto LABEL_15;
  }
  v3 = std::shared_ptr<RBX::AppConfiguration>::make_shared<char const(&)[11],long &,std::string &>(
         (const char (*)[11])"app-policy",
         &__args,
         (std::string *)&xmmword_2A6A2E0);
  v4 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  v5 = (volatile signed __int64 *)*(&xmmword_2A6A320 + 1);
  *(_OWORD *)&xmmword_2A6A320 = v4;
  if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, const char *, std::__shared_weak_count *))(*v5 + 16))(
      v5,
      "app-policy",
      v3.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  }
  v6 = v12[1];
  if ( v12[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, const char *, std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(
      v6,
      "app-policy",
      v3.__cntrl_);
    std::__shared_weak_count::__release_weak(v6);
  }
  v2 = xmmword_2A6A320;
  if ( *((_QWORD *)xmmword_2A6A320 + 3) != __args )
  {
LABEL_15:
    v7 = std::shared_ptr<RBX::AppConfiguration>::make_shared<char const(&)[11],long &,std::string &>(
           (const char (*)[11])"app-policy",
           &__args,
           (std::string *)&xmmword_2A6A2E0);
    v8 = *(_OWORD *)v12;
    *(_OWORD *)v12 = 0;
    v9 = (volatile signed __int64 *)*(&xmmword_2A6A320 + 1);
    *(_OWORD *)&xmmword_2A6A320 = v8;
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, const char *, std::__shared_weak_count *))(*v9 + 16))(
        v9,
        "app-policy",
        v7.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
    v10 = v12[1];
    if ( v12[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, const char *, std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(
        v10,
        "app-policy",
        v7.__cntrl_);
      std::__shared_weak_count::__release_weak(v10);
    }
    v2 = xmmword_2A6A320;
  }
LABEL_22:
  RBX::AppConfiguration::update(v2);
  std::mutex::unlock(&stru_2A6A2F8);
}


// Address: 0x1a16760 | Name: _ZN3RBX16AppConfiguration22updateDefaultAppPolicyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AppConfiguration::updateDefaultAppPolicy(const std::string *defaultPolicyPath)
{
  const char *v1; // rdx
  unsigned __int64 v2; // rax
  const char *v3; // rbx
  int v4; // edx
  size_t v5; // r8
  const void *v6; // r9
  unsigned __int64 v7; // rcx
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  __m128i si128; // [rsp+10h] [rbp-2D8h] BYREF
  void *v13; // [rsp+20h] [rbp-2C8h]
  _BYTE v14[8]; // [rsp+28h] [rbp-2C0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-2B8h]
  void *ptr; // [rsp+38h] [rbp-2B0h]
  __int128 v17; // [rsp+40h] [rbp-2A8h] BYREF
  int *v18; // [rsp+50h] [rbp-298h] BYREF
  _QWORD v19[8]; // [rsp+58h] [rbp-290h] BYREF
  __int128 v20; // [rsp+98h] [rbp-250h]
  void *v21[2]; // [rsp+A8h] [rbp-240h]
  int v22; // [rsp+B8h] [rbp-230h]
  _QWORD v23[18]; // [rsp+C0h] [rbp-228h] BYREF
  int v24; // [rsp+150h] [rbp-198h]
  __int128 v25; // [rsp+160h] [rbp-188h] BYREF
  _BYTE v26[120]; // [rsp+170h] [rbp-178h] BYREF
  FILE *v27; // [rsp+1E8h] [rbp-100h]
  int v28; // [rsp+208h] [rbp-E0h]
  _QWORD v29[18]; // [rsp+218h] [rbp-D0h] BYREF
  int v30; // [rsp+2A8h] [rbp-40h]
  unsigned __int64 v31; // [rsp+2B0h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  if ( byte_2A6A2B8 )
  {
    if ( (*(_BYTE *)defaultPolicyPath & 1) != 0 )
      v1 = (const char *)*((_QWORD *)defaultPolicyPath + 2);
    else
      v1 = (char *)defaultPolicyPath + 1;
    FLog::FastLogFormatted(byte_2A6A2B8, "AppConfiguration::updateDefaultAppPolicy(): defaultPolicyPath = '%s'", v1);
  }
  v13 = operator new(0x380u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3EB250);
  memcpy(
    v13,
    "{     \"ChatConversationHeaderGroupDetails\": true,     \"ChatHeaderSearch\": true,     \"ChatHeaderCreateChatGroup\""
    ": true,     \"ChatHeaderHomeButton\": false,     \"ChatHeaderNotifications\": true,     \"ChatPlayTogether\": true, "
    "    \"ChatShareGameToChatFromChat\": true,     \"ChatTapConversationThumbnail\": true,     \"GameDetailsMorePage\": "
    "true,     \"GameDetailsSubtitle\": true,     \"GameInfoList\": true,     \"GamePlaysAndRatings\": true,     \"Notifi"
    "cations\": true,     \"RecommendedGames\": true,     \"SearchBar\": true,     \"MorePageType\": \"MoreSimplified\", "
    "    \"SocialLinks\": false,     \"SiteMessageBanner\": true,     \"UseWidthBasedFormFactorRule\": false,     \"UseHo"
    "mePageWithAvatarAndPanel\": false,     \"UseBottomBar\": true,     \"AvatarHeaderIcon\": \"LuaApp/icons/ic-back\",  "
    "   \"AvatarEditorShowBuyRobuxOnTopBar\": true,     \"HomeIcon\": \"LuaApp/icons/ic-roblox-close\",     \"ShowYouTube"
    "AgeAlert\": true }",
    0x37Bu);
  *((_BYTE *)v13 + 891) = 0;
  v2 = *(unsigned __int8 *)defaultPolicyPath;
  if ( (v2 & 1) == 0 )
  {
    if ( !(v2 >> 1) )
      goto LABEL_29;
LABEL_10:
    v29[0] = &off_28791A0;
    v25 = (unsigned __int64)&off_2879178;
    std::ios_base::init((std::ios_base *)v29, v26);
    v29[17] = 0;
    v30 = -1;
    *(_QWORD *)&v25 = &off_2879100;
    v29[0] = off_2879128;
    std::filebuf::basic_filebuf((std::filebuf *)v26);
    if ( v27
      || ((*(_BYTE *)defaultPolicyPath & 1) == 0
        ? (v3 = (char *)defaultPolicyPath + 1)
        : (v3 = (const char *)*((_QWORD *)defaultPolicyPath + 2)),
          (v27 = fopen(v3, "r")) == 0) )
    {
      std::ios_base::clear(
        (std::ios_base *)&v26[*(_QWORD *)(v25 - 24) - 16],
        *(_DWORD *)&v26[*(_QWORD *)(v25 - 24) + 16] | 4);
    }
    else
    {
      v28 = 8;
    }
    if ( (v26[*(_QWORD *)(v25 - 24) + 16] & 5) != 0 )
    {
LABEL_28:
      *(_QWORD *)&v25 = &off_2879100;
      v29[0] = off_2879128;
      std::filebuf::~filebuf((std::filebuf *)v26);
      std::istream::~istream(&v25, off_2879148);
      std::ios::~ios();
      goto LABEL_29;
    }
    v23[0] = &off_2875320;
    v17 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v23, v19);
    v23[17] = 0;
    v24 = -1;
    *(_QWORD *)&v17 = &off_28751B0;
    v23[0] = off_2875200;
    v18 = &off_28751D8;
    std::streambuf::basic_streambuf(v19);
    v19[0] = &off_28753A8;
    *(_OWORD *)v21 = 0;
    v20 = 0;
    v22 = 24;
    std::ostream::operator<<(&v18, v26);
    std::stringbuf::str((__int64)v14, (__int64)v19);
    v7 = v14[0];
    LOBYTE(v7) = v14[0] & 1;
    if ( (v14[0] & 1) != 0 )
    {
      if ( !v15 )
        goto LABEL_23;
    }
    else if ( !((unsigned __int64)v14[0] >> 1) )
    {
LABEL_23:
      if ( (_BYTE)v7 )
        operator delete(ptr);
      *(_QWORD *)&v17 = &off_28751B0;
      v23[0] = off_2875200;
      v18 = &off_28751D8;
      v19[0] = &off_28753A8;
      if ( (v20 & 1) != 0 )
        operator delete(v21[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v17, off_2875218);
      std::ios::~ios();
      goto LABEL_28;
    }
    std::string::operator=((soap *)&si128, (int)v14, v4, (void *)v7, v5, v6);
    LOBYTE(v7) = v14[0] & 1;
    goto LABEL_23;
  }
  if ( *((_QWORD *)defaultPolicyPath + 1) )
    goto LABEL_10;
LABEL_29:
  std::mutex::lock(&stru_2A6A2F8);
  std::string::operator=((soap *)&xmmword_2A6A2E0, (int)&si128, v8, v9, v10, v11);
  std::mutex::unlock(&stru_2A6A2F8);
  if ( (si128.m128i_i8[0] & 1) != 0 )
    operator delete(v13);
}


// Address: 0x1a17cc0 | Name: _GLOBAL__sub_I_AppConfiguration.cpp
void __cdecl GLOBAL__sub_I_AppConfiguration_cpp()
{
  int v0; // ebx
  _BYTE *v1; // rbx
  void *v2[4]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  qword_2A6A2A0 = (__int64)boost::system::generic_category();
  qword_2A6A2A8 = (__int64)boost::system::generic_category();
  qword_2A6A2B0 = (__int64)boost::system::system_category();
  dword_2A6A2BC = FLog::RegisterLogGroup(xmmword_45B19A, &byte_2A6A2B8, FastVarType::FASTVARTYPE_STATIC);
  BYTE1(qword_2A6A2D0) = 0;
  WORD1(qword_2A6A2D0) = 0;
  HIDWORD(qword_2A6A2D0) = 0;
  strcpy((char *)&xmmword_2A6A2C0, " AppConfiguratio");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A6A2C0, &dso_handle);
  BYTE1(v2[2]) = 0;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, " AppConfiguratio");
  v3 = 0;
  ptr = 0;
  v0 = RBX::RegisterAppStorageKey((__int64)v2, (__int64)&v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  dword_2A6A2D8 = v0;
  xmmword_2A6A2E0 = 0;
  qword_2A6A2F0 = 0;
  v1 = operator new(0x380u);
  qword_2A6A2F0 = (__int64)v1;
  xmmword_2A6A2E0 = xmmword_3EB250;
  memcpy(
    v1,
    "{     \"ChatConversationHeaderGroupDetails\": true,     \"ChatHeaderSearch\": true,     \"ChatHeaderCreateChatGroup\""
    ": true,     \"ChatHeaderHomeButton\": false,     \"ChatHeaderNotifications\": true,     \"ChatPlayTogether\": true, "
    "    \"ChatShareGameToChatFromChat\": true,     \"ChatTapConversationThumbnail\": true,     \"GameDetailsMorePage\": "
    "true,     \"GameDetailsSubtitle\": true,     \"GameInfoList\": true,     \"GamePlaysAndRatings\": true,     \"Notifi"
    "cations\": true,     \"RecommendedGames\": true,     \"SearchBar\": true,     \"MorePageType\": \"MoreSimplified\", "
    "    \"SocialLinks\": false,     \"SiteMessageBanner\": true,     \"UseWidthBasedFormFactorRule\": false,     \"UseHo"
    "mePageWithAvatarAndPanel\": false,     \"UseBottomBar\": true,     \"AvatarHeaderIcon\": \"LuaApp/icons/ic-back\",  "
    "   \"AvatarEditorShowBuyRobuxOnTopBar\": true,     \"HomeIcon\": \"LuaApp/icons/ic-roblox-close\",     \"ShowYouTube"
    "AgeAlert\": true }",
    0x37Bu);
  v1[891] = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A6A2E0, &dso_handle);
  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &stru_2A6A2F8, &dso_handle);
  __cxa_atexit((void (*)(void *))std::shared_ptr<RBX::AppConfiguration>::~shared_ptr, &xmmword_2A6A320, &dso_handle);
}


