// Address: 0x16504a0 | Name: _ZN3RBX16SecurePlayerGameC2EPNS_4VerbEPKcbNS_7Network16GameLaunchIntentERKNS_29DataModelInitializationParamsE
void __fastcall RBX::SecurePlayerGame::SecurePlayerGame(
        RBX::SecurePlayerGame *this,
        RBX::Verb *lockVerb,
        const char *baseUrl,
        bool shouldShowLoadingScreen,
        RBX::Network::GameLaunchIntent intent,
        const RBX::DataModelInitializationParams *initializationParams)
{
  RBX::Game::Game(this, lockVerb, baseUrl, shouldShowLoadingScreen, intent, initializationParams);
  *(_QWORD *)this = off_28D09B8;
  if ( boost::thread_detail::enter_once_region(&stru_2A368C8) )
  {
    RBX::Network::initWithPlayerSecurity();
    boost::thread_detail::commit_once_region(&stru_2A368C8);
  }
}


// Address: 0x1650520 | Name: _ZN3RBX4GameC2EPNS_4VerbEPKcbNS_7Network16GameLaunchIntentERKNS_29DataModelInitializationParamsE
void __fastcall RBX::Game::Game(
        RBX::Game *this,
        RBX::Verb *lockVerb,
        const char *baseUrl,
        bool shouldShowLoadingScreen,
        RBX::Network::GameLaunchIntent intent,
        const RBX::DataModelInitializationParams *initializationParams)
{
  float v6; // xmm1_4
  boost::shared_ptr<RBX::DataModel> v13; // rdi
  __int128 v14; // xmm0
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v17; // r12
  size_t v18; // rax
  int v19; // r9d
  size_t v20; // rbx
  char *v21; // r14
  size_t v22; // rbp
  int v23; // ecx
  int v24; // r8d
  int v25; // r9d
  boost::shared_ptr<RBX::TaskScheduler::Job> v26; // rdi
  void (__fastcall *v27)(void **, void **, __int64); // rax
  void *v28; // rax
  __int128 dest; // [rsp+0h] [rbp-B8h] BYREF
  void *v30; // [rsp+10h] [rbp-A8h]
  int v31; // [rsp+18h] [rbp-A0h]
  __int128 v32; // [rsp+20h] [rbp-98h] BYREF
  char *v33; // [rsp+30h] [rbp-88h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+38h] [rbp-80h] BYREF
  void *v35; // [rsp+40h] [rbp-78h] BYREF
  int v36; // [rsp+48h] [rbp-70h]
  void *v37; // [rsp+50h] [rbp-68h]
  _BYTE v38[40]; // [rsp+58h] [rbp-60h] BYREF
  void *ptr; // [rsp+80h] [rbp-38h]

  *(_QWORD *)this = off_28D0A00;
  *((_BYTE *)this + 8) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  v33 = (char *)this + 96;
  RBX::DataModelInitializationParams::DataModelInitializationParams(
    (RBX::Game *)((char *)this + 96),
    initializationParams);
  v13.px = &v32;
  v13.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
  RBX::DataModel::createDataModel(v13, lockVerb, shouldShowLoadingScreen, intent, initializationParams, 0.0, v6);
  v14 = v32;
  v32 = 0;
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = v14;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)&v32 + 1);
  if ( *((_QWORD *)&v32 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v32 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 4);
  dest = 0;
  v30 = 0;
  v18 = strlen(baseUrl);
  if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v28);
  }
  v20 = v18;
  if ( v18 >= 0x17 )
  {
    v22 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = (char *)operator new(v22);
    v30 = v21;
    *(_QWORD *)&dest = v22 | 1;
    *((_QWORD *)&dest + 1) = v20;
    goto LABEL_14;
  }
  LOBYTE(dest) = 2 * v18;
  v21 = (char *)&dest + 1;
  if ( v18 )
LABEL_14:
    memcpy(v21, baseUrl, v20);
  v21[v20] = 0;
  boost::bind<void,RBX::Game,std::string const&,RBX::Game*,std::string>(
    (unsigned int)v38,
    (unsigned int)RBX::Game::setupDataModel,
    0,
    (_DWORD)this,
    (unsigned int)&dest,
    v19,
    dest,
    *((void **)&dest + 1),
    (_DWORD)v30,
    v31,
    v32,
    *((__int64 *)&v32 + 1),
    (char)v33,
    taskType[0],
    v35);
  boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Game,std::string const&>,boost::_bi::list2<boost::_bi::value<RBX::Game*>,boost::_bi::value<std::string>>>>(
    (unsigned int)taskType,
    (unsigned int)v38,
    0,
    v23,
    v24,
    v25,
    dest,
    DWORD2(dest),
    (char)v30,
    v31,
    (void *)v32,
    DWORD2(v32),
    (_DWORD)v33,
    taskType[0],
    (char)v35,
    v36,
    v37);
  v26.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
  v26.px = v17;
  RBX::DataModel::submitTask(v26, 1u);
  if ( *(_QWORD *)taskType )
  {
    if ( (taskType[0] & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(void **, void **, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v35, &v35, 2);
    }
    *(_QWORD *)taskType = 0;
  }
  if ( (v38[24] & 1) != 0 )
    operator delete(ptr);
  if ( (dest & 1) != 0 )
    operator delete(v30);
}


// Address: 0x1650930 | Name: _ZN3RBX19UnsecuredStudioGameC2EPNS_4VerbEPKcbbNS_7Network16GameLaunchIntentERKNS_29DataModelInitializationParamsE
void __fastcall RBX::UnsecuredStudioGame::UnsecuredStudioGame(
        RBX::UnsecuredStudioGame *this,
        RBX::Verb *lockVerb,
        const char *baseUrl,
        bool isNetworked,
        bool shouldShowLoadingScreen,
        RBX::Network::GameLaunchIntent intent,
        const RBX::DataModelInitializationParams *initializationParams)
{
  RBX::Game::Game(this, lockVerb, baseUrl, shouldShowLoadingScreen, intent, initializationParams);
  *(_QWORD *)this = off_28D09D8;
  if ( isNetworked && boost::thread_detail::enter_once_region(&stru_2A368CC) )
  {
    RBX::Network::initWithoutSecurity();
    boost::thread_detail::commit_once_region(&stru_2A368CC);
  }
}


// Address: 0x16509c0 | Name: _ZN3RBX4Game10globalInitEv
void __cdecl RBX::Game::globalInit()
{
  RBX::Http::init(RBX::HttpCookieSharingPolicy::HttpCookieSharingSingleProcessMultipleThreads);
  RBX::Reflection::ClassDescriptor::finalizeHierarchy();
  if ( !(_BYTE)byte_2A368D8 && __cxa_guard_acquire(&byte_2A368D8) )
  {
    RBX::FactoryRegistrator::FactoryRegistrator(&stru_2A368D0);
    __cxa_guard_release(&byte_2A368D8);
  }
  RBX::GlobalAdvancedSettings::singleton();
  RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::singleton();
  RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton();
  RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::singleton();
  RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton();
  RBX::Block::init();
  RBX::World::initBullet();
  rbx::signals::mutex();
}


// Address: 0x1650a50 | Name: _ZN3RBX4Game14setupDataModelERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Game::setupDataModel(RBX::Game *this, const std::string *baseUrl)
{
  RBX::Instance *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  RBX::DataModel *v7; // rbx
  RBX::CommonVerbs *v8; // r15
  __m128i v9; // xmm0
  volatile signed __int32 *v10; // xmm0_8
  RBX::Verb *v11; // r15
  __int64 v12; // rdx
  RBX::Verb **v13; // rax
  RBX::Verb *v14; // r15
  __int64 v15; // rdx
  RBX::Verb **v16; // rax
  RBX::Verb *v17; // r15
  __int64 v18; // rdx
  RBX::Verb **v19; // rax
  RBX::Verb *v20; // r15
  __int64 v21; // rdx
  RBX::Verb **v22; // rax
  RBX::Verb *v23; // r15
  __int64 v24; // rdx
  RBX::Verb **v25; // rax
  RBX::Verb *v26; // r15
  __int64 v27; // rdx
  RBX::Verb **v28; // rax
  RBX::CameraCenterCommand *v29; // rbx
  RBX::CameraCenterCommand **v30; // rax
  RBX::CameraZoomExtentsCommand *v31; // rbx
  RBX::CameraZoomExtentsCommand **v32; // rax
  RBX::ToggleViewMode *v33; // rbx
  RBX::ToggleViewMode **v34; // rax
  bool v35; // bl
  RBX::GameBasicSettings *v36; // rax
  __m128i v37; // [rsp+0h] [rbp-58h] BYREF
  void *v38; // [rsp+10h] [rbp-48h]
  RBX::Verb *__x; // [rsp+18h] [rbp-40h] BYREF
  unsigned __int8 v40[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v2 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(*((_QWORD *)this + 4) + 136LL));
  std::string::basic_string(v40, baseUrl);
  RBX::ContentProvider::setBaseUrl(v2, v40, v3, v4, v5, v6);
  if ( (v40[0] & 1) != 0 )
    operator delete(ptr);
  v7 = (RBX::DataModel *)*((_QWORD *)this + 4);
  *((_QWORD *)v7 + 143) = this;
  v8 = (RBX::CommonVerbs *)operator new(0xF98u);
  RBX::CommonVerbs::CommonVerbs(v8, v7);
  boost::shared_ptr<RBX::CommonVerbs>::shared_ptr<RBX::CommonVerbs>((boost::shared_ptr<RBX::CommonVerbs> *)&v37, v8);
  v9 = _mm_loadu_si128((const __m128i *)((char *)this + 72));
  *(__m128i *)((char *)this + 72) = v37;
  v37 = v9;
  v10 = (volatile signed __int32 *)_mm_shuffle_epi32(v9, 78).m128i_u64[0];
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v10 + 16LL))(v10, *(double *)&v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (RBX::Verb *)operator new(0x40u);
  v12 = *(_QWORD *)(*((_QWORD *)this + 4) + 792LL);
  v38 = 0;
  v37.m128i_i8[0] = 26;
  strcpy(&v37.m128i_i8[1], "CameraPanLeft");
  v37.m128i_i8[15] = 0;
  RBX::CameraVerb::CameraVerb(v11, &v37, v12);
  if ( (v37.m128i_i8[0] & 1) != 0 )
    operator delete(v38);
  v11->_vptr$Verb = (int (**)(void))&off_28D1608;
  __x = v11;
  v13 = (RBX::Verb **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v13 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), &__x);
  }
  else
  {
    *v13 = v11;
    *((_QWORD *)this + 7) += 8LL;
  }
  v14 = (RBX::Verb *)operator new(0x40u);
  v15 = *(_QWORD *)(*((_QWORD *)this + 4) + 792LL);
  v38 = 0;
  v37.m128i_i8[0] = 28;
  strcpy(&v37.m128i_i8[1], "CameraPanRight");
  RBX::CameraVerb::CameraVerb(v14, &v37, v15);
  if ( (v37.m128i_i8[0] & 1) != 0 )
    operator delete(v38);
  v14->_vptr$Verb = (int (**)(void))&off_28D1668;
  __x = v14;
  v16 = (RBX::Verb **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v16 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), &__x);
  }
  else
  {
    *v16 = v14;
    *((_QWORD *)this + 7) += 8LL;
  }
  v17 = (RBX::Verb *)operator new(0x40u);
  v18 = *(_QWORD *)(*((_QWORD *)this + 4) + 792LL);
  v37.m128i_i16[7] = 0;
  v38 = 0;
  v37.m128i_i8[0] = 24;
  strcpy(&v37.m128i_i8[1], "CameraTiltUp");
  RBX::CameraVerb::CameraVerb(v17, &v37, v18);
  if ( (v37.m128i_i8[0] & 1) != 0 )
    operator delete(v38);
  v17->_vptr$Verb = (int (**)(void))&off_28D1548;
  __x = v17;
  v19 = (RBX::Verb **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v19 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), &__x);
  }
  else
  {
    *v19 = v17;
    *((_QWORD *)this + 7) += 8LL;
  }
  v20 = (RBX::Verb *)operator new(0x40u);
  v21 = *(_QWORD *)(*((_QWORD *)this + 4) + 792LL);
  v38 = 0;
  v37.m128i_i8[0] = 28;
  strcpy(&v37.m128i_i8[1], "CameraTiltDown");
  RBX::CameraVerb::CameraVerb(v20, &v37, v21);
  if ( (v37.m128i_i8[0] & 1) != 0 )
    operator delete(v38);
  v20->_vptr$Verb = (int (**)(void))&off_28D15A8;
  __x = v20;
  v22 = (RBX::Verb **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v22 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), &__x);
  }
  else
  {
    *v22 = v20;
    *((_QWORD *)this + 7) += 8LL;
  }
  v23 = (RBX::Verb *)operator new(0x40u);
  v24 = *(_QWORD *)(*((_QWORD *)this + 4) + 792LL);
  v37.m128i_i16[7] = 0;
  v38 = 0;
  v37.m128i_i8[0] = 24;
  strcpy(&v37.m128i_i8[1], "CameraZoomIn");
  RBX::CameraVerb::CameraVerb(v23, &v37, v24);
  if ( (v37.m128i_i8[0] & 1) != 0 )
    operator delete(v38);
  v23->_vptr$Verb = (int (**)(void))&off_28D16C8;
  __x = v23;
  v25 = (RBX::Verb **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v25 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), &__x);
  }
  else
  {
    *v25 = v23;
    *((_QWORD *)this + 7) += 8LL;
  }
  v26 = (RBX::Verb *)operator new(0x40u);
  v27 = *(_QWORD *)(*((_QWORD *)this + 4) + 792LL);
  v38 = 0;
  v37.m128i_i8[0] = 26;
  strcpy(&v37.m128i_i8[1], "CameraZoomOut");
  v37.m128i_i8[15] = 0;
  RBX::CameraVerb::CameraVerb(v26, &v37, v27);
  if ( (v37.m128i_i8[0] & 1) != 0 )
    operator delete(v38);
  v26->_vptr$Verb = (int (**)(void))&off_28D1728;
  __x = v26;
  v28 = (RBX::Verb **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v28 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), &__x);
  }
  else
  {
    *v28 = v26;
    *((_QWORD *)this + 7) += 8LL;
  }
  v29 = (RBX::CameraCenterCommand *)operator new(0x40u);
  RBX::CameraCenterCommand::CameraCenterCommand(v29, *(RBX::Workspace **)(*((_QWORD *)this + 4) + 792LL));
  v37.m128i_i64[0] = (__int64)v29;
  v30 = (RBX::CameraCenterCommand **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v30 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), (RBX::Verb **)&v37);
  }
  else
  {
    *v30 = v29;
    *((_QWORD *)this + 7) += 8LL;
  }
  v31 = (RBX::CameraZoomExtentsCommand *)operator new(0x40u);
  RBX::CameraZoomExtentsCommand::CameraZoomExtentsCommand(v31, *(RBX::Workspace **)(*((_QWORD *)this + 4) + 792LL));
  v37.m128i_i64[0] = (__int64)v31;
  v32 = (RBX::CameraZoomExtentsCommand **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v32 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), (RBX::Verb **)&v37);
  }
  else
  {
    *v32 = v31;
    *((_QWORD *)this + 7) += 8LL;
  }
  v33 = (RBX::ToggleViewMode *)operator new(0x28u);
  RBX::ToggleViewMode::ToggleViewMode(v33, *((RBX::DataModel **)this + 4));
  v37.m128i_i64[0] = (__int64)v33;
  v34 = (RBX::ToggleViewMode **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v34 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::Verb *>::__push_back_slow_path<RBX::Verb *>((RBX::Game *)((char *)this + 48), (RBX::Verb **)&v37);
  }
  else
  {
    *v34 = v33;
    *((_QWORD *)this + 7) += 8LL;
  }
  if ( RBX::ServiceProvider::create<RBX::UserInputService>((const RBX::ServiceProvider *)(*((_QWORD *)this + 4) + 136LL)) )
    v35 = (RBX::UserInputService::getPlatform() & 0xFFFFFFFE) == 2;
  else
    v35 = 0;
  v36 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  RBX::GameBasicSettings::recordSettingsInGA(v36, v35);
}


// Address: 0x1651020 | Name: _ZN3RBX4Game8shutdownEv
void __fastcall RBX::Game::shutdown(RBX::Game *this)
{
  if ( !*((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 8) = 1;
    RBX::DataModel::setScriptShutdownTimeout(*((RBX::DataModel **)this + 4), dword_285D4A8);
    RBX::Game::clearVerbs(this, 1);
    RBX::shutdownDM<RBX::DataModel>((boost::shared_ptr<RBX::DataModel> *)this + 2);
  }
}


// Address: 0x1651070 | Name: _ZN3RBX4GameD0Ev
void __fastcall RBX::Game::~Game(RBX::Game *this)
{
  RBX::Game::~Game(this);
  operator delete(this);
}


// Address: 0x1651090 | Name: _ZN3RBX4Game12doClearVerbsEv
void __fastcall RBX::Game::doClearVerbs(RBX::Game *this)
{
  volatile signed __int32 *v1; // r14
  _QWORD *v2; // rbx
  _QWORD *v3; // r14
  RBX::Security::Identity identity; // [rsp+0h] [rbp-38h] BYREF
  RBX::Security::Impersonator v5; // [rsp+10h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::COM, 0);
    RBX::Security::Impersonator::Impersonator(&v5, identity);
    v1 = (volatile signed __int32 *)*((_QWORD *)this + 10);
    *(_OWORD *)((char *)this + 72) = 0;
    if ( v1 )
    {
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
    }
    v2 = (_QWORD *)*((_QWORD *)this + 6);
    v3 = (_QWORD *)*((_QWORD *)this + 7);
    if ( v2 != v3 )
    {
      do
      {
        if ( *v2 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 8LL))(*v2);
        ++v2;
      }
      while ( v3 != v2 );
      v2 = (_QWORD *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    RBX::Security::Impersonator::~Impersonator(&v5);
  }
}


// Address: 0x1651150 | Name: _ZN3RBX4Game10clearVerbsEb
void __fastcall RBX::Game::clearVerbs(RBX::Game *this, bool needsLock)
{
  RBX::DataModelJob::TaskType v2; // ecx
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::DataModel::LegacyLock v5; // [rsp+0h] [rbp-28h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+8h] [rbp-20h] BYREF

  if ( needsLock )
  {
    dataModel.px = (boost::shared_ptr<RBX::DataModel>::element_type *)*((_QWORD *)this + 4);
    v3 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 5);
    dataModel.pn.pi_ = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    RBX::DataModel::LegacyLock::LegacyLock(&v5, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel), v2);
    pi = dataModel.pn.pi_;
    if ( dataModel.pn.pi_ && !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    RBX::Game::doClearVerbs(this);
    RBX::DataModel::LegacyLock::~LegacyLock(&v5);
  }
  else
  {
    RBX::Game::doClearVerbs(this);
  }
}


// Address: 0x1651260 | Name: _ZN3RBX4Game15configurePlayerENS_8Security10IdentitiesERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEPK19StartGameStatistics
void __fastcall RBX::Game::configurePlayer(
        RBX::Game *this,
        RBX::Security::Identities identity,
        const std::string *params,
        const StartGameStatistics *startProgress)
{
  RBX::PlayerConfigurer *v6; // rbp

  v6 = (RBX::PlayerConfigurer *)operator new(0x1D0u);
  RBX::PlayerConfigurer::PlayerConfigurer(v6);
  boost::shared_ptr<RBX::PlayerConfigurer>::reset<RBX::PlayerConfigurer>(
    (boost::shared_ptr<RBX::PlayerConfigurer> *)this + 1,
    v6);
  RBX::PlayerConfigurer::configure(
    *((RBX::PlayerConfigurer **)this + 2),
    identity,
    *((RBX::DataModel **)this + 4),
    params,
    startProgress);
}


// Address: 0x16512d0 | Name: _ZN3RBX4Game26configureStudioPlayerToRccERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Game::configureStudioPlayerToRcc(RBX::Game *this, const std::string *params)
{
  RBX::PlayerConfigurer *v2; // rbx
  boost::shared_ptr<RBX::PlayerConfigurer>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<RBX::PlayerConfigurer> v7[2]; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::PlayerConfigurer *)operator new(0x1D0u);
  RBX::PlayerConfigurer::PlayerConfigurer(v2);
  v7[0].px = v2;
  v7[0].pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::PlayerConfigurer,RBX::PlayerConfigurer>(v7, v2, &v7[0].pn);
  RBX::PlayerConfigurer::setIsStudioToRcc((RBX::PlayerConfigurer *)v7[0].px, 1);
  px = v7[0].px;
  pi = v7[0].pn.pi_;
  if ( v7[0].pn.pi_ )
    _InterlockedAdd(&v7[0].pn.pi_->use_count_, 1u);
  *((_QWORD *)this + 2) = px;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = pi;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::PlayerConfigurer::configure(
    *((RBX::PlayerConfigurer **)this + 2),
    RBX::Security::Identities::COM,
    *((RBX::DataModel **)this + 4),
    params,
    0);
  v6 = v7[0].pn.pi_;
  if ( v7[0].pn.pi_ && !_InterlockedSub(&v7[0].pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
    if ( !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
}


// Address: 0x1651450 | Name: _ZN3RBX4GameD2Ev
void __fastcall RBX::Game::~Game(RBX::Game *this)
{
  volatile signed __int32 *v2; // r14
  void *v3; // rdi
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // rbx

  *(_QWORD *)this = off_28D0A00;
  if ( !*((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 8) = 1;
    RBX::DataModel::setScriptShutdownTimeout(*((RBX::DataModel **)this + 4), dword_285D4A8);
    RBX::Game::clearVerbs(this, 1);
    RBX::shutdownDM<RBX::DataModel>((boost::shared_ptr<RBX::DataModel> *)this + 2);
  }
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
  {
    operator delete(*((void **)this + 26));
    if ( (*((_BYTE *)this + 168) & 1) == 0 )
    {
LABEL_5:
      if ( (*((_BYTE *)this + 144) & 1) == 0 )
        goto LABEL_6;
      goto LABEL_26;
    }
  }
  else if ( (*((_BYTE *)this + 168) & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(*((void **)this + 23));
  if ( (*((_BYTE *)this + 144) & 1) == 0 )
  {
LABEL_6:
    if ( (*((_BYTE *)this + 120) & 1) == 0 )
      goto LABEL_7;
LABEL_27:
    operator delete(*((void **)this + 17));
    if ( (*((_BYTE *)this + 96) & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
LABEL_26:
  operator delete(*((void **)this + 20));
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    goto LABEL_27;
LABEL_7:
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
LABEL_8:
    operator delete(*((void **)this + 14));
LABEL_9:
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 11);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_QWORD *)this + 7) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x1651ba0 | Name: _ZN3RBX10shutdownDMINS_9DataModelEEEvRN5boost10shared_ptrIT_EE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::shutdownDM<RBX::DataModel>(boost::shared_ptr<RBX::DataModel> *dataModelToShutdown)
{
  double v1; // xmm0_8
  double v2; // xmm1_8
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::DataModel> v5; // rdi
  volatile signed __int32 *v6; // rbx
  boost::detail::sp_counted_base *v7; // r14
  boost::shared_ptr<RBX::DataModel>::element_type *px; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-20h]

  if ( dataModelToShutdown->px )
  {
    px = dataModelToShutdown->px;
    pi = dataModelToShutdown->pn.pi_;
    v9 = (volatile signed __int32 *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v5.px = &px;
    RBX::DataModel::closeDataModel(v5, v1, v2);
    v6 = v9;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    v7 = dataModelToShutdown->pn.pi_;
    *dataModelToShutdown = 0;
    if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
}


// Address: 0x16529c0 | Name: _GLOBAL__sub_I_Game.cpp
void __cdecl GLOBAL__sub_I_Game_cpp()
{
  qword_2A368B0 = (__int64)boost::system::generic_category();
  qword_2A368B8 = (__int64)boost::system::generic_category();
  qword_2A368C0 = (__int64)boost::system::system_category();
}


