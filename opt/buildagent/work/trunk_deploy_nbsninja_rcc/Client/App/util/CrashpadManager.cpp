// Address: 0x126bf50 | Name: _ZN3RBX15CrashpadManagerC2Ev
void __fastcall RBX::CrashpadManager::CrashpadManager(RBX::CrashpadManager *this)
{
  sub_1F2A980();
  this->hangMonitorNotifiedAlive.v = 0;
  *(_OWORD *)((char *)&this->threadMutex.__m_.__align + 25) = 0;
  *((_OWORD *)&this->threadMutex.__m_.__align + 1) = 0;
  *(_OWORD *)&this->threadMutex.__m_.__data.__lock = 0;
  *((_OWORD *)&this->threadWaitEvent.__cv_.__align + 2) = 0;
  *((_OWORD *)&this->threadWaitEvent.__cv_.__align + 1) = 0;
  *(_OWORD *)&this->threadWaitEvent.__cv_.__data.__wseq = 0;
  *(_OWORD *)&this->database.__ptr_.__value_ = 0;
  this->hangMonitorTimeout.__rep_ = 30000000000LL;
  this->hangMonitorEnabled = 0;
  this->initialized = 0;
}


// Address: 0x126bfa0 | Name: _ZN3RBX15CrashpadManager10initializeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_S9_RKN5boost10filesystem4pathESE_SE_PNS1_6vectorIS7_NS5_IS7_EEEEPFvvESI_
__int64 __fastcall RBX::CrashpadManager::initialize(
        RBX::CrashpadManager *this,
        const std::string *appVersion,
        const std::string *baseUrl,
        const std::string *uploadUrl,
        const std::string *token,
        const std::string *crashCounter,
        const boost::filesystem::path *dumpDirPath,
        const boost::filesystem::path *logFilePath,
        const boost::filesystem::path *handlerPath,
        std::vector<std::string> *env,
        RBX::CrashpadManager::MonitorFunc func,
        std::__wrap_iter<std::string *> *tracerArgs)
{
  crashpad::CrashReportDatabase *g1_start; // rdi
  crashpad::CrashReportDatabase *v17; // rax
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbp
  RBX::CrashpadManager *t; // rdi
  int64_t v22; // r12
  RBX::CrashpadManager *rep; // rdi
  unsigned __int64 v24; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v25; // rax
  void *v26; // rcx
  size_t v27; // r8
  const void *v28; // r9
  const std::string *i; // rbp
  std::__wrap_iter<const std::string *>::iterator_type v30; // rax
  const std::string *v31; // rbx
  std::__wrap_iter<const std::string *>::iterator_type v32; // rdi
  RBX *exception; // rbp
  RBX *v35; // rbp
  std::vector<std::string>::const_iterator __position[2]; // [rsp+10h] [rbp-178h] BYREF
  char *v37; // [rsp+20h] [rbp-168h]
  RBX::CrashpadManager v38; // [rsp+30h] [rbp-158h] BYREF
  void *v39; // [rsp+C0h] [rbp-C8h]
  char v40; // [rsp+C8h] [rbp-C0h] BYREF
  _BYTE v41[23]; // [rsp+C9h] [rbp-BFh] BYREF
  void (*__f[2])(RBX::CrashpadManager *); // [rsp+E0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+F0h] [rbp-98h]
  std::tuple<const std::string &> v44; // [rsp+100h] [rbp-88h] BYREF
  std::string *value; // [rsp+108h] [rbp-80h]
  std::tuple<> __args[8]; // [rsp+110h] [rbp-78h] BYREF
  const std::string *v47; // [rsp+118h] [rbp-70h]
  const std::string *v48; // [rsp+120h] [rbp-68h]
  RBX::Random v49; // [rsp+128h] [rbp-60h] BYREF
  boost::system::error_code ec; // [rsp+130h] [rbp-58h] BYREF
  _BYTE v51[72]; // [rsp+140h] [rbp-48h] BYREF

  value = baseUrl;
  this->monitorFunc = func;
  sub_1F368F0(v51, dumpDirPath);
  sub_1F2CAD0(&v38.threadWaitEvent.__cv_.__align + 1, v51);
  g1_start = (crashpad::CrashReportDatabase *)v38.threadWaitEvent.__cv_.__data.__g1_start;
  v38.threadWaitEvent.__cv_.__data.__g1_start = 0;
  v17 = this->database.__ptr_.__value_;
  this->database.__ptr_.__value_ = g1_start;
  if ( v17 )
  {
    (*(void (__fastcall **)(crashpad::CrashReportDatabase *))(*(_QWORD *)v17 + 8LL))(v17);
    v18 = v38.threadWaitEvent.__cv_.__data.__g1_start;
    v38.threadWaitEvent.__cv_.__data.__g1_start = 0;
    if ( v18 )
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v18 + 8LL))(v18);
    g1_start = this->database.__ptr_.__value_;
    if ( !g1_start )
    {
LABEL_61:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Failed to initialize crash database");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else
  {
    v38.threadWaitEvent.__cv_.__data.__g1_start = 0;
    if ( !g1_start )
      goto LABEL_61;
  }
  if ( !(*(__int64 (__fastcall **)(crashpad::CrashReportDatabase *))(*(_QWORD *)g1_start + 16LL))(g1_start) )
    goto LABEL_61;
  v19 = (*(__int64 (__fastcall **)(crashpad::CrashReportDatabase *))(*(_QWORD *)this->database.__ptr_.__value_ + 16LL))(this->database.__ptr_.__value_);
  sub_1F2A170(v19, 1);
  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  if ( (unsigned int)boost::filesystem::detail::status(handlerPath, &ec).m_value <= boost::filesystem::file_type::file_not_found )
  {
    v35 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v35, "Could not find CrashHandler executable");
    __cxa_throw(
      v35,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v20 = sub_1F29BE0();
  v48 = crashCounter;
  v47 = uploadUrl;
  RBX::Random::Random(&v49);
  t = (RBX::CrashpadManager *)&v49;
  v22 = RBX::Random::nextInteger(&v49, 0, 0x7FFFFFFFFFFFFFFELL);
  memset(&v38.threadWaitEvent.__cv_.__align + 1, 0, 24);
  strcpy(&v38.threadWaitEvent.__cv_.__size[8], "\nToken");
  RBX::CrashpadManager::setAnnotation(
    (RBX::CrashpadManager *)&v49,
    (const std::string *)(&v38.threadWaitEvent.__cv_.__align + 1),
    token);
  if ( (v38.threadWaitEvent.__cv_.__size[8] & 1) != 0 )
  {
    t = (RBX::CrashpadManager *)*(&v38.threadWaitEvent.__cv_.__align + 3);
    operator delete(*((void **)&v38.threadWaitEvent.__cv_.__align + 3));
  }
  *((_OWORD *)&v38.threadWaitEvent.__cv_.__align + 1) = 0;
  v38.threadWaitEvent.__cv_.__size[8] = 12;
  strcpy(&v38.threadWaitEvent.__cv_.__size[9], "Format");
  v38.database.__ptr_.__value_ = 0;
  v38.thread.__t_ = 0;
  v38.client.gap0 = 16;
  *(_QWORD *)(&v38.client + 1) = 0x706D7564696E696DLL;
  RBX::CrashpadManager::setAnnotation(
    t,
    (const std::string *)(&v38.threadWaitEvent.__cv_.__align + 1),
    (const std::string *)&v38);
  if ( (v38.client.gap0 & 1) != 0 )
  {
    t = (RBX::CrashpadManager *)v38.thread.__t_;
    operator delete((void *)v38.thread.__t_);
  }
  if ( (v38.threadWaitEvent.__cv_.__size[8] & 1) != 0 )
  {
    t = (RBX::CrashpadManager *)*(&v38.threadWaitEvent.__cv_.__align + 3);
    operator delete(*((void **)&v38.threadWaitEvent.__cv_.__align + 3));
  }
  v38.threadWaitEvent.__cv_.__data.__g_refs[1] = 0;
  *(&v38.threadWaitEvent.__cv_.__align + 3) = 0;
  v38.threadWaitEvent.__cv_.__size[8] = 20;
  strcpy(&v38.threadWaitEvent.__cv_.__size[9], "AppVersion");
  RBX::CrashpadManager::setAnnotation(t, (const std::string *)(&v38.threadWaitEvent.__cv_.__align + 1), appVersion);
  if ( (v38.threadWaitEvent.__cv_.__size[8] & 1) != 0 )
  {
    t = (RBX::CrashpadManager *)*(&v38.threadWaitEvent.__cv_.__align + 3);
    operator delete(*((void **)&v38.threadWaitEvent.__cv_.__align + 3));
  }
  *((_OWORD *)&v38.threadWaitEvent.__cv_.__align + 1) = 0u;
  v38.threadWaitEvent.__cv_.__size[8] = 14;
  *(__int64 *)((char *)&v38.threadWaitEvent.__cv_.__align + 9) = 0x6C725565736142LL;
  RBX::CrashpadManager::setAnnotation(t, (const std::string *)(&v38.threadWaitEvent.__cv_.__align + 1), value);
  if ( (v38.threadWaitEvent.__cv_.__size[8] & 1) != 0 )
    operator delete(*((void **)&v38.threadWaitEvent.__cv_.__align + 3));
  *((_OWORD *)&v38.threadWaitEvent.__cv_.__align + 1) = 0u;
  v38.threadWaitEvent.__cv_.__size[8] = 16;
  *(__int64 *)((char *)&v38.threadWaitEvent.__cv_.__align + 9) = 0x6449657571696E55LL;
  RBX::format((RBX *)&v38, "%lld", v22);
  RBX::CrashpadManager::setAnnotation(
    &v38,
    (const std::string *)(&v38.threadWaitEvent.__cv_.__align + 1),
    (const std::string *)&v38);
  if ( (v38.client.gap0 & 1) != 0 )
    operator delete((void *)v38.thread.__t_);
  if ( (v38.threadWaitEvent.__cv_.__size[8] & 1) != 0 )
    operator delete(*((void **)&v38.threadWaitEvent.__cv_.__align + 3));
  *(_QWORD *)(v20 + 32) = qword_2A126E0;
  RBX::setCrashHook(RBX::`anonymous namespace'::onRbxCrash);
  *(_OWORD *)&v38.database.__ptr_.__value_ = 0;
  *(_QWORD *)&v38.client.gap0 = &v38.database;
  *(&v38.threadWaitEvent.__cv_.__align + 3) = 0;
  v38.threadWaitEvent.__cv_.__size[8] = 28;
  strcpy(&v38.threadWaitEvent.__cv_.__size[9], "--crashHandler");
  *(&v38.threadWaitEvent.__cv_.__align + 5) = 27648;
  v38.threadMutex.__m_.__align = 0;
  v38.threadWaitEvent.__cv_.__size[32] = 18;
  *(__int64 *)((char *)&v38.threadWaitEvent.__cv_.__align + 33) = 0x7255657361622D2DLL;
  std::string::basic_string(&v38.threadMutex.__m_.__align + 1, value);
  v38.hangMonitorTimeout.__rep_ = 0;
  v38.threadMutex.__m_.__size[32] = 28;
  strcpy(&v38.threadMutex.__m_.__size[33], "--crashCounter");
  std::string::basic_string(&v38.hangMonitorEnabled, v48);
  v41[16] = 0;
  *(_WORD *)&v41[17] = 0;
  *(_DWORD *)&v41[19] = 0;
  v40 = 30;
  strcpy(v41, "--no-rate-limit");
  __position[0].__i = (std::__wrap_iter<const std::string *>::iterator_type)operator new(0x90u);
  v37 = (char *)__position[0].__i + 144;
  std::string::basic_string(__position[0].__i, &v38.threadWaitEvent.__cv_.__align + 1);
  std::string::basic_string((char *)__position[0].__i + 24, &v38.threadWaitEvent.__cv_.__align + 4);
  std::string::basic_string((char *)__position[0].__i + 48, &v38.threadMutex.__m_.__align + 1);
  std::string::basic_string((char *)__position[0].__i + 72, &v38.threadMutex.__m_.__align + 4);
  std::string::basic_string((char *)__position[0].__i + 96, &v38.hangMonitorEnabled);
  rep = (RBX::CrashpadManager *)((char *)__position[0].__i + 120);
  std::string::basic_string((char *)__position[0].__i + 120, &v40);
  __position[1].__i = (std::__wrap_iter<const std::string *>::iterator_type)((char *)__position[0].__i + 144);
  if ( (v40 & 1) != 0 )
  {
    rep = *(RBX::CrashpadManager **)&v41[15];
    operator delete(*(void **)&v41[15]);
    if ( !v38.hangMonitorEnabled )
    {
LABEL_25:
      if ( (v38.threadMutex.__m_.__size[32] & 1) == 0 )
        goto LABEL_26;
      goto LABEL_43;
    }
  }
  else if ( !v38.hangMonitorEnabled )
  {
    goto LABEL_25;
  }
  rep = (RBX::CrashpadManager *)v39;
  operator delete(v39);
  if ( (v38.threadMutex.__m_.__size[32] & 1) == 0 )
  {
LABEL_26:
    if ( (v38.threadMutex.__m_.__size[8] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_44;
  }
LABEL_43:
  rep = (RBX::CrashpadManager *)v38.hangMonitorTimeout.__rep_;
  operator delete((void *)v38.hangMonitorTimeout.__rep_);
  if ( (v38.threadMutex.__m_.__size[8] & 1) == 0 )
  {
LABEL_27:
    if ( (v38.threadWaitEvent.__cv_.__size[32] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
LABEL_44:
  rep = (RBX::CrashpadManager *)v38.threadMutex.__m_.__data.__list.__prev;
  operator delete(v38.threadMutex.__m_.__data.__list.__prev);
  if ( (v38.threadWaitEvent.__cv_.__size[32] & 1) != 0 )
  {
LABEL_28:
    rep = (RBX::CrashpadManager *)v38.threadMutex.__m_.__align;
    operator delete((void *)v38.threadMutex.__m_.__align);
  }
LABEL_29:
  if ( (v38.threadWaitEvent.__cv_.__size[8] & 1) != 0 )
  {
    rep = (RBX::CrashpadManager *)*(&v38.threadWaitEvent.__cv_.__align + 3);
    operator delete(*((void **)&v38.threadWaitEvent.__cv_.__align + 3));
  }
  if ( tracerArgs && tracerArgs[1].__i != tracerArgs->__i )
  {
    *((_OWORD *)&v38.threadWaitEvent.__cv_.__align + 1) = 0;
    v38.threadWaitEvent.__cv_.__size[8] = 12;
    strcpy(&v38.threadWaitEvent.__cv_.__size[9], "Format");
    *(_OWORD *)__f = 0;
    ptr = 0;
    LOBYTE(__f[0]) = 6;
    *(_DWORD *)((char *)__f + 1) = (_DWORD)&unk_747462;
    RBX::CrashpadManager::setAnnotation(
      rep,
      (const std::string *)(&v38.threadWaitEvent.__cv_.__align + 1),
      (const std::string *)__f);
    if ( ((__int64)__f[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v38.threadWaitEvent.__cv_.__size[8] & 1) != 0 )
      operator delete(*((void **)&v38.threadWaitEvent.__cv_.__align + 3));
    std::vector<std::string>::reserve(
      (std::vector<std::string> *)__position,
      0xAAAAAAAAAAAAAAABLL * ((__position[1].__i - __position[0].__i) >> 3)
    - 0x5555555555555555LL * ((tracerArgs[1].__i - tracerArgs->__i) >> 3));
    std::vector<std::string>::insert<std::__wrap_iter<std::string*>>(
      (std::vector<std::string> *)__position,
      __position[1],
      (std::__wrap_iter<std::string *>)tracerArgs->__i,
      tracerArgs[1]);
  }
  *((_OWORD *)&v38.threadWaitEvent.__cv_.__align + 1) = 0;
  v38.threadWaitEvent.__cv_.__data.__g1_start = (unsigned __int64)(&v38.threadWaitEvent.__cv_.__align + 2);
  v24 = *(unsigned __int8 *)logFilePath;
  if ( (v24 & 1) != 0 )
  {
    if ( !*((_QWORD *)logFilePath + 1) )
      goto LABEL_49;
  }
  else if ( !(v24 >> 1) )
  {
    goto LABEL_49;
  }
  boost::filesystem::path::filename((boost::filesystem::path *)__f);
  v44.__base_.__value_ = (const std::string *)__f;
  v25 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(&v38.threadWaitEvent.__cv_.__align + 1),
          (const std::string *)__f,
          &stru_4BECDB,
          &v44,
          __args);
  std::string::operator=((soap *)&v25.first.__ptr_[7], (int)logFilePath, *(int *)&v25.second, v26, v27, v28);
  if ( ((__int64)__f[0] & 1) != 0 )
    operator delete(ptr);
LABEL_49:
  sub_1F368F0(__f, handlerPath);
  this->initialized = sub_1F2B090(__f, v51, v51, v47, &v38, __position, &v38.threadWaitEvent.__cv_.__align + 1);
  sub_1F36950(__f);
  if ( this->initialized )
  {
    sub_1F2B050(RBX::`anonymous namespace'::FirstChanceExceptionHandler);
    this->threadRunning = 1;
    *(_OWORD *)__f = (unsigned __int64)RBX::CrashpadManager::threadFunc;
    *(_QWORD *)&__args[0].gap0 = this;
    std::thread::thread<void (RBX::CrashpadManager::*)(void),RBX::CrashpadManager*,void>(
      (std::thread *)&v44,
      __f,
      (RBX::CrashpadManager **)__args);
    if ( this->thread.__t_ )
      std::terminate();
    this->thread.__t_ = (std::__libcpp_thread_t)v44.__base_.__value_;
    v44.__base_.__value_ = 0;
    std::thread::~thread((std::thread *)&v44);
  }
  LOBYTE(token) = this->initialized;
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(&v38.threadWaitEvent.__cv_.__align + 1),
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)&v38.threadWaitEvent.__cv_.__align
    + 2));
  i = __position[0].__i;
  if ( __position[0].__i )
  {
    v30 = __position[1].__i;
    if ( __position[1].__i == __position[0].__i )
    {
      v32 = __position[0].__i;
    }
    else
    {
      do
      {
        v31 = (std::__wrap_iter<const std::string *>::iterator_type)((char *)v30 - 24);
        if ( (*((_BYTE *)v30 - 24) & 1) != 0 )
          operator delete(*((void **)v30 - 1));
        v30 = v31;
      }
      while ( i != v31 );
      v32 = __position[0].__i;
    }
    __position[1].__i = i;
    operator delete(v32);
  }
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)&v38,
    v38.database.__ptr_.__value_);
  sub_1F36950(v51);
  return (unsigned int)token;
}


// Address: 0x126cbe0 | Name: _ZN3RBX15CrashpadManager13setAnnotationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::CrashpadManager::setAnnotation(
        RBX::CrashpadManager *this,
        const std::string *key,
        const std::string *value)
{
  crashpad::TSimpleStringDictionary<256,256,64> *v4; // r15
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  char *v7; // rbx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  char *v10; // r14

  std::mutex::lock(&stru_2A126B8);
  v4 = qword_2A126E0;
  if ( !qword_2A126E0 )
  {
    v4 = (crashpad::TSimpleStringDictionary<256,256,64> *)operator new(0x8000u);
    memset(v4, 0, sizeof(crashpad::TSimpleStringDictionary<256,256,64>));
    qword_2A126E0 = v4;
  }
  v5 = *(unsigned __int8 *)key;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)key + 1);
    v7 = (char *)*((_QWORD *)key + 2);
  }
  else
  {
    v7 = (char *)key + 1;
    v6 = v5 >> 1;
  }
  v8 = *(unsigned __int8 *)value;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)value + 1);
    v10 = (char *)*((_QWORD *)value + 2);
  }
  else
  {
    v10 = (char *)value + 1;
    v9 = v8 >> 1;
  }
  crashpad::TSimpleStringDictionary<256ul,256ul,64ul>::SetKeyValue(
    v4,
    (base::StringPiece)__PAIR128__(v6, (unsigned __int64)v7),
    (base::StringPiece)__PAIR128__(v9, (unsigned __int64)v10));
  std::mutex::unlock(&stru_2A126B8);
}


// Address: 0x126cc90 | Name: _ZN3RBX12_GLOBAL__N_110onRbxCrashEPKcS2_
bool __fastcall RBX::`anonymous namespace'::onRbxCrash(const char *reason, const char *message)
{
  char *v2; // rcx
  base::BasicStringPiece<std::string >::size_type length; // r8
  crashpad::TSimpleStringDictionary<256,256,64> *v4; // rbx
  size_t v5; // r8
  base::StringPiece value; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  value.length_ = 11520;
  ptr = 0;
  LOBYTE(value.pointer_) = 18;
  *(const base::BasicStringPiece<std::string >::value_type **)((char *)&value.pointer_ + 1) = (const base::BasicStringPiece<std::string >::value_type *)0x4853415243584252LL;
  std::string::append(&value, reason);
  std::mutex::lock(&stru_2A126B8);
  if ( ((__int64)value.pointer_ & 1) != 0 )
  {
    v2 = (char *)ptr;
    length = value.length_;
  }
  else
  {
    v2 = (char *)&value.pointer_ + 1;
    length = (unsigned __int64)LOBYTE(value.pointer_) >> 1;
  }
  crashpad::TSimpleStringDictionary<256ul,256ul,64ul>::SetKeyValue(
    qword_2A126E0,
    (base::StringPiece)__PAIR128__(14, "RbxCrashReason"),
    (base::StringPiece)__PAIR128__(length, (unsigned __int64)v2));
  v4 = qword_2A126E0;
  if ( message )
    v5 = strlen(message);
  else
    v5 = 0;
  crashpad::TSimpleStringDictionary<256ul,256ul,64ul>::SetKeyValue(
    v4,
    (base::StringPiece)__PAIR128__(15, "RbxCrashMessage"),
    (base::StringPiece)__PAIR128__(v5, (unsigned __int64)message));
  std::mutex::unlock(&stru_2A126B8);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&value, 1, 0);
  if ( ((__int64)value.pointer_ & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x126cdc0 | Name: _ZN3RBX12_GLOBAL__N_127FirstChanceExceptionHandlerEiP9siginfo_tPv
bool __fastcall RBX::`anonymous namespace'::FirstChanceExceptionHandler(int a1, siginfo_t *a2, void *context)
{
  char v4[64]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v5; // [rsp+40h] [rbp-8h]

  v5 = __readfsqword(0x28u);
  strcpy(v4, "\n***\nPROCESS CRASHED\n***\n\nLaunching crash handler...\n\n");
  write(2, v4, 0x37u);
  return 0;
}


// Address: 0x126ce40 | Name: _ZN3RBX15CrashpadManager10threadFuncEv
void __fastcall RBX::CrashpadManager::threadFunc(RBX::CrashpadManager *this)
{
  __int64 v2; // rax
  __int64 v3; // r14
  std::chrono::steady_clock *v4; // rdi
  const char *Annotation; // rbp
  const char *v6; // r13
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rax
  std::chrono::duration<long long,std::ratio<1,1000000000> >::rep rep; // rcx
  const void *BlockingThreadId; // rbp
  void (*monitorFunc)(void); // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  std::chrono::steady_clock *v15; // rdi
  _OWORD v16[2]; // [rsp+0h] [rbp-98h] BYREF
  std::mutex *p_threadMutex; // [rsp+20h] [rbp-78h] BYREF
  char v18; // [rsp+28h] [rbp-70h]
  std::chrono::steady_clock *p_threadWaitEvent; // [rsp+30h] [rbp-68h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  _BYTE v21[16]; // [rsp+40h] [rbp-58h] BYREF
  void *v22; // [rsp+50h] [rbp-48h]
  long double v23[3]; // [rsp+5Ch] [rbp-3Ch]

  p_threadMutex = &this->threadMutex;
  v18 = 1;
  std::mutex::lock(&this->threadMutex);
  _InterlockedExchange(&this->hangMonitorNotifiedAlive.v, 1);
  v2 = std::chrono::steady_clock::now((std::chrono::steady_clock *)&this->threadMutex);
  if ( this->threadRunning )
  {
    v3 = v2;
    p_threadWaitEvent = (std::chrono::steady_clock *)&this->threadWaitEvent;
    v23[0] = 9.223372035854775807e18;
    do
    {
      memset(v16, 0, 24);
      v4 = (std::chrono::steady_clock *)&inputbuff;
      *(_QWORD *)&v16[1] = operator new((size_t)&inputbuff);
      v16[0] = xmmword_3E5420;
      strcpy(*(char **)&v16[1], "RccLinuxMemoryMegaByteLimit");
      Annotation = RBX::CrashpadManager::getAnnotation((RBX::CrashpadManager *)&inputbuff, (const std::string *)v16);
      if ( (v16[0] & 1) != 0 )
      {
        v4 = *(std::chrono::steady_clock **)&v16[1];
        operator delete(*(void **)&v16[1]);
      }
      memset(v16, 0, 24);
      LOBYTE(v16[0]) = 20;
      strcpy((char *)v16 + 1, "UsedMemory");
      v6 = RBX::CrashpadManager::getAnnotation((RBX::CrashpadManager *)v4, (const std::string *)v16);
      if ( (v16[0] & 1) != 0 )
      {
        v4 = *(std::chrono::steady_clock **)&v16[1];
        operator delete(*(void **)&v16[1]);
      }
      if ( Annotation )
      {
        if ( v6 )
        {
          v7 = strtoll(Annotation, 0, 10);
          v4 = (std::chrono::steady_clock *)v6;
          v8 = strtoll(v6, 0, 10);
          if ( v7 > 0 && v8 >= 1000000 * v7 )
          {
            if ( byte_2870CA0 )
              FLog::FastLog(byte_2870CA0, "CrashpadManager detected out-of-Memory", 0);
            RBX::TaskScheduler::printJobs();
            v4 = (std::chrono::steady_clock *)&stru_446268;
            RBXCRASH(&stru_446268.gap0, (const char *)&uri_string);
          }
        }
      }
      v9 = std::chrono::steady_clock::now(v4);
      if ( _InterlockedExchange(&this->hangMonitorNotifiedAlive.v, 0) )
        v3 = v9;
      if ( this->hangMonitorEnabled )
      {
        rep = this->hangMonitorTimeout.__rep_;
        if ( rep > 0 && rep < v9 - v3 )
        {
          *(_QWORD *)&v16[0] = 0;
          BlockingThreadId = (const void *)RBX::ThreadMonitor::getBlockingThreadId((const std::chrono::steady_clock::duration *)v16);
          BYTE1(v16[1]) = 100;
          WORD1(v16[1]) = 0;
          DWORD1(v16[1]) = 0;
          strcpy((char *)v16, "\"_mod_faulting_t");
          RBX::format((RBX *)v21, "%llu", BlockingThreadId);
          RBX::CrashpadManager::setAnnotation(
            (RBX::CrashpadManager *)v21,
            (const std::string *)v16,
            (const std::string *)v21);
          if ( (v21[0] & 1) != 0 )
            operator delete(v22);
          if ( (v16[0] & 1) != 0 )
            operator delete(*(void **)&v16[1]);
          if ( byte_2870CA0 )
            FLog::FastLog(byte_2870CA0, "CrashpadManager detected hang. Offending thread id: %llu", BlockingThreadId);
          RBX::TaskScheduler::printJobs();
          v4 = (std::chrono::steady_clock *)&stru_481AF4;
          RBXCRASH(&stru_481AF4.gap0, (const char *)&uri_string);
        }
      }
      monitorFunc = this->monitorFunc;
      if ( monitorFunc )
        monitorFunc();
      std::chrono::steady_clock::now(v4);
      v13 = std::chrono::system_clock::now((std::chrono::system_clock *)v4);
      v20 = v13;
      if ( v23[0] <= (long double)v13 * 1000.0 )
      {
        v15 = p_threadWaitEvent;
        v14 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v14 = 1000 * v13 + 1000000000;
        v15 = p_threadWaitEvent;
      }
      std::condition_variable::__do_timed_wait(v15, &p_threadMutex, v14);
      std::chrono::steady_clock::now(v15);
    }
    while ( this->threadRunning );
  }
  if ( v18 )
    std::mutex::unlock(p_threadMutex);
}


// Address: 0x126d1c0 | Name: _ZN3RBX15CrashpadManagerD2Ev
void __fastcall RBX::CrashpadManager::~CrashpadManager(RBX::CrashpadManager *this)
{
  std::__libcpp_thread_t v1; // rax
  std::thread *p_thread; // r14
  crashpad::CrashReportDatabase *value; // rdi
  std::thread v5; // [rsp+0h] [rbp-28h] BYREF

  v5.__t_ = v1;
  this->initialized = 0;
  this->hangMonitorEnabled = 0;
  this->threadRunning = 0;
  std::condition_variable::notify_all(&this->threadWaitEvent);
  p_thread = &this->thread;
  if ( this->thread.__t_ )
  {
    std::thread::join(&this->thread);
    v5.__t_ = 0;
    if ( p_thread->__t_ )
      std::terminate();
    p_thread->__t_ = 0;
    v5.__t_ = 0;
    std::thread::~thread(&v5);
  }
  std::mutex::~mutex(&this->threadMutex);
  std::condition_variable::~condition_variable(&this->threadWaitEvent);
  std::thread::~thread(&this->thread);
  value = this->database.__ptr_.__value_;
  this->database.__ptr_.__value_ = 0;
  if ( value )
    (*(void (__fastcall **)(crashpad::CrashReportDatabase *))(*(_QWORD *)value + 8LL))(value);
  sub_1F2A9B0(this);
}


// Address: 0x126d2b0 | Name: _ZN3RBX15CrashpadManager8finalizeEv
void __fastcall RBX::CrashpadManager::finalize(RBX::CrashpadManager *this)
{
  std::thread v1; // [rsp+8h] [rbp-10h] BYREF

  this->initialized = 0;
  this->hangMonitorEnabled = 0;
  this->threadRunning = 0;
  std::condition_variable::notify_all(&this->threadWaitEvent);
  if ( this->thread.__t_ )
  {
    std::thread::join(&this->thread);
    v1.__t_ = 0;
    if ( this->thread.__t_ )
      std::terminate();
    this->thread.__t_ = 0;
    v1.__t_ = 0;
    std::thread::~thread(&v1);
  }
}


// Address: 0x126d320 | Name: _ZN3RBX15CrashpadManager13getAnnotationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const char *__fastcall RBX::CrashpadManager::getAnnotation(RBX::CrashpadManager *this, const std::string *key)
{
  crashpad::TSimpleStringDictionary<256,256,64> *v2; // r13
  unsigned __int64 v3; // r15
  size_t v4; // r15
  const char *v5; // r14
  const char *value; // r12
  unsigned __int64 v7; // rbx

  std::mutex::lock(&stru_2A126B8);
  v2 = qword_2A126E0;
  if ( qword_2A126E0 )
  {
    v3 = *(unsigned __int8 *)key;
    if ( (v3 & 1) != 0 )
    {
      v4 = *((_QWORD *)key + 1);
      v5 = (const char *)*((_QWORD *)key + 2);
    }
    else
    {
      v5 = (char *)key + 1;
      v4 = v3 >> 1;
    }
    value = 0;
    if ( v5 && v4 )
    {
      v7 = 0;
      while ( v4 > 0xFF || v2->entries_[0].key[v4] || strncmp(v5, (const char *)v2, v4) )
      {
        ++v7;
        v2 = (crashpad::TSimpleStringDictionary<256,256,64> *)((char *)v2 + 512);
        if ( v7 >= 0x40 )
        {
          v2 = 0;
          break;
        }
      }
      value = v2->entries_[0].value;
      if ( !v2 )
        value = 0;
    }
  }
  else
  {
    value = 0;
  }
  std::mutex::unlock(&stru_2A126B8);
  return value;
}


// Address: 0x126d3f0 | Name: _ZN3RBX15CrashpadManager11notifyAliveEv
void __fastcall RBX::CrashpadManager::notifyAlive(RBX::CrashpadManager *this)
{
  _InterlockedExchange(&this->hangMonitorNotifiedAlive.v, 1);
}


// Address: 0x126d400 | Name: _ZN3RBX15CrashpadManager12suicideAfterERKNSt3__16chrono8durationIxNS1_5ratioILl1ELl1000000000EEEEE
void __fastcall RBX::CrashpadManager::suicideAfter(const std::chrono::steady_clock::duration *duration)
{
  std::chrono::duration<long long,std::ratio<1,1000000000> >::rep rep; // r14
  std::__thread_struct *v2; // r15
  _QWORD *v3; // rax
  int v4; // eax
  pthread_t newthread[4]; // [rsp+8h] [rbp-20h] BYREF

  if ( (_BYTE)byte_2A126F0 || !__cxa_guard_acquire(&byte_2A126F0) )
  {
    if ( byte_2A126F8 )
      return;
LABEL_3:
    rep = duration->__rep_;
    v2 = (std::__thread_struct *)operator new(8u);
    std::__thread_struct::__thread_struct(v2);
    v3 = operator new(0x10u);
    *v3 = v2;
    v3[1] = rep;
    v4 = pthread_create(
           newthread,
           0,
           std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,RBX::CrashpadManager::suicideAfter(std::chrono::duration<long long,std::ratio<1l,1000000000l>> const&)::$_0>>,
           v3);
    if ( v4 )
    {
      std::__throw_system_error(v4, "thread constructor failed");
    }
    else if ( !stru_2A126E8.__t_ )
    {
      stru_2A126E8.__t_ = newthread[0];
      newthread[0] = 0;
      std::thread::~thread((std::thread *)newthread);
      std::thread::detach(&stru_2A126E8);
      byte_2A126F8 = 1;
      return;
    }
    std::terminate();
  }
  stru_2A126E8.__t_ = 0;
  __cxa_atexit((void (*)(void *))&std::thread::~thread, &stru_2A126E8, &dso_handle);
  __cxa_guard_release(&byte_2A126F0);
  if ( !byte_2A126F8 )
    goto LABEL_3;
}


// Address: 0x126df40 | Name: _GLOBAL__sub_I_CrashpadManager.cpp
void __cdecl GLOBAL__sub_I_CrashpadManager_cpp()
{
  qword_2A126A0 = (__int64)boost::system::generic_category();
  qword_2A126A8 = (__int64)boost::system::generic_category();
  qword_2A126B0 = (__int64)boost::system::system_category();
  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &stru_2A126B8, &dso_handle);
}


