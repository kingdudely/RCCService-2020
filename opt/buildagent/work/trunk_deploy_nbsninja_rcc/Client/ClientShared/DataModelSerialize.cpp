// Address: 0xd96110 | Name: _ZN3RBX9DataModel18serializeDataModelEv
__int64 __fastcall RBX::DataModel::serializeDataModel(__int64 a1, RBX::DataModel *this)
{
  boost::make_shared<std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>>();
  RBX::SerializerBinary::serialize(
    (std::ostream *)(*(_QWORD *)a1 + 16LL),
    (const RBX::Instance *)((char *)this + 136),
    0,
    0);
  return a1;
}


// Address: 0xd96180 | Name: _ZN3RBX9DataModel25DEPRECATED_teamCreateSaveEb
bool __fastcall RBX::DataModel::DEPRECATED_teamCreateSave(RBX::DataModel *this, bool publish)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  bool v4; // bl
  unsigned __int64 v5; // rbx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  FLog::Channel v10; // bl
  const char *v11; // rdx
  const char *p_isSet; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  RBX::Players *v16; // rbx
  unsigned __int64 v17; // r15
  char *v18; // r14
  __int128 *v19; // r12
  size_t v20; // rax
  unsigned __int64 v21; // rdx
  char *v22; // rsi
  const char *v23; // rcx
  void *v24; // rdi
  bool v25; // zf
  char v26; // cl
  void *exception; // r14
  RBX::HttpRequest *v29; // [rsp+0h] [rbp-188h]
  volatile signed __int32 *v30; // [rsp+8h] [rbp-180h]
  __int128 v32; // [rsp+20h] [rbp-168h] BYREF
  void *v33; // [rsp+30h] [rbp-158h]
  RBX::CEvent v34; // [rsp+40h] [rbp-148h] BYREF
  int value[2]; // [rsp+E0h] [rbp-A8h]
  RBX::Instance *context; // [rsp+E8h] [rbp-A0h]
  RBX::HttpCallback cb; // [rsp+100h] [rbp-88h] BYREF
  __int128 v38; // [rsp+130h] [rbp-58h] BYREF
  void *ptr; // [rsp+140h] [rbp-48h]
  unsigned __int64 v40; // [rsp+150h] [rbp-38h]

  v40 = __readfsqword(0x28u);
  px = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)this + 136))->px;
  if ( stru_29D54B0.value )
  {
    *(&v34.cond.internal_mutex.__align + 1) = (__int64)operator new(0x20u);
    *(_OWORD *)&v34.manualReset = *(_OWORD *)&errorFunction.vtable;
    strcpy(*((char **)&v34.cond.internal_mutex.__align + 1), "TeamCreate.Publish.Attempt");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v34, 1, 0);
    if ( v34.manualReset )
      operator delete(*((void **)&v34.cond.internal_mutex.__align + 1));
  }
  v32 = 0;
  v33 = 0;
  if ( px && publish && RBX::PackageLinkManagement::hasModifiedOrPendingPackages(this) )
  {
    memset(&v34, 0, 24);
    *(&v34.cond.internal_mutex.__align + 1) = (__int64)operator new(0x60u);
    *(_OWORD *)&v34.manualReset = *(_OWORD *)&xmmword_3E67A0;
    strcpy(
      *((char **)&v34.cond.internal_mutex.__align + 1),
      "Error: Cannot publish place to Roblox while there are packages with unpublished changes.");
    RBX::Players::sendCloudEditMessage((RBX::Players *)px, MESSAGE_ERROR, (const std::string *)&v34);
    if ( v34.manualReset )
      operator delete(*((void **)&v34.cond.internal_mutex.__align + 1));
    memset(&v34, 0, 24);
    *(&v34.cond.internal_mutex.__align + 1) = (__int64)operator new(0x30u);
    *(_OWORD *)&v34.manualReset = xmmword_3E53F0;
    strcpy(*((char **)&v34.cond.internal_mutex.__align + 1), "CloudEditAbortPublishDueToUnpublishedPackage");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v34, 1, 0);
    if ( v34.manualReset )
      operator delete(*((void **)&v34.cond.internal_mutex.__align + 1));
    v4 = 0;
    if ( (v32 & 1) == 0 )
      return v4;
LABEL_66:
    operator delete(v33);
    return v4;
  }
  RBX::PackageLinkManagement::updatePackageSymbolicLinksBeforePublish(
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
  | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)),
    this);
  RBX::SerializerBinary::serialize((std::string *)&v32, (const RBX::Instance *)((char *)this + 136), 0, 0);
  context = (RBX::Instance *)((char *)this + 136);
  if ( (v32 & 1) != 0 )
    v5 = *((_QWORD *)&v32 + 1);
  else
    v5 = (unsigned __int64)(unsigned __int8)v32 >> 1;
  if ( byte_29D54C4 )
  {
    if ( (v32 & 1) != 0 )
    {
      v6 = (char *)v33;
      if ( v5 )
      {
LABEL_19:
        if ( v5 == 1 )
        {
          v7 = 0;
        }
        else
        {
          v8 = (v5 & 1) - v5;
          v7 = 0;
          do
          {
            v9 = v7 ^ (*v6 + (v7 >> 2) + (v7 << 6) + 2654435769u);
            v7 = v9 ^ (v6[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
            v6 += 2;
            v8 += 2LL;
          }
          while ( v8 );
          if ( (v5 & 1) == 0 )
            goto LABEL_27;
        }
        v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v6;
LABEL_27:
        FLog::FastLog(byte_29D54C4, "Saving place with hash: %lu", (const void *)v7);
        goto LABEL_28;
      }
    }
    else
    {
      v6 = (char *)&v32 + 1;
      if ( v5 )
        goto LABEL_19;
    }
    v7 = 0;
    goto LABEL_27;
  }
LABEL_28:
  *(_QWORD *)value = v5;
  v10 = byte_29D54CC;
  if ( byte_29D54CC )
  {
    RBX::Crypto::md5Hex((std::string *)&v34);
    v11 = "Saving";
    if ( publish )
      v11 = "Publishing";
    if ( v34.manualReset )
      p_isSet = (const char *)*(&v34.cond.internal_mutex.__align + 1);
    else
      p_isSet = (const char *)&v34.isSet;
    FLog::FastLogFormatted(v10, "%s place with hash: %s", v11, p_isSet);
    if ( v34.manualReset )
      operator delete(*((void **)&v34.cond.internal_mutex.__align + 1));
  }
  RBX::HttpRequest::create();
  v13 = *((unsigned __int8 *)this + 1816);
  if ( (v13 & 1) != 0 )
  {
    v14 = (char *)*((_QWORD *)this + 229);
    v15 = *((_QWORD *)this + 228);
  }
  else
  {
    v14 = (char *)this + 1817;
    v15 = v13 >> 1;
  }
  RBX::HttpRequest::setUrl(v29, (boost::string_view)__PAIR128__(v15, (unsigned __int64)v14));
  *((_DWORD *)v29 + 90) = 0;
  RBX::HttpRequest::setBodyData(v29, (const std::string *)&v32, 1);
  v16 = (RBX::Players *)px;
  if ( (xmmword_2A1BD08 & 1) != 0 )
  {
    v17 = *((_QWORD *)&xmmword_2A1BD08 + 1);
    v18 = (char *)qword_2A1BD18;
  }
  else
  {
    v18 = (char *)&xmmword_2A1BD08 + 1;
    v17 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
  }
  v19 = off_285BD78;
  v20 = strlen((const char *)off_285BD78);
  RBX::HttpRequest::setHeader(
    v29,
    (boost::string_view)__PAIR128__(v17, (unsigned __int64)v18),
    (boost::string_view)__PAIR128__(v20, (unsigned __int64)v19));
  if ( (xmmword_2A1BE48 & 1) != 0 )
  {
    v21 = *((_QWORD *)&xmmword_2A1BE48 + 1);
    v22 = (char *)qword_2A1BE58;
  }
  else
  {
    v22 = (char *)&xmmword_2A1BE48 + 1;
    v21 = (unsigned __int64)(unsigned __int8)xmmword_2A1BE48 >> 1;
  }
  v23 = "True";
  if ( publish )
    v23 = (const char *)&headerValue;
  RBX::HttpRequest::setHeader(
    v29,
    (boost::string_view)__PAIR128__(v21, (unsigned __int64)v22),
    (boost::string_view)__PAIR128__(publish | 4uLL, (unsigned __int64)v23));
  v24 = v33;
  v25 = (v32 & 1) == 0;
  v32 = 0;
  v33 = 0;
  if ( !v25 )
    operator delete(v24);
  RBX::CEvent::CEvent(&v34, 1);
  v38 = 0;
  ptr = 0;
  RBX::HttpRequest::setMethodPost(v29);
  *(_QWORD *)cb.__buf_.__lx = &off_28758E0;
  *(_QWORD *)&cb.__buf_.__lx[8] = &v34;
  *(_QWORD *)&cb.__buf_.__lx[16] = &v38;
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
  RBX::HttpRequest::send(v29, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  RBX::CEvent::Wait(&v34);
  v26 = v38 & 1;
  if ( (v38 & 1) != 0 )
  {
    if ( !*((_QWORD *)&v38 + 1) )
      goto LABEL_55;
LABEL_69:
    exception = __cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, &v38);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (unsigned __int64)(unsigned __int8)v38 >> 1 )
    goto LABEL_69;
LABEL_55:
  if ( v16 )
  {
    strcpy((char *)&cb.__buf_.__lx[17], "ete");
    cb.__buf_.__lx[21] = 0;
    *(_WORD *)&cb.__buf_.__lx[22] = 0;
    strcpy((char *)&cb, "&Save Level Comp");
    RBX::Players::gamechat(v16, (const std::string *)&cb);
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&cb.__buf_.__lx[16]);
    v26 = v38 & 1;
  }
  if ( v26 )
    operator delete(ptr);
  RBX::CEvent::~CEvent(&v34);
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v30 + 16LL))();
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v30 + 24LL))();
    }
  }
  v4 = 1;
  if ( (v32 & 1) != 0 )
    goto LABEL_66;
  return v4;
}


// Address: 0xd974b0 | Name: _ZN3RBX7isErrorENS_13HttpErrorCodeERNS_12HttpResponseE
bool __fastcall RBX::isError(RBX::HttpErrorCode errorCode, RBX::HttpResponse *res)
{
  return errorCode != RBX::HttpErrorCode::HttpError_OK || *((_DWORD *)res + 6) > 399;
}


// Address: 0xd974d0 | Name: _ZN3RBX9DataModel19teamCreateSaveAsyncE16PlacePublishType
void __fastcall RBX::DataModel::teamCreateSaveAsync(RBX::DataModel *this, PlacePublishType publishType)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  FLog::Channel v10; // bl
  const char *v11; // rdx
  volatile signed __int32 *v12; // r12
  unsigned __int64 v13; // rdx
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r14
  char *v17; // rbx
  __int128 *v18; // r15
  size_t v19; // rax
  unsigned __int64 v20; // rdx
  char *v21; // rsi
  const char *v22; // rcx
  volatile signed __int32 *v23; // rbp
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  __int64 v26; // rbx
  char v27; // r15
  __int64 v28; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v30; // ecx
  int (**v31)(void); // r14
  volatile signed __int32 *v32; // r13
  int (**v33)(void); // rbx
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v34; // rax
  RBX::HttpRequest *v36; // [rsp+10h] [rbp-98h]
  volatile signed __int32 *v37; // [rsp+18h] [rbp-90h]
  __int128 v38; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  boost::shared_ptr<RBX::Instance>::element_type *v40; // [rsp+38h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+70h] [rbp-38h]

  v42 = __readfsqword(0x28u);
  px = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)this + 136))->px;
  *(_QWORD *)&cb.__buf_.__lx[16] = operator new(0x20u);
  *(_OWORD *)cb.__buf_.__lx = *(_OWORD *)&errorFunction.vtable;
  strcpy(*(char **)&cb.__buf_.__lx[16], "TeamCreate.Publish.Attempt");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&cb, 1, 0);
  if ( (cb.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&cb.__buf_.__lx[16]);
  v38 = 0;
  ptr = 0;
  if ( RBX::PackageLinkManagement::hasModifiedOrPendingPackages(this) )
  {
    memset(&cb, 0, 24);
    *(_QWORD *)&cb.__buf_.__lx[16] = operator new(0x30u);
    *(_OWORD *)cb.__buf_.__lx = xmmword_3E9940;
    strcpy(*(char **)&cb.__buf_.__lx[16], "CloudEditAbortSaveDueToUnpublishedPackage");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&cb, 1, 0);
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&cb.__buf_.__lx[16]);
    if ( px )
    {
      if ( publishType == PlacePublishType::Publish )
      {
        memset(&cb, 0, 24);
        *(_QWORD *)&cb.__buf_.__lx[16] = operator new(0x60u);
        *(_OWORD *)cb.__buf_.__lx = *(_OWORD *)&xmmword_3E67A0;
        strcpy(
          *(char **)&cb.__buf_.__lx[16],
          "Error: Cannot publish place to Roblox while there are packages with unpublished changes.");
        RBX::Players::sendCloudEditMessage((RBX::Players *)px, MESSAGE_ERROR, (const std::string *)&cb);
        if ( (cb.__buf_.__lx[0] & 1) != 0 )
          operator delete(*(void **)&cb.__buf_.__lx[16]);
        RBX::Players::emitPlacePublished((RBX::Players *)px, 0);
      }
      else
      {
        memset(&cb, 0, 24);
        *(_QWORD *)&cb.__buf_.__lx[16] = operator new(0x60u);
        *(_OWORD *)cb.__buf_.__lx = xmmword_3EB170;
        strcpy(
          *(char **)&cb.__buf_.__lx[16],
          "Error: Cannot save place to Roblox while there are packages with unpublished changes.");
        RBX::Players::sendCloudEditMessage((RBX::Players *)px, MESSAGE_ERROR, (const std::string *)&cb);
        if ( (cb.__buf_.__lx[0] & 1) != 0 )
          operator delete(*(void **)&cb.__buf_.__lx[16]);
        RBX::Players::emitPlaceSaved((RBX::Players *)px, 0);
      }
    }
  }
  RBX::PackageLinkManagement::updatePackageSymbolicLinksBeforePublish(
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
  | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)),
    this);
  RBX::SerializerBinary::serialize((std::string *)&v38, (const RBX::Instance *)((char *)this + 136), 0, 0);
  if ( byte_29D54C4 )
  {
    if ( (v38 & 1) != 0 )
    {
      v4 = (char *)ptr;
      v5 = *((_QWORD *)&v38 + 1);
      if ( *((_QWORD *)&v38 + 1) )
      {
LABEL_17:
        v6 = v5 & 1;
        if ( v5 == 1 )
        {
          v7 = 0;
          if ( !v6 )
            goto LABEL_26;
        }
        else
        {
          v8 = v6 - v5;
          v7 = 0;
          do
          {
            v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
            v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
            v4 += 2;
            v8 += 2LL;
          }
          while ( v8 );
          if ( !v6 )
            goto LABEL_26;
        }
        v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
LABEL_26:
        FLog::FastLog(byte_29D54C4, "Saving place with hash: %lu", (const void *)v7);
        goto LABEL_27;
      }
    }
    else
    {
      v5 = (unsigned __int64)(unsigned __int8)v38 >> 1;
      v4 = (char *)&v38 + 1;
      if ( v5 )
        goto LABEL_17;
    }
    v7 = 0;
    goto LABEL_26;
  }
LABEL_27:
  v10 = byte_29D54CC;
  if ( byte_29D54CC )
  {
    RBX::Crypto::md5Hex((std::string *)&cb);
    v11 = (cb.__buf_.__lx[0] & 1) != 0 ? *(const char **)&cb.__buf_.__lx[16] : (const char *)&cb.__buf_.__lx[1];
    FLog::FastLogFormatted(v10, "Saving place with hash: %s", v11);
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&cb.__buf_.__lx[16]);
  }
  v40 = px;
  RBX::shared_from<RBX::DataModel>(this);
  v12 = *(volatile signed __int32 **)&cb.__buf_.__lx[8];
  RBX::HttpRequest::create();
  v13 = *((unsigned __int8 *)this + 1816);
  if ( (v13 & 1) != 0 )
  {
    v14 = (char *)*((_QWORD *)this + 229);
    v15 = *((_QWORD *)this + 228);
  }
  else
  {
    v14 = (char *)this + 1817;
    v15 = v13 >> 1;
  }
  RBX::HttpRequest::setUrl(v36, (boost::string_view)__PAIR128__(v15, (unsigned __int64)v14));
  *((_DWORD *)v36 + 90) = 0;
  RBX::HttpRequest::setBodyData(v36, (const std::string *)&v38, 1);
  if ( (xmmword_2A1BD08 & 1) != 0 )
  {
    v16 = *((_QWORD *)&xmmword_2A1BD08 + 1);
    v17 = (char *)qword_2A1BD18;
  }
  else
  {
    v17 = (char *)&xmmword_2A1BD08 + 1;
    v16 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
  }
  v18 = off_285BD78;
  v19 = strlen((const char *)off_285BD78);
  RBX::HttpRequest::setHeader(
    v36,
    (boost::string_view)__PAIR128__(v16, (unsigned __int64)v17),
    (boost::string_view)__PAIR128__(v19, (unsigned __int64)v18));
  if ( (xmmword_2A1BE48 & 1) != 0 )
  {
    v20 = *((_QWORD *)&xmmword_2A1BE48 + 1);
    v21 = (char *)qword_2A1BE58;
  }
  else
  {
    v21 = (char *)&xmmword_2A1BE48 + 1;
    v20 = (unsigned __int64)(unsigned __int8)xmmword_2A1BE48 >> 1;
  }
  v22 = "True";
  if ( publishType == PlacePublishType::Publish )
    v22 = (const char *)&headerValue;
  RBX::HttpRequest::setHeader(
    v36,
    (boost::string_view)__PAIR128__(v20, (unsigned __int64)v21),
    (boost::string_view)__PAIR128__((publishType == PlacePublishType::Publish) | 4uLL, (unsigned __int64)v22));
  RBX::HttpRequest::setMethodPost(v36);
  v23 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( !v23 )
  {
LABEL_79:
    *(_QWORD *)cb.__buf_.__lx = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&cb);
  }
  v24 = *((_DWORD *)v23 + 2);
  do
  {
    if ( !v24 )
      goto LABEL_79;
    v25 = v24;
    v24 = _InterlockedCompareExchange(v23 + 2, v24 + 1, v24);
  }
  while ( v25 != v24 );
  v26 = *((_QWORD *)this + 18);
  v27 = 1;
  if ( !v26 )
  {
    v31 = 0;
    v32 = 0;
    if ( _InterlockedSub(v23 + 2, 1u) )
      goto LABEL_59;
    goto LABEL_57;
  }
  v28 = *(_QWORD *)(v26 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v30 = *(unsigned __int16 *)(v28 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
  v31 = 0;
  v32 = 0;
  if ( v30 <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    _InterlockedAdd(v23 + 2, 1u);
    _InterlockedAdd(v23 + 3, 1u);
    v33 = (int (**)(void))(v26 - 136);
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
    v27 = 0;
    v31 = v33;
    v32 = v23;
  }
  if ( !_InterlockedSub(v23 + 2, 1u) )
  {
LABEL_57:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
LABEL_59:
  if ( !v27 )
    _InterlockedAdd(v32 + 3, 1u);
  cb.__f_ = 0;
  v34 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0x28u);
  v34->_vptr$__base = (int (**)(void))&off_2875968;
  v34[1]._vptr$__base = v31;
  v34[2]._vptr$__base = (int (**)(void))v32;
  LODWORD(v34[3]._vptr$__base) = publishType;
  v34[4]._vptr$__base = (int (**)(void))v40;
  cb.__f_ = v34;
  RBX::HttpRequest::send(v36, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
    if ( v27 )
      goto LABEL_68;
    goto LABEL_65;
  }
  if ( cb.__f_ )
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  if ( !v27 )
  {
LABEL_65:
    if ( !_InterlockedSub(v32 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
  }
LABEL_68:
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v37 + 16LL))();
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v37 + 24LL))();
    }
  }
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( (v38 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xd97da0 | Name: _ZN3RBX9DataModel23DEPRECATED_internalSaveENS_9ContentIdE
void __fastcall RBX::DataModel::DEPRECATED_internalSave(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int8 *v4; // r15
  __int64 v5; // rdx
  char *v6; // rbp
  unsigned __int8 *v7; // rax
  size_t v8; // rdx
  char *v9; // rax
  char *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  const std::string *BaseURL; // rax
  char *v14; // r8
  char *v15; // rdi
  int64_t v16; // rax
  std::istream *v17; // rbx
  time_t v18; // r12
  std::ostream *v19; // rax
  std::ostream *v20; // rax
  std::ostream *v21; // rax
  std::ostream *v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  std::ostream *v26; // rax
  std::ostream *v27; // rax
  std::ostream *v28; // rax
  std::ostream *v29; // rax
  std::ostream *v30; // rax
  std::ostream *v31; // rax
  const std::string *v32; // rbp
  char *v33; // r8
  volatile signed __int32 *v34; // r15
  _QWORD *v35; // r14
  __int64 v36; // rbx
  void **v37; // rbp
  char __str; // [rsp+Fh] [rbp-289h] BYREF
  char v39; // [rsp+10h] [rbp-288h] BYREF
  _BYTE v40[23]; // [rsp+11h] [rbp-287h]
  __int64 v41; // [rsp+28h] [rbp-270h]
  volatile signed __int32 *v42; // [rsp+30h] [rbp-268h]
  char v43; // [rsp+38h] [rbp-260h] BYREF
  char v44[7]; // [rsp+39h] [rbp-25Fh] BYREF
  char *secondaryFilterValue; // [rsp+48h] [rbp-250h]
  _BYTE v46[16]; // [rsp+50h] [rbp-248h] BYREF
  void *v47; // [rsp+60h] [rbp-238h]
  time_t v48; // [rsp+68h] [rbp-230h]
  _BYTE bodyData[24]; // [rsp+70h] [rbp-228h] BYREF
  _QWORD v50[8]; // [rsp+88h] [rbp-210h] BYREF
  __int128 v51; // [rsp+C8h] [rbp-1D0h]
  void *v52[2]; // [rsp+D8h] [rbp-1C0h]
  int v53; // [rsp+E8h] [rbp-1B0h]
  _QWORD v54[18]; // [rsp+F0h] [rbp-1A8h] BYREF
  int v55; // [rsp+180h] [rbp-118h]
  char *v56; // [rsp+190h] [rbp-108h]
  char v57[16]; // [rsp+1A0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-E8h]
  char v59; // [rsp+1B8h] [rbp-E0h]
  void *v60; // [rsp+1C8h] [rbp-D0h]
  __int64 v61; // [rsp+1E0h] [rbp-B8h]
  __int64 v62; // [rsp+1E8h] [rbp-B0h]
  __int128 v63; // [rsp+1F8h] [rbp-A0h]
  char v64; // [rsp+208h] [rbp-90h]
  void *v65; // [rsp+218h] [rbp-80h]
  __int128 v66; // [rsp+230h] [rbp-68h] BYREF
  void *v67; // [rsp+240h] [rbp-58h]
  __int128 v68; // [rsp+250h] [rbp-48h]

  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v5 = *((_QWORD *)a2 + 1);
    v4 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = a2 + 1;
    v5 = v3 >> 1;
  }
  v6 = (char *)&v4[v5];
  if ( v5 >= 8 )
  {
    v7 = v4;
    do
    {
      v8 = v5 - 7;
      if ( !v8 )
        break;
      v9 = (char *)memchr(v7, 97, v8);
      if ( !v9 )
        break;
      if ( *(_QWORD *)v9 == 0x3D64697465737361LL )
      {
        v10 = v9;
        goto LABEL_11;
      }
      v7 = (unsigned __int8 *)(v9 + 1);
      v5 = v6 - (char *)v7;
    }
    while ( v6 - (char *)v7 > 7 );
  }
  v10 = v6;
  v9 = v6;
LABEL_11:
  v11 = v10 - (char *)v4 + 8;
  v12 = 7;
  if ( v9 != v6 )
    v12 = v11;
  std::string::basic_string(&v43, a2, v12, -1, a2);
  v48 = time(0);
  BaseURL = GetBaseURL();
  bodyData[17] = 0;
  *(_WORD *)&bodyData[18] = 0;
  *(_DWORD *)&bodyData[20] = 0;
  bodyData[0] = 30;
  strcpy(&bodyData[1], "SaveLevel Begin");
  *(_OWORD *)v57 = 0;
  ptr = 0;
  v14 = v44;
  if ( (v43 & 1) != 0 )
    v14 = secondaryFilterValue;
  ReportStatisticWithMessage(BaseURL, (const std::string *)bodyData, (const std::string *)v57, "assetId", v14);
  if ( (v57[0] & 1) != 0 )
    operator delete(ptr);
  if ( (bodyData[0] & 1) != 0 )
    operator delete(*(void **)&bodyData[16]);
  v15 = v44;
  if ( (v43 & 1) != 0 )
    v15 = secondaryFilterValue;
  v16 = strtoll(v15, 0, 10);
  RBX::PackageLinkManagement::updatePackageSymbolicLinksBeforePublish(v16, (RBX::DataModel *)a1);
  v66 = 0;
  v67 = 0;
  v56 = v44;
  *(_QWORD *)&v68 = a1;
  boost::make_shared<std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>>();
  RBX::SerializerBinary::serialize(
    (std::ostream *)(*(_QWORD *)bodyData + 16LL),
    (const RBX::Instance *)(a1 + 136),
    0,
    0);
  v17 = *(std::istream **)bodyData;
  v42 = *(volatile signed __int32 **)&bodyData[8];
  v41 = *(_QWORD *)bodyData;
  RBX::Http::Http((RBX::Http *)v57, (const std::string *)a2, RBX::HttpRequestType::Http_RequestDefault);
  *(_DWORD *)&v57[8] = groupVar;
  *(_DWORD *)&v57[4] = dword_284A030;
  RBX::Http::postSync((RBX::Http *)v57, v17, (const std::string *)&xmmword_2A1BE78, 1, (std::string *)&v66, 0, 0);
  v18 = time(0);
  *(_QWORD *)&bodyData[16] = &off_28751D8;
  v54[0] = &off_2875320;
  *(_OWORD *)bodyData = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v54, v50);
  v54[17] = 0;
  v55 = -1;
  *(_QWORD *)bodyData = &off_28751B0;
  v54[0] = off_2875200;
  *(_QWORD *)&bodyData[16] = &off_28751D8;
  std::streambuf::basic_streambuf(v50);
  v50[0] = &off_28753A8;
  *(_OWORD *)v52 = 0;
  v51 = 0;
  v53 = 24;
  v19 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&bodyData[16], "double", 6u);
  v20 = std::__put_character_sequence<char,std::char_traits<char>>(v19, "\t", 1u);
  v21 = std::__put_character_sequence<char,std::char_traits<char>>(v20, "size", 4u);
  v22 = std::__put_character_sequence<char,std::char_traits<char>>(v21, "\t", 1u);
  v23 = *(_QWORD *)(*(_QWORD *)(v41 + 16) - 24LL);
  v24 = -1;
  if ( (*(_BYTE *)(v41 + v23 + 48) & 5) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(v41 + v23 + 56) + 32LL))(
      *(_QWORD *)(v41 + v23 + 56),
      0,
      1,
      16);
    v24 = v25;
  }
  v26 = (std::ostream *)std::ostream::operator<<(v22, v24 / 1000);
  std::__put_character_sequence<char,std::char_traits<char>>(v26, "\n", 1u);
  v27 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&bodyData[16], "double", 6u);
  v28 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "\t", 1u);
  v29 = std::__put_character_sequence<char,std::char_traits<char>>(v28, "time", 4u);
  v30 = std::__put_character_sequence<char,std::char_traits<char>>(v29, "\t", 1u);
  v31 = (std::ostream *)std::ostream::operator<<(v30, (v18 - v48) / 30);
  std::__put_character_sequence<char,std::char_traits<char>>(v31, "\n", 1u);
  __str = 0;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&bodyData[16], &__str, 1u);
  v32 = GetBaseURL();
  *(_QWORD *)&v40[15] = 6648832;
  v39 = 36;
  *(__m128i *)v40 = _mm_loadu_si128(&xmmword_457F77);
  std::stringbuf::str(v46, v50);
  v33 = v44;
  if ( (v43 & 1) != 0 )
    v33 = secondaryFilterValue;
  ReportStatisticPost(v32, (const std::string *)&v39, (const std::string *)v46, "assetId", v33);
  if ( (v46[0] & 1) != 0 )
    operator delete(v47);
  if ( (v39 & 1) != 0 )
    operator delete(*(void **)&v40[15]);
  *(_QWORD *)bodyData = &off_28751B0;
  v54[0] = off_2875200;
  *(_QWORD *)&bodyData[16] = &off_28751D8;
  v50[0] = &off_28753A8;
  if ( (v51 & 1) != 0 )
    operator delete(v52[0]);
  std::streambuf::~streambuf(v50);
  std::iostream::~iostream(bodyData, off_2875218);
  std::ios::~ios(v54);
  v34 = v42;
  if ( (v64 & 1) != 0 )
    operator delete(v65);
  v35 = (_QWORD *)*((_QWORD *)&v63 + 1);
  if ( *((_QWORD *)&v63 + 1) )
  {
    if ( v62 )
    {
      v36 = v61;
      v37 = *(void ***)(*((_QWORD *)&v63 + 1) + 8 * v61);
      do
      {
        v35[v36] = *v37;
        if ( ((_BYTE)v37[5] & 1) != 0 )
          operator delete(v37[7]);
        if ( ((_BYTE)v37[2] & 1) != 0 )
          operator delete(v37[4]);
        operator delete(v37);
        --v62;
        v37 = (void **)v35[v36];
      }
      while ( v37 );
      v35 = (_QWORD *)*((_QWORD *)&v63 + 1);
    }
    operator delete(v35);
    v63 = 0;
  }
  if ( (v59 & 1) == 0 )
  {
    if ( (v66 & 1) == 0 )
      goto LABEL_45;
LABEL_50:
    operator delete(v67);
    if ( !v34 )
      goto LABEL_51;
    goto LABEL_46;
  }
  operator delete(v60);
  if ( (v66 & 1) != 0 )
    goto LABEL_50;
LABEL_45:
  if ( !v34 )
    goto LABEL_51;
LABEL_46:
  if ( !_InterlockedSub(v34 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
    if ( !_InterlockedSub(v34 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
  }
LABEL_51:
  if ( (v43 & 1) != 0 )
    operator delete(secondaryFilterValue);
}


// Address: 0xd994d0 | Name: _ZN3RBX9DataModel17internalSaveAsyncENS_9ContentIdE
unsigned __int64 __fastcall RBX::DataModel::internalSaveAsync(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int8 *v3; // r15
  __int64 v4; // rdx
  char *v5; // rbp
  unsigned __int8 *v6; // rax
  size_t v7; // rdx
  char *v8; // rax
  char *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  const std::string *BaseURL; // rax
  char *v13; // rbx
  char *v14; // r8
  int64_t v15; // rax
  RBX::HttpRequest *v17; // r13
  unsigned __int64 v18; // rbp
  char *v19; // rbx
  __int128 *v20; // r15
  size_t v21; // rax
  RBX::HttpRequest *v22; // rdi
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned __int8 *v25; // rsi
  RBX::HttpRequest *v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdi
  volatile signed __int32 *v30; // rbx
  __int128 v32; // [rsp+0h] [rbp-C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-B8h]
  RBX::HttpRequest *v34; // [rsp+20h] [rbp-A8h]
  volatile signed __int32 *v35; // [rsp+28h] [rbp-A0h]
  char v36; // [rsp+30h] [rbp-98h] BYREF
  char nptr[15]; // [rsp+31h] [rbp-97h] BYREF
  char *secondaryFilterValue; // [rsp+40h] [rbp-88h]
  __int64 v39; // [rsp+48h] [rbp-80h]
  __int64 v40; // [rsp+50h] [rbp-78h]
  unsigned __int8 *v41; // [rsp+58h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v43; // [rsp+90h] [rbp-38h]

  v43 = __readfsqword(0x28u);
  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    v3 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v3 = a2 + 1;
    v4 = v2 >> 1;
  }
  v5 = (char *)&v3[v4];
  if ( v4 >= 8 )
  {
    v6 = v3;
    do
    {
      v7 = v4 - 7;
      if ( !v7 )
        break;
      v8 = (char *)memchr(v6, 97, v7);
      if ( !v8 )
        break;
      if ( *(_QWORD *)v8 == 0x3D64697465737361LL )
      {
        v9 = v8;
        goto LABEL_11;
      }
      v6 = (unsigned __int8 *)(v8 + 1);
      v4 = v5 - (char *)v6;
    }
    while ( v5 - (char *)v6 > 7 );
  }
  v9 = v5;
  v8 = v5;
LABEL_11:
  v10 = v9 - (char *)v3 + 8;
  v11 = 7;
  if ( v8 != v5 )
    v11 = v10;
  std::string::basic_string(&v36, a2, v11, -1, a2);
  BaseURL = GetBaseURL();
  cb.__buf_.__lx[17] = 0;
  *(_WORD *)&cb.__buf_.__lx[18] = 0;
  *(_DWORD *)&cb.__buf_.__lx[20] = 0;
  cb.__buf_.__lx[0] = 30;
  strcpy((char *)&cb.__buf_.__lx[1], "SaveLevel Begin");
  v32 = 0;
  ptr = 0;
  v13 = nptr;
  v14 = nptr;
  if ( (v36 & 1) != 0 )
    v14 = secondaryFilterValue;
  ReportStatisticWithMessage(BaseURL, (const std::string *)&cb, (const std::string *)&v32, "assetId", v14);
  if ( (v32 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (cb.__buf_.__lx[0] & 1) == 0 )
    {
LABEL_17:
      if ( (v36 & 1) == 0 )
        goto LABEL_19;
      goto LABEL_18;
    }
  }
  else if ( (cb.__buf_.__lx[0] & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(*(void **)&cb.__buf_.__lx[16]);
  if ( (v36 & 1) != 0 )
LABEL_18:
    v13 = secondaryFilterValue;
LABEL_19:
  v15 = strtoll(v13, 0, 10);
  RBX::PackageLinkManagement::updatePackageSymbolicLinksBeforePublish(v15, (RBX::DataModel *)a1);
  v32 = 0;
  ptr = 0;
  RBX::SerializerBinary::serialize((std::string *)&v32, (const RBX::Instance *)(a1 + 136), 0, 0);
  RBX::HttpRequest::create();
  v41 = a2;
  RBX::HttpRequest::setTimeout(v34, groupVar);
  RBX::HttpRequest::setMethodPost(v34);
  RBX::HttpRequest::setBodyData(v34, (const std::string *)&v32, 1);
  v17 = v34;
  if ( (xmmword_2A1BD08 & 1) != 0 )
  {
    v18 = *((_QWORD *)&xmmword_2A1BD08 + 1);
    v19 = (char *)qword_2A1BD18;
  }
  else
  {
    v19 = (char *)&xmmword_2A1BD08 + 1;
    v18 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
  }
  v20 = off_285BD78;
  v21 = strlen((const char *)off_285BD78);
  RBX::HttpRequest::setHeader(
    v17,
    (boost::string_view)__PAIR128__(v18, (unsigned __int64)v19),
    (boost::string_view)__PAIR128__(v21, (unsigned __int64)v20));
  v22 = v34;
  *((_DWORD *)v34 + 90) = 0;
  v23 = *v41;
  if ( (v23 & 1) != 0 )
  {
    v24 = *((_QWORD *)v41 + 1);
    v25 = (unsigned __int8 *)*((_QWORD *)v41 + 2);
  }
  else
  {
    v25 = v41 + 1;
    v24 = v23 >> 1;
  }
  RBX::HttpRequest::setUrl(v22, (boost::string_view)__PAIR128__(v24, (unsigned __int64)v25));
  RBX::weak_from<RBX::DataModel>((RBX::DataModel *)a1);
  v26 = v34;
  v27 = v39;
  v28 = v40;
  if ( v40 )
    _InterlockedAdd((volatile signed __int32 *)(v40 + 12), 1u);
  *(_QWORD *)cb.__buf_.__lx = &off_2875A28;
  *(_QWORD *)&cb.__buf_.__lx[8] = v27;
  *(_QWORD *)&cb.__buf_.__lx[16] = v28;
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
  RBX::HttpRequest::send(v26, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  v29 = v40;
  if ( v40 && !_InterlockedSub((volatile signed __int32 *)(v40 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
  v30 = v35;
  if ( v35 )
  {
    if ( !_InterlockedSub(v35 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  if ( (v36 & 1) != 0 )
    operator delete(secondaryFilterValue);
  return __readfsqword(0x28u);
}


// Address: 0xd99960 | Name: _ZN3RBX9DataModel11uploadPlaceERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvvEEENSB_IFvS7_EEE
void __fastcall RBX::DataModel::uploadPlace(RBX::DataModel *this, const std::string *uploadUrl, __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // rax
  char *v8; // r13
  const char *v9; // rdi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  void *v12; // rdi
  RBX::HttpRequest *v13; // rdi
  RBX::HttpRequest *v14; // r13
  __int64 v15; // r15
  unsigned __int64 v16; // rbx
  char *v17; // rbp
  __int128 *v18; // r14
  size_t v19; // rax
  __int128 *v20; // rcx
  __int64 v21; // r14
  __int64 v22; // rbp
  void *v23; // rdi
  bool v24; // zf
  boost::shared_ptr<RBX::DataModel> v25; // rax
  __int64 v26; // r15
  volatile signed __int32 *v27; // r13
  volatile signed __int32 *v28; // rbx
  RBX::HttpRequest *v29; // rbx
  boost::detail::function::vtable_base *v30; // rax
  boost::detail::function::vtable_base *v31; // rax
  char *v32; // rbp
  __int64 v33; // rdi
  void (__fastcall *v34)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v35)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v36; // rbx
  __int128 v37; // [rsp+0h] [rbp-168h] BYREF
  void *v38; // [rsp+10h] [rbp-158h]
  RBX::HttpRequest *v39; // [rsp+40h] [rbp-128h]
  volatile signed __int32 *v40; // [rsp+48h] [rbp-120h]
  char v41; // [rsp+50h] [rbp-118h] BYREF
  _BYTE v42[23]; // [rsp+51h] [rbp-117h] BYREF
  char v43; // [rsp+70h] [rbp-F8h] BYREF
  char v44[13]; // [rsp+71h] [rbp-F7h] BYREF
  __int16 v45; // [rsp+7Eh] [rbp-EAh]
  void *v46; // [rsp+80h] [rbp-E8h]
  char v47; // [rsp+90h] [rbp-D8h] BYREF
  char v48[15]; // [rsp+91h] [rbp-D7h] BYREF
  void *v49; // [rsp+A0h] [rbp-C8h]
  boost::function0<void>_0 f; // [rsp+A8h] [rbp-C0h] BYREF
  boost::function1<void,std::string >_0 v51; // [rsp+C8h] [rbp-A0h] BYREF
  __int128 v52; // [rsp+E8h] [rbp-80h]
  __int64 v53; // [rsp+F8h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+100h] [rbp-68h] BYREF
  unsigned __int64 v55; // [rsp+130h] [rbp-38h]

  v55 = __readfsqword(0x28u);
  v7 = *(unsigned __int8 *)uploadUrl;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)uploadUrl + 1) )
      goto LABEL_3;
LABEL_11:
    v45 = 0;
    v46 = 0;
    v43 = 24;
    strcpy(v44, "Url is empty");
    boost::function1<void,std::string>::operator()(a4, &v43);
    if ( (v43 & 1) == 0 )
      return;
    v12 = v46;
    goto LABEL_66;
  }
  if ( !(v7 >> 1) )
    goto LABEL_11;
LABEL_3:
  v8 = (char *)uploadUrl + 1;
  v9 = (char *)uploadUrl + 1;
  if ( (v7 & 1) != 0 )
    v9 = (const char *)*((_QWORD *)uploadUrl + 2);
  if ( !RBX::Http::isRobloxSite(v9, 0) )
  {
    v49 = 0;
    v47 = 28;
    strcpy(v48, "Url is invalid");
    boost::function1<void,std::string>::operator()(a4, &v47);
    if ( (v47 & 1) == 0 )
      return;
    v12 = v49;
    goto LABEL_66;
  }
  RBX::PackageLinkManagement::updatePackageSymbolicLinksBeforePublish(
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)this + 230) + 4LL) - (unsigned int)*((_QWORD *)this + 230)) << 32)
  | (**((_DWORD **)this + 230) - (unsigned int)*((_QWORD *)this + 230)),
    this);
  v37 = 0;
  v38 = 0;
  RBX::SerializerBinary::serialize((std::string *)&v37, (const RBX::Instance *)((char *)this + 136), 0, 0);
  if ( (v37 & 1) != 0 )
  {
    if ( *((_QWORD *)&v37 + 1) )
    {
LABEL_8:
      RBX::HttpRequest::create();
      v10 = *(unsigned __int8 *)uploadUrl;
      if ( (v10 & 1) != 0 )
      {
        v8 = (char *)*((_QWORD *)uploadUrl + 2);
        v11 = *((_QWORD *)uploadUrl + 1);
      }
      else
      {
        v11 = v10 >> 1;
      }
      RBX::HttpRequest::setUrl(v39, (boost::string_view)__PAIR128__(v11, (unsigned __int64)v8));
      v13 = v39;
      *((_DWORD *)v39 + 90) = 0;
      RBX::HttpRequest::setBodyData(v13, (const std::string *)&v37, 1);
      v53 = a3;
      v14 = v39;
      v15 = a4;
      if ( (xmmword_2A1BD08 & 1) != 0 )
      {
        v16 = *((_QWORD *)&xmmword_2A1BD08 + 1);
        v17 = (char *)qword_2A1BD18;
      }
      else
      {
        v17 = (char *)&xmmword_2A1BD08 + 1;
        v16 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
      }
      v18 = off_285BD78;
      v19 = strlen((const char *)off_285BD78);
      v20 = v18;
      v21 = v15;
      RBX::HttpRequest::setHeader(
        v14,
        (boost::string_view)__PAIR128__(v16, (unsigned __int64)v17),
        (boost::string_view)__PAIR128__(v19, (unsigned __int64)v20));
      v22 = v53;
      v23 = v38;
      v24 = (v37 & 1) == 0;
      v37 = 0;
      v38 = 0;
      if ( !v24 )
        operator delete(v23);
      RBX::HttpRequest::setMethodPost(v39);
      v25 = RBX::shared_from<RBX::DataModel>(this);
      v26 = *(_QWORD *)cb.__buf_.__lx;
      v27 = *(volatile signed __int32 **)&cb.__buf_.__lx[8];
      if ( *(_QWORD *)&cb.__buf_.__lx[8] )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&cb.__buf_.__lx[8] + 12LL), 1u);
        v28 = *(volatile signed __int32 **)&cb.__buf_.__lx[8];
        if ( *(_QWORD *)&cb.__buf_.__lx[8] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&cb.__buf_.__lx[8] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataModel *, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
              v28,
              this,
              v25.pn.pi_);
            if ( !_InterlockedSub(v28 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          }
        }
      }
      v29 = v39;
      f.vtable = 0;
      v30 = *(boost::detail::function::vtable_base **)v22;
      if ( *(_QWORD *)v22 )
      {
        f.vtable = *(boost::detail::function::vtable_base **)v22;
        if ( ((unsigned __int8)v30 & 1) != 0 )
          f.functor = *(boost::detail::function::function_buffer *)(v22 + 8);
        else
          (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v30
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            v22 + 8,
            &f.functor,
            0);
      }
      v51.vtable = 0;
      v31 = *(boost::detail::function::vtable_base **)v21;
      if ( *(_QWORD *)v21 )
      {
        v51.vtable = *(boost::detail::function::vtable_base **)v21;
        if ( ((unsigned __int8)v31 & 1) != 0 )
          v51.functor = *(boost::detail::function::function_buffer *)(v21 + 8);
        else
          (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v31
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            v21 + 8,
            &v51.functor,
            0);
      }
      *(_QWORD *)&v52 = v26;
      *((_QWORD *)&v52 + 1) = v27;
      if ( v27 )
        _InterlockedAdd(v27 + 3, 1u);
      cb.__f_ = 0;
      v32 = (char *)operator new(0x58u);
      *(_QWORD *)v32 = &off_2875AC8;
      *((_QWORD *)v32 + 1) = 0;
      boost::function0<void>::move_assign((boost::function0<void>_0 *)(v32 + 8), &f);
      *((_QWORD *)v32 + 5) = 0;
      boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v32 + 40), &v51);
      *(_OWORD *)(v32 + 72) = v52;
      v52 = 0;
      cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)v32;
      RBX::HttpRequest::send(v29, &cb);
      if ( &cb == (RBX::HttpCallback *)cb.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
         + 4))(cb.__f_);
      }
      else if ( cb.__f_ )
      {
        (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
      }
      v33 = *((_QWORD *)&v52 + 1);
      if ( *((_QWORD *)&v52 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 24LL))(v33);
      if ( v51.vtable )
      {
        if ( ((__int64)v51.vtable & 1) == 0 )
        {
          v34 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v51.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v34 )
            v34(&v51.functor, &v51.functor, 2);
        }
        v51.vtable = 0;
      }
      if ( f.vtable )
      {
        if ( ((__int64)f.vtable & 1) == 0 )
        {
          v35 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v35 )
            v35(&f.functor, &f.functor, 2);
        }
        f.vtable = 0;
      }
      if ( v27 && !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      v36 = v40;
      if ( v40 && !_InterlockedSub(v40 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
        if ( !_InterlockedSub(v36 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
      }
LABEL_64:
      if ( (v37 & 1) == 0 )
        return;
      goto LABEL_65;
    }
  }
  else if ( (unsigned __int64)(unsigned __int8)v37 >> 1 )
  {
    goto LABEL_8;
  }
  v42[16] = 0;
  *(_WORD *)&v42[17] = 0;
  *(_DWORD *)&v42[19] = 0;
  v41 = 30;
  strcpy(v42, "No data to save");
  boost::function1<void,std::string>::operator()(a4, &v41);
  if ( (v41 & 1) == 0 )
    goto LABEL_64;
  operator delete(*(void **)&v42[15]);
  if ( (v37 & 1) != 0 )
  {
LABEL_65:
    v12 = v38;
LABEL_66:
    operator delete(v12);
  }
}


// Address: 0xd9a910 | Name: _ZN5boost6detail8function26void_function_obj_invoker1IZZN3RBX9DataModel19teamCreateSaveAsyncE16PlacePublishTypeENK3$_1clENS3_13HttpErrorCodeERNS3_12HttpResponseEEUlPS4_E_vSA_E6invokeERNS1_15function_bufferESA_
void __fastcall boost::detail::function::void_function_obj_invoker1<RBX::DataModel::teamCreateSaveAsync(PlacePublishType)::$_1::operator() const(RBX::HttpErrorCode,RBX::HttpResponse &)::{lambda(RBX::DataModel*)#1},void,RBX::DataModel*>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr,
        RBX::DataModel *a0)
{
  RBX::Players::emitPlacePublished((RBX::Players *)function_obj_ptr->obj_ptr, function_obj_ptr->type.const_qualified);
}


// Address: 0xd9a990 | Name: _ZN5boost6detail8function26void_function_obj_invoker1IZZN3RBX9DataModel19teamCreateSaveAsyncE16PlacePublishTypeENK3$_1clENS3_13HttpErrorCodeERNS3_12HttpResponseEEUlPS4_E0_vSA_E6invokeERNS1_15function_bufferESA_
void __fastcall boost::detail::function::void_function_obj_invoker1<RBX::DataModel::teamCreateSaveAsync(PlacePublishType)::$_1::operator() const(RBX::HttpErrorCode,RBX::HttpResponse &)::{lambda(RBX::DataModel*)#2},void,RBX::DataModel*>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr,
        RBX::DataModel *a0)
{
  RBX::Players::emitPlaceSaved((RBX::Players *)function_obj_ptr->obj_ptr, function_obj_ptr->type.const_qualified);
}


// Address: 0xd9acd0 | Name: _ZN5boost6detail8function26void_function_obj_invoker1IZZN3RBX9DataModel17internalSaveAsyncENS3_9ContentIdEENK3$_3clENS3_13HttpErrorCodeERNS3_12HttpResponseEEUlPS4_E_vSA_E6invokeERNS1_15function_bufferESA_
void __fastcall boost::detail::function::void_function_obj_invoker1<RBX::DataModel::internalSaveAsync(RBX::ContentId)::$_3::operator() const(RBX::HttpErrorCode,RBX::HttpResponse &)::{lambda(RBX::DataModel*)#1},void,RBX::DataModel*>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr,
        RBX::DataModel *a0)
{
  rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)a0 + 170, function_obj_ptr->data);
}


// Address: 0xda07c0 | Name: _GLOBAL__sub_I_DataModelSerialize.cpp
void __cdecl GLOBAL__sub_I_DataModelSerialize_cpp()
{
  qword_29D5450 = (__int64)boost::system::generic_category();
  qword_29D5458 = (__int64)boost::system::generic_category();
  qword_29D5460 = (__int64)boost::system::system_category();
  dword_29D5468 = FLog::RegisterInt("HttpResponseExtendedTimeoutMillis", &groupVar, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29D546C = FLog::RegisterInt("HttpSendExtendedTimeoutMillis", &dword_284A020, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29D5470 = FLog::RegisterInt(
                    "HttpConnectExtendedTimeoutMillis",
                    &dword_284A030,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29D5474 = FLog::RegisterInt(
                    "HttpDataSendExtendedTimeoutMillis",
                    &dword_284A040,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29D5478 = FLog::RegisterInt(
                    "ReportTeamCreatePublishFailurePermyriad",
                    &throttleHundredthsPercentage,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  flagVar.value = 0;
  flagVar.name = "CloudEditGARespectsThrottling";
  dword_29D5490 = FLog::RegisterFlag("CloudEditGARespectsThrottling", &flagVar, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29D5498.value = 0;
  stru_29D5498.name = "CloudEditSaveFailureExtraInfo";
  dword_29D54A8 = FLog::RegisterFlag("CloudEditSaveFailureExtraInfo", &stru_29D5498, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29D54B0.value = 0;
  stru_29D54B0.name = "CloudEditSendPublishAnalyticsToDiag";
  dword_29D54C0 = FLog::RegisterFlag(
                    "CloudEditSendPublishAnalyticsToDiag",
                    &stru_29D54B0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29D54C8 = FLog::RegisterLogGroup("TrackPublishingHashOutput", &byte_29D54C4, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29D54D0 = FLog::RegisterLogGroup(
                    "TrackTeamCreateSaveMD5HashOutput",
                    &byte_29D54CC,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


