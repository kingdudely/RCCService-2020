// Address: 0x27c7660 | Name: _ZN3RBX4Time12getTickCountEv
__int64 __cdecl RBX::Time::getTickCount()
{
  struct timespec tp; // [rsp+8h] [rbp-10h] BYREF

  clock_gettime(1, &tp);
  return (unsigned int)(int)((double)SLODWORD(tp.tv_nsec) + (double)SLODWORD(tp.tv_sec) * 1000000000.0);
}


// Address: 0x27c76a0 | Name: _ZN3RBX4Time9epochTimeEv
__int64 __cdecl RBX::Time::epochTime()
{
  std::chrono::system_clock *v0; // rdi

  return std::chrono::system_clock::now(v0) / 1000000LL;
}


// Address: 0x27c76d0 | Name: _ZN3RBX4Time11epochTimeMsEv
__int64 __cdecl RBX::Time::epochTimeMs()
{
  std::chrono::system_clock *v0; // rdi

  return std::chrono::system_clock::now(v0) / 1000LL;
}


// Address: 0x27c7700 | Name: _ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v
RBX::Time __cdecl RBX::Time::now<(RBX::Time::SampleMethod)2>()
{
  int v0; // ebx
  unsigned int v1; // eax
  int v2; // ebx
  double v3; // xmm0_8
  RBX::Time result; // xmm0_8
  struct timespec tp; // [rsp+10h] [rbp-18h] BYREF

  clock_gettime(1, &tp);
  v0 = (int)((double)SLODWORD(tp.tv_nsec) + (double)SLODWORD(tp.tv_sec) * 1000000000.0);
  v1 = qword_2CE53D0;
  if ( !qword_2CE53D0 )
  {
    if ( byte_2CE53D8 )
    {
      v1 = 0;
    }
    else
    {
      clock_gettime(1, &tp);
      v1 = (int)((double)SLODWORD(tp.tv_nsec) + (double)SLODWORD(tp.tv_sec) * 1000000000.0);
      qword_2CE53D0 = v1;
      byte_2CE53D8 = 1;
    }
  }
  v2 = v0 - v1;
  v3 = (double)v2;
  if ( !(_BYTE)byte_2CE53E8 )
  {
    v3 = (double)v2;
    if ( __cxa_guard_acquire(&byte_2CE53E8) )
    {
      qword_2CE53E0 = 0x3E112E0BE826D695LL;
      __cxa_guard_release(&byte_2CE53E8);
      v3 = (double)v2;
    }
  }
  result.sec = v3 * *(double *)&qword_2CE53E0;
  return result;
}


// Address: 0x27c7800 | Name: j__ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v
// attributes: thunk
RBX::Time __cdecl RBX::Time::now<(RBX::Time::SampleMethod)2>()
{
  return _ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v();
}


// Address: 0x27c7810 | Name: _ZN3RBX4Time14isSpeedCheaterEv
bool __cdecl RBX::Time::isSpeedCheater()
{
  return 0;
}


// Address: 0x27c7820 | Name: _ZN3RBX4Time10isDebuggedEv
bool __cdecl RBX::Time::isDebugged()
{
  return 0;
}


// Address: 0x27c7830 | Name: j__ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v_0
// attributes: thunk
RBX::Time __cdecl RBX::Time::now<(RBX::Time::SampleMethod)2>()
{
  return _ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v();
}


// Address: 0x27c7840 | Name: j__ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v_1
// attributes: thunk
RBX::Time __cdecl RBX::Time::now<(RBX::Time::SampleMethod)2>()
{
  return _ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v();
}


// Address: 0x27c7850 | Name: j__ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v_2
// attributes: thunk
double __cdecl RBX::Time::now<(RBX::Time::SampleMethod)2>()
{
  return _ZN3RBX4Time3nowILNS0_12SampleMethodE2EEES0_v().sec;
}


// Address: 0x27c7860 | Name: _ZN3RBX4Time3nowILNS0_12SampleMethodE1EEES0_v
RBX::Time __cdecl RBX::Time::now<(RBX::Time::SampleMethod)1>()
{
  return RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x27c7870 | Name: _ZN3RBX4Time3nowENS0_12SampleMethodE
RBX::Time __fastcall RBX::Time::now(RBX::Time::SampleMethod sampleMethod)
{
  return RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x27c7890 | Name: _ZNK3RBX4Time8Interval5sleepEv
void __fastcall RBX::Time::Interval::sleep(const RBX::Time::Interval *this)
{
  usleep((int)(this->sec * 1000000.0));
}


// Address: 0x27c78b0 | Name: _ZN3RBX4Time8getStartEv
__int64 __cdecl RBX::Time::getStart()
{
  __int64 result; // rax
  struct timespec tp; // [rsp+0h] [rbp-10h] BYREF

  result = qword_2CE53D0;
  if ( !qword_2CE53D0 )
  {
    if ( byte_2CE53D8 )
    {
      return 0;
    }
    else
    {
      clock_gettime(1, &tp);
      result = (unsigned int)(int)((double)SLODWORD(tp.tv_nsec) + (double)SLODWORD(tp.tv_sec) * 1000000000.0);
      qword_2CE53D0 = result;
      byte_2CE53D8 = 1;
    }
  }
  return result;
}


// Address: 0x27c7910 | Name: _ZN3RBX4Time22createISO8601TimestampEl
RBX::Time *__fastcall RBX::Time::createISO8601Timestamp(RBX::Time *this, __int64 a2)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // r15
  int v4; // edx
  int v5; // ecx
  int tm_mday; // r8d
  int tm_hour; // r9d
  int tm_min; // r10d
  int tm_sec; // ebx
  char *v10; // rax
  time_t timer; // [rsp+8h] [rbp-60h] BYREF
  struct tm tp; // [rsp+10h] [rbp-58h] BYREF

  v2 = a2;
  if ( a2 < 0 )
    v2 = 0;
  timer = v2 / 0x3E8;
  if ( gmtime_r(&timer, &tp) )
  {
    v3 = v2 % 0x3E8;
    v4 = 9999;
    if ( tp.tm_year + 1900 < 10000 )
      v4 = tp.tm_year + 1900;
    if ( v4 < 0 )
      v4 = 0;
    v5 = 12;
    if ( tp.tm_mon + 1 < 13 )
      v5 = tp.tm_mon + 1;
    if ( v5 <= 0 )
      v5 = 1;
    tm_mday = 31;
    if ( tp.tm_mday < 32 )
      tm_mday = tp.tm_mday;
    if ( tm_mday <= 0 )
      tm_mday = 1;
    tm_hour = 24;
    if ( tp.tm_hour < 25 )
      tm_hour = tp.tm_hour;
    if ( tm_hour < 0 )
      tm_hour = 0;
    tm_min = 59;
    if ( tp.tm_min < 60 )
      tm_min = tp.tm_min;
    if ( tm_min < 0 )
      tm_min = 0;
    tm_sec = 60;
    if ( tp.tm_sec < 61 )
      tm_sec = tp.tm_sec;
    if ( tm_sec < 0 )
      tm_sec = 0;
    RBX::format((RBX *)this, "%04d-%02d-%02dT%02d:%02d:%02d.%03dZ", v4, v5, tm_mday, tm_hour, tm_min, tm_sec, v3);
  }
  else
  {
    *(_OWORD *)&this->sec = 0;
    *((_QWORD *)this + 2) = 0;
    v10 = (char *)operator new(0x20u);
    *((_QWORD *)this + 2) = v10;
    *(_OWORD *)&this->sec = *(_OWORD *)&userJoinData.vtable;
    strcpy(v10, "0000-00-00T00:00:00.000Z");
  }
  return this;
}


// Address: 0x27c7a80 | Name: _GLOBAL__I_000101
void __cdecl `global constructor keyed to'000101()
{
  struct timespec tp; // [rsp+0h] [rbp-10h] BYREF

  if ( !qword_2CE53D0 && !byte_2CE53D8 )
  {
    clock_gettime(1, &tp);
    qword_2CE53D0 = (unsigned int)(int)((double)SLODWORD(tp.tv_nsec) + (double)SLODWORD(tp.tv_sec) * 1000000000.0);
    byte_2CE53D8 = 1;
  }
}


// Address: 0x27c7ae0 | Name: _GLOBAL__sub_I_Time.cpp
void __cdecl GLOBAL__sub_I_Time_cpp()
{
  dword_2CE53C0 = FLog::RegisterInt("SpeedTestPeriodMillis", &dword_2870EB0, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE53C4 = FLog::RegisterInt("MaxSpeedDeltaMillis", &dword_2870EC0, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE53C8 = FLog::RegisterInt("SpeedCountCap", &dword_2870ED0, FastVarType::FASTVARTYPE_STATIC);
}


