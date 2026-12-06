// Address: 0x1111580 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver16registerObserverENS_8Security10IdentitiesERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        const RBX::Security::Identities id,
        const std::string *gameId)
{
  __int64 v3; // r12
  RBX::Reflection::Logging::ReflectionLogger *v4; // rdi
  void *v5; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v6; // r14
  _BYTE v7[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  if ( byte_2A0AEA0 )
  {
    v3 = (unsigned int)id;
    v4 = *(&qword_2A0AE60 + (unsigned int)id);
    if ( v4 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(v4);
      v5 = *(&qword_2A0AE60 + v3);
      if ( v5 )
      {
        RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(*(&qword_2A0AE60 + v3));
        operator delete(v5);
      }
    }
    v6 = (RBX::Reflection::Logging::ReflectionLogger *)operator new(0xD8u);
    std::string::basic_string(v7, gameId);
    RBX::Reflection::Logging::ReflectionLogger::ReflectionLogger((__int64)v6, (__int64)v7, id);
    *(&qword_2A0AE60 + v3) = v6;
    if ( (v7[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1111640 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver26registerGameClientObserverERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Reflection::Logging::ReflectionObserver::registerGameClientObserver(const std::string *gameID)
{
  RBX::Reflection::Logging::ReflectionObserver::registerObserver(RBX::Security::Identities::GameScript_, gameID);
}


// Address: 0x1111650 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver26registerGameServerObserverERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Reflection::Logging::ReflectionObserver::registerGameServerObserver(const std::string *gameID)
{
  RBX::Reflection::Logging::ReflectionObserver::registerObserver(RBX::Security::Identities::GameScript_, gameID);
}


// Address: 0x1111660 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver22configureTestObserversEbb
void __fastcall RBX::Reflection::Logging::ReflectionObserver::configureTestObservers(
        bool shouldLog,
        bool shouldTestAllObservers)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  byte_2A0AEA0 = shouldLog;
  if ( shouldLog )
  {
    if ( shouldTestAllObservers )
    {
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::Anonymous,
        (const std::string *)&v2);
      if ( (v2 & 1) != 0 )
        operator delete(ptr);
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::LocalGUI_,
        (const std::string *)&v2);
      if ( (v2 & 1) != 0 )
        operator delete(ptr);
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::GameScript_,
        (const std::string *)&v2);
      if ( (v2 & 1) != 0 )
        operator delete(ptr);
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::RobloxGameScript_,
        (const std::string *)&v2);
      if ( (v2 & 1) != 0 )
        operator delete(ptr);
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::CmdLine_,
        (const std::string *)&v2);
      if ( (v2 & 1) != 0 )
        operator delete(ptr);
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::COM,
        (const std::string *)&v2);
      if ( (v2 & 1) != 0 )
        operator delete(ptr);
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::WebService,
        (const std::string *)&v2);
      if ( (v2 & 1) != 0 )
        operator delete(ptr);
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::Replicator_,
        (const std::string *)&v2);
    }
    else
    {
      v2 = 0;
      ptr = 0;
      LOBYTE(v2) = 8;
      *(_DWORD *)((char *)&v2 + 1) = 1414743380;
      BYTE5(v2) = 0;
      RBX::Reflection::Logging::ReflectionObserver::registerObserver(
        RBX::Security::Identities::GameScript_,
        (const std::string *)&v2);
    }
    if ( (v2 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x11118d0 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver20cleanUpTestObserversEv
void __cdecl RBX::Reflection::Logging::ReflectionObserver::cleanUpTestObservers()
{
  RBX::Reflection::Logging::ReflectionLogger *v0; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v1; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v2; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v3; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v4; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v5; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v6; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v7; // rbx

  v0 = qword_2A0AE60;
  if ( qword_2A0AE60 )
  {
    RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(qword_2A0AE60);
    operator delete(v0);
  }
  qword_2A0AE60 = 0;
  v1 = qword_2A0AE68;
  if ( qword_2A0AE68 )
  {
    RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(qword_2A0AE68);
    operator delete(v1);
  }
  qword_2A0AE68 = 0;
  v2 = qword_2A0AE70;
  if ( qword_2A0AE70 )
  {
    RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(qword_2A0AE70);
    operator delete(v2);
  }
  qword_2A0AE70 = 0;
  v3 = qword_2A0AE78;
  if ( qword_2A0AE78 )
  {
    RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(qword_2A0AE78);
    operator delete(v3);
  }
  qword_2A0AE78 = 0;
  v4 = qword_2A0AE80;
  if ( qword_2A0AE80 )
  {
    RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(qword_2A0AE80);
    operator delete(v4);
  }
  qword_2A0AE80 = 0;
  v5 = qword_2A0AE88;
  if ( qword_2A0AE88 )
  {
    RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(qword_2A0AE88);
    operator delete(v5);
  }
  qword_2A0AE88 = 0;
  v6 = qword_2A0AE90;
  if ( qword_2A0AE90 )
  {
    RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(qword_2A0AE90);
    operator delete(v6);
  }
  qword_2A0AE90 = 0;
  v7 = qword_2A0AE98;
  if ( qword_2A0AE98 )
  {
    RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(qword_2A0AE98);
    operator delete(v7);
  }
  qword_2A0AE98 = 0;
}


// Address: 0x1111a10 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver19decideShouldObserveERKlibb
bool __fastcall RBX::Reflection::Logging::ReflectionObserver::decideShouldObserve(
        const int64_t *comparisonVal,
        const int platformRolloutVal,
        const bool isGlobalEnabled,
        const bool isPlatformEnabled)
{
  return isGlobalEnabled && isPlatformEnabled && *comparisonVal % 1000000 < (unsigned __int64)platformRolloutVal;
}


// Address: 0x1111ab0 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver21handleUnreportedFilesEv
void __cdecl RBX::Reflection::Logging::ReflectionObserver::handleUnreportedFiles()
{
  boost::detail::thread_data_base *v0; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<boost::detail::thread_data_base> ppx; // [rsp+8h] [rbp-20h] BYREF

  if ( byte_2A0AEA0 )
  {
    v0 = (boost::detail::thread_data_base *)operator new(0x1A8u);
    boost::detail::thread_data_base::thread_data_base(v0);
    *(_QWORD *)v0 = &off_287C778;
    *((_QWORD *)v0 + 52) = RBX::Reflection::Logging::ReflectionLogger::loadAllMetaFiles;
    ppx.px = v0;
    ppx.pn.pi_ = 0;
    boost::detail::sp_pointer_construct<boost::detail::thread_data_base,boost::detail::thread_data<void (*)(void)>>(
      &ppx,
      v0,
      &ppx.pn);
    boost::thread::start_thread((boost::thread *)&ppx);
    boost::thread::operator=(&stru_2A0AEA8, (boost::thread *)&ppx);
    boost::thread::detach((boost::thread *)&ppx);
    pi = ppx.pn.pi_;
    if ( ppx.pn.pi_ )
    {
      if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1111c10 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver14handleAppCloseEv
void __cdecl RBX::Reflection::Logging::ReflectionObserver::handleAppClose()
{
  RBX::Reflection::Logging::ReflectionLogger *v0; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v1; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v2; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v3; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v4; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v5; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v6; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v7; // rbx

  if ( byte_2A0AEA0 )
  {
    if ( boost::thread::joinable(&stru_2A0AEA8) )
      boost::thread::join(&stru_2A0AEA8);
    v0 = qword_2A0AE60;
    if ( qword_2A0AE60 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(qword_2A0AE60);
      RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(v0);
      operator delete(v0);
    }
    v1 = qword_2A0AE68;
    if ( qword_2A0AE68 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(qword_2A0AE68);
      RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(v1);
      operator delete(v1);
    }
    v2 = qword_2A0AE70;
    if ( qword_2A0AE70 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(qword_2A0AE70);
      RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(v2);
      operator delete(v2);
    }
    v3 = qword_2A0AE78;
    if ( qword_2A0AE78 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(qword_2A0AE78);
      RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(v3);
      operator delete(v3);
    }
    v4 = qword_2A0AE80;
    if ( qword_2A0AE80 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(qword_2A0AE80);
      RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(v4);
      operator delete(v4);
    }
    v5 = qword_2A0AE88;
    if ( qword_2A0AE88 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(qword_2A0AE88);
      RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(v5);
      operator delete(v5);
    }
    v6 = qword_2A0AE90;
    if ( qword_2A0AE90 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(qword_2A0AE90);
      RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(v6);
      operator delete(v6);
    }
    v7 = qword_2A0AE98;
    if ( qword_2A0AE98 )
    {
      RBX::Reflection::Logging::ReflectionLogger::publishData(qword_2A0AE98);
      RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(v7);
      operator delete(v7);
    }
  }
}


// Address: 0x1112080 | Name: _GLOBAL__sub_I_ReflectionObserver.cpp
void __cdecl GLOBAL__sub_I_ReflectionObserver_cpp()
{
  qword_2A0ADC0 = (__int64)boost::system::generic_category();
  qword_2A0ADC8 = (__int64)boost::system::generic_category();
  qword_2A0ADD0 = (__int64)boost::system::system_category();
  stru_2A0ADD8.value = 0;
  stru_2A0ADD8.name = "ReflectionLoggingEnabledGlobal";
  dword_2A0ADE8 = FLog::RegisterFlag("ReflectionLoggingEnabledGlobal", &stru_2A0ADD8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0ADF0 = FLog::RegisterInt("ReflectionLoggingRolloutPerMil", &dword_2A0ADEC, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0ADF8.value = 0;
  stru_2A0ADF8.name = "ReflectionLoggingEnabledClientWin32_3";
  dword_2A0AE08 = FLog::RegisterFlag(
                    "ReflectionLoggingEnabledClientWin32_3",
                    &stru_2A0ADF8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0AE10.value = 0;
  stru_2A0AE10.name = "ReflectionLoggingEnabledClientMac_3";
  dword_2A0AE20 = FLog::RegisterFlag(
                    "ReflectionLoggingEnabledClientMac_3",
                    &stru_2A0AE10,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0AE28.value = 0;
  stru_2A0AE28.name = "ReflectionLoggingEnabledRCC";
  dword_2A0AE38 = FLog::RegisterFlag("ReflectionLoggingEnabledRCC", &stru_2A0AE28, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0AE40.value = 0;
  stru_2A0AE40.name = "ReflectionLoggingpPlacelauncherInitialization";
  dword_2A0AE50 = FLog::RegisterFlag(
                    "ReflectionLoggingpPlacelauncherInitialization",
                    &stru_2A0AE40,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  boost::thread::thread(&stru_2A0AEA8);
  __cxa_atexit((void (*)(void *))boost::thread::~thread, &stru_2A0AEA8, &dso_handle);
}


