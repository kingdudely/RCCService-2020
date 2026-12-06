// Address: 0x27d0a00 | Name: _ZN3RBX10SystemUtil11getCPUSpeedEv
uint64_t __cdecl RBX::SystemUtil::getCPUSpeed()
{
  return 0;
}


// Address: 0x27d0a10 | Name: _ZN3RBX10SystemUtil18getCPULogicalCountEv
uint64_t __cdecl RBX::SystemUtil::getCPULogicalCount()
{
  return sysconf(83);
}


// Address: 0x27d0a20 | Name: _ZN3RBX10SystemUtil15getCPUCoreCountEv
uint64_t __cdecl RBX::SystemUtil::getCPUCoreCount()
{
  return sysconf(83);
}


// Address: 0x27d0a30 | Name: _ZN3RBX10SystemUtil19getCPUPhysicalCountEv
uint64_t __cdecl RBX::SystemUtil::getCPUPhysicalCount()
{
  return sysconf(83);
}


// Address: 0x27d0a40 | Name: _ZN3RBX10SystemUtil10isCPU64BitEv
bool __cdecl RBX::SystemUtil::isCPU64Bit()
{
  return 1;
}


// Address: 0x27d0a50 | Name: _ZN3RBX10SystemUtil11getMBSysRAMEv
uint64_t __cdecl RBX::SystemUtil::getMBSysRAM()
{
  struct sysinfo info; // [rsp+8h] [rbp-70h] BYREF

  sysinfo(&info);
  return info.totalram;
}


// Address: 0x27d0a70 | Name: _ZN3RBX10SystemUtil20getMBSysAvailableRAMEv
uint64_t __cdecl RBX::SystemUtil::getMBSysAvailableRAM()
{
  struct sysinfo info; // [rsp+8h] [rbp-70h] BYREF

  sysinfo(&info);
  return info.freeram;
}


// Address: 0x27d0a90 | Name: _ZN3RBX10SystemUtil10osPlatformEv
RBX::SystemUtil *__fastcall RBX::SystemUtil::osPlatform(RBX::SystemUtil *this)
{
  size_t v1; // rax
  size_t v2; // r12
  char *v3; // r15
  size_t v4; // rbx
  struct utsname name; // [rsp+8h] [rbp-1B0h] BYREF
  unsigned __int64 v7; // [rsp+190h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  uname(&name);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v1 = strlen(name.sysname);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(this);
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    *((_QWORD *)this + 2) = v3;
    *(_QWORD *)this = v4 | 1;
    *((_QWORD *)this + 1) = v2;
  }
  else
  {
    *(_BYTE *)this = 2 * v1;
    v3 = (char *)this + 1;
    if ( !v1 )
      goto LABEL_7;
  }
  memcpy(v3, &name, v2);
LABEL_7:
  v3[v2] = 0;
  return this;
}


// Address: 0x27d0b70 | Name: _ZN3RBX10SystemUtil12osPlatformIdEv
int __cdecl RBX::SystemUtil::osPlatformId()
{
  return 0;
}


// Address: 0x27d0b80 | Name: _ZN3RBX10SystemUtil5osVerEv
RBX::SystemUtil *__fastcall RBX::SystemUtil::osVer(RBX::SystemUtil *this)
{
  size_t v1; // rax
  size_t v2; // r13
  char *v3; // r12
  size_t v4; // rbx
  __int64 v5; // rax
  __int128 dest; // [rsp+0h] [rbp-1D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1C8h]
  struct utsname name; // [rsp+20h] [rbp-1B8h] BYREF
  unsigned __int64 v10; // [rsp+1A8h] [rbp-30h]

  v10 = __readfsqword(0x28u);
  uname(&name);
  dest = 0;
  ptr = 0;
  v1 = strlen(name.release);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(&dest);
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    ptr = v3;
    *(_QWORD *)&dest = v4 | 1;
    *((_QWORD *)&dest + 1) = v2;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v1;
  v3 = (char *)&dest + 1;
  if ( v1 )
LABEL_6:
    memcpy(v3, name.release, v2);
  v3[v2] = 0;
  v5 = std::string::append(&dest, name.version);
  *((_QWORD *)this + 2) = *(_QWORD *)(v5 + 16);
  *(_OWORD *)this = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x27d0cc0 | Name: _ZN3RBX10SystemUtil10deviceNameEv
RBX::SystemUtil *__fastcall RBX::SystemUtil::deviceName(RBX::SystemUtil *this)
{
  size_t v1; // rax
  size_t v2; // r13
  char *v3; // r12
  size_t v4; // rbx
  struct utsname v6; // [rsp+0h] [rbp-1B8h] BYREF
  unsigned __int64 v7; // [rsp+188h] [rbp-30h]

  v7 = __readfsqword(0x28u);
  uname(&v6);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v1 = strlen(v6.nodename);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(this);
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    *((_QWORD *)this + 2) = v3;
    *(_QWORD *)this = v4 | 1;
    *((_QWORD *)this + 1) = v2;
  }
  else
  {
    *(_BYTE *)this = 2 * v1;
    v3 = (char *)this + 1;
    if ( !v1 )
      goto LABEL_7;
  }
  memcpy(v3, v6.nodename, v2);
LABEL_7:
  v3[v2] = 0;
  return this;
}


// Address: 0x27d0e00 | Name: _ZN3RBX10SystemUtil21initProcessStatisticsERNS0_17ProcessStatisticsE
void __fastcall RBX::SystemUtil::initProcessStatistics(RBX::SystemUtil::ProcessStatistics *processStatistics)
{
  *(_OWORD *)&processStatistics->residentMemory = 0;
  *(_QWORD *)&processStatistics->cpuSystem = 0;
  if ( gettimeofday(&processStatistics->currTime, 0)
    || getrusage(__rusage_who::RUSAGE_SELF, &processStatistics->currUsage) )
  {
    if ( byte_2870F28 )
      FLog::FastLog(byte_2870F28, "ERROR - SystemUtil::initProcessStatistics failed", 0);
  }
}


// Address: 0x27d0e60 | Name: _ZN3RBX10SystemUtil9parseLineEPKc
int __fastcall RBX::SystemUtil::parseLine(const char *line)
{
  const char *v1; // rdi
  char v2; // al

  v1 = line - 1;
  do
    v2 = *++v1;
  while ( (unsigned __int8)(v2 - 48) > 9u );
  return strtol(v1, 0, 10);
}


// Address: 0x27d0e90 | Name: _ZN3RBX10SystemUtil23updateProcessStatisticsERNS0_17ProcessStatisticsE
void __fastcall RBX::SystemUtil::updateProcessStatistics(RBX::SystemUtil::ProcessStatistics *processStatistics)
{
  __time_t tv_sec; // r12
  __suseconds_t tv_usec; // r15
  __time_t v4; // r13
  __suseconds_t v5; // r14
  __suseconds_t v6; // rbp
  __suseconds_t v7; // rax
  bool v8; // cc
  int v9; // eax
  __time_t v10; // rcx
  __suseconds_t v11; // rdi
  float v12; // xmm0_4
  float v13; // xmm0_4
  FILE *v14; // rax
  FILE *v15; // r14
  const char *v16; // rdi
  char v17; // al
  const char *v18; // rdi
  char v19; // al
  char v20; // [rsp+1h] [rbp-B9h] BYREF
  char v21[128]; // [rsp+2h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+82h] [rbp-38h]

  v22 = __readfsqword(0x28u);
  tv_sec = processStatistics->currUsage.ru_utime.tv_sec;
  tv_usec = processStatistics->currUsage.ru_utime.tv_usec;
  v4 = processStatistics->currUsage.ru_stime.tv_sec;
  v5 = processStatistics->currUsage.ru_stime.tv_usec;
  v6 = processStatistics->currTime.tv_usec + 1000000 * processStatistics->currTime.tv_sec;
  if ( gettimeofday(&processStatistics->currTime, 0)
    || getrusage(__rusage_who::RUSAGE_SELF, &processStatistics->currUsage) )
  {
    goto LABEL_3;
  }
  v7 = processStatistics->currTime.tv_usec + 1000000 * processStatistics->currTime.tv_sec;
  v8 = v7 <= v6;
  v9 = v7 - v6;
  if ( !v8 )
  {
    v10 = processStatistics->currUsage.ru_stime.tv_sec - v4;
    v11 = processStatistics->currUsage.ru_stime.tv_usec - v5;
    v12 = (double)(100
                 * (LODWORD(processStatistics->currUsage.ru_utime.tv_usec)
                  - (int)tv_usec
                  + 1000000 * (LODWORD(processStatistics->currUsage.ru_utime.tv_sec) - (int)tv_sec)))
        / (double)v9;
    processStatistics->cpuUser = v12;
    v13 = (double)(100 * ((int)v11 + 1000000 * (int)v10)) / (double)v9;
    processStatistics->cpuSystem = v13;
  }
  v14 = fopen("/proc/self/status", "r");
  if ( !v14 )
  {
LABEL_3:
    if ( byte_2870F28 )
      FLog::FastLog(byte_2870F28, "ERROR - SystemUtil::updateProcessStatistics failed", 0);
  }
  else
  {
    v15 = v14;
    while ( fgets_unlocked(v21, 128, v15) )
    {
      if ( strncmp(v21, "VmSize:", 7u) )
      {
        v16 = &v20;
        do
          v17 = *++v16;
        while ( (unsigned __int8)(v17 - 48) > 9u );
        processStatistics->virtualMemory = (__int64)(int)strtol(v16, 0, 10) << 10;
      }
      if ( strncmp(v21, "VmRSS:", 6u) )
      {
        v18 = &v20;
        do
          v19 = *++v18;
        while ( (unsigned __int8)(v19 - 48) > 9u );
        processStatistics->residentMemory = (__int64)(int)strtol(v18, 0, 10) << 10;
      }
    }
    fclose(v15);
  }
}


// Address: 0x27d10c0 | Name: _GLOBAL__sub_I_SystemUtil.cpp
void __cdecl GLOBAL__sub_I_SystemUtil_cpp()
{
  dword_2CE5530 = FLog::RegisterLogGroup("SystemUtilMonitoring", &byte_2870F28, FastVarType::FASTVARTYPE_DYNAMIC);
}


