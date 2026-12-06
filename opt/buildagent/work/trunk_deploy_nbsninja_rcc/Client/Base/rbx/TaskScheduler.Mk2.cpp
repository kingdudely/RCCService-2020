// Address: 0x27c05a0 | Name: _ZN3RBX16TaskSchedulerMk2C2Ev
void __fastcall RBX::TaskSchedulerMk2::TaskSchedulerMk2(RBX::TaskSchedulerMk2 *this)
{
  char *v2; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v3; // xmm1
  void **v4; // r14
  void *v5; // rdi
  char *v6; // r15
  char *v7; // rbp
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v8; // rbx
  void *v9; // rdi
  boost::shared_ptr<RBX::TaskQueue> v10; // xmm0
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  signed int v14; // eax
  int v15; // esi
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::TaskQueue> v17; // [rsp+20h] [rbp-58h] BYREF
  RBX::TaskQueueSettings settings; // [rsp+30h] [rbp-48h] BYREF

  *((_BYTE *)this + 8) = 1;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0x3FA999999999999ALL;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 1;
  *((RBX::Time *)this + 9) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_BYTE *)this + 80) = 1;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_BYTE *)this + 136) = 1;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 1;
  *((RBX::Time *)this + 26) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((RBX::Time *)this + 33) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 40) = 0;
  *((RBX::Time::Interval *)this + 41) = RBX::TaskScheduler::kDefaultCycleInterval;
  *((_BYTE *)this + 336) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *((_QWORD *)this + 51) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 47) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *((_QWORD *)this + 40) = std::chrono::steady_clock::now((std::chrono::steady_clock *)this);
  v2 = (char *)operator new(0x40u);
  v3 = 0;
  *(_OWORD *)v2 = 0;
  *((_QWORD *)v2 + 2) = 0;
  *(_OWORD *)(v2 + 44) = 0;
  *((_OWORD *)v2 + 2) = 0;
  v4 = (void **)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = v2;
  if ( v4 )
  {
    v5 = v4[4];
    if ( v5 )
    {
      v4[5] = v5;
      operator delete(v5);
    }
    v6 = (char *)*v4;
    if ( *v4 )
    {
      v7 = (char *)v4[1];
      if ( v7 == v6 )
      {
        v9 = *v4;
      }
      else
      {
        do
        {
          v8 = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)*((_QWORD *)v7 - 1);
          v7 -= 16;
          if ( v8 )
          {
            RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::~ConcurrencyDomain(v8);
            operator delete(v8);
          }
        }
        while ( v6 != v7 );
        v9 = *v4;
      }
      v4[1] = v6;
      operator delete(v9);
    }
    operator delete(v4);
    v3 = 0;
  }
  *(_WORD *)&settings.reschedule = 0;
  settings.maxParallelTasks = 0;
  settings.maxTasksPerCycle = dword_2870E58;
  settings.maxProcessingTimePerCycle.sec = (double)dword_2870E68 * 0.001;
  arbiter = v3;
  RBX::TaskQueue::createAndAdd(&v17, this, &arbiter, RBX::JobPriority::JobPriority_NotOrderDependent, &settings);
  v10 = v17;
  v17 = 0;
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  *((boost::shared_ptr<RBX::TaskQueue> *)this + 30) = v10;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  pi = v17.pn.pi_;
  if ( v17.pn.pi_ )
  {
    if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v13 = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v14 = RbxTotalUsableCoreCount(1u);
  v15 = v14;
  if ( dword_2870E88 <= v14 )
    v15 = dword_2870E88;
  if ( dword_2870E88 <= 0 )
    v15 = v14;
  RBX::TaskSchedulerMk2::applyThreadCount(this, v15);
}


// Address: 0x27c0c90 | Name: _ZN3RBX16TaskSchedulerMk215createTaskQueueERKN5boost10shared_ptrINS_13TaskScheduler7ArbiterEEENS_11JobPriorityERKNS_17TaskQueueSettingsE
boost::shared_ptr<RBX::TaskQueue> *__fastcall RBX::TaskSchedulerMk2::createTaskQueue(
        boost::shared_ptr<RBX::TaskQueue> *a1,
        RBX::TaskSchedulerMk2 *this,
        const boost::shared_ptr<RBX::TaskScheduler::Arbiter> *arbiter,
        RBX::JobPriority priority,
        const RBX::TaskQueueSettings *settings)
{
  RBX::TaskQueue::createAndAdd(a1, this, arbiter, priority, settings);
  return a1;
}


// Address: 0x27c0ca0 | Name: _ZN3RBX16TaskSchedulerMk214setThreadCountENS_13TaskScheduler16ThreadPoolConfigE
void __fastcall RBX::TaskSchedulerMk2::setThreadCount(
        RBX::TaskSchedulerMk2 *this,
        RBX::TaskSchedulerMk2::ThreadPoolConfig threadConfig)
{
  RBX::TaskSchedulerMk2::ThreadPoolConfig v2; // ebp
  signed int v3; // eax

  v2 = threadConfig;
  v3 = RbxTotalUsableCoreCount(1u);
  if ( threadConfig )
  {
    if ( threadConfig < RBX::TaskScheduler::ThreadPoolConfig::PerCore1 )
      goto LABEL_8;
    v3 *= threadConfig - 100;
  }
  v2 = v3;
  if ( dword_2870E88 <= v3 )
    v2 = dword_2870E88;
  if ( dword_2870E88 <= 0 )
    v2 = v3;
LABEL_8:
  RBX::TaskSchedulerMk2::applyThreadCount(this, v2);
}


// Address: 0x27c0cf0 | Name: _ZN3RBX16TaskSchedulerMk2D2Ev
void __fastcall RBX::TaskSchedulerMk2::~TaskSchedulerMk2(RBX::TaskSchedulerMk2 *this)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rax
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  void *v6; // rdi
  volatile signed __int32 *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rbp
  volatile signed __int32 *v10; // rbx
  void *v11; // rdi
  __int64 v12; // r14
  __int64 v13; // rbp
  volatile signed __int32 *v14; // rbx
  void *v15; // rdi
  void **v16; // r14
  void *v17; // rdi
  char *v18; // r15
  char *v19; // rbx
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v20; // rbp
  void *v21; // rdi
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // rbx
  std::unique_lock<std::mutex> v25; // [rsp+0h] [rbp-58h] BYREF
  std::condition_variable *v26; // [rsp+10h] [rbp-48h]
  std::mutex *v27; // [rsp+18h] [rbp-40h]
  std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long long,std::ratio<1,1000000000> > > __t; // [rsp+20h] [rbp-38h] BYREF

  if ( byte_2CE5428 )
    FLog::FastLog(byte_2CE5428, "Destroying TaskScheduler", 0);
  v25.__m_ = (std::unique_lock<std::mutex>::mutex_type *)((char *)this + 224);
  v25.__owns_ = 1;
  v27 = (std::mutex *)((char *)this + 224);
  std::mutex::lock((std::mutex *)((char *)this + 224));
  *((_DWORD *)this + 106) = 0;
  v26 = (std::condition_variable *)((char *)this + 272);
  std::condition_variable::notify_all((std::condition_variable *)((char *)this + 272));
  __t.__d_.__rep_ = std::chrono::steady_clock::now((std::chrono::steady_clock *)this + 272) + 300000000000LL;
  while ( *((int *)this + 107) > 0 )
  {
    if ( std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<long long,std::ratio<1l,1000000000l>>>(
           (std::condition_variable *)this + 9,
           &v25,
           &__t) == std::__1::cv_status::timeout )
      RBXCRASH("TaskSchedulerHang", "waiting for workers to stop timed out");
  }
  if ( v25.__owns_ )
    std::mutex::unlock(v25.__m_);
  v2 = *((_QWORD *)this + 62);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 63);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 62);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 32);
        if ( v4 )
        {
          if ( (v4 & 1) == 0 )
          {
            v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
            if ( v5 )
              v5(v3 - 24, v3 - 24, 2);
          }
          *(_QWORD *)(v3 - 32) = 0;
        }
        v3 -= 32;
      }
      while ( v2 != v3 );
      v6 = (void *)*((_QWORD *)this + 62);
    }
    *((_QWORD *)this + 63) = v2;
    operator delete(v6);
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  std::condition_variable::~condition_variable((std::condition_variable *)this + 9);
  v8 = *((_QWORD *)this + 49);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 50);
    if ( v9 == v8 )
    {
      v11 = (void *)*((_QWORD *)this + 49);
    }
    else
    {
      do
      {
        v10 = *(volatile signed __int32 **)(v9 - 8);
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
        }
        v9 -= 16;
      }
      while ( v8 != v9 );
      v11 = (void *)*((_QWORD *)this + 49);
    }
    *((_QWORD *)this + 50) = v8;
    operator delete(v11);
  }
  v12 = *((_QWORD *)this + 45);
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 46);
    if ( v13 == v12 )
    {
      v15 = (void *)*((_QWORD *)this + 45);
    }
    else
    {
      do
      {
        v14 = *(volatile signed __int32 **)(v13 - 8);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        v13 -= 16;
      }
      while ( v12 != v13 );
      v15 = (void *)*((_QWORD *)this + 45);
    }
    *((_QWORD *)this + 46) = v12;
    operator delete(v15);
  }
  v16 = (void **)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = 0;
  if ( v16 )
  {
    v17 = v16[4];
    if ( v17 )
    {
      v16[5] = v17;
      operator delete(v17);
    }
    v18 = (char *)*v16;
    if ( *v16 )
    {
      v19 = (char *)v16[1];
      if ( v19 == v18 )
      {
        v21 = *v16;
      }
      else
      {
        do
        {
          v20 = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)*((_QWORD *)v19 - 1);
          v19 -= 16;
          if ( v20 )
          {
            RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::~ConcurrencyDomain(v20);
            operator delete(v20);
          }
        }
        while ( v18 != v19 );
        v21 = *v16;
      }
      v16[1] = v18;
      operator delete(v21);
    }
    operator delete(v16);
  }
  std::condition_variable::~condition_variable(v26);
  std::mutex::~mutex(v27);
  v22 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  v24 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v24 && !_InterlockedSub(v24 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
    if ( !_InterlockedSub(v24 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
  }
}


// Address: 0x27c1330 | Name: _ZN3RBX16TaskSchedulerMk23addEN5boost10shared_ptrINS_13TaskScheduler3JobEEE
void __fastcall RBX::TaskSchedulerMk2::add(RBX::TaskSchedulerMk2 *this, RBX::TaskSchedulerMk2::SharedJob job)
{
  const std::__vector_base<boost::shared_ptr<RBX::TaskScheduler::Job>>::value_type *px; // r15
  std::mutex *v4; // r14
  int v5; // eax
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  __int64 v10; // rax

  if ( !*(_QWORD *)job.px )
    return;
  px = (const std::__vector_base<boost::shared_ptr<RBX::TaskScheduler::Job>>::value_type *)job.px;
  v4 = (std::mutex *)((char *)this + 224);
  std::mutex::lock((std::mutex *)((char *)this + 224));
  v5 = RBX::TaskSchedulerMk2::ParallelJobQueue::add(
         *((RBX::TaskSchedulerMk2::ParallelJobQueue **)this + 44),
         (const RBX::TaskSchedulerMk2::SharedJob *)job.px);
  if ( !stru_2CE46F8.value )
    goto LABEL_7;
  if ( v5 != 1 )
  {
    if ( v5 < 2 )
      goto LABEL_8;
LABEL_7:
    std::condition_variable::notify_all((std::condition_variable *)((char *)this + 272));
    goto LABEL_8;
  }
  std::condition_variable::notify_one((std::condition_variable *)((char *)this + 272));
LABEL_8:
  v6 = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)*((_QWORD *)this + 45);
  v7 = *((_QWORD *)this + 46) - (_QWORD)v6;
  if ( v7 )
  {
    v8 = v7 >> 4;
    v9 = v8;
    do
    {
      v9 = (__int64)(v8 + (v9 >> 63)) >> 1;
      v10 = 16 * v9;
      if ( v6[2 * v9] < px->px )
      {
        v9 = v8 + ~v9;
        v6 = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)((char *)v6 + v10 + 16);
      }
      v8 = v9;
    }
    while ( v9 );
  }
  if ( v6 == *((boost::shared_ptr<RBX::TaskScheduler::Job>::element_type ***)this + 46) || px->px < *v6 )
    std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::insert(
      (RBX::TaskSchedulerMk2 *)((char *)this + 360),
      (std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::const_iterator)v6,
      px);
  std::mutex::unlock(v4);
}


// Address: 0x27c1430 | Name: _ZN3RBX16TaskSchedulerMk26removeEN5boost10shared_ptrINS_13TaskScheduler3JobEEEbNS1_8functionIFvvEEE
void __fastcall RBX::TaskSchedulerMk2::remove(
        RBX::TaskSchedulerMk2::ParallelJobQueue **this,
        RBX::TaskSchedulerMk2::SharedJob job,
        _QWORD *waitCompletion)
{
  char pi; // r15
  void (__fastcall *v5)(boost::function0<void>::dummy *); // rcx
  int v6; // ebp
  struct _Unwind_Exception *v7; // rbx
  std::unique_lock<std::mutex> v8; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v9[7]; // [rsp+10h] [rbp-38h] BYREF

  if ( *(_QWORD *)job.px )
  {
    pi = (char)job.pn.pi_;
    v8.__m_ = (std::unique_lock<std::mutex>::mutex_type *)(this + 28);
    v8.__owns_ = 1;
    std::mutex::lock((std::mutex *)(this + 28));
    RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::TaskScheduler::Job::SharedJobPointerOrder>::erase(
      (RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::TaskScheduler::Job::SharedJobPointerOrder> *)(this + 45),
      (const boost::shared_ptr<RBX::TaskScheduler::Job> *)job.px);
    RBX::TaskSchedulerMk2::ParallelJobQueue::remove(*(this + 44), (const RBX::TaskSchedulerMk2::SharedJob *)job.px);
    if ( pi && *(_DWORD *)(*(_QWORD *)job.px + 376LL) )
    {
      v5 = boost::function0<void>::dummy::nonnull;
      if ( !*waitCompletion )
        v5 = 0;
      if ( v5 )
      {
        v6 = 0;
        while ( 1 )
        {
          if ( !v8.__owns_ )
            goto LABEL_21;
          std::mutex::unlock(v8.__m_);
          v8.__owns_ = 0;
          if ( !*waitCompletion )
            goto LABEL_22;
          (*(void (__fastcall **)(_QWORD *))((*waitCompletion & 0xFFFFFFFFFFFFFFFELL) + 8))(waitCompletion + 1);
          if ( !v8.__m_ )
          {
            v7 = (struct _Unwind_Exception *)std::__throw_system_error(1, "unique_lock::lock: references null mutex");
            std::runtime_error::~runtime_error((std::runtime_error *)v9);
            if ( v8.__owns_ )
              std::mutex::unlock(v8.__m_);
            _Unwind_Resume(v7);
          }
          if ( v8.__owns_ )
            break;
          std::mutex::lock(v8.__m_);
          v8.__owns_ = 1;
          if ( RBX::TaskScheduler::Job::waitCompletion(
                 *(std::chrono::steady_clock **)job.px,
                 &v8,
                 (std::chrono::milliseconds)100LL) )
          {
            goto LABEL_17;
          }
          if ( (unsigned int)++v6 >= 0xBB8 )
            goto LABEL_16;
        }
        std::__throw_system_error(35, "unique_lock::lock: already locked");
LABEL_21:
        std::__throw_system_error(1, "unique_lock::unlock: not locked");
LABEL_22:
        std::runtime_error::runtime_error((std::runtime_error *)v9, "call to empty boost::function");
        v9[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v9);
      }
      if ( !RBX::TaskScheduler::Job::waitCompletion(
              *(std::chrono::steady_clock **)job.px,
              &v8,
              (std::chrono::milliseconds)&stru_493E0) )
LABEL_16:
        RBXCRASH("TaskSchedulerHang", "waiting for job to complete timed out");
    }
LABEL_17:
    if ( v8.__owns_ )
      std::mutex::unlock(v8.__m_);
  }
}


// Address: 0x27c1610 | Name: _ZN3RBX16TaskSchedulerMk210rescheduleEN5boost10shared_ptrINS_13TaskScheduler3JobEEE
void __fastcall RBX::TaskSchedulerMk2::reschedule(RBX::TaskSchedulerMk2 *this, RBX::TaskSchedulerMk2::SharedJob job)
{
  int v2; // eax

  std::mutex::lock((std::mutex *)((char *)this + 224));
  v2 = RBX::TaskSchedulerMk2::ParallelJobQueue::reschedule(
         *((RBX::TaskSchedulerMk2::ParallelJobQueue **)this + 44),
         (const RBX::TaskSchedulerMk2::SharedJob *)job.px);
  if ( !stru_2CE4710.value )
    goto LABEL_5;
  if ( v2 != 1 )
  {
    if ( v2 < 2 )
      goto LABEL_6;
LABEL_5:
    std::condition_variable::notify_all((std::condition_variable *)((char *)this + 272));
    goto LABEL_6;
  }
  std::condition_variable::notify_one((std::condition_variable *)((char *)this + 272));
LABEL_6:
  std::mutex::unlock((std::mutex *)((char *)this + 224));
}


// Address: 0x27c1690 | Name: _ZN3RBX16TaskSchedulerMk210submitTaskEN5boost8functionIFvvEEE
void __fastcall RBX::TaskSchedulerMk2::submitTask(RBX::TaskSchedulerMk2 *this, boost::function0<void>_0 *a2)
{
  RBX::TaskQueue *v2; // rbx
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function0<void>_0 v4; // [rsp+8h] [rbp-30h] BYREF
  std::move_iterator<boost::function<void ()> *> end; // [rsp+28h] [rbp-10h] BYREF

  v2 = (RBX::TaskQueue *)*((_QWORD *)this + 60);
  v4.vtable = 0;
  boost::function0<void>::move_assign(&v4, a2);
  RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
    v2,
    (std::move_iterator<boost::function<void ()> *>)&v4,
    (std::move_iterator<boost::function<void ()> *>)&end);
  if ( v4.vtable && ((__int64)v4.vtable & 1) == 0 )
  {
    v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v4.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v3 )
      v3(&v4.functor, &v4.functor, 2);
  }
}


// Address: 0x27c1750 | Name: _ZN3RBX16TaskSchedulerMk216setCycleIntervalENS_4Time8IntervalE
void __fastcall RBX::TaskSchedulerMk2::setCycleInterval(
        RBX::TaskSchedulerMk2 *this,
        double a2,
        RBX::Time::Interval interval)
{
  std::mutex::lock((std::mutex *)((char *)this + 224));
  *((double *)this + 2 * *((unsigned __int8 *)this + 336) + 41) = a2;
  std::mutex::unlock((std::mutex *)((char *)this + 224));
}


// Address: 0x27c17a0 | Name: _ZN3RBX16TaskSchedulerMk220enableBackgroundModeEb
void __fastcall RBX::TaskSchedulerMk2::enableBackgroundMode(RBX::TaskSchedulerMk2 *this, bool val)
{
  std::mutex *v3; // r14
  std::mutex *v4; // rdi
  char v5; // al

  v3 = (std::mutex *)((char *)this + 224);
  v4 = (std::mutex *)((char *)this + 224);
  std::mutex::lock(v4);
  v5 = *((_BYTE *)this + 336);
  if ( v5 || !val )
  {
    if ( v5 && !val )
    {
      *((_BYTE *)this + 336) = 0;
      *((_QWORD *)this + 41) = *((_QWORD *)this + 43);
      *((_QWORD *)this + 40) = std::chrono::steady_clock::now((std::chrono::steady_clock *)v4);
      std::condition_variable::notify_all((std::condition_variable *)((char *)this + 272));
    }
  }
  else
  {
    *((_BYTE *)this + 336) = val;
    *((_QWORD *)this + 43) = *((_QWORD *)this + 41);
    *((_QWORD *)this + 41) = 0x4010000000000000LL;
  }
  std::mutex::unlock(v3);
}


// Address: 0x27c1840 | Name: _ZN3RBX16TaskSchedulerMk212advanceCycleEv
void __fastcall RBX::TaskSchedulerMk2::advanceCycle(RBX::TaskSchedulerMk2 *this)
{
  std::mutex::lock((std::mutex *)((char *)this + 224));
  *((_QWORD *)this + 40) = std::chrono::steady_clock::now((std::chrono::steady_clock *)this + 224);
  std::mutex::unlock((std::mutex *)((char *)this + 224));
  std::condition_variable::notify_all((std::condition_variable *)((char *)this + 272));
}


// Address: 0x27c1880 | Name: _ZNK3RBX16TaskSchedulerMk214getThreadCountEv
size_t __fastcall RBX::TaskSchedulerMk2::getThreadCount(const RBX::TaskSchedulerMk2 *this)
{
  size_t v1; // rbx

  std::mutex::lock((std::mutex *)((char *)this + 224));
  v1 = *((int *)this + 107);
  std::mutex::unlock((std::mutex *)((char *)this + 224));
  return v1;
}


// Address: 0x27c18b0 | Name: _ZNK3RBX16TaskSchedulerMk230getSchedulerDutyCyclePerThreadEv
double __fastcall RBX::TaskSchedulerMk2::getSchedulerDutyCyclePerThread(const RBX::TaskSchedulerMk2 *this)
{
  RBX::Time v1; // xmm0_8
  _BYTE *v2; // rax
  double v3; // xmm2_8
  __m128d v4; // xmm2
  double v5; // xmm2_8
  double v7; // [rsp+0h] [rbp-28h]

  std::mutex::lock((std::mutex *)((char *)this + 224));
  if ( !*((_DWORD *)this + 107) )
  {
    v7 = 0.0;
    goto LABEL_13;
  }
  v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 9);
  v2 = (_BYTE *)*((_QWORD *)this + 18);
  v3 = *((double *)this + 15) + *((double *)this + 15);
  if ( v2 )
  {
    if ( v1.sec <= v3 || *v2 )
      goto LABEL_8;
  }
  else if ( v1.sec <= v3 )
  {
LABEL_8:
    *(RBX::Time *)&v1.sec = *(RBX::Time *)((char *)this + 120);
  }
  v4.m128d_f64[0] = *((double *)this + 6);
  if ( v1.sec == 0.0 )
    *(_QWORD *)&v5 = *(_OWORD *)&_mm_cmplt_sd((__m128d)0LL, v4) & 0x3FF0000000000000LL;
  else
    v5 = v4.m128d_f64[0] / v1.sec;
  v7 = v5 / (double)*((int *)this + 107);
LABEL_13:
  std::mutex::unlock((std::mutex *)((char *)this + 224));
  return v7;
}


// Address: 0x27c1980 | Name: _ZN3RBX16TaskSchedulerMk211getJobsInfoERNSt3__16vectorIN5boost10shared_ptrIKNS_13TaskScheduler3JobEEENS1_9allocatorIS8_EEEE
void __fastcall RBX::TaskSchedulerMk2::getJobsInfo(
        RBX::TaskSchedulerMk2 *this,
        std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *result)
{
  __int64 v2; // rbp
  __int64 i; // r14
  boost::shared_ptr<const RBX::TaskScheduler::Job>::element_type *v4; // rax
  boost::detail::sp_counted_base *v5; // r13
  _QWORD *v6; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v8; // rbx
  boost::shared_ptr<const RBX::TaskScheduler::Job> v9; // [rsp+0h] [rbp-48h] BYREF
  std::mutex *v10; // [rsp+10h] [rbp-38h]

  v10 = (std::mutex *)((char *)this + 224);
  std::mutex::lock((std::mutex *)((char *)this + 224));
  v2 = *((_QWORD *)this + 45);
  for ( i = *((_QWORD *)this + 46); v2 != i; v2 += 16 )
  {
    v4 = *(boost::shared_ptr<const RBX::TaskScheduler::Job>::element_type **)v2;
    v5 = *(boost::detail::sp_counted_base **)(v2 + 8);
    if ( v5 )
    {
      _InterlockedAdd(&v5->use_count_, 1u);
      v9.px = v4;
      v9.pn.pi_ = v5;
      _InterlockedAdd(&v5->use_count_, 1u);
    }
    else
    {
      v9.px = *(boost::shared_ptr<const RBX::TaskScheduler::Job>::element_type **)v2;
      v9.pn.pi_ = 0;
    }
    v6 = (_QWORD *)*((_QWORD *)result + 1);
    if ( (unsigned __int64)v6 >= *((_QWORD *)result + 2) )
    {
      std::vector<boost::shared_ptr<RBX::TaskScheduler::Job const>>::__push_back_slow_path<boost::shared_ptr<RBX::TaskScheduler::Job const>>(
        result,
        &v9);
    }
    else
    {
      *v6 = v4;
      v6[1] = 0;
      pi = v9.pn.pi_;
      v9.pn.pi_ = 0;
      v6[1] = pi;
      v9.px = 0;
      *((_QWORD *)result + 1) = v6 + 2;
    }
    v8 = v9.pn.pi_;
    if ( v9.pn.pi_ )
    {
      if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    if ( v5 )
    {
      if ( !_InterlockedSub(&v5->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
        if ( !_InterlockedSub(&v5->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
      }
    }
  }
  std::mutex::unlock(v10);
}


// Address: 0x27c1b60 | Name: _ZN3RBX16TaskSchedulerMk211getJobsInfoERNSt3__16vectorIN5boost10shared_ptrINS_13TaskScheduler3JobEEENS1_9allocatorIS7_EEEE
void __fastcall RBX::TaskSchedulerMk2::getJobsInfo(
        RBX::TaskSchedulerMk2 *this,
        std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>> *result)
{
  __int64 v2; // rbx
  __int64 i; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v4; // rcx
  boost::detail::sp_counted_base *v5; // rax
  _QWORD *v6; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v8; // r13
  boost::shared_ptr<RBX::TaskScheduler::Job> __x; // [rsp+8h] [rbp-40h] BYREF

  std::mutex::lock((std::mutex *)((char *)this + 224));
  v2 = *((_QWORD *)this + 45);
  for ( i = *((_QWORD *)this + 46); v2 != i; v2 += 16 )
  {
    v4 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)v2;
    __x.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)v2;
    v5 = *(boost::detail::sp_counted_base **)(v2 + 8);
    __x.pn.pi_ = v5;
    if ( v5 )
      _InterlockedAdd(&v5->use_count_, 1u);
    v6 = (_QWORD *)*((_QWORD *)result + 1);
    if ( v6 == *((_QWORD **)result + 2) )
    {
      std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::__push_back_slow_path<boost::shared_ptr<RBX::TaskScheduler::Job> const&>(
        result,
        &__x);
    }
    else
    {
      *v6 = v4;
      pi = __x.pn.pi_;
      v6[1] = __x.pn.pi_;
      if ( pi )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        v6 = (_QWORD *)*((_QWORD *)result + 1);
      }
      *((_QWORD *)result + 1) = v6 + 2;
    }
    v8 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
  }
  std::mutex::unlock((std::mutex *)((char *)this + 224));
}


// Address: 0x27c1cb0 | Name: _ZN3RBX16TaskSchedulerMk213getJobsByNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS1_6vectorIN5boost10shared_ptrIKNS_13TaskScheduler3JobEEENS5_ISG_EEEE
void __fastcall RBX::TaskSchedulerMk2::getJobsByName(
        RBX::TaskSchedulerMk2 *this,
        const std::string *name,
        std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *result)
{
  __int64 *v4; // r13
  __int64 *v5; // r14
  __int64 v6; // rbp
  boost::detail::sp_counted_base *v7; // r15
  unsigned __int8 v8; // cl
  size_t v9; // rdx
  unsigned __int64 v10; // rbx
  boost::shared_ptr<const RBX::TaskScheduler::Job> *v11; // rsi
  __int64 v12; // rcx
  std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *v13; // rdi
  _QWORD *v14; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v16; // rbp
  boost::shared_ptr<const RBX::TaskScheduler::Job> v17; // [rsp+0h] [rbp-58h] BYREF
  std::mutex *v18; // [rsp+10h] [rbp-48h]
  std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *v19; // [rsp+18h] [rbp-40h]
  boost::shared_ptr<const RBX::TaskScheduler::Job> *v20; // [rsp+20h] [rbp-38h]

  v19 = result;
  v18 = (std::mutex *)((char *)this + 224);
  std::mutex::lock((std::mutex *)((char *)this + 224));
  v4 = (__int64 *)*((_QWORD *)this + 45);
  v5 = (__int64 *)*((_QWORD *)this + 46);
  if ( v4 != v5 )
  {
    v20 = (boost::shared_ptr<const RBX::TaskScheduler::Job> *)((char *)name + 1);
    do
    {
      v6 = *v4;
      v7 = (boost::detail::sp_counted_base *)v4[1];
      if ( v7 )
        _InterlockedAdd(&v7->use_count_, 1u);
      v8 = *(_BYTE *)(v6 + 24);
      v9 = (unsigned __int64)v8 >> 1;
      if ( (v8 & 1) != 0 )
        v9 = *(_QWORD *)(v6 + 32);
      v10 = *(unsigned __int8 *)name;
      if ( (v10 & 1) != 0 )
      {
        if ( v9 != *((_QWORD *)name + 1) )
          goto LABEL_30;
      }
      else if ( v9 != v10 >> 1 )
      {
        goto LABEL_30;
      }
      v11 = v20;
      if ( (v10 & 1) != 0 )
        v11 = (boost::shared_ptr<const RBX::TaskScheduler::Job> *)*((_QWORD *)name + 2);
      if ( (v8 & 1) == 0 )
      {
        if ( v9 )
        {
          v12 = 0;
          while ( *(_BYTE *)(v6 + v12 + 25) == *((_BYTE *)&v11->px + v12) )
          {
            if ( (unsigned __int64)*(unsigned __int8 *)(v6 + 24) >> 1 == ++v12 )
              goto LABEL_21;
          }
          goto LABEL_30;
        }
LABEL_21:
        v17.px = (boost::shared_ptr<const RBX::TaskScheduler::Job>::element_type *)v6;
        v17.pn.pi_ = v7;
        if ( v7 )
          _InterlockedAdd(&v7->use_count_, 1u);
        v13 = v19;
        v14 = (_QWORD *)*((_QWORD *)v19 + 1);
        if ( (unsigned __int64)v14 >= *((_QWORD *)v19 + 2) )
        {
          v11 = &v17;
          std::vector<boost::shared_ptr<RBX::TaskScheduler::Job const>>::__push_back_slow_path<boost::shared_ptr<RBX::TaskScheduler::Job const>>(
            v19,
            &v17);
        }
        else
        {
          *v14 = v6;
          v14[1] = 0;
          pi = v17.pn.pi_;
          v17.pn.pi_ = 0;
          v14[1] = pi;
          v17.px = 0;
          *((_QWORD *)v13 + 1) = v14 + 2;
        }
        v16 = v17.pn.pi_;
        if ( v17.pn.pi_ )
        {
          if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<const RBX::TaskScheduler::Job> *))v16->_vptr$sp_counted_base
             + 2))(
              v16,
              v11);
            if ( !_InterlockedSub(&v16->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
          }
        }
        goto LABEL_30;
      }
      if ( !v9 || !memcmp(*(const void **)(v6 + 40), v11, v9) )
        goto LABEL_21;
LABEL_30:
      if ( v7 )
      {
        if ( !_InterlockedSub(&v7->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
      }
      v4 += 2;
    }
    while ( v4 != v5 );
  }
  std::mutex::unlock(v18);
}


// Address: 0x27c1f40 | Name: _ZN3RBX16TaskSchedulerMk223getAndResetMaxFrameTimeEv
double __fastcall RBX::TaskSchedulerMk2::getAndResetMaxFrameTime(RBX::TaskSchedulerMk2 *this)
{
  double result; // xmm0_8

  result = *((double *)this + 27);
  *((_QWORD *)this + 27) = 0;
  return result;
}


// Address: 0x27c1f60 | Name: _ZNK3RBX16TaskSchedulerMk223getTimeIntoCurrentFrameEv
double __fastcall RBX::TaskSchedulerMk2::getTimeIntoCurrentFrame(const RBX::TaskSchedulerMk2 *this)
{
  return (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 26)) * 1000.0;
}


// Address: 0x27c1f80 | Name: _ZN3RBX16TaskSchedulerMk227submitGloballyExclusiveTaskEN5boost8functionIFvvEEE
void __fastcall RBX::TaskSchedulerMk2::submitGloballyExclusiveTask(
        RBX::TaskSchedulerMk2 *this,
        boost::function<void ()>_0 *a2,
        RBX::Task task)
{
  std::mutex *v4; // r14
  boost::function0<void>_0 *v5; // rdi

  v4 = (std::mutex *)((char *)this + 224);
  std::mutex::lock((std::mutex *)((char *)this + 224));
  v5 = (boost::function0<void>_0 *)*((_QWORD *)this + 63);
  if ( (unsigned __int64)v5 >= *((_QWORD *)this + 64) )
  {
    std::vector<boost::function<void ()(void)>>::__push_back_slow_path<boost::function<void ()(void)>>(
      (RBX::TaskSchedulerMk2 *)((char *)this + 496),
      a2);
  }
  else
  {
    v5->vtable = 0;
    boost::function0<void>::move_assign(v5, a2);
    *((_QWORD *)this + 63) += 32LL;
  }
  std::mutex::unlock(v4);
}


// Address: 0x27c2000 | Name: _ZN3RBX16TaskSchedulerMk216applyThreadCountEi
void __fastcall RBX::TaskSchedulerMk2::applyThreadCount(RBX::TaskSchedulerMk2 *this, int count)
{
  boost::detail::sp_counted_base *pi; // r13
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  int v5; // eax
  boost::thread v6; // [rsp+8h] [rbp-80h] BYREF
  boost::function0<void>_0 threadfunc; // [rsp+18h] [rbp-70h] BYREF
  boost::function0<void>_0 f; // [rsp+38h] [rbp-50h] BYREF

  std::mutex::lock((std::mutex *)((char *)this + 224));
  *((_DWORD *)this + 106) = count;
  if ( *((_DWORD *)this + 107) < count )
  {
    do
    {
      threadfunc.functor.obj_ptr = this;
      threadfunc.vtable = (boost::detail::function::vtable_base *)((char *)off_29CB198 + 1);
      RBX::thread_wrapper(&f, &threadfunc, "TSMk2::Worker");
      boost::thread::thread<boost::function0<void>>(&v6, &f);
      boost::thread::detach(&v6);
      boost::thread::detach(&v6);
      pi = v6.thread_info.pn.pi_;
      if ( v6.thread_info.pn.pi_ )
      {
        if ( !_InterlockedSub(&v6.thread_info.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( f.vtable )
      {
        if ( ((__int64)f.vtable & 1) == 0 )
        {
          v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v3 )
            v3(&f.functor, &f.functor, 2);
        }
        f.vtable = 0;
      }
      if ( threadfunc.vtable )
      {
        if ( ((__int64)threadfunc.vtable & 1) == 0 )
        {
          v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)threadfunc.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v4 )
            v4(&threadfunc.functor, &threadfunc.functor, 2);
        }
        threadfunc.vtable = 0;
      }
      v5 = *((_DWORD *)this + 107) + 1;
      *((_DWORD *)this + 107) = v5;
    }
    while ( v5 < count );
  }
  std::mutex::unlock((std::mutex *)((char *)this + 224));
}


// Address: 0x27c2260 | Name: _ZN3RBX16TaskSchedulerMk225setJobExtendedStatsWindowEN5boost10shared_ptrINS_13TaskScheduler3JobEEEd
void __fastcall RBX::TaskSchedulerMk2::setJobExtendedStatsWindow(
        boost::shared_ptr<RBX::TaskScheduler::Job> job,
        double seconds)
{
  __int64 *px; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx

  px = (__int64 *)job.px;
  v3 = *(_QWORD *)job.px;
  *(double *)(v3 + 304) = seconds;
  if ( seconds == 0.0 )
  {
    boost::circular_buffer<double,std::allocator<double>>::set_capacity(
      (boost::circular_buffer<double,std::allocator<double> > *)(v3 + 312),
      0x10u);
    boost::circular_buffer<double,std::allocator<double>>::set_capacity(
      (boost::circular_buffer<double,std::allocator<double> > *)(v3 + 248),
      0x10u);
    v4 = *px;
    v5 = *(_QWORD *)(*px + 264);
    v6 = *(_QWORD *)(*px + 280);
    if ( (*(_QWORD *)(*px + 256) - v5) >> 3 <= v6 )
      v6 -= (__int64)(*(_QWORD *)(*px + 256) - *(_QWORD *)(v4 + 248)) >> 3;
    *(_QWORD *)(v4 + 264) = v5 + 8 * v6;
    *(_QWORD *)(v4 + 280) = 0;
    *(_BYTE *)(v4 + 368) = 1;
    v7 = *(_QWORD *)(v4 + 328);
    v8 = *(_QWORD *)(v4 + 344);
    if ( (*(_QWORD *)(v4 + 320) - v7) >> 3 <= v8 )
      v8 -= (__int64)(*(_QWORD *)(v4 + 320) - *(_QWORD *)(v4 + 312)) >> 3;
    *(_QWORD *)(v4 + 328) = v7 + 8 * v8;
    *(_QWORD *)(v4 + 344) = 0;
  }
}


// Address: 0x27c2350 | Name: _ZN3RBX16TaskSchedulerMk226setJobsExtendedStatsWindowEd
void __fastcall RBX::TaskSchedulerMk2::setJobsExtendedStatsWindow(
        RBX::TaskSchedulerMk2 *this,
        double a2,
        double seconds)
{
  double v3; // xmm0_8
  __int64 *v4; // r14
  __int64 *v5; // r15
  __int64 v6; // rbx
  volatile signed __int32 *v7; // r12
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rbx
  volatile signed __int32 *v13; // r15
  __int64 *v14; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v16; // [rsp+10h] [rbp-38h]
  double v17; // [rsp+20h] [rbp-28h]

  v17 = a2;
  RBX::TaskScheduler::Job::maxDutyCycleWindow.sec = a2;
  v3 = 0.0;
  *(_OWORD *)ptr = 0;
  v16 = 0;
  RBX::TaskSchedulerMk2::getJobsInfo(this, (std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>> *)ptr);
  v4 = (__int64 *)ptr[0];
  v5 = (__int64 *)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      v6 = *v4;
      v7 = (volatile signed __int32 *)v4[1];
      if ( v7 )
        _InterlockedAdd(v7 + 2, 1u);
      v3 = v17;
      *(double *)(v6 + 304) = v17;
      if ( v3 == 0.0 )
      {
        boost::circular_buffer<double,std::allocator<double>>::set_capacity(
          (boost::circular_buffer<double,std::allocator<double> > *)(v6 + 312),
          0x10u);
        boost::circular_buffer<double,std::allocator<double>>::set_capacity(
          (boost::circular_buffer<double,std::allocator<double> > *)(v6 + 248),
          0x10u);
        v8 = *(_QWORD *)(v6 + 264);
        v9 = *(_QWORD *)(v6 + 280);
        if ( (*(_QWORD *)(v6 + 256) - v8) >> 3 <= v9 )
          v9 -= (__int64)(*(_QWORD *)(v6 + 256) - *(_QWORD *)(v6 + 248)) >> 3;
        *(_QWORD *)(v6 + 264) = v8 + 8 * v9;
        *(_QWORD *)(v6 + 280) = 0;
        *(_BYTE *)(v6 + 368) = 1;
        v10 = *(_QWORD *)(v6 + 328);
        v11 = *(_QWORD *)(v6 + 344);
        if ( (*(_QWORD *)(v6 + 320) - v10) >> 3 <= v11 )
          v11 -= (__int64)(*(_QWORD *)(v6 + 320) - *(_QWORD *)(v6 + 312)) >> 3;
        *(_QWORD *)(v6 + 328) = v10 + 8 * v11;
        *(_QWORD *)(v6 + 344) = 0;
      }
      if ( v7 )
      {
        if ( !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v7 + 16LL))(v7, v3, seconds);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
      v4 += 2;
    }
    while ( v4 != v5 );
    v4 = (__int64 *)ptr[0];
  }
  if ( v4 )
  {
    v12 = (__int64 *)ptr[1];
    if ( ptr[1] == v4 )
    {
      v14 = v4;
    }
    else
    {
      do
      {
        v13 = (volatile signed __int32 *)*(v12 - 1);
        if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v13 + 16LL))(v13, v3, seconds);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
        v12 -= 2;
      }
      while ( v4 != v12 );
      v14 = (__int64 *)ptr[0];
    }
    ptr[1] = v4;
    operator delete(v14);
  }
}


// Address: 0x27c2600 | Name: _ZN3RBX16TaskSchedulerMk29printJobsEv
void __fastcall RBX::TaskSchedulerMk2::printJobs(RBX::TaskSchedulerMk2 *this)
{
  __int64 *v1; // r12
  __int64 v2; // r15
  volatile signed __int32 *v3; // r13
  std::ostream *v4; // r14
  const char *v5; // rbp
  std::ostream *v6; // rbp
  const char *v7; // rbx
  size_t v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  size_t v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  FLog::Channel v16; // bl
  char *v17; // rdx
  char v18; // [rsp+8h] [rbp-180h] BYREF
  char v19; // [rsp+9h] [rbp-17Fh] BYREF
  char *sarg; // [rsp+18h] [rbp-170h]
  __int64 *v21; // [rsp+20h] [rbp-168h]
  double sec; // [rsp+28h] [rbp-160h]
  __int128 v23; // [rsp+30h] [rbp-158h]
  __int128 v24; // [rsp+40h] [rbp-148h] BYREF
  int *v25; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v26[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v27; // [rsp+98h] [rbp-F0h]
  __int128 ptr; // [rsp+A8h] [rbp-E0h]
  int v29; // [rsp+B8h] [rbp-D0h]
  _QWORD v30[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v31; // [rsp+150h] [rbp-38h]

  std::mutex::lock((std::mutex *)((char *)this + 224));
  v1 = (__int64 *)*((_QWORD *)this + 49);
  v21 = (__int64 *)*((_QWORD *)this + 50);
  if ( v1 != v21 )
  {
    v23 = (unsigned __int64)&off_28752F8;
    do
    {
      v2 = *v1;
      v3 = (volatile signed __int32 *)v1[1];
      if ( v3 )
        _InterlockedAdd(v3 + 2, 1u);
      sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      v25 = &off_28751D8;
      v30[0] = &off_2875320;
      v24 = v23;
      std::ios_base::init((std::ios_base *)v30, v26);
      v30[17] = 0;
      v31 = -1;
      *(_QWORD *)&v24 = &off_28751B0;
      v30[0] = off_2875200;
      v25 = &off_28751D8;
      std::streambuf::basic_streambuf(v26);
      v26[0] = &off_28753A8;
      ptr = 0;
      v27 = 0;
      v29 = 24;
      if ( *(_DWORD *)(v2 + 376) )
      {
        v4 = std::__put_character_sequence<char,std::char_traits<char>>(
               (std::ostream *)&v25,
               "TaskScheduler::Job: ",
               0x14u);
        if ( (*(_BYTE *)(v2 + 24) & 1) != 0 )
          v5 = *(const char **)(v2 + 40);
        else
          v5 = (const char *)(v2 + 25);
        v8 = strlen(v5);
        v9 = std::__put_character_sequence<char,std::char_traits<char>>(v4, v5, v8);
        v10 = std::__put_character_sequence<char,std::char_traits<char>>(v9, ", state: ", 9u);
        v11 = (std::ostream *)std::ostream::operator<<(v10, *(unsigned int *)(v2 + 88));
        v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, ", seconds spend in job: ", 0x18u);
        std::ostream::operator<<(v12, sec - *(double *)(v2 + 72));
      }
      else
      {
        v6 = std::__put_character_sequence<char,std::char_traits<char>>(
               (std::ostream *)&v25,
               "TaskScheduler::Job: ",
               0x14u);
        if ( (*(_BYTE *)(v2 + 24) & 1) != 0 )
          v7 = *(const char **)(v2 + 40);
        else
          v7 = (const char *)(v2 + 25);
        v13 = strlen(v7);
        v14 = std::__put_character_sequence<char,std::char_traits<char>>(v6, v7, v13);
        v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, ", state: ", 9u);
        std::ostream::operator<<(v15, *(unsigned int *)(v2 + 88));
      }
      v16 = byte_2870CA0;
      if ( byte_2870CA0 )
      {
        std::stringbuf::str((__int64)&v18, (__int64)v26);
        v17 = &v19;
        if ( (v18 & 1) != 0 )
          v17 = sarg;
        FLog::FastLogS(v16, "%s", v17);
        if ( (v18 & 1) != 0 )
          operator delete(sarg);
      }
      *(_QWORD *)&v24 = &off_28751B0;
      v30[0] = off_2875200;
      v25 = &off_28751D8;
      v26[0] = &off_28753A8;
      if ( (v27 & 1) != 0 )
        operator delete((void *)ptr);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v24, off_2875218);
      std::ios::~ios();
      if ( v3 )
      {
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
      }
      v1 += 2;
    }
    while ( v1 != v21 );
  }
  std::mutex::unlock((std::mutex *)((char *)this + 224));
}


// Address: 0x27c2a70 | Name: _ZNK3RBX16TaskSchedulerMk222getScheduledJobsUnsafeEv
RBX::TaskSchedulerMk2 *__fastcall RBX::TaskSchedulerMk2::getScheduledJobsUnsafe(
        RBX::TaskSchedulerMk2 *this,
        _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r13
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  RBX::TaskScheduler::Job **v8; // rcx
  RBX::TaskScheduler::Job *v9; // rdx
  RBX::TaskScheduler::Job **v10; // rbx
  RBX::TaskScheduler::Job **v11; // r13
  _QWORD *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  __int64 v16; // rcx
  RBX::TaskScheduler::Job *v17; // rcx
  RBX::TaskScheduler::Job **v18; // rax
  RBX::TaskScheduler::Job *__x[6]; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = a2[45];
  v5 = a2[46];
  if ( v4 != v5 )
  {
    v6 = v4 + 16;
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = *(RBX::TaskScheduler::Job **)(v6 - 16);
      __x[0] = v9;
      if ( (unsigned __int64)v8 >= v7 )
      {
        std::vector<RBX::TaskScheduler::Job const*>::__push_back_slow_path<RBX::TaskScheduler::Job const*>(this, __x);
        if ( v5 == v6 )
          break;
      }
      else
      {
        *v8 = v9;
        *((_QWORD *)this + 1) += 8LL;
        if ( v5 == v6 )
          break;
      }
      v8 = (RBX::TaskScheduler::Job **)*((_QWORD *)this + 1);
      v7 = *((_QWORD *)this + 2);
      v6 += 16;
    }
  }
  v10 = (RBX::TaskScheduler::Job **)a2[49];
  v11 = (RBX::TaskScheduler::Job **)a2[50];
  if ( v10 != v11 )
  {
    while ( 1 )
    {
      v12 = (_QWORD *)a2[45];
      v13 = a2[46] - (_QWORD)v12;
      if ( v13 )
      {
        v14 = v13 >> 4;
        v15 = v14;
        do
        {
          v15 = (__int64)(v14 + (v15 >> 63)) >> 1;
          v16 = 16 * v15;
          if ( v12[2 * v15] < (unsigned __int64)*v10 )
          {
            v15 = v14 + ~v15;
            v12 = (_QWORD *)((char *)v12 + v16 + 16);
          }
          v14 = v15;
        }
        while ( v15 );
      }
      if ( v12 == (_QWORD *)a2[46] )
        break;
      v17 = *v10;
      if ( (unsigned __int64)*v10 < *v12 )
        goto LABEL_18;
LABEL_21:
      v10 += 2;
      if ( v10 == v11 )
        return this;
    }
    v17 = *v10;
LABEL_18:
    __x[0] = v17;
    v18 = (RBX::TaskScheduler::Job **)*((_QWORD *)this + 1);
    if ( (unsigned __int64)v18 >= *((_QWORD *)this + 2) )
    {
      std::vector<RBX::TaskScheduler::Job const*>::__push_back_slow_path<RBX::TaskScheduler::Job const*>(this, __x);
    }
    else
    {
      *v18 = v17;
      *((_QWORD *)this + 1) += 8LL;
    }
    goto LABEL_21;
  }
  return this;
}


// Address: 0x27c2bf0 | Name: _ZN3RBX16TaskSchedulerMk226lastWorkerLoopingThisFrameERKNSt3__111unique_lockINS1_5mutexEEE
void __fastcall RBX::TaskSchedulerMk2::lastWorkerLoopingThisFrame(
        RBX::TaskSchedulerMk2 *this,
        const std::unique_lock<std::mutex> *proofOfLock)
{
  double v2; // xmm1_8
  RBX::Profiler::Token v3; // r15
  uint64_t v4; // r14
  __int64 *v5; // r13
  __int64 *v6; // rbp
  __int64 *v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  void (__fastcall *v11)(__int64 *, __int64 *, __int64); // rax
  double v12; // [rsp+0h] [rbp-48h]
  _QWORD v13[8]; // [rsp+8h] [rbp-40h] BYREF

  v12 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 26)) * 1000.0;
  RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 152), v12, v2);
  *((double *)this + 27) = fmax(v12, *((double *)this + 27));
  if ( stru_2CE46E0.value && *((_QWORD *)this + 62) != *((_QWORD *)this + 63) )
  {
    if ( !(_BYTE)byte_2CE4748 && __cxa_guard_acquire(&byte_2CE4748) )
    {
      proofOfLock = (const std::unique_lock<std::mutex> *)"Globally Exclusive Tasks";
      qword_2CE4740 = RBX::Profiler::getToken("Systems", "Globally Exclusive Tasks", -1);
      __cxa_guard_release(&byte_2CE4748);
    }
    v3 = qword_2CE4740;
    v4 = RBX::Profiler::enterRegion(qword_2CE4740);
    v5 = (__int64 *)*((_QWORD *)this + 62);
    v6 = (__int64 *)*((_QWORD *)this + 63);
    *((_QWORD *)this + 62) = 0;
    *(_OWORD *)((char *)this + 504) = 0;
    if ( v6 != v5 )
    {
      v7 = v5;
      do
      {
        v8 = *v7;
        if ( !*v7 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v13, "call to empty boost::function");
          v13[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v13);
        }
        v9 = v7 + 1;
        (*(void (__fastcall **)(_QWORD *, const std::unique_lock<std::mutex> *))((v8 & 0xFFFFFFFFFFFFFFFELL) + 8))(
          v9,
          proofOfLock);
        v7 = v9 + 3;
      }
      while ( v7 != v6 );
    }
    if ( v5 )
    {
      for ( ; v5 != v6; v6 -= 4 )
      {
        v10 = *(v6 - 4);
        if ( v10 )
        {
          if ( (v10 & 1) == 0 )
          {
            v11 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v10 & 0xFFFFFFFFFFFFFFFELL);
            if ( v11 )
              v11(v6 - 3, v6 - 3, 2);
          }
          *(v6 - 4) = 0;
        }
      }
      operator delete(v5);
    }
    RBX::Profiler::leaveRegion(v3, v4);
  }
}


// Address: 0x27c2e70 | Name: _ZN3RBX16TaskSchedulerMk227firstWorkerLoopingThisFrameERKNSt3__111unique_lockINS1_5mutexEEERKNS1_6chrono10time_pointINS7_12steady_clockENS7_8durationIxNS1_5ratioILl1ELl1000000000EEEEEEE
void __fastcall RBX::TaskSchedulerMk2::firstWorkerLoopingThisFrame(
        RBX::TaskSchedulerMk2 *this,
        const std::unique_lock<std::mutex> *proofOfLock,
        const std::chrono::steady_clock::time_point *now)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  std::chrono::duration<long long,std::ratio<1,1000000000> >::rep rep; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  double v9; // xmm0_8
  unsigned __int64 v10; // rax
  _QWORD *v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax

  if ( (*((_BYTE *)this + 8) & 1) != 0 )
  {
    v7 = *((_QWORD *)this + 40);
    v8 = (unsigned __int128)(0x20C49BA5E353F7CFLL * (__int128)(now->__d_.__rep_ - v7)) >> 64;
    v9 = (double)((int)((double)(int)(((unsigned __int64)v8 >> 63) + (v8 >> 7)) / (*((double *)this + 41) * 1000000.0))
                + 1)
       * (*((double *)this + 41)
        * 1000000.0);
    v10 = (unsigned int)(int)v9;
    if ( v9 >= 9.223372036854776e18 )
      v10 = (unsigned int)(int)(v9 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    rep = v7 + 1000 * v10;
  }
  else
  {
    v3 = (__int64 *)*((_QWORD *)this + 44);
    v4 = *v3;
    v5 = v3[1];
    if ( v5 == v4 )
    {
LABEL_5:
      rep = now->__d_.__rep_ + 1000000;
    }
    else
    {
      while ( *(_QWORD *)(*(_QWORD *)(v4 + 8) + 16LL) == *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) )
      {
        v4 += 16;
        if ( v5 == v4 )
          goto LABEL_5;
      }
      rep = now->__d_.__rep_;
    }
  }
  *((_QWORD *)this + 40) = rep;
  RBX::Profiler::onFrameCpu();
  _InterlockedAdd64((volatile signed __int64 *)this, 1u);
  v11 = (_QWORD *)*((_QWORD *)this + 44);
  v12 = *v11;
  v13 = v11[1];
  if ( *v11 != v13 )
  {
    do
    {
      v14 = *(_QWORD *)(v12 + 8);
      if ( *(_QWORD *)(v14 + 16) != *(_QWORD *)(v14 + 8) )
      {
        v15 = (_QWORD *)v11[5];
        if ( v15 == (_QWORD *)v11[6] )
        {
          std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *>::__push_back_slow_path<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain * const&>(
            (std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *> *)(v11 + 4),
            (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *const *)(v12 + 8));
        }
        else
        {
          *v15 = v14;
          v11[5] += 8LL;
        }
        v16 = *(_QWORD *)(v12 + 8);
        *(_BYTE *)(v16 + 72) = 1;
        std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::assign<boost::shared_ptr<RBX::TaskScheduler::Job>*>(
          (std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>> *)(v16 + 40),
          *(boost::shared_ptr<RBX::TaskScheduler::Job> **)(v16 + 8),
          *(boost::shared_ptr<RBX::TaskScheduler::Job> **)(v16 + 16));
      }
      v12 += 16;
    }
    while ( v13 != v12 );
  }
  RBX::OrderedVectorSet<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr,std::less<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>>::eraseIf<RBX::TaskSchedulerMk2::ParallelJobQueue::prepareNextCycle(void)::{lambda(RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr&)#1}>((std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr> *)v11);
  *((RBX::Time *)this + 33) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 26) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  std::condition_variable::notify_all((std::condition_variable *)((char *)this + 272));
}


// Address: 0x27c3030 | Name: _ZN3RBX16TaskSchedulerMk210workerLoopEv
void __fastcall RBX::TaskSchedulerMk2::workerLoop(RBX::TaskSchedulerMk2 *this)
{
  __int64 v2; // rax
  bool v3; // bp
  RBX::TaskSchedulerMk2 *v4; // rdi
  __int64 v5; // rax
  std::chrono::duration<long long,std::ratio<1,1000000000> >::rep v6; // r14
  __int64 v7; // rax
  double v8; // xmm0_8
  unsigned __int64 v9; // rcx
  unsigned int category; // [rsp+Ch] [rbp-5Ch]
  std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long long,std::ratio<1,1000000000> > > __t; // [rsp+10h] [rbp-58h] BYREF
  std::unique_lock<std::mutex> lock; // [rsp+18h] [rbp-50h] BYREF
  RBX::ThreadMonitor::Data *data; // [rsp+28h] [rbp-40h]
  std::chrono::steady_clock::time_point now; // [rsp+30h] [rbp-38h] BYREF

  category = RBX::Memory::setCurrentCategory(dword_2CE473C);
  RBX::Profiler::onThreadCreate("TSMk2 worker");
  data = RBX::ThreadMonitor::registerThread();
  lock.__m_ = (std::unique_lock<std::mutex>::mutex_type *)((char *)this + 224);
  lock.__owns_ = 1;
  std::mutex::lock((std::mutex *)((char *)this + 224));
  while ( 1 )
  {
    v2 = *((_QWORD *)this + 44);
    if ( *(_DWORD *)(v2 + 56) )
      v3 = 0;
    else
      v3 = *(_QWORD *)(v2 + 32) == *(_QWORD *)(v2 + 40);
    v4 = this;
    RBX::TaskSchedulerMk2::runJobsInParallelQueue(this, &lock);
    if ( !v3 )
    {
      v5 = *((_QWORD *)this + 44);
      if ( !*(_DWORD *)(v5 + 56) && *(_QWORD *)(v5 + 32) == *(_QWORD *)(v5 + 40) )
      {
        v4 = this;
        RBX::TaskSchedulerMk2::lastWorkerLoopingThisFrame(this, &lock);
      }
    }
    v6 = std::chrono::steady_clock::now((std::chrono::steady_clock *)v4);
    now.__d_.__rep_ = v6;
    __t.__d_.__rep_ = *((_QWORD *)this + 40);
    if ( v6 >= __t.__d_.__rep_ )
    {
      v7 = *((_QWORD *)this + 44);
      if ( !*(_DWORD *)(v7 + 56) && *(_QWORD *)(v7 + 32) == *(_QWORD *)(v7 + 40) )
      {
        __t.__d_.__rep_ = v6;
        RBX::TaskSchedulerMk2::firstWorkerLoopingThisFrame(this, &lock, &now);
      }
      else
      {
        v8 = *((double *)this + 41) * 1000000.0;
        v9 = (unsigned int)(int)v8;
        if ( v8 >= 9.223372036854776e18 )
          v9 = (unsigned int)(int)(v8 - 9.223372036854776e18) ^ 0x8000000000000000LL;
        __t.__d_.__rep_ = v6 + 1000 * v9;
      }
    }
    if ( *((_DWORD *)this + 106) < *((_DWORD *)this + 107) )
      break;
    if ( v6 < __t.__d_.__rep_ )
      std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<long long,std::ratio<1l,1000000000l>>>(
        (std::condition_variable *)((char *)this + 272),
        &lock,
        &__t);
  }
  RBX::ThreadMonitor::unregisterThread(data);
  --*((_DWORD *)this + 107);
  std::condition_variable::notify_all((std::condition_variable *)this + 9);
  RBX::Profiler::onThreadExit();
  if ( lock.__owns_ )
    std::mutex::unlock(lock.__m_);
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x27c3250 | Name: _ZN3RBX16TaskSchedulerMk222runJobsInParallelQueueERNSt3__111unique_lockINS1_5mutexEEE
void __fastcall RBX::TaskSchedulerMk2::runJobsInParallelQueue(
        RBX::TaskSchedulerMk2 *this,
        std::unique_lock<std::mutex> *lock)
{
  double v2; // xmm1_8
  RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult v5; // eax
  __int64 v6; // rax
  __int64 v7; // rdx
  std::chrono::steady_clock *v8; // rdi
  std::unique_lock<std::mutex> *v9; // rsi
  RBX::TaskScheduler::Job *px; // rdi
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  RBX::Time v16; // xmm0_8
  RBX::ThreadMonitor::Data *v17; // rdi
  RBX::TaskSchedulerStepResult v18; // r13d
  RBX::Time v19; // xmm0_8
  boost::detail::sp_counted_base *v20; // rbx
  struct _Unwind_Exception *v21; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Time v23; // [rsp+8h] [rbp-A0h]
  RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor v24; // [rsp+10h] [rbp-98h] BYREF
  long double v25; // [rsp+30h] [rbp-78h]
  RBX::RunningAverage<double,double> *v26; // [rsp+40h] [rbp-68h]
  std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>> *v27; // [rsp+48h] [rbp-60h]
  RBX::RunningAverage<double,double> *v28; // [rsp+50h] [rbp-58h]
  RBX::ThreadMonitor::Data *currentThreadData; // [rsp+58h] [rbp-50h]
  RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::TaskScheduler::Job::SharedJobPointerOrder> *v30; // [rsp+60h] [rbp-48h]
  double sec; // [rsp+68h] [rbp-40h]
  __int64 v32; // [rsp+70h] [rbp-38h]

  v23.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  currentThreadData = RBX::ThreadMonitor::getCurrentThreadData();
  v24.queue = (RBX::TaskSchedulerMk2::ParallelJobQueue *)*((_QWORD *)this + 44);
  memset(&v24.domain, 0, 24);
  ++*((_DWORD *)v24.queue + 14);
  v27 = (RBX::TaskSchedulerMk2 *)((char *)this + 392);
  v28 = (RBX::RunningAverage<double,double> *)((char *)this + 16);
  v26 = (RBX::RunningAverage<double,double> *)((char *)this + 88);
  v30 = (RBX::TaskSchedulerMk2 *)((char *)this + 360);
  v25 = 9.223372036853775807e18;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::acquireNextJob(&v24);
      if ( v5 != RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::RetryRequested )
        break;
      std::chrono::steady_clock::now((std::chrono::steady_clock *)&v24);
      v6 = std::chrono::system_clock::now((std::chrono::system_clock *)&v24);
      v32 = v6;
      if ( v25 <= (long double)v6 * 1000.0 )
      {
        v8 = (std::chrono::steady_clock *)this + 272;
        v9 = lock;
        v7 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v7 = 1000 * v6 + 1000000;
        v8 = (std::chrono::steady_clock *)this + 272;
        v9 = lock;
      }
      std::condition_variable::__do_timed_wait(v8, v9, v7);
      std::chrono::steady_clock::now(v8);
    }
    if ( v5 == RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::Drained )
      break;
    if ( v5 == RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::AcquiredAndNeedMoreWorkers
      && *((_DWORD *)this + 107) != *(_DWORD *)(*((_QWORD *)this + 44) + 56LL) )
    {
      std::condition_variable::notify_all((std::condition_variable *)((char *)this + 272));
    }
    px = (RBX::TaskScheduler::Job *)v24.currentJob.px;
    if ( *((_DWORD *)v24.currentJob.px + 94) == 1 )
    {
      v11 = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)*((_QWORD *)this + 49);
      v12 = *((_QWORD *)this + 50) - (_QWORD)v11;
      if ( v12 )
      {
        v13 = v12 >> 4;
        v14 = v13;
        do
        {
          v14 = (__int64)(v13 + (v14 >> 63)) >> 1;
          v15 = 16 * v14;
          if ( v11[2 * v14] < v24.currentJob.px )
          {
            v14 = v13 + ~v14;
            v11 = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)((char *)v11 + v15 + 16);
          }
          v13 = v14;
        }
        while ( v14 );
      }
      if ( v11 == *((boost::shared_ptr<RBX::TaskScheduler::Job>::element_type ***)this + 50) || v24.currentJob.px < *v11 )
      {
        std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::insert(
          v27,
          (std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::const_iterator)v11,
          &v24.currentJob);
        px = (RBX::TaskScheduler::Job *)v24.currentJob.px;
      }
      RBX::TaskScheduler::Job::preStep(px);
    }
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( *((_BYTE *)this + 80) )
    {
      *((RBX::Time *)this + 9) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      *((_BYTE *)this + 80) = 0;
    }
    else
    {
      v16.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      v2 = v16.sec - *((double *)this + 9);
      *((double *)this + 9) = v16.sec;
      RBX::RunningAverage<double,double>::sample(v26, v2, v2);
    }
    RBX::RunningAverage<double,double>::sample(v28, sec - v23.sec, v2);
    if ( !lock->__owns_ )
    {
      std::__throw_system_error(1, "unique_lock::unlock: not locked");
LABEL_42:
      std::__throw_system_error(1, "unique_lock::lock: references null mutex");
LABEL_43:
      v21 = (struct _Unwind_Exception *)std::__throw_system_error(35, "unique_lock::lock: already locked");
      --*((_DWORD *)v24.queue + 14);
      pi = v24.currentJob.pn.pi_;
      if ( v24.currentJob.pn.pi_ )
      {
        if ( !_InterlockedSub(&v24.currentJob.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      _Unwind_Resume(v21);
    }
    std::mutex::unlock(lock->__m_);
    lock->__owns_ = 0;
    v17 = currentThreadData;
    RBX::ThreadMonitor::enableHangMonitoring(currentThreadData);
    v18 = RBX::TaskSchedulerMk2::runJob((RBX::TaskSchedulerMk2 *)v17, v24.currentJob.px);
    RBX::ThreadMonitor::disableHangMonitoring(currentThreadData);
    if ( !lock->__m_ )
      goto LABEL_42;
    if ( lock->__owns_ )
      goto LABEL_43;
    std::mutex::lock(lock->__m_);
    lock->__owns_ = 1;
    v23.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( *((_DWORD *)v24.currentJob.px + 94) == 1 )
    {
      RBX::TaskScheduler::Job::postStep((RBX::TaskScheduler::Job *)v24.currentJob.px, v18);
      RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::TaskScheduler::Job::SharedJobPointerOrder>::erase(
        v27,
        &v24.currentJob);
    }
    if ( stru_2CE4728.value && v18 == RBX::TaskSchedulerStepResult::TaskSchedulerDone )
      RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::TaskScheduler::Job::SharedJobPointerOrder>::erase(
        v30,
        &v24.currentJob);
    RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::releaseJob(
      &v24,
      v18 == RBX::TaskSchedulerStepResult::TaskSchedulerDone);
  }
  *(RBX::Time *)&v25 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( *((_BYTE *)this + 80) )
  {
    *((RBX::Time *)this + 9) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    *((_BYTE *)this + 80) = 0;
  }
  else
  {
    v19.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v2 = v19.sec - *((double *)this + 9);
    *((double *)this + 9) = v19.sec;
    RBX::RunningAverage<double,double>::sample(v26, v2, v2);
  }
  RBX::RunningAverage<double,double>::sample(v28, *(double *)&v25 - v23.sec, v2);
  --*((_DWORD *)v24.queue + 14);
  v20 = v24.currentJob.pn.pi_;
  if ( v24.currentJob.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.currentJob.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
}


// Address: 0x27c3650 | Name: _ZN3RBX16TaskSchedulerMk26runJobERNS_13TaskScheduler3JobE
RBX::TaskSchedulerStepResult __fastcall RBX::TaskSchedulerMk2::runJob(
        RBX::TaskSchedulerMk2 *this,
        RBX::TaskSchedulerMk2::Job *job)
{
  unsigned int v2; // r14d
  RBX::Profiler::Token v3; // rbp
  uint64_t v4; // r15
  RBX::Time v5; // xmm0_8
  RBX::TaskSchedulerStepResult v6; // ebx
  RBX::TaskScheduler::Job::Stats v8[2]; // [rsp+0h] [rbp-38h] BYREF

  v2 = RBX::Memory::setCurrentCategory(0);
  if ( !(_BYTE)byte_2CE4758 && __cxa_guard_acquire(&byte_2CE4758) )
  {
    qword_2CE4750 = RBX::Profiler::getToken("Systems", "Worker::runJob", -1);
    __cxa_guard_release(&byte_2CE4758);
  }
  v3 = qword_2CE4750;
  v4 = RBX::Profiler::enterRegion(qword_2CE4750);
  v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  *((RBX::Time *)job + 9) = v5;
  RBX::TaskScheduler::Job::Stats::Stats(v8, (RBX::TaskScheduler::Job *)job, v5);
  v6 = (*(unsigned int (__fastcall **)(RBX::TaskSchedulerMk2::Job *, RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)job + 24LL))(
         job,
         v8);
  RBX::Profiler::leaveRegion(v3, v4);
  RBX::Memory::setCurrentCategory(v2);
  return v6;
}


// Address: 0x27c3860 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue3addERKN5boost10shared_ptrINS_13TaskScheduler3JobEEE
int __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::add(
        RBX::TaskSchedulerMk2::ParallelJobQueue *this,
        const RBX::TaskSchedulerMk2::SharedJob *job)
{
  const RBX::TaskSchedulerMk2::Arbiter *v2; // rbp
  RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr *v3; // r12
  RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr *v4; // r14
  std::__wrap_iter<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr *>::iterator_type i; // rbx
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi
  char *domain; // r13
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rdx
  bool v14; // cc
  __int64 v15; // rcx
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v16; // rbp
  int result; // eax
  std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr> *v18; // rbx
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain **v19; // rax
  __int64 v20; // rcx
  std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>::value_type __x; // [rsp+8h] [rbp-50h] BYREF
  std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr> *v22; // [rsp+18h] [rbp-40h]
  RBX::TaskSchedulerMk2::SharedJob *v23; // [rsp+20h] [rbp-38h]

  v2 = (const RBX::TaskSchedulerMk2::Arbiter *)*((_QWORD *)job->px + 6);
  v3 = *(RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr **)this;
  v22 = this;
  v4 = (RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr *)*((_QWORD *)this + 1);
  i = v3;
  v6 = (char *)v4 - (char *)v3;
  if ( v4 != v3 )
  {
    v7 = v6 >> 4;
    i = v3;
    do
    {
      v8 = v7 / 2;
      v9 = v7 + ~(v7 / 2);
      if ( i[v8].arbiter > v2 )
        i = (std::__wrap_iter<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr *>::iterator_type)((char *)i
                                                                                                  + v8 * 16
                                                                                                  + 16);
      else
        v9 = v7 / 2;
      v7 = v9;
    }
    while ( v9 );
  }
  if ( i == v4 || v2 > i->arbiter )
  {
    v23 = (RBX::TaskSchedulerMk2::SharedJob *)job;
    domain = (char *)operator new(0x60u);
    *(_QWORD *)domain = v2;
    *(_OWORD *)(domain + 8) = 0;
    *((_QWORD *)domain + 3) = 0;
    *(_OWORD *)(domain + 40) = 0;
    *((_QWORD *)domain + 7) = 0;
    domain[72] = 0;
    *(_OWORD *)(domain + 76) = 0;
    *((_DWORD *)domain + 23) = 0;
    __x.arbiter = v2;
    __x.domain = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)domain;
    if ( v6 )
    {
      v11 = v6 >> 4;
      do
      {
        v12 = v11 / 2;
        v13 = v11 + ~(v11 / 2);
        v14 = v3[v12].arbiter <= v2;
        v15 = (__int64)&v3[v12 + 1];
        if ( v14 )
          v13 = v11 / 2;
        else
          v3 = (RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr *)v15;
        v11 = v13;
      }
      while ( v13 );
    }
    if ( v3 == v4 || v2 > v3->arbiter )
    {
      i = std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>::insert(
            v22,
            (std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>::const_iterator)v3,
            &__x).__i;
      domain = (char *)__x.domain;
      if ( !__x.domain )
        goto LABEL_21;
    }
    else
    {
      i = 0;
    }
    RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::~ConcurrencyDomain((RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)domain);
    operator delete(domain);
LABEL_21:
    job = v23;
  }
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::add(i->domain, job);
  v16 = i->domain;
  if ( !*((_DWORD *)v16 + 19) || (result = 0, !*(_QWORD *)v16) )
  {
    __x.arbiter = (const RBX::TaskSchedulerMk2::Arbiter *)i->domain;
    if ( *((_BYTE *)v16 + 72) )
    {
      return 0;
    }
    else
    {
      v18 = v22;
      v19 = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain **)*((_QWORD *)v22 + 5);
      if ( v19 == *((RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain ***)v22 + 6) )
      {
        std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *>::__push_back_slow_path<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain * const&>(
          (std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr> *)((char *)v22 + 32),
          (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *const *)&__x);
        v20 = *((_QWORD *)v18 + 5);
      }
      else
      {
        *v19 = v16;
        v20 = *((_QWORD *)v18 + 5) + 8LL;
        *((_QWORD *)v18 + 5) = v20;
      }
      LOBYTE(__x.arbiter[9]._vptr$Arbiter) = 1;
      result = 0;
      if ( v20 - *((_QWORD *)v18 + 4) == 8 )
        return (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v16 + 6) - 16LL) + 32LL))(*(_QWORD *)(*((_QWORD *)v16 + 6) - 16LL));
    }
  }
  return result;
}


// Address: 0x27c3bd0 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue6removeERKN5boost10shared_ptrINS_13TaskScheduler3JobEEE
void __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::remove(
        RBX::TaskSchedulerMk2::ParallelJobQueue *this,
        const RBX::TaskSchedulerMk2::SharedJob *job)
{
  unsigned __int64 v3; // rax
  unsigned __int64 *v4; // rbx
  unsigned __int64 *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // r12
  bool value; // al
  char *v12; // rsi
  char *v13; // r15
  bool v14; // zf
  signed __int64 v15; // rdx
  __int64 v16; // r13
  unsigned __int64 v17; // r15
  char *v18; // rsi
  char *v19; // rbx
  signed __int64 v20; // rdx
  __int64 v21; // r12

  v3 = *((_QWORD *)job->px + 6);
  v4 = *(unsigned __int64 **)this;
  v5 = (unsigned __int64 *)*((_QWORD *)this + 1);
  v6 = (__int64)v5 - *(_QWORD *)this;
  if ( v6 )
  {
    v7 = v6 >> 4;
    do
    {
      v8 = 2 * (v7 / 2);
      v9 = v7 + ~(v7 / 2);
      if ( v4[v8] > v3 )
        v4 = (unsigned __int64 *)((char *)v4 + v8 * 8 + 16);
      else
        v9 = v7 / 2;
      v7 = v9;
    }
    while ( v9 );
  }
  if ( v4 != v5 && v3 <= *v4 )
  {
    v10 = v4[1];
    RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder>>::erase(
      (RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder> > *)(v10 + 8),
      job);
    RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder>>::erase(
      (RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder> > *)(v10 + 40),
      job);
    value = stru_2CE46A8.value;
    if ( !stru_2CE46A8.value )
      goto LABEL_21;
    if ( *(_QWORD *)(v10 + 48) == *(_QWORD *)(v10 + 40) && !*(_QWORD *)(v10 + 80) && *(_BYTE *)(v10 + 72) )
    {
      v12 = (char *)*((_QWORD *)this + 4);
      v13 = (char *)*((_QWORD *)this + 5);
      while ( v12 != v13 )
      {
        v14 = *((_QWORD *)v13 - 1) == v10;
        v13 -= 8;
        if ( v14 )
        {
          v12 = v13 + 8;
          goto LABEL_18;
        }
      }
      v13 = v12 - 8;
LABEL_18:
      v15 = *((_QWORD *)this + 5) - (_QWORD)v12;
      v16 = v15 >> 3;
      if ( v15 )
      {
        memmove(v13, v12, v15);
        value = stru_2CE46A8.value;
      }
      *((_QWORD *)this + 5) = &v13[8 * v16];
      *(_BYTE *)(v10 + 72) = 0;
      if ( !value )
      {
LABEL_21:
        v17 = v4[1];
        if ( *(_QWORD *)(v17 + 16) == *(_QWORD *)(v17 + 8) && *(_BYTE *)(v17 + 72) )
        {
          v18 = (char *)*((_QWORD *)this + 4);
          v19 = (char *)*((_QWORD *)this + 5);
          while ( v18 != v19 )
          {
            v14 = *((_QWORD *)v19 - 1) == v17;
            v19 -= 8;
            if ( v14 )
            {
              v18 = v19 + 8;
              goto LABEL_28;
            }
          }
          v19 = v18 - 8;
LABEL_28:
          v20 = *((_QWORD *)this + 5) - (_QWORD)v18;
          v21 = v20 >> 3;
          if ( v20 )
            memmove(v19, v18, v20);
          *((_QWORD *)this + 5) = &v19[8 * v21];
          *(_BYTE *)(v17 + 72) = 0;
        }
      }
    }
  }
}


// Address: 0x27c3d70 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue10rescheduleERKN5boost10shared_ptrINS_13TaskScheduler3JobEEE
int __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::reschedule(
        RBX::TaskSchedulerMk2::ParallelJobQueue *this,
        const RBX::TaskSchedulerMk2::SharedJob *job)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // r15d
  __int64 v9; // rbp
  _QWORD *v10; // rax
  __int64 v11; // rax
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *__x; // [rsp+8h] [rbp-30h] BYREF

  v2 = *((_QWORD *)job->px + 6);
  v3 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v4 )
  {
    v5 = v4 >> 4;
    do
    {
      v6 = 16 * (v5 / 2);
      v7 = v5 + ~(v5 / 2);
      if ( *(_QWORD *)(v3 + v6) > v2 )
        v3 += v6 + 16;
      else
        v7 = v5 / 2;
      v5 = v7;
    }
    while ( v7 );
  }
  v8 = 0;
  if ( v3 != *((_QWORD *)this + 1)
    && v2 <= *(_QWORD *)v3
    && RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::reschedule(
         *(RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain **)(v3 + 8),
         job) )
  {
    v9 = *(_QWORD *)(v3 + 8);
    if ( !*(_DWORD *)(v9 + 76) || !*(_QWORD *)v9 )
    {
      __x = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)v9;
      if ( !*(_BYTE *)(v9 + 72) )
      {
        v10 = (_QWORD *)*((_QWORD *)this + 5);
        if ( v10 == *((_QWORD **)this + 6) )
        {
          std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *>::__push_back_slow_path<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain * const&>(
            (RBX::TaskSchedulerMk2::ParallelJobQueue *)((char *)this + 32),
            &__x);
          v11 = *((_QWORD *)this + 5);
        }
        else
        {
          *v10 = v9;
          v11 = *((_QWORD *)this + 5) + 8LL;
          *((_QWORD *)this + 5) = v11;
        }
        *((_BYTE *)__x + 72) = 1;
        if ( v11 - *((_QWORD *)this + 4) == 8 )
          return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v9 + 48) - 16LL) + 32LL))(*(_QWORD *)(*(_QWORD *)(v9 + 48) - 16LL));
      }
    }
  }
  return v8;
}


// Address: 0x27c3e90 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue6Cursor14acquireNextJobEv
RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::acquireNextJob(
        RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor *this)
{
  RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult v2; // r14d
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *domain; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v4; // rcx
  boost::detail::sp_counted_base *v5; // rax
  boost::detail::sp_counted_base *pi; // rbp
  int v7; // eax
  int v8; // ecx
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v9; // rbp
  RBX::TaskSchedulerMk2::ParallelJobQueue *queue; // rdi
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain **v11; // rax
  RBX::TaskSchedulerMk2::ParallelJobQueue *v12; // r15
  char *v13; // rsi
  char *v14; // rdx
  char *v15; // rbx
  bool v16; // zf
  volatile signed __int32 *v17; // r14
  signed __int64 v18; // rdx
  __int64 v19; // r12
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *__x; // [rsp+8h] [rbp-30h] BYREF

  v2 = RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::acquireDomainAndJob(this);
  if ( v2 != RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::Acquired )
    return v2;
  domain = this->domain;
  v4 = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)domain + 10);
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)domain + 11);
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  this->currentJob.px = v4;
  pi = this->currentJob.pn.pi_;
  this->currentJob.pn.pi_ = v5;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::TaskScheduler::Job::workerAcquireSync((RBX::TaskScheduler::Job *)this->currentJob.px);
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->domain + 10) + 32LL))(*((_QWORD *)this->domain + 10));
  v8 = 1;
  if ( v7 > 0 )
    v8 = v7;
  v9 = this->domain;
  if ( *(_DWORD *)(*((_QWORD *)v9 + 10) + 376LL) < v8 )
  {
    queue = this->queue;
    __x = this->domain;
    if ( !*((_BYTE *)v9 + 72) )
    {
      v11 = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain **)*((_QWORD *)queue + 5);
      if ( v11 == *((RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain ***)queue + 6) )
      {
        std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *>::__push_back_slow_path<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain * const&>(
          (RBX::TaskSchedulerMk2::ParallelJobQueue *)((char *)queue + 32),
          &__x);
      }
      else
      {
        *v11 = v9;
        *((_QWORD *)queue + 5) += 8LL;
      }
      *((_BYTE *)__x + 72) = 1;
    }
    return RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::AcquiredAndNeedMoreWorkers;
  }
  if ( *(_QWORD *)v9 )
  {
    v2 = RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::Acquired;
    if ( !*((_BYTE *)v9 + 72) )
      return v2;
    v12 = this->queue;
    v13 = (char *)*((_QWORD *)this->queue + 4);
    v14 = (char *)*((_QWORD *)this->queue + 5);
    v15 = v14;
    while ( v13 != v15 )
    {
      v16 = *((_QWORD *)v15 - 1) == (_QWORD)v9;
      v15 -= 8;
      if ( v16 )
        goto LABEL_29;
    }
  }
  else
  {
    v17 = (volatile signed __int32 *)*((_QWORD *)v9 + 11);
    *((_OWORD *)v9 + 5) = 0;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    v9 = this->domain;
    v2 = RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::Acquired;
    if ( *((_QWORD *)v9 + 6) != *((_QWORD *)v9 + 5) || !*((_BYTE *)v9 + 72) )
      return v2;
    v12 = this->queue;
    v13 = (char *)*((_QWORD *)this->queue + 4);
    v14 = (char *)*((_QWORD *)this->queue + 5);
    v15 = v14;
    while ( v13 != v15 )
    {
      v16 = *((_QWORD *)v15 - 1) == (_QWORD)v9;
      v15 -= 8;
      if ( v16 )
      {
LABEL_29:
        v13 = v15 + 8;
        goto LABEL_31;
      }
    }
  }
  v15 = v13 - 8;
LABEL_31:
  v18 = v14 - v13;
  v19 = v18 >> 3;
  if ( v18 )
    memmove(v15, v13, v18);
  *((_QWORD *)v12 + 5) = &v15[8 * v19];
  *((_BYTE *)v9 + 72) = 0;
  return v2;
}


// Address: 0x27c4070 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue6Cursor10releaseJobEb
void __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::releaseJob(
        RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor *this,
        bool remove)
{
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *domain; // rax
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v4; // rbx
  RBX::TaskSchedulerMk2::ParallelJobQueue *queue; // r15
  char *v6; // rsi
  char *v7; // rbp
  bool v8; // zf
  volatile signed __int32 *v9; // rbp
  signed __int64 v10; // rdx
  __int64 v11; // r13
  RBX::TaskSchedulerMk2::ParallelJobQueue *v12; // r15
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v13; // r14
  char *v14; // rsi
  char *v15; // rbp
  signed __int64 v16; // rdx
  __int64 v17; // rbx
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v18; // rax
  int v19; // ecx
  boost::detail::sp_counted_base *pi; // rbp

  RBX::TaskScheduler::Job::workerReleaseSync((RBX::TaskScheduler::Job *)this->currentJob.px);
  domain = this->domain;
  if ( (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)domain + 10) == this->currentJob.px )
  {
    v9 = (volatile signed __int32 *)*((_QWORD *)domain + 11);
    *((_OWORD *)domain + 5) = 0;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  v4 = this->domain;
  if ( (*((_QWORD *)v4 + 6) == *((_QWORD *)v4 + 5) || *(_QWORD *)v4) && *((_BYTE *)v4 + 72) )
  {
    queue = this->queue;
    v6 = (char *)*((_QWORD *)this->queue + 4);
    v7 = (char *)*((_QWORD *)this->queue + 5);
    while ( v6 != v7 )
    {
      v8 = *((_QWORD *)v7 - 1) == (_QWORD)v4;
      v7 -= 8;
      if ( v8 )
      {
        v6 = v7 + 8;
        goto LABEL_14;
      }
    }
    v7 = v6 - 8;
LABEL_14:
    v10 = *((_QWORD *)this->queue + 5) - (_QWORD)v6;
    v11 = v10 >> 3;
    if ( v10 )
      memmove(v7, v6, v10);
    *((_QWORD *)queue + 5) = &v7[8 * v11];
    *((_BYTE *)v4 + 72) = 0;
  }
  if ( remove )
  {
    v12 = this->queue;
    v13 = this->domain;
    RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder>>::erase(
      (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)((char *)v13 + 8),
      &this->currentJob);
    RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder>>::erase(
      (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)((char *)v13 + 40),
      &this->currentJob);
    if ( stru_2CE46A8.value
      && *((_QWORD *)v13 + 6) == *((_QWORD *)v13 + 5)
      && !*((_QWORD *)v13 + 10)
      && *((_BYTE *)v13 + 72) )
    {
      v14 = (char *)*((_QWORD *)v12 + 4);
      v15 = (char *)*((_QWORD *)v12 + 5);
      while ( v14 != v15 )
      {
        v8 = *((_QWORD *)v15 - 1) == (_QWORD)v13;
        v15 -= 8;
        if ( v8 )
        {
          v14 = v15 + 8;
          goto LABEL_27;
        }
      }
      v15 = v14 - 8;
LABEL_27:
      v16 = *((_QWORD *)v12 + 5) - (_QWORD)v14;
      v17 = v16 >> 3;
      if ( v16 )
        memmove(v15, v14, v16);
      *((_QWORD *)v12 + 5) = &v15[8 * v17];
      *((_BYTE *)v13 + 72) = 0;
    }
  }
  v18 = this->domain;
  if ( *((_QWORD *)v18 + 6) == *((_QWORD *)v18 + 5) )
  {
    v19 = *((_DWORD *)v18 + 19);
LABEL_34:
    *((_DWORD *)v18 + 19) = v19 - 1;
    this->domain = 0;
    goto LABEL_35;
  }
  if ( *(_QWORD *)v18 )
  {
    v19 = *((_DWORD *)v18 + 19);
    if ( v19 >= 2 )
      goto LABEL_34;
  }
LABEL_35:
  pi = this->currentJob.pn.pi_;
  this->currentJob = 0;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x27c4280 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue17ConcurrencyDomain3addERKN5boost10shared_ptrINS_13TaskScheduler3JobEEE
void __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::add(
        RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *this,
        const RBX::TaskSchedulerMk2::SharedJob *job)
{
  char *v4; // rsi
  char *v5; // r8
  __int64 v6; // rax
  int v7; // edx
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // ecx
  _QWORD *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // edx
  unsigned __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // ecx

  v4 = (char *)*((_QWORD *)this + 1);
  v5 = (char *)*((_QWORD *)this + 2);
  if ( v5 != v4 )
  {
    v6 = (v5 - v4) >> 4;
    v7 = *((_DWORD *)job->px + 16);
    v8 = v6;
    do
    {
      v8 = (__int64)(v6 + (v8 >> 63)) >> 1;
      v9 = 16 * v8;
      v10 = *(_QWORD *)&v4[16 * v8];
      if ( v7 < *(_DWORD *)(v10 + 64)
        || v7 == *(_DWORD *)(v10 + 64) && job->pn.pi_ < (boost::detail::sp_counted_base *)*(_QWORD *)&v4[v9 + 8] )
      {
        v4 += v9 + 16;
        v8 = v6 + ~v8;
      }
      v6 = v8;
    }
    while ( v8 );
  }
  if ( v4 == v5
    || (v11 = *((_DWORD *)job->px + 16), *(_DWORD *)(*(_QWORD *)v4 + 64LL) < v11)
    || *(_DWORD *)(*(_QWORD *)v4 + 64LL) == v11 && (boost::detail::sp_counted_base *)*((_QWORD *)v4 + 1) < job->pn.pi_ )
  {
    std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::insert(
      (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)((char *)this + 8),
      (std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::const_iterator)v4,
      job);
  }
  v12 = (_QWORD *)*((_QWORD *)this + 5);
  v13 = *((_QWORD *)this + 6) - (_QWORD)v12;
  if ( v13 )
  {
    v14 = v13 >> 4;
    v15 = *((_DWORD *)job->px + 16);
    v16 = v14;
    do
    {
      v16 = (__int64)(v14 + (v16 >> 63)) >> 1;
      v17 = 2 * v16;
      v18 = v12[2 * v16];
      if ( v15 < *(_DWORD *)(v18 + 64)
        || v15 == *(_DWORD *)(v18 + 64) && job->pn.pi_ < (boost::detail::sp_counted_base *)v12[v17 + 1] )
      {
        v12 = (_QWORD *)((char *)v12 + v17 * 8 + 16);
        v16 = v14 + ~v16;
      }
      v14 = v16;
    }
    while ( v16 );
  }
  if ( v12 == *((_QWORD **)this + 6)
    || (v19 = *((_DWORD *)job->px + 16), *(_DWORD *)(*v12 + 64LL) < v19)
    || *(_DWORD *)(*v12 + 64LL) == v19 && (boost::detail::sp_counted_base *)v12[1] < job->pn.pi_ )
  {
    std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::insert(
      (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)((char *)this + 40),
      (std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::const_iterator)v12,
      job);
  }
}


// Address: 0x27c43e0 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue17ConcurrencyDomainD2Ev
void __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::~ConcurrencyDomain(
        RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rbx
  volatile signed __int32 *v5; // r12
  void *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rbx
  volatile signed __int32 *v9; // r12
  void *v10; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 6);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v4 - 8);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 16;
      }
      while ( v3 != v4 );
      v6 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v3;
    operator delete(v6);
  }
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 2);
    if ( v8 == v7 )
    {
      v10 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v9 = *(volatile signed __int32 **)(v8 - 8);
        if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
        v8 -= 16;
      }
      while ( v7 != v8 );
      v10 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v7;
    operator delete(v10);
  }
}


// Address: 0x27c5940 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue17ConcurrencyDomain10rescheduleERKN5boost10shared_ptrINS_13TaskScheduler3JobEEE
bool __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::reschedule(
        RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *this,
        const RBX::TaskSchedulerMk2::SharedJob *job)
{
  _QWORD *v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rsi
  int v6; // r11d
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // r11d
  bool result; // al
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx

  v3 = (_QWORD *)*((_QWORD *)this + 1);
  v4 = *((_QWORD *)this + 2) - (_QWORD)v3;
  if ( v4 )
  {
    v5 = v4 >> 4;
    v6 = *((_DWORD *)job->px + 16);
    v7 = v5;
    do
    {
      v7 = (__int64)(v5 + (v7 >> 63)) >> 1;
      v8 = 2 * v7;
      v9 = v3[2 * v7];
      if ( v6 < *(_DWORD *)(v9 + 64)
        || v6 == *(_DWORD *)(v9 + 64) && job->pn.pi_ < (boost::detail::sp_counted_base *)v3[v8 + 1] )
      {
        v3 = (_QWORD *)((char *)v3 + v8 * 8 + 16);
        v7 = v5 + ~v7;
      }
      v5 = v7;
    }
    while ( v7 );
  }
  if ( v3 == *((_QWORD **)this + 2) )
    return 0;
  v10 = *((_DWORD *)job->px + 16);
  if ( *(_DWORD *)(*v3 + 64LL) < v10 )
    return 0;
  if ( *(_DWORD *)(*v3 + 64LL) == v10 && (boost::detail::sp_counted_base *)v3[1] < job->pn.pi_ )
    return 0;
  v12 = (_QWORD *)*((_QWORD *)this + 5);
  v13 = *((_QWORD *)this + 6) - (_QWORD)v12;
  if ( v13 )
  {
    v14 = v13 >> 4;
    v15 = v14;
    do
    {
      v15 = (__int64)(v14 + (v15 >> 63)) >> 1;
      v16 = 2 * v15;
      v17 = v12[2 * v15];
      if ( v10 < *(_DWORD *)(v17 + 64)
        || v10 == *(_DWORD *)(v17 + 64) && job->pn.pi_ < (boost::detail::sp_counted_base *)v12[v16 + 1] )
      {
        v12 = (_QWORD *)((char *)v12 + v16 * 8 + 16);
        v15 = v14 + ~v15;
      }
      v14 = v15;
    }
    while ( v15 );
  }
  if ( v12 == *((_QWORD **)this + 6)
    || *(_DWORD *)(*v12 + 64LL) < v10
    || (result = 1, *(_DWORD *)(*v12 + 64LL) == v10) && (boost::detail::sp_counted_base *)v12[1] < job->pn.pi_ )
  {
    std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::insert(
      (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)((char *)this + 40),
      (std::vector<boost::shared_ptr<RBX::TaskScheduler::Job>>::const_iterator)v12,
      job);
    return 1;
  }
  return result;
}


// Address: 0x27c5fb0 | Name: _ZN3RBX16TaskSchedulerMk216ParallelJobQueue6Cursor19acquireDomainAndJobEv
RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult __fastcall RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::acquireDomainAndJob(
        RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor *this)
{
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *domain; // rax
  RBX::TaskSchedulerMk2::ParallelJobQueue *queue; // rcx
  RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult v3; // r14d
  _QWORD *v4; // rdx
  __int64 v5; // r13
  char v6; // al
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v7; // rbp
  RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder> > *v8; // rsi
  RBX::TaskSchedulerMk2::ParallelJobQueue *v9; // rbx
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain **v10; // rax
  __int64 v11; // rax
  __int128 v12; // xmm0
  volatile signed __int32 *v13; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v14; // rax
  __int128 v15; // xmm0
  volatile signed __int32 *v16; // rbx
  char *v17; // rsi
  char *v18; // r15
  bool v19; // zf
  signed __int64 v20; // rdx
  __int64 v21; // r12
  __int128 v23; // [rsp+0h] [rbp-48h] BYREF

  domain = this->domain;
  if ( !domain )
    goto LABEL_4;
  if ( *((_QWORD *)domain + 6) == *((_QWORD *)domain + 5) )
  {
    --*((_DWORD *)domain + 19);
    this->domain = 0;
LABEL_4:
    queue = this->queue;
    v3 = RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::Drained;
    if ( *((_QWORD *)this->queue + 4) == *((_QWORD *)this->queue + 5) )
      return v3;
    v4 = (_QWORD *)((char *)queue + 40);
    domain = 0;
    goto LABEL_7;
  }
  queue = this->queue;
  v4 = (_QWORD *)((char *)this->queue + 40);
LABEL_7:
  v5 = (__int64)(*v4 - *((_QWORD *)queue + 4)) >> 3;
  if ( domain )
    goto LABEL_11;
  while ( 1 )
  {
    domain = *(RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain **)(*((_QWORD *)this->queue + 4) + 8 * v5-- - 8);
    this->domain = domain;
    ++*((_DWORD *)domain + 19);
LABEL_11:
    v3 = RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::Acquired;
    if ( *((_QWORD *)domain + 10) )
      return v3;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)domain + 6) - 16LL) + 16LL))(*(_QWORD *)(*((_QWORD *)domain + 6) - 16LL));
    v7 = this->domain;
    if ( !v6 )
    {
      v11 = *((_QWORD *)v7 + 6);
      v12 = *(_OWORD *)(v11 - 16);
      *(_OWORD *)(v11 - 16) = 0;
      *((_QWORD *)v7 + 6) = v11 - 16;
      v13 = (volatile signed __int32 *)*((_QWORD *)v7 + 11);
      *((_OWORD *)v7 + 5) = v12;
      if ( !v13 )
        return v3;
      if ( _InterlockedSub(v13 + 2, 1u) )
        return v3;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( _InterlockedSub(v13 + 3, 1u) )
        return v3;
      goto LABEL_23;
    }
    v8 = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)((char *)v7 + 40);
    if ( *(_DWORD *)(**((_QWORD **)v7 + 5) + 64LL) == 10 )
    {
      v14 = RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder>>::popFront(v8);
      v14.px = this->domain;
      v15 = v23;
      v23 = 0;
      v16 = (volatile signed __int32 *)*((_QWORD *)v14.px + 11);
      *((_OWORD *)v14.px + 5) = v15;
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder> > *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
            v16,
            v8,
            v14.pn.pi_);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      v13 = (volatile signed __int32 *)*((_QWORD *)&v23 + 1);
      if ( !*((_QWORD *)&v23 + 1) )
        return v3;
      if ( _InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v23 + 1) + 8LL), 1u) )
        return v3;
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder> > *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
        v13,
        v8,
        v14.pn.pi_);
      if ( _InterlockedSub(v13 + 3, 1u) )
        return v3;
LABEL_23:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      return v3;
    }
    v9 = this->queue;
    if ( !v5 )
      break;
    *(_QWORD *)&v23 = this->domain;
    if ( !*((_BYTE *)v7 + 72) )
    {
      v10 = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain **)*((_QWORD *)v9 + 5);
      if ( v10 == *((RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain ***)v9 + 6) )
      {
        std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *>::__push_back_slow_path<RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain * const&>(
          (RBX::TaskSchedulerMk2::ParallelJobQueue *)((char *)v9 + 32),
          (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *const *)&v23);
      }
      else
      {
        *v10 = v7;
        *((_QWORD *)v9 + 5) += 8LL;
      }
      *(_BYTE *)(v23 + 72) = 1;
      v7 = this->domain;
    }
    --*((_DWORD *)v7 + 19);
    this->domain = 0;
  }
  v3 = RBX::TaskSchedulerMk2::ParallelJobQueue::Cursor::AcquireResult::RetryRequested;
  if ( *((_BYTE *)v7 + 72) )
  {
    v17 = (char *)*((_QWORD *)v9 + 4);
    v18 = (char *)*((_QWORD *)v9 + 5);
    while ( v17 != v18 )
    {
      v19 = *((_QWORD *)v18 - 1) == (_QWORD)v7;
      v18 -= 8;
      if ( v19 )
      {
        v17 = v18 + 8;
        goto LABEL_38;
      }
    }
    v18 = v17 - 8;
LABEL_38:
    v20 = *((_QWORD *)v9 + 5) - (_QWORD)v17;
    v21 = v20 >> 3;
    if ( v20 )
      memmove(v18, v17, v20);
    *((_QWORD *)v9 + 5) = &v18[8 * v21];
    *((_BYTE *)v7 + 72) = 0;
  }
  return v3;
}


// Address: 0x27c6a40 | Name: _GLOBAL__sub_I_TaskScheduler.Mk2.cpp
void __cdecl GLOBAL__sub_I_TaskScheduler_Mk2_cpp()
{
  qword_2CE4690 = (__int64)boost::system::generic_category();
  qword_2CE4698 = (__int64)boost::system::generic_category();
  qword_2CE46A0 = (__int64)boost::system::system_category();
  stru_2CE46A8.value = 0;
  stru_2CE46A8.name = "TaskSchedulerRemoveLast";
  dword_2CE46B8 = FLog::RegisterFlag("TaskSchedulerRemoveLast", &stru_2CE46A8, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE46BC = FLog::RegisterInt(
                    "TaskSchedulerTasksDefaultMaxCountPerCycle",
                    &dword_2870E58,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2CE46C0 = FLog::RegisterInt(
                    "TaskSchedulerTasksDefaultMaxTimeMsPerCycle",
                    &dword_2870E68,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2CE46C8.value = 0;
  stru_2CE46C8.name = "EnableRemoteProfiling";
  dword_2CE46D8 = FLog::RegisterFlag("EnableRemoteProfiling", &stru_2CE46C8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2CE46E0.value = 0;
  stru_2CE46E0.name = "DynamicReloaderDoWork";
  dword_2CE46F0 = FLog::RegisterFlag("DynamicReloaderDoWork", &stru_2CE46E0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2CE46F4 = FLog::RegisterInt("TaskSchedulerAutoThreadLimit", &dword_2870E88, FastVarType::FASTVARTYPE_STATIC);
  stru_2CE46F8.value = 0;
  stru_2CE46F8.name = "TaskSchedulerMannerModeAdd";
  dword_2CE4708 = FLog::RegisterFlag("TaskSchedulerMannerModeAdd", &stru_2CE46F8, FastVarType::FASTVARTYPE_STATIC);
  stru_2CE4710.value = 0;
  stru_2CE4710.name = "TaskSchedulerMannerMode";
  dword_2CE4720 = FLog::RegisterFlag("TaskSchedulerMannerMode", &stru_2CE4710, FastVarType::FASTVARTYPE_STATIC);
  stru_2CE4728.value = 0;
  stru_2CE4728.name = "TaskSchedulerEraseDone";
  dword_2CE4738 = FLog::RegisterFlag("TaskSchedulerEraseDone", &stru_2CE4728, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2CE473C = RBX::Memory::registerCategory(
                    "internal/TaskScheduler",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


