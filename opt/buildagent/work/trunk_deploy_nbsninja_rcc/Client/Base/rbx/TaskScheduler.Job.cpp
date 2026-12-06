// Address: 0x27bf270 | Name: _ZNK3RBX13TaskScheduler3Job16averageDutyCycleEv
double __fastcall RBX::TaskScheduler::Job::averageDutyCycle(const RBX::TaskScheduler::Job *this)
{
  RBX::Time v1; // xmm0_8
  _BYTE *v2; // rax
  double v3; // xmm2_8
  __m128d v4; // xmm1
  __int64 v5; // xmm1_8

  v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 21);
  v2 = (_BYTE *)*((_QWORD *)this + 30);
  v3 = *((double *)this + 27) + *((double *)this + 27);
  if ( v2 )
  {
    if ( v1.sec > v3 && !*v2 )
      goto LABEL_7;
  }
  else if ( v1.sec > v3 )
  {
    goto LABEL_7;
  }
  *(RBX::Time *)&v1.sec = *(RBX::Time *)((char *)this + 216);
LABEL_7:
  v4.m128d_f64[0] = *((double *)this + 18);
  if ( v1.sec != 0.0 )
    return v4.m128d_f64[0] / v1.sec;
  v5 = *(_OWORD *)&_mm_cmplt_sd((__m128d)0LL, v4) & 0x3FF0000000000000LL;
  return *(double *)&v5;
}


// Address: 0x27bf2f0 | Name: _ZNK3RBX13TaskScheduler3Job21averageStepsPerSecondEv
double __fastcall RBX::TaskScheduler::Job::averageStepsPerSecond(const RBX::TaskScheduler::Job *this)
{
  RBX::Time v1; // xmm0_8
  _BYTE *v2; // rax
  double v3; // xmm2_8
  double v4; // xmm1_8

  v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 21);
  v2 = (_BYTE *)*((_QWORD *)this + 30);
  v3 = *((double *)this + 27) + *((double *)this + 27);
  if ( !v2 )
  {
    if ( v1.sec > v3 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v1.sec <= v3 || *v2 )
LABEL_6:
    *(RBX::Time *)&v1.sec = *(RBX::Time *)((char *)this + 216);
LABEL_7:
  v4 = 0.0;
  if ( v1.sec > 0.0 )
    return 1.0 / v1.sec;
  return v4;
}


// Address: 0x27bf390 | Name: _ZN3RBX13TaskScheduler3JobC2EPKcN5boost10shared_ptrINS0_7ArbiterEEENS_11JobPriorityE
void __fastcall RBX::TaskScheduler::Job::Job(
        RBX::TaskScheduler::Job *this,
        const char *name,
        boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter,
        RBX::JobPriority priority,
        double a5,
        double a6,
        double a7)
{
  int pi; // r13d
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *px; // r12
  const char *v9; // r15
  _BYTE *v10; // r14
  size_t v11; // rax
  size_t v12; // rbp
  char *v13; // r14
  size_t v14; // r15
  int (**v15)(void); // rax
  double sec; // rbp
  char *v17; // rax
  char *v18; // rax
  double v19; // xmm0_8
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // r15
  volatile signed __int32 *v22; // rdi

  pi = (int)arbiter.pn.pi_;
  px = arbiter.px;
  v9 = name;
  *(_OWORD *)((char *)this + 8) = 0;
  _InterlockedAdd(&dword_29F13D8, 1u);
  *(_QWORD *)this = &off_29CB0A0;
  v10 = (char *)this + 24;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  v11 = strlen(name);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v19 = std::__basic_string_common<true>::__throw_length_error(v10);
    v21 = v20;
    _InterlockedSub(&dword_29F13D8, 1u);
    v22 = (volatile signed __int32 *)*((_QWORD *)this + 2);
    if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v22 + 24LL))(v22, v19);
    _Unwind_Resume(v21);
  }
  v12 = v11;
  if ( v11 >= 0x17 )
  {
    v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = (char *)operator new(v14);
    *((_QWORD *)this + 5) = v13;
    *((_QWORD *)this + 3) = v14 | 1;
    *((_QWORD *)this + 4) = v12;
    v9 = name;
    goto LABEL_6;
  }
  *v10 = 2 * v11;
  v13 = (char *)this + 25;
  if ( v11 )
LABEL_6:
    memcpy(v13, v9, v12);
  v13[v12] = 0;
  *((boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)this + 6) = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type)px->_vptr$Arbiter;
  v15 = px[1]._vptr$Arbiter;
  *((_QWORD *)this + 7) = v15;
  if ( v15 )
    _InterlockedAdd((volatile signed __int32 *)v15 + 2, 1u);
  *((_DWORD *)this + 16) = pi;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_OWORD *)this + 6) = 0;
  RBX::RunningAverage<double,double>::RunningAverage((RBX::RunningAverage<double,double> *)this + 2, 0.0, a7, 8u);
  *((RBX::Time *)this + 21) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_BYTE *)this + 176) = 1;
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 25) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_BYTE *)this + 232) = 1;
  *((_QWORD *)this + 30) = 0;
  sec = RBX::TaskScheduler::Job::maxDutyCycleWindow.sec;
  *((_QWORD *)this + 35) = 0;
  v17 = (char *)operator new(0x80u);
  *((_QWORD *)this + 31) = v17;
  *((_QWORD *)this + 32) = v17 + 128;
  *((_QWORD *)this + 34) = v17;
  *((_QWORD *)this + 33) = v17;
  *((_QWORD *)this + 37) = 0;
  *((double *)this + 38) = sec;
  *((_QWORD *)this + 43) = 0;
  v18 = (char *)operator new(0x80u);
  *((_QWORD *)this + 39) = v18;
  *((_QWORD *)this + 40) = v18 + 128;
  *((_QWORD *)this + 42) = v18;
  *((_QWORD *)this + 41) = v18;
  *((RBX::Time *)this + 45) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_BYTE *)this + 368) = 1;
  *((_DWORD *)this + 94) = 0;
  *((_BYTE *)this + 380) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_OWORD *)this + 24) = 0;
  if ( byte_2CE5428 )
  {
    FLog::FastLog(byte_2CE5428, "Job Created - this(%p) arbiter(%p)", this, px->_vptr$Arbiter, 0);
    if ( byte_2CE5428 )
      FLog::FastLogS(byte_2CE5428, "JobName(%s)", v9);
  }
}


// Address: 0x27bf810 | Name: _ZN3RBX13TaskScheduler3JobD2Ev
void __fastcall RBX::TaskScheduler::Job::~Job(RBX::TaskScheduler::Job *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  void *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  void *v7; // rdi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rdi

  *(_QWORD *)this = &off_29CB0A0;
  if ( byte_2CE5428 )
  {
    FLog::FastLog(byte_2CE5428, "Job Destroyed - this(%p)", this);
    if ( byte_2CE5428 )
      FLog::FastLogS(byte_2CE5428, "JobName(%s)", (RBX::TaskScheduler::Job *)((char *)this + 24));
  }
  std::condition_variable::~condition_variable((std::condition_variable *)this + 8);
  v2 = *((_QWORD *)this + 41);
  v3 = *((_QWORD *)this + 43);
  v4 = (void *)*((_QWORD *)this + 39);
  if ( (*((_QWORD *)this + 40) - v2) >> 3 <= v3 )
    v3 -= (__int64)(*((_QWORD *)this + 40) - (_QWORD)v4) >> 3;
  *((_QWORD *)this + 41) = v2 + 8 * v3;
  if ( v4 )
    operator delete(v4);
  v5 = *((_QWORD *)this + 33);
  v6 = *((_QWORD *)this + 35);
  v7 = (void *)*((_QWORD *)this + 31);
  if ( (*((_QWORD *)this + 32) - v5) >> 3 <= v6 )
    v6 -= (__int64)(*((_QWORD *)this + 32) - (_QWORD)v7) >> 3;
  *((_QWORD *)this + 33) = v5 + 8 * v6;
  if ( v7 )
    operator delete(v7);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 15);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  _InterlockedSub(&dword_29F13D8, 1u);
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x27bfa40 | Name: _ZN3RBX13TaskScheduler3JobD0Ev
void __fastcall __noreturn RBX::TaskScheduler::Job::~Job(RBX::TaskScheduler::Job *this)
{
  BUG();
}


// Address: 0x27bfa70 | Name: _ZN3RBX13TaskScheduler3Job7preStepEv
void __fastcall RBX::TaskScheduler::Job::preStep(RBX::TaskScheduler::Job *this)
{
  const char *v1; // rbx

  *((_DWORD *)this + 22) = 1;
  if ( byte_2CE5430 )
  {
    FLog::FastLog(
      byte_2CE5430,
      "JobStart. this: %p arbiter: %p time: %u",
      this,
      *((const void **)this + 6),
      (const void *)(unsigned int)(int)*((double *)this + 9));
    if ( byte_2CE5430 )
    {
      if ( (*((_BYTE *)this + 24) & 1) != 0 )
        v1 = (const char *)*((_QWORD *)this + 5);
      else
        v1 = (char *)this + 25;
      FLog::FastLogS(byte_2CE5430, "JobStart %s", v1);
    }
  }
}


// Address: 0x27bfaf0 | Name: _ZN3RBX13TaskScheduler3Job8postStepENS_23TaskSchedulerStepResultE
void __fastcall RBX::TaskScheduler::Job::postStep(RBX::TaskScheduler::Job *this, RBX::TaskSchedulerStepResult result)
{
  double v2; // xmm1_8
  RBX::Time v4; // xmm0_8
  RBX::Time v5; // xmm0_8
  __int64 v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rcx
  char *v9; // rdx
  __int64 v10; // rdi
  boost::circular_buffer<double,std::allocator<double> >::capacity_type v11; // rsi
  __int64 v12; // rsi
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  const char *v16; // rbx
  double v17; // [rsp+0h] [rbp-18h]

  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = *((_QWORD *)this + 9);
  v4.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  *((double *)this + 10) = v4.sec;
  v17 = v4.sec - *((double *)this + 9);
  *((double *)this + 13) = v17;
  if ( *((_BYTE *)this + 176) )
  {
    *((RBX::Time *)this + 21) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    *((_BYTE *)this + 176) = 0;
  }
  else
  {
    v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
    v2 = v5.sec - *((double *)this + 21);
    *((double *)this + 21) = v5.sec;
    RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 184), v2, v2);
  }
  RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)this + 2, v17, v2);
  if ( *((double *)this + 38) > 0.0 )
  {
    v6 = *((_QWORD *)this + 13);
    RBX::WindowAverageTimeInterval<(RBX::Time::SampleMethod)1>::sample((RBX::WindowAverageTimeInterval<RBX::Time::Benchmark> *)((char *)this + 296));
    v7 = *((_QWORD *)this + 31);
    v8 = (_QWORD *)*((_QWORD *)this + 32);
    v9 = (char *)v8 - v7;
    v10 = ((__int64)v8 - v7) >> 3;
    v11 = (__int64)(*((_QWORD *)this + 40) - *((_QWORD *)this + 39)) >> 3;
    if ( v10 != v11 )
    {
      boost::circular_buffer<double,std::allocator<double>>::set_capacity(
        (boost::circular_buffer<double,std::allocator<double> > *)((char *)this + 248),
        v11);
      v7 = *((_QWORD *)this + 31);
      v8 = (_QWORD *)*((_QWORD *)this + 32);
      v9 = (char *)v8 - v7;
      v10 = ((__int64)v8 - v7) >> 3;
    }
    v12 = *((_QWORD *)this + 35);
    if ( v10 == v12 )
    {
      if ( v9 )
      {
        v13 = (_QWORD *)*((_QWORD *)this + 34);
        *v13 = v6;
        v14 = v13 + 1;
        *((_QWORD *)this + 34) = v14;
        if ( v14 == v8 )
        {
          *((_QWORD *)this + 34) = v7;
          *((_QWORD *)this + 33) = v7;
        }
        else
        {
          *((_QWORD *)this + 33) = v14;
        }
      }
    }
    else
    {
      v15 = (_QWORD *)*((_QWORD *)this + 34);
      *v15++ = v6;
      *((_QWORD *)this + 34) = v15;
      if ( v15 == v8 )
        *((_QWORD *)this + 34) = v7;
      *((_QWORD *)this + 35) = v12 + 1;
    }
  }
  if ( byte_2CE5430 )
  {
    FLog::FastLog(
      byte_2CE5430,
      "JobStop. This: %p arbiter: %p time: %u",
      this,
      *((const void **)this + 6),
      (const void *)(unsigned int)(int)*((double *)this + 10));
    if ( byte_2CE5430 )
    {
      if ( (*((_BYTE *)this + 24) & 1) != 0 )
        v16 = (const char *)*((_QWORD *)this + 5);
      else
        v16 = (char *)this + 25;
      FLog::FastLogS(byte_2CE5430, "JobStop %s", v16);
    }
  }
}


// Address: 0x27bfce0 | Name: _ZN3RBX13TaskScheduler3Job14waitCompletionERNSt3__111unique_lockINS2_5mutexEEENS2_6chrono8durationIxNS2_5ratioILl1ELl1000EEEEE
char __fastcall RBX::TaskScheduler::Job::waitCompletion(
        std::chrono::steady_clock *this,
        std::unique_lock<std::mutex> *lock,
        std::chrono::milliseconds timeout)
{
  std::chrono::steady_clock *v5; // rbx
  RBX::TaskScheduler::Job *v6; // r12
  std::chrono::duration<long long,std::ratio<1,1000> >::rep v7; // r13
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdx
  std::unique_lock<std::mutex> *v11; // rsi
  long double v13; // [rsp+1Ch] [rbp-3Ch]

  v5 = this;
  v6 = (RBX::TaskScheduler::Job *)(this + 384);
  v13 = (long double)timeout.__rep_ * -1000000.0 + 9.223372036854775807e18;
  v7 = 1000000 * timeout.__rep_;
  while ( *(int *)&v5[376].gap0 > 0 )
  {
    v5[380].gap0 = 1;
    if ( timeout.__rep_ > 0 )
    {
      v8 = std::chrono::steady_clock::now(this);
      v9 = std::chrono::system_clock::now((std::chrono::system_clock *)this);
      if ( v13 <= (long double)v9 * 1000.0 )
      {
        this = (std::chrono::steady_clock *)v6;
        v11 = lock;
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v10 = v7 + 1000 * v9;
        this = (std::chrono::steady_clock *)v6;
        v11 = lock;
      }
      std::condition_variable::__do_timed_wait(this, v11, v10);
      if ( std::chrono::steady_clock::now(this) - v8 < v7 )
        continue;
    }
    return 0;
  }
  return 1;
}


// Address: 0x27bfdb0 | Name: _ZN3RBX13TaskScheduler3Job17workerAcquireSyncEv
void __fastcall RBX::TaskScheduler::Job::workerAcquireSync(RBX::TaskScheduler::Job *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 94);
  if ( !v1 )
    *((_BYTE *)this + 380) = 0;
  *((_DWORD *)this + 94) = v1 + 1;
}


// Address: 0x27bfdd0 | Name: _ZN3RBX13TaskScheduler3Job17workerReleaseSyncEv
void __fastcall RBX::TaskScheduler::Job::workerReleaseSync(RBX::TaskScheduler::Job *this)
{
  if ( (*((_DWORD *)this + 94))-- == 1 )
  {
    if ( *((_BYTE *)this + 380) )
    {
      *((_BYTE *)this + 380) = 0;
      std::condition_variable::notify_all((std::condition_variable *)this + 8);
    }
  }
}


// Address: 0x27c0560 | Name: _GLOBAL__sub_I_TaskScheduler.Job.cpp
void __cdecl GLOBAL__sub_I_TaskScheduler_Job_cpp()
{
  qword_2CE4670 = (__int64)boost::system::generic_category();
  qword_2CE4678 = (__int64)boost::system::generic_category();
  qword_2CE4680 = (__int64)boost::system::system_category();
  *(RBX::Time::Interval *)&RBX::TaskScheduler::Job::maxDutyCycleWindow.sec = 0;
}


