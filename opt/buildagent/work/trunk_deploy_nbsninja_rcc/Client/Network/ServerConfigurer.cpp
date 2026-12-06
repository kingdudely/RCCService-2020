// Address: 0x10349a0 | Name: _ZN3RBX16ServerConfigurer8SettingsC2Ev
void __fastcall RBX::ServerConfigurer::Settings::Settings(RBX::ServerConfigurer::Settings *this)
{
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 4) = 1;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  std::string::assign((char *)this + 48, &uri_string);
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_WORD *)this + 44) = 256;
}


// Address: 0x1034a20 | Name: _ZN3RBX16ServerConfigurer8Settings5clearEv
void __fastcall RBX::ServerConfigurer::Settings::clear(RBX::ServerConfigurer::Settings *this)
{
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 4) = 1;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  std::string::assign((char *)this + 48, &uri_string);
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_WORD *)this + 44) = 256;
}


// Address: 0x1034a70 | Name: _ZN3RBX16ServerConfigurer15configureAndRunERKN5boost10shared_ptrINS_9DataModelEEERKNS0_8SettingsE
void __fastcall RBX::ServerConfigurer::configureAndRun(
        const boost::shared_ptr<RBX::DataModel> *dm,
        const RBX::ServerConfigurer::Settings *s)
{
  RBX::RunService *v2; // rax

  RBX::ServerConfigurer::configureWithoutRun(dm, s);
  if ( *((_DWORD *)s + 4) != 3 )
  {
    v2 = RBX::ServiceProvider::create<RBX::RunService>((const RBX::ServiceProvider *)((char *)dm->px + 136));
    RBX::RunService::setRunState(v2, RBX::RunState::RS_RUNNING);
  }
  if ( stru_29FFA78.value )
    RBX::DataModel::romarkPhaseChanged((RBX::DataModel *)dm->px, RBX::DataModel::RomarkServerPhase::Idle);
}


// Address: 0x1034ad0 | Name: _ZN3RBX16ServerConfigurer19configureWithoutRunERKN5boost10shared_ptrINS_9DataModelEEERKNS0_8SettingsE
void __fastcall RBX::ServerConfigurer::configureWithoutRun(
        const boost::shared_ptr<RBX::DataModel> *dm,
        const RBX::ServerConfigurer::Settings *s)
{
  double v2; // xmm1_8
  RBX::ChangeHistoryService *v4; // rax
  RBX::Network::Server *v5; // r15
  const std::string *BaseURL; // rax
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  int v11; // ebp
  int v12; // eax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v13; // r12
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  RBX::Instance *v18; // rbx
  RBX::LocalizationService *v19; // rax
  unsigned __int64 v20; // rax
  boost::shared_ptr<RBX::DataModel>::element_type *px; // rbx
  RBX::BadgeService *v22; // rax
  void *v23; // rdi
  void *v24; // rdi
  RBX::DataModel *v25; // rdi
  RBX::PackageService *v26; // rax
  RBX::Network::Server *v27; // rax
  RBX::ScriptContext *v28; // rax
  double v29; // xmm0_8
  RBX::DataModel *v30; // rdi
  void (__fastcall *v31)(_BYTE *, _BYTE *, __int64, double); // rax
  std::runtime_error *exception; // r14
  boost::function<void (RBX::DataModel::RomarkServerPhase)> f; // [rsp+0h] [rbp-158h] BYREF
  void *ptr; // [rsp+28h] [rbp-130h]
  unsigned __int8 v35[16]; // [rsp+30h] [rbp-128h] BYREF
  void *v36; // [rsp+40h] [rbp-118h]
  unsigned __int64 v37; // [rsp+48h] [rbp-110h]
  _BYTE v38[24]; // [rsp+50h] [rbp-108h] BYREF
  void *v39; // [rsp+68h] [rbp-F0h]
  void *v40; // [rsp+70h] [rbp-E8h]
  _BYTE v41[16]; // [rsp+78h] [rbp-E0h] BYREF
  void *v42; // [rsp+88h] [rbp-D0h]
  _BYTE v43[16]; // [rsp+90h] [rbp-C8h] BYREF
  void *v44; // [rsp+A0h] [rbp-B8h]
  _BYTE v45[16]; // [rsp+A8h] [rbp-B0h] BYREF
  void *v46; // [rsp+B8h] [rbp-A0h]
  _BYTE v47[16]; // [rsp+C0h] [rbp-98h] BYREF
  void *v48; // [rsp+D0h] [rbp-88h]
  unsigned __int8 v49[16]; // [rsp+D8h] [rbp-80h] BYREF
  void *v50; // [rsp+E8h] [rbp-70h]
  _BYTE v51[16]; // [rsp+F0h] [rbp-68h] BYREF
  void *v52; // [rsp+100h] [rbp-58h]
  RBX::Security::Identity identity; // [rsp+108h] [rbp-50h] BYREF
  RBX::Security::Impersonator v54; // [rsp+118h] [rbp-40h] BYREF

  if ( !*((_BYTE *)dm->px + 849) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "The DataModel is closed");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *((_BYTE *)RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton() + 153) = 1;
  RBX::DataModel::setPlaceIdAndDataCenterId((RBX::DataModel *)dm->px, *(_QWORD *)s, *((_DWORD *)s + 21));
  RBX::DataModel::setUniverseId((RBX::DataModel *)dm->px, *((_QWORD *)s + 1));
  v4 = RBX::ServiceProvider::create<RBX::ChangeHistoryService>((const RBX::ServiceProvider *)((char *)dm->px + 136));
  RBX::ChangeHistoryService::setEnabled(v4, 0);
  RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::WebService, 0);
  RBX::Security::Impersonator::Impersonator(&v54, identity);
  v5 = RBX::ServiceProvider::create<RBX::Network::Server>((const RBX::ServiceProvider *)((char *)dm->px + 136));
  BaseURL = GetBaseURL();
  trim_trailing_slashes(&f.functor.data + 16, BaseURL);
  MakeUrlSecure((int)v35, (int)(&f.functor.data + 16), v7, v8, v9, v10, (int)f.vtable, f.functor.obj_ptr);
  if ( (*(&f.functor.data + 16) & 1) != 0 )
    operator delete(ptr);
  ReplaceTopSubdomain(&f.functor.data + 16, v35, "api");
  ReplaceTopSubdomain(v49, v35, "assetgame");
  ReplaceTopSubdomain(v51, v35, "data");
  v11 = *((_DWORD *)s + 4);
  unk_2CE45A0 = v11;
  v12 = v11;
  if ( v11 == 3 )
  {
    RBX::StandardOut::print(
      MESSAGE_INFO,
      "Configuring as cloud edit server!",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    RBX::Network::Server::configureAsCloudEditServer(v5);
    v12 = *((_DWORD *)s + 4);
  }
  if ( v12 == 4 )
  {
    RBX::StandardOut::print(
      MESSAGE_INFO,
      "Configuring as team test server!",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    RBX::Network::Server::configureAsTeamTestServer(v5);
  }
  v13 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)RBX::ServiceProvider::create<RBX::Players>((const RBX::ServiceProvider *)((char *)dm->px + 136));
  std::operator+<char>((__int64)v47, v35, (unsigned __int8 *)&xmmword_2A01150);
  RBX::Players::setAbuseReportUrl(
    (_DWORD)v13,
    (unsigned int)v47,
    v14,
    v15,
    v16,
    v17,
    (char)f.vtable,
    f.functor.obj_ptr,
    *((void **)&f.functor.data + 1));
  if ( (v47[0] & 1) != 0 )
    operator delete(v48);
  v18 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)((char *)dm->px + 136));
  std::operator+<char>((__int64)v45, v35, "/");
  RBX::ContentProvider::setBaseUrl(v18);
  if ( (v45[0] & 1) != 0 )
    operator delete(v46);
  if ( *((_BYTE *)s + 89) )
  {
    v19 = RBX::ServiceProvider::create<RBX::LocalizationService>((const RBX::ServiceProvider *)((char *)dm->px + 136));
    RBX::LocalizationService::startLoadingWebDataNonBlocking(v19, *((_QWORD *)s + 1), 0);
  }
  std::operator+<char>((__int64)v43, v49, (unsigned __int8 *)&xmmword_2A01170);
  RBX::Players::setChatFilterUrl(v13, v43);
  if ( (v43[0] & 1) != 0 )
    operator delete(v44);
  v20 = *((unsigned __int8 *)s + 48);
  if ( (v20 & 1) != 0 )
  {
    if ( !*((_QWORD *)s + 7) )
      goto LABEL_22;
  }
  else if ( !(v20 >> 1) )
  {
    goto LABEL_22;
  }
  px = dm->px;
  std::string::basic_string(v41, (char *)s + 48);
  RBX::DataModel::setVIPServerId(px, v41);
  if ( (v41[0] & 1) != 0 )
    operator delete(v42);
LABEL_22:
  v22 = RBX::ServiceProvider::create<RBX::BadgeService>((const RBX::ServiceProvider *)((char *)dm->px + 136));
  RBX::BadgeService::setPlaceId(v22, *(_QWORD *)s);
  RBX::DataModel::setCreatorID((RBX::DataModel *)dm->px, *((_QWORD *)s + 3), *((RBX::DataModel::CreatorType *)s + 8));
  RBX::DataModel::setPlaceVersion((RBX::DataModel *)dm->px, *((_DWORD *)s + 9));
  RBX::DataModel::setVIPServerOwnerId((RBX::DataModel *)dm->px, *((_QWORD *)s + 9));
  f.vtable = (boost::detail::function::vtable_base *)`anonymous namespace'::playerAddedCallback;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<void (*)(boost::shared_ptr<RBX::Instance> const&)>(
    v13 + 91,
    (void (*const *)(const boost::shared_ptr<RBX::Instance> *))&f);
  v23 = v40;
  if ( v40 && !_InterlockedSub((volatile signed __int32 *)v40 + 1, 1u) )
    operator delete(v23);
  f.vtable = (boost::detail::function::vtable_base *)`anonymous namespace'::playerRemovingCallback;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<void (*)(boost::shared_ptr<RBX::Instance> const&)>(
    v13 + 95,
    (void (*const *)(const boost::shared_ptr<RBX::Instance> *))&f);
  v24 = v39;
  if ( v39 && !_InterlockedSub((volatile signed __int32 *)v39 + 1, 1u) )
    operator delete(v24);
  *((_BYTE *)v5 + 3632) = 1;
  qword_2A0E0B8 = 0;
  v25 = (RBX::DataModel *)dm->px;
  memset(&f, 0, 24);
  RBX::DataModel::loadCoreScripts(v25, RBX::DataModel::CorescriptLoadContext::ServerCorecript, (const std::string *)&f);
  if ( ((__int64)f.vtable & 1) != 0 )
    operator delete(*((void **)&f.functor.data + 1));
  RBX::DataModel::loadContentInternal((RBX::DataModel *)dm->px, *(_QWORD *)s, *((std::istream **)s + 5));
  if ( v11 == 3 )
  {
    v26 = RBX::ServiceProvider::create<RBX::PackageService>((const RBX::ServiceProvider *)((char *)dm->px + 136));
    RBX::PackageService::initializeRCCPackageModificationManager(v26);
    RBX::DataModel::setupTeamCreateAutoSaving((RBX::DataModel *)dm->px);
  }
  v27 = RBX::ServiceProvider::create<RBX::Network::Server>((const RBX::ServiceProvider *)((char *)dm->px + 136));
  RBX::Network::Server::start(v27, *((_DWORD *)s + 20), *((_BYTE *)s + 88));
  v28 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)((char *)dm->px + 136));
  v29 = (double)dword_28584B8;
  RBX::ScriptContext::setTimeout(v28, v2);
  if ( stru_2A01190.value )
    RBX::Analytics::NS1::measureCDNLatencyAndReportToPulsarBeacon();
  if ( stru_29FFA78.value )
  {
    v30 = (RBX::DataModel *)dm->px;
    v37 = (unsigned __int64)off_288D168 + 1;
    RBX::DataModel::registerRomarkPhaseListener(v30, f);
    if ( v37 )
    {
      if ( (v37 & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64, double))(v37 & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(v38, v38, 2, v29);
      }
      v37 = 0;
    }
  }
  if ( (v51[0] & 1) != 0 )
  {
    operator delete(v52);
    if ( (v49[0] & 1) == 0 )
    {
LABEL_42:
      if ( (*(&f.functor.data + 16) & 1) == 0 )
        goto LABEL_43;
LABEL_48:
      operator delete(ptr);
      if ( (v35[0] & 1) == 0 )
        goto LABEL_45;
      goto LABEL_44;
    }
  }
  else if ( (v49[0] & 1) == 0 )
  {
    goto LABEL_42;
  }
  operator delete(v50);
  if ( (*(&f.functor.data + 16) & 1) != 0 )
    goto LABEL_48;
LABEL_43:
  if ( (v35[0] & 1) != 0 )
LABEL_44:
    operator delete(v36);
LABEL_45:
  RBX::Security::Impersonator::~Impersonator(&v54);
}


// Address: 0x1035220 | Name: _ZN12_GLOBAL__N_119playerAddedCallbackERKN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall `anonymous namespace'::playerAddedCallback(const boost::shared_ptr<RBX::Instance> *playerInstance)
{
  unsigned int v1; // r15d
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  FLog::Channel v6; // r14
  int64_t UserID; // rax

  v1 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( playerInstance->px )
  {
    descriptor = playerInstance->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = playerInstance->px;
      pi = playerInstance->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( px )
      {
        v6 = byte_2870CA0;
        if ( byte_2870CA0 )
        {
          UserID = RBX::Player::getUserID((const RBX::Player *)px);
          FLog::FastLogFormatted(v6, "Player %lld added", UserID);
        }
        RBX::Player::loadData((RBX::Player *)px);
      }
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0x1035350 | Name: _ZN12_GLOBAL__N_122playerRemovingCallbackERKN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall `anonymous namespace'::playerRemovingCallback(const boost::shared_ptr<RBX::Instance> *playerInstance)
{
  unsigned int v1; // r15d
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  FLog::Channel v6; // r14
  int64_t UserID; // rax

  v1 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( playerInstance->px )
  {
    descriptor = playerInstance->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = playerInstance->px;
      pi = playerInstance->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( px )
      {
        v6 = byte_2870CA0;
        if ( byte_2870CA0 )
        {
          UserID = RBX::Player::getUserID((const RBX::Player *)px);
          FLog::FastLogFormatted(v6, "Player %lld leaving", UserID);
        }
        RBX::Player::saveData((RBX::Player *)px);
      }
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0x1036bc0 | Name: _GLOBAL__sub_I_ServerConfigurer.cpp
void __cdecl GLOBAL__sub_I_ServerConfigurer_cpp()
{
  qword_2A010D0 = (__int64)boost::system::generic_category();
  qword_2A010D8 = (__int64)boost::system::generic_category();
  qword_2A010E0 = (__int64)boost::system::system_category();
  qword_2A010E8 = 0x400000004LL;
  dword_2A010F0 = 4;
  qword_2A010F4 = 0x600000006LL;
  dword_2A010FC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_2A01100);
  qword_2A01120 = -1;
  word_2A01128 = -1;
  xmmword_2A01130 = 0;
  qword_2A01140 = 0;
  qword_2A01140 = (__int64)operator new(0x30u);
  xmmword_2A01130 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A01140, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A01130, &dso_handle);
  dword_2A01148 = FLog::RegisterInt("ServerConfigScriptTimeoutSeconds", &dword_28584B8, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A01150 = 0;
  qword_2A01160 = 0;
  qword_2A01160 = (__int64)operator new(0x30u);
  xmmword_2A01150 = xmmword_3E71C0;
  strcpy((char *)qword_2A01160, "/AbuseReport/InGameChatHandler.ashx");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A01150, &dso_handle);
  dword_2A01168 = FLog::RegisterString(
                    "ServerConfigAbuseReportUrl",
                    (std::string *)&xmmword_2A01150,
                    FastVarType::FASTVARTYPE_STATIC);
  qword_2A01180 = 0;
  LOBYTE(xmmword_2A01170) = 42;
  *(_QWORD *)((char *)&xmmword_2A01170 + 14) = 0x786873612E726574LL;
  *(__int128 *)((char *)&xmmword_2A01170 + 1) = xmmword_416C4B;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A01170, &dso_handle);
  dword_2A01188 = FLog::RegisterString(
                    "ServerConfigChatFilterUrl",
                    (std::string *)&xmmword_2A01170,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A01190.value = 0;
  stru_2A01190.name = "ServerConfigurerDoCDNProbe";
  dword_2A011A0 = FLog::RegisterFlag("ServerConfigurerDoCDNProbe", &stru_2A01190, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A011A8.value = 0;
  stru_2A011A8.name = "JumpScares";
  dword_2A011B8 = FLog::RegisterFlag("JumpScares", &stru_2A011A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A011C0.value = 0;
  stru_2A011C0.name = "DebugShowRccLoadErrors";
  dword_2A011D0 = FLog::RegisterFlag("DebugShowRccLoadErrors", &stru_2A011C0, FastVarType::FASTVARTYPE_STATIC);
}


