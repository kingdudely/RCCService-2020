// Address: 0xe3a560 | Name: _ZN11RCCPlatform11reportEventEPKc
void __fastcall RCCPlatform::reportEvent(const char *message)
{
  if ( byte_284A1B0 )
    FLog::FastLogS(byte_284A1B0, "%s", message);
  syslog(6, "%s", message);
}


// Address: 0xe3a5a0 | Name: _ZN11RCCPlatform15requestShutdownEv
void __cdecl RCCPlatform::requestShutdown()
{
  std::chrono::steady_clock::duration v0; // [rsp+0h] [rbp-8h] BYREF

  v0.__rep_ = 1000000LL * dword_284A478;
  RBX::CrashpadManager::suicideAfter(&v0);
  _InterlockedCompareExchange(&dword_29F1970, -1, 0);
}


// Address: 0xe3a5d0 | Name: _ZN11RCCPlatform13queueWorkItemEN5boost8functionIFvvEEE
void __fastcall RCCPlatform::queueWorkItem(__int64 a1)
{
  RBX::ThreadPool *v1; // rbx
  unsigned __int64 v2; // rax
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v5)(char *, char *, __int64); // rax
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> v6; // [rsp+0h] [rbp-78h] BYREF
  boost::function<void ()>_0 task; // [rsp+28h] [rbp-50h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> v8; // [rsp+48h] [rbp-30h] BYREF

  v1 = qword_29F1960;
  v6.f_.functor.obj_ptr = 0;
  v2 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v6.f_.functor.obj_ptr = *(void **)a1;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)&v6.l_.gap0 = *(_QWORD *)(a1 + 24);
      *(_OWORD *)(&v6.f_.functor.data + 8) = *(_OWORD *)(a1 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(
        a1 + 8,
        &v6.f_.functor.type.const_qualified,
        0);
    }
  }
  boost::bind<boost::function<void ()(void)>>(&v8, v6.f_);
  boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(void)>,boost::_bi::list0>>(
    &task,
    v6,
    (boost::enable_if_c<true,int>::type)&v8);
  RBX::ThreadPool::schedule(v1, &task);
  if ( task.vtable )
  {
    if ( ((__int64)task.vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&task.functor, &task.functor, 2);
    }
    task.vtable = 0;
  }
  if ( v8.f_.vtable )
  {
    if ( ((__int64)v8.f_.vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v8.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&v8.f_.functor, &v8.f_.functor, 2);
    }
    v8.f_.vtable = 0;
  }
  if ( v6.f_.functor.obj_ptr && (v6.f_.functor.data & 1) == 0 )
  {
    v5 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v6.f_.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
    if ( v5 )
      v5(v6.f_.functor.bound_memfunc_ptr.gap8, v6.f_.functor.bound_memfunc_ptr.gap8, 2);
  }
}


// Address: 0xe3a7c0 | Name: _ZN11RCCPlatform11notifyAliveEv
void __cdecl RCCPlatform::notifyAlive()
{
  std::chrono::steady_clock *v0; // rdi
  __int64 v1; // [rsp+8h] [rbp-10h] BYREF

  if ( stru_29F1808.hangMonitorEnabled )
  {
    if ( dword_29F17E0 <= 0 )
      goto LABEL_9;
    goto LABEL_7;
  }
  if ( byte_284A1B0 )
    FLog::FastLog(byte_284A1B0, "Activating hang monitor", 0);
  stru_29F1808.hangMonitorEnabled = 1;
  v0 = (std::chrono::steady_clock *)&stru_29F1808;
  RBX::CrashpadManager::notifyAlive(&stru_29F1808);
  if ( dword_29F17E0 > 0 )
  {
LABEL_7:
    if ( 1000000LL * dword_29F17E0 < std::chrono::steady_clock::now(v0) - qword_29F1978 )
    {
      while ( 1 )
      {
        v1 = 1000000000;
        std::this_thread::sleep_for(&v1);
      }
    }
  }
LABEL_9:
  RBX::CrashpadManager::notifyAlive(&stru_29F1808);
}


// Address: 0xe3a870 | Name: _ZN11RCCPlatform19enableHangReportingEv
void __cdecl RCCPlatform::enableHangReporting()
{
  if ( !stru_29F1808.hangMonitorEnabled )
  {
    if ( byte_284A1B0 )
      FLog::FastLog(byte_284A1B0, "Activating hang monitor", 0);
    stru_29F1808.hangMonitorEnabled = 1;
    RBX::CrashpadManager::notifyAlive(&stru_29F1808);
  }
}


// Address: 0xe3a8b0 | Name: _ZN11RCCPlatform20disableHangReportingEv
void __cdecl RCCPlatform::disableHangReporting()
{
  if ( stru_29F1808.hangMonitorEnabled )
  {
    if ( byte_284A1B0 )
      FLog::FastLog(byte_284A1B0, "Deactivating hang monitor", 0);
    stru_29F1808.hangMonitorEnabled = 0;
  }
}


// Address: 0xe3a8f0 | Name: _ZN11RCCPlatform21initDumpErrorUploaderEb
void __fastcall RCCPlatform::initDumpErrorUploader(bool crashUploadOnly)
{
  char *v1; // r14
  size_t v2; // rax
  size_t v3; // r12
  char *v4; // r15
  size_t v5; // rbx
  size_t v6; // rax
  size_t v7; // r15
  char *v8; // r14
  size_t v9; // rbx
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  void *v12[4]; // [rsp+0h] [rbp-58h] BYREF
  __int128 dest; // [rsp+20h] [rbp-38h] BYREF
  void *v14; // [rsp+30h] [rbp-28h]

  memset(v12, 0, 24);
  strcpy((char *)v12, "\nToken");
  RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)v12, (const std::string *)&xmmword_2A1C290);
  if ( ((__int64)v12[0] & 1) != 0 )
    operator delete(v12[2]);
  strcpy((char *)&v12[2] + 1, "one");
  BYTE5(v12[2]) = 0;
  HIWORD(v12[2]) = 0;
  strcpy((char *)v12, "&LastServerMiles");
  v1 = off_2870E30[0];
  dest = 0;
  v14 = 0;
  v2 = strlen(off_2870E30[0]);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_25;
  }
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    v14 = v4;
    *(_QWORD *)&dest = v5 | 1;
    *((_QWORD *)&dest + 1) = v3;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v2;
  v4 = (char *)&dest + 1;
  if ( v2 )
LABEL_8:
    memcpy(v4, v1, v3);
  v4[v3] = 0;
  RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)v12, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(v14);
  if ( ((__int64)v12[0] & 1) != 0 )
    operator delete(v12[2]);
  v12[2] = 0;
  LOBYTE(v12[0]) = 28;
  strcpy((char *)v12 + 1, "LastServerMode");
  dest = 0;
  v14 = 0;
  v6 = strlen(byte_2CE4520);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_25:
    v10 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    v11 = v10;
    if ( ((__int64)v12[0] & 1) != 0 )
    {
      operator delete(v12[2]);
      _Unwind_Resume(v11);
    }
    _Unwind_Resume(v10);
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    v14 = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v7;
    goto LABEL_18;
  }
  LOBYTE(dest) = 2 * v6;
  v8 = (char *)&dest + 1;
  if ( v6 )
LABEL_18:
    memcpy(v8, byte_2CE4520, v7);
  v8[v7] = 0;
  RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)v12, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(v14);
  if ( ((__int64)v12[0] & 1) != 0 )
    operator delete(v12[2]);
  stru_29F1808.hangMonitorTimeout.__rep_ = 1000000LL * v;
}


// Address: 0xe3aba0 | Name: main
__int64 __fastcall main(int argc, const char **argv)
{
  const char *v2; // r12
  size_t v3; // rax
  size_t v4; // rbp
  char *v5; // r13
  size_t v6; // rbx
  boost::filesystem::path *v7; // rax
  boost::program_options::options_description_easy_init *v8; // rax
  boost::program_options::options_description_easy_init *v9; // rbx
  _WORD *v10; // rax
  boost::program_options::typed_value<std::string,char> *v11; // rax
  boost::program_options::options_description_easy_init *v12; // rbx
  _WORD *v13; // rax
  boost::program_options::typed_value<std::string,char> *v14; // rax
  boost::program_options::options_description_easy_init *v15; // rbx
  _WORD *v16; // rax
  boost::program_options::typed_value<int,char> *v17; // rax
  boost::program_options::options_description_easy_init *v18; // rbx
  _WORD *v19; // rax
  boost::program_options::typed_value<std::string,char> *v20; // rax
  boost::program_options::options_description_easy_init *v21; // rbx
  _WORD *v22; // rax
  boost::program_options::typed_value<std::string,char> *v23; // rax
  boost::program_options::options_description_easy_init *v24; // rbx
  _WORD *v25; // rax
  boost::program_options::typed_value<std::string,char> *v26; // rax
  boost::program_options::options_description_easy_init *v27; // rbx
  _WORD *v28; // rax
  boost::program_options::typed_value<std::string,char> *v29; // rax
  boost::program_options::options_description_easy_init *v30; // rbx
  _WORD *v31; // rax
  boost::program_options::typed_value<std::string,char> *v32; // rax
  boost::program_options::options_description_easy_init *v33; // rbx
  _WORD *v34; // rax
  boost::program_options::typed_value<std::string,char> *v35; // rax
  boost::program_options::options_description_easy_init *v36; // rbx
  _WORD *v37; // rax
  boost::program_options::typed_value<std::string,char> *v38; // rax
  boost::program_options::options_description_easy_init *v39; // rbx
  _WORD *v40; // rax
  boost::program_options::typed_value<int,char> *v41; // rax
  boost::program_options::options_description_easy_init *v42; // rax
  boost::program_options::options_description_easy_init *v43; // rbx
  _WORD *v44; // rax
  boost::program_options::typed_value<std::string,char> *v45; // rax
  boost::program_options::options_description_easy_init *v46; // rax
  boost::program_options::options_description_easy_init *v47; // rbx
  _WORD *v48; // rax
  boost::program_options::typed_value<std::string,char> *v49; // rax
  boost::program_options::options_description_easy_init *v50; // rax
  boost::program_options::options_description_easy_init *v51; // rax
  boost::program_options::options_description_easy_init *v52; // rbx
  _WORD *v53; // rax
  boost::program_options::typed_value<std::string,char> *v54; // rax
  boost::program_options::options_description_easy_init *v55; // rbx
  _WORD *v56; // rax
  boost::program_options::typed_value<std::string,char> *v57; // rax
  boost::program_options::options_description_easy_init *v58; // rbx
  _WORD *v59; // rax
  boost::program_options::typed_value<std::string,char> *v60; // rax
  void (__fastcall *v61)(_BYTE *, _BYTE *, __int64); // rax
  std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value> > >::size_type v62; // rbx
  std::ostream *v63; // rbx
  const char *v64; // rbp
  size_t v65; // rax
  std::ostream *v66; // rax
  std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value> > >::size_type v67; // rbx
  std::ostream *v68; // rax
  char v69; // bl
  size_t v71; // rax
  const boost::program_options::abstract_variables_map *v72; // rbx
  __int8 *v73; // r15
  size_t v74; // rbp
  const boost::program_options::variable_value *v75; // rbx
  void *v76; // rax
  const char *v77; // rdi
  boost::any::placeholder *content; // rdi
  const char *v79; // rdi
  FILE *v80; // rax
  FILE *v81; // rbp
  char *v82; // rax
  const char *v83; // r13
  char *v84; // rax
  void *v85; // rax
  const char *v86; // rdi
  const char *v87; // rsi
  int v88; // edx
  void *v89; // rcx
  size_t v90; // r8
  const void *v91; // r9
  void *v92; // rax
  const char *v93; // rdi
  int v94; // edx
  void *v95; // rcx
  size_t v96; // r8
  const void *v97; // r9
  void *v98; // rax
  const char *v99; // rdi
  int v100; // edx
  void *v101; // rcx
  size_t v102; // r8
  const void *v103; // r9
  void *v104; // rax
  const char *v105; // rdi
  int v106; // edx
  void *v107; // rcx
  size_t v108; // r8
  const void *v109; // r9
  void *v110; // rax
  const char *v111; // rdi
  int v112; // edx
  void *v113; // rcx
  size_t v114; // r8
  const void *v115; // r9
  void *v116; // rax
  const char *v117; // rdi
  int v118; // edx
  void *v119; // rcx
  size_t v120; // r8
  const void *v121; // r9
  void *v122; // rax
  const char *v123; // rdi
  int v124; // edx
  void *v125; // rcx
  size_t v126; // r8
  const void *v127; // r9
  void *v128; // rax
  const char *v129; // rdi
  const boost::program_options::abstract_variables_map *v130; // rbx
  void *v131; // rax
  const char *v132; // rdi
  int (**v133)(void); // rdi
  unsigned __int64 v134; // rax
  int (*v135)(void); // rax
  int v136; // edx
  void *v137; // rcx
  const boost::program_options::variable_value *v138; // rbx
  size_t v139; // r8
  const void *v140; // r9
  void *v141; // rax
  int v142; // edx
  void *v143; // rcx
  const boost::program_options::variable_value *v144; // rbx
  size_t v145; // r8
  const void *v146; // r9
  void *v147; // rax
  const char *v148; // rdi
  const char *v149; // rdi
  const boost::program_options::abstract_variables_map *v150; // rbx
  int v151; // edx
  void *v152; // rcx
  const boost::program_options::variable_value *v153; // rbx
  size_t v154; // r8
  const void *v155; // r9
  void *v156; // rax
  const char *v157; // rdi
  std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value> > >::size_type v158; // r14
  const boost::program_options::abstract_variables_map *v159; // rbx
  int v160; // edx
  void *v161; // rcx
  const boost::program_options::variable_value *v162; // rbx
  size_t v163; // r8
  const void *v164; // r9
  void *v165; // rax
  const char *v166; // rdi
  const char *AsString; // rax
  const char *v168; // rdx
  boost::filesystem::path *v169; // rax
  bool v170; // bl
  RBX::ThreadMonitor::Data *v171; // r12
  FLog::Channel v172; // bl
  const char *v173; // rdx
  const char *v174; // rbp
  RBX::ThreadPool *v175; // rbx
  const char *ServerTypeName; // r14
  size_t v177; // rax
  size_t v178; // rbp
  char *v179; // rbx
  size_t v180; // r12
  double v181; // xmm0_8
  RBX::MemoryStats::memsize_t v182; // rax
  size_t v183; // rax
  size_t v184; // rbp
  char *v185; // r14
  size_t v186; // rbx
  __m128i *v187; // rax
  char *v188; // r14
  size_t v189; // rax
  size_t v190; // rbx
  char *v191; // r12
  size_t v192; // rbp
  size_t v193; // rax
  size_t v194; // rbx
  char *v195; // r14
  size_t v196; // rbp
  __m128i *v197; // rax
  RBX *v198; // rbx
  RBX *exception; // rbx
  __m128i v200[2]; // [rsp+30h] [rbp-798h] BYREF
  __int128 dumpDirPath; // [rsp+50h] [rbp-778h] BYREF
  void *v202; // [rsp+60h] [rbp-768h]
  RBX::ThreadMonitor::Data *v203[2]; // [rsp+70h] [rbp-758h] BYREF
  __int128 v204; // [rsp+80h] [rbp-748h] BYREF
  void *v205; // [rsp+90h] [rbp-738h]
  _QWORD v206[4]; // [rsp+A0h] [rbp-728h] BYREF
  __int128 v207; // [rsp+C0h] [rbp-708h] BYREF
  void *v208; // [rsp+D0h] [rbp-6F8h]
  boost::program_options::variables_map xm; // [rsp+E0h] [rbp-6E8h] BYREF
  __int128 logFilePath; // [rsp+140h] [rbp-688h] BYREF
  void *v211; // [rsp+150h] [rbp-678h]
  __int128 v212; // [rsp+160h] [rbp-668h] BYREF
  void *v213[2]; // [rsp+170h] [rbp-658h] BYREF
  void *v214[2]; // [rsp+180h] [rbp-648h]
  char v215; // [rsp+190h] [rbp-638h]
  std::chrono::steady_clock v216[16]; // [rsp+1A0h] [rbp-628h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-618h]
  __int128 v218; // [rsp+1B8h] [rbp-610h] BYREF
  __int64 v219; // [rsp+1C8h] [rbp-600h]
  __m128i si128; // [rsp+1D0h] [rbp-5F8h] BYREF
  __int128 v221; // [rsp+1E0h] [rbp-5E8h] BYREF
  __int128 v222; // [rsp+1F0h] [rbp-5D8h]
  int v; // [rsp+200h] [rbp-5C8h] BYREF
  char v224; // [rsp+208h] [rbp-5C0h] BYREF
  char v225[9]; // [rsp+209h] [rbp-5BFh] BYREF
  __int16 v226; // [rsp+212h] [rbp-5B6h]
  int v227; // [rsp+214h] [rbp-5B4h]
  __int64 v228; // [rsp+218h] [rbp-5B0h]
  char v229; // [rsp+220h] [rbp-5A8h]
  bool v230; // [rsp+221h] [rbp-5A7h]
  __int128 v231; // [rsp+228h] [rbp-5A0h] BYREF
  __int128 v232; // [rsp+238h] [rbp-590h] BYREF
  char *sarg[2]; // [rsp+248h] [rbp-580h]
  __int128 v234; // [rsp+258h] [rbp-570h] BYREF
  __int64 v235; // [rsp+268h] [rbp-560h]
  char v236; // [rsp+270h] [rbp-558h]
  char v237[15]; // [rsp+271h] [rbp-557h] BYREF
  __int64 v238; // [rsp+280h] [rbp-548h]
  char v239; // [rsp+288h] [rbp-540h]
  _OWORD v240[3]; // [rsp+290h] [rbp-538h] BYREF
  char v241; // [rsp+2C0h] [rbp-508h]
  __int128 v242; // [rsp+2C8h] [rbp-500h] BYREF
  __int64 v243; // [rsp+2D8h] [rbp-4F0h]
  char *s[2]; // [rsp+2E0h] [rbp-4E8h] BYREF
  __int64 v245; // [rsp+2F0h] [rbp-4D8h]
  _BYTE v246[24]; // [rsp+2F8h] [rbp-4D0h] BYREF
  _BYTE v247[16]; // [rsp+310h] [rbp-4B8h] BYREF
  void *v248; // [rsp+320h] [rbp-4A8h]
  _BYTE v249[104]; // [rsp+328h] [rbp-4A0h] BYREF
  struct sigaction dest[6]; // [rsp+390h] [rbp-438h] BYREF
  unsigned __int64 v251; // [rsp+790h] [rbp-38h]

  v251 = __readfsqword(0x28u);
  openlog("RCCService", 1, 8);
  if ( byte_284A1B0 )
    FLog::FastLogS(byte_284A1B0, "%s", "Process starting");
  syslog(6, "%s", "Process starting");
  qword_29F1968 = std::get_terminate();
  std::set_terminate((void (*)())`anonymous namespace'::onTerminate);
  v2 = *argv;
  memset(dest, 0, 24);
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_427:
    std::__basic_string_common<true>::__throw_length_error(dest);
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    dest[0].sa_mask.__val[1] = (unsigned __int64)v5;
    dest[0].sa_handler = (__sighandler_t)(v6 | 1);
    dest[0].sa_mask.__val[0] = v4;
    goto LABEL_8;
  }
  LOBYTE(dest[0].sa_handler) = 2 * v3;
  v5 = (char *)&dest[0].sa_handler + 1;
  if ( v3 )
LABEL_8:
    memcpy(v5, v2, v4);
  v5[v4] = 0;
  boost::filesystem::detail::current_path((boost::filesystem::detail *)v216, 0);
  boost::filesystem::absolute(
    (boost::filesystem *)v247,
    (const boost::filesystem::path *)dest,
    (const boost::filesystem::path *)v216);
  if ( (v216[0].gap0 & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  v7 = boost::filesystem::path::remove_filename((boost::filesystem::path *)v247);
  boost::filesystem::detail::current_path(v7, 0);
  *(_DWORD *)&v216[12].gap0 = 0;
  ptr = 0;
  v216[0].gap0 = 20;
  strcpy(&v216[1].gap0, "0, 0, 0, 0");
  *((_QWORD *)&v218 + 1) = 0;
  v219 = 0;
  LOBYTE(v218) = 14;
  strcpy((char *)&v218 + 1, "0.0.0.0");
  v222 = 0;
  v221 = 0;
  si128 = 0;
  v = 64989;
  v225[8] = 0;
  v226 = 0;
  v227 = 0;
  v228 = 0;
  v224 = 14;
  strcpy(v225, "content");
  v229 = 0;
  v230 = 0;
  v238 = 0;
  v235 = 0;
  v234 = 0;
  *(_OWORD *)sarg = 0;
  v232 = 0;
  v231 = 0;
  v236 = 28;
  strcpy(v237, "gameserver.txt");
  v239 = 0;
  v242 = 0;
  v243 = 0;
  memset(v240, 0, sizeof(v240));
  v241 = 0;
  *(_OWORD *)v214 = 0;
  *(_OWORD *)v213 = 0;
  v212 = 0;
  v215 = 0;
  HIDWORD(dest[0].sa_mask.__val[0]) = 0;
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 22;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6974706F20434352LL;
  *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = (_DWORD)&unk_736E6F;
  boost::program_options::options_description::options_description(
    (boost::program_options::options_description *)v249,
    (const std::string *)dest,
    *(unsigned int *)"P",
    *(_DWORD *)"P" >> 1);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  v206[0] = boost::program_options::options_description::add_options((boost::program_options::options_description *)v249).owner;
  v8 = boost::program_options::options_description_easy_init::operator()(
         (boost::program_options::options_description_easy_init *)v206,
         "help,?",
         "Usage help");
  v9 = boost::program_options::options_description_easy_init::operator()(v8, "version,V", "Print version and exit");
  v10 = operator new(0x98u);
  *(__m128i *)v203 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)&off_287B9B8, (__m128i)(unsigned __int64)off_287BA28);
  *(_OWORD *)v10 = *(_OWORD *)v203;
  v10[57] = 0;
  *((_BYTE *)v10 + 116) = 0;
  *((_QWORD *)v10 + 15) = 0;
  *((_OWORD *)v10 + 6) = 0;
  *((_OWORD *)v10 + 5) = 0;
  *((_OWORD *)v10 + 4) = 0;
  *((_OWORD *)v10 + 3) = 0;
  *((_OWORD *)v10 + 2) = 0;
  *((_OWORD *)v10 + 1) = 0;
  *((_BYTE *)v10 + 112) = 0;
  memset(dest, 0, 24);
  v11 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v10,
          (const std::string *)dest);
  v12 = boost::program_options::options_description_easy_init::operator()(
          v9,
          "console",
          (const boost::program_options::value_semantic *)v11,
          "Path to console script to run");
  v13 = operator new(0x98u);
  *(__m128i *)v13 = _mm_load_si128((const __m128i *)v203);
  v13[57] = 0;
  *((_BYTE *)v13 + 116) = 0;
  *((_QWORD *)v13 + 15) = 0;
  *((_OWORD *)v13 + 6) = 0;
  *((_OWORD *)v13 + 5) = 0;
  *((_OWORD *)v13 + 4) = 0;
  *((_OWORD *)v13 + 3) = 0;
  *((_OWORD *)v13 + 2) = 0;
  *((_OWORD *)v13 + 1) = 0;
  *((_BYTE *)v13 + 112) = 0;
  memset(&xm, 0, 24);
  v14 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v13,
          (const std::string *)&xm);
  v15 = boost::program_options::options_description_easy_init::operator()(
          v12,
          "consoleOutputMode",
          (const boost::program_options::value_semantic *)v14,
          "How to treat the return values from console execution. 'raw': Create a file for each return value in the resul"
          "t tuple with simple encoding. 'thumbnail': assumes the first return value is a base64 encoded image and the se"
          "cond return value is a string table of dependencies.");
  v16 = operator new(0x98u);
  *(__m128i *)s = _mm_unpacklo_epi64((__m128i)(unsigned __int64)&off_287BCB0, (__m128i)(unsigned __int64)off_287BD20);
  *(_OWORD *)v16 = *(_OWORD *)s;
  v16[57] = 0;
  *((_BYTE *)v16 + 116) = 0;
  *((_QWORD *)v16 + 15) = 0;
  *((_OWORD *)v16 + 6) = 0;
  *((_OWORD *)v16 + 5) = 0;
  *((_OWORD *)v16 + 4) = 0;
  *((_OWORD *)v16 + 3) = 0;
  *((_OWORD *)v16 + 2) = 0;
  *((_OWORD *)v16 + 1) = 0;
  *((_BYTE *)v16 + 112) = 0;
  v17 = boost::program_options::typed_value<int,char>::default_value(
          (boost::program_options::typed_value<int,char> *)v16,
          &v);
  v18 = boost::program_options::options_description_easy_init::operator()(
          v15,
          "port",
          (const boost::program_options::value_semantic *)v17,
          "SOAP port to listen on");
  v19 = operator new(0x98u);
  *(__m128i *)v19 = _mm_load_si128((const __m128i *)v203);
  v19[57] = 0;
  *((_BYTE *)v19 + 116) = 0;
  *((_QWORD *)v19 + 15) = 0;
  *((_OWORD *)v19 + 6) = 0;
  *((_OWORD *)v19 + 5) = 0;
  *((_OWORD *)v19 + 4) = 0;
  *((_OWORD *)v19 + 3) = 0;
  *((_OWORD *)v19 + 2) = 0;
  *((_OWORD *)v19 + 1) = 0;
  *((_BYTE *)v19 + 112) = 0;
  v20 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v19,
          (const std::string *)&v224);
  v21 = boost::program_options::options_description_easy_init::operator()(
          v18,
          "contentPath",
          (const boost::program_options::value_semantic *)v20,
          "Path to the content directory");
  v22 = operator new(0x98u);
  *(__m128i *)v22 = _mm_load_si128((const __m128i *)v203);
  v22[57] = 0;
  *((_BYTE *)v22 + 116) = 0;
  *((_QWORD *)v22 + 15) = 0;
  *((_OWORD *)v22 + 6) = 0;
  *((_OWORD *)v22 + 5) = 0;
  *((_OWORD *)v22 + 4) = 0;
  *((_OWORD *)v22 + 3) = 0;
  *((_OWORD *)v22 + 2) = 0;
  *((_OWORD *)v22 + 1) = 0;
  *((_BYTE *)v22 + 112) = 0;
  v23 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v22,
          (const std::string *)&v231);
  v24 = boost::program_options::options_description_easy_init::operator()(
          v21,
          "httpAccessKey",
          (const boost::program_options::value_semantic *)v23,
          "HTTP access key");
  v25 = operator new(0x98u);
  *(__m128i *)v25 = _mm_load_si128((const __m128i *)v203);
  v25[57] = 0;
  *((_BYTE *)v25 + 116) = 0;
  *((_QWORD *)v25 + 15) = 0;
  *((_OWORD *)v25 + 6) = 0;
  *((_OWORD *)v25 + 5) = 0;
  *((_OWORD *)v25 + 4) = 0;
  *((_OWORD *)v25 + 3) = 0;
  *((_OWORD *)v25 + 2) = 0;
  *((_OWORD *)v25 + 1) = 0;
  *((_BYTE *)v25 + 112) = 0;
  v26 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v25,
          (const std::string *)((char *)&v232 + 8));
  v27 = boost::program_options::options_description_easy_init::operator()(
          v24,
          "settingsKey",
          (const boost::program_options::value_semantic *)v26,
          "Settings key");
  v28 = operator new(0x98u);
  *(__m128i *)v28 = _mm_load_si128((const __m128i *)v203);
  v28[57] = 0;
  *((_BYTE *)v28 + 116) = 0;
  *((_QWORD *)v28 + 15) = 0;
  *((_OWORD *)v28 + 6) = 0;
  *((_OWORD *)v28 + 5) = 0;
  *((_OWORD *)v28 + 4) = 0;
  *((_OWORD *)v28 + 3) = 0;
  *((_OWORD *)v28 + 2) = 0;
  *((_OWORD *)v28 + 1) = 0;
  *((_BYTE *)v28 + 112) = 0;
  v29 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v28,
          (const std::string *)v240);
  v30 = boost::program_options::options_description_easy_init::operator()(
          v27,
          "proxiedIpAddress",
          (const boost::program_options::value_semantic *)v29,
          "RCCService requires Proxy Server access");
  v31 = operator new(0x98u);
  *(__m128i *)v31 = _mm_load_si128((const __m128i *)v203);
  v31[57] = 0;
  *((_BYTE *)v31 + 116) = 0;
  *((_QWORD *)v31 + 15) = 0;
  *((_OWORD *)v31 + 6) = 0;
  *((_OWORD *)v31 + 5) = 0;
  *((_OWORD *)v31 + 4) = 0;
  *((_OWORD *)v31 + 3) = 0;
  *((_OWORD *)v31 + 2) = 0;
  *((_OWORD *)v31 + 1) = 0;
  *((_BYTE *)v31 + 112) = 0;
  v32 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v31,
          (const std::string *)((char *)&v240[1] + 8));
  v33 = boost::program_options::options_description_easy_init::operator()(
          v30,
          "applicationName",
          (const boost::program_options::value_semantic *)v32,
          "RCCService Application Name override");
  v34 = operator new(0x98u);
  *(__m128i *)v34 = _mm_load_si128((const __m128i *)v203);
  v34[57] = 0;
  *((_BYTE *)v34 + 116) = 0;
  *((_QWORD *)v34 + 15) = 0;
  *((_OWORD *)v34 + 6) = 0;
  *((_OWORD *)v34 + 5) = 0;
  *((_OWORD *)v34 + 4) = 0;
  *((_OWORD *)v34 + 3) = 0;
  *((_OWORD *)v34 + 2) = 0;
  *((_OWORD *)v34 + 1) = 0;
  *((_BYTE *)v34 + 112) = 0;
  v35 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v34,
          (const std::string *)((char *)&v240[1] + 8));
  v36 = boost::program_options::options_description_easy_init::operator()(
          v33,
          "settingsFile",
          (const boost::program_options::value_semantic *)v35,
          "File path to read settings from");
  v37 = operator new(0x98u);
  *(__m128i *)v37 = _mm_load_si128((const __m128i *)v203);
  v37[57] = 0;
  *((_BYTE *)v37 + 116) = 0;
  *((_QWORD *)v37 + 15) = 0;
  *((_OWORD *)v37 + 6) = 0;
  *((_OWORD *)v37 + 5) = 0;
  *((_OWORD *)v37 + 4) = 0;
  *((_OWORD *)v37 + 3) = 0;
  *((_OWORD *)v37 + 2) = 0;
  *((_OWORD *)v37 + 1) = 0;
  *((_BYTE *)v37 + 112) = 0;
  v38 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v37,
          (const std::string *)&v234);
  v39 = boost::program_options::options_description_easy_init::operator()(
          v36,
          "baseUrl",
          (const boost::program_options::value_semantic *)v38,
          "Base URL");
  v40 = operator new(0x98u);
  *(__m128i *)v40 = _mm_load_si128((const __m128i *)s);
  v40[57] = 0;
  *((_BYTE *)v40 + 116) = 0;
  *((_QWORD *)v40 + 15) = 0;
  *((_OWORD *)v40 + 6) = 0;
  *((_OWORD *)v40 + 5) = 0;
  *((_OWORD *)v40 + 4) = 0;
  *((_OWORD *)v40 + 3) = 0;
  *((_OWORD *)v40 + 2) = 0;
  *((_OWORD *)v40 + 1) = 0;
  *((_BYTE *)v40 + 112) = 0;
  v41 = boost::program_options::typed_value<int,char>::default_value(
          (boost::program_options::typed_value<int,char> *)v40,
          &::v);
  v42 = boost::program_options::options_description_easy_init::operator()(
          v39,
          "hangDetectionTimeoutMs",
          (const boost::program_options::value_semantic *)v41,
          "Hang detection timeout, in milliseconds -- DEPRECATED, use DFInt::HangDetectionTimeoutMs instead");
  v43 = boost::program_options::options_description_easy_init::operator()(
          v42,
          "crashHandlerDisabled",
          "Do not initialize crash handler");
  v44 = operator new(0x98u);
  *(__m128i *)v44 = _mm_load_si128((const __m128i *)v203);
  v44[57] = 0;
  *((_BYTE *)v44 + 116) = 0;
  *((_QWORD *)v44 + 15) = 0;
  *((_OWORD *)v44 + 6) = 0;
  *((_OWORD *)v44 + 5) = 0;
  *((_OWORD *)v44 + 4) = 0;
  *((_OWORD *)v44 + 3) = 0;
  *((_OWORD *)v44 + 2) = 0;
  *((_OWORD *)v44 + 1) = 0;
  *((_BYTE *)v44 + 112) = 0;
  memset(v200, 0, 24);
  v45 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v44,
          (const std::string *)v200);
  v46 = boost::program_options::options_description_easy_init::operator()(
          v43,
          "testBatchJob",
          (const boost::program_options::value_semantic *)v45,
          "Run a test batch job");
  v47 = boost::program_options::options_description_easy_init::operator()(
          v46,
          "testSingleRequest",
          "Run console/batch job and exit");
  v48 = operator new(0x98u);
  *(__m128i *)v48 = _mm_load_si128((const __m128i *)v203);
  v48[57] = 0;
  *((_BYTE *)v48 + 116) = 0;
  *((_QWORD *)v48 + 15) = 0;
  *((_OWORD *)v48 + 6) = 0;
  *((_OWORD *)v48 + 5) = 0;
  *((_OWORD *)v48 + 4) = 0;
  *((_OWORD *)v48 + 3) = 0;
  *((_OWORD *)v48 + 2) = 0;
  *((_OWORD *)v48 + 1) = 0;
  *((_BYTE *)v48 + 112) = 0;
  *((_QWORD *)&v207 + 1) = 0;
  v208 = 0;
  LOBYTE(v207) = 16;
  *(_QWORD *)((char *)&v207 + 1) = 0x666E6F632E636372LL;
  v49 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v48,
          (const std::string *)&v207);
  v50 = boost::program_options::options_description_easy_init::operator()(
          v47,
          "config",
          (const boost::program_options::value_semantic *)v49,
          "Main configuration file");
  v51 = boost::program_options::options_description_easy_init::operator()(
          v50,
          "testDoNotLoadFastFlags",
          "Do not load Fast Flags");
  v52 = boost::program_options::options_description_easy_init::operator()(
          v51,
          "verbose",
          "Enable verbose logging (ignored - verbose is always on)");
  v53 = operator new(0x98u);
  *(__m128i *)v53 = _mm_load_si128((const __m128i *)v203);
  v53[57] = 0;
  *((_BYTE *)v53 + 116) = 0;
  *((_QWORD *)v53 + 15) = 0;
  *((_OWORD *)v53 + 6) = 0;
  *((_OWORD *)v53 + 5) = 0;
  *((_OWORD *)v53 + 4) = 0;
  *((_OWORD *)v53 + 3) = 0;
  *((_OWORD *)v53 + 2) = 0;
  *((_OWORD *)v53 + 1) = 0;
  *((_BYTE *)v53 + 112) = 0;
  logFilePath = 0;
  v211 = 0;
  v54 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v53,
          (const std::string *)&logFilePath);
  v55 = boost::program_options::options_description_easy_init::operator()(
          v52,
          "consoleOutput",
          (const boost::program_options::value_semantic *)v54,
          "Specify output for console run");
  v56 = operator new(0x98u);
  *(__m128i *)v56 = _mm_load_si128((const __m128i *)v203);
  v56[57] = 0;
  *((_BYTE *)v56 + 116) = 0;
  *((_QWORD *)v56 + 15) = 0;
  *((_OWORD *)v56 + 6) = 0;
  *((_OWORD *)v56 + 5) = 0;
  *((_OWORD *)v56 + 4) = 0;
  *((_OWORD *)v56 + 3) = 0;
  *((_OWORD *)v56 + 2) = 0;
  *((_OWORD *)v56 + 1) = 0;
  *((_BYTE *)v56 + 112) = 0;
  dumpDirPath = 0;
  v202 = 0;
  v57 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v56,
          (const std::string *)&dumpDirPath);
  v58 = boost::program_options::options_description_easy_init::operator()(
          v55,
          "consoleOutputPrefix",
          (const boost::program_options::value_semantic *)v57,
          "Path prefix for console output");
  v59 = operator new(0x98u);
  *(__m128i *)v59 = _mm_load_si128((const __m128i *)v203);
  v59[57] = 0;
  *((_BYTE *)v59 + 116) = 0;
  *((_QWORD *)v59 + 15) = 0;
  *((_OWORD *)v59 + 6) = 0;
  *((_OWORD *)v59 + 5) = 0;
  *((_OWORD *)v59 + 4) = 0;
  *((_OWORD *)v59 + 3) = 0;
  *((_OWORD *)v59 + 2) = 0;
  *((_OWORD *)v59 + 1) = 0;
  *((_BYTE *)v59 + 112) = 0;
  v204 = 0;
  v205 = 0;
  v60 = boost::program_options::typed_value<std::string,char>::default_value(
          (boost::program_options::typed_value<std::string,char> *)v59,
          (const std::string *)&v204);
  boost::program_options::options_description_easy_init::operator()(
    v58,
    "testForceAllFlagsToTrue",
    (const boost::program_options::value_semantic *)v60,
    "Force all flags true for testing");
  if ( (v204 & 1) != 0 )
  {
    operator delete(v205);
    if ( (dumpDirPath & 1) == 0 )
    {
LABEL_17:
      if ( (logFilePath & 1) == 0 )
        goto LABEL_18;
      goto LABEL_34;
    }
  }
  else if ( (dumpDirPath & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(v202);
  if ( (logFilePath & 1) == 0 )
  {
LABEL_18:
    if ( (v207 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v211);
  if ( (v207 & 1) == 0 )
  {
LABEL_19:
    if ( (v200[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v208);
  if ( (v200[0].m128i_i8[0] & 1) == 0 )
  {
LABEL_20:
    if ( ((__int64)xm._vptr$abstract_variables_map & 1) == 0 )
      goto LABEL_21;
    goto LABEL_37;
  }
LABEL_36:
  operator delete((void *)v200[1].m128i_i64[0]);
  if ( ((__int64)xm._vptr$abstract_variables_map & 1) == 0 )
  {
LABEL_21:
    if ( ((__int64)dest[0].sa_handler & 1) == 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
LABEL_37:
  operator delete(xm.__tree_.__begin_node_);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
LABEL_22:
    operator delete((void *)dest[0].sa_mask.__val[1]);
LABEL_23:
  boost::program_options::variables_map::variables_map(&xm);
  v245 = 0;
  boost::program_options::parse_command_line<char>((std::__vector_base<boost::program_options::basic_option<char>> *)dest);
  boost::program_options::store(dest, &xm, 0);
  std::__vector_base<boost::program_options::basic_option<char>>::~__vector_base((std::__vector_base<boost::program_options::basic_option<char>> *)dest);
  if ( v245 )
  {
    if ( (v245 & 1) == 0 )
    {
      v61 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v245 & 0xFFFFFFFFFFFFFFFELL);
      if ( v61 )
        v61(v246, v246, 2);
    }
    v245 = 0;
  }
  boost::program_options::notify(&xm);
  memset(dest, 0, 24);
  LOBYTE(dest[0].sa_handler) = 8;
  *(_DWORD *)((char *)&dest[0].sa_handler + 1) = 1886152040;
  BYTE5(dest[0].sa_sigaction) = 0;
  v62 = std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value>>>::__count_unique<std::string>(
          &xm.__tree_,
          (const std::string *)dest);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( v62 )
  {
    v63 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&std::cout, "Usage: ", 7u);
    v64 = *argv;
    v65 = strlen(*argv);
    v66 = std::__put_character_sequence<char,std::char_traits<char>>(v63, v64, v65);
    std::__put_character_sequence<char,std::char_traits<char>>(v66, " [options] \n", 0xCu);
    boost::program_options::operator<<(&std::cout, (const boost::program_options::options_description *)v249);
LABEL_43:
    v69 = 0;
    goto LABEL_44;
  }
  dest[0].sa_mask.__val[0] = 0;
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 14;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6E6F6973726576LL;
  v67 = std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value>>>::__count_unique<std::string>(
          &xm.__tree_,
          (const std::string *)dest);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( v67 )
  {
    v68 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&std::cout, "0.418.1.380321", 0xEu);
    std::__put_character_sequence<char,std::char_traits<char>>(v68, "\n", 1u);
    goto LABEL_43;
  }
  std::string::assign(&v218, "0.418.1.380321");
  std::string::assign(v216, "0, 418, 1, 380321");
  v229 = 0;
  dest[0].sa_mask.__val[1] = 0x64656C6200LL;
  LOBYTE(dest[0].sa_handler) = 40;
  *(__m128i *)((char *)&dest[0].sa_handler + 1) = _mm_loadu_si128((const __m128i *)"crashHandlerDisabled");
  v230 = std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value>>>::__count_unique<std::string>(
           &xm.__tree_,
           (const std::string *)dest) != 0;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( gethostname((char *)dest, 0x40u) == -1 )
  {
    fprintf(stderr, "ASSERT FAILED: %s\n", "-1 != gethostname(buffer, sizeof(buffer))");
    RBXCRASH("-1 != gethostname(buffer, sizeof(buffer))", (const char *)&uri_string);
  }
  memset(v200, 0, 24);
  v71 = strlen((const char *)dest);
  if ( v71 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v200);
    goto LABEL_429;
  }
  v72 = (const boost::program_options::abstract_variables_map *)v71;
  if ( v71 >= 0x17 )
  {
    v74 = (v71 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v73 = (__int8 *)operator new(v74);
    v200[1].m128i_i64[0] = (__int64)v73;
    v200[0].m128i_i64[0] = v74 | 1;
    v200[0].m128i_i64[1] = (__int64)v72;
    goto LABEL_66;
  }
  v200[0].m128i_i8[0] = 2 * v71;
  v73 = &v200[0].m128i_i8[1];
  if ( v71 )
LABEL_66:
    memcpy(v73, dest, (size_t)v72);
  *((_BYTE *)&v72->_vptr$abstract_variables_map + (_QWORD)v73) = 0;
  if ( (si128.m128i_i8[0] & 1) != 0 )
  {
    *(_BYTE *)v221 = 0;
    si128.m128i_i64[1] = 0;
  }
  else
  {
    si128.m128i_i16[0] = 0;
  }
  std::string::reserve(&si128, 0);
  *(_QWORD *)&v221 = v200[1].m128i_i64[0];
  si128 = _mm_load_si128(v200);
  *(__m128i *)((char *)v200 + 8) = 0;
  v200[0].m128i_i8[0] = 12;
  strcpy(&v200[0].m128i_i8[1], "config");
  v75 = boost::program_options::abstract_variables_map::operator[](v72, (const std::string *)v200);
  if ( v75->v.content )
    v76 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
  else
    v76 = &`typeinfo for'void;
  v77 = (const char *)*((_QWORD *)v76 + 1);
  if ( v77 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
    && strcmp(v77, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
  {
LABEL_429:
    dest[0].sa_handler = 0;
    std::bad_cast::bad_cast((std::bad_cast *)dest);
    dest[0].sa_handler = (__sighandler_t)off_287C328;
    boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)dest);
  }
  content = v75->v.content;
  if ( ((__int64)v75->v.content[1]._vptr$placeholder & 1) != 0 )
    v79 = (const char *)content[3]._vptr$placeholder;
  else
    v79 = (char *)&content[1]._vptr$placeholder + 1;
  v80 = fopen(v79, "r");
  if ( v80 )
  {
    v81 = v80;
    v75 = (const boost::program_options::variable_value *)dest;
    while ( fgets_unlocked((char *)dest, 1024, v81) )
    {
      v82 = strchr((const char *)dest, 61);
      if ( v82 && v82 != (char *)dest )
      {
        v83 = v82 + 1;
        *v82 = 0;
        v84 = strchr(v82 + 1, 10);
        if ( v84 )
          *v84 = 0;
        if ( !strcasecmp((const char *)dest, "settingsKey") )
        {
          std::string::assign((char *)&v232 + 8, v83);
        }
        else if ( !strcasecmp((const char *)dest, "httpAccessKey") )
        {
          std::string::assign(&v231, v83);
        }
        else if ( !strcasecmp((const char *)dest, "contentPath") )
        {
          std::string::assign(&v224, v83);
        }
        else if ( !strcasecmp((const char *)dest, "baseUrl") )
        {
          std::string::assign(&v234, v83);
        }
        else if ( !strcasecmp((const char *)dest, "location") )
        {
          std::string::assign((char *)&v221 + 8, v83);
        }
        else if ( !strcasecmp((const char *)dest, "portSOAP") )
        {
          v = strtol(v83, 0, 10);
        }
        else if ( !strcasecmp((const char *)dest, "proxiedIpAddress") )
        {
          std::string::assign(v240, v83);
        }
        else if ( !strcasecmp((const char *)dest, "applicationName") )
        {
          std::string::assign((char *)&v240[1] + 8, v83);
        }
        else if ( !strcasecmp((const char *)dest, "cachePath") )
        {
          std::string::assign(&xmmword_2A01230, v83);
        }
        else if ( !strcasecmp((const char *)dest, "logsPath") )
        {
          std::string::assign((char *)&xmmword_2A01240 + 8, v83);
        }
        else if ( !strcasecmp((const char *)dest, "appDataPath") )
        {
          std::string::assign(&xmmword_2A01260, v83);
        }
        else if ( !strcasecmp((const char *)dest, "exePath") )
        {
          std::string::assign((char *)&xmmword_2A01270 + 8, v83);
        }
        else if ( !strcasecmp((const char *)dest, "picturesPath") )
        {
          std::string::assign(&xmmword_2A01290, v83);
        }
        else if ( !strcasecmp((const char *)dest, "videosPath") )
        {
          std::string::assign((char *)&xmmword_2A012A0 + 8, v83);
        }
      }
    }
    fclose(v81);
  }
  if ( (v200[0].m128i_i8[0] & 1) != 0 )
    operator delete((void *)v200[1].m128i_i64[0]);
  memset(dest, 0, 24);
  LOBYTE(dest[0].sa_handler) = 8;
  *(_DWORD *)((char *)&dest[0].sa_handler + 1) = 1953656688;
  BYTE5(dest[0].sa_sigaction) = 0;
  LOBYTE(v75) = boost::program_options::abstract_variables_map::operator[](
                  (const boost::program_options::abstract_variables_map *)v75,
                  (const std::string *)dest)->m_defaulted;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !(_BYTE)v75 )
  {
    memset(dest, 0, 24);
    LOBYTE(dest[0].sa_handler) = 8;
    *(_DWORD *)((char *)&dest[0].sa_handler + 1) = 1953656688;
    BYTE5(dest[0].sa_sigaction) = 0;
    v75 = boost::program_options::abstract_variables_map::operator[](
            (const boost::program_options::abstract_variables_map *)v75,
            (const std::string *)dest);
    if ( v75->v.content )
      v85 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
    else
      v85 = &`typeinfo for'void;
    v86 = (const char *)*((_QWORD *)v85 + 1);
    v87 = (const char *)`typeinfo for'int[1];
    if ( v86 != v87 && strcmp(v86, v87) )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    v = (int)v75->v.content[1]._vptr$placeholder;
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  HIDWORD(dest[0].sa_mask.__val[0]) = 0;
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 22;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x50746E65746E6F63LL;
  *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = (_DWORD)&unk_687461;
  LOBYTE(v75) = boost::program_options::abstract_variables_map::operator[](
                  (const boost::program_options::abstract_variables_map *)v75,
                  (const std::string *)dest)->m_defaulted;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !(_BYTE)v75 )
  {
    HIDWORD(dest[0].sa_mask.__val[0]) = 0;
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 22;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x50746E65746E6F63LL;
    *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = (_DWORD)&unk_687461;
    v75 = boost::program_options::abstract_variables_map::operator[](
            (const boost::program_options::abstract_variables_map *)v75,
            (const std::string *)dest);
    if ( v75->v.content )
      v92 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
    else
      v92 = &`typeinfo for'void;
    v93 = (const char *)*((_QWORD *)v92 + 1);
    if ( v93 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v93, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)&v224, LODWORD(v75->v.content) + 8, v88, v89, v90, v91);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 26;
  *(void (**)(int, siginfo_t *, void *))((char *)&dest[0].sa_sigaction + 6) = (void (*)(int, siginfo_t *, void *))0x79654B7373656363LL;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6563634170747468LL;
  HIWORD(dest[0].sa_mask.__val[0]) = 0;
  LOBYTE(v75) = boost::program_options::abstract_variables_map::operator[](
                  (const boost::program_options::abstract_variables_map *)v75,
                  (const std::string *)dest)->m_defaulted;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !(_BYTE)v75 )
  {
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 26;
    *(void (**)(int, siginfo_t *, void *))((char *)&dest[0].sa_sigaction + 6) = (void (*)(int, siginfo_t *, void *))0x79654B7373656363LL;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6563634170747468LL;
    HIWORD(dest[0].sa_mask.__val[0]) = 0;
    v75 = boost::program_options::abstract_variables_map::operator[](
            (const boost::program_options::abstract_variables_map *)v75,
            (const std::string *)dest);
    if ( v75->v.content )
      v98 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
    else
      v98 = &`typeinfo for'void;
    v99 = (const char *)*((_QWORD *)v98 + 1);
    if ( v99 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v99, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)&v231, LODWORD(v75->v.content) + 8, v94, v95, v96, v97);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  HIDWORD(dest[0].sa_mask.__val[0]) = 0;
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 22;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x73676E6974746573LL;
  *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = (_DWORD)&unk_79654B;
  LOBYTE(v75) = boost::program_options::abstract_variables_map::operator[](
                  (const boost::program_options::abstract_variables_map *)v75,
                  (const std::string *)dest)->m_defaulted;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !(_BYTE)v75 )
  {
    HIDWORD(dest[0].sa_mask.__val[0]) = 0;
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 22;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x73676E6974746573LL;
    *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = (_DWORD)&unk_79654B;
    v75 = boost::program_options::abstract_variables_map::operator[](
            (const boost::program_options::abstract_variables_map *)v75,
            (const std::string *)dest);
    if ( v75->v.content )
      v104 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
    else
      v104 = &`typeinfo for'void;
    v105 = (const char *)*((_QWORD *)v104 + 1);
    if ( v105 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v105, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)((char *)&v232 + 8), LODWORD(v75->v.content) + 8, v100, v101, v102, v103);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 32;
  *(__m128i *)((char *)&dest[0].sa_handler + 1) = _mm_loadu_si128((const __m128i *)"proxiedIpAddress");
  LOBYTE(v75) = boost::program_options::abstract_variables_map::operator[](
                  (const boost::program_options::abstract_variables_map *)v75,
                  (const std::string *)dest)->m_defaulted;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !(_BYTE)v75 )
  {
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 32;
    *(__m128i *)((char *)&dest[0].sa_handler + 1) = _mm_loadu_si128((const __m128i *)"proxiedIpAddress");
    v75 = boost::program_options::abstract_variables_map::operator[](
            (const boost::program_options::abstract_variables_map *)v75,
            (const std::string *)dest);
    if ( v75->v.content )
      v110 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
    else
      v110 = &`typeinfo for'void;
    v111 = (const char *)*((_QWORD *)v110 + 1);
    if ( v111 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v111, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)v240, LODWORD(v75->v.content) + 8, v106, v107, v108, v109);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 30;
  dest[0].sa_mask.__val[0] = 0x656D614E6E6F6974LL;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x746163696C707061LL;
  LOBYTE(v75) = boost::program_options::abstract_variables_map::operator[](
                  (const boost::program_options::abstract_variables_map *)v75,
                  (const std::string *)dest)->m_defaulted;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !(_BYTE)v75 )
  {
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 30;
    dest[0].sa_mask.__val[0] = 0x656D614E6E6F6974LL;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x746163696C707061LL;
    v75 = boost::program_options::abstract_variables_map::operator[](
            (const boost::program_options::abstract_variables_map *)v75,
            (const std::string *)dest);
    if ( v75->v.content )
      v116 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
    else
      v116 = &`typeinfo for'void;
    v117 = (const char *)*((_QWORD *)v116 + 1);
    if ( v117 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v117, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)((char *)&v240[1] + 8), LODWORD(v75->v.content) + 8, v112, v113, v114, v115);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  HIWORD(dest[0].sa_mask.__val[0]) = 0;
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 24;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x73676E6974746573LL;
  *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = 1701603654;
  BYTE5(dest[0].sa_mask.__val[0]) = 0;
  LOBYTE(v75) = boost::program_options::abstract_variables_map::operator[](
                  (const boost::program_options::abstract_variables_map *)v75,
                  (const std::string *)dest)->m_defaulted;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !(_BYTE)v75 )
  {
    v241 = 1;
    HIWORD(dest[0].sa_mask.__val[0]) = 0;
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 24;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x73676E6974746573LL;
    *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = 1701603654;
    BYTE5(dest[0].sa_mask.__val[0]) = 0;
    v75 = boost::program_options::abstract_variables_map::operator[](
            (const boost::program_options::abstract_variables_map *)v75,
            (const std::string *)dest);
    if ( v75->v.content )
      v122 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
    else
      v122 = &`typeinfo for'void;
    v123 = (const char *)*((_QWORD *)v122 + 1);
    if ( v123 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v123, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)&v242, LODWORD(v75->v.content) + 8, v118, v119, v120, v121);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  dest[0].sa_mask.__val[0] = 0;
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 14;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6C725565736162LL;
  LOBYTE(v75) = boost::program_options::abstract_variables_map::operator[](
                  (const boost::program_options::abstract_variables_map *)v75,
                  (const std::string *)dest)->m_defaulted;
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !(_BYTE)v75 )
  {
    dest[0].sa_mask.__val[0] = 0;
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 14;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6C725565736162LL;
    v75 = boost::program_options::abstract_variables_map::operator[](
            (const boost::program_options::abstract_variables_map *)v75,
            (const std::string *)dest);
    if ( v75->v.content )
      v128 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v75->v.content->_vptr$placeholder + 2))(v75->v.content);
    else
      v128 = &`typeinfo for'void;
    v129 = (const char *)*((_QWORD *)v128 + 1);
    if ( v129 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v129, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)&v234, LODWORD(v75->v.content) + 8, v124, v125, v126, v127);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  dest[0].sa_mask.__val[0] = 0;
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 14;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x656C6F736E6F63LL;
  if ( std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value>>>::__count_unique<std::string>(
         &xm.__tree_,
         (const std::string *)dest) )
  {
    v200[0].m128i_i64[1] = 0;
    v200[1].m128i_i64[0] = 0;
    v200[0].m128i_i8[0] = 14;
    strcpy(&v200[0].m128i_i8[1], "console");
    v130 = (const boost::program_options::abstract_variables_map *)boost::program_options::abstract_variables_map::operator[](
                                                                     (const boost::program_options::abstract_variables_map *)v75,
                                                                     (const std::string *)v200);
    if ( v130->_vptr$abstract_variables_map )
      v131 = (void *)(*((__int64 (__fastcall **)(int (**)(void)))*v130->_vptr$abstract_variables_map + 2))(v130->_vptr$abstract_variables_map);
    else
      v131 = &`typeinfo for'void;
    v132 = (const char *)*((_QWORD *)v131 + 1);
    if ( v132 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v132, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      *(_QWORD *)&v207 = 0;
      std::bad_cast::bad_cast((std::bad_cast *)&v207);
      *(_QWORD *)&v207 = off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)&v207);
    }
    v133 = v130->_vptr$abstract_variables_map;
    v134 = *((unsigned __int8 *)v130->_vptr$abstract_variables_map + 8);
    if ( (v134 & 1) != 0 )
      v135 = v133[2];
    else
      v135 = (int (*)(void))(v134 >> 1);
    LOBYTE(v130) = 1;
    if ( !v135 )
      LOBYTE(v130) = (unsigned int)std::string::compare(v133 + 1, 0, -1, &uri_string, 0) != 0;
    if ( (v200[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v200[1].m128i_i64[0]);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      goto LABEL_212;
  }
  else
  {
    v130 = 0;
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
LABEL_212:
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  if ( (_BYTE)v130 )
  {
    dest[0].sa_mask.__val[0] = 0;
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 14;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x656C6F736E6F63LL;
    v138 = boost::program_options::abstract_variables_map::operator[](v130, (const std::string *)dest);
    if ( v138->v.content )
      v141 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *, double))v138->v.content->_vptr$placeholder
                      + 2))(
                       v138->v.content,
                       0.0);
    else
      v141 = &`typeinfo for'void;
    v148 = (const char *)*((_QWORD *)v141 + 1);
    if ( v148 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v148, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)&v212, LODWORD(v138->v.content) + 8, v136, v137, v139, v140);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  else
  {
    HIWORD(dest[0].sa_mask.__val[0]) = 0;
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 24;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6374614274736574LL;
    *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = 1651460712;
    BYTE5(dest[0].sa_mask.__val[0]) = 0;
    LOBYTE(v130) = boost::program_options::abstract_variables_map::operator[](v130, (const std::string *)dest)->m_defaulted;
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    if ( !(_BYTE)v130 )
    {
      HIWORD(dest[0].sa_mask.__val[0]) = 0;
      dest[0].sa_mask.__val[1] = 0;
      LOBYTE(dest[0].sa_handler) = 24;
      *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6374614274736574LL;
      *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = 1651460712;
      BYTE5(dest[0].sa_mask.__val[0]) = 0;
      v144 = boost::program_options::abstract_variables_map::operator[](v130, (const std::string *)dest);
      if ( v144->v.content )
        v147 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v144->v.content->_vptr$placeholder + 2))(v144->v.content);
      else
        v147 = &`typeinfo for'void;
      v149 = (const char *)*((_QWORD *)v147 + 1);
      if ( v149 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
        && strcmp(v149, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
      {
        v200[0].m128i_i64[0] = 0;
        std::bad_cast::bad_cast((std::bad_cast *)v200);
        v200[0].m128i_i64[0] = (__int64)off_287C328;
        boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
      }
      std::string::operator=((soap *)&v212, LODWORD(v144->v.content) + 8, v142, v143, v145, v146);
      if ( ((__int64)dest[0].sa_handler & 1) != 0 )
        operator delete((void *)dest[0].sa_mask.__val[1]);
      v215 = 1;
      v239 = 1;
    }
  }
  dest[0].sa_mask.__val[1] = 25856;
  LOBYTE(dest[0].sa_handler) = 34;
  *(__m128i *)((char *)&dest[0].sa_handler + 1) = _mm_loadu_si128((const __m128i *)"consoleOutputMode");
  v150 = (const boost::program_options::abstract_variables_map *)std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value>>>::__count_unique<std::string>(
                                                                   &xm.__tree_,
                                                                   (const std::string *)dest);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( v150 )
  {
    dest[0].sa_mask.__val[1] = 25856;
    LOBYTE(dest[0].sa_handler) = 34;
    *(__m128i *)((char *)&dest[0].sa_handler + 1) = _mm_loadu_si128((const __m128i *)"consoleOutputMode");
    v153 = boost::program_options::abstract_variables_map::operator[](v150, (const std::string *)dest);
    if ( v153->v.content )
      v156 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v153->v.content->_vptr$placeholder + 2))(v153->v.content);
    else
      v156 = &`typeinfo for'void;
    v157 = (const char *)*((_QWORD *)v156 + 1);
    if ( v157 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v157, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)&v213[1], LODWORD(v153->v.content) + 8, v151, v152, v154, v155);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  dest[0].sa_mask.__val[1] = 29696;
  LOBYTE(dest[0].sa_handler) = 34;
  *(__m128i *)((char *)&dest[0].sa_handler + 1) = _mm_loadu_si128((const __m128i *)"testSingleRequest");
  v158 = std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value>>>::__count_unique<std::string>(
           &xm.__tree_,
           (const std::string *)dest);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  dest[0].sa_mask.__val[1] = 0;
  LOBYTE(dest[0].sa_handler) = 26;
  *(void (**)(int, siginfo_t *, void *))((char *)&dest[0].sa_sigaction + 6) = (void (*)(int, siginfo_t *, void *))0x74757074754F656CLL;
  *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x4F656C6F736E6F63LL;
  HIWORD(dest[0].sa_mask.__val[0]) = 0;
  v159 = (const boost::program_options::abstract_variables_map *)std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value>>>::__count_unique<std::string>(
                                                                   &xm.__tree_,
                                                                   (const std::string *)dest);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( v159 )
  {
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 26;
    *(void (**)(int, siginfo_t *, void *))((char *)&dest[0].sa_sigaction + 6) = (void (*)(int, siginfo_t *, void *))0x74757074754F656CLL;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x4F656C6F736E6F63LL;
    HIWORD(dest[0].sa_mask.__val[0]) = 0;
    v162 = boost::program_options::abstract_variables_map::operator[](v159, (const std::string *)dest);
    if ( v162->v.content )
      v165 = (void *)(*((__int64 (__fastcall **)(boost::any::placeholder *))v162->v.content->_vptr$placeholder + 2))(v162->v.content);
    else
      v165 = &`typeinfo for'void;
    v166 = (const char *)*((_QWORD *)v165 + 1);
    if ( v166 != "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE"
      && strcmp(v166, "NSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE") )
    {
      v200[0].m128i_i64[0] = 0;
      std::bad_cast::bad_cast((std::bad_cast *)v200);
      v200[0].m128i_i64[0] = (__int64)off_287C328;
      boost::throw_exception<boost::bad_any_cast>((const boost::bad_any_cast *)v200);
    }
    std::string::operator=((soap *)&v213[1], LODWORD(v162->v.content) + 8, v160, v161, v163, v164);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
  }
  AsString = RBX::LocalFlags::getAsString("BaseUrl");
  if ( AsString )
    std::string::assign(&v234, AsString);
  if ( (BYTE8(v232) & 1) != 0 )
  {
    if ( sarg[0] )
      goto LABEL_261;
  }
  else if ( (unsigned __int64)BYTE8(v232) >> 1 )
  {
    goto LABEL_261;
  }
  if ( !v241 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Settings key must be defined");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
LABEL_261:
  if ( (BYTE8(v221) & 1) != 0 )
  {
    if ( (_QWORD)v222 )
      goto LABEL_266;
  }
  else if ( (unsigned __int64)BYTE8(v221) >> 1 )
  {
    goto LABEL_266;
  }
  std::string::assign((char *)&v221 + 8, "Unknown");
LABEL_266:
  RBX::LogManager::setupFastLog();
  RBX::LogManager::setExternalPlatformFastLogFunc(`anonymous namespace'::fastLogFunc);
  SetBaseURL((const std::string *)&v234);
  memset(v200, 0, 24);
  RBX::Guid::getRBXLogGUID((std::string *)v200);
  if ( (v200[0].m128i_i8[0] & 1) != 0 )
    v168 = (const char *)v200[1].m128i_i64[0];
  else
    v168 = &v200[0].m128i_i8[1];
  RBX::format((RBX *)&v207, "log_%s_1.txt", v168);
  RBX::FileSystem::getLogsDirectory((RBX::FileSystem *)dest);
  std::string::basic_string(&logFilePath, dest);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  std::string::basic_string(dest, &v207);
  boost::filesystem::path::operator/=((boost::filesystem::path *)&logFilePath, (const boost::filesystem::path *)dest);
  if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    operator delete((void *)dest[0].sa_mask.__val[1]);
  if ( !v230 )
  {
    RBX::FileSystem::getLogsDirectory((RBX::FileSystem *)&v204);
    v206[1] = 0;
    v206[2] = 0;
    LOBYTE(v206[0]) = 14;
    *(_QWORD *)((char *)v206 + 1) = 0x73656873617263LL;
    std::string::basic_string(dest, &v204);
    v169 = boost::filesystem::path::operator/=((boost::filesystem::path *)dest, (const boost::filesystem::path *)v206);
    std::string::basic_string(&dumpDirPath, v169);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
    {
      operator delete((void *)dest[0].sa_mask.__val[1]);
      if ( (v206[0] & 1) == 0 )
      {
LABEL_276:
        if ( (v204 & 1) == 0 )
          goto LABEL_278;
        goto LABEL_277;
      }
    }
    else if ( (v206[0] & 1) == 0 )
    {
      goto LABEL_276;
    }
    operator delete((void *)v206[2]);
    if ( (v204 & 1) == 0 )
    {
LABEL_278:
      dest[0].sa_mask.__val[1] = 0;
      LOBYTE(dest[0].sa_handler) = 28;
      *(void (**)(int, siginfo_t *, void *))((char *)&dest[0].sa_sigaction + 7) = (void (*)(int, siginfo_t *, void *))0x72656C646E614868LL;
      *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x4868736172432F2ELL;
      HIBYTE(dest[0].sa_mask.__val[0]) = 0;
      v204 = 0;
      v205 = 0;
      v205 = operator new(0x30u);
      v204 = *(_OWORD *)&xmmword_3E5060;
      strcpy((char *)v205, "https://upload.crashes.rbxinfra.com/post");
      LOBYTE(v206[0]) = 44;
      strcpy((char *)&v206[1] + 7, "ce-Crash");
      *(__m128i *)((char *)v206 + 1) = _mm_loadu_si128((const __m128i *)&xmmword_46207B);
      v170 = RBX::CrashpadManager::initialize(
               &stru_29F1808,
               (const std::string *)&v218,
               (const std::string *)&v234,
               (const std::string *)&v204,
               (const std::string *)&xmmword_2A1C290,
               (const std::string *)v206,
               (const boost::filesystem::path *)&dumpDirPath,
               (const boost::filesystem::path *)&logFilePath,
               (const boost::filesystem::path *)dest,
               0,
               0,
               0);
      if ( (v206[0] & 1) != 0 )
      {
        operator delete((void *)v206[2]);
        if ( (v204 & 1) == 0 )
        {
LABEL_280:
          if ( v170 )
          {
LABEL_281:
            if ( ((__int64)dest[0].sa_handler & 1) != 0 )
              operator delete((void *)dest[0].sa_mask.__val[1]);
            if ( (dumpDirPath & 1) != 0 )
              operator delete(v202);
            goto LABEL_285;
          }
LABEL_426:
          v198 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v198, "Failed to start crash handler");
          __cxa_throw(
            v198,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
      }
      else if ( (v204 & 1) == 0 )
      {
        goto LABEL_280;
      }
      operator delete(v205);
      if ( v170 )
        goto LABEL_281;
      goto LABEL_426;
    }
LABEL_277:
    operator delete(v205);
    goto LABEL_278;
  }
LABEL_285:
  stru_29F1808.hangMonitorTimeout.__rep_ = 1000000LL * ::v;
  stru_29F1808.hangMonitorEnabled = 1;
  RBX::CrashpadManager::notifyAlive(&stru_29F1808);
  v171 = RBX::ThreadMonitor::registerThread();
  RBX::ThreadMonitor::enableHangMonitoring(v171);
  v172 = byte_284A1B0;
  if ( byte_284A1B0 )
  {
    RBX::FileSystem::getUserDirectory((RBX::FileSystem *)dest, 0, RBX::FileSystemDir::DirExe, 0);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      v173 = (const char *)dest[0].sa_mask.__val[1];
    else
      v173 = (char *)&dest[0].sa_handler + 1;
    FLog::FastLogS(v172, "Running from: %s", v173);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    if ( byte_284A1B0 )
    {
      if ( (BYTE8(v232) & 1) != 0 )
        v174 = sarg[1];
      else
        v174 = (char *)&v232 + 9;
      FLog::FastLogS(byte_284A1B0, "Read settings key: %s", v174);
    }
  }
  v175 = (RBX::ThreadPool *)operator new(0x48u);
  RBX::ThreadPool::ThreadPool(v175, "SOAP", 1, RBX::BaseThreadPool::ShutdownPolicy::WaitForRunningTasks, 0);
  qword_29F1960 = v175;
  RCC::start((RCC::Configuration *)v216);
  qword_29F1978 = std::chrono::steady_clock::now(v216);
  *(_OWORD *)&dest[0].sa_flags = 0;
  *(_OWORD *)&dest[0].sa_mask.__val[14] = 0;
  *(_OWORD *)&dest[0].sa_mask.__val[12] = 0;
  *(_OWORD *)&dest[0].sa_mask.__val[10] = 0;
  *(_OWORD *)&dest[0].sa_mask.__val[8] = 0;
  *(_OWORD *)&dest[0].sa_mask.__val[6] = 0;
  *(_OWORD *)&dest[0].sa_mask.__val[4] = 0;
  *(_OWORD *)&dest[0].sa_mask.__val[2] = 0;
  *(_OWORD *)dest[0].sa_mask.__val = 0;
  dest[0].sa_handler = `anonymous namespace'::signalHandler;
  sigaction(15, dest, 0);
  sigaction(2, dest, 0);
  sigaction(10, dest, 0);
  sigaction(3, dest, 0);
  sigaction(13, dest, 0);
  if ( (v212 & 1) != 0 )
  {
    if ( !*((_QWORD *)&v212 + 1) )
      goto LABEL_301;
    goto LABEL_300;
  }
  if ( (unsigned __int64)(unsigned __int8)v212 >> 1 )
LABEL_300:
    RCC::runConsole((const RCC::TestConfiguration *)&v212);
LABEL_301:
  if ( v158 )
    goto LABEL_411;
  stru_29F1808.hangMonitorEnabled = 0;
  if ( byte_284A1B0 )
    FLog::FastLog(byte_284A1B0, "Entering main loop", 0);
  s[0] = RBX::RbxDbgInfo::s_instance.ServerIP;
  v203[0] = v171;
  while ( !dword_29F1970 )
  {
    RBX::ThreadMonitor::enableHangMonitoring(v171);
    RCC::acceptAndProcess();
    *(_OWORD *)dest[0].sa_mask.__val = 0;
    LOBYTE(dest[0].sa_handler) = 12;
    *(_WORD *)((char *)&dest[0].sa_sigaction + 5) = 29793;
    *(_DWORD *)((char *)&dest[0].sa_handler + 1) = 1836216134;
    HIBYTE(dest[0].sa_sigaction) = 0;
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&xmmword_29F1940);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    if ( (xmmword_29F1940 & 1) != 0 )
    {
      if ( *(&xmmword_29F1940 + 1) != 3 )
        goto LABEL_323;
    }
    else if ( (unsigned __int64)xmmword_29F1940 >> 1 != 3 )
    {
      goto LABEL_323;
    }
    if ( !(unsigned int)std::string::compare(&xmmword_29F1940, 0, -1, "btt", 3) )
    {
      memset(dest, 0, 24);
      RBX::CrashpadManager::setAnnotation(
        &stru_29F1808,
        (const std::string *)&xmmword_29F18A0,
        (const std::string *)dest);
      if ( ((__int64)dest[0].sa_handler & 1) != 0 )
        operator delete((void *)dest[0].sa_mask.__val[1]);
      memset(dest, 0, 24);
      RBX::CrashpadManager::setAnnotation(
        &stru_29F1808,
        (const std::string *)&xmmword_29F18C0,
        (const std::string *)dest);
      if ( ((__int64)dest[0].sa_handler & 1) != 0 )
        operator delete((void *)dest[0].sa_mask.__val[1]);
      memset(dest, 0, 24);
      RBX::CrashpadManager::setAnnotation(
        &stru_29F1808,
        (const std::string *)&xmmword_29F18E0,
        (const std::string *)dest);
      if ( ((__int64)dest[0].sa_handler & 1) != 0 )
        operator delete((void *)dest[0].sa_mask.__val[1]);
      memset(dest, 0, 24);
      RBX::CrashpadManager::setAnnotation(
        &stru_29F1808,
        (const std::string *)&xmmword_29F1900,
        (const std::string *)dest);
      if ( ((__int64)dest[0].sa_handler & 1) != 0 )
        operator delete((void *)dest[0].sa_mask.__val[1]);
      memset(dest, 0, 24);
      RBX::CrashpadManager::setAnnotation(
        &stru_29F1808,
        (const std::string *)&xmmword_29F1920,
        (const std::string *)dest);
      if ( ((__int64)dest[0].sa_handler & 1) != 0 )
        operator delete((void *)dest[0].sa_mask.__val[1]);
    }
LABEL_323:
    memset(dest, 0, 24);
    LOBYTE(dest[0].sa_handler) = 14;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x64496563616C50LL;
    RBX::format((RBX *)&dumpDirPath, "%lld", RBX::RbxDbgInfo::s_instance.PlaceIDs[0]);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    memset(dest, 0, 24);
    LOBYTE(dest[0].sa_handler) = 20;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x7954726576726553LL;
    *(_WORD *)((char *)dest[0].sa_mask.__val + 1) = 25968;
    BYTE3(dest[0].sa_mask.__val[0]) = 0;
    ServerTypeName = RBX::RccDebugInfo::GetServerTypeName(unk_2CE45A0);
    dumpDirPath = 0;
    v202 = 0;
    v177 = strlen(ServerTypeName);
    if ( v177 >= 0xFFFFFFFFFFFFFFF0LL )
    {
LABEL_406:
      std::__basic_string_common<true>::__throw_length_error(&dumpDirPath);
      goto LABEL_427;
    }
    v178 = v177;
    if ( v177 >= 0x17 )
    {
      v180 = (v177 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v179 = (char *)operator new(v180);
      v202 = v179;
      *(_QWORD *)&dumpDirPath = v180 | 1;
      *((_QWORD *)&dumpDirPath + 1) = v178;
LABEL_332:
      memcpy(v179, ServerTypeName, v178);
      goto LABEL_333;
    }
    LOBYTE(dumpDirPath) = 2 * v177;
    v179 = (char *)&dumpDirPath + 1;
    if ( v177 )
      goto LABEL_332;
LABEL_333:
    v179[v178] = 0;
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    dest[0].sa_mask.__val[0] = 0;
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 16;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x656D695479616C50LL;
    v181 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::format((RBX *)&dumpDirPath, "%lld", (unsigned int)(int)v181);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    memset(dest, 0, 24);
    LOBYTE(dest[0].sa_handler) = 20;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6F6D654D64657355LL;
    *(_WORD *)((char *)dest[0].sa_mask.__val + 1) = 31090;
    BYTE3(dest[0].sa_mask.__val[0]) = 0;
    v182 = RBX::MemoryStats::usedMemoryBytes();
    RBX::format((RBX *)&dumpDirPath, "%lld", v182);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    memset(dest, 0, 24);
    strcpy((char *)dest, "\nToken");
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&xmmword_2A1C290);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    memset(dest, 0, 24);
    LOBYTE(dest[0].sa_handler) = 24;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x746E656361746144LL;
    *(_DWORD *)((char *)dest[0].sa_mask.__val + 1) = 1682535013;
    BYTE5(dest[0].sa_mask.__val[0]) = 0;
    RBX::format((RBX *)&dumpDirPath, "%d", RBX::RbxDbgInfo::s_instance.DatacenterID);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    dest[0].sa_mask.__val[0] = 0;
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 16;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x7049726576726553LL;
    dumpDirPath = 0;
    v202 = 0;
    v183 = strlen(s[0]);
    if ( v183 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_406;
    v184 = v183;
    if ( v183 >= 0x17 )
    {
      v186 = (v183 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v185 = (char *)operator new(v186);
      v202 = v185;
      *(_QWORD *)&dumpDirPath = v186 | 1;
      *((_QWORD *)&dumpDirPath + 1) = v184;
LABEL_356:
      memcpy(v185, RBX::RbxDbgInfo::s_instance.ServerIP, v184);
      goto LABEL_357;
    }
    LOBYTE(dumpDirPath) = 2 * v183;
    v185 = (char *)&dumpDirPath + 1;
    if ( v183 )
      goto LABEL_356;
LABEL_357:
    v185[v184] = 0;
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 32;
    *(__m128i *)((char *)&dest[0].sa_handler + 1) = _mm_loadu_si128(&xmmword_46206A);
    RBX::format((RBX *)&dumpDirPath, "%d", dword_2A1C1F8);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    memset(dest, 0, 24);
    v187 = (__m128i *)operator new(0x20u);
    dest[0].sa_mask.__val[1] = (unsigned __int64)v187;
    *(_OWORD *)&dest[0].sa_handler = xmmword_3E9C50;
    strcpy(&v187->m128i_i8[13], "entKiloByteLimit");
    *v187 = _mm_loadu_si128((const __m128i *)&xmmword_44E6D0);
    RBX::format((RBX *)&dumpDirPath, "%d", dword_285BE78);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    dest[0].sa_mask.__val[1] = 1701736192;
    LOBYTE(dest[0].sa_handler) = 38;
    *(__m128i *)((char *)&dest[0].sa_handler + 1) = _mm_loadu_si128(&xmmword_476356);
    v188 = off_2870E30[0];
    dumpDirPath = 0;
    v202 = 0;
    v189 = strlen(off_2870E30[0]);
    if ( v189 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_406;
    v190 = v189;
    if ( v189 >= 0x17 )
    {
      v192 = (v189 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v191 = (char *)operator new(v192);
      v202 = v191;
      *(_QWORD *)&dumpDirPath = v192 | 1;
      *((_QWORD *)&dumpDirPath + 1) = v190;
LABEL_374:
      memcpy(v191, v188, v190);
      goto LABEL_375;
    }
    LOBYTE(dumpDirPath) = 2 * v189;
    v191 = (char *)&dumpDirPath + 1;
    if ( v189 )
      goto LABEL_374;
LABEL_375:
    v191[v190] = 0;
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    v171 = v203[0];
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 28;
    *(void (**)(int, siginfo_t *, void *))((char *)&dest[0].sa_sigaction + 7) = (void (*)(int, siginfo_t *, void *))0x65646F4D72657672LL;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x767265537473614CLL;
    HIBYTE(dest[0].sa_mask.__val[0]) = 0;
    dumpDirPath = 0;
    v202 = 0;
    v193 = strlen(byte_2CE4520);
    if ( v193 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_406;
    v194 = v193;
    if ( v193 >= 0x17 )
    {
      v196 = (v193 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v195 = (char *)operator new(v196);
      v202 = v195;
      *(_QWORD *)&dumpDirPath = v196 | 1;
      *((_QWORD *)&dumpDirPath + 1) = v194;
LABEL_384:
      memcpy(v195, byte_2CE4520, v194);
      goto LABEL_385;
    }
    LOBYTE(dumpDirPath) = 2 * v193;
    v195 = (char *)&dumpDirPath + 1;
    if ( v193 )
      goto LABEL_384;
LABEL_385:
    v195[v194] = 0;
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    memset(dest, 0, 24);
    LOBYTE(dest[0].sa_handler) = 20;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x6579616C5078614DLL;
    *(_WORD *)((char *)dest[0].sa_mask.__val + 1) = 29554;
    BYTE3(dest[0].sa_mask.__val[0]) = 0;
    RBX::format((RBX *)&dumpDirPath, "%d", unk_2CE45A4);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    dest[0].sa_mask.__val[1] = 0;
    LOBYTE(dest[0].sa_handler) = 28;
    *(void (**)(int, siginfo_t *, void *))((char *)&dest[0].sa_sigaction + 7) = (void (*)(int, siginfo_t *, void *))0x73726579616C5074LL;
    *(__sighandler_t *)((char *)&dest[0].sa_handler + 1) = (__sighandler_t)0x50746E6572727543LL;
    HIBYTE(dest[0].sa_mask.__val[0]) = 0;
    RBX::format((RBX *)&dumpDirPath, "%d", dword_2A1C000);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    memset(dest, 0, 24);
    v197 = (__m128i *)operator new(0x20u);
    dest[0].sa_mask.__val[1] = (unsigned __int64)v197;
    *(_OWORD *)&dest[0].sa_handler = xmmword_3E5420;
    strcpy(&v197->m128i_i8[11], "oryMegaByteLimit");
    *v197 = _mm_loadu_si128((const __m128i *)xmmword_453550);
    RBX::format((RBX *)&dumpDirPath, "%d", dword_29F17FC);
    RBX::CrashpadManager::setAnnotation(&stru_29F1808, (const std::string *)dest, (const std::string *)&dumpDirPath);
    if ( (dumpDirPath & 1) != 0 )
      operator delete(v202);
    if ( ((__int64)dest[0].sa_handler & 1) != 0 )
      operator delete((void *)dest[0].sa_mask.__val[1]);
    stru_29F1808.hangMonitorTimeout.__rep_ = 1000000LL * ::v;
    if ( _InterlockedExchange(&dword_29F1974, 0) )
    {
      if ( byte_284A1B0 )
        FLog::FastLogS(byte_284A1B0, "%s", "Closing and reopening log files");
      syslog(6, "%s", "Closing and reopening log files");
      RBX::LogManager::reopenFastLogFiles();
    }
    RBX::ThreadMonitor::disableHangMonitoring(v171);
  }
  if ( byte_284A1B0 )
    FLog::FastLog(byte_284A1B0, "Exited main loop with reason %d", (const void *)dword_29F1970);
  RBX::ThreadMonitor::enableHangMonitoring(v171);
LABEL_411:
  if ( qword_29F1960 )
    (*(void (__fastcall **)(RBX::ThreadPool *))(*(_QWORD *)qword_29F1960 + 8LL))(qword_29F1960);
  qword_29F1960 = 0;
  RCC::finalize();
  RBX::ThreadMonitor::disableHangMonitoring(v171);
  RBX::ThreadMonitor::unregisterThread(v171);
  if ( (logFilePath & 1) == 0 )
  {
    if ( (v207 & 1) == 0 )
      goto LABEL_415;
LABEL_419:
    operator delete(v208);
    if ( (v200[0].m128i_i8[0] & 1) == 0 )
      goto LABEL_417;
LABEL_416:
    operator delete((void *)v200[1].m128i_i64[0]);
    goto LABEL_417;
  }
  operator delete(v211);
  if ( (v207 & 1) != 0 )
    goto LABEL_419;
LABEL_415:
  if ( (v200[0].m128i_i8[0] & 1) != 0 )
    goto LABEL_416;
LABEL_417:
  v69 = 1;
LABEL_44:
  xm._vptr$abstract_variables_map = (int (**)(void))off_287E760;
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &xm.m_required.__tree_,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)xm.m_required.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::string>::destroy(
    &xm.m_final.__tree_,
    (std::__tree<std::string>::__node_pointer)xm.m_final.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value>>>::destroy(
    &xm.__tree_,
    (std::__tree<std::__value_type<std::string,boost::program_options::variable_value>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::program_options::variable_value>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::program_options::variable_value> > >::__node_pointer)xm.__tree_.__pair1_.__value_.__left_);
  boost::program_options::options_description::~options_description((boost::program_options::options_description *)v249);
  if ( ((__int64)v213[1] & 1) != 0 )
    operator delete(v214[1]);
  if ( (v212 & 1) != 0 )
    operator delete(v213[0]);
  RCC::Configuration::~Configuration((RCC::Configuration *)v216);
  if ( (v247[0] & 1) != 0 )
    operator delete(v248);
  if ( v69 )
  {
    dest[0].sa_handler = (__sighandler_t)(1000000LL * dword_284A478);
    RBX::CrashpadManager::suicideAfter((const std::chrono::steady_clock::duration *)dest);
    if ( stru_29F17E8.value )
    {
      while ( 1 )
      {
        dest[0].sa_handler = (__sighandler_t)1000000000;
        std::this_thread::sleep_for(dest);
      }
    }
    RBX::Analytics::shutDownAndFlushDeferredEvents();
    RBX::LogManager::tearDownFastLog();
    RBX::CrashpadManager::finalize(&stru_29F1808);
    if ( byte_284A1B0 )
      FLog::FastLogS(byte_284A1B0, "%s", "Process exiting normally");
    syslog(6, "%s", "Process exiting normally");
    closelog();
  }
  return 0;
}


// Address: 0xe3f1c0 | Name: _ZN12_GLOBAL__N_111onTerminateEv
void __cdecl __noreturn `anonymous namespace'::onTerminate()
{
  if ( byte_284A1B0 )
    FLog::FastLogS(byte_284A1B0, "%s", "Process terminating abnormally");
  syslog(6, "%s", "Process terminating abnormally");
  if ( qword_29F1968 )
    qword_29F1968(6);
  abort();
}


// Address: 0xe3f220 | Name: _ZN12_GLOBAL__N_111fastLogFuncEhPKc
void __fastcall `anonymous namespace'::fastLogFunc(FLog::Channel channel, const char *message)
{
  puts(message);
}


// Address: 0xe3f230 | Name: _ZN12_GLOBAL__N_113signalHandlerEi
void __fastcall `anonymous namespace'::signalHandler(int signal)
{
  const char *v1; // rax
  const char *v2; // rbx
  size_t v3; // rax

  v1 = 0;
  switch ( signal )
  {
    case 2:
      goto LABEL_8;
    case 3:
      write(1, "Got SIGQUIT. Will generate crash dump and terminate\n", 0x34u);
      RBXCRASH("CaughtSignal", (const char *)&uri_string);
      break;
    case 10:
      write(1, "Got SIGUSR1. Will close and reopen FastLog files within 1 second\n", 0x41u);
      dword_29F1974 = 1;
      break;
    case 13:
      write(1, "Got SIGPIPE. Ignoring\n", 0x16u);
      break;
    case 15:
      v1 = "Got SIGTERM. Will start shutdown procedure within 1 second\n";
LABEL_8:
      v2 = "Got SIGINT. Will start shutdown procedure within 1 second\n";
      if ( v1 )
        v2 = v1;
      v3 = strlen(v2);
      write(1, v2, v3);
      _InterlockedCompareExchange(&dword_29F1970, signal, 0);
      break;
    default:
      write(1, "Got unexpected signal. Ignoring\n", 0x20u);
      break;
  }
}


// Address: 0xe45800 | Name: _GLOBAL__sub_I_LinuxMain.cpp
void __cdecl GLOBAL__sub_I_LinuxMain_cpp()
{
  qword_29F17C0 = (__int64)boost::system::generic_category();
  qword_29F17C8 = (__int64)boost::system::generic_category();
  qword_29F17D0 = (__int64)boost::system::system_category();
  dword_29F17D8 = FLog::RegisterInt("HangDetectionTimeoutMs", &v, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F17DC = FLog::RegisterInt("SuicideTimeoutMs", &dword_284A478, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F17E4 = FLog::RegisterInt(
                    "DebugSimulateHangDetectionAfterMilliseconds",
                    &dword_29F17E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F17E8.value = 0;
  stru_29F17E8.name = "DebugSimulateHangAtExitMainLoop";
  dword_29F17F8 = FLog::RegisterFlag("DebugSimulateHangAtExitMainLoop", &stru_29F17E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F1800 = FLog::RegisterInt(xmmword_453550, &dword_29F17FC, FastVarType::FASTVARTYPE_DYNAMIC);
  RBX::CrashpadManager::CrashpadManager(&stru_29F1808);
  __cxa_atexit((void (*)(void *))RBX::CrashpadManager::~CrashpadManager, &stru_29F1808, &dso_handle);
  xmmword_29F18A0 = 0;
  qword_29F18B0 = 0;
  qword_29F18B0 = (__int64)operator new(0x30u);
  xmmword_29F18A0 = xmmword_3E8530;
  strcpy((char *)qword_29F18B0, "--additional-tracer=./backtrace/bin/ptrace");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F18A0, &dso_handle);
  dword_29F18B8 = FLog::RegisterString(
                    "CrashpadAdditionalTracer",
                    (std::string *)&xmmword_29F18A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29F18C0 = 0;
  qword_29F18D0 = 0;
  qword_29F18D0 = (__int64)operator new(0x30u);
  xmmword_29F18C0 = xmmword_3E8C20;
  strcpy((char *)qword_29F18D0, "--additional-tracer-opt=--faulted");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F18C0, &dso_handle);
  dword_29F18D8 = FLog::RegisterString(
                    "CrashpadAdditionalTracerOptFaulted",
                    (std::string *)&xmmword_29F18C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29F18E0 = 0;
  qword_29F18F0 = 0;
  qword_29F18F0 = (__int64)operator new(0x30u);
  xmmword_29F18E0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29F18F0, "--additional-tracer-opt=--no-aranges");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F18E0, &dso_handle);
  dword_29F18F8 = FLog::RegisterString(
                    "CrashpadAdditionalTracerOptNoArrange",
                    (std::string *)&xmmword_29F18E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29F1900 = 0;
  qword_29F1910 = 0;
  qword_29F1910 = (__int64)operator new(0x40u);
  xmmword_29F1900 = xmmword_3EA820;
  strcpy((char *)qword_29F1910, "--additional-tracer-opt=--max-variable-depth=15,5");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F1900, &dso_handle);
  dword_29F1918 = FLog::RegisterString(
                    "CrashpadAdditionalTracerOptDepth",
                    (std::string *)&xmmword_29F1900,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29F1920 = 0;
  qword_29F1930 = 0;
  qword_29F1930 = (__int64)operator new(0x40u);
  xmmword_29F1920 = xmmword_3E5E70;
  strcpy((char *)qword_29F1930, "--additional-tracer-opt=--config=./backtrace/etc/ptrace.conf");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F1920, &dso_handle);
  dword_29F1938 = FLog::RegisterString(
                    "CrashpadAdditionalTracerOptConfig",
                    (std::string *)&xmmword_29F1920,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29F1940 = 0;
  qword_29F1950 = 0;
  xmmword_29F1940 = 6;
  *(_DWORD *)((char *)&xmmword_29F1940 + 1) = (_DWORD)&unk_747462;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F1940, &dso_handle);
  dword_29F1958 = FLog::RegisterString(
                    "CrashPadUploadToBacktraceFormat",
                    (std::string *)&xmmword_29F1940,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


