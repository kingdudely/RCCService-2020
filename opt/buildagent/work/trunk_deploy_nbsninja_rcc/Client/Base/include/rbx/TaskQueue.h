// Address: 0xf1db50 | Name: _ZN3RBX9TaskQueue8addTasksINSt3__113move_iteratorIPN5boost8functionIFvvEEEEEEEvT_SA_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
        RBX::TaskQueue *this,
        std::move_iterator<boost::function<void ()> *> begin,
        std::move_iterator<boost::function<void ()> *> end)
{
  boost::function<void ()> *v4; // rsi
  boost::function<void ()> *v5; // rbx
  RBX::TaskQueue *v6; // r13
  RBX::Profiler::Token v7; // r15
  uint64_t v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rsi
  size_t v11; // rsi
  size_t v12; // rsi
  size_t itemCount; // rax
  boost::function<void ()> *v14; // rsi
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v17; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job> v18; // rdi
  boost::detail::sp_counted_base *v19; // rbx
  void (**v20)(std::exception *__hidden); // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+8h] [rbp-40h] BYREF

  v5 = v4;
  v6 = this;
  if ( !(_BYTE)byte_29FC3A8 && __cxa_guard_acquire(&byte_29FC3A8) )
  {
    qword_29FC3A0 = RBX::Profiler::getToken("TaskQueue", "addTasks", -1);
    __cxa_guard_release(&byte_29FC3A8);
  }
  v7 = qword_29FC3A0;
  v8 = RBX::Profiler::enterRegion(qword_29FC3A0);
  std::mutex::lock(&this->mx);
  v10 = ((__int64)end.__i - v9) >> 5;
  _InterlockedAdd(&this->queueSize.__a_, v10);
  v11 = this->queue.itemCount + v10;
  if ( v11 > this->queue.itemCapacity )
    RBX::UnboundedCircularBuffer<boost::function<void ()(void)>>::grow(&this->queue, v12);
  if ( v5 != end.__i )
  {
    itemCount = this->queue.itemCount;
    do
    {
      this = (RBX::TaskQueue *)&v6->queue.buffer[32 * ((v6->queue.read + itemCount) % v6->queue.itemCapacity)];
      this->job.px = 0;
      v14 = v5;
      boost::function0<void>::move_assign((boost::function0<void>_0 *)this, v5);
      itemCount = v6->queue.itemCount + 1;
      v6->queue.itemCount = itemCount;
      ++v5;
    }
    while ( end.__i != v5 );
  }
  std::mutex::unlock(&v6->mx);
  if ( v6->settings.reschedule )
  {
    pi = v6->job.pn.pi_;
    if ( !pi )
    {
LABEL_22:
      v20 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v20);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_22;
      v17 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v17 != use_count );
    job.px = v6->job.px;
    job.pn.pi_ = pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    v18.px = &job;
    RBX::TaskScheduler::reschedule(v18);
    v19 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Profiler::leaveRegion(v7, v8);
}


// Address: 0xf22ad0 | Name: _ZN3RBX9TaskQueue8addTasksINSt3__113move_iteratorINS2_11__wrap_iterIPN5boost8functionIFvvEEEEEEEEEvT_SC_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TaskQueue::addTasks<std::move_iterator<std::__wrap_iter<boost::function<void ()(void)> *>>>(
        RBX::TaskQueue *this,
        std::move_iterator<std::__wrap_iter<boost::function<void ()> *> > begin,
        std::move_iterator<std::__wrap_iter<boost::function<void ()> *> > end)
{
  boost::function<void ()> *v4; // rsi
  boost::function<void ()> *v5; // rbx
  RBX::TaskQueue *v6; // r13
  RBX::Profiler::Token v7; // r15
  uint64_t v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rsi
  size_t v11; // rsi
  size_t v12; // rsi
  size_t itemCount; // rax
  boost::function<void ()> *v14; // rsi
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v17; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job> v18; // rdi
  boost::detail::sp_counted_base *v19; // rbx
  void (**v20)(std::exception *__hidden); // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+8h] [rbp-40h] BYREF

  v5 = v4;
  v6 = this;
  if ( !(_BYTE)byte_29FC3B8 && __cxa_guard_acquire(&byte_29FC3B8) )
  {
    qword_29FC3B0 = RBX::Profiler::getToken("TaskQueue", "addTasks", -1);
    __cxa_guard_release(&byte_29FC3B8);
  }
  v7 = qword_29FC3B0;
  v8 = RBX::Profiler::enterRegion(qword_29FC3B0);
  std::mutex::lock(&this->mx);
  v10 = ((__int64)end.__i.__i - v9) >> 5;
  _InterlockedAdd(&this->queueSize.__a_, v10);
  v11 = this->queue.itemCount + v10;
  if ( v11 > this->queue.itemCapacity )
    RBX::UnboundedCircularBuffer<boost::function<void ()(void)>>::grow(&this->queue, v12);
  if ( v5 != end.__i.__i )
  {
    itemCount = this->queue.itemCount;
    do
    {
      this = (RBX::TaskQueue *)&v6->queue.buffer[32 * ((v6->queue.read + itemCount) % v6->queue.itemCapacity)];
      this->job.px = 0;
      v14 = v5;
      boost::function0<void>::move_assign((boost::function0<void>_0 *)this, v5);
      itemCount = v6->queue.itemCount + 1;
      v6->queue.itemCount = itemCount;
      ++v5;
    }
    while ( end.__i.__i != v5 );
  }
  std::mutex::unlock(&v6->mx);
  if ( v6->settings.reschedule )
  {
    pi = v6->job.pn.pi_;
    if ( !pi )
    {
LABEL_22:
      v20 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v20);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_22;
      v17 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v17 != use_count );
    job.px = v6->job.px;
    job.pn.pi_ = pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    v18.px = &job;
    RBX::TaskScheduler::reschedule(v18);
    v19 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Profiler::leaveRegion(v7, v8);
}


