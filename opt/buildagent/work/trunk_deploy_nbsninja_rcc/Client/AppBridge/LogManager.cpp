// Address: 0xe53430 | Name: _ZN3RBX10LogManager12setupFastLogEv
void __cdecl RBX::LogManager::setupFastLog()
{
  __int64 v0; // rbx
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  __int64 v9; // rax
  boost::filesystem::path *v10; // rax
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  __int64 v15; // rax
  boost::filesystem::path *v16; // rax
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  const char *p_logPath; // rdi
  time_t timer[2]; // [rsp+8h] [rbp-F0h] BYREF
  void *ptr; // [rsp+18h] [rbp-E0h]
  __int128 v24; // [rsp+20h] [rbp-D8h] BYREF
  void *v25; // [rsp+30h] [rbp-C8h]
  _BYTE v26[16]; // [rsp+40h] [rbp-B8h] BYREF
  void *v27; // [rsp+50h] [rbp-A8h]
  _BYTE v28[16]; // [rsp+58h] [rbp-A0h] BYREF
  void *v29; // [rsp+68h] [rbp-90h]
  _BYTE v30[16]; // [rsp+70h] [rbp-88h] BYREF
  void *v31; // [rsp+80h] [rbp-78h]
  boost::unique_lock<boost::mutex> v32; // [rsp+88h] [rbp-70h] BYREF
  char v33; // [rsp+98h] [rbp-60h] BYREF
  char logPath; // [rsp+99h] [rbp-5Fh] BYREF
  void *v35; // [rsp+A8h] [rbp-50h]
  __int128 v36; // [rsp+B0h] [rbp-48h] BYREF
  void *v37; // [rsp+C0h] [rbp-38h]
  _BYTE v38[16]; // [rsp+D0h] [rbp-28h] BYREF
  void *v39; // [rsp+E0h] [rbp-18h]

  v36 = 0;
  v37 = 0;
  RBX::Guid::getRBXLogGUID((std::string *)&v36);
  RBX::FileSystem::getLogsDirectory((RBX::FileSystem *)timer);
  std::string::basic_string(&v33, timer);
  if ( (timer[0] & 1) != 0 )
    operator delete(ptr);
  v0 = qword_29F2090;
  if ( qword_29F2090 )
  {
    std::string::basic_string(v38, &v33);
    v32.m = (boost::mutex *)(v0 + 80);
    v32.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v32);
    std::string::operator=((soap *)v0, (int)v38, v1, v2, v3, v4);
    std::string::operator=((soap *)(v0 + 24), (int)&v36, v5, v6, v7, v8);
    std::operator+<char>(v26, "log_", v0 + 24);
    v9 = std::string::append(v26, "_dump.txt");
    v25 = *(void **)(v9 + 16);
    v24 = *(_OWORD *)v9;
    *(_OWORD *)v9 = 0;
    *(_QWORD *)(v9 + 16) = 0;
    std::string::basic_string(v28, &v24);
    std::string::basic_string(timer, v0);
    v10 = boost::filesystem::path::operator/=((boost::filesystem::path *)timer, (const boost::filesystem::path *)v28);
    std::string::basic_string(v30, v10);
    if ( (timer[0] & 1) != 0 )
      operator delete(ptr);
    std::string::operator=((soap *)(v0 + 48), (int)v30, v11, v12, v13, v14);
    if ( (v30[0] & 1) != 0 )
    {
      operator delete(v31);
      if ( (v28[0] & 1) == 0 )
      {
LABEL_8:
        if ( (v24 & 1) == 0 )
          goto LABEL_9;
        goto LABEL_32;
      }
    }
    else if ( (v28[0] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(v29);
    if ( (v24 & 1) == 0 )
    {
LABEL_9:
      if ( (v26[0] & 1) == 0 )
        goto LABEL_11;
      goto LABEL_10;
    }
LABEL_32:
    operator delete(v25);
    if ( (v26[0] & 1) == 0 )
    {
LABEL_11:
      std::operator+<char>(v26, "log_", v0 + 24);
      v15 = std::string::append(v26, "_1.txt");
      v25 = *(void **)(v15 + 16);
      v24 = *(_OWORD *)v15;
      *(_OWORD *)v15 = 0;
      *(_QWORD *)(v15 + 16) = 0;
      std::string::basic_string(v28, &v24);
      std::string::basic_string(timer, v0);
      v16 = boost::filesystem::path::operator/=((boost::filesystem::path *)timer, (const boost::filesystem::path *)v28);
      std::string::basic_string(v30, v16);
      if ( (timer[0] & 1) != 0 )
        operator delete(ptr);
      std::string::operator=((soap *)(v0 + 128), (int)v30, v17, v18, v19, v20);
      if ( (v30[0] & 1) != 0 )
      {
        operator delete(v31);
        if ( (v28[0] & 1) == 0 )
        {
LABEL_15:
          if ( (v24 & 1) == 0 )
            goto LABEL_16;
          goto LABEL_36;
        }
      }
      else if ( (v28[0] & 1) == 0 )
      {
        goto LABEL_15;
      }
      operator delete(v29);
      if ( (v24 & 1) == 0 )
      {
LABEL_16:
        if ( (v26[0] & 1) == 0 )
        {
LABEL_18:
          *(_BYTE *)(v0 + 72) = 1;
          if ( v32.is_locked )
            boost::mutex::unlock(v32.m);
          if ( (v38[0] & 1) != 0 )
            operator delete(v39);
          goto LABEL_22;
        }
LABEL_17:
        operator delete(v27);
        goto LABEL_18;
      }
LABEL_36:
      operator delete(v25);
      if ( (v26[0] & 1) == 0 )
        goto LABEL_18;
      goto LABEL_17;
    }
LABEL_10:
    operator delete(v27);
    goto LABEL_11;
  }
LABEL_22:
  timer[0] = 0;
  time(timer);
  FLog::Init(RBX::Time::now<(RBX::Time::SampleMethod)2>, timer[0]);
  FLog::SetExternalLogFunc(`anonymous namespace'::fastLogMessageCallback);
  if ( (v33 & 1) != 0 )
    p_logPath = (const char *)v35;
  else
    p_logPath = &logPath;
  RBX::LogManager::performLogCulling(p_logPath);
  if ( (v33 & 1) != 0 )
    operator delete(v35);
  if ( (v36 & 1) != 0 )
    operator delete(v37);
}


// Address: 0xe539a0 | Name: _ZN12_GLOBAL__N_122fastLogMessageCallbackEhPKc
void __fastcall `anonymous namespace'::fastLogMessageCallback(FLog::Channel channelId, const char *message)
{
  __int64 v4; // rbp
  FILE *v5; // rsi
  const char *v6; // rdi
  void (__fastcall *v7)(__int64, FILE *); // rax
  __int64 v8; // rbx
  boost::unique_lock<boost::mutex> v9; // [rsp+8h] [rbp-30h] BYREF

  v4 = qword_29F2090;
  if ( qword_29F2090 )
  {
    v9.m = (boost::mutex *)(qword_29F2090 + 80);
    v9.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v9);
    v5 = *(FILE **)(v4 + 152);
    if ( v5 )
      goto LABEL_12;
    if ( (*(_BYTE *)(v4 + 128) & 1) != 0 )
      v6 = *(const char **)(v4 + 144);
    else
      v6 = (const char *)(v4 + 129);
    v5 = fopen(v6, "a");
    *(_QWORD *)(v4 + 152) = v5;
    v7 = *(void (__fastcall **)(__int64, FILE *))(v4 + 120);
    if ( v7 )
    {
      if ( (*(_BYTE *)(v4 + 128) & 1) != 0 )
        v8 = *(_QWORD *)(v4 + 144);
      else
        v8 = v4 + 129;
      v7(v8, v5);
      v5 = *(FILE **)(v4 + 152);
    }
    if ( v5 )
    {
LABEL_12:
      fputs(message, v5);
      fputc(10, *(FILE **)(v4 + 152));
      fflush(*(FILE **)(v4 + 152));
    }
    if ( v9.is_locked )
      boost::mutex::unlock(v9.m);
  }
  if ( qword_29F2098 )
    qword_29F2098(channelId, message);
}


// Address: 0xe53ad0 | Name: _ZN3RBX10LogManager15tearDownFastLogEv
void __cdecl RBX::LogManager::tearDownFastLog()
{
  FLog::SetExternalLogFunc(0);
}


// Address: 0xe53ae0 | Name: _ZN3RBX10LogManager30setExternalPlatformFastLogFuncEPFvhPKcE
void __fastcall RBX::LogManager::setExternalPlatformFastLogFunc(FLog::ExternalLogFunc newFunc)
{
  qword_29F2098 = (__int64 (__fastcall *)(_QWORD, _QWORD))newFunc;
}


// Address: 0xe53af0 | Name: _ZN3RBX10LogManager18reopenFastLogFilesEv
void __cdecl RBX::LogManager::reopenFastLogFiles()
{
  __int64 v0; // rbx
  FILE *v1; // rdi
  const char *v2; // rdi
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  v0 = qword_29F2090;
  if ( qword_29F2090 )
  {
    v3.m = (boost::mutex *)(qword_29F2090 + 80);
    v3.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v3);
    v1 = *(FILE **)(v0 + 152);
    if ( v1 )
    {
      fclose(v1);
      *(_QWORD *)(v0 + 152) = 0;
      if ( (*(_BYTE *)(v0 + 128) & 1) != 0 )
        v2 = *(const char **)(v0 + 144);
      else
        v2 = (const char *)(v0 + 129);
      *(_QWORD *)(v0 + 152) = fopen(v2, "a");
    }
    if ( v3.is_locked )
      boost::mutex::unlock(v3.m);
  }
}


// Address: 0xe53b80 | Name: _ZN3RBX10LogManager22setRegisterLogFileFuncEPFvPKcE
void __fastcall RBX::LogManager::setRegisterLogFileFunc(RBX::LogManager::RegisterLogFileFunc func)
{
  __int64 v1; // rbx
  const char *v2; // rbx
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF

  v1 = qword_29F2090;
  if ( qword_29F2090 )
  {
    v3.m = (boost::mutex *)(qword_29F2090 + 80);
    v3.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v3);
    *(_QWORD *)(v1 + 120) = func;
    if ( func )
    {
      if ( (*(_BYTE *)(v1 + 48) & 1) != 0 )
        v2 = *(const char **)(v1 + 64);
      else
        v2 = (const char *)(v1 + 49);
      func(v2);
    }
    if ( v3.is_locked )
      boost::mutex::unlock(v3.m);
  }
}


// Address: 0xe53c20 | Name: _ZN3RBX10LogManager16writeFastLogDumpEv
void __cdecl RBX::LogManager::writeFastLogDump()
{
  if ( qword_29F2090 )
  {
    if ( (*(_BYTE *)(qword_29F2090 + 48) & 1) != 0 )
      FLog::WriteFastLogDump(*(const char **)(qword_29F2090 + 64), 2048);
    else
      FLog::WriteFastLogDump((const char *)(qword_29F2090 + 49), 2048);
  }
}


// Address: 0xe53c60 | Name: _ZN3RBX10LogManager14getLogFilePathEv
RBX::LogManager *__fastcall RBX::LogManager::getLogFilePath(RBX::LogManager *this)
{
  if ( qword_29F2090 )
  {
    std::string::basic_string(this, qword_29F2090 + 128);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0xe53ca0 | Name: _GLOBAL__I_000103
void __cdecl `global constructor keyed to'000103()
{
  char *v0; // r15

  v0 = (char *)operator new(0xA0u);
  *(_OWORD *)(v0 + 57) = 0;
  *((_OWORD *)v0 + 3) = 0;
  *((_OWORD *)v0 + 2) = 0;
  *((_OWORD *)v0 + 1) = 0;
  *(_OWORD *)v0 = 0;
  boost::mutex::mutex((boost::mutex *)v0 + 2);
  *(_OWORD *)(v0 + 136) = 0;
  *(_OWORD *)(v0 + 120) = 0;
  *((_QWORD *)v0 + 19) = 0;
  RBX::StandardOut::printf(MESSAGE_INFO, "StandardOut ready.");
  qword_29F2090 = (__int64)v0;
}


// Address: 0xe53d90 | Name: _GLOBAL__sub_I_LogManager.cpp
void __cdecl GLOBAL__sub_I_LogManager_cpp()
{
  qword_29F2020 = (__int64)boost::system::generic_category();
  qword_29F2028 = (__int64)boost::system::generic_category();
  qword_29F2030 = (__int64)boost::system::system_category();
  xmmword_29F2040 = 0;
  qword_29F2050 = 0;
  qword_29F2050 = (__int64)operator new(0x30u);
  xmmword_29F2040 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29F2050, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F2040, &dso_handle);
  dword_29F205C = FLog::RegisterInt(
                    "ReportInfluxHundredthsPercentage",
                    &dword_29F2058,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29F2060 = 0;
  qword_29F2070 = 0;
  LOBYTE(xmmword_29F2060) = 24;
  *(_QWORD *)((char *)&xmmword_29F2060 + 1) = 0x4C2F786F6C626F52LL;
  *(_DWORD *)((char *)&xmmword_29F2060 + 9) = 2020961897;
  BYTE13(xmmword_29F2060) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F2060, &dso_handle);
  xmmword_29F2078 = 0;
  qword_29F2088 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F2078, &dso_handle);
}


