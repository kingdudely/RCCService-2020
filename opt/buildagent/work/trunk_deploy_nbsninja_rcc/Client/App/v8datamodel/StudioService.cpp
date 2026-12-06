// Address: 0x1ae8d60 | Name: _ZNK3RBX13StudioService15getActiveScriptEv
RBX::Instance *__fastcall RBX::StudioService::getActiveScript(const RBX::StudioService *this)
{
  RBX::Instance *v1; // r14
  volatile signed __int32 *v2; // rbx
  RBX::Instance *v4; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v5; // [rsp+10h] [rbp-18h]

  if ( !qword_2A7EC48 )
    return 0;
  (*(void (__fastcall **)(RBX::Instance **))(*(_QWORD *)qword_2A7EC48 + 24LL))(&v4);
  v1 = v4;
  v2 = v5;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  return v1;
}


// Address: 0x1ae8dd0 | Name: _ZN3RBX13StudioService22setUniverseDisplayNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::StudioService::setUniverseDisplayName(RBX::StudioService *this, const std::string *newName)
{
  if ( qword_2A7EC48 )
    (*(void (__fastcall **)(__int64, const std::string *))(*(_QWORD *)qword_2A7EC48 + 32LL))(qword_2A7EC48, newName);
}


// Address: 0x1ae8df0 | Name: _ZN3RBX13StudioService9publishAsEll
void __fastcall RBX::StudioService::publishAs(RBX::StudioService *this, int64_t universeId, int64_t placeId)
{
  RBX *exception; // rbx

  if ( !stru_2A7EFC8.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "This feature is not available yet.");
    goto LABEL_6;
  }
  if ( !qword_2A7EC48 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, (const char *)&stru_44C75B.depthOffset + 2);
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  (*(void (__fastcall **)(__int64, int64_t, int64_t))(*(_QWORD *)qword_2A7EC48 + 128LL))(
    qword_2A7EC48,
    universeId,
    placeId);
}


// Address: 0x1ae8e90 | Name: _ZN3RBX13StudioService24emitPlacePublishedSignalEv
void __fastcall RBX::StudioService::emitPlacePublishedSignal(RBX::StudioService *this)
{
  RBX *exception; // rbx

  if ( !qword_2A7EC48 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Save/Publish is only supported in Studio.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_2A7EC48 + 136LL))(qword_2A7EC48);
}


// Address: 0x1ae8f00 | Name: _ZN3RBX13StudioService20openPluginInsertPageEl
void __fastcall RBX::StudioService::openPluginInsertPage(RBX::StudioService *this, int64_t assetId)
{
  RBX *exception; // rbx

  if ( !stru_2A7DD38.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Toolbox plugin installation is disabled ! ");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( qword_2A7EC48 )
    (*(void (__fastcall **)(__int64, int64_t))(*(_QWORD *)qword_2A7EC48 + 40LL))(qword_2A7EC48, assetId);
}


// Address: 0x1ae8f80 | Name: _ZN3RBX13StudioService15copyToClipboardENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::StudioService::copyToClipboard(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = qword_2A7EC48;
  if ( qword_2A7EC48 )
  {
    std::string::basic_string(v3, a2);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 48LL))(v2, v3);
    if ( (v3[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1ae8fe0 | Name: _ZN3RBX13StudioService19showPublishToRobloxEv
void __fastcall RBX::StudioService::showPublishToRoblox(RBX::StudioService *this)
{
  __int64 v1; // rsi
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r14
  void *v4[4]; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v5; // [rsp+20h] [rbp-18h]

  v2 = RBX::PluginManager::singleton();
  v3 = *((_QWORD *)v4[3] + 17);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        v1,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  HIBYTE(v4[2]) = 0;
  strcpy((char *)v4, "*publishToRobloxAction");
  (*(void (__fastcall **)(__int64, void **, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 136LL))(
    v3,
    v4,
    v2.pn.pi_);
  if ( ((__int64)v4[0] & 1) != 0 )
    operator delete(v4[2]);
}


// Address: 0x1ae90b0 | Name: _ZN3RBX13StudioService22openInBrowser_DONOTUSEERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::StudioService::openInBrowser_DONOTUSE(RBX::StudioService *this, const std::string *url)
{
  RBX *exception; // rbx

  if ( !stru_2A7DDB0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "OpenInBrowser is disabled ! ");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( qword_2A7EC48 )
    (*(void (__fastcall **)(__int64, const std::string *))(*(_QWORD *)qword_2A7EC48 + 72LL))(qword_2A7EC48, url);
}


// Address: 0x1ae9130 | Name: _ZN3RBX13StudioService16tryInstallPluginEllN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::StudioService::tryInstallPlugin(
        RBX::StudioService *this,
        int64_t assetId,
        int64_t assetVersionId,
        __int64 *a4,
        __int64 *a5)
{
  boost::shared_ptr<RBX::PluginManager> v8; // rax
  __int64 v9; // r12
  __int64 v10; // rax
  __int64 v11; // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  __int64 v14; // [rsp+0h] [rbp-98h] BYREF
  __int128 v15; // [rsp+8h] [rbp-90h] BYREF
  __int64 v16; // [rsp+18h] [rbp-80h]
  __int64 v17; // [rsp+20h] [rbp-78h] BYREF
  __int128 v18; // [rsp+28h] [rbp-70h] BYREF
  __int64 v19; // [rsp+38h] [rbp-60h]
  __int128 v20; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+58h] [rbp-40h]
  volatile signed __int32 *v23; // [rsp+60h] [rbp-38h]

  if ( stru_2A7DD68.value )
  {
    v8 = RBX::PluginManager::singleton();
    v9 = *(_QWORD *)(v22 + 136);
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, int64_t, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
          v23,
          assetId,
          v8.pn.pi_);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v17 = 0;
    v10 = *a4;
    if ( *a4 )
    {
      v17 = *a4;
      if ( (v10 & 1) != 0 )
      {
        v19 = a4[3];
        v18 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v18, 0);
      }
    }
    v14 = 0;
    v11 = *a5;
    if ( *a5 )
    {
      v14 = *a5;
      if ( (v11 & 1) != 0 )
      {
        v16 = a5[3];
        v15 = *(_OWORD *)(a5 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v15, 0);
      }
    }
    (*(void (__fastcall **)(__int64, int64_t, int64_t, __int64 *, __int64 *))(*(_QWORD *)v9 + 368LL))(
      v9,
      assetId,
      assetVersionId,
      &v17,
      &v14);
    if ( v14 )
    {
      if ( (v14 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v15, &v15, 2);
      }
      v14 = 0;
    }
    if ( v17 && (v17 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v17 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v18, &v18, 2);
    }
  }
  else
  {
    ptr = operator new(0x30u);
    v20 = *(_OWORD *)&xmmword_3E5060;
    strcpy((char *)ptr, "Toolbox plugin installation is disabled!");
    boost::function1<void,std::string>::operator()(a5, &v20);
    if ( (v20 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1ae93d0 | Name: _ZN3RBX13StudioService15uninstallPluginEl
void __fastcall RBX::StudioService::uninstallPlugin(RBX::StudioService *this, int64_t assetId)
{
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r15
  __int64 v4; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v5; // [rsp+8h] [rbp-20h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v4 + 136);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, int64_t, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        assetId,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
    }
  }
  (*(void (__fastcall **)(__int64, int64_t, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 376LL))(
    v3,
    assetId,
    v2.pn.pi_);
}


// Address: 0x1ae9440 | Name: _ZN3RBX13StudioService17isPluginInstalledEl
bool __fastcall RBX::StudioService::isPluginInstalled(RBX::StudioService *this, int64_t assetId)
{
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r15
  RBX *exception; // rbx
  __int64 v6; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v7; // [rsp+8h] [rbp-20h]

  if ( !stru_2A7DD68.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Toolbox plugin installation is disabled ! ");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v6 + 136);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, int64_t, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        assetId,
        v2.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
    }
  }
  return (*(bool (__fastcall **)(__int64, int64_t, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 384LL))(
           v3,
           assetId,
           v2.pn.pi_);
}


// Address: 0x1ae9500 | Name: _ZN3RBX13StudioService16isPluginUpToDateEll
bool __fastcall RBX::StudioService::isPluginUpToDate(
        RBX::StudioService *this,
        int64_t assetId,
        int64_t currentAssetVersion)
{
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // r12
  RBX *exception; // rbx
  __int64 v8; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v9; // [rsp+10h] [rbp-28h]

  if ( !stru_2A7DD68.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Toolbox plugin installation is disabled ! ");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v4 = RBX::PluginManager::singleton();
  v5 = *(_QWORD *)(v8 + 136);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, int64_t, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        assetId,
        v4.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v9 + 24LL))();
    }
  }
  return (*(bool (__fastcall **)(__int64, int64_t, int64_t))(*(_QWORD *)v5 + 392LL))(v5, assetId, currentAssetVersion);
}


// Address: 0x1ae95e0 | Name: _ZN3RBX13StudioService16setPluginEnabledElb
void __fastcall RBX::StudioService::setPluginEnabled(RBX::StudioService *this, int64_t assetId, bool state)
{
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // rbx
  __int64 v6; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-28h]

  v4 = RBX::PluginManager::singleton();
  v5 = *(_QWORD *)(v6 + 136);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, int64_t, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        assetId,
        v4.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
    }
  }
  (*(void (__fastcall **)(__int64, int64_t, bool))(*(_QWORD *)v5 + 408LL))(v5, assetId, state);
}


// Address: 0x1ae9660 | Name: _ZN3RBX13StudioService17promptImportFilesEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS1_8functionIFvNS2_IKNS4_INS2_INS_8InstanceEEENS7_ISE_EEEEEEEEENSC_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEE
void __fastcall RBX::StudioService::promptImportFiles(
        RBX::StudioService *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > fileTypeFilter,
        __int64 *a3)
{
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rcx
  int (**v6)(void); // rcx
  __int64 v7; // rax
  void (__fastcall *v8)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // [rsp+0h] [rbp-78h] BYREF
  __int128 v12; // [rsp+8h] [rbp-70h] BYREF
  __int64 v13; // [rsp+18h] [rbp-60h]
  int (**v14)(void); // [rsp+20h] [rbp-58h] BYREF
  __int128 v15; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-30h]
  __int128 v19; // [rsp+50h] [rbp-28h] BYREF
  void *ptr; // [rsp+60h] [rbp-18h]

  v4 = qword_2A7EC48;
  if ( qword_2A7EC48 )
  {
    v17 = *(_QWORD *)fileTypeFilter.px;
    v5 = (volatile signed __int32 *)*((_QWORD *)fileTypeFilter.px + 1);
    v18 = v5;
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    v14 = 0;
    v6 = fileTypeFilter.pn.pi_->_vptr$sp_counted_base;
    if ( fileTypeFilter.pn.pi_->_vptr$sp_counted_base )
    {
      v14 = fileTypeFilter.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v6 & 1) != 0 )
      {
        v16 = *(_QWORD *)&fileTypeFilter.pn.pi_[1].use_count_;
        v15 = *(_OWORD *)&fileTypeFilter.pn.pi_->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
          &fileTypeFilter.pn.pi_->use_count_,
          &v15,
          0);
      }
    }
    v11 = 0;
    v7 = *a3;
    if ( *a3 )
    {
      v11 = *a3;
      if ( (v7 & 1) != 0 )
      {
        v13 = a3[3];
        v12 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v12, 0);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *, int (***)(void), __int64 *))(*(_QWORD *)v4 + 56LL))(
      v4,
      &v17,
      &v14,
      &v11);
    if ( v11 )
    {
      if ( (v11 & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v11 & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v12, &v12, 2);
      }
      v11 = 0;
    }
    if ( v14 )
    {
      if ( ((unsigned __int8)v14 & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v15, &v15, 2);
      }
      v14 = 0;
    }
    v10 = v18;
    if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  else
  {
    ptr = operator new(0x30u);
    v19 = xmmword_3EA4C0;
    strcpy((char *)ptr, "File importing is only supported in Studio.");
    boost::function1<void,std::string>::operator()(a3, &v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1ae9920 | Name: _ZN3RBX13StudioService16promptImportFileEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS1_8functionIFvNS2_INS_8InstanceEEEEEENSC_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEE
void __fastcall RBX::StudioService::promptImportFile(
        RBX::StudioService *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > fileTypeFilter,
        __int64 *a3)
{
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rcx
  int (**v6)(void); // rcx
  __int64 v7; // rax
  void (__fastcall *v8)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // [rsp+0h] [rbp-78h] BYREF
  __int128 v12; // [rsp+8h] [rbp-70h] BYREF
  __int64 v13; // [rsp+18h] [rbp-60h]
  int (**v14)(void); // [rsp+20h] [rbp-58h] BYREF
  __int128 v15; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-30h]
  __int128 v19; // [rsp+50h] [rbp-28h] BYREF
  void *ptr; // [rsp+60h] [rbp-18h]

  v4 = qword_2A7EC48;
  if ( qword_2A7EC48 )
  {
    v17 = *(_QWORD *)fileTypeFilter.px;
    v5 = (volatile signed __int32 *)*((_QWORD *)fileTypeFilter.px + 1);
    v18 = v5;
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    v14 = 0;
    v6 = fileTypeFilter.pn.pi_->_vptr$sp_counted_base;
    if ( fileTypeFilter.pn.pi_->_vptr$sp_counted_base )
    {
      v14 = fileTypeFilter.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v6 & 1) != 0 )
      {
        v16 = *(_QWORD *)&fileTypeFilter.pn.pi_[1].use_count_;
        v15 = *(_OWORD *)&fileTypeFilter.pn.pi_->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
          &fileTypeFilter.pn.pi_->use_count_,
          &v15,
          0);
      }
    }
    v11 = 0;
    v7 = *a3;
    if ( *a3 )
    {
      v11 = *a3;
      if ( (v7 & 1) != 0 )
      {
        v13 = a3[3];
        v12 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v12, 0);
      }
    }
    (*(void (__fastcall **)(__int64, __int64 *, int (***)(void), __int64 *))(*(_QWORD *)v4 + 64LL))(
      v4,
      &v17,
      &v14,
      &v11);
    if ( v11 )
    {
      if ( (v11 & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v11 & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v12, &v12, 2);
      }
      v11 = 0;
    }
    if ( v14 )
    {
      if ( ((unsigned __int8)v14 & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v15, &v15, 2);
      }
      v14 = 0;
    }
    v10 = v18;
    if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  else
  {
    ptr = operator new(0x30u);
    v19 = xmmword_3EA4C0;
    strcpy((char *)ptr, "File importing is only supported in Studio.");
    boost::function1<void,std::string>::operator()(a3, &v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1ae9be0 | Name: _ZN3RBX13StudioService22convertToPackageUploadERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::StudioService::convertToPackageUpload(RBX::StudioService *this, const std::string *uploadUrl)
{
  if ( qword_2A7EC48 )
    (*(void (__fastcall **)(__int64, const std::string *))(*(_QWORD *)qword_2A7EC48 + 80LL))(qword_2A7EC48, uploadUrl);
}


// Address: 0x1ae9c00 | Name: _ZN3RBX13StudioService12getClassIconERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_OWORD *__fastcall RBX::StudioService::getClassIcon(_OWORD *a1, RBX::StudioService *this, const std::string *className)
{
  if ( qword_2A7EC48 )
    (*(void (__fastcall **)(_OWORD *, __int64, const std::string *))(*(_QWORD *)qword_2A7EC48 + 88LL))(
      a1,
      qword_2A7EC48,
      className);
  else
    *a1 = 0;
  return a1;
}


// Address: 0x1ae9c30 | Name: _ZN3RBX13StudioService9getUserIdEv
int64_t __fastcall RBX::StudioService::getUserId(RBX::StudioService *this)
{
  if ( qword_2A7EC48 )
    return (*(int64_t (__fastcall **)(__int64))(*(_QWORD *)qword_2A7EC48 + 96LL))(qword_2A7EC48);
  else
    return 0;
}


// Address: 0x1ae9c50 | Name: _ZN3RBX13StudioService18getStartupPluginIdEv
RBX::StudioService *__fastcall RBX::StudioService::getStartupPluginId(RBX::StudioService *this)
{
  if ( stru_2A3E018.value )
  {
    (*(void (__fastcall **)(RBX::StudioService *, __int64, const char *))(*(_QWORD *)qword_2A7EC48 + 104LL))(
      this,
      qword_2A7EC48,
      "-pluginId");
  }
  else
  {
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
  }
  return this;
}


// Address: 0x1ae9c90 | Name: _ZN3RBX13StudioService16launchBulkImportEiN5boost8functionIFviEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::StudioService::launchBulkImport(
        RBX::StudioService *this,
        unsigned int assetTypeToImport,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // rax
  void (__fastcall *v8)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  RBX *exception; // rbp
  __int64 v11; // [rsp+0h] [rbp-78h] BYREF
  __int128 v12; // [rsp+8h] [rbp-70h] BYREF
  __int64 v13; // [rsp+18h] [rbp-60h]
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  __int128 v15; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  void *ptr; // [rsp+50h] [rbp-28h]

  if ( !stru_2A7DDC8.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "This feature is not available yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = qword_2A7EC48;
  if ( qword_2A7EC48 )
  {
    v14 = 0;
    v6 = *a3;
    if ( *a3 )
    {
      v14 = *a3;
      if ( (v6 & 1) != 0 )
      {
        v16 = a3[3];
        v15 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v15, 0);
      }
    }
    v11 = 0;
    v7 = *a4;
    if ( *a4 )
    {
      v11 = *a4;
      if ( (v7 & 1) != 0 )
      {
        v13 = a4[3];
        v12 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v12, 0);
      }
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v5 + 168LL))(
      v5,
      assetTypeToImport,
      &v14,
      &v11);
    if ( v11 )
    {
      if ( (v11 & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v11 & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v12, &v12, 2);
      }
      v11 = 0;
    }
    if ( v14 )
    {
      if ( (v14 & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v15, &v15, 2);
      }
      v14 = 0;
    }
  }
  else
  {
    ptr = operator new(0x30u);
    v17 = *(_OWORD *)&xmmword_3E5060;
    strcpy((char *)ptr, "Bulk import is only supported in Studio.");
    boost::function1<void,std::string>::operator()(a4, &v17);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1ae9f30 | Name: _ZN3RBX13StudioService18showBulkImportViewEv
void __fastcall RBX::StudioService::showBulkImportView(RBX::StudioService *this)
{
  RBX *exception; // rbx

  if ( !stru_2A7DDC8.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "This feature is not available yet.");
    goto LABEL_6;
  }
  if ( !qword_2A7EC48 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Bulk import view is only supported in Studio.");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_2A7EC48 + 176LL))(qword_2A7EC48);
}


// Address: 0x1ae9fd0 | Name: _ZNK3RBX13StudioService17getStudioLocaleIdEv
RBX::StudioService *__fastcall RBX::StudioService::getStudioLocaleId(RBX::StudioService *this)
{
  RBX *exception; // rbx

  if ( !qword_2A7EC48 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "StudioLocaleId is only supported in Studio.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  (*(void (__fastcall **)(RBX::StudioService *))(*(_QWORD *)qword_2A7EC48 + 16LL))(this);
  return this;
}


// Address: 0x1aea040 | Name: _ZN3RBX13StudioService34DEPRECATED_promptImportLocalAssetsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISE_EEEEEENSA_8functionIFvNSB_IKNSC_INSB_INS_8InstanceEEENS5_ISL_EEEEEEEEENSJ_IFvS7_EEE
void __fastcall RBX::StudioService::DEPRECATED_promptImportLocalAssets(
        RBX::StudioService *this,
        const std::string *prompt,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > fileTypeFilter,
        __int64 *a4)
{
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rax
  int (**v7)(void); // rax
  __int64 v8; // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v11; // rbx
  __int64 v12; // [rsp+0h] [rbp-88h] BYREF
  __int128 v13; // [rsp+8h] [rbp-80h] BYREF
  __int64 v14; // [rsp+18h] [rbp-70h]
  int (**v15)(void); // [rsp+20h] [rbp-68h] BYREF
  __int128 v16; // [rsp+28h] [rbp-60h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h]
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  volatile signed __int32 *v19; // [rsp+48h] [rbp-40h]
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF
  void *ptr; // [rsp+60h] [rbp-28h]

  v5 = qword_2A7EC48;
  if ( qword_2A7EC48 )
  {
    v18 = *(_QWORD *)fileTypeFilter.px;
    v6 = (volatile signed __int32 *)*((_QWORD *)fileTypeFilter.px + 1);
    v19 = v6;
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    v15 = 0;
    v7 = fileTypeFilter.pn.pi_->_vptr$sp_counted_base;
    if ( fileTypeFilter.pn.pi_->_vptr$sp_counted_base )
    {
      v15 = fileTypeFilter.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v7 & 1) != 0 )
      {
        v17 = *(_QWORD *)&fileTypeFilter.pn.pi_[1].use_count_;
        v16 = *(_OWORD *)&fileTypeFilter.pn.pi_->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
          &fileTypeFilter.pn.pi_->use_count_,
          &v16,
          0);
      }
    }
    v12 = 0;
    v8 = *a4;
    if ( *a4 )
    {
      v12 = *a4;
      if ( (v8 & 1) != 0 )
      {
        v14 = a4[3];
        v13 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v13, 0);
      }
    }
    (*(void (__fastcall **)(__int64, const std::string *, __int64 *, int (***)(void), __int64 *))(*(_QWORD *)v5 + 144LL))(
      v5,
      prompt,
      &v18,
      &v15,
      &v12);
    if ( v12 )
    {
      if ( (v12 & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v13, &v13, 2);
      }
      v12 = 0;
    }
    if ( v15 )
    {
      if ( ((unsigned __int8)v15 & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&v16, &v16, 2);
      }
      v15 = 0;
    }
    v11 = v19;
    if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  else
  {
    ptr = operator new(0x30u);
    v20 = xmmword_3E9940;
    strcpy((char *)ptr, "LocalAssets are only supported in Studio.");
    boost::function1<void,std::string>::operator()(a4, &v20);
    if ( (v20 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1aea310 | Name: _ZN3RBX13StudioService33DEPRECATED_promptImportLocalAssetERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISE_EEEEEENSA_8functionIFvNSB_INS_8InstanceEEEEEENSJ_IFvS7_EEE
void __fastcall RBX::StudioService::DEPRECATED_promptImportLocalAsset(
        RBX::StudioService *this,
        const std::string *prompt,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > fileTypeFilter,
        __int64 *a4)
{
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rax
  int (**v7)(void); // rax
  __int64 v8; // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v11; // rbx
  __int64 v12; // [rsp+0h] [rbp-88h] BYREF
  __int128 v13; // [rsp+8h] [rbp-80h] BYREF
  __int64 v14; // [rsp+18h] [rbp-70h]
  int (**v15)(void); // [rsp+20h] [rbp-68h] BYREF
  __int128 v16; // [rsp+28h] [rbp-60h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h]
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  volatile signed __int32 *v19; // [rsp+48h] [rbp-40h]
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF
  void *ptr; // [rsp+60h] [rbp-28h]

  v5 = qword_2A7EC48;
  if ( qword_2A7EC48 )
  {
    v18 = *(_QWORD *)fileTypeFilter.px;
    v6 = (volatile signed __int32 *)*((_QWORD *)fileTypeFilter.px + 1);
    v19 = v6;
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    v15 = 0;
    v7 = fileTypeFilter.pn.pi_->_vptr$sp_counted_base;
    if ( fileTypeFilter.pn.pi_->_vptr$sp_counted_base )
    {
      v15 = fileTypeFilter.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v7 & 1) != 0 )
      {
        v17 = *(_QWORD *)&fileTypeFilter.pn.pi_[1].use_count_;
        v16 = *(_OWORD *)&fileTypeFilter.pn.pi_->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
          &fileTypeFilter.pn.pi_->use_count_,
          &v16,
          0);
      }
    }
    v12 = 0;
    v8 = *a4;
    if ( *a4 )
    {
      v12 = *a4;
      if ( (v8 & 1) != 0 )
      {
        v14 = a4[3];
        v13 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v13, 0);
      }
    }
    (*(void (__fastcall **)(__int64, const std::string *, __int64 *, int (***)(void), __int64 *))(*(_QWORD *)v5 + 152LL))(
      v5,
      prompt,
      &v18,
      &v15,
      &v12);
    if ( v12 )
    {
      if ( (v12 & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v13, &v13, 2);
      }
      v12 = 0;
    }
    if ( v15 )
    {
      if ( ((unsigned __int8)v15 & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&v16, &v16, 2);
      }
      v15 = 0;
    }
    v11 = v19;
    if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  else
  {
    ptr = operator new(0x30u);
    v20 = xmmword_3E9940;
    strcpy((char *)ptr, "LocalAssets are only supported in Studio.");
    boost::function1<void,std::string>::operator()(a4, &v20);
    if ( (v20 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1aea5e0 | Name: _ZN3RBX13StudioService18serializeInstancesEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
__int64 __fastcall RBX::StudioService::serializeInstances(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdx
  RBX *exception; // rbx

  if ( !qword_2A7EC48 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "serializeInstances is only supported in Studio.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = *a3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)qword_2A7EC48 + 112LL))(
      a1,
      qword_2A7EC48,
      v3,
      0);
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_WARNING, "StudioService::SerializeInstance() : nil passed to function!");
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  return a1;
}


// Address: 0x1aea680 | Name: _ZN3RBX13StudioService21getResourceByCategoryENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_OWORD *__fastcall RBX::StudioService::getResourceByCategory(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int128 v4; // xmm0
  RBX *exception; // r14
  __int128 v7; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  if ( stru_2A3DCA8.value )
  {
    v3 = qword_2A7EC48;
    if ( !qword_2A7EC48 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Resource Categories are only supported in Studio.");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    std::string::basic_string(v8, a3);
    (*(void (__fastcall **)(__int128 *, __int64, _BYTE *))(*(_QWORD *)v3 + 160LL))(&v7, v3, v8);
    v4 = v7;
    *((_QWORD *)&v7 + 1) = 0;
    *a1 = v4;
    *(_QWORD *)&v7 = 0;
    if ( (v8[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *a1 = 0;
  }
  return a1;
}


// Address: 0x1aea7a0 | Name: _ZNK3RBX13StudioService22getInstalledPluginDataEv
RBX::StudioService *__fastcall RBX::StudioService::getInstalledPluginData(RBX::StudioService *this, __int64 a2)
{
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r15
  __int64 v5; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v5 + 136);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        a2,
        v2.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
    }
  }
  (*(void (__fastcall **)(RBX::StudioService *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 400LL))(
    this,
    v3,
    v2.pn.pi_);
  return this;
}


// Address: 0x1aea870 | Name: _ZN3RBX13StudioServiceC2Ev
void __fastcall RBX::StudioService::StudioService(RBX::StudioService *this)
{
  boost::shared_ptr<RBX::PluginManager> v1; // rax
  volatile signed __int32 *v2; // rbp
  rbx::signals::signal_base *v3; // rbx
  unsigned int v4; // r13d
  char *v5; // rbp
  rbx::signals::signal_base *v6; // rbx
  void *v7; // rdi
  void *v8[2]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2950E08;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_294FD68;
  *(_OWORD *)&this->pluginInstalledFromToolboxSignal.head.px = 0;
  *(_OWORD *)&this->openConvertToPackagePluginSignal.head.px = 0;
  *(_OWORD *)&this->gamePublishFinishedSignal.head.px = 0;
  *(_OWORD *)&this->publishAsPluginSignal.head.px = 0;
  *(_OWORD *)&this->installedPluginDataChangedConnection.con.weak_slot.p_ = 0;
  ptr = 0;
  LOBYTE(v8[0]) = 26;
  strcpy((char *)v8 + 1, "StudioService");
  HIBYTE(v8[1]) = 0;
  RBX::Instance::setName(this, (const std::string *)v8);
  if ( ((__int64)v8[0] & 1) != 0 )
    operator delete(ptr);
  v1 = RBX::PluginManager::singleton();
  v2 = (volatile signed __int32 *)v8[1];
  v3 = (rbx::signals::signal_base *)*((_QWORD *)v8[0] + 17);
  if ( v8[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v8[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, void **, boost::detail::sp_counted_base *))(*(_QWORD *)v2 + 16LL))(
        v2,
        v8,
        v1.pn.pi_);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  if ( v3 )
  {
    v4 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v5 = (char *)operator new(0x30u);
    v6 = v3 + 1;
    *(_QWORD *)v5 = 0x100000000LL;
    *(__m128i *)(v5 + 8) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::StudioService::StudioService(void)::$_0>::do_call,
                             (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::StudioService::StudioService(void)::$_0>::do_dtor);
    *((_QWORD *)v5 + 3) = 0;
    *((_QWORD *)v5 + 4) = v6;
    *((_QWORD *)v5 + 5) = this;
    rbx::signals::signal_base::insert(v6, (rbx::signals::slot_base *)v5);
    v8[0] = v5;
    _InterlockedAdd((volatile signed __int32 *)v5 + 1, 1u);
    RBX::Memory::setCurrentCategory(v4);
    if ( rbx::signals::connection::operator!=(
           &this->installedPluginDataChangedConnection.con,
           (const rbx::signals::connection *)v8) )
    {
      rbx::signals::connection::disconnect(&this->installedPluginDataChangedConnection.con);
      rbx::signals::connection::operator=(
        &this->installedPluginDataChangedConnection.con,
        (const rbx::signals::connection *)v8);
    }
    v7 = v8[0];
    if ( v8[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v8[0] + 1, 1u) )
        operator delete(v7);
    }
  }
}


// Address: 0x1aeab60 | Name: _ZN3RBX13StudioService14setServiceHostEPNS_18IStudioServiceHostE
void __fastcall RBX::StudioService::setServiceHost(RBX::IStudioServiceHost *host)
{
  qword_2A7EC48 = (__int64)host;
}


// Address: 0x1aeab70 | Name: _ZN3RBX13StudioService24raiseActiveScriptChangedEv
void __fastcall RBX::StudioService::raiseActiveScriptChanged(RBX::StudioService *this)
{
  RBX::Instance::raisePropertyChanged(this, &stru_2A7DDE0);
}


// Address: 0x1aeab80 | Name: _ZN3RBX13StudioService28onInstalledPluginDataChangedEv
void __fastcall RBX::StudioService::onInstalledPluginDataChanged(RBX::StudioService *this)
{
  RBX::DataModel *v1; // rax
  RBX::DataModel::LegacyLock v2; // [rsp+8h] [rbp-10h] BYREF

  v1 = RBX::DataModel::get(this);
  RBX::DataModel::LegacyLock::LegacyLock(&v2, v1, Write);
  RBX::Instance::raisePropertyChanged(this, &stru_2A7EB40);
  RBX::DataModel::LegacyLock::~LegacyLock(&v2);
}


// Address: 0x1aeabe0 | Name: _ZN3RBX13StudioService24showPublishPlaceToRobloxEv
void __fastcall RBX::StudioService::showPublishPlaceToRoblox(RBX::StudioService *this)
{
  RBX *exception; // rbx

  if ( !stru_2A7EFC8.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "This feature is not available yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_28654D8));
}


// Address: 0x1aeac50 | Name: _ZN3RBX13StudioService29fireGamePublishFinishedSignalEb
void __fastcall RBX::StudioService::fireGamePublishFinishedSignal(RBX::StudioService *this, bool success)
{
  RBX *exception; // rbx

  if ( !stru_2A7EFC8.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "This feature is not available yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)((char *)this + qword_2865540), success);
}


// Address: 0x1aeacd0 | Name: _ZN3RBX13StudioService26showConvertToPackagePluginEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEE
void __fastcall RBX::StudioService::showConvertToPackagePlugin(__int64 a1, __int64 *a2, __int64 a3)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-30h]
  _BYTE v7[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  v5 = *a2;
  v3 = (volatile signed __int32 *)a2[1];
  v6 = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  std::string::basic_string(v7, a3);
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,std::string),rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,std::string)>,rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,std::string)> RBX::StudioService::*>::fireEvent(
    &unk_28655B0,
    a1,
    &v5,
    v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  v4 = v6;
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1aeadc0 | Name: _ZN3RBX13StudioService32sendConvertToPackageUploadResultEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::StudioService::sendConvertToPackageUploadResult(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int128 v3; // [rsp+0h] [rbp-48h] BYREF
  void *v4; // [rsp+10h] [rbp-38h]
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  std::string::basic_string(&v3, a3);
  v5 = v3;
  ptr = v4;
  v3 = 0;
  v4 = 0;
  rbx::signal<void ()(bool,std::string)>::operator()(
    (rbx::signals::signal_base *)(qword_2865678 + a1),
    a2,
    (__int64)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  if ( (v3 & 1) != 0 )
    operator delete(v4);
}


// Address: 0x1aeae80 | Name: _ZN3RBX13StudioService16showSaveToRobloxEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::StudioService::showSaveToRoblox(
        RBX::StudioService *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  boost::detail::sp_counted_base *v2; // rcx OVERLAPPED
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > args; // [rsp+8h] [rbp-20h] BYREF

  args.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)instances.px;
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)instances.px + 1);
  args.pn.pi_ = v2;
  if ( v2 )
    _InterlockedAdd(&v2->use_count_, 1u);
  p_args = &args;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)>,rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)> RBX::StudioService::*>::fireEvent(
    (const RBX::Reflection::EventDesc<RBX::StudioService,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)>,rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)> RBX::StudioService::*> *)&unk_28653A8,
    this,
    *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *)(&v2 - 1));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1aeaf30 | Name: _ZN3RBX13StudioService19showPublishAsPluginEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::StudioService::showPublishAsPlugin(
        RBX::StudioService *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  boost::detail::sp_counted_base *v2; // rcx OVERLAPPED
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > args; // [rsp+8h] [rbp-20h] BYREF

  args.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)instances.px;
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)instances.px + 1);
  args.pn.pi_ = v2;
  if ( v2 )
    _InterlockedAdd(&v2->use_count_, 1u);
  p_args = &args;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)>,rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)> RBX::StudioService::*>::fireEvent(
    (const RBX::Reflection::EventDesc<RBX::StudioService,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)>,rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)> RBX::StudioService::*> *)&unk_2865410,
    this,
    *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *)(&v2 - 1));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1aeafe0 | Name: _ZN3RBX13StudioService19setPlacePublishTypeE16PlacePublishType
void __fastcall RBX::StudioService::setPlacePublishType(RBX::StudioService *this, PlacePublishType placePublishType)
{
  RBX *exception; // rbx

  if ( !stru_2A7EFC8.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "This feature is not available yet.");
    goto LABEL_6;
  }
  if ( !qword_2A7EC48 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Save/Publish is only supported in Studio.");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  (*(void (__fastcall **)(__int64, PlacePublishType))(*(_QWORD *)qword_2A7EC48 + 120LL))(
    qword_2A7EC48,
    placePublishType);
}


// Address: 0x1aeb080 | Name: _Z22Class_getDescriptorPtrPN3RBX13StudioServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StudioService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A7EC50;
  if ( !qword_2A7EC50 )
  {
    if ( !(_BYTE)byte_2A7EF98 )
    {
      if ( __cxa_guard_acquire(&byte_2A7EF98) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A7EC58,
          v2,
          "StudioService",
          1,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        stru_2A7EF90._vptr$ICreator = (int (**)(void))&off_29504D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A7EC60, &stru_2A7EF90);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::StudioService,true>::~ClassRegistrar,
          &unk_2A7EC58,
          &dso_handle);
        __cxa_guard_release(&byte_2A7EF98);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7EC58;
    qword_2A7EC50 = (RBX::Reflection::ClassDescriptor *)&unk_2A7EC58;
  }
  return result;
}


// Address: 0x1aeb1e0 | Name: _Z16Class_getNamePtrPN3RBX13StudioServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StudioService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A7EFA0;
  if ( !qword_2A7EFA0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7EFA0 = (RBX::StudioService *)result;
  }
  return result;
}


// Address: 0x1af47d0 | Name: _GLOBAL__sub_I_StudioService.cpp
void __cdecl GLOBAL__sub_I_StudioService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  std::tuple<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > v13; // r8
  volatile signed __int32 *preferred; // rbx
  std::tuple<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > v15; // r8
  volatile signed __int32 *v16; // rbx
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rax
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v26; // r9
  RBX::Reflection::ClassDescriptor *v27; // r14
  char *v28; // rbx
  const RBX::Reflection::Type *v29; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  std::tuple<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > attributesc; // [rsp+0h] [rbp-88h]
  std::tuple<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes defaults; // [rsp+30h] [rbp-58h] BYREF
  RBX::Reflection::Descriptor::Attributes v39; // [rsp+48h] [rbp-40h] BYREF
  RBX::Reflection::Descriptor::Attributes v40; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v41; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v43; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v44; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v45; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v46; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v47; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v48; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v49; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v50; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v51; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v52; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v53; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v54; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v55; // 0:r8.1,8:r9.8

  qword_2A7DD20 = (__int64)boost::system::generic_category();
  qword_2A7DD28 = (__int64)boost::system::generic_category();
  qword_2A7DD30 = (__int64)boost::system::system_category();
  stru_2A7DD38.value = 0;
  stru_2A7DD38.name = "EnableToolboxPluginInsertion";
  dword_2A7DD48 = FLog::RegisterFlag("EnableToolboxPluginInsertion", &stru_2A7DD38, FastVarType::FASTVARTYPE_STATIC);
  stru_2A7DD50.value = 0;
  stru_2A7DD50.name = "StudioServiceDraggerSettings";
  dword_2A7DD60 = FLog::RegisterFlag("StudioServiceDraggerSettings", &stru_2A7DD50, FastVarType::FASTVARTYPE_STATIC);
  stru_2A7DD68.value = 0;
  stru_2A7DD68.name = "PluginAccessAndInstallationInStudio";
  dword_2A7DD78 = FLog::RegisterFlag(
                    "PluginAccessAndInstallationInStudio",
                    &stru_2A7DD68,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A7DD80.value = 0;
  stru_2A7DD80.name = "OnlyWhitelistedPluginsInStudio";
  dword_2A7DD90 = FLog::RegisterFlag("OnlyWhitelistedPluginsInStudio", &stru_2A7DD80, FastVarType::FASTVARTYPE_STATIC);
  stru_2A7DD98.value = 0;
  stru_2A7DD98.name = "EnablePurchasePluginFromLua2";
  dword_2A7DDA8 = FLog::RegisterFlag("EnablePurchasePluginFromLua2", &stru_2A7DD98, FastVarType::FASTVARTYPE_STATIC);
  stru_2A7DDB0.value = 0;
  stru_2A7DDB0.name = "EnableStudioServiceOpenBrowser";
  dword_2A7DDC0 = FLog::RegisterFlag("EnableStudioServiceOpenBrowser", &stru_2A7DDB0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A7DDC8.value = 0;
  stru_2A7DDC8.name = (const char *)&stru_4743F8;
  dword_2A7DDD8 = FLog::RegisterFlag((const char *)&stru_4743F8, &stru_2A7DDC8, FastVarType::FASTVARTYPE_STATIC);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  DescriptorPtr = Class_getDescriptorPtr((RBX::StudioService *)&stru_4743F8);
  v1 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&defaults.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&defaults);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A7DDE0,
    DescriptorPtr,
    v1,
    "ActiveScript",
    "State",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A7DDE0._vptr$Descriptor = (int (**)(void))&off_294FEE8;
  qword_2A7DE30 = (__int64)&off_294FFA8;
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_2950568;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::StudioService::getActiveScript;
  qword_2A7DE38 = (__int64)v2;
  *((_BYTE *)&stru_2A7DDE0.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::StudioService,RBX::Instance>::~RefPropDescriptor,
    &stru_2A7DDE0,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (const std::string &),1> *)&unk_2A7DE40,
    RBX::StudioService::setUniverseDisplayName,
    0,
    (const char *)&stru_4743F8.descriptor + 6,
    (RBX::Security::Permissions)"newName",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A7DE40,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string const&),1>::~BoundFuncDesc);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7DEC0,
    v3,
    "PublishAs",
    RBX::Security::Permissions::RobloxScript,
    v40);
  qword_2A7DEC0[0] = &off_2950068;
  qword_2A7DF28 = (__int64)RBX::StudioService::publishAs;
  xmmword_2A7DF30 = 0;
  qword_2A7DF40 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long,long),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (long,long),2> *)qword_2A7DEC0,
    "universeId",
    "placeId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long,long),2>::~BoundFuncDesc,
    qword_2A7DEC0,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long,long),2>::~BoundFuncDesc);
  v41.isDeprecated = 0;
  v41.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7DF48,
    v4,
    "EmitPlacePublishedSignal",
    RBX::Security::Permissions::RobloxScript,
    v41);
  qword_2A7DF48[0] = &off_29505C8;
  xmmword_2A7DFB0 = (unsigned __int64)RBX::StudioService::emitPlacePublishedSignal;
  qword_2A7DF88 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A7DF48, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v42.isDeprecated = 0;
  v42.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7DFC0,
    v5,
    "OpenPluginInsertPage",
    RBX::Security::Permissions::RobloxScript,
    v42);
  qword_2A7DFC0[0] = &off_29500B8;
  qword_2A7E028 = (__int64)RBX::StudioService::openPluginInsertPage;
  xmmword_2A7E030 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (long),1> *)qword_2A7DFC0,
    "assetId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long),1>::~BoundFuncDesc,
    qword_2A7DFC0,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (std::string),1> *)&unk_2A7E040,
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (std::string),1>::FunctionPtr)RBX::StudioService::copyToClipboard,
    0,
    "CopyToClipboard",
    (RBX::Security::Permissions)"stringToCopy",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A7E040,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string),1>::~BoundFuncDesc);
  v43.isDeprecated = 0;
  v43.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A7E0C0,
    v6,
    "ShowPublishToRoblox",
    RBX::Security::Permissions::RobloxScript,
    v43);
  qword_2A7E0C0 = &off_29505C8;
  xmmword_2A7E128 = (unsigned __int64)RBX::StudioService::showPublishToRoblox;
  qword_2A7E100 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A7E0C0, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (const std::string &),1> *)&unk_2A7E138,
    RBX::StudioService::openInBrowser_DONOTUSE,
    0,
    "OpenInBrowser_DONOTUSE",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A7E138,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string const&),1>::~BoundFuncDesc);
  v44.isDeprecated = 0;
  v44.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A7E1B8,
    v7,
    (const char *)&stru_44C75B.stepsToSleep + 7,
    RBX::Security::Permissions::RobloxScript,
    v44);
  qword_2A7E1B8[0] = &off_2950158;
  qword_2A7E218 = (__int64)RBX::StudioService::tryInstallPlugin;
  xmmword_2A7E220 = 0;
  qword_2A7E230 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,void ()(long,long),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,void (long,long),2> *)qword_2A7E1B8,
    "assetId",
    "assetVersionId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,void ()(long,long),2>::~BoundYieldFuncDesc,
    qword_2A7E1B8,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,void ()(long,long),2>::~BoundYieldFuncDesc);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7E238,
    v8,
    "UninstallPlugin",
    RBX::Security::Permissions::RobloxScript,
    v45);
  qword_2A7E238[0] = &off_29500B8;
  qword_2A7E2A0 = (__int64)RBX::StudioService::uninstallPlugin;
  xmmword_2A7E2A8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (long),1> *)qword_2A7E238,
    "assetId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long),1>::~BoundFuncDesc,
    qword_2A7E238,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long),1>::~BoundFuncDesc);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7E2B8,
    v9,
    "IsPluginInstalled",
    RBX::Security::Permissions::RobloxScript,
    v46);
  qword_2A7E2B8[0] = &off_29501B8;
  qword_2A7E320 = (__int64)RBX::StudioService::isPluginInstalled;
  xmmword_2A7E328 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,bool ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,bool (long),1> *)qword_2A7E2B8,
    "assetId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,bool ()(long),1>::~BoundFuncDesc,
    qword_2A7E2B8,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundFuncDesc<RBX::StudioService,bool ()(long),1>::~BoundFuncDesc);
  v47.isDeprecated = 0;
  v47.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7E338,
    v10,
    "IsPluginUpToDate",
    RBX::Security::Permissions::RobloxScript,
    v47);
  qword_2A7E338[0] = &off_2950208;
  qword_2A7E3A0 = (__int64)RBX::StudioService::isPluginUpToDate;
  xmmword_2A7E3A8 = 0;
  qword_2A7E3B8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,bool ()(long,long),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,bool (long,long),2> *)qword_2A7E338,
    "assetId",
    (const char *)&stru_4743F8.guid.index + 1);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,bool ()(long,long),2>::~BoundFuncDesc,
    qword_2A7E338,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundFuncDesc<RBX::StudioService,bool ()(long,long),2>::~BoundFuncDesc);
  v48.isDeprecated = 0;
  v48.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A7E3C0,
    v11,
    "UpdatePluginManagement",
    RBX::Security::Permissions::RobloxScript,
    v48);
  qword_2A7E3C0 = &off_29505C8;
  xmmword_2A7E428 = (unsigned __int64)RBX::StudioService::updateManagementWithNewInstall;
  qword_2A7E400 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A7E3C0, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7E438,
    v12,
    "SetPluginEnabled",
    RBX::Security::Permissions::RobloxScript,
    v49);
  qword_2A7E438[0] = &off_2950258;
  qword_2A7E4A0 = (__int64)RBX::StudioService::setPluginEnabled;
  xmmword_2A7E4A8 = 0;
  qword_2A7E4B8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long,bool),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (long,bool),2> *)qword_2A7E438,
    "assetId",
    (const char *)&stru_4213CC);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(long,bool),2>::~BoundFuncDesc,
    qword_2A7E438,
    &dso_handle);
  defaults.RBX::Reflection::Descriptor::Attributes = 0;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v13.__base_.__value_.px = &stru_44C75B.index2d;
  v13.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&defaults;
  RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),1>::BoundYieldFuncDesc(
    (RBX::StudioService *)&unk_2A7E4C0,
    (RBX::OnDemandInstance *)RBX::StudioService::promptImportFiles,
    0,
    "PromptImportFiles",
    v13,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39));
  preferred = (volatile signed __int32 *)defaults.preferred;
  if ( defaults.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&defaults.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 16LL))(preferred);
      if ( !_InterlockedSub(preferred + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 24LL))(preferred);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),1>::~BoundYieldFuncDesc,
    &unk_2A7E4C0,
    &dso_handle);
  defaults.RBX::Reflection::Descriptor::Attributes = 0;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v15.__base_.__value_.px = &stru_44C75B.index2d;
  v15.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&defaults;
  RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),1>::BoundYieldFuncDesc(
    (RBX::StudioService *)&unk_2A7E538,
    (RBX::OnDemandInstance *)RBX::StudioService::promptImportFile,
    0,
    "PromptImportFile",
    v15,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39));
  v16 = (volatile signed __int32 *)defaults.preferred;
  if ( defaults.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&defaults.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),1>::~BoundYieldFuncDesc,
    &unk_2A7E538,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,void (const std::string &),1> *)&unk_2A7E5B0,
    RBX::StudioService::convertToPackageUpload,
    0,
    "ConvertToPackageUpload",
    (RBX::Security::Permissions)"uploadUrl",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,void ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A7E5B0,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (const std::string &),1> *)&unk_2A7E630,
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (const std::string &),1>::FunctionPtr)RBX::StudioService::getClassIcon,
    0,
    "GetClassIcon",
    (RBX::Security::Permissions)"className",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A7E630,
    &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string const&),1>::~BoundFuncDesc);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7E6B0,
    v17,
    "GetUserId",
    RBX::Security::Permissions::Plugin,
    v50);
  qword_2A7E6B0[0] = &off_2950618;
  xmmword_2A7E718 = (unsigned __int64)RBX::StudioService::getUserId;
  qword_2A7E6F0 = (__int64)RBX::Reflection::Type::getSingleton<long>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A7E6B0, &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7E728,
    v18,
    "GetStartupPluginId",
    RBX::Security::Permissions::RobloxScript,
    v51);
  qword_2A7E728[0] = &off_2950668;
  xmmword_2A7E790 = (unsigned __int64)RBX::StudioService::getStartupPluginId;
  qword_2A7E768 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A7E728, &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v52.isDeprecated = 0;
  v52.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)&qword_2A7E7A0,
    v19,
    "LaunchBulkImport",
    RBX::Security::Permissions::RobloxScript,
    v52);
  qword_2A7E7A0 = &off_2950378;
  qword_2A7E800 = (__int64)RBX::StudioService::launchBulkImport;
  xmmword_2A7E808 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,int ()(int),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,int (int),1> *)&qword_2A7E7A0,
    "assetTypeToImport");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,int ()(int),1>::~BoundYieldFuncDesc,
    &qword_2A7E7A0,
    &dso_handle);
  v20 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,int ()(int),1>::~BoundYieldFuncDesc);
  v53.isDeprecated = 0;
  v53.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7E818,
    v20,
    "ShowBulkImportView",
    RBX::Security::Permissions::RobloxScript,
    v53);
  qword_2A7E818[0] = &off_29505C8;
  xmmword_2A7E880 = (unsigned __int64)RBX::StudioService::showBulkImportView;
  qword_2A7E858 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A7E818, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&defaults.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::StudioService,std::string>::PropDescriptor<std::string (RBX::StudioService::*)(void)const,long>(
    &stru_2A7E890,
    "StudioLocaleId",
    "State",
    (int (**)(void))RBX::StudioService::getStudioLocaleId,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A7E890,
    &dso_handle);
  defaults.RBX::Reflection::Descriptor::Attributes = 0;
  v39.isDeprecated = 1;
  v39.preferred = (const RBX::Reflection::Descriptor *)&unk_2A7E4C0;
  attributesc.__base_.__value_.px = &defaults;
  LODWORD(attributesc.__base_.__value_.pn.pi_) = 1;
  RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(std::string const&,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),2>::BoundYieldFuncDesc(
    (RBX::StudioService *)&unk_2A7E8E8,
    (RBX::OnDemandInstance *)RBX::StudioService::DEPRECATED_promptImportLocalAssets,
    0,
    "PromptImportLocalAssets",
    "prompt",
    (const char *)&stru_44C75B.index2d,
    attributesc,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39));
  v21 = (volatile signed __int32 *)defaults.preferred;
  if ( defaults.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&defaults.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(std::string const&,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),2>::~BoundYieldFuncDesc,
    &unk_2A7E8E8,
    &dso_handle);
  defaults.RBX::Reflection::Descriptor::Attributes = 0;
  v39.isDeprecated = 1;
  v39.preferred = (const RBX::Reflection::Descriptor *)&unk_2A7E538;
  attributes.__base_.__value_.px = &defaults;
  LODWORD(attributes.__base_.__value_.pn.pi_) = 1;
  RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,boost::shared_ptr<RBX::Instance> ()(std::string const&,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),2>::BoundYieldFuncDesc(
    (RBX::StudioService *)&unk_2A7E968,
    (RBX::OnDemandInstance *)RBX::StudioService::DEPRECATED_promptImportLocalAsset,
    0,
    "PromptImportLocalAsset",
    "prompt",
    (const char *)&stru_44C75B.index2d,
    attributes,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39));
  v22 = (volatile signed __int32 *)defaults.preferred;
  if ( defaults.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&defaults.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::StudioService,boost::shared_ptr<RBX::Instance> ()(std::string const&,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),2>::~BoundYieldFuncDesc,
    &unk_2A7E968,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)>,rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)> RBX::StudioService::*>::EventDesc(
    (RBX::StudioService *)&unk_28653A8,
    (rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)> *)&inputbuff.encodingTable[6].bitLength,
    (const char *)&stru_44C75B.indexAll + 7,
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > >)&stru_3EF239.propertyChangedSignal.head.px
  + 6,
    RBX::Security::Permissions::RobloxScript,
    v23,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28653A8, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)>,rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)> RBX::StudioService::*>::EventDesc(
    (RBX::StudioService *)&unk_2865410,
    (rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)> *)&inputbuff.encodingTable[7],
    "OnPublishAsPlugin",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > >)&stru_3EF239.propertyChangedSignal.head.px
  + 6,
    RBX::Security::Permissions::RobloxScript,
    v24,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865410, &dso_handle);
  v54.isDeprecated = 0;
  v54.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::StudioService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::StudioService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::StudioService::*> *)&unk_2865478,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7].bitLength,
    "OnPublishPlaceToRoblox",
    RBX::Security::Permissions::RobloxScript,
    v54);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865478, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::StudioService::*>::EventDesc(
    (RBX::StudioService *)&unk_28654E0,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[8],
    "GamePublishFinished",
    "success",
    RBX::Security::Permissions::RobloxScript,
    v25,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28654E0, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(long,long),rbx::signal<void ()(long,long)>,rbx::signal<void ()(long,long)> RBX::StudioService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::StudioService,void (long,long),rbx::signal<void (long,long)>,rbx::signal<void (long,long)> RBX::StudioService::*> *)&unk_2865548,
    (rbx::signal<void (long,long)> *)&inputbuff.encodingTable[8].bitLength,
    "OnOpenManagePackagePlugin",
    "userId",
    "assetId",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865548, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,std::string),rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,std::string)>,rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,std::string)> RBX::StudioService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::StudioService,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,std::string),rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,std::string)>,rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,std::string)> RBX::StudioService::*> *)&unk_28655B0,
    (rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,std::string)> *)&inputbuff.encodingTable[9],
    "OnOpenConvertToPackagePlugin",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > >)&stru_3EF239.propertyChangedSignal.head.px
  + 6,
    "name",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28655B0, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(bool,std::string),rbx::signal<void ()(bool,std::string)>,rbx::signal<void ()(bool,std::string)> RBX::StudioService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::StudioService,void (bool,std::string),rbx::signal<void (bool,std::string)>,rbx::signal<void (bool,std::string)> RBX::StudioService::*> *)&unk_2865618,
    (rbx::signal<void (bool,std::string)> *)&inputbuff.encodingTable[9].bitLength,
    "OnConvertToPackageResult",
    "isSuccessful",
    "errorMessage",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865618, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,std::string ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,std::string (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&unk_2A7E9E8,
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,std::string (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1>::FunctionPtr)RBX::StudioService::serializeInstances,
    0,
    "SerializeInstances",
    (RBX::Security::Permissions)((char *)&stru_3EF239.propertyChangedSignal.head.px + 6),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,std::string ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &unk_2A7E9E8,
    &dso_handle);
  v55.isDeprecated = 0;
  v55.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::StudioService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::StudioService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::StudioService::*> *)&unk_2865680,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[10],
    "OnPluginInstalledFromToolbox",
    RBX::Security::Permissions::RobloxScript,
    v55);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865680, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StudioService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::StudioService::*>::EventDesc(
    (RBX::StudioService *)&unk_28656E8,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[10].bitLength,
    "OnPluginInstalledFromWeb",
    "pluginId",
    RBX::Security::Permissions::RobloxScript,
    v26,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28656E8, &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (std::string),1> *)&unk_2A7EA68,
    (RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (std::string),1>::FunctionPtr)RBX::StudioService::getResourceByCategory,
    0,
    "GetResourceByCategory",
    (RBX::Security::Permissions)"category",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StudioService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(std::string),1>::~BoundFuncDesc,
    &unk_2A7EA68,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&defaults.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::StudioService,float>::PropDescriptor<float (RBX::StudioService::*)(void)const,long>(
    &stru_2A7EAE8,
    "GridSize",
    &stru_458781.gap0,
    (int (**)(void))RBX::StudioService::getGridSize,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7EAE8,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&defaults.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::StudioService,std::string>::PropDescriptor<std::string (RBX::StudioService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::StudioService,std::string > *)&stru_2A7EB40,
    "InstalledPluginData",
    &stru_458781.gap0,
    (int (**)(void))RBX::StudioService::getInstalledPluginData,
    0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A7EB40,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&defaults.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::StudioService,float>::PropDescriptor<float (RBX::StudioService::*)(void)const,long>(
    &stru_2A7EB98,
    "RotateIncrement",
    &stru_458781.gap0,
    (int (**)(void))RBX::StudioService::getRotateIncrement,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7EB98,
    &dso_handle);
  v27 = Class_getDescriptorPtr((RBX::StudioService *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v28 = (char *)operator new(0x28u);
  *(_QWORD *)v28 = &off_2950DA8;
  *(_OWORD *)(v28 + 8) = (unsigned __int64)RBX::StudioService::getLocalSpaceSetting;
  *(_OWORD *)(v28 + 24) = (unsigned __int64)RBX::StudioService::setLocalSpaceSetting;
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v29 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&defaults.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&defaults);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A7EBF0,
    v27,
    v29,
    "UseLocalSpace",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  stru_2A7EBF0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A7EC40 = (__int64)v28;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v28 + 24LL))(v28) )
    *((_BYTE *)&stru_2A7EBF0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A7EBF0._vptr$Descriptor + 3))(&stru_2A7EBF0) )
    *((_BYTE *)&stru_2A7EBF0.security + 4) &= 0xF3u;
  stru_2A7EBF0._vptr$Descriptor = (int (**)(void))&off_2950CE8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7EBF0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


