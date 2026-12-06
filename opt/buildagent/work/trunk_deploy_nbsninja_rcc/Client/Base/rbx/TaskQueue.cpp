// Address: 0x27bdeb0 | Name: _ZN3RBX9TaskQueue12createAndAddERNS_16TaskSchedulerMk2ERKN5boost10shared_ptrINS_13TaskScheduler7ArbiterEEENS_11JobPriorityERKNS_17TaskQueueSettingsE
boost::shared_ptr<RBX::TaskQueue> *__fastcall RBX::TaskQueue::createAndAdd(
        boost::shared_ptr<RBX::TaskQueue> *a1,
        RBX::TaskSchedulerMk2 *scheduler,
        const boost::shared_ptr<RBX::TaskScheduler::Arbiter> *arbiter,
        RBX::JobPriority priority,
        const RBX::TaskQueueSettings *settings)
{
  RBX::TaskQueueJob *v8; // r13
  char *v9; // rbx
  boost::detail::sp_counted_base *pi; // rax
  unsigned __int64 v11; // rdx
  boost::shared_ptr<RBX::TaskQueue>::element_type *px; // rcx
  boost::detail::sp_counted_base *v13; // rax
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> ppx; // [rsp+8h] [rbp-50h] BYREF
  RBX::TaskSchedulerMk2::SharedJob job; // [rsp+18h] [rbp-40h] BYREF

  v8 = (RBX::TaskQueueJob *)operator new(0x1C0u);
  RBX::TaskQueueJob::TaskQueueJob(v8, arbiter, priority);
  ppx.px = v8;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::TaskScheduler::Job,RBX::TaskQueueJob>(&ppx, v8, &ppx.pn);
  v9 = (char *)operator new(0xC8u);
  *(_QWORD *)v9 = ppx.px;
  pi = ppx.pn.pi_;
  *((_QWORD *)v9 + 1) = ppx.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  *((_QWORD *)v9 + 4) = *(_QWORD *)&settings->reschedule;
  *((_OWORD *)v9 + 1) = *(_OWORD *)&settings->maxParallelTasks;
  *(_OWORD *)(v9 + 120) = 0;
  *(_OWORD *)(v9 + 104) = 0;
  *(_OWORD *)(v9 + 88) = 0;
  *(_OWORD *)(v9 + 72) = 0;
  *(_OWORD *)(v9 + 56) = 0;
  *(_OWORD *)(v9 + 40) = 0;
  *((_DWORD *)v9 + 34) = 0;
  *((_OWORD *)v9 + 9) = 0;
  *((_DWORD *)v9 + 40) = 0;
  *((_QWORD *)v9 + 21) = 8;
  *((_OWORD *)v9 + 11) = 0;
  *((_QWORD *)v9 + 24) = RBX::Memory::allocate(0x100u);
  boost::shared_ptr<RBX::TaskQueue>::shared_ptr<RBX::TaskQueue>(a1, (RBX::TaskQueue *)v9);
  px = a1->px;
  v13 = a1->pn.pi_;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  *((_QWORD *)v8 + 54) = px;
  v14 = (volatile signed __int32 *)*((_QWORD *)v8 + 55);
  *((_QWORD *)v8 + 55) = v13;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  job = ppx;
  if ( ppx.pn.pi_ )
    _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
  RBX::TaskSchedulerMk2::add(scheduler, (RBX::TaskSchedulerMk2::SharedJob)__PAIR128__(v11, &job));
  v15 = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v16 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  return a1;
}


// Address: 0x27be1a0 | Name: _ZN3RBX9TaskQueueC2ERKN5boost10shared_ptrINS_13TaskScheduler3JobEEERKNS_17TaskQueueSettingsE
void __fastcall RBX::TaskQueue::TaskQueue(
        RBX::TaskQueue *this,
        const boost::shared_ptr<RBX::TaskScheduler::Job> *job,
        const RBX::TaskQueueSettings *settings)
{
  boost::detail::sp_counted_base *pi; // rax

  this->job.px = job->px;
  pi = job->pn.pi_;
  this->job.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  this->settings = *settings;
  *(_OWORD *)(&this->notifyWaiters.__cv_.__align + 5) = 0;
  *(_OWORD *)(&this->notifyWaiters.__cv_.__align + 3) = 0;
  *(_OWORD *)(&this->notifyWaiters.__cv_.__align + 1) = 0;
  *((_OWORD *)&this->mx.__m_.__align + 2) = 0;
  *((_OWORD *)&this->mx.__m_.__align + 1) = 0;
  *(_OWORD *)&this->mx.__m_.__data.__lock = 0;
  this->waitingUntilEmpty.__a_ = 0;
  *(_OWORD *)&this->currentCycle = 0;
  this->tasksLeftThisCycle = 0;
  this->queue.itemCapacity = 8;
  *(_OWORD *)&this->queue.read = 0;
  this->queue.buffer = (uint8_t *)RBX::Memory::allocate(0x100u);
}


// Address: 0x27be230 | Name: _ZN3RBX9TaskQueue14waitUntilEmptyEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TaskQueue::waitUntilEmpty(RBX::TaskQueue *this, bool canJoinProcessing)
{
  unsigned __int8 v2; // si
  RBX::Profiler::Token v4; // r14
  uint64_t v5; // r15
  unsigned int a; // ecx
  int maxParallelTasks; // edx
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // rsi
  int v11; // esi
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v14; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job> v15; // rdi
  boost::detail::sp_counted_base *v16; // rbp
  RBX::Profiler::Token v17; // r14
  uint64_t v18; // r15
  unsigned __int8 v19; // [rsp+Ch] [rbp-6Ch]
  std::unique_lock<std::mutex> lock; // [rsp+10h] [rbp-68h] BYREF
  uint64_t enterTimestamp; // [rsp+20h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-50h]
  void (**v23)(std::exception *__hidden); // [rsp+30h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+38h] [rbp-40h] BYREF

  v19 = v2;
  if ( !(_BYTE)byte_2CE4638 && __cxa_guard_acquire(&byte_2CE4638) )
  {
    qword_2CE4630 = RBX::Profiler::getToken("TaskQueue", "waitUntilEmpty", -1);
    __cxa_guard_release(&byte_2CE4638);
  }
  v4 = qword_2CE4630;
  v5 = RBX::Profiler::enterRegion(qword_2CE4630);
  if ( this->queueSize.__a_ || this->activeWorkers.__a_ )
  {
    _InterlockedAdd(&this->waitingUntilEmpty.__a_, 1u);
    lock.__m_ = &this->mx;
    lock.__owns_ = 1;
    token = v4;
    enterTimestamp = v5;
    std::mutex::lock(&this->mx);
    a = this->queueSize.__a_;
    maxParallelTasks = this->settings.maxParallelTasks;
    v8 = a;
    if ( maxParallelTasks <= (int)a )
      v9 = (unsigned int)maxParallelTasks;
    if ( maxParallelTasks <= 0 )
      v10 = a;
    if ( this->activeWorkers.__a_ + v19 < v11 )
    {
      pi = this->job.pn.pi_;
      if ( !pi )
      {
LABEL_34:
        v23 = off_2875D28;
        boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v23);
      }
      use_count = pi->use_count_;
      do
      {
        if ( !use_count )
          goto LABEL_34;
        v14 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v14 != use_count );
      job.px = this->job.px;
      job.pn.pi_ = pi;
      _InterlockedAdd(&pi->use_count_, 1u);
      v15.px = &job;
      RBX::TaskScheduler::reschedule(v15);
      v16 = job.pn.pi_;
      if ( job.pn.pi_ )
      {
        if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    while ( this->queue.itemCount || this->activeWorkers.__a_ )
    {
      if ( v19 )
      {
        RBX::TaskQueue::processLocked(this, &lock);
        if ( (v19 & (this->activeWorkers.__a_ == 0)) != 0 )
          continue;
      }
      if ( !(_BYTE)byte_2CE4648 )
      {
        if ( __cxa_guard_acquire(&byte_2CE4648) )
        {
          qword_2CE4640 = RBX::Profiler::getToken("TaskQueue", "sleep", -1);
          __cxa_guard_release(&byte_2CE4648);
        }
      }
      v17 = qword_2CE4640;
      v18 = RBX::Profiler::enterRegion(qword_2CE4640);
      std::condition_variable::wait(&this->notifyWaiters, &lock);
      RBX::Profiler::leaveRegion(v17, v18);
    }
    _InterlockedSub(&this->waitingUntilEmpty.__a_, 1u);
    if ( lock.__owns_ )
      std::mutex::unlock(lock.__m_);
    v4 = token;
    v5 = enterTimestamp;
  }
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x27be650 | Name: _ZN3RBX9TaskQueue13processLockedERNSt3__111unique_lockINS1_5mutexEEE
void __fastcall RBX::TaskQueue::processLocked(RBX::TaskQueue *this, std::unique_lock<std::mutex> *lock)
{
  RBX::Profiler::Token v3; // rbp
  uint64_t v4; // r12
  int maxParallelTasks; // edx
  int a; // esi
  unsigned __int64 v7; // r14
  uintmax_t currentCycle; // r15
  RBX::Time v9; // xmm0_8
  size_t itemCapacity; // rsi
  size_t read; // rtt
  boost::function0<void>_0 *v12; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double); // rax
  RBX::Profiler::Token v15; // r14
  uint64_t v16; // r15
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  struct _Unwind_Exception *v18; // rbx
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Profiler::Token token; // [rsp+10h] [rbp-68h]
  boost::function0<void>_0 v21; // [rsp+18h] [rbp-60h] BYREF
  _QWORD v22[8]; // [rsp+38h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2CE4658 && __cxa_guard_acquire(&byte_2CE4658) )
  {
    qword_2CE4650 = RBX::Profiler::getToken("TaskQueue", "process", -1);
    __cxa_guard_release(&byte_2CE4658);
  }
  v3 = qword_2CE4650;
  v4 = RBX::Profiler::enterRegion(qword_2CE4650);
  maxParallelTasks = this->settings.maxParallelTasks;
  a = this->queueSize.__a_;
  if ( maxParallelTasks <= a )
    a = this->settings.maxParallelTasks;
  if ( maxParallelTasks <= 0 )
    a = this->queueSize.__a_;
  if ( this->activeWorkers.__a_ < a && this->queue.itemCount )
  {
    _InterlockedAdd(&this->activeWorkers.__a_, 1u);
    token = v3;
    v7 = RBX::TaskScheduler::cycle();
    currentCycle = this->currentCycle;
    v9.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v7 != currentCycle )
    {
      this->currentCycle = RBX::TaskScheduler::cycle();
      this->thisCycleBeginTime.sec = v9.sec;
      this->tasksLeftThisCycle = this->settings.maxTasksPerCycle;
    }
    while ( this->queue.itemCount )
    {
      if ( !this->waitingUntilEmpty.__a_ )
      {
        if ( this->settings.maxTasksPerCycle > 0 && !this->tasksLeftThisCycle )
          break;
        v9.sec = v9.sec - this->thisCycleBeginTime.sec;
        if ( v9.sec > this->settings.maxProcessingTimePerCycle.sec )
          break;
      }
      --this->tasksLeftThisCycle;
      itemCapacity = this->queue.itemCapacity;
      read = this->queue.read;
      v12 = (boost::function0<void>_0 *)&this->queue.buffer[32 * (read % itemCapacity)];
      this->queue.read = (read + 1) % itemCapacity;
      v21.vtable = 0;
      boost::function0<void>::move_assign(&v21, v12);
      vtable = v12->vtable;
      if ( v12->vtable )
      {
        if ( ((unsigned __int8)vtable & 1) == 0 )
        {
          v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v14 )
            v14(&v12->functor, &v12->functor, 2, v9.sec);
        }
        v12->vtable = 0;
      }
      --this->queue.itemCount;
      if ( !lock->__owns_ )
        goto LABEL_41;
      std::mutex::unlock(lock->__m_);
      lock->__owns_ = 0;
      if ( !(_BYTE)byte_2CE4668 && __cxa_guard_acquire(&byte_2CE4668) )
      {
        qword_2CE4660 = RBX::Profiler::getToken("TaskQueue", "task()", -1);
        __cxa_guard_release(&byte_2CE4668);
      }
      v15 = qword_2CE4660;
      v16 = RBX::Profiler::enterRegion(qword_2CE4660);
      if ( !v21.vtable )
        goto LABEL_42;
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, double))(((unsigned __int64)v21.vtable
                                                                                  & 0xFFFFFFFFFFFFFFFELL)
                                                                                 + 8))(
        &v21.functor,
        v9.sec);
      RBX::Profiler::leaveRegion(v15, v16);
      if ( !lock->__m_ )
      {
        v18 = (struct _Unwind_Exception *)std::__throw_system_error(1, "unique_lock::lock: references null mutex");
        std::runtime_error::~runtime_error((std::runtime_error *)v22);
        RBX::Profiler::leaveRegion(v15, v16);
        if ( v21.vtable )
        {
          if ( ((__int64)v21.vtable & 1) == 0 )
          {
            v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v19 )
              v19(&v21.functor, &v21.functor, 2);
          }
          v21.vtable = 0;
        }
        RBX::Profiler::leaveRegion(token, v4);
        _Unwind_Resume(v18);
      }
      if ( lock->__owns_ )
      {
        std::__throw_system_error(35, "unique_lock::lock: already locked");
LABEL_41:
        std::__throw_system_error(1, "unique_lock::unlock: not locked");
LABEL_42:
        std::runtime_error::runtime_error((std::runtime_error *)v22, "call to empty boost::function");
        v22[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v22);
      }
      std::mutex::lock(lock->__m_);
      lock->__owns_ = 1;
      _InterlockedSub(&this->queueSize.__a_, 1u);
      v9.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( v21.vtable )
      {
        if ( ((__int64)v21.vtable & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v21.functor, &v21.functor, 2);
        }
        v21.vtable = 0;
      }
    }
    v3 = token;
    if ( !_InterlockedSub(&this->activeWorkers.__a_, 1u) && this->waitingUntilEmpty.__a_ )
      std::condition_variable::notify_all(&this->notifyWaiters);
  }
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x27beac0 | Name: _ZN3RBX12TaskQueueJobC2ERKN5boost10shared_ptrINS_13TaskScheduler7ArbiterEEENS_11JobPriorityE
void __fastcall RBX::TaskQueueJob::TaskQueueJob(
        RBX::TaskQueueJob *this,
        const boost::shared_ptr<RBX::TaskScheduler::Arbiter> *arbiter,
        RBX::JobPriority priority)
{
  RBX::JobPriority v3; // r8d
  boost::detail::sp_counted_base *pi; // rcx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // rdx
  boost::detail::sp_counted_base *v7; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v8; // [rsp+8h] [rbp-20h] BYREF

  v8.px = arbiter->px;
  pi = arbiter->pn.pi_;
  v8.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&v8;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)priority;
  RBX::TaskScheduler::Job::Job(this, "TaskQueueJob", v6, v3);
  v7 = v8.pn.pi_;
  if ( v8.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  *(_QWORD *)this = off_29CAF80;
  *((_OWORD *)this + 27) = 0;
}


// Address: 0x27bec30 | Name: _ZN3RBX12TaskQueueJobD2Ev
void __fastcall RBX::TaskQueueJob::~TaskQueueJob(RBX::TaskQueueJob *this)
{
  volatile signed __int32 *v1; // rbx

  *(_QWORD *)this = off_29CAF80;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x27bec90 | Name: _ZN3RBX12TaskQueueJobD0Ev
void __fastcall RBX::TaskQueueJob::~TaskQueueJob(RBX::TaskQueueJob *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = off_29CAF80;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x27becf0 | Name: _ZN3RBX12TaskQueueJob4stepERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::TaskQueueJob::step(
        RBX::TaskQueueJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::TaskQueue *v2; // rbx
  __int64 v3; // rax
  RBX::TaskSchedulerStepResult result; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  std::unique_lock<std::mutex> lock; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::TaskQueue *)*((_QWORD *)this + 54);
  if ( v2->settings.discardAdandonedTasks )
  {
    v3 = *((_QWORD *)this + 55);
    if ( v3 )
    {
      if ( *(_DWORD *)(v3 + 8) == 1 )
      {
        LOBYTE(result) = 0;
        return (unsigned __int8)result;
      }
      v2 = (RBX::TaskQueue *)*((_QWORD *)this + 54);
    }
  }
  lock.__m_ = &v2->mx;
  lock.__owns_ = 1;
  std::mutex::lock(&v2->mx);
  RBX::TaskQueue::processLocked(v2, &lock);
  if ( lock.__owns_ )
    std::mutex::unlock(lock.__m_);
  if ( !stru_2CE4618.value )
  {
    v6 = *((_QWORD *)this + 55);
    if ( !v6 )
    {
      LOBYTE(result) = 1;
      return (unsigned __int8)result;
    }
    result = *(_DWORD *)(v6 + 8);
    goto LABEL_14;
  }
  LOBYTE(result) = 1;
  if ( !*(_DWORD *)(*((_QWORD *)this + 54) + 128LL) )
  {
    v5 = *((_QWORD *)this + 55);
    if ( v5 )
    {
      result = *(_DWORD *)(v5 + 8);
LABEL_14:
      LOBYTE(result) = result != RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
    }
  }
  return (unsigned __int8)result;
}


// Address: 0x27bf210 | Name: _GLOBAL__sub_I_TaskQueue.cpp
void __cdecl GLOBAL__sub_I_TaskQueue_cpp()
{
  qword_2CE4600 = (__int64)boost::system::generic_category();
  qword_2CE4608 = (__int64)boost::system::generic_category();
  qword_2CE4610 = (__int64)boost::system::system_category();
  stru_2CE4618.value = 0;
  stru_2CE4618.name = "TaskQueueLinger";
  dword_2CE4628 = FLog::RegisterFlag("TaskQueueLinger", &stru_2CE4618, FastVarType::FASTVARTYPE_DYNAMIC);
}


