// Address: 0x27c6bf0 | Name: _ZN3RBX13TaskScheduler14getThreadCountEv
size_t __cdecl RBX::TaskScheduler::getThreadCount()
{
  RBX::TaskSchedulerMk2 *v0; // rdi

  v0 = `anonymous namespace'::scheduler();
  return RBX::TaskSchedulerMk2::getThreadCount(v0);
}


// Address: 0x27c6c00 | Name: _ZN12_GLOBAL__N_19schedulerEv
RBX::TaskSchedulerMk2 *__cdecl `anonymous namespace'::scheduler()
{
  RBX::TaskSchedulerMk2 *v1; // rbx

  if ( !(_BYTE)byte_2CE4788 && __cxa_guard_acquire(&byte_2CE4788) )
  {
    v1 = (RBX::TaskSchedulerMk2 *)operator new(0x208u);
    RBX::TaskSchedulerMk2::TaskSchedulerMk2(v1);
    qword_2CE4780 = v1;
    __cxa_guard_release(&byte_2CE4788);
  }
  return qword_2CE4780;
}


// Address: 0x27c6c80 | Name: _ZN3RBX13TaskScheduler14setThreadCountENS0_16ThreadPoolConfigE
void __fastcall RBX::TaskScheduler::setThreadCount(RBX::TaskScheduler::ThreadPoolConfig threadConfig)
{
  RBX::TaskSchedulerMk2 *v1; // rax

  v1 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::setThreadCount(v1, threadConfig);
}


// Address: 0x27c6ca0 | Name: _ZN3RBX13TaskScheduler16setCycleIntervalENS_4Time8IntervalE
void __fastcall RBX::TaskScheduler::setCycleInterval(double a1, RBX::Time::Interval interval)
{
  RBX::TaskSchedulerMk2 *v2; // rax

  v2 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::setCycleInterval(v2, a1, interval);
}


// Address: 0x27c6cc0 | Name: _ZN3RBX13TaskScheduler20enableBackgroundModeEb
void __fastcall RBX::TaskScheduler::enableBackgroundMode(bool val)
{
  RBX::TaskSchedulerMk2 *v1; // rax

  v1 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::enableBackgroundMode(v1, val);
}


// Address: 0x27c6ce0 | Name: _ZN3RBX13TaskScheduler16isBackgroundModeEv
bool __cdecl RBX::TaskScheduler::isBackgroundMode()
{
  return *((_BYTE *)`anonymous namespace'::scheduler() + 336);
}


// Address: 0x27c6cf0 | Name: _ZN3RBX13TaskScheduler12advanceCycleEv
void __cdecl RBX::TaskScheduler::advanceCycle()
{
  RBX::TaskSchedulerMk2 *v0; // rdi

  v0 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::advanceCycle(v0);
}


// Address: 0x27c6d00 | Name: _ZN3RBX13TaskScheduler3addEN5boost10shared_ptrINS0_3JobEEE
void __fastcall RBX::TaskScheduler::add(boost::shared_ptr<RBX::TaskScheduler::Job> job)
{
  RBX::TaskSchedulerMk2 *v1; // rax
  unsigned __int64 v2; // rdx
  boost::detail::sp_counted_base *v3; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::TaskSchedulerMk2::SharedJob joba; // [rsp+8h] [rbp-20h] BYREF

  v1 = `anonymous namespace'::scheduler();
  joba.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)job.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)job.px + 1);
  joba.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  RBX::TaskSchedulerMk2::add(v1, (RBX::TaskSchedulerMk2::SharedJob)__PAIR128__(v2, &joba));
  pi = joba.pn.pi_;
  if ( joba.pn.pi_ && !_InterlockedSub(&joba.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x27c6db0 | Name: _ZN3RBX13TaskScheduler10rescheduleEN5boost10shared_ptrINS0_3JobEEE
void __fastcall RBX::TaskScheduler::reschedule(boost::shared_ptr<RBX::TaskScheduler::Job> job)
{
  RBX::TaskSchedulerMk2 *v1; // rax
  unsigned __int64 v2; // rdx
  boost::detail::sp_counted_base *v3; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::TaskSchedulerMk2::SharedJob joba; // [rsp+8h] [rbp-20h] BYREF

  v1 = `anonymous namespace'::scheduler();
  joba.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)job.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)job.px + 1);
  joba.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  RBX::TaskSchedulerMk2::reschedule(v1, (RBX::TaskSchedulerMk2::SharedJob)__PAIR128__(v2, &joba));
  pi = joba.pn.pi_;
  if ( joba.pn.pi_ && !_InterlockedSub(&joba.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x27c6e60 | Name: _ZN3RBX13TaskScheduler10submitTaskEN5boost8functionIFvvEEE
void __fastcall RBX::TaskScheduler::submitTask(boost::function0<void>_0 *a1)
{
  RBX::TaskSchedulerMk2 *v1; // r14
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Task v3; // [rsp+0h] [rbp-38h] BYREF

  v1 = `anonymous namespace'::scheduler();
  v3.vtable = 0;
  boost::function0<void>::move_assign(&v3, a1);
  RBX::TaskSchedulerMk2::submitTask(v1, &v3);
  if ( v3.vtable && ((__int64)v3.vtable & 1) == 0 )
  {
    v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v3.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v2 )
      v2(&v3.functor, &v3.functor, 2);
  }
}


// Address: 0x27c6f20 | Name: _ZN3RBX13TaskScheduler27submitGloballyExclusiveTaskEN5boost8functionIFvvEEE
void __fastcall RBX::TaskScheduler::submitGloballyExclusiveTask(boost::function0<void>_0 *a1)
{
  RBX::TaskSchedulerMk2 *v1; // r14
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Task v3; // [rsp+0h] [rbp-38h] BYREF

  v1 = `anonymous namespace'::scheduler();
  v3.vtable = 0;
  boost::function0<void>::move_assign(&v3, a1);
  RBX::TaskSchedulerMk2::submitGloballyExclusiveTask(v1, &v3, v3);
  if ( v3.vtable && ((__int64)v3.vtable & 1) == 0 )
  {
    v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v3.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v2 )
      v2(&v3.functor, &v3.functor, 2);
  }
}


// Address: 0x27c6fe0 | Name: _ZN3RBX13TaskScheduler15createTaskQueueERKN5boost10shared_ptrINS0_7ArbiterEEENS_11JobPriorityERKNS_17TaskQueueSettingsE
boost::shared_ptr<RBX::TaskQueue> *__fastcall RBX::TaskScheduler::createTaskQueue(
        boost::shared_ptr<RBX::TaskQueue> *a1,
        const boost::shared_ptr<RBX::TaskScheduler::Arbiter> *arbiter,
        RBX::JobPriority priority,
        const RBX::TaskQueueSettings *settings)
{
  RBX::TaskSchedulerMk2 *v6; // rax

  v6 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::createTaskQueue(a1, v6, arbiter, priority, settings);
  return a1;
}


// Address: 0x27c7020 | Name: _ZN3RBX13TaskScheduler18getCycleThrottlingEv
bool __cdecl RBX::TaskScheduler::getCycleThrottling()
{
  return *((_BYTE *)`anonymous namespace'::scheduler() + 8) & 1;
}


// Address: 0x27c7030 | Name: _ZN3RBX13TaskScheduler18setCycleThrottlingEb
void __fastcall RBX::TaskScheduler::setCycleThrottling(bool throttle)
{
  *((_BYTE *)`anonymous namespace'::scheduler() + 8) = throttle;
}


// Address: 0x27c7040 | Name: _ZN3RBX13TaskScheduler21getLastCycleTimestampEv
RBX::Time __cdecl RBX::TaskScheduler::getLastCycleTimestamp()
{
  return (RBX::Time)*((_QWORD *)`anonymous namespace'::scheduler() + 33);
}


// Address: 0x27c7050 | Name: _ZN3RBX13TaskScheduler13schedulerRateEv
double __cdecl RBX::TaskScheduler::schedulerRate()
{
  RBX::TaskSchedulerMk2 *v0; // rbx
  RBX::Time v1; // xmm0_8
  _BYTE *v2; // rax
  double v3; // xmm2_8
  double v4; // xmm1_8

  v0 = `anonymous namespace'::scheduler();
  v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)v0 + 9);
  v2 = (_BYTE *)*((_QWORD *)v0 + 18);
  v3 = *((double *)v0 + 15) + *((double *)v0 + 15);
  if ( !v2 )
  {
    if ( v1.sec > v3 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v1.sec <= v3 || *v2 )
LABEL_6:
    *(RBX::Time *)&v1.sec = *(RBX::Time *)((char *)v0 + 120);
LABEL_7:
  v4 = 0.0;
  if ( v1.sec > 0.0 )
    return 1.0 / v1.sec;
  return v4;
}


// Address: 0x27c70b0 | Name: _ZN3RBX13TaskScheduler30getSchedulerDutyCyclePerThreadEv
double __cdecl RBX::TaskScheduler::getSchedulerDutyCyclePerThread()
{
  RBX::TaskSchedulerMk2 *v0; // rdi

  v0 = `anonymous namespace'::scheduler();
  return RBX::TaskSchedulerMk2::getSchedulerDutyCyclePerThread(v0);
}


// Address: 0x27c70c0 | Name: _ZN3RBX13TaskScheduler11getJobsInfoERNSt3__16vectorIN5boost10shared_ptrIKNS0_3JobEEENS1_9allocatorIS7_EEEE
void __fastcall RBX::TaskScheduler::getJobsInfo(std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *result)
{
  RBX::TaskSchedulerMk2 *v1; // rax

  v1 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::getJobsInfo(v1, result);
}


// Address: 0x27c70e0 | Name: _ZN3RBX13TaskScheduler11getJobsInfoERNSt3__16vectorIN5boost10shared_ptrINS0_3JobEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::TaskScheduler::getJobsInfo(std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>> *result)
{
  RBX::TaskSchedulerMk2 *v1; // rax

  v1 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::getJobsInfo(v1, result);
}


// Address: 0x27c7100 | Name: _ZN3RBX13TaskScheduler13getJobsByNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS1_6vectorIN5boost10shared_ptrIKNS0_3JobEEENS5_ISF_EEEE
void __fastcall RBX::TaskScheduler::getJobsByName(
        const std::string *name,
        std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *result)
{
  RBX::TaskSchedulerMk2 *v2; // rax

  v2 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::getJobsByName(v2, name, result);
}


// Address: 0x27c7130 | Name: _ZN3RBX13TaskScheduler26getAverageTaskTimePerCycleEv
double __cdecl RBX::TaskScheduler::getAverageTaskTimePerCycle()
{
  return *((double *)`anonymous namespace'::scheduler() + 23);
}


// Address: 0x27c7140 | Name: _ZN3RBX13TaskScheduler23getAndResetMaxFrameTimeEv
double __cdecl RBX::TaskScheduler::getAndResetMaxFrameTime()
{
  RBX::TaskSchedulerMk2 *v0; // rdi

  v0 = `anonymous namespace'::scheduler();
  return RBX::TaskSchedulerMk2::getAndResetMaxFrameTime(v0);
}


// Address: 0x27c7150 | Name: _ZN3RBX13TaskScheduler23getTimeIntoCurrentFrameEv
double __cdecl RBX::TaskScheduler::getTimeIntoCurrentFrame()
{
  RBX::TaskSchedulerMk2 *v0; // rdi

  v0 = `anonymous namespace'::scheduler();
  return RBX::TaskSchedulerMk2::getTimeIntoCurrentFrame(v0);
}


// Address: 0x27c7160 | Name: _ZN3RBX13TaskScheduler9printJobsEv
void __cdecl RBX::TaskScheduler::printJobs()
{
  RBX::TaskSchedulerMk2 *v0; // rdi

  v0 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::printJobs(v0);
}


// Address: 0x27c7170 | Name: _ZN3RBX13TaskScheduler26setJobsExtendedStatsWindowEd
void __fastcall RBX::TaskScheduler::setJobsExtendedStatsWindow(double a1, double seconds)
{
  RBX::TaskSchedulerMk2 *v2; // rax

  v2 = `anonymous namespace'::scheduler();
  RBX::TaskSchedulerMk2::setJobsExtendedStatsWindow(v2, a1, seconds);
}


// Address: 0x27c7190 | Name: _ZN3RBX13TaskScheduler6removeEN5boost10shared_ptrINS0_3JobEEEbNS1_8functionIFvvEEE
void __fastcall RBX::TaskScheduler::remove(boost::shared_ptr<RBX::TaskScheduler::Job> job, __int64 *joinJob)
{
  RBX::TaskSchedulerMk2::ParallelJobQueue **v3; // r15
  boost::detail::sp_counted_base *v4; // rax
  __int64 v5; // rax
  void (__fastcall *v6)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool waitCompletion[8]; // [rsp+8h] [rbp-50h] BYREF
  __int128 v9; // [rsp+10h] [rbp-48h] BYREF
  __int64 v10; // [rsp+20h] [rbp-38h]
  RBX::TaskSchedulerMk2::SharedJob joba; // [rsp+28h] [rbp-30h] BYREF

  v3 = (RBX::TaskSchedulerMk2::ParallelJobQueue **)`anonymous namespace'::scheduler();
  joba.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)job.px;
  v4 = (boost::detail::sp_counted_base *)*((_QWORD *)job.px + 1);
  joba.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  *(_QWORD *)waitCompletion = 0;
  v5 = *joinJob;
  if ( *joinJob )
  {
    *(_QWORD *)waitCompletion = *joinJob;
    if ( (v5 & 1) != 0 )
    {
      v10 = joinJob[3];
      v9 = *(_OWORD *)(joinJob + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(joinJob + 1, &v9, 0);
    }
  }
  RBX::TaskSchedulerMk2::remove(
    v3,
    (RBX::TaskSchedulerMk2::SharedJob)__PAIR128__(LOBYTE(job.pn.pi_), &joba),
    waitCompletion);
  if ( *(_QWORD *)waitCompletion )
  {
    if ( !waitCompletion[0] )
    {
      v6 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)waitCompletion & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&v9, &v9, 2);
    }
    *(_QWORD *)waitCompletion = 0;
  }
  pi = joba.pn.pi_;
  if ( joba.pn.pi_ && !_InterlockedSub(&joba.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x27c7320 | Name: _ZN3RBX13TaskScheduler5cycleEv
unsigned __int64 __cdecl RBX::TaskScheduler::cycle()
{
  return *(_QWORD *)`anonymous namespace'::scheduler();
}


// Address: 0x27c7330 | Name: _GLOBAL__sub_I_TaskScheduler.cpp
void __cdecl GLOBAL__sub_I_TaskScheduler_cpp()
{
  qword_2CE4760 = (__int64)boost::system::generic_category();
  qword_2CE4768 = (__int64)boost::system::generic_category();
  qword_2CE4770 = (__int64)boost::system::system_category();
  *(const RBX::Time::Interval *)&RBX::TaskScheduler::kDefaultCycleInterval.sec = (const RBX::Time::Interval)0x3F91111111111111LL;
}


