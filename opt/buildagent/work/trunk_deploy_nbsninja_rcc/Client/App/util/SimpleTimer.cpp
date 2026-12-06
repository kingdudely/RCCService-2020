// Address: 0x1312840 | Name: _ZN3RBX14TimerTickerJobC2Ev
void __fastcall RBX::TimerTickerJob::TimerTickerJob(RBX::TimerTickerJob *this)
{
  RBX::JobPriority v1; // r8d
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v2; // rdx
  volatile signed __int32 *v3; // rbx
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF

  v4 = 0;
  v2.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&v4;
  v2.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::TaskScheduler::Job::Job(this, "TimerTickerJob", v2, v1);
  v3 = (volatile signed __int32 *)*((_QWORD *)&v4 + 1);
  if ( *((_QWORD *)&v4 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v4 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  *(_QWORD *)this = off_28A8340;
}


// Address: 0x13128f0 | Name: _ZN3RBX14TimerTickerJob4stepERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::TimerTickerJob::step(
        RBX::TimerTickerJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  if ( !(_BYTE)byte_2A16170 && __cxa_guard_acquire(&byte_2A16170) )
  {
    RBX::TimerManager::TimerManager(&stru_2A16120);
    __cxa_atexit((void (*)(void *))RBX::TimerManager::~TimerManager, &stru_2A16120, &dso_handle);
    __cxa_guard_release(&byte_2A16170);
  }
  RBX::TimerManager::onTick(&stru_2A16120);
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x1312970 | Name: _ZN3RBX12TimerManager11getInstanceEv
RBX::TimerManager *__cdecl RBX::TimerManager::getInstance()
{
  if ( !(_BYTE)byte_2A16170 && __cxa_guard_acquire(&byte_2A16170) )
  {
    RBX::TimerManager::TimerManager(&stru_2A16120);
    __cxa_atexit((void (*)(void *))RBX::TimerManager::~TimerManager, &stru_2A16120, &dso_handle);
    __cxa_guard_release(&byte_2A16170);
  }
  return &stru_2A16120;
}


// Address: 0x13129e0 | Name: _ZN3RBX12TimerManager6onTickEv
void __fastcall RBX::TimerManager::onTick(RBX::TimerManager *this)
{
  std::set<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData> > > *p_timers; // r14
  RBX::TimerManager *begin_node; // r12
  __pthread_internal_list *next; // rbp
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  const boost::shared_ptr<RBX::TimerData> *v9; // rsi
  const boost::shared_ptr<RBX::TimerData> *pi; // rbx
  _QWORD *v11; // rbp
  __int64 v12; // rdi
  volatile signed __int32 *v13; // rax
  __int64 v14; // rax
  volatile signed __int32 *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rbp
  __int64 v18; // rdx
  _QWORD *v19; // r14
  volatile signed __int32 *v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rbp
  __int64 v23; // rdx
  _QWORD *v24; // r14
  volatile signed __int32 *v25; // rbx
  _QWORD *v26; // [rsp+8h] [rbp-90h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  __int64 v28; // [rsp+18h] [rbp-80h]
  _QWORD *v29; // [rsp+20h] [rbp-78h] BYREF
  void *v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  std::mutex *p_mx; // [rsp+38h] [rbp-60h]
  __int64 v33; // [rsp+40h] [rbp-58h] BYREF
  volatile signed __int32 *v34; // [rsp+48h] [rbp-50h]
  double sec; // [rsp+50h] [rbp-48h]
  _QWORD v36[8]; // [rsp+58h] [rbp-40h] BYREF

  v29 = &v29;
  v30 = &v29;
  v31 = 0;
  v26 = &v26;
  ptr = &v26;
  v28 = 0;
  std::mutex::lock(&this->mx);
  p_mx = &this->mx;
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  p_timers = &this->timers;
  begin_node = (RBX::TimerManager *)this->timers.__tree_.__begin_node_;
  while ( begin_node != (RBX::TimerManager *)&this->timers.__tree_.__pair1_ )
  {
    next = begin_node->mx.__m_.__data.__list.__next;
    v4 = (volatile signed __int32 *)begin_node->timers.__tree_.__begin_node_;
    if ( v4 )
      _InterlockedAdd(v4 + 2, 1u);
    if ( sec < *(double *)&next[3].__prev )
    {
      if ( v4 )
      {
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
      }
      break;
    }
    begin_node = (RBX::TimerManager *)std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData>>>::erase(
                                        &p_timers->__tree_,
                                        (std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData> > >::const_iterator)begin_node).__ptr_;
    v5 = operator new(0x20u);
    *v5 = 0;
    v5[2] = next;
    v5[3] = v4;
    if ( v4 )
      _InterlockedAdd(v4 + 2, 1u);
    v5[1] = &v29;
    v6 = v29;
    *v5 = v29;
    v6[1] = v5;
    v29 = v5;
    ++v31;
    BYTE1(next->__prev) = 1;
    if ( LOBYTE(next->__prev) )
    {
      *(double *)&next[3].__prev = *(double *)&next[2].__next + *(double *)&next[3].__prev;
      v7 = operator new(0x20u);
      *v7 = 0;
      v7[2] = next;
      v7[3] = v4;
      if ( v4 )
        _InterlockedAdd(v4 + 2, 1u);
      v7[1] = &v26;
      v8 = v26;
      *v7 = v26;
      v8[1] = v7;
      v26 = v7;
      ++v28;
    }
    if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v9 = (const boost::shared_ptr<RBX::TimerData> *)ptr;
  if ( &v26 != ptr )
  {
    pi = (const boost::shared_ptr<RBX::TimerData> *)ptr;
    do
    {
      std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData>>>::__emplace_unique_key_args<boost::shared_ptr<RBX::TimerData>,boost::shared_ptr<RBX::TimerData> const&>(
        &p_timers->__tree_,
        v9 + 1,
        v9 + 1);
      pi = (const boost::shared_ptr<RBX::TimerData> *)pi->pn.pi_;
      v9 = pi;
    }
    while ( &v26 != (_QWORD **)pi );
  }
  std::mutex::unlock(p_mx);
  v11 = v30;
  if ( &v29 != v30 )
  {
    do
    {
      v12 = v11[2];
      v33 = v12;
      v13 = (volatile signed __int32 *)v11[3];
      v34 = v13;
      if ( v13 )
      {
        _InterlockedAdd(v13 + 2, 1u);
        v12 = v11[2];
      }
      v14 = *(_QWORD *)(v12 + 8);
      if ( !v14 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v36, "call to empty boost::function");
        v36[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v36);
      }
      (*(void (__fastcall **)(__int64, __int64 *))((v14 & 0xFFFFFFFFFFFFFFFELL) + 8))(v12 + 16, &v33);
      v15 = v34;
      if ( v34 )
      {
        if ( !_InterlockedSub(v34 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      v11 = (_QWORD *)v11[1];
    }
    while ( &v29 != v11 );
  }
  if ( v28 )
  {
    v16 = v26;
    v17 = ptr;
    v18 = *(_QWORD *)ptr;
    *(_QWORD *)(v18 + 8) = v26[1];
    *(_QWORD *)v16[1] = v18;
    v28 = 0;
    while ( v17 != &v26 )
    {
      v19 = v17;
      v17 = (_QWORD *)v17[1];
      v20 = (volatile signed __int32 *)v19[3];
      if ( v20 )
      {
        if ( !_InterlockedSub(v20 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
      }
      operator delete(v19);
    }
  }
  if ( v31 )
  {
    v21 = v29;
    v22 = v30;
    v23 = *(_QWORD *)v30;
    *(_QWORD *)(v23 + 8) = v29[1];
    *(_QWORD *)v21[1] = v23;
    v31 = 0;
    while ( v22 != &v29 )
    {
      v24 = v22;
      v22 = (_QWORD *)v22[1];
      v25 = (volatile signed __int32 *)v24[3];
      if ( v25 )
      {
        if ( !_InterlockedSub(v25 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
          if ( !_InterlockedSub(v25 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        }
      }
      operator delete(v24);
    }
  }
}


// Address: 0x1312f60 | Name: _ZN3RBX12TimerManagerC2Ev
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TimerManager::TimerManager(RBX::TimerManager *this)
{
  boost::detail::sp_if_not_array<RBX::TimerTickerJob>::type v1; // rax
  boost::shared_ptr<RBX::TimerTickerJob> v2; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v4; // rsi
  __int64 v5; // rsi
  boost::detail::sp_counted_base *v6; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v7; // rdi
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::TimerTickerJob>::element_type *px; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v10; // [rsp+8h] [rbp-40h]
  boost::shared_ptr<RBX::TimerTickerJob> v11; // [rsp+10h] [rbp-38h]

  *((_OWORD *)&this->mx.__m_.__align + 1) = 0;
  *(_OWORD *)&this->mx.__m_.__data.__lock = 0;
  this->mx.__m_.__data.__list.__next = 0;
  *(_OWORD *)&this->timers.__tree_.__pair1_.__value_.__left_ = 0;
  this->timers.__tree_.__begin_node_ = &this->timers.__tree_.__pair1_.__value_;
  this->tickerJob = 0;
  v1 = boost::make_shared<RBX::TimerTickerJob>();
  v2 = v11;
  v11 = 0;
  pi = this->tickerJob.pn.pi_;
  this->tickerJob = v2;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v4,
        v1.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v11.pn.pi_ )
  {
    if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v11.pn.pi_->_vptr$sp_counted_base
       + 2))(
        v11.pn.pi_,
        v5,
        v1.pn.pi_);
      if ( !_InterlockedSub(&v11.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11.pn.pi_->_vptr$sp_counted_base + 3))(v11.pn.pi_);
    }
  }
  px = this->tickerJob.px;
  v6 = this->tickerJob.pn.pi_;
  v10 = (volatile signed __int32 *)v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  v7.px = &px;
  RBX::TaskScheduler::add(v7);
  v8 = v10;
  if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0x1313110 | Name: _ZN3RBX12TimerManagerD2Ev
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TimerManager::~TimerManager(RBX::TimerManager *this)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v3; // rdi
  volatile signed __int32 *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::shared_ptr<RBX::TimerTickerJob>::element_type *px; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v7; // [rsp+8h] [rbp-20h]

  px = this->tickerJob.px;
  pi = this->tickerJob.pn.pi_;
  v7 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v3.px = &px;
  RBX::TaskScheduler::removeBlocking(v3);
  v4 = v7;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = this->tickerJob.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData>>>::destroy(
    &this->timers.__tree_,
    (std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData> > >::__node_pointer)this->timers.__tree_.__pair1_.__value_.__left_);
  std::mutex::~mutex(&this->mx);
}


// Address: 0x1313200 | Name: _ZNK3RBX12TimerManager6getNowEv
// attributes: thunk
double __fastcall RBX::TimerManager::getNow(const RBX::TimerManager *this)
{
  return RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
}


// Address: 0x1313290 | Name: _ZN3RBX12TimerManager4stopERN5boost10shared_ptrINS_9TimerDataEEE
bool __fastcall RBX::TimerManager::stop(RBX::TimerManager *this, boost::shared_ptr<RBX::TimerData> *timerData)
{
  bool invoked; // bp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  std::set<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData> > > *p_timers; // rdi
  double timeOut; // xmm0_8
  boost::detail::sp_counted_base *pi; // rax
  RBX::TimerManager *p_pair1; // rsi
  double v9; // xmm1_8
  double v10; // xmm1_8

  std::mutex::lock(&this->mx);
  invoked = timerData->px->invoked;
  left = this->timers.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_timers = &this->timers;
    timeOut = timerData->px->timeOut;
    pi = timerData->pn.pi_;
    p_pair1 = (RBX::TimerManager *)&this->timers.__tree_.__pair1_;
    do
    {
      v9 = *(double *)&left[1].__left_[1].__parent_;
      if ( timeOut > v9 || v9 <= timeOut && left[1].__right_ < (std::__tree_node_base<void *>::pointer)pi )
        left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
      else
        p_pair1 = (RBX::TimerManager *)left;
      left = left->__left_;
    }
    while ( left );
    if ( p_pair1 != (RBX::TimerManager *)&this->timers.__tree_.__pair1_ )
    {
      v10 = *(double *)&p_pair1->mx.__m_.__data.__list.__next[3].__prev;
      if ( v10 <= timeOut
        && (timeOut > v10
         || (std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData> > >::__iter_pointer)pi >= p_pair1->timers.__tree_.__begin_node_) )
      {
        std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData>>>::erase(
          &p_timers->__tree_,
          (std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData> > >::const_iterator)p_pair1);
      }
    }
  }
  std::mutex::unlock(&this->mx);
  return !invoked;
}


// Address: 0x1313360 | Name: _ZN3RBX12TimerManager7invokedERN5boost10shared_ptrINS_9TimerDataEEE
bool __fastcall RBX::TimerManager::invoked(RBX::TimerManager *this, boost::shared_ptr<RBX::TimerData> *timerData)
{
  bool invoked; // bp

  std::mutex::lock(&this->mx);
  invoked = timerData->px->invoked;
  std::mutex::unlock(&this->mx);
  return invoked;
}


// Address: 0x1313390 | Name: _ZN3RBX12TimerManager9isStoppedERKN5boost10shared_ptrINS_9TimerDataEEE
bool __fastcall RBX::TimerManager::isStopped(
        RBX::TimerManager *this,
        const boost::shared_ptr<RBX::TimerData> *timerData)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  bool v3; // r14
  boost::detail::sp_counted_base *pi; // rcx
  double timeOut; // xmm0_8
  double v6; // xmm1_8
  std::__tree_node_base<void *>::pointer right; // rdx

  std::mutex::lock(&this->mx);
  left = this->timers.__tree_.__pair1_.__value_.__left_;
  v3 = 1;
  if ( left )
  {
    pi = timerData->pn.pi_;
    timeOut = timerData->px->timeOut;
    while ( 1 )
    {
      v6 = *(double *)&left[1].__left_[1].__parent_;
      if ( v6 <= timeOut )
      {
        if ( timeOut > v6 )
          goto LABEL_7;
        right = left[1].__right_;
        if ( pi >= (boost::detail::sp_counted_base *)right )
          break;
      }
LABEL_8:
      left = left->__left_;
      if ( !left )
        goto LABEL_9;
    }
    if ( right >= (std::__tree_node_base<void *>::pointer)pi )
    {
      v3 = 0;
      goto LABEL_9;
    }
LABEL_7:
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    goto LABEL_8;
  }
LABEL_9:
  std::mutex::unlock(&this->mx);
  return v3;
}


// Address: 0x1313410 | Name: _ZN3RBX12TimerManager5startERN5boost10shared_ptrINS_9TimerDataEEEbb
void __fastcall RBX::TimerManager::start(
        RBX::TimerManager *this,
        boost::shared_ptr<RBX::TimerData> *timerData,
        bool repeat,
        bool callImmediately)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  boost::detail::sp_counted_base *pi; // rax
  double timeOut; // xmm0_8
  RBX::TimerManager *p_pair1; // rsi
  double v11; // xmm1_8
  double v12; // xmm1_8
  RBX::Time v13; // xmm0_8
  boost::shared_ptr<RBX::TimerData>::element_type *px; // rax

  std::mutex::lock(&this->mx);
  left = this->timers.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    pi = timerData->pn.pi_;
    timeOut = timerData->px->timeOut;
    p_pair1 = (RBX::TimerManager *)&this->timers.__tree_.__pair1_;
    do
    {
      v11 = *(double *)&left[1].__left_[1].__parent_;
      if ( timeOut > v11 || v11 <= timeOut && left[1].__right_ < (std::__tree_node_base<void *>::pointer)pi )
        left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
      else
        p_pair1 = (RBX::TimerManager *)left;
      left = left->__left_;
    }
    while ( left );
    if ( p_pair1 != (RBX::TimerManager *)&this->timers.__tree_.__pair1_ )
    {
      v12 = *(double *)&p_pair1->mx.__m_.__data.__list.__next[3].__prev;
      if ( v12 <= timeOut
        && (timeOut > v12
         || (std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData> > >::__iter_pointer)pi >= p_pair1->timers.__tree_.__begin_node_) )
      {
        std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData>>>::erase(
          &this->timers.__tree_,
          (std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData> > >::const_iterator)p_pair1);
      }
    }
  }
  v13.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  px = timerData->px;
  if ( !callImmediately )
    v13.sec = v13.sec + px->period;
  px->timeOut = v13.sec;
  px->invoked = 0;
  px->repeat = repeat;
  std::__tree<boost::shared_ptr<RBX::TimerData>,RBX::TimerDataComparator,std::allocator<boost::shared_ptr<RBX::TimerData>>>::__emplace_unique_key_args<boost::shared_ptr<RBX::TimerData>,boost::shared_ptr<RBX::TimerData> const&>(
    &this->timers.__tree_,
    timerData,
    timerData);
  std::mutex::unlock(&this->mx);
}


// Address: 0x1313520 | Name: _ZN3RBX11SimpleTimer6callInERKN5boost8functionIFvRS0_EEEd
boost::shared_ptr<RBX::TimerData> *__fastcall RBX::SimpleTimer::callIn(
        boost::shared_ptr<RBX::TimerData> *a1,
        const RBX::SimpleTimer::Callback *callback,
        double a3,
        double period)
{
  double v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = a3;
  boost::make_shared<RBX::TimerData,boost::function<void ()(RBX::SimpleTimer &)> const&,double &>(callback, v5);
  if ( !(_BYTE)byte_2A16170 && __cxa_guard_acquire(&byte_2A16170) )
  {
    RBX::TimerManager::TimerManager(&stru_2A16120);
    __cxa_atexit((void (*)(void *))RBX::TimerManager::~TimerManager, &stru_2A16120, &dso_handle);
    __cxa_guard_release(&byte_2A16170);
  }
  RBX::TimerManager::start(&stru_2A16120, a1, 0, 0);
  return a1;
}


// Address: 0x13135f0 | Name: _ZN3RBX11SimpleTimer9callEveryERKN5boost8functionIFvRS0_EEEdb
boost::shared_ptr<RBX::TimerData> *__fastcall RBX::SimpleTimer::callEvery(
        boost::shared_ptr<RBX::TimerData> *callback,
        double period,
        const boost::function<void (RBX::SimpleTimer &)> *callImmediately,
        bool a4)
{
  double v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = period;
  boost::make_shared<RBX::TimerData,boost::function<void ()(RBX::SimpleTimer &)> const&,double &>(callImmediately, v6);
  if ( !(_BYTE)byte_2A16170 && __cxa_guard_acquire(&byte_2A16170) )
  {
    RBX::TimerManager::TimerManager(&stru_2A16120);
    __cxa_atexit((void (*)(void *))RBX::TimerManager::~TimerManager, &stru_2A16120, &dso_handle);
    __cxa_guard_release(&byte_2A16170);
  }
  RBX::TimerManager::start(&stru_2A16120, callback, 1, a4);
  return callback;
}


// Address: 0x13136e0 | Name: _ZN3RBX11SimpleTimerC2ERKN5boost8functionIFvRS0_EEEd
void __fastcall RBX::SimpleTimer::SimpleTimer(
        RBX::SimpleTimer *this,
        const RBX::SimpleTimer::Callback *callback,
        double a3,
        double period)
{
  double v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = a3;
  boost::make_shared<RBX::TimerData,boost::function<void ()(RBX::SimpleTimer &)> const&,double &>(callback, &v4);
}


// Address: 0x1313700 | Name: _ZN3RBX11SimpleTimer9isStoppedEv
bool __fastcall RBX::SimpleTimer::isStopped(RBX::SimpleTimer *this)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  bool v2; // bp
  boost::detail::sp_counted_base *pi; // rcx
  double timeOut; // xmm0_8
  double v5; // xmm1_8
  std::__tree_node_base<void *>::pointer right; // rdx

  if ( !(_BYTE)byte_2A16170 && __cxa_guard_acquire(&byte_2A16170) )
  {
    RBX::TimerManager::TimerManager(&stru_2A16120);
    __cxa_atexit((void (*)(void *))RBX::TimerManager::~TimerManager, &stru_2A16120, &dso_handle);
    __cxa_guard_release(&byte_2A16170);
  }
  std::mutex::lock(&stru_2A16120.mx);
  left = stru_2A16120.timers.__tree_.__pair1_.__value_.__left_;
  v2 = 1;
  if ( stru_2A16120.timers.__tree_.__pair1_.__value_.__left_ )
  {
    pi = this->timerData.pn.pi_;
    timeOut = this->timerData.px->timeOut;
    while ( 1 )
    {
      v5 = *(double *)&left[1].__left_[1].__parent_;
      if ( v5 <= timeOut )
      {
        if ( timeOut > v5 )
          goto LABEL_8;
        right = left[1].__right_;
        if ( pi >= (boost::detail::sp_counted_base *)right )
          break;
      }
LABEL_9:
      left = left->__left_;
      if ( !left )
        goto LABEL_10;
    }
    if ( right >= (std::__tree_node_base<void *>::pointer)pi )
    {
      v2 = 0;
      goto LABEL_10;
    }
LABEL_8:
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    goto LABEL_9;
  }
LABEL_10:
  std::mutex::unlock(&stru_2A16120.mx);
  return v2;
}


// Address: 0x13137f0 | Name: _ZN3RBX11SimpleTimer4stopEv
bool __fastcall RBX::SimpleTimer::stop(RBX::SimpleTimer *this)
{
  if ( !(_BYTE)byte_2A16170 && __cxa_guard_acquire(&byte_2A16170) )
  {
    RBX::TimerManager::TimerManager(&stru_2A16120);
    __cxa_atexit((void (*)(void *))RBX::TimerManager::~TimerManager, &stru_2A16120, &dso_handle);
    __cxa_guard_release(&byte_2A16170);
  }
  return RBX::TimerManager::stop(&stru_2A16120, &this->timerData);
}


// Address: 0x1313870 | Name: _ZN3RBX11SimpleTimer7invokedEv
bool __fastcall RBX::SimpleTimer::invoked(RBX::SimpleTimer *this)
{
  bool invoked; // bl

  if ( !(_BYTE)byte_2A16170 && __cxa_guard_acquire(&byte_2A16170) )
  {
    RBX::TimerManager::TimerManager(&stru_2A16120);
    __cxa_atexit((void (*)(void *))RBX::TimerManager::~TimerManager, &stru_2A16120, &dso_handle);
    __cxa_guard_release(&byte_2A16170);
  }
  std::mutex::lock(&stru_2A16120.mx);
  invoked = this->timerData.px->invoked;
  std::mutex::unlock(&stru_2A16120.mx);
  return invoked;
}


// Address: 0x1313bc0 | Name: _ZN3RBX14TimerTickerJobD0Ev
void __fastcall RBX::TimerTickerJob::~TimerTickerJob(RBX::TimerTickerJob *this)
{
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1314090 | Name: _GLOBAL__sub_I_SimpleTimer.cpp
void __cdecl GLOBAL__sub_I_SimpleTimer_cpp()
{
  qword_2A16108 = (__int64)boost::system::generic_category();
  qword_2A16110 = (__int64)boost::system::generic_category();
  qword_2A16118 = (__int64)boost::system::system_category();
}


