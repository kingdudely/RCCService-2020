// Address: 0x120baf0 | Name: _ZN3RBX14AsyncHttpQueueC2ERKN5boost8functionIFbRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEPS9_EEEij
void __fastcall RBX::AsyncHttpQueue::AsyncHttpQueue(
        RBX::AsyncHttpQueue *this,
        const boost::function<bool (const std::string &,std::string *)> *getLocalFile,
        int threadCount,
        unsigned int memoryCategory)
{
  __int128 v5; // xmm1
  boost::detail::function::vtable_base *vtable; // rax

  this->boost::enable_shared_from_this<RBX::AsyncHttpQueue> = 0;
  this->_vptr$AsyncHttpQueue = (int (**)(void))off_28A2AF0;
  this->avgTimeInQueue.buffer = 0;
  this->statsItem = 0;
  this->avgTimeInQueue.lerp = 0.1;
  *(_OWORD *)&this->avgTimeInQueue.lastSampleValue = 0;
  this->avgTimeInQueue.averageVariance = 0.0;
  this->avgTimeInQueue.firstTime = 1;
  this->avgRequestCompleteTime.buffer = 0;
  this->avgRequestCompleteTime.lerp = 0.1;
  *(_OWORD *)&this->avgRequestCompleteTime.lastSampleValue = 0;
  this->avgRequestCompleteTime.averageVariance = 0.0;
  this->avgRequestCompleteTime.firstTime = 1;
  this->numSlowRequests = 0;
  this->allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel = 0;
  boost::recursive_mutex::recursive_mutex(&this->requestSync);
  this->failedUrls.__end_.__prev_ = &this->failedUrls.__end_;
  this->failedUrls.__end_.__next_ = &this->failedUrls.__end_;
  this->failedUrls.__size_alloc_.__value_ = 0;
  this->succesfulUrls.table_.current_ = 0;
  *(_OWORD *)&this->succesfulUrls.table_.bucket_count_ = 0x10u;
  this->succesfulUrls.table_.mlf_ = 1.0;
  *(_OWORD *)&this->succesfulUrls.table_.max_load_ = 0;
  boost::recursive_mutex::recursive_mutex(&this->asyncRetrySync);
  v5 = 0;
  *(_OWORD *)&this->owner.pn.pi_ = 0;
  *(_OWORD *)&this->currentWallTime = 0;
  *(_OWORD *)&this->asyncRetryTasks.c.__start_ = 0;
  *(_OWORD *)&this->asyncRetryTasks.c.__map_.__end_ = 0;
  *(_OWORD *)&this->asyncRetryTasks.c.__map_.__first_ = 0;
  vtable = getLocalFile->vtable;
  if ( getLocalFile->vtable )
  {
    this->getLocalFile.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      this->getLocalFile.functor.bound_memfunc_ptr.obj_ptr = getLocalFile->functor.bound_memfunc_ptr.obj_ptr;
      *(__m128i *)&this->getLocalFile.functor.obj_ptr = _mm_loadu_si128((const __m128i *)&getLocalFile->functor);
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &getLocalFile->functor,
        &this->getLocalFile.functor,
        0);
      v5 = 0;
    }
  }
  this->cachePolicy = RBX::HttpCache::Policy::PolicyDefault;
  this->memoryCategory = memoryCategory;
  this->requestQueueDEPRECATED.table_.current_ = 0;
  *(_OWORD *)&this->requestQueueDEPRECATED.table_.bucket_count_ = 0x10u;
  this->requestQueueDEPRECATED.table_.mlf_ = 1.0;
  *(_OWORD *)&this->requestQueueDEPRECATED.table_.max_load_ = v5;
  this->requestQueueNEW.table_.current_ = 0;
  *(_OWORD *)&this->requestQueueNEW.table_.bucket_count_ = 0x10u;
  this->requestQueueNEW.table_.mlf_ = 1.0;
  *(_OWORD *)&this->requestQueueNEW.table_.max_load_ = v5;
  this->requestCounter = 0;
}


// Address: 0x120bef0 | Name: _ZN3RBX14AsyncHttpQueue17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::AsyncHttpQueue::onServiceProvider(
        RBX::AsyncHttpQueue *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::DataModel *v4; // rsi
  boost::weak_ptr<RBX::DataModel> v5; // xmm0
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v7; // rdi
  boost::weak_ptr<RBX::DataModel> v8; // [rsp+0h] [rbp-18h] BYREF

  v4 = RBX::DataModel::get((RBX::Instance *)newProvider);
  RBX::weak_from<RBX::DataModel>(&v8, v4);
  v5 = v8;
  v8 = 0;
  pi = this->owner.pn.pi_;
  this->owner = v5;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v7 = v8.pn.pi_;
  if ( v8.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


// Address: 0x120bf70 | Name: _ZN3RBX14AsyncHttpQueue54setAllowRbxCdnUrlsBecauseRobloxControlsEntireDataModelEv
void __fastcall RBX::AsyncHttpQueue::setAllowRbxCdnUrlsBecauseRobloxControlsEntireDataModel(RBX::AsyncHttpQueue *this)
{
  this->allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel = 1;
}


// Address: 0x120bf80 | Name: _ZNK3RBX14AsyncHttpQueue54getAllowRbxCdnUrlsBecauseRobloxControlsEntireDataModelEv
bool __fastcall RBX::AsyncHttpQueue::getAllowRbxCdnUrlsBecauseRobloxControlsEntireDataModel(
        const RBX::AsyncHttpQueue *this)
{
  return this->allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel;
}


// Address: 0x120bf90 | Name: _ZNK3RBX14AsyncHttpQueue19getRequestQueueSizeEv
int __fastcall RBX::AsyncHttpQueue::getRequestQueueSize(const RBX::AsyncHttpQueue *this)
{
  __int64 v1; // rcx
  int v2; // ebx
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-18h] BYREF

  mutex.m = &this->requestSync;
  mutex.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
  v1 = 488;
  if ( !stru_2A1BCD8.value )
    v1 = 440;
  v2 = *(_DWORD *)((char *)&this->_vptr$AsyncHttpQueue + v1);
  if ( mutex.is_locked )
    pthread_mutex_unlock(&mutex.m->m);
  return v2;
}


// Address: 0x120bff0 | Name: _ZN3RBX14AsyncHttpQueueD2Ev
void __fastcall RBX::AsyncHttpQueue::~AsyncHttpQueue(RBX::AsyncHttpQueue *this)
{
  boost::recursive_mutex *p_requestSync; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer buckets; // rax
  __int128 v4; // xmm1
  size_t *p_max_load; // rcx
  size_t *v6; // rax
  boost::unordered::detail::ptr_bucket *v7; // rcx
  __int128 v8; // xmm1
  size_t v9; // rdx
  _QWORD *v10; // r13
  __int64 v11; // rbp
  _QWORD *v12; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer v13; // r13
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket *next; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  std::queue<RBX::AsyncHttpQueue::AsyncRetryTask> *p_asyncRetryTasks; // r15
  void **begin; // rbp
  std::__split_buffer<RBX::AsyncHttpQueue::AsyncRetryTask *>::pointer end; // rbx
  std::__split_buffer<RBX::AsyncHttpQueue::AsyncRetryTask *>::pointer v22; // rcx
  std::__split_buffer<RBX::AsyncHttpQueue::AsyncRetryTask *>::pointer v23; // rax
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v24; // r15
  size_t v25; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v26; // rbx
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_counted_base *v30; // rdi
  std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > > v31; // [rsp+3h] [rbp-A5h] BYREF
  __int128 v32; // [rsp+8h] [rbp-A0h]
  float v33; // [rsp+18h] [rbp-90h]
  void *ptr[2]; // [rsp+20h] [rbp-88h] BYREF
  boost::unique_lock<boost::recursive_mutex> v35; // [rsp+30h] [rbp-78h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string > > > v36; // [rsp+40h] [rbp-68h] BYREF

  this->_vptr$AsyncHttpQueue = (int (**)(void))off_28A2AF0;
  v36.current_ = 0;
  *(_OWORD *)&v36.bucket_count_ = 0x10u;
  v36.mlf_ = 1.0;
  *(_OWORD *)&v36.max_load_ = 0;
  v32 = 0x10u;
  v33 = 1.0;
  *(_OWORD *)ptr = 0;
  p_requestSync = &this->requestSync;
  v35.m = &this->requestSync;
  v35.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v35);
  if ( stru_2A1BCD8.value )
  {
    buckets = this->requestQueueNEW.table_.buckets_;
    this->requestQueueNEW.table_.buckets_ = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer)ptr[1];
    ptr[1] = buckets;
    v4 = *(_OWORD *)&this->requestQueueNEW.table_.bucket_count_;
    *(_OWORD *)&this->requestQueueNEW.table_.bucket_count_ = v32;
    v32 = v4;
    *(float *)&buckets = this->requestQueueNEW.table_.mlf_;
    this->requestQueueNEW.table_.mlf_ = v33;
    v33 = *(float *)&buckets;
    p_max_load = &this->requestQueueNEW.table_.max_load_;
    v6 = (size_t *)ptr;
  }
  else
  {
    v6 = &v36.max_load_;
    v7 = this->requestQueueDEPRECATED.table_.buckets_;
    this->requestQueueDEPRECATED.table_.buckets_ = v36.buckets_;
    v36.buckets_ = v7;
    v8 = *(_OWORD *)&this->requestQueueDEPRECATED.table_.bucket_count_;
    *(_OWORD *)&this->requestQueueDEPRECATED.table_.bucket_count_ = *(_OWORD *)&v36.bucket_count_;
    *(_OWORD *)&v36.bucket_count_ = v8;
    *(float *)&v7 = this->requestQueueDEPRECATED.table_.mlf_;
    this->requestQueueDEPRECATED.table_.mlf_ = v36.mlf_;
    LODWORD(v36.mlf_) = (_DWORD)v7;
    p_max_load = &this->requestQueueDEPRECATED.table_.max_load_;
  }
  v9 = *p_max_load;
  *p_max_load = *v6;
  *v6 = v9;
  if ( v35.is_locked )
    pthread_mutex_unlock(&v35.m->m);
  v10 = ptr[1];
  if ( ptr[1] )
  {
    if ( *((_QWORD *)&v32 + 1) )
    {
      v11 = v32;
      v12 = (_QWORD *)*((_QWORD *)ptr[1] + v32);
      do
      {
        v10[v11] = *v12;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>>>::destroy<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>(
          &v31,
          (std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > *)(v12 + 2));
        operator delete(v12);
        --*((_QWORD *)&v32 + 1);
        v12 = (_QWORD *)v10[v11];
      }
      while ( v12 );
      v10 = ptr[1];
    }
    operator delete(v10);
    *(_OWORD *)ptr = 0;
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v36);
  v13 = this->requestQueueNEW.table_.buckets_;
  if ( v13 )
  {
    if ( this->requestQueueNEW.table_.size_ )
    {
      bucket_count = this->requestQueueNEW.table_.bucket_count_;
      next = v13[bucket_count].next_;
      do
      {
        v13[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>>>::destroy<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > > *)&this->requestQueueNEW.table_.allocators_,
          (std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > *)&next[2]);
        operator delete(next);
        --this->requestQueueNEW.table_.size_;
        next = v13[bucket_count].next_;
      }
      while ( next );
      v13 = this->requestQueueNEW.table_.buckets_;
    }
    operator delete(v13);
    *(_OWORD *)&this->requestQueueNEW.table_.max_load_ = 0;
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->requestQueueDEPRECATED.table_);
  vtable = this->getLocalFile.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&this->getLocalFile.functor, &this->getLocalFile.functor, 2);
    }
    this->getLocalFile.vtable = 0;
  }
  pi = this->owner.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  p_asyncRetryTasks = &this->asyncRetryTasks;
  std::__deque_base<RBX::AsyncHttpQueue::AsyncRetryTask>::clear(&this->asyncRetryTasks.c);
  begin = (void **)this->asyncRetryTasks.c.__map_.__begin_;
  end = this->asyncRetryTasks.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<RBX::AsyncHttpQueue::AsyncRetryTask *>::pointer)begin );
    v22 = this->asyncRetryTasks.c.__map_.__begin_;
    v23 = this->asyncRetryTasks.c.__map_.__end_;
    if ( v23 != v22 )
      this->asyncRetryTasks.c.__map_.__end_ = (std::__split_buffer<RBX::AsyncHttpQueue::AsyncRetryTask *>::pointer)((char *)v23 + (~((char *)(v23 - 1) - (char *)v22) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_asyncRetryTasks->c.__map_.__first_ )
    operator delete(p_asyncRetryTasks->c.__map_.__first_);
  pthread_mutex_destroy(&this->asyncRetrySync.m);
  v24 = this->succesfulUrls.table_.buckets_;
  if ( v24 )
  {
    if ( this->succesfulUrls.table_.size_ )
    {
      v25 = this->succesfulUrls.table_.bucket_count_;
      v26 = v24[v25].next_;
      do
      {
        v24[v25] = (boost::unordered::detail::ptr_bucket)v26->next_;
        if ( ((__int64)v26[2].next_ & 1) != 0 )
          operator delete(v26[4].next_);
        operator delete(v26);
        --this->succesfulUrls.table_.size_;
        v26 = v24[v25].next_;
      }
      while ( v26 );
      v24 = this->succesfulUrls.table_.buckets_;
    }
    operator delete(v24);
    *(_OWORD *)&this->succesfulUrls.table_.max_load_ = 0;
  }
  std::__list_imp<RBX::AsyncHttpQueue::FailedUrl>::clear(&this->failedUrls);
  pthread_mutex_destroy(&p_requestSync->m);
  v27 = this->avgRequestCompleteTime.buffer.pn.pi_;
  if ( v27 )
  {
    if ( !_InterlockedSub(&v27->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = this->avgTimeInQueue.buffer.pn.pi_;
  if ( v28 )
  {
    if ( !_InterlockedSub(&v28->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  v29 = this->statsItem.pn.pi_;
  if ( v29 )
  {
    if ( !_InterlockedSub(&v29->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = this->weak_this_.pn.pi_;
  if ( v30 )
  {
    if ( !_InterlockedSub(&v30->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
  }
}


// Address: 0x120c5c0 | Name: _ZN3RBX14AsyncHttpQueueD0Ev
void __fastcall RBX::AsyncHttpQueue::~AsyncHttpQueue(RBX::AsyncHttpQueue *this)
{
  RBX::AsyncHttpQueue::~AsyncHttpQueue(this);
  operator delete(this);
}


// Address: 0x120c5e0 | Name: _ZN3RBX14AsyncHttpQueue17addAsyncRetryTaskERKN5boost10shared_ptrINS0_7RequestEEE
void __fastcall RBX::AsyncHttpQueue::addAsyncRetryTask(
        RBX::AsyncHttpQueue *this,
        const boost::shared_ptr<RBX::AsyncHttpQueue::Request> *request)
{
  boost::shared_ptr<RBX::AsyncHttpQueue::Request>::element_type *px; // r12
  boost::detail::sp_counted_base *pi; // r14
  double currentWallTime; // xmm1_8
  int v6; // ebx
  RBX::AsyncHttpQueue::AsyncRetryTask **begin; // rsi
  char *v8; // rdx
  unsigned __int64 value; // rdi
  unsigned __int64 v10; // rcx
  RBX::AsyncHttpQueue::AsyncRetryTask *v11; // rax
  unsigned __int64 v12; // rcx
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-38h] BYREF
  double v14; // [rsp+10h] [rbp-28h]

  mutex.m = &this->asyncRetrySync;
  mutex.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
  px = request->px;
  pi = request->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  currentWallTime = this->currentWallTime;
  v6 = *((_DWORD *)request->px + 42);
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  begin = this->asyncRetryTasks.c.__map_.__begin_;
  v8 = (char *)(170 * (this->asyncRetryTasks.c.__map_.__end_ - begin) - 1);
  if ( this->asyncRetryTasks.c.__map_.__end_ == begin )
    v8 = (char *)((char *)this->asyncRetryTasks.c.__map_.__end_ - (char *)begin);
  value = this->asyncRetryTasks.c.__size_.__value_;
  v10 = value + this->asyncRetryTasks.c.__start_;
  if ( v8 == (char *)v10 )
  {
    v14 = currentWallTime;
    std::deque<RBX::AsyncHttpQueue::AsyncRetryTask>::__add_back_capacity(&this->asyncRetryTasks.c);
    begin = this->asyncRetryTasks.c.__map_.__begin_;
    value = this->asyncRetryTasks.c.__size_.__value_;
    v10 = value + this->asyncRetryTasks.c.__start_;
    currentWallTime = v14;
  }
  v11 = begin[v10 / 0xAA];
  v12 = v10 % 0xAA;
  v11[v12].retryTime = (double)(3 * v6) + currentWallTime + 5.0;
  v11[v12].request.px = px;
  v11[v12].request.pn.pi_ = pi;
  this->asyncRetryTasks.c.__size_.__value_ = value + 1;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  if ( mutex.is_locked )
    pthread_mutex_unlock(&mutex.m->m);
}


// Address: 0x120c790 | Name: _ZN3RBX14AsyncHttpQueue11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::AsyncHttpQueue::onHeartbeat(RBX::AsyncHttpQueue *this, const RBX::Heartbeat *heartbeatEvent)
{
  double v3; // xmm0_8
  std::__split_buffer<RBX::AsyncHttpQueue::AsyncRetryTask *>::pointer begin; // rcx
  std::__deque_base<RBX::AsyncHttpQueue::AsyncRetryTask>::size_type v5; // rdx
  RBX::AsyncHttpQueue::AsyncRetryTask *v6; // r12
  std::__deque_base<RBX::AsyncHttpQueue::AsyncRetryTask>::size_type v7; // rbx
  RBX::AsyncHttpQueue::AsyncRetryTask **v8; // rbp
  _QWORD *p_retryTime; // r13
  _QWORD *v10; // rcx
  boost::detail::sp_counted_base *pi; // rax
  _QWORD *v12; // rax
  volatile signed __int32 *v13; // rdi
  __m128i v14; // xmm0
  std::__deque_base<RBX::AsyncHttpQueue::AsyncRetryTask>::size_type v15; // rbx
  _QWORD *v16; // rcx
  volatile signed __int32 *v17; // rbx
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  __int64 v20; // r12
  bool allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel; // bp
  boost::weak_ptr<RBX::AsyncHttpQueue>::element_type *px; // r13
  boost::detail::sp_counted_base *v23; // r15
  _QWORD *v24; // rax
  RBX::ThreadPool *v25; // rax
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void *v27; // rbx
  __int64 v28; // rax
  volatile signed __int32 *v29; // rdi
  _QWORD *v30; // rax
  _QWORD *v31; // rbp
  __int64 v32; // rdx
  _QWORD *v33; // rbx
  volatile signed __int32 *v34; // rdi
  _QWORD *v35; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+8h] [rbp-70h]
  __int64 v37; // [rsp+10h] [rbp-68h]
  RBX::ThreadPoolCallback v38; // [rsp+18h] [rbp-60h] BYREF
  boost::unique_lock<boost::recursive_mutex> v39; // [rsp+38h] [rbp-40h] BYREF

  v35 = &v35;
  ptr = &v35;
  v37 = 0;
  v38.vtable = (boost::detail::function::vtable_base *)&this->asyncRetrySync;
  v38.functor.data = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v38);
  v3 = heartbeatEvent->wallStep + this->currentWallTime;
  this->currentWallTime = v3;
  if ( this->asyncRetryTasks.c.__size_.__value_ )
  {
    begin = this->asyncRetryTasks.c.__map_.__begin_;
    v5 = this->asyncRetryTasks.c.__start_ / 0xAA;
    v6 = begin[v5];
    v7 = this->asyncRetryTasks.c.__start_ % 0xAA;
    if ( v3 > v6[v7].retryTime )
    {
      v8 = &begin[v5];
      p_retryTime = (_QWORD *)&v6[v7].retryTime;
      do
      {
        v10 = operator new(0x28u);
        *v10 = 0;
        v10[2] = *p_retryTime;
        v10[3] = v6[v7].request.px;
        pi = v6[v7].request.pn.pi_;
        v10[4] = pi;
        if ( pi )
        {
          _InterlockedAdd(&pi->weak_count_, 1u);
          v8 = (std::__split_buffer<RBX::AsyncHttpQueue::AsyncRetryTask *>::pointer)((char *)this->asyncRetryTasks.c.__map_.__begin_
                                                                                   + (((unsigned __int64)((0xC0C0C0C0C0C0C0C1LL * (unsigned __int128)this->asyncRetryTasks.c.__start_) >> 64) >> 4)
                                                                                    & 0xFFFFFFFFFFFFFFF8LL));
          v7 = this->asyncRetryTasks.c.__start_ % 0xAA;
        }
        v10[1] = &v35;
        v12 = v35;
        *v10 = v35;
        v12[1] = v10;
        v35 = v10;
        ++v37;
        v13 = (volatile signed __int32 *)(*v8)[v7].request.pn.pi_;
        if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        v14 = _mm_add_epi64(
                _mm_loadu_si128((const __m128i *)&this->asyncRetryTasks.c.__start_),
                (__m128i)xmmword_3E67C0);
        *(__m128i *)&this->asyncRetryTasks.c.__start_ = v14;
        v15 = v14.m128i_i64[0];
        if ( v14.m128i_i64[0] < 0x154uLL )
        {
          if ( !_mm_shuffle_epi32(v14, 78).m128i_u64[0] )
            break;
        }
        else
        {
          operator delete(*(void **)this->asyncRetryTasks.c.__map_.__begin_);
          ++this->asyncRetryTasks.c.__map_.__begin_;
          v15 = this->asyncRetryTasks.c.__start_ - 170;
          this->asyncRetryTasks.c.__start_ = v15;
          if ( !this->asyncRetryTasks.c.__size_.__value_ )
            break;
        }
        v8 = &this->asyncRetryTasks.c.__map_.__begin_[v15 / 0xAA];
        v6 = *v8;
        v7 = v15 % 0xAA;
        p_retryTime = (_QWORD *)&(*v8)[v7].retryTime;
      }
      while ( this->currentWallTime > *(double *)p_retryTime );
    }
  }
  if ( v38.functor.data )
    pthread_mutex_unlock((pthread_mutex_t *)v38.vtable);
  if ( v37 )
  {
    v39.m = &this->requestSync;
    v39.is_locked = 0;
    boost::unique_lock<boost::recursive_mutex>::lock(&v39);
    while ( v37 )
    {
      v16 = ptr;
      v17 = (volatile signed __int32 *)*((_QWORD *)ptr + 4);
      if ( v17 )
      {
        v18 = *((_DWORD *)v17 + 2);
        while ( v18 )
        {
          v19 = v18;
          v18 = _InterlockedCompareExchange(v17 + 2, v18 + 1, v18);
          if ( v19 == v18 )
          {
            v20 = v16[3];
            if ( v20 )
            {
              if ( stru_2A11488.value )
                *(_BYTE *)(v20 + 178) = 0;
              allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel = this->allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel;
              px = this->weak_this_.px;
              v23 = this->weak_this_.pn.pi_;
              if ( v23 )
              {
                _InterlockedAdd(&v23->weak_count_, 1u);
                _InterlockedAdd(v17 + 3, 1u);
                _InterlockedAdd(&v23->weak_count_, 1u);
                _InterlockedAdd(v17 + 3, 1u);
                v38.vtable = 0;
                _InterlockedAdd(&v23->weak_count_, 1u);
                _InterlockedAdd(v17 + 3, 1u);
                _InterlockedAdd(&v23->weak_count_, 1u);
                _InterlockedAdd(v17 + 3, 1u);
                _InterlockedAdd(&v23->weak_count_, 1u);
                _InterlockedAdd(v17 + 3, 1u);
                _InterlockedAdd(&v23->weak_count_, 1u);
              }
              else
              {
                _InterlockedAdd(v17 + 3, 1u);
                _InterlockedAdd(v17 + 3, 1u);
                v38.vtable = 0;
                _InterlockedAdd(v17 + 3, 1u);
                _InterlockedAdd(v17 + 3, 1u);
                _InterlockedAdd(v17 + 3, 1u);
              }
              _InterlockedAdd(v17 + 3, 1u);
              v24 = operator new(0x28u);
              *v24 = px;
              v24[1] = v23;
              if ( v23 )
                _InterlockedAdd(&v23->weak_count_, 1u);
              v24[2] = v20;
              v24[3] = v17;
              _InterlockedAdd(v17 + 3, 1u);
              *((_BYTE *)v24 + 32) = allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel;
              v38.functor.obj_ptr = v24;
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
              v38.vtable = (boost::detail::function::vtable_base *)off_28A2B48;
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
              ++this->requestCounter;
              v25 = RBX::httpThreadPool();
              RBX::ThreadPool::schedule(v25, &v38);
              if ( v38.vtable )
              {
                if ( ((__int64)v38.vtable & 1) == 0 )
                {
                  v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v26 )
                    v26(&v38.functor, &v38.functor, 2);
                }
                v38.vtable = 0;
              }
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
            }
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
            break;
          }
        }
      }
      v27 = ptr;
      v28 = *(_QWORD *)ptr;
      *(_QWORD *)(v28 + 8) = *((_QWORD *)ptr + 1);
      **((_QWORD **)v27 + 1) = v28;
      --v37;
      v29 = (volatile signed __int32 *)*((_QWORD *)v27 + 4);
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
      operator delete(v27);
    }
    if ( v39.is_locked )
    {
      pthread_mutex_unlock(&v39.m->m);
      if ( v37 )
      {
        v30 = v35;
        v31 = ptr;
        v32 = *(_QWORD *)ptr;
        *(_QWORD *)(v32 + 8) = v35[1];
        *(_QWORD *)v30[1] = v32;
        v37 = 0;
        while ( v31 != &v35 )
        {
          v33 = v31;
          v31 = (_QWORD *)v31[1];
          v34 = (volatile signed __int32 *)v33[4];
          if ( v34 && !_InterlockedSub(v34 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          operator delete(v33);
        }
      }
    }
  }
}


// Address: 0x120d020 | Name: _ZN3RBX14AsyncHttpQueue8scheduleERKN5boost8functionIFvvEEEfj
bool __fastcall RBX::AsyncHttpQueue::schedule(
        RBX::AsyncHttpQueue *this,
        const boost::function<void ()>_0 *task,
        float priority,
        unsigned int requestId)
{
  RBX::ThreadPool *v4; // rax

  v4 = RBX::httpThreadPool();
  return RBX::ThreadPool::schedule(v4, task);
}


// Address: 0x120d040 | Name: _ZN3RBX14AsyncHttpQueue23dispatchGenericCallbackEN5boost8functionIFvPNS_9DataModelEEEEPNS_8InstanceENS_13HttpResultJobE
void __fastcall RBX::AsyncHttpQueue::dispatchGenericCallback(
        boost::function1<void,RBX::DataModel *>_0 *instance,
        RBX::Instance *jobType)
{
  RBX::DataModel *v2; // rax
  __int64 v3; // rdi
  void (__fastcall *v4)(char *, char *, __int64); // rax
  boost::function<void (RBX::DataModel *)>_0 v5; // [rsp+0h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v5.functor.obj_ptr = 0;
  boost::function1<void,RBX::DataModel *>::move_assign(
    (boost::function1<void,RBX::DataModel *>_0 *)&v5.functor,
    instance);
  v2 = RBX::DataModel::get(jobType);
  RBX::weak_from<RBX::DataModel>(&v6, v2);
  RBX::AsyncHttpQueue::dispatchGenericCallback(
    v5,
    (const boost::weak_ptr<RBX::DataModel> *)&v5.functor,
    (RBX::HttpResultJob)&v6);
  v3 = v7;
  if ( v7 && !_InterlockedSub((volatile signed __int32 *)(v7 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  if ( v5.functor.obj_ptr && (v5.functor.data & 1) == 0 )
  {
    v4 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v5.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
    if ( v4 )
      v4(v5.functor.bound_memfunc_ptr.gap8, v5.functor.bound_memfunc_ptr.gap8, 2);
  }
}


// Address: 0x120d160 | Name: _ZN3RBX14AsyncHttpQueue23dispatchGenericCallbackEN5boost8functionIFvPNS_9DataModelEEEERKNS1_8weak_ptrIS3_EENS_13HttpResultJobE
void __fastcall RBX::AsyncHttpQueue::dispatchGenericCallback(
        boost::function1<void,RBX::DataModel *>_0 *owner,
        char *jobType,
        int a3)
{
  boost::function1<void,RBX::DataModel *>_0 *v3; // rcx
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  __int64 v6; // rdx
  signed __int32 v7; // ett
  RBX::DataModel *v8; // r14
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v10; // rbx
  signed __int32 v11; // eax
  __int64 v12; // rdx
  signed __int32 v13; // ett
  RBX::DataModel *v14; // r14
  void (__fastcall *v15)(char *, char *, __int64); // rax
  volatile signed __int32 *v16; // rbx
  signed __int32 v17; // eax
  __int64 v18; // rdx
  signed __int32 v19; // ett
  RBX::DataModel *v20; // r14
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::runtime_error *exception; // rbx
  RBX::DataModel::Task v23; // [rsp+0h] [rbp-88h] BYREF
  boost::function1<void,RBX::DataModel *>_0 v24; // [rsp+28h] [rbp-60h] BYREF
  boost::function1<void,RBX::DataModel *>_0 v25; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v26[4]; // [rsp+68h] [rbp-20h] BYREF

  v3 = owner;
  switch ( a3 )
  {
    case 0:
      if ( !owner->vtable )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v26, "call to empty boost::function");
        v26[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v26);
      }
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, _QWORD))(((unsigned __int64)owner->vtable
                                                                                  & 0xFFFFFFFFFFFFFFFELL)
                                                                                 + 8))(
        &owner->functor,
        0);
      return;
    case 1:
      v16 = (volatile signed __int32 *)*((_QWORD *)jobType + 1);
      if ( !v16 )
        return;
      v17 = *((_DWORD *)v16 + 2);
      while ( v17 )
      {
        v18 = (unsigned int)(v17 + 1);
        v19 = v17;
        v17 = _InterlockedCompareExchange(v16 + 2, v18, v17);
        if ( v19 == v17 )
        {
          v20 = *(RBX::DataModel **)jobType;
          if ( *(_QWORD *)jobType )
          {
            v25.vtable = 0;
            boost::function1<void,RBX::DataModel *>::move_assign(&v25, owner);
            jobType = (char *)&v25;
            RBX::DataModel::submitTask(v20, v23, (RBX::DataModelJob::TaskType)&v25);
            if ( v25.vtable )
            {
              if ( ((__int64)v25.vtable & 1) == 0 )
              {
                v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v21 )
                {
                  jobType = (char *)&v25.functor;
                  v21(&v25.functor, &v25.functor, 2);
                }
              }
              v25.vtable = 0;
            }
          }
          if ( !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, char *, __int64, boost::function1<void,RBX::DataModel *>_0 *))(*(_QWORD *)v16 + 16LL))(
              v16,
              jobType,
              v18,
              v3);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
          return;
        }
      }
      return;
    case 2:
      v4 = (volatile signed __int32 *)*((_QWORD *)jobType + 1);
      if ( !v4 )
        return;
      v5 = *((_DWORD *)v4 + 2);
      while ( v5 )
      {
        v6 = (unsigned int)(v5 + 1);
        v7 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v6, v5);
        if ( v7 == v5 )
        {
          v8 = *(RBX::DataModel **)jobType;
          if ( *(_QWORD *)jobType )
          {
            v24.vtable = 0;
            boost::function1<void,RBX::DataModel *>::move_assign(&v24, owner);
            jobType = (char *)&v24;
            RBX::DataModel::submitTask(v8, v23, (RBX::DataModelJob::TaskType)&v24);
            if ( v24.vtable )
            {
              if ( ((__int64)v24.vtable & 1) == 0 )
              {
                v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v9 )
                {
                  jobType = (char *)&v24.functor;
                  v9(&v24.functor, &v24.functor, 2);
                }
              }
              v24.vtable = 0;
            }
          }
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, char *, __int64, boost::function1<void,RBX::DataModel *>_0 *))(*(_QWORD *)v4 + 16LL))(
              v4,
              jobType,
              v6,
              v3);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          return;
        }
      }
      return;
    case 3:
      v10 = (volatile signed __int32 *)*((_QWORD *)jobType + 1);
      if ( !v10 )
        return;
      v11 = *((_DWORD *)v10 + 2);
      break;
    default:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Unable to dispatch task");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  while ( v11 )
  {
    v12 = (unsigned int)(v11 + 1);
    v13 = v11;
    v11 = _InterlockedCompareExchange(v10 + 2, v12, v11);
    if ( v13 == v11 )
    {
      v14 = *(RBX::DataModel **)jobType;
      if ( *(_QWORD *)jobType )
      {
        v23.functor.obj_ptr = 0;
        boost::function1<void,RBX::DataModel *>::move_assign(
          (boost::function1<void,RBX::DataModel *>_0 *)&v23.functor,
          owner);
        jobType = (char *)&v23.functor;
        RBX::DataModel::submitTask(v14, v23, (RBX::DataModelJob::TaskType)&v23.functor);
        if ( v23.functor.obj_ptr )
        {
          if ( (v23.functor.data & 1) == 0 )
          {
            v15 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v23.functor.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v15 )
            {
              jobType = v23.functor.bound_memfunc_ptr.gap8;
              v15(v23.functor.bound_memfunc_ptr.gap8, v23.functor.bound_memfunc_ptr.gap8, 2);
            }
          }
          v23.functor.obj_ptr = 0;
        }
      }
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *, __int64, boost::function1<void,RBX::DataModel *>_0 *))(*(_QWORD *)v10 + 16LL))(
          v10,
          jobType,
          v12,
          v3);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
      return;
    }
  }
}


// Address: 0x120d600 | Name: _ZN3RBX14AsyncHttpQueue16dispatchCallbackERKN5boost8functionIFvNS_17HttpRequestResultEPNSt3__113basic_istreamIcNS4_11char_traitsIcEEEENS1_10shared_ptrIKNS4_12basic_stringIcS7_NS4_9allocatorIcEEEEEENSA_ISt9exceptionEEEEEPNS_8InstanceES3_SG_NS_13HttpResultJobESI_
void __fastcall RBX::AsyncHttpQueue::dispatchCallback(
        const RBX::AsyncHttpQueue::RequestCallback *callback,
        RBX::Instance *instance,
        RBX::HttpRequestResult result,
        boost::shared_ptr<const std::string > data,
        _QWORD *jobType)
{
  unsigned int pi; // r14d
  boost::shared_ptr<const std::string >::element_type *px; // rbp
  RBX::DataModel *v9; // rax
  boost::detail::sp_counted_base *v10; // rax
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // rdi
  boost::shared_ptr<std::exception> v14; // [rsp+0h] [rbp-58h] BYREF
  boost::weak_ptr<RBX::DataModel> owner; // [rsp+10h] [rbp-48h] BYREF
  RBX::HttpResultJob v16[2]; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-30h]

  pi = (unsigned int)data.pn.pi_;
  px = data.px;
  v9 = RBX::DataModel::get(instance);
  RBX::weak_from<RBX::DataModel>(&owner, v9);
  v14.px = *(boost::shared_ptr<std::exception>::element_type **)px;
  v10 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
  v14.pn.pi_ = v10;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  *(_QWORD *)v16 = *jobType;
  v11 = (volatile signed __int32 *)jobType[1];
  v17 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  RBX::AsyncHttpQueue::dispatchCallback(
    callback,
    &owner,
    result,
    (boost::shared_ptr<const std::string >)__PAIR128__(pi, &v14),
    (RBX::HttpResultJob)v16,
    v14);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = v14.pn.pi_;
  if ( v14.pn.pi_ )
  {
    if ( !_InterlockedSub(&v14.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  v13 = owner.pn.pi_;
  if ( owner.pn.pi_ )
  {
    if ( !_InterlockedSub(&owner.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  }
}


// Address: 0x120d7a0 | Name: _ZN3RBX14AsyncHttpQueue16dispatchCallbackERKN5boost8functionIFvNS_17HttpRequestResultEPNSt3__113basic_istreamIcNS4_11char_traitsIcEEEENS1_10shared_ptrIKNS4_12basic_stringIcS7_NS4_9allocatorIcEEEEEENSA_ISt9exceptionEEEEERKNS1_8weak_ptrINS_9DataModelEEES3_SG_NS_13HttpResultJobESI_
void __fastcall RBX::AsyncHttpQueue::dispatchCallback(
        const RBX::AsyncHttpQueue::RequestCallback *callback,
        boost::weak_ptr<RBX::DataModel> *owner,
        RBX::HttpRequestResult result,
        boost::shared_ptr<const std::string > data,
        __int64 *jobType)
{
  int pi; // r14d
  __int64 *px; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rax
  char *v12; // rbp
  unsigned __int64 v13; // rax
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v28; // rbx
  volatile signed __int32 *v29; // rbx
  void (__fastcall *v30)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v31)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  void (__fastcall *v34)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (RBX::DataModel *)>_0 v35; // [rsp+0h] [rbp-1F8h] BYREF
  RBX::HttpRequestResult v36; // [rsp+20h] [rbp-1D8h]
  __int64 v37; // [rsp+28h] [rbp-1D0h]
  volatile signed __int32 *v38; // [rsp+30h] [rbp-1C8h]
  __int64 v39; // [rsp+38h] [rbp-1C0h]
  volatile signed __int32 *v40; // [rsp+40h] [rbp-1B8h]
  unsigned __int64 v41; // [rsp+48h] [rbp-1B0h]
  boost::detail::function::function_buffer functor; // [rsp+50h] [rbp-1A8h] BYREF
  RBX::HttpRequestResult v43; // [rsp+68h] [rbp-190h]
  __int64 v44; // [rsp+70h] [rbp-188h]
  volatile signed __int32 *v45; // [rsp+78h] [rbp-180h]
  __int64 v46; // [rsp+80h] [rbp-178h]
  volatile signed __int32 *v47; // [rsp+88h] [rbp-170h]
  unsigned __int64 v48; // [rsp+90h] [rbp-168h]
  boost::detail::function::function_buffer v49; // [rsp+98h] [rbp-160h] BYREF
  RBX::HttpRequestResult v50; // [rsp+B0h] [rbp-148h]
  __int64 v51; // [rsp+B8h] [rbp-140h]
  volatile signed __int32 *v52; // [rsp+C0h] [rbp-138h]
  __int64 v53; // [rsp+C8h] [rbp-130h]
  volatile signed __int32 *v54; // [rsp+D0h] [rbp-128h]
  unsigned __int64 v55; // [rsp+D8h] [rbp-120h]
  boost::detail::function::function_buffer v56; // [rsp+E0h] [rbp-118h] BYREF
  RBX::HttpRequestResult v57; // [rsp+F8h] [rbp-100h]
  __int64 v58; // [rsp+100h] [rbp-F8h]
  volatile signed __int32 *v59; // [rsp+108h] [rbp-F0h]
  __int64 v60; // [rsp+110h] [rbp-E8h]
  volatile signed __int32 *v61; // [rsp+118h] [rbp-E0h]
  unsigned __int64 v62; // [rsp+120h] [rbp-D8h]
  boost::detail::function::function_buffer v63; // [rsp+128h] [rbp-D0h] BYREF
  RBX::HttpRequestResult v64; // [rsp+140h] [rbp-B8h]
  __int64 v65; // [rsp+148h] [rbp-B0h]
  volatile signed __int32 *v66; // [rsp+150h] [rbp-A8h]
  __int64 v67; // [rsp+158h] [rbp-A0h]
  volatile signed __int32 *v68; // [rsp+160h] [rbp-98h]
  unsigned __int64 v69; // [rsp+168h] [rbp-90h]
  boost::detail::function::function_buffer v70; // [rsp+170h] [rbp-88h] BYREF
  RBX::HttpRequestResult v71; // [rsp+188h] [rbp-70h]
  __int64 v72; // [rsp+190h] [rbp-68h]
  volatile signed __int32 *v73; // [rsp+198h] [rbp-60h]
  __int64 v74; // [rsp+1A0h] [rbp-58h]
  volatile signed __int32 *v75; // [rsp+1A8h] [rbp-50h]
  boost::function1<void,RBX::DataModel *>_0 v76[2]; // [rsp+1B0h] [rbp-48h] BYREF

  pi = (int)data.pn.pi_;
  px = (__int64 *)data.px;
  v35.vtable = 0;
  vtable = callback->vtable;
  if ( callback->vtable )
  {
    v35.vtable = callback->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      v35.functor = callback->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &callback->functor,
        &v35.functor,
        0);
  }
  v36 = result;
  v37 = *px;
  v10 = (volatile signed __int32 *)px[1];
  v38 = v10;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  v39 = *jobType;
  v11 = (volatile signed __int32 *)jobType[1];
  v40 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  v41 = 0;
  if ( v35.vtable )
  {
    v41 = (unsigned __int64)v35.vtable;
    if ( ((__int64)v35.vtable & 1) != 0 )
      functor = v35.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v35.vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v35.functor,
        &functor,
        0);
  }
  v43 = v36;
  v44 = v37;
  v45 = v38;
  if ( v38 )
    _InterlockedAdd(v38 + 2, 1u);
  v46 = v39;
  v47 = v40;
  if ( v40 )
    _InterlockedAdd(v40 + 2, 1u);
  v76[0].vtable = 0;
  v48 = 0;
  if ( v41 )
  {
    v48 = v41;
    if ( (v41 & 1) != 0 )
      v49 = functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v41 & 0xFFFFFFFFFFFFFFFELL))(
        &functor,
        &v49,
        0);
  }
  v50 = v43;
  v51 = v44;
  v52 = v45;
  if ( v45 )
    _InterlockedAdd(v45 + 2, 1u);
  v53 = v46;
  v54 = v47;
  if ( v47 )
    _InterlockedAdd(v47 + 2, 1u);
  v55 = 0;
  if ( v48 )
  {
    v55 = v48;
    if ( (v48 & 1) != 0 )
      v56 = v49;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v48 & 0xFFFFFFFFFFFFFFFELL))(
        &v49,
        &v56,
        0);
  }
  v57 = v50;
  v58 = v51;
  v59 = v52;
  if ( v52 )
    _InterlockedAdd(v52 + 2, 1u);
  v60 = v53;
  v61 = v54;
  if ( v54 )
    _InterlockedAdd(v54 + 2, 1u);
  v62 = 0;
  if ( v55 )
  {
    v62 = v55;
    if ( (v55 & 1) != 0 )
      v63 = v56;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(
        &v56,
        &v63,
        0);
  }
  v64 = v57;
  v65 = v58;
  v66 = v59;
  if ( v59 )
    _InterlockedAdd(v59 + 2, 1u);
  v67 = v60;
  v68 = v61;
  if ( v61 )
    _InterlockedAdd(v61 + 2, 1u);
  v69 = 0;
  if ( v62 )
  {
    v69 = v62;
    if ( (v62 & 1) != 0 )
      v70 = v63;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v62 & 0xFFFFFFFFFFFFFFFELL))(
        &v63,
        &v70,
        0);
  }
  v71 = v64;
  v72 = v65;
  v73 = v66;
  if ( v66 )
    _InterlockedAdd(v66 + 2, 1u);
  v74 = v67;
  v75 = v68;
  if ( v68 )
    _InterlockedAdd(v68 + 2, 1u);
  v12 = (char *)operator new(0x48u);
  *(_QWORD *)v12 = 0;
  v13 = v69;
  if ( v69 )
  {
    *(_QWORD *)v12 = v69;
    if ( (v13 & 1) != 0 )
      *(boost::detail::function::function_buffer *)(v12 + 8) = v70;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(
        &v70,
        v12 + 8,
        0);
  }
  *((_DWORD *)v12 + 8) = v71;
  *((_QWORD *)v12 + 5) = v72;
  v14 = v73;
  *((_QWORD *)v12 + 6) = v73;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  *((_QWORD *)v12 + 7) = v74;
  v15 = v75;
  *((_QWORD *)v12 + 8) = v75;
  if ( v15 )
  {
    _InterlockedAdd(v15 + 2, 1u);
    v16 = v75;
    v76[0].functor.obj_ptr = v12;
    if ( v75 )
    {
      if ( !_InterlockedSub(v75 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
  }
  else
  {
    v76[0].functor.obj_ptr = v12;
  }
  v17 = v73;
  if ( v73 )
  {
    if ( !_InterlockedSub(v73 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( v69 )
  {
    if ( (v69 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v70, &v70, 2);
    }
    v69 = 0;
  }
  v19 = v68;
  if ( v68 )
  {
    if ( !_InterlockedSub(v68 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = v66;
  if ( v66 )
  {
    if ( !_InterlockedSub(v66 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  if ( v62 )
  {
    if ( (v62 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v63, &v63, 2);
    }
    v62 = 0;
  }
  v22 = v61;
  if ( v61 )
  {
    if ( !_InterlockedSub(v61 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = v59;
  if ( v59 )
  {
    if ( !_InterlockedSub(v59 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( v55 )
  {
    if ( (v55 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v56, &v56, 2);
    }
    v55 = 0;
  }
  v76[0].vtable = (boost::detail::function::vtable_base *)off_28A2B68;
  v25 = v54;
  if ( v54 )
  {
    if ( !_InterlockedSub(v54 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  v26 = v52;
  if ( v52 )
  {
    if ( !_InterlockedSub(v52 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  if ( v48 )
  {
    if ( (v48 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v49, &v49, 2);
    }
    v48 = 0;
  }
  v28 = v47;
  if ( v47 )
  {
    if ( !_InterlockedSub(v47 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  v29 = v45;
  if ( v45 )
  {
    if ( !_InterlockedSub(v45 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  if ( v41 )
  {
    if ( (v41 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v41 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&functor, &functor, 2);
    }
    v41 = 0;
  }
  RBX::AsyncHttpQueue::dispatchGenericCallback(v76, (char *)owner, pi);
  if ( v76[0].vtable )
  {
    if ( ((__int64)v76[0].vtable & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v76[0].vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v76[0].functor, &v76[0].functor, 2);
    }
    v76[0].vtable = 0;
  }
  v32 = v40;
  if ( v40 )
  {
    if ( !_InterlockedSub(v40 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v33 = v38;
  if ( v38 )
  {
    if ( !_InterlockedSub(v38 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  if ( v35.vtable && ((__int64)v35.vtable & 1) == 0 )
  {
    v34 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v34 )
      v34(&v35.functor, &v35.functor, 2);
  }
}


// Address: 0x120e580 | Name: _ZN3RBX14AsyncHttpQueue19isRequestQueueEmptyEv
bool __fastcall RBX::AsyncHttpQueue::isRequestQueueEmpty(RBX::AsyncHttpQueue *this)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-18h] BYREF

  mutex.m = &this->requestSync;
  mutex.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
  v1 = 488;
  if ( !stru_2A1BCD8.value )
    v1 = 440;
  v2 = *(__int64 *)((char *)&this->_vptr$AsyncHttpQueue + v1);
  if ( mutex.is_locked )
    pthread_mutex_unlock(&mutex.m->m);
  return v2 == 0;
}


// Address: 0x120e5e0 | Name: _ZN3RBX14AsyncHttpQueue15processRequestsEN5boost8weak_ptrIS0_EENS2_INS0_7RequestEEEb
void __fastcall RBX::AsyncHttpQueue::processRequests(
        boost::weak_ptr<RBX::AsyncHttpQueue> weakHttpQueue,
        RBX::AsyncHttpQueue::RequestHandle requestWeak,
        size_t allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel,
        double a4,
        double a5)
{
  char px; // bl
  boost::weak_ptr<RBX::AsyncHttpQueue>::element_type *v6; // rbp
  boost::detail::atomic_int_least32_t use_count; // eax
  boost::detail::atomic_int_least32_t v8; // ett
  int (**v9)(void); // rax
  volatile signed __int32 *v10; // r13
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  int (**v13)(void); // r15
  const void *v14; // r9
  unsigned int v15; // r14d
  unsigned __int64 v16; // rcx
  double v17; // xmm0_8
  unsigned __int64 v18; // rax
  char *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  char *v21; // rdi
  boost::shared_ptr<RBX::AsyncHttpQueue::Request>::element_type *v22; // rcx
  boost::string_view v23; // rax
  char v24; // si
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rdi
  RBX::HttpRequest *v27; // rdi
  int v28; // eax
  RBX::HttpRequest *v29; // rdi
  _QWORD *v30; // rcx
  int v31; // edx
  unsigned __int64 v32; // rdx
  char *v33; // rsi
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r8
  char *v36; // rcx
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rdx
  int *v39; // rsi
  char *v40; // rcx
  unsigned __int64 v41; // r8
  boost::shared_ptr<RBX::AsyncHttpQueue::Request>::element_type *v42; // rax
  RBX::HttpRequest *v43; // rdx
  int *v44; // rcx
  volatile signed __int32 *v45; // rbx
  int (**v46)(void); // r14
  boost::weak_ptr<RBX::AsyncHttpQueue>::element_type *v47; // rbx
  int (**v48)(void); // r12
  boost::detail::sp_counted_base *pi; // rbp
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v50; // rax
  volatile signed __int32 *v51; // rbx
  char *v52; // rsi
  size_t len; // rdx
  char *v54; // [rsp+8h] [rbp-320h]
  RBX::HttpRequest *v55; // [rsp+8h] [rbp-320h]
  unsigned int category; // [rsp+1Ch] [rbp-30Ch]
  boost::shared_ptr<RBX::AsyncHttpQueue::Request> request; // [rsp+20h] [rbp-308h] BYREF
  boost::string_view newUrl; // [rsp+30h] [rbp-2F8h] BYREF
  char *url; // [rsp+40h] [rbp-2E8h]
  __int128 v60; // [rsp+50h] [rbp-2D8h] BYREF
  void *v61; // [rsp+60h] [rbp-2C8h]
  _QWORD v62[3]; // [rsp+68h] [rbp-2C0h] BYREF
  __int128 v63; // [rsp+80h] [rbp-2A8h] BYREF
  void *ptr; // [rsp+90h] [rbp-298h]
  RBX::HttpRequest *v65; // [rsp+98h] [rbp-290h] BYREF
  int *v66; // [rsp+A0h] [rbp-288h] BYREF
  char *filename; // [rsp+A8h] [rbp-280h]
  __int128 v68; // [rsp+E0h] [rbp-248h]
  void *v69[2]; // [rsp+F0h] [rbp-238h]
  int v70; // [rsp+100h] [rbp-228h]
  _QWORD v71[18]; // [rsp+108h] [rbp-220h] BYREF
  int v72; // [rsp+198h] [rbp-190h]
  RBX::HttpCallback v73[2]; // [rsp+1A0h] [rbp-188h] BYREF
  FILE *v74; // [rsp+228h] [rbp-100h]
  int v75; // [rsp+248h] [rbp-E0h]
  _QWORD v76[18]; // [rsp+258h] [rbp-D0h] BYREF
  int v77; // [rsp+2E8h] [rbp-40h]
  unsigned __int64 v78; // [rsp+2F0h] [rbp-38h]

  v78 = __readfsqword(0x28u);
  request.px = 0;
  requestWeak.pn.pi_ = *(boost::detail::sp_counted_base **)&weakHttpQueue.pn.pi_->use_count_;
  request.pn.pi_ = requestWeak.pn.pi_;
  if ( requestWeak.pn.pi_ )
  {
    px = (char)requestWeak.px;
    v6 = weakHttpQueue.px;
    use_count = requestWeak.pn.pi_->use_count_;
    do
    {
      if ( !use_count )
      {
        request.pn.pi_ = 0;
        return;
      }
      requestWeak.px = (boost::weak_ptr<RBX::AsyncHttpQueue::Request>::element_type *)(unsigned int)(use_count + 1);
      v8 = use_count;
      use_count = _InterlockedCompareExchange(
                    &requestWeak.pn.pi_->use_count_,
                    (signed __int32)requestWeak.px,
                    use_count);
    }
    while ( v8 != use_count );
    v9 = weakHttpQueue.pn.pi_->_vptr$sp_counted_base;
    request.px = v9;
    if ( v9 && (!stru_2A11488.value || !*((_BYTE *)v9 + 178)) )
    {
      newUrl = 0;
      url = 0;
      v10 = (volatile signed __int32 *)weakHttpQueue.px->weak_this_.px;
      if ( v10 )
      {
        v11 = *((_DWORD *)v10 + 2);
        do
        {
          if ( !v11 )
            goto LABEL_52;
          requestWeak.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)(v11 + 1);
          v12 = v11;
          v11 = _InterlockedCompareExchange(v10 + 2, (signed __int32)requestWeak.pn.pi_, v11);
        }
        while ( v12 != v11 );
        v13 = weakHttpQueue.px->_vptr$AsyncHttpQueue;
        if ( !weakHttpQueue.px->_vptr$AsyncHttpQueue )
          goto LABEL_49;
        *(_QWORD *)v73[0].__buf_.__lx = v13 + 20;
        v73[0].__buf_.__lx[8] = 0;
        boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)v73);
        weakHttpQueue.pn.pi_ = (boost::detail::sp_counted_base *)request.px;
        if ( stru_2A11488.value )
        {
          if ( *((_BYTE *)request.px + 178) )
          {
            if ( v73[0].__buf_.__lx[8] )
            {
              pthread_mutex_unlock(*(pthread_mutex_t **)v73[0].__buf_.__lx);
              if ( _InterlockedSub(v10 + 2, 1u) )
                goto LABEL_52;
LABEL_50:
              (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
                v10,
                weakHttpQueue.pn.pi_);
              if ( !_InterlockedSub(v10 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              goto LABEL_52;
            }
LABEL_49:
            if ( _InterlockedSub(v10 + 2, 1u) )
              goto LABEL_52;
            goto LABEL_50;
          }
          *((_BYTE *)request.px + 178) = 1;
        }
        std::string::operator=(
          (soap *)&newUrl,
          (int)weakHttpQueue.pn.pi_,
          (int)requestWeak.px,
          requestWeak.pn.pi_,
          allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel,
          v14);
        if ( v73[0].__buf_.__lx[8] )
          pthread_mutex_unlock(*(pthread_mutex_t **)v73[0].__buf_.__lx);
        v15 = RBX::Memory::setCurrentCategory(*((_DWORD *)v13 + 105));
        v60 = 0;
        v61 = 0;
        v16 = (unsigned __int64)v13[48];
        if ( !v16 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v62, "call to empty boost::function");
          v62[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v62);
        }
        weakHttpQueue.pn.pi_ = (boost::detail::sp_counted_base *)&newUrl;
        if ( !(*(unsigned __int8 (__fastcall **)(int (**)(void), boost::string_view *, __int128 *))((v16 & 0xFFFFFFFFFFFFFFFELL)
                                                                                                  + 8))(
                v13 + 49,
                &newUrl,
                &v60) )
          goto LABEL_46;
        category = v15;
        v17 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)request.px + 20)) * 1000.0;
        RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)(v13 + 5), v17, a5);
        if ( (v60 & 1) != 0 )
        {
          if ( !*((_QWORD *)&v60 + 1) )
            goto LABEL_26;
LABEL_30:
          RBX::utf8_decode(&v65, &v60);
          if ( ((unsigned __int8)v65 & 1) != 0 )
            v19 = filename;
          else
            v19 = (char *)&v65 + 1;
          v76[0] = &off_28791A0;
          *(_OWORD *)v73[0].__buf_.__lx = (unsigned __int64)&off_2879178;
          std::ios_base::init((std::ios_base *)v76, &v73[0].__buf_.__lx[16]);
          v76[17] = 0;
          v77 = -1;
          *(_QWORD *)v73[0].__buf_.__lx = &off_2879100;
          v76[0] = off_2879128;
          std::filebuf::basic_filebuf((std::filebuf *)&v73[0].__buf_.__lx[16]);
          if ( v74 || (v74 = fopen(v19, "rb")) == 0 )
            std::ios_base::clear(
              (std::ios_base *)((char *)v73 + *(_QWORD *)(*(_QWORD *)v73[0].__buf_.__lx - 24LL)),
              *(_DWORD *)((char *)&v73[0].__f_ + *(_QWORD *)(*(_QWORD *)v73[0].__buf_.__lx - 24LL)) | 4);
          else
            v75 = 12;
          if ( ((unsigned __int8)v65 & 1) != 0 )
            operator delete(filename);
          v65 = (RBX::HttpRequest *)&off_2876B38;
          v71[0] = &off_2876B60;
          std::ios_base::init((std::ios_base *)v71, &v66);
          v71[17] = 0;
          v72 = -1;
          v65 = (RBX::HttpRequest *)&off_2876AC8;
          v71[0] = off_2876AF0;
          std::streambuf::basic_streambuf(&v66);
          v66 = &off_28753A8;
          *(_OWORD *)v69 = 0;
          v68 = 0;
          v70 = 16;
          std::ostream::operator<<(&v65, &v73[0].__buf_.__lx[16]);
          std::stringbuf::str((__int64)v62, (__int64)&v66);
          v63 = 0;
          ptr = 0;
          RBX::AsyncHttpQueue::processRequestResult(
            (RBX::AsyncHttpQueue *)v13,
            RBX::HttpErrorCode::HttpError_OK,
            200,
            (std::string *)v62,
            (const std::string *)&v63,
            &request);
          if ( (v63 & 1) != 0 )
            operator delete(ptr);
          if ( (v62[0] & 1) != 0 )
            operator delete((void *)v62[2]);
          v65 = (RBX::HttpRequest *)&off_2876AC8;
          v71[0] = off_2876AF0;
          v66 = &off_28753A8;
          if ( (v68 & 1) != 0 )
            operator delete(v69[0]);
          std::streambuf::~streambuf(&v66);
          std::ostream::~ostream(&v65, data);
          std::ios::~ios(v71);
          *(_QWORD *)v73[0].__buf_.__lx = &off_2879100;
          v76[0] = off_2879128;
          std::filebuf::~filebuf((std::filebuf *)&v73[0].__buf_.__lx[16]);
          weakHttpQueue.pn.pi_ = (boost::detail::sp_counted_base *)off_2879148;
          std::istream::~istream(v73, off_2879148);
          std::ios::~ios(v76);
LABEL_46:
          if ( (v60 & 1) != 0 )
LABEL_47:
            operator delete(v61);
LABEL_48:
          RBX::Memory::setCurrentCategory(v15);
          goto LABEL_49;
        }
        if ( (unsigned __int64)(unsigned __int8)v60 >> 1 )
          goto LABEL_30;
LABEL_26:
        v18 = *((unsigned __int8 *)request.px + 24);
        if ( (v18 & 1) != 0 )
        {
          if ( !*((_QWORD *)request.px + 4) )
          {
LABEL_60:
            if ( !(unsigned int)std::string::compare((char *)request.px + 24, 0, -1, &uri_string, 0) )
            {
              v21 = (char *)&newUrl.ptr_ + 1;
              v54 = (char *)&newUrl.ptr_ + 1;
              if ( ((__int64)newUrl.ptr_ & 1) != 0 )
                v21 = url;
              if ( !RBX::Http::trustCheck(v21, 0, px) )
              {
                memset(v73, 0, 24);
                if ( ((__int64)newUrl.ptr_ & 1) != 0 )
                  v54 = url;
                RBX::format((RBX *)&v65, "%s: Trust check failed", v54);
                weakHttpQueue.pn.pi_ = (boost::detail::sp_counted_base *)(byte_9 + 2);
                RBX::AsyncHttpQueue::processRequestResult(
                  (RBX::AsyncHttpQueue *)v13,
                  RBX::HttpErrorCode::HttpError_Unknown,
                  500,
                  (std::string *)v73,
                  (const std::string *)&v65,
                  &request);
                if ( ((unsigned __int8)v65 & 1) != 0 )
                  operator delete(filename);
                if ( (v73[0].__buf_.__lx[0] & 1) == 0 )
                  goto LABEL_46;
                operator delete(*(void **)&v73[0].__buf_.__lx[16]);
                if ( (v60 & 1) != 0 )
                  goto LABEL_47;
                goto LABEL_48;
              }
            }
          }
        }
        else if ( !(v18 >> 1) )
        {
          goto LABEL_60;
        }
        RBX::HttpRequest::create();
        v22 = request.px;
        v23.ptr_ = (char *)request.px + 24;
        v23.len_ = (unsigned __int64)*((unsigned __int8 *)request.px + 24) >> 1;
        v24 = *((_BYTE *)request.px + 24) & 1;
        v25 = *((_QWORD *)request.px + 4);
        v26 = v25;
        if ( !v24 )
          v26 = (unsigned __int64)*((unsigned __int8 *)request.px + 24) >> 1;
        if ( v26 )
        {
          v27 = v65;
          if ( v24 )
            goto LABEL_68;
LABEL_71:
          ++v23.ptr_;
          goto LABEL_72;
        }
        v28 = std::string::compare((char *)request.px + 24, 0, -1, &uri_string, 0);
        v27 = v65;
        if ( v28 )
        {
          v22 = request.px;
          v23.ptr_ = (char *)request.px + 24;
          v25 = *((_QWORD *)request.px + 4);
          v23.len_ = (unsigned __int64)*((unsigned __int8 *)request.px + 24) >> 1;
          if ( (*((_BYTE *)request.px + 24) & 1) == 0 )
            goto LABEL_71;
LABEL_68:
          v23.ptr_ = (const char *)*((_QWORD *)v22 + 5);
          v23.len_ = v25;
LABEL_72:
          RBX::HttpRequest::setUrl(v27, v23);
        }
        else
        {
          if ( ((__int64)newUrl.ptr_ & 1) != 0 )
          {
            v52 = url;
            len = newUrl.len_;
          }
          else
          {
            len = (unsigned __int64)LOBYTE(newUrl.ptr_) >> 1;
            v52 = (char *)&newUrl.ptr_ + 1;
          }
          RBX::HttpRequest::setUrl(v65, (boost::string_view)__PAIR128__(len, (unsigned __int64)v52));
        }
        v29 = v65;
        v30 = request.px;
        v31 = 0;
        if ( *((int *)request.px + 43) < 27 )
          v31 = *((_DWORD *)request.px + 43);
        *((_DWORD *)v65 + 90) = v31;
        if ( (xmmword_2A1BE00 & 1) != 0 )
        {
          v32 = *((_QWORD *)&xmmword_2A1BE00 + 1);
          v33 = (char *)qword_2A1BE10;
        }
        else
        {
          v33 = (char *)&xmmword_2A1BE00 + 1;
          v32 = (unsigned __int64)xmmword_2A1BE00 >> 1;
        }
        v34 = *((unsigned __int8 *)v30 + 80);
        if ( (v34 & 1) != 0 )
        {
          v35 = v30[11];
          v36 = (char *)v30[12];
        }
        else
        {
          v36 = (char *)v30 + 81;
          v35 = v34 >> 1;
        }
        RBX::HttpRequest::setHeader(
          v29,
          (boost::string_view)__PAIR128__(v32, (unsigned __int64)v33),
          (boost::string_view)__PAIR128__(v35, (unsigned __int64)v36));
        if ( stru_2A1BCD8.value )
        {
          v37 = *((unsigned __int8 *)request.px + 104);
          if ( (v37 & 1) == 0 )
          {
            if ( !(v37 >> 1) )
              goto LABEL_94;
LABEL_86:
            if ( (byte_2A1BCF0 & 1) != 0 )
            {
              v39 = (int *)*((_QWORD *)&xmmword_2A1BCF8 + 1);
              v38 = xmmword_2A1BCF8;
            }
            else
            {
              v39 = &dword_2A1BCF1;
              v38 = (unsigned __int64)byte_2A1BCF0 >> 1;
            }
            v40 = (char *)request.px + 105;
            if ( (v37 & 1) != 0 )
              v40 = (char *)*((_QWORD *)request.px + 15);
            v41 = (unsigned __int8)v37 >> 1;
            if ( (v37 & 1) != 0 )
              v41 = *((_QWORD *)request.px + 14);
            RBX::HttpRequest::setHeader(
              v65,
              (boost::string_view)__PAIR128__(v38, (unsigned __int64)v39),
              (boost::string_view)__PAIR128__(v41, (unsigned __int64)v40));
            goto LABEL_94;
          }
          if ( *((_QWORD *)request.px + 14) )
            goto LABEL_86;
        }
LABEL_94:
        *(_QWORD *)v73[0].__buf_.__lx = v13 + 20;
        v73[0].__buf_.__lx[8] = 0;
        boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)v73);
        v42 = request.px;
        v43 = v65;
        v44 = v66;
        if ( v66 )
          _InterlockedAdd(v66 + 2, 1u);
        *((_QWORD *)request.px + 18) = v43;
        v45 = (volatile signed __int32 *)*((_QWORD *)v42 + 19);
        *((_QWORD *)v42 + 19) = v44;
        if ( v45 )
        {
          if ( !_InterlockedSub(v45 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
            if ( !_InterlockedSub(v45 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
          }
        }
        if ( *((_BYTE *)request.px + 176) )
          RBX::HttpRequest::setCachePolicy(v65, (RBX::HttpCachePolicy)(3 * (*((_DWORD *)v13 + 104) != 0)));
        if ( v73[0].__buf_.__lx[8] )
          pthread_mutex_unlock(*(pthread_mutex_t **)v73[0].__buf_.__lx);
        v55 = v65;
        v46 = v6->_vptr$AsyncHttpQueue;
        v47 = v6->weak_this_.px;
        if ( v47 )
          _InterlockedAdd((volatile signed __int32 *)&v47->weak_this_.px + 1, 1u);
        v48 = (int (**)(void))request.px;
        pi = request.pn.pi_;
        if ( request.pn.pi_ )
          _InterlockedAdd(&request.pn.pi_->use_count_, 1u);
        v73[0].__f_ = 0;
        v50 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0x28u);
        v50->_vptr$__base = (int (**)(void))&off_28A2B98;
        v50[1]._vptr$__base = v46;
        v50[2]._vptr$__base = (int (**)(void))v47;
        v50[3]._vptr$__base = v48;
        v50[4]._vptr$__base = (int (**)(void))pi;
        v73[0].__f_ = v50;
        weakHttpQueue.pn.pi_ = (boost::detail::sp_counted_base *)v73;
        RBX::HttpRequest::send(v55, v73);
        v15 = category;
        if ( v73 == (RBX::HttpCallback *)v73[0].__f_ )
        {
          (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))v73[0].__f_->_vptr$__base
           + 4))(v73[0].__f_);
        }
        else if ( v73[0].__f_ )
        {
          (*((void (**)(void))v73[0].__f_->_vptr$__base + 5))();
        }
        v51 = v66;
        if ( v66 )
        {
          if ( !_InterlockedSub(v66 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
            if ( !_InterlockedSub(v51 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
          }
        }
        goto LABEL_46;
      }
LABEL_52:
      if ( ((__int64)newUrl.ptr_ & 1) != 0 )
        operator delete(url);
    }
    v20 = request.pn.pi_;
    if ( request.pn.pi_ && !_InterlockedSub(&request.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::AsyncHttpQueue::Request>::element_type *, boost::detail::sp_counted_base *, size_t))v20->_vptr$sp_counted_base
       + 2))(
        v20,
        weakHttpQueue.pn.pi_,
        requestWeak.px,
        requestWeak.pn.pi_,
        allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
}


// Address: 0x120f540 | Name: _ZN3RBX14AsyncHttpQueue20processRequestResultENS_13HttpErrorCodeEiONSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKS8_RKN5boost10shared_ptrINS0_7RequestEEE
void __fastcall RBX::AsyncHttpQueue::processRequestResult(
        RBX::AsyncHttpQueue *this,
        RBX::HttpErrorCode err,
        int resStatusCode,
        std::string *resBody,
        const std::string *resErrMessage,
        const boost::shared_ptr<RBX::AsyncHttpQueue::Request> *request)
{
  double v6; // xmm1_8
  int v11; // eax
  RBX::AsyncHttpQueue *v12; // rbp
  int v13; // eax
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // r12
  _OWORD *px; // rax
  RBX::AsyncHttpQueue *v17; // r14
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v19; // rbx
  char *v20; // rbp
  RBX::Time v21; // xmm0_8
  const std::string *v22; // rdx
  double v23; // xmm0_8
  FLog::Channel v24; // bl
  float v25; // xmm4_4
  __int64 v26; // rcx
  int v27; // ebp
  char *v28; // rax
  RBX::AsyncHttpQueue::RequestCallback *v29; // r13
  RBX::AsyncHttpQueue::RequestCallback *v30; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v31; // rbp
  char *v32; // rdx
  unsigned __int64 v33; // rcx
  char *v34; // r10
  unsigned __int64 v35; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v36; // r12
  size_t v37; // r14
  boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > *v38; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer *v39; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer v40; // rcx
  size_t v41; // rax
  __int64 v42; // r8
  unsigned __int64 v43; // rcx
  volatile signed __int32 *v44; // rbx
  unsigned __int64 v45; // rbp
  unsigned __int64 v46; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v47; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer node; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // r14
  size_t v50; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v51; // rax
  boost::unordered::detail::ptr_bucket *v52; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rcx
  volatile signed __int32 *v54; // rbx
  size_t v55; // rax
  RBX::AsyncHttpQueue::RequestCallback *v56; // r13
  unsigned __int64 vtable_low; // r8
  volatile signed __int32 *v58; // rbx
  boost::detail::sp_counted_base *v59; // rbx
  RBX::AsyncHttpQueue::RequestCallback *v60; // rbx
  unsigned __int64 obj_ptr; // rax
  void (__fastcall *v62)(RBX::AsyncHttpQueue::RequestCallback *, RBX::AsyncHttpQueue::RequestCallback *, __int64); // rax
  boost::detail::sp_counted_base *v63; // rbx
  volatile signed __int32 *v64; // [rsp+10h] [rbp-108h]
  char k[24]; // [rsp+20h] [rbp-F8h] BYREF
  char v66; // [rsp+38h] [rbp-E0h]
  void *v67; // [rsp+48h] [rbp-D0h]
  char v68; // [rsp+50h] [rbp-C8h]
  void *v69; // [rsp+60h] [rbp-B8h]
  RBX::AsyncHttpQueue::RequestCallback *callback; // [rsp+70h] [rbp-A8h]
  RBX::HttpRequestResult result; // [rsp+7Ch] [rbp-9Ch]
  char *args[2]; // [rsp+80h] [rbp-98h] BYREF
  void *v73; // [rsp+90h] [rbp-88h]
  __int64 v74; // [rsp+A0h] [rbp-78h]
  boost::shared_ptr<const std::string > v75; // [rsp+A8h] [rbp-70h]
  boost::shared_ptr<const std::string > v76; // [rsp+B8h] [rbp-60h] BYREF
  RBX::HttpResultJob jobType[2]; // [rsp+C8h] [rbp-50h] BYREF
  volatile signed __int32 *v78; // [rsp+D0h] [rbp-48h]
  boost::shared_ptr<const std::string > data; // [rsp+D8h] [rbp-40h] BYREF

  boost::make_shared<std::string>();
  if ( stru_2A5CCA0.value )
  {
    if ( resStatusCode == 564 && err == RBX::HttpErrorCode::HttpError_OK && stru_2A114D0.value )
    {
      v11 = *((_DWORD *)request->px + 42);
      if ( v11 <= 2 )
      {
        v12 = this;
        if ( !v11 && stru_2A11500.value )
        {
          strcpy(&k[17], "64");
          *(_DWORD *)&k[20] = 0;
          strcpy(k, "$ClientHttpRetry");
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)k, 1, 0);
          goto LABEL_15;
        }
        goto LABEL_17;
      }
      goto LABEL_44;
    }
    if ( err == RBX::HttpErrorCode::HttpError_Timedout && stru_2A114E8.value )
    {
      v13 = *((_DWORD *)request->px + 42);
      if ( v13 <= 2 )
      {
        v12 = this;
        if ( !v13 && stru_2A11500.value )
        {
          strcpy(k, ",ClientHttpRetryTimeout");
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)k, 1, 0);
LABEL_15:
          if ( (k[0] & 1) != 0 )
            operator delete(*(void **)&k[16]);
        }
LABEL_17:
        *(_QWORD *)k = &v12->requestSync;
        k[8] = 0;
        boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)k);
        v14 = (volatile signed __int32 *)*((_QWORD *)request->px + 19);
        *((_OWORD *)request->px + 9) = 0;
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        ++*((_DWORD *)request->px + 42);
        RBX::AsyncHttpQueue::addAsyncRetryTask(v12, request);
LABEL_22:
        if ( k[8] )
          pthread_mutex_unlock(*(pthread_mutex_t **)k);
        v15 = 0;
        goto LABEL_155;
      }
      goto LABEL_44;
    }
  }
  if ( err == RBX::HttpErrorCode::HttpError_OK && resStatusCode == 200 )
  {
    px = v75.px;
    *(_QWORD *)&k[16] = *((_QWORD *)v75.px + 2);
    *(_OWORD *)k = *(_OWORD *)v75.px;
    *((_QWORD *)v75.px + 2) = *((_QWORD *)resBody + 2);
    *px = *(_OWORD *)resBody;
    *((_QWORD *)resBody + 2) = *(_QWORD *)&k[16];
    *(_OWORD *)resBody = *(_OWORD *)k;
    v17 = this;
    if ( stru_2A114A0.value )
    {
      *(_QWORD *)k = &this->requestSync;
      k[8] = 0;
      boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)k);
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
        &this->succesfulUrls.table_,
        request->px,
        (const std::string *)request->px);
      if ( k[8] )
        pthread_mutex_unlock(*(pthread_mutex_t **)k);
    }
    RBX::HttpTarget::HttpTarget(
      (RBX::HttpTarget *)k,
      (const std::string *)request->px,
      (const std::string *)((char *)request->px + 80),
      (const std::string *)((char *)request->px + 104));
    v76 = v75;
    if ( v75.pn.pi_ )
      _InterlockedAdd(&v75.pn.pi_->use_count_, 1u);
    *(_OWORD *)args = 0;
    v73 = 0;
    (*((void (__fastcall **)(RBX::AsyncHttpQueue *, char *, boost::shared_ptr<const std::string > *, char **, _QWORD))this->_vptr$AsyncHttpQueue
     + 3))(
      this,
      k,
      &v76,
      args,
      *((unsigned __int8 *)request->px + 177));
    if ( ((__int64)args[0] & 1) != 0 )
      operator delete(v73);
    pi = v76.pn.pi_;
    if ( v76.pn.pi_ )
    {
      if ( !_InterlockedSub(&v76.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (v68 & 1) != 0 )
    {
      operator delete(v69);
      if ( (v66 & 1) == 0 )
      {
LABEL_40:
        if ( (k[0] & 1) == 0 )
        {
LABEL_42:
          result = RBX::HttpRequestResult::Http_Succeeded;
          v74 = 0;
          v19 = 0;
          goto LABEL_56;
        }
LABEL_41:
        operator delete(*(void **)&k[16]);
        goto LABEL_42;
      }
    }
    else if ( (v66 & 1) == 0 )
    {
      goto LABEL_40;
    }
    operator delete(v67);
    if ( (k[0] & 1) == 0 )
      goto LABEL_42;
    goto LABEL_41;
  }
  if ( err == RBX::HttpErrorCode::HttpError_OK
    && (resStatusCode == 202 || resStatusCode == 503 && *((int *)request->px + 42) <= 2) )
  {
    *(_QWORD *)k = &this->requestSync;
    k[8] = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)k);
    v44 = (volatile signed __int32 *)*((_QWORD *)request->px + 19);
    *((_OWORD *)request->px + 9) = 0;
    if ( v44 )
    {
      if ( !_InterlockedSub(v44 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
        if ( !_InterlockedSub(v44 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
      }
    }
    if ( resStatusCode == 503 )
      ++*((_DWORD *)request->px + 42);
    RBX::AsyncHttpQueue::addAsyncRetryTask(this, request);
    goto LABEL_22;
  }
LABEL_44:
  if ( (*(_BYTE *)resErrMessage & 1) != 0 )
    v20 = (char *)*((_QWORD *)resErrMessage + 2);
  else
    v20 = (char *)resErrMessage + 1;
  args[0] = v20;
  boost::make_shared<std::runtime_error,char const*>((const char **)args);
  v74 = *(_QWORD *)k;
  v19 = *(volatile signed __int32 **)&k[8];
  if ( byte_2A34B50 )
    FLog::FastLogS(byte_2A34B50, "Failed url on async fetch: %s", (const std::string *)request->px);
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)k,
    (const std::string *)request->px,
    (const std::string *)((char *)request->px + 80),
    (const std::string *)((char *)request->px + 104));
  RBX::AsyncHttpQueue::addBadUrl(this, (const RBX::HttpTarget *)k, resStatusCode);
  if ( (v68 & 1) != 0 )
    operator delete(v69);
  v17 = this;
  if ( (v66 & 1) != 0 )
    operator delete(v67);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  result = RBX::HttpRequestResult::Http_Failed;
LABEL_56:
  v64 = v19;
  v21.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v22 = (const std::string *)request->px;
  v23 = v21.sec - *((double *)request->px + 20);
  if ( v23 >= 5.0 )
  {
    ++v17->numSlowRequests;
    if ( byte_2A11468 )
    {
      *(double *)&callback = v23;
      FLog::FastLogS(byte_2A11468, "Slow Http request: %s", v22);
      v23 = *(double *)&callback;
      v24 = byte_2A11468;
      if ( byte_2A11468 )
      {
        *(_QWORD *)k = &v17->requestSync;
        k[8] = 0;
        boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)k);
        v26 = 488;
        if ( !stru_2A1BCD8.value )
          v26 = 440;
        v27 = *(_DWORD *)((char *)&v17->_vptr$AsyncHttpQueue + v26);
        if ( k[8] )
          pthread_mutex_unlock(*(pthread_mutex_t **)k);
        *(float *)&v6 = (float)v27;
        FLog::FastLogF(v24, "request time %f, queue size %f", (float)v27, 0.0, 0.0, v25);
        v23 = *(double *)&callback;
      }
    }
  }
  RBX::RunningAverage<double,double>::sample(&v17->avgRequestCompleteTime, v23 * 1000.0, v6);
  args[0] = (char *)&v17->requestSync;
  LOBYTE(args[1]) = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)args);
  v28 = (char *)request->px;
  v29 = (RBX::AsyncHttpQueue::RequestCallback *)*((_QWORD *)request->px + 6);
  v30 = (RBX::AsyncHttpQueue::RequestCallback *)*((_QWORD *)request->px + 7);
  *((_QWORD *)v28 + 6) = 0;
  *(_OWORD *)(v28 + 56) = 0;
  callback = v29;
  if ( !stru_2A1BCD8.value )
  {
    v32 = (char *)request->px;
    v33 = *(unsigned __int8 *)request->px;
    if ( (v33 & 1) != 0 )
    {
      v34 = (char *)*((_QWORD *)v32 + 2);
      v35 = *((_QWORD *)v32 + 1);
    }
    else
    {
      v34 = v32 + 1;
      v35 = v33 >> 1;
    }
    if ( v35 )
    {
      v42 = v35 & 1;
      if ( v35 == 1 )
      {
        v43 = 0;
        if ( !v42 )
          goto LABEL_110;
      }
      else
      {
        v45 = v42 - v35;
        v43 = 0;
        do
        {
          v46 = v43 ^ (*v34 + (v43 >> 2) + (v43 << 6) + 2654435769u);
          v43 = v46 ^ (v34[1] + (v46 >> 2) + (v46 << 6) + 2654435769u);
          v34 += 2;
          v45 += 2LL;
        }
        while ( v45 );
        if ( !v42 )
          goto LABEL_110;
      }
      v43 ^= (v43 << 6) + 2654435769u + (v43 >> 2) + *v34;
    }
    else
    {
      v43 = 0;
    }
LABEL_110:
    v47.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &v17->requestQueueDEPRECATED.table_,
                  2147483649u
                * ((21
                  * ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24)))
                   ^ ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24)))
                    ^ ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24))) >> 14))) >> 28)),
                  (const std::string *)v32,
                  (const std::equal_to<std::string > *)&v17->requestQueueDEPRECATED.table_.funcs_[(unsigned __int8)v17->requestQueueDEPRECATED.table_.current_]).node_;
    node = v47.node_;
    if ( !v47.node_ )
      goto LABEL_128;
    next = v47.node_->next_;
    v50 = v47.node_->hash_ & (this->requestQueueDEPRECATED.table_.bucket_count_ - 1);
    v51 = this->requestQueueDEPRECATED.table_.buckets_[v50].next_;
    do
    {
      v52 = v51;
      v51 = v51->next_;
    }
    while ( v51 != node );
    while ( 1 )
    {
      v52->next_ = node->next_;
      v54 = (volatile signed __int32 *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
      if ( v54 )
      {
        if ( !_InterlockedSub(v54 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
          if ( !_InterlockedSub(v54 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
        }
      }
      if ( (node->value_base_.data_.data_.buf[0] & 1) != 0 )
        operator delete(*((void **)&node->value_base_.data_.data_.align_ + 2));
      operator delete(node);
      --this->requestQueueDEPRECATED.table_.size_;
      if ( v52->next_ )
      {
        v55 = (__int64)v52->next_[1].next_ & (this->requestQueueDEPRECATED.table_.bucket_count_ - 1);
        if ( v55 == v50 )
        {
          v55 = v50;
        }
        else
        {
          buckets = this->requestQueueDEPRECATED.table_.buckets_;
          buckets[v55].next_ = v52;
          if ( buckets[v50].next_ == v52 )
            goto LABEL_126;
        }
      }
      else
      {
        buckets = this->requestQueueDEPRECATED.table_.buckets_;
        v55 = v50;
        if ( buckets[v50].next_ == v52 )
LABEL_126:
          buckets[v50].next_ = 0;
      }
      node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer)v52->next_;
      v50 = v55;
      if ( v52->next_ == next )
        goto LABEL_128;
    }
  }
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)k,
    (const std::string *)request->px,
    (const std::string *)((char *)request->px + 80),
    (const std::string *)((char *)request->px + 104));
  v31.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                &v17->requestQueueNEW.table_,
                k).node_;
  if ( (v68 & 1) == 0 )
  {
    if ( (v66 & 1) == 0 )
      goto LABEL_67;
LABEL_73:
    operator delete(v67);
    if ( (k[0] & 1) == 0 )
    {
LABEL_68:
      if ( !v31.node_ )
        goto LABEL_128;
      goto LABEL_75;
    }
    goto LABEL_74;
  }
  operator delete(v69);
  if ( (v66 & 1) != 0 )
    goto LABEL_73;
LABEL_67:
  if ( (k[0] & 1) == 0 )
    goto LABEL_68;
LABEL_74:
  operator delete(*(void **)&k[16]);
  if ( v31.node_ )
  {
LABEL_75:
    v36 = v31.node_->next_;
    v37 = v31.node_->hash_ & (this->requestQueueNEW.table_.bucket_count_ - 1);
    v38 = (boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > *)this->requestQueueNEW.table_.buckets_[v37].next_;
    do
    {
      v39 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer *)v38;
      v38 = (boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > *)v38->next_;
    }
    while ( v38 != v31.node_ );
    do
    {
      *v39 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer)v31.node_->next_;
      boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>>>::destroy<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>(
        (std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > > *)&this->requestQueueNEW.table_.allocators_,
        (std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > *)&v31.node_->value_base_);
      operator delete(v31.node_);
      --this->requestQueueNEW.table_.size_;
      if ( *v39 )
      {
        v41 = (*v39)->hash_ & (this->requestQueueNEW.table_.bucket_count_ - 1);
        if ( v41 == v37 )
        {
          v41 = v37;
        }
        else
        {
          v40 = this->requestQueueNEW.table_.buckets_;
          v40[v41].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v39;
          if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer *)v40[v37].next_ == v39 )
            goto LABEL_84;
        }
      }
      else
      {
        v40 = this->requestQueueNEW.table_.buckets_;
        v41 = v37;
        if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer *)v40[v37].next_ == v39 )
LABEL_84:
          v40[v37].next_ = 0;
      }
      v31.node_ = *v39;
      v37 = v41;
    }
    while ( *v39 != v36 );
  }
LABEL_128:
  if ( LOBYTE(args[1]) )
    pthread_mutex_unlock((pthread_mutex_t *)args[0]);
  v15 = v64;
  if ( callback != v30 )
  {
    v56 = callback;
    do
    {
      data = v75;
      if ( v75.pn.pi_ )
        _InterlockedAdd(&v75.pn.pi_->use_count_, 1u);
      vtable_low = LODWORD(v56[1].vtable);
      *(_QWORD *)jobType = v74;
      v78 = v64;
      if ( v64 )
        _InterlockedAdd(v64 + 2, 1u);
      RBX::AsyncHttpQueue::dispatchCallback(
        v56,
        &this->owner,
        result,
        (boost::shared_ptr<const std::string >)__PAIR128__(vtable_low, &data),
        (__int64 *)jobType);
      v58 = v78;
      if ( v78 )
      {
        if ( !_InterlockedSub(v78 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
          if ( !_InterlockedSub(v58 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
        }
      }
      v59 = data.pn.pi_;
      if ( data.pn.pi_ )
      {
        if ( !_InterlockedSub(&data.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 2))(v59);
          if ( !_InterlockedSub(&v59->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
        }
      }
      v56 = (RBX::AsyncHttpQueue::RequestCallback *)((char *)v56 + 40);
    }
    while ( v30 != v56 );
  }
  v60 = callback;
  if ( *(double *)&callback != 0.0 )
  {
    while ( v60 != v30 )
    {
      obj_ptr = (unsigned __int64)v30[-2].functor.bound_memfunc_ptr.obj_ptr;
      if ( obj_ptr )
      {
        if ( (obj_ptr & 1) == 0 )
        {
          v62 = *(void (__fastcall **)(RBX::AsyncHttpQueue::RequestCallback *, RBX::AsyncHttpQueue::RequestCallback *, __int64))(obj_ptr & 0xFFFFFFFFFFFFFFFELL);
          if ( v62 )
            v62(v30 - 1, v30 - 1, 2);
        }
        v30[-2].functor.bound_memfunc_ptr.obj_ptr = 0;
      }
      v30 = (RBX::AsyncHttpQueue::RequestCallback *)((char *)v30 - 40);
    }
    operator delete(v60);
  }
LABEL_155:
  v63 = v75.pn.pi_;
  if ( v75.pn.pi_ )
  {
    if ( !_InterlockedSub(&v75.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
      if ( !_InterlockedSub(&v63->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
    }
  }
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  }
}


// Address: 0x12106f0 | Name: _ZN3RBX14AsyncHttpQueue9addBadUrlERKNS_10HttpTargetEi
void __fastcall RBX::AsyncHttpQueue::addBadUrl(
        RBX::AsyncHttpQueue *this,
        const RBX::HttpTarget *target,
        int statusCode)
{
  char v5; // r14
  void *v6; // r15
  char v7; // r13
  void *v8; // rbp
  char *v9; // rax
  double v10; // xmm0_8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer next; // rcx
  const char *v15; // rsi
  void *v16; // rdi
  char *v17; // rax
  std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer v18; // rcx
  char v19; // [rsp+7h] [rbp-131h]
  void *v20; // [rsp+8h] [rbp-130h]
  boost::unique_lock<boost::recursive_mutex> v21; // [rsp+10h] [rbp-128h] BYREF
  __int128 v22; // [rsp+20h] [rbp-118h] BYREF
  void *v23; // [rsp+30h] [rbp-108h]
  __int128 v24; // [rsp+38h] [rbp-100h]
  void *v25; // [rsp+48h] [rbp-F0h]
  __int128 v26; // [rsp+50h] [rbp-E8h]
  void *ptr; // [rsp+60h] [rbp-D8h]
  double sec; // [rsp+70h] [rbp-C8h]
  std::list<RBX::AsyncHttpQueue::FailedUrl> *p_failedUrls; // [rsp+78h] [rbp-C0h]
  __int128 v30; // [rsp+80h] [rbp-B8h] BYREF
  void *v31; // [rsp+90h] [rbp-A8h]
  __int128 v32; // [rsp+98h] [rbp-A0h]
  void *v33; // [rsp+A8h] [rbp-90h]
  __int128 v34; // [rsp+B0h] [rbp-88h]
  void *v35; // [rsp+C0h] [rbp-78h]
  __int64 v36; // [rsp+C8h] [rbp-70h]
  int v37; // [rsp+D0h] [rbp-68h]
  _QWORD v38[2]; // [rsp+E0h] [rbp-58h] BYREF
  _QWORD v39[9]; // [rsp+F0h] [rbp-48h]

  v39[2] = __readfsqword(0x28u);
  v21.m = &this->requestSync;
  v21.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v21);
  if ( stru_2A1BCD8.value )
  {
    p_failedUrls = &this->failedUrls;
    RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v22, target);
    v19 = v22;
    *(_QWORD *)&v30 = *(_QWORD *)((char *)&v22 + 1);
    *(_QWORD *)((char *)&v30 + 7) = *((_QWORD *)&v22 + 1);
    v20 = v23;
    v22 = 0;
    v23 = 0;
    v5 = v24;
    v39[0] = *(_QWORD *)((char *)&v24 + 1);
    *(_QWORD *)((char *)v39 + 7) = *((_QWORD *)&v24 + 1);
    v6 = v25;
    v24 = 0;
    v25 = 0;
    v7 = v26;
    *(_QWORD *)((char *)v38 + 7) = *((_QWORD *)&v26 + 1);
    v38[0] = *(_QWORD *)((char *)&v26 + 1);
    v8 = ptr;
    v26 = 0;
    ptr = 0;
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v9 = (char *)operator new(0x68u);
    v10 = sec + 300.0;
    v9[16] = v19;
    v11 = v30;
    *((_QWORD *)v9 + 3) = *(_QWORD *)((char *)&v30 + 7);
    *(_QWORD *)(v9 + 17) = v11;
    *((_QWORD *)v9 + 4) = v20;
    *(_QWORD *)((char *)&v30 + 7) = 0;
    *(_QWORD *)&v30 = 0;
    v9[40] = v5;
    v12 = v39[0];
    *((_QWORD *)v9 + 6) = *(_QWORD *)((char *)v39 + 7);
    *(_QWORD *)(v9 + 41) = v12;
    *((_QWORD *)v9 + 7) = v6;
    *(_QWORD *)((char *)v39 + 7) = 0;
    v39[0] = 0;
    v9[64] = v7;
    v13 = v38[0];
    *((_QWORD *)v9 + 9) = *(_QWORD *)((char *)v38 + 7);
    *(_QWORD *)(v9 + 65) = v13;
    *((_QWORD *)v9 + 10) = v8;
    memset(v38, 0, 15);
    *((double *)v9 + 11) = v10;
    *((_DWORD *)v9 + 24) = statusCode;
    *(_QWORD *)v9 = p_failedUrls;
    next = this->failedUrls.__end_.__next_;
    *((_QWORD *)v9 + 1) = next;
    next->__prev_ = (std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer)v9;
    this->failedUrls.__end_.__next_ = (std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer)v9;
    ++this->failedUrls.__size_alloc_.__value_;
    if ( (v26 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v24 & 1) == 0 )
      {
LABEL_4:
        if ( (v22 & 1) == 0 )
          goto LABEL_20;
        goto LABEL_10;
      }
    }
    else if ( (v24 & 1) == 0 )
    {
      goto LABEL_4;
    }
    operator delete(v25);
    if ( (v22 & 1) == 0 )
      goto LABEL_20;
LABEL_10:
    v16 = v23;
LABEL_19:
    operator delete(v16);
    goto LABEL_20;
  }
  if ( (*(_BYTE *)target & 1) != 0 )
    v15 = (const char *)*((_QWORD *)target + 2);
  else
    v15 = (char *)target + 1;
  RBX::AsyncHttpQueue::FailedUrl::FailedUrl(
    (RBX::AsyncHttpQueue::FailedUrl *)&v30,
    v15,
    (const RBX::HttpTarget *)((char *)target + 24),
    (const RBX::HttpTarget *)((char *)target + 48),
    statusCode);
  v17 = (char *)operator new(0x68u);
  *((_QWORD *)v17 + 4) = v31;
  *((_OWORD *)v17 + 1) = v30;
  v30 = 0;
  v31 = 0;
  *((_QWORD *)v17 + 7) = v33;
  *(_OWORD *)(v17 + 40) = v32;
  v32 = 0;
  v33 = 0;
  *((_QWORD *)v17 + 10) = v35;
  *((_OWORD *)v17 + 4) = v34;
  v34 = 0;
  v35 = 0;
  *((_DWORD *)v17 + 24) = v37;
  *((_QWORD *)v17 + 11) = v36;
  *(_QWORD *)v17 = &this->failedUrls;
  v18 = this->failedUrls.__end_.__next_;
  *((_QWORD *)v17 + 1) = v18;
  v18->__prev_ = (std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer)v17;
  this->failedUrls.__end_.__next_ = (std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer)v17;
  ++this->failedUrls.__size_alloc_.__value_;
  if ( (v34 & 1) == 0 )
  {
    if ( (v32 & 1) == 0 )
      goto LABEL_14;
LABEL_17:
    operator delete(v33);
    if ( (v30 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_18;
  }
  operator delete(v35);
  if ( (v32 & 1) != 0 )
    goto LABEL_17;
LABEL_14:
  if ( (v30 & 1) != 0 )
  {
LABEL_18:
    v16 = v31;
    goto LABEL_19;
  }
LABEL_20:
  if ( v21.is_locked )
    pthread_mutex_unlock(&v21.m->m);
}


// Address: 0x1210c00 | Name: _ZN3RBX14AsyncHttpQueue9FailedUrlC2EPKcRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_i
void __fastcall RBX::AsyncHttpQueue::FailedUrl::FailedUrl(
        RBX::AsyncHttpQueue::FailedUrl *this,
        const char *url,
        const std::string *expectedType,
        const std::string *assetFormat,
        int errorStatusCode)
{
  __int64 v5; // rbx
  size_t v9; // rax
  size_t v10; // rbx
  char *v11; // r14
  int v12; // ebp
  size_t v13; // r15
  struct _Unwind_Exception *v14; // rbp
  RBX::HttpTarget *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  const std::string *v18; // [rsp+28h] [rbp-40h]
  std::string *assetType; // [rsp+30h] [rbp-38h]

  dest = 0;
  ptr = 0;
  v9 = strlen(url);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v14 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( (*(_BYTE *)(v5 + 48) & 1) != 0 )
      operator delete(*((void **)v15 + 8));
    if ( (*((_BYTE *)v15 + 24) & 1) != 0 )
      operator delete(*((void **)v15 + 5));
    if ( (*(_BYTE *)v15 & 1) != 0 )
      operator delete(*((void **)v15 + 2));
    _Unwind_Resume(v14);
  }
  v10 = v9;
  assetType = expectedType;
  if ( v9 >= 0x17 )
  {
    v18 = assetFormat;
    v12 = errorStatusCode;
    v13 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = (char *)operator new(v13);
    ptr = v11;
    *(_QWORD *)&dest = v13 | 1;
    errorStatusCode = v12;
    *((_QWORD *)&dest + 1) = v10;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v9;
  v11 = (char *)&dest + 1;
  if ( v9 )
LABEL_6:
    memcpy(v11, url, v10);
  v11[v10] = 0;
  RBX::HttpTarget::HttpTarget(this, (const std::string *)&dest, assetType, assetFormat);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  *((double *)this + 9) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + 300.0;
  *((_DWORD *)this + 20) = errorStatusCode;
}


// Address: 0x1210d70 | Name: _ZN3RBX14AsyncHttpQueue9FailedUrlC2ENS_10HttpTargetEi
void __fastcall RBX::AsyncHttpQueue::FailedUrl::FailedUrl(__int64 a1, __int64 a2, int a3)
{
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 64) = 0;
  *(double *)(a1 + 72) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + 300.0;
  *(_DWORD *)(a1 + 80) = a3;
}


// Address: 0x1210e50 | Name: _ZNK3RBX14AsyncHttpQueue9FailedUrl7expiredEv
bool __fastcall RBX::AsyncHttpQueue::FailedUrl::expired(const RBX::AsyncHttpQueue::FailedUrl *this)
{
  return RBX::Time::now<(RBX::Time::SampleMethod)2>().sec >= *((double *)this + 9);
}


// Address: 0x1210e70 | Name: _ZN3RBX14AsyncHttpQueue8isUrlBadERKNS_10HttpTargetE
bool __fastcall RBX::AsyncHttpQueue::isUrlBad(RBX::AsyncHttpQueue *this, const RBX::HttpTarget *target)
{
  unsigned __int64 v3; // rax
  std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer next; // rbx
  std::list<RBX::AsyncHttpQueue::FailedUrl> *p_failedUrls; // r14
  unsigned __int8 prev; // di
  size_t v7; // rdx
  unsigned __int64 v8; // rbp
  char *v9; // rsi
  __int64 v10; // rax
  unsigned __int8 v11; // cl
  size_t v12; // rdx
  unsigned __int64 v13; // rbp
  const void *v14; // rsi
  std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer v15; // rdi
  bool v16; // bp
  __int64 v17; // rcx
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-48h] BYREF
  char *v20; // [rsp+10h] [rbp-38h]

  v3 = *(unsigned __int8 *)target;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)target + 1) )
      goto LABEL_3;
    return 1;
  }
  if ( !(v3 >> 1) )
    return 1;
LABEL_3:
  mutex.m = &this->requestSync;
  mutex.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
  next = this->failedUrls.__end_.__next_;
  p_failedUrls = &this->failedUrls;
  if ( &this->failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)next )
  {
    v20 = (char *)target + 25;
    do
    {
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec >= *(double *)&next[5].__next_ )
      {
        if ( byte_2A34B50 )
          FLog::FastLogS(byte_2A34B50, "Removing url from failed list, expired: %s", (const std::string *)&next[1]);
        std::list<RBX::AsyncHttpQueue::FailedUrl>::erase(
          p_failedUrls,
          (std::list<RBX::AsyncHttpQueue::FailedUrl>::const_iterator)next,
          (std::list<RBX::AsyncHttpQueue::FailedUrl>::const_iterator)p_failedUrls);
        break;
      }
      if ( stru_2A1BCD8.value )
      {
        if ( RBX::HttpTarget::operator==((const RBX::HttpTarget *)&next[1], target) )
        {
          v16 = 1;
          if ( mutex.is_locked )
            goto LABEL_52;
          return v16;
        }
      }
      else
      {
        prev = (unsigned __int8)next[1].__prev_;
        v7 = (unsigned __int64)prev >> 1;
        if ( (prev & 1) != 0 )
          v7 = (size_t)next[1].__next_;
        v8 = *(unsigned __int8 *)target;
        if ( (v8 & 1) != 0 )
        {
          if ( v7 != *((_QWORD *)target + 1) )
            goto LABEL_43;
        }
        else if ( v7 != v8 >> 1 )
        {
          goto LABEL_43;
        }
        v9 = (char *)target + 1;
        if ( (v8 & 1) != 0 )
          v9 = (char *)*((_QWORD *)target + 2);
        if ( (prev & 1) != 0 )
        {
          if ( v7 && memcmp(next[2].__prev_, v9, v7) )
            goto LABEL_43;
        }
        else if ( v7 )
        {
          v10 = 0;
          while ( *((_BYTE *)&next[1].__prev_ + v10 + 1) == v9[v10] )
          {
            if ( (unsigned __int64)LOBYTE(next[1].__prev_) >> 1 == ++v10 )
              goto LABEL_25;
          }
          goto LABEL_43;
        }
LABEL_25:
        v11 = (unsigned __int8)next[2].__next_;
        v12 = (unsigned __int64)v11 >> 1;
        if ( (v11 & 1) != 0 )
          v12 = (size_t)next[3].__prev_;
        v13 = *((unsigned __int8 *)target + 24);
        if ( (v13 & 1) != 0 )
        {
          if ( v12 != *((_QWORD *)target + 4) )
            goto LABEL_43;
        }
        else if ( v12 != v13 >> 1 )
        {
          goto LABEL_43;
        }
        v14 = v20;
        if ( (v13 & 1) != 0 )
          v14 = (const void *)*((_QWORD *)target + 5);
        v15 = (std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer)((char *)next + 41);
        if ( (v11 & 1) != 0 )
          v15 = next[3].__next_;
        v16 = 1;
        if ( (v11 & 1) != 0 )
        {
          if ( !v12 || !memcmp(v15, v14, v12) )
            goto LABEL_51;
        }
        else
        {
          if ( !v12 )
            goto LABEL_51;
          v17 = 0;
          while ( *((_BYTE *)&next[2].__next_ + v17 + 1) == *((_BYTE *)v14 + v17) )
          {
            if ( (unsigned __int64)LOBYTE(next[2].__next_) >> 1 == ++v17 )
              goto LABEL_51;
          }
        }
      }
LABEL_43:
      next = next->__next_;
    }
    while ( p_failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)next );
  }
  v16 = 0;
LABEL_51:
  if ( mutex.is_locked )
LABEL_52:
    pthread_mutex_unlock(&mutex.m->m);
  return v16;
}


// Address: 0x1211100 | Name: _ZNK3RBX14AsyncHttpQueue21getFailedRequestCountEv
int __fastcall RBX::AsyncHttpQueue::getFailedRequestCount(const RBX::AsyncHttpQueue *this)
{
  int value; // ebx
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-18h] BYREF

  mutex.m = &this->requestSync;
  mutex.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
  value = this->failedUrls.__size_alloc_.__value_;
  if ( mutex.is_locked )
    pthread_mutex_unlock(&mutex.m->m);
  return value;
}


// Address: 0x1211140 | Name: _ZN3RBX14AsyncHttpQueue17getFailedRequestsEv
_OWORD *__fastcall RBX::AsyncHttpQueue::getFailedRequests(_OWORD *a1, RBX::AsyncHttpQueue *this)
{
  RBX::AsyncHttpQueue *next; // rbp
  RBX::AsyncHttpQueue *px; // r15
  boost::detail::weak_count *p_pn; // rbp
  unsigned __int64 v5; // r14
  const rbx::implementation::type_holder *holder; // rax
  _OWORD *v7; // r12
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rbp
  std::vector<RBX::Reflection::Variant> *v12[2]; // [rsp+0h] [rbp-118h]
  boost::unique_lock<boost::recursive_mutex> v13; // [rsp+18h] [rbp-100h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v14; // [rsp+28h] [rbp-F0h] BYREF
  _OWORD *v15; // [rsp+58h] [rbp-C0h]
  __m128i v16; // [rsp+60h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+E0h] [rbp-38h]

  v15 = a1;
  v18 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v14.current_ = 0;
  *(_OWORD *)&v14.bucket_count_ = 0x10u;
  v14.mlf_ = 1.0;
  *(_OWORD *)&v14.max_load_ = 0;
  v13.m = &this->requestSync;
  v13.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v13);
  next = (RBX::AsyncHttpQueue *)this->failedUrls.__end_.__next_;
  if ( &this->failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)next )
  {
    v16 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    px = next;
    do
    {
      p_pn = &next->weak_this_.pn;
      if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
             &v14,
             p_pn,
             (const std::string *)p_pn).second )
      {
        __x._type = RBX::Reflection::Type::getSingleton<std::string>();
        __x.value.holder = 0;
        std::string::basic_string(__x.value.data, p_pn);
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v16);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
        v5 = *((_QWORD *)v12[0] + 1);
        if ( v5 >= *((_QWORD *)v12[0] + 2) )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v12[0], &__x);
          if ( __x.value.holder )
            __x.value.holder->destruct(__x.value.data);
        }
        else
        {
          *(_QWORD *)v5 = __x._type;
          *(_QWORD *)(v5 + 8) = 0;
          if ( __x.value.holder )
          {
            __x.value.holder->moveConstruct(__x.value.data, (char *)(v5 + 16));
            holder = __x.value.holder;
          }
          else
          {
            holder = 0;
          }
          *(_QWORD *)(v5 + 8) = holder;
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          *((_QWORD *)v12[0] + 1) += 112LL;
        }
      }
      px = px->weak_this_.px;
      next = px;
    }
    while ( &this->failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)px );
  }
  v7 = v15;
  *v15 = *(_OWORD *)v12;
  if ( v13.is_locked )
    pthread_mutex_unlock(&v13.m->m);
  buckets = v14.buckets_;
  if ( v14.buckets_ )
  {
    if ( v14.size_ )
    {
      bucket_count = v14.bucket_count_;
      v10 = v14.buckets_[v14.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v10->next_;
        if ( ((__int64)v10[2].next_ & 1) != 0 )
          operator delete(v10[4].next_);
        operator delete(v10);
        --v14.size_;
        v10 = buckets[bucket_count].next_;
      }
      while ( v10 );
      buckets = v14.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v14.max_load_ = 0;
  }
  return v7;
}


// Address: 0x1211580 | Name: _ZN3RBX14AsyncHttpQueue12asyncRequestERKNS_10HttpTargetERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEfRKN5boost8functionIFvNS_17HttpRequestResultEPNS4_13basic_istreamIcS7_EENSD_10shared_ptrISB_EENSJ_ISt9exceptionEEEEENS_13HttpResultJobENS_15HttpRequestTypeEbbb
void __fastcall RBX::AsyncHttpQueue::asyncRequest(
        RBX::AsyncHttpQueue *this,
        const RBX::HttpTarget *target,
        const std::string *resolvedUrl,
        __m128i priority,
        const RBX::AsyncHttpQueue::RequestCallback *callback,
        unsigned int jobType,
        RBX::HttpRequestType httpRequestType,
        bool ignoreBadRequests,
        bool useHttpCaching,
        bool useMemoryCaching)
{
  RBX::AsyncHttpQueue *v14; // r13
  void (__fastcall *v15)(boost::function4<void,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception> >::dummy *); // rcx
  volatile signed __int32 *v16; // xmm0_8
  volatile signed __int32 *obj_ptr; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v19; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer v20; // r12
  double v21; // xmm1_8
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v22; // rcx
  char v23; // bp
  unsigned __int64 v24; // rcx
  char *v25; // rax
  unsigned __int64 v26; // rcx
  __m128i v27; // xmm0
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::emplace_return v28; // rax
  void *v29; // rcx
  size_t v30; // r8
  const void *v31; // r9
  volatile signed __int32 *v32; // rbp
  volatile signed __int32 *v33; // rbp
  volatile signed __int32 *v34; // rbp
  __int64 v35; // rbp
  int v36; // edx
  void *v37; // rcx
  size_t v38; // r8
  const void *v39; // r9
  int v40; // edx
  void *v41; // rcx
  size_t v42; // r8
  const void *v43; // r9
  int v44; // edx
  void *v45; // rcx
  size_t v46; // r8
  const void *v47; // r9
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v48; // r15
  volatile signed __int32 *v49; // r14
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v51)(boost::function4<void,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception> >::dummy *); // rcx
  char v52; // bl
  unsigned __int64 v53; // rbp
  void (__fastcall *v54)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double, float); // rax
  RBX::Time v55; // xmm0_8
  bool allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel; // bl
  boost::weak_ptr<RBX::AsyncHttpQueue>::element_type *px; // r12
  volatile signed __int32 *v58; // rbp
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v59; // rax
  RBX::HttpRequest *v60; // rdi
  RBX::AsyncHttpQueue::RequestMapDEPRECATED *p_requestQueueDEPRECATED; // r15
  __int64 v62; // r8
  unsigned __int64 v63; // rcx
  RBX::ThreadPool *v64; // rax
  void (__fastcall *v65)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double, double); // rax
  unsigned __int64 v66; // rdi
  unsigned __int64 v67; // rbx
  _BOOL8 current; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v69; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer node; // r13
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v71; // rcx
  __m128i v72; // xmm0
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v73; // rax
  void *v74; // rcx
  size_t v75; // r8
  const void *v76; // r9
  volatile signed __int32 *v77; // rbp
  int v78; // ebx
  volatile signed __int32 *v79; // rbp
  volatile signed __int32 *v80; // rbp
  __int64 v81; // rbp
  int v82; // edx
  void *v83; // rcx
  size_t v84; // r8
  const void *v85; // r9
  int v86; // edx
  void *v87; // rcx
  size_t v88; // r8
  const void *v89; // r9
  unsigned int v90; // [rsp+8h] [rbp-160h]
  RBX::HttpRequestType v91; // [rsp+Ch] [rbp-15Ch]
  RBX::HttpRequestType v92; // [rsp+Ch] [rbp-15Ch]
  RBX::AsyncHttpQueue::CallbackWrapper k; // [rsp+10h] [rbp-158h] BYREF
  void *v94; // [rsp+38h] [rbp-130h]
  __int128 v95; // [rsp+40h] [rbp-128h]
  void *v96; // [rsp+50h] [rbp-118h]
  __m128i v97; // [rsp+58h] [rbp-110h]
  __m128i v98; // [rsp+70h] [rbp-F8h] BYREF
  const RBX::AsyncHttpQueue::RequestCallback *v99; // [rsp+80h] [rbp-E8h]
  RBX::HttpResultJob v100; // [rsp+8Ch] [rbp-DCh]
  __int128 v101; // [rsp+90h] [rbp-D8h] BYREF
  void *v102; // [rsp+A0h] [rbp-C8h]
  __int128 v103; // [rsp+A8h] [rbp-C0h]
  void *v104; // [rsp+B8h] [rbp-B0h]
  __int128 v105; // [rsp+C0h] [rbp-A8h]
  void *v106; // [rsp+D0h] [rbp-98h]
  __int64 v107; // [rsp+D8h] [rbp-90h]
  volatile signed __int32 *v108; // [rsp+E0h] [rbp-88h]
  boost::unique_lock<boost::recursive_mutex> v109; // [rsp+F0h] [rbp-78h] BYREF
  RBX::AsyncHttpQueue *v110; // [rsp+100h] [rbp-68h]
  const std::string *v111; // [rsp+108h] [rbp-60h]
  boost::shared_ptr<const std::string > data; // [rsp+110h] [rbp-58h] BYREF
  RBX::HttpResultJob v113[4]; // [rsp+120h] [rbp-48h] BYREF

  v90 = _mm_cvtsi128_si32(priority);
  v14 = this;
  if ( !ignoreBadRequests && RBX::AsyncHttpQueue::isUrlBad(this, target) )
  {
    v15 = boost::function4<void,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>>::dummy::nonnull;
    if ( !callback->vtable )
      v15 = 0;
    if ( v15 )
    {
      data = 0;
      boost::make_shared<std::runtime_error,char const(&)[12]>((const char (*)[12])"Bad Request");
      *(__m128i *)v113 = _mm_load_si128((const __m128i *)&k);
      *(_OWORD *)&k.callback.vtable = 0;
      v16 = (volatile signed __int32 *)_mm_shuffle_epi32(*(__m128i *)v113, 78).m128i_u64[0];
      RBX::AsyncHttpQueue::dispatchCallback(
        callback,
        &this->owner,
        RBX::HttpRequestResult::Http_Failed,
        (boost::shared_ptr<const std::string >)__PAIR128__(jobType, &data),
        (__int64 *)v113);
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v16 + 16LL))(v16, *(double *)&v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      obj_ptr = (volatile signed __int32 *)k.callback.functor.obj_ptr;
      if ( k.callback.functor.obj_ptr )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)k.callback.functor.obj_ptr + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
          if ( !_InterlockedSub(obj_ptr + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
        }
      }
      pi = data.pn.pi_;
      if ( data.pn.pi_ && !_InterlockedSub(&data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    return;
  }
  v109.m = &this->requestSync;
  v109.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v109);
  v111 = resolvedUrl;
  v100 = jobType;
  if ( !stru_2A1BCD8.value )
  {
    v24 = *(unsigned __int8 *)target;
    if ( (v24 & 1) != 0 )
    {
      v25 = (char *)*((_QWORD *)target + 2);
      v26 = *((_QWORD *)target + 1);
    }
    else
    {
      v25 = (char *)target + 1;
      v26 = v24 >> 1;
    }
    p_requestQueueDEPRECATED = &this->requestQueueDEPRECATED;
    if ( !v26 )
    {
      v63 = 0;
      goto LABEL_152;
    }
    v62 = v26 & 1;
    if ( v26 == 1 )
    {
      v63 = 0;
      if ( !v62 )
        goto LABEL_152;
    }
    else
    {
      v66 = v62 - v26;
      v63 = 0;
      do
      {
        v67 = v63 ^ (*v25 + (v63 >> 2) + (v63 << 6) + 2654435769u);
        v63 = v67 ^ (v25[1] + (v67 >> 2) + (v67 << 6) + 2654435769u);
        v25 += 2;
        v66 += 2LL;
      }
      while ( v66 );
      if ( !v62 )
      {
LABEL_152:
        current = v14->requestQueueDEPRECATED.table_.current_;
        v110 = v14;
        v69.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &v14->requestQueueDEPRECATED.table_,
                      2147483649u
                    * ((21
                      * ((265 * ((~v63 + (v63 << 21)) ^ ((~v63 + (v63 << 21)) >> 24)))
                       ^ ((265 * ((~v63 + (v63 << 21)) ^ ((~v63 + (v63 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v63 + (v63 << 21)) ^ ((~v63 + (v63 << 21)) >> 24)))
                        ^ ((265 * ((~v63 + (v63 << 21)) ^ ((~v63 + (v63 << 21)) >> 24))) >> 14))) >> 28)),
                      target,
                      (const std::equal_to<std::string > *)&v14->requestQueueDEPRECATED.table_.funcs_[current]).node_;
        node = v69.node_;
        *(_QWORD *)&v21 = v90;
        if ( v69.node_ )
        {
          v71 = &v69.node_->value_base_.data_.data_.align_ + 3;
          v23 = 0;
        }
        else
        {
          boost::make_shared<RBX::AsyncHttpQueue::Request>();
          v92 = httpRequestType;
          std::string::basic_string(&v101, target);
          v99 = callback;
          v72 = _mm_load_si128(&v98);
          v98 = 0;
          *(_OWORD *)&k.callback.vtable = v101;
          *((_QWORD *)&k.callback.functor.data + 1) = v102;
          v101 = 0;
          v102 = 0;
          *((__m128i *)&k.callback.functor.data + 1) = v72;
          v103 = 0;
          v73 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>(
                  &p_requestQueueDEPRECATED->table_,
                  &k,
                  (std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > *)&k);
          node = v73.first.node_;
          v77 = *(volatile signed __int32 **)&k.jobType;
          v78 = (int)v111;
          if ( *(_QWORD *)&k.jobType )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&k.jobType + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::AsyncHttpQueue::CallbackWrapper *, _QWORD))(*(_QWORD *)v77 + 16LL))(
                v77,
                &k,
                *(_QWORD *)&v73.second);
              if ( !_InterlockedSub(v77 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
            }
          }
          if ( ((__int64)k.callback.vtable & 1) != 0 )
            operator delete(*((void **)&k.callback.functor.data + 1));
          v79 = (volatile signed __int32 *)*((_QWORD *)&v103 + 1);
          if ( *((_QWORD *)&v103 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v103 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::AsyncHttpQueue::CallbackWrapper *, _QWORD))(*(_QWORD *)v79 + 16LL))(
                v79,
                &k,
                *(_QWORD *)&v73.second);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
          if ( (v101 & 1) != 0 )
            operator delete(v102);
          v80 = (volatile signed __int32 *)v98.m128i_i64[1];
          if ( v98.m128i_i64[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v98.m128i_i64[1] + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::AsyncHttpQueue::CallbackWrapper *, _QWORD))(*(_QWORD *)v80 + 16LL))(
                v80,
                &k,
                *(_QWORD *)&v73.second);
              if ( !_InterlockedSub(v80 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 24LL))(v80);
            }
          }
          v81 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
          std::string::operator=((soap *)v81, (int)target, *(int *)&v73.second, v74, v75, v76);
          std::string::operator=((soap *)(v81 + 24), v78, v82, v83, v84, v85);
          priority = _mm_cvtsi32_si128(v90);
          *(_DWORD *)(v81 + 72) = _mm_cvtsi128_si32(priority);
          std::string::operator=((soap *)(v81 + 80), (_DWORD)target + 24, v86, v87, v88, v89);
          v71 = &node->value_base_.data_.data_.align_ + 3;
          *(_DWORD *)(v81 + 168) = 0;
          *(_DWORD *)(v81 + 172) = v92;
          *(_WORD *)(v81 + 178) = 0;
          *(_BYTE *)(v81 + 176) = useHttpCaching;
          *(_BYTE *)(v81 + 177) = useMemoryCaching;
          v23 = 1;
          *(_QWORD *)&v21 = v90;
          callback = v99;
        }
        v48 = *v71;
        v49 = (volatile signed __int32 *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
        if ( v49 )
          _InterlockedAdd(v49 + 2, 1u);
        v14 = v110;
        if ( *(_BYTE *)(*(_QWORD *)&v48 + 179LL) )
          goto LABEL_47;
        goto LABEL_48;
      }
    }
    v63 ^= (v63 << 6) + 2654435769u + (v63 >> 2) + *v25;
    goto LABEL_152;
  }
  v91 = httpRequestType;
  v99 = callback;
  v19.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                &this->requestQueueNEW.table_,
                target).node_;
  v20 = v19.node_;
  *(_QWORD *)&v21 = v90;
  if ( v19.node_ )
  {
    v22 = &v19.node_->value_base_.data_.data_.align_ + 9;
    v23 = 0;
    goto LABEL_44;
  }
  boost::make_shared<RBX::AsyncHttpQueue::Request>();
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v101, target);
  v27 = _mm_load_si128(&v98);
  v98 = 0;
  *(_OWORD *)&k.callback.vtable = v101;
  *((_QWORD *)&k.callback.functor.data + 1) = v102;
  v101 = 0;
  v102 = 0;
  *((_OWORD *)&k.callback.functor.data + 1) = v103;
  v94 = v104;
  v103 = 0;
  v104 = 0;
  v96 = v106;
  v95 = v105;
  v105 = 0;
  v106 = 0;
  v108 = 0;
  v97 = v27;
  v107 = 0;
  v28 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::emplace_impl<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>(
          &this->requestQueueNEW.table_,
          &k,
          (std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > *)&k);
  v20 = v28.first.node_;
  v32 = (volatile signed __int32 *)v97.m128i_i64[1];
  if ( v97.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v97.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::AsyncHttpQueue::CallbackWrapper *, _QWORD))(*(_QWORD *)v32 + 16LL))(
        v32,
        &k,
        *(_QWORD *)&v28.second);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  if ( (v95 & 1) == 0 )
  {
    if ( (*(&k.callback.functor.data + 16) & 1) == 0 )
      goto LABEL_29;
LABEL_176:
    operator delete(v94);
    if ( ((__int64)k.callback.vtable & 1) == 0 )
      goto LABEL_31;
    goto LABEL_30;
  }
  operator delete(v96);
  if ( (*(&k.callback.functor.data + 16) & 1) != 0 )
    goto LABEL_176;
LABEL_29:
  if ( ((__int64)k.callback.vtable & 1) != 0 )
LABEL_30:
    operator delete(*((void **)&k.callback.functor.data + 1));
LABEL_31:
  v33 = v108;
  if ( v108 )
  {
    if ( !_InterlockedSub(v108 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::AsyncHttpQueue::CallbackWrapper *, _QWORD))(*(_QWORD *)v33 + 16LL))(
        v33,
        &k,
        *(_QWORD *)&v28.second);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  if ( (v105 & 1) != 0 )
  {
    operator delete(v106);
    if ( (v103 & 1) == 0 )
    {
LABEL_37:
      if ( (v101 & 1) == 0 )
        goto LABEL_39;
      goto LABEL_38;
    }
  }
  else if ( (v103 & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(v104);
  if ( (v101 & 1) != 0 )
LABEL_38:
    operator delete(v102);
LABEL_39:
  v34 = (volatile signed __int32 *)v98.m128i_i64[1];
  if ( v98.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v98.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::AsyncHttpQueue::CallbackWrapper *, _QWORD))(*(_QWORD *)v34 + 16LL))(
        v34,
        &k,
        *(_QWORD *)&v28.second);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v35 = *((_QWORD *)&v20->value_base_.data_.data_.align_ + 9);
  std::string::operator=((soap *)v35, (int)target, *(int *)&v28.second, v29, v30, v31);
  std::string::operator=((soap *)(v35 + 24), (int)v111, v36, v37, v38, v39);
  priority = _mm_cvtsi32_si128(v90);
  *(_DWORD *)(v35 + 72) = _mm_cvtsi128_si32(priority);
  std::string::operator=((soap *)(v35 + 80), (_DWORD)target + 24, v40, v41, v42, v43);
  std::string::operator=((soap *)(v35 + 104), (_DWORD)target + 48, v44, v45, v46, v47);
  v22 = &v20->value_base_.data_.data_.align_ + 9;
  *(_DWORD *)(v35 + 168) = 0;
  *(_DWORD *)(v35 + 172) = v91;
  *(_WORD *)(v35 + 178) = 0;
  *(_BYTE *)(v35 + 176) = useHttpCaching;
  *(_BYTE *)(v35 + 177) = useMemoryCaching;
  v23 = 1;
  *(_QWORD *)&v21 = v90;
LABEL_44:
  v48 = *v22;
  v49 = (volatile signed __int32 *)*((_QWORD *)&v20->value_base_.data_.data_.align_ + 10);
  callback = v99;
  if ( v49 )
    _InterlockedAdd(v49 + 2, 1u);
  if ( *(_BYTE *)(*(_QWORD *)&v48 + 179LL) )
LABEL_47:
    *(float *)&v21 = *(float *)&v21 * 4.6566129e-10;
LABEL_48:
  vtable = callback->vtable;
  v51 = boost::function4<void,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>>::dummy::nonnull;
  if ( !callback->vtable )
    v51 = 0;
  if ( v51 )
  {
    k.callback.vtable = 0;
    if ( vtable )
    {
      k.callback.vtable = vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
      {
        k.callback.functor.bound_memfunc_ptr.obj_ptr = callback->functor.bound_memfunc_ptr.obj_ptr;
        priority = _mm_loadu_si128((const __m128i *)&callback->functor);
        *(__m128i *)&k.callback.functor.obj_ptr = priority;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
          &callback->functor,
          &k.callback.functor,
          0);
      }
    }
    v52 = v23;
    k.jobType = v100;
    v53 = *(_QWORD *)(*(_QWORD *)&v48 + 56LL);
    if ( v53 >= *(_QWORD *)(*(_QWORD *)&v48 + 64LL) )
    {
      std::vector<RBX::AsyncHttpQueue::CallbackWrapper>::__push_back_slow_path<RBX::AsyncHttpQueue::CallbackWrapper>(
        (std::vector<RBX::AsyncHttpQueue::CallbackWrapper> *)(*(_QWORD *)&v48 + 48LL),
        &k);
    }
    else
    {
      *(_QWORD *)v53 = 0;
      boost::function4<void,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>>::move_assign(
        (boost::function4<void,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception> >_0 *)v53,
        &k.callback);
      *(_DWORD *)(v53 + 32) = k.jobType;
      *(_QWORD *)(*(_QWORD *)&v48 + 56LL) += 40LL;
    }
    *(_QWORD *)&v21 = LODWORD(v21);
    v23 = v52;
    if ( k.callback.vtable )
    {
      if ( ((__int64)k.callback.vtable & 1) == 0 )
      {
        v54 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double, float))((unsigned __int64)k.callback.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v54 )
        {
          v54(&k.callback.functor, &k.callback.functor, 2, *(double *)priority.m128i_i64, *(float *)&v21);
          *(_QWORD *)&v21 = LODWORD(v21);
        }
      }
      k.callback.vtable = 0;
    }
  }
  if ( !v23 )
  {
    if ( *(float *)(*(_QWORD *)&v48 + 72LL) > *(float *)&v21 )
    {
      *(RBX::Time *)(*(_QWORD *)&v48 + 160LL) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      *(_DWORD *)(*(_QWORD *)&v48 + 72LL) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(v21)));
      v60 = *(RBX::HttpRequest **)(*(_QWORD *)&v48 + 144LL);
      if ( v60 )
        RBX::HttpRequest::setPriority(v60, *(float *)&v21);
    }
    goto LABEL_140;
  }
  v55.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  *(RBX::Time *)(*(_QWORD *)&v48 + 160LL) = v55;
  allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel = v14->allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel;
  px = v14->weak_this_.px;
  v58 = (volatile signed __int32 *)v14->weak_this_.pn.pi_;
  if ( v58 )
    _InterlockedAdd(v58 + 3, 1u);
  if ( v49 )
    _InterlockedAdd(v49 + 3, 1u);
  if ( v58 )
    _InterlockedAdd(v58 + 3, 1u);
  if ( v49 )
    _InterlockedAdd(v49 + 3, 1u);
  k.callback.vtable = 0;
  if ( v58 )
    _InterlockedAdd(v58 + 3, 1u);
  if ( v49 )
    _InterlockedAdd(v49 + 3, 1u);
  if ( v58 )
    _InterlockedAdd(v58 + 3, 1u);
  if ( v49 )
    _InterlockedAdd(v49 + 3, 1u);
  if ( v58 )
    _InterlockedAdd(v58 + 3, 1u);
  if ( v49 )
    _InterlockedAdd(v49 + 3, 1u);
  if ( v58 )
    _InterlockedAdd(v58 + 3, 1u);
  if ( v49 )
    _InterlockedAdd(v49 + 3, 1u);
  v59 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)operator new(0x28u);
  *v59 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type)px;
  v59[1] = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type)v58;
  if ( v58 )
    _InterlockedAdd(v58 + 3, 1u);
  v59[2] = v48;
  v59[3] = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type)v49;
  if ( v49 )
  {
    _InterlockedAdd(v49 + 3, 1u);
    v59[4].gap0[0] = allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel;
    k.callback.functor.obj_ptr = v59;
    if ( !_InterlockedSub(v49 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v49 + 24LL))(v49, v55.sec, v21);
    if ( !v58 )
      goto LABEL_105;
    goto LABEL_94;
  }
  v59[4].gap0[0] = allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel;
  k.callback.functor.obj_ptr = v59;
  if ( v58 )
  {
LABEL_94:
    if ( !_InterlockedSub(v58 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v58 + 24LL))(v58, v55.sec, v21);
  }
LABEL_105:
  if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v49 + 24LL))(v49, v55.sec, v21);
  if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v58 + 24LL))(v58, v55.sec, v21);
  if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v49 + 24LL))(v49, v55.sec, v21);
  if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v58 + 24LL))(v58, v55.sec, v21);
  k.callback.vtable = (boost::detail::function::vtable_base *)off_28A2C08;
  if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v49 + 24LL))(v49, v55.sec, v21);
  if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v58 + 24LL))(v58, v55.sec, v21);
  if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v49 + 24LL))(v49, v55.sec, v21);
  if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v58 + 24LL))(v58, v55.sec, v21);
  v64 = RBX::httpThreadPool();
  RBX::ThreadPool::schedule(v64, (const RBX::ThreadPoolCallback *)&k);
  if ( k.callback.vtable )
  {
    if ( ((__int64)k.callback.vtable & 1) == 0 )
    {
      v65 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double, double))((unsigned __int64)k.callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v65 )
        v65(&k.callback.functor, &k.callback.functor, 2, v55.sec, v21);
    }
    k.callback.vtable = 0;
  }
  if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v49 + 24LL))(v49, v55.sec, v21);
  if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v58 + 24LL))(v58, v55.sec, v21);
LABEL_140:
  if ( v109.is_locked )
    pthread_mutex_unlock(&v109.m->m);
  if ( v49 )
  {
    if ( !_InterlockedSub(v49 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    }
  }
}


// Address: 0x12127c0 | Name: _ZN3RBX14AsyncHttpQueue21updateRequestPriorityERKNS_10HttpTargetEf
char __fastcall RBX::AsyncHttpQueue::updateRequestPriority(
        RBX::AsyncHttpQueue *this,
        const RBX::HttpTarget *target,
        float a3,
        float updatedPriority)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v5; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer node; // rbx
  int v7; // ebp
  __int64 v8; // rax
  float v9; // xmm1_4
  RBX::HttpRequest *v10; // rdi
  unsigned __int64 v11; // rcx
  char *v12; // rax
  unsigned __int64 v13; // rcx
  RBX::AsyncHttpQueue::RequestMapDEPRECATED *p_requestQueueDEPRECATED; // rdi
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > >,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request> > > >::node_pointer v20; // rbx
  __int64 v21; // rax
  char result; // al
  boost::unique_lock<boost::recursive_mutex> v23; // [rsp+8h] [rbp-30h] BYREF

  if ( !stru_2A11488.value )
    return 0;
  v23.m = &this->requestSync;
  v23.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v23);
  if ( stru_2A1BCD8.value )
  {
    v5.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,RBX::HttpTarget,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->requestQueueNEW.table_,
                 target).node_;
    node = v5.node_;
    v7 = 0;
    if ( !v5.node_ )
      goto LABEL_23;
    v8 = *((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 9);
    v9 = a3;
    if ( *(float *)(v8 + 72) <= a3 )
      goto LABEL_23;
    *(float *)(v8 + 72) = a3;
    *(RBX::Time *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 9) + 160LL) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v10 = *(RBX::HttpRequest **)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 9) + 144LL);
    v7 = 1;
    if ( !v10 )
      goto LABEL_23;
    goto LABEL_22;
  }
  v11 = *(unsigned __int8 *)target;
  if ( (v11 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)target + 2);
    v13 = *((_QWORD *)target + 1);
  }
  else
  {
    v12 = (char *)target + 1;
    v13 = v11 >> 1;
  }
  p_requestQueueDEPRECATED = &this->requestQueueDEPRECATED;
  if ( v13 )
  {
    v15 = v13 & 1;
    if ( v13 == 1 )
    {
      v16 = 0;
      if ( !v15 )
        goto LABEL_19;
      goto LABEL_18;
    }
    v17 = v15 - v13;
    v16 = 0;
    do
    {
      v18 = v16 ^ (*v12 + (v16 >> 2) + (v16 << 6) + 2654435769u);
      v16 = v18 ^ (v12[1] + (v18 >> 2) + (v18 << 6) + 2654435769u);
      v12 += 2;
      v17 += 2LL;
    }
    while ( v17 );
    if ( v15 )
LABEL_18:
      v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v12;
  }
  else
  {
    v16 = 0;
  }
LABEL_19:
  v19.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::AsyncHttpQueue::Request>>>,std::string,boost::shared_ptr<RBX::AsyncHttpQueue::Request>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_requestQueueDEPRECATED->table_,
                2147483649u
              * ((21
                * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                 ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
                  ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)),
                target,
                (const std::equal_to<std::string > *)&this->requestQueueDEPRECATED.table_.funcs_[(unsigned __int8)this->requestQueueDEPRECATED.table_.current_]).node_;
  v20 = v19.node_;
  v7 = 0;
  if ( !v19.node_ )
    goto LABEL_23;
  v21 = *((_QWORD *)&v19.node_->value_base_.data_.data_.align_ + 3);
  v9 = a3;
  if ( *(float *)(v21 + 72) <= a3 )
    goto LABEL_23;
  *(float *)(v21 + 72) = a3;
  *(RBX::Time *)(*((_QWORD *)&v20->value_base_.data_.data_.align_ + 3) + 160LL) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v10 = *(RBX::HttpRequest **)(*((_QWORD *)&v20->value_base_.data_.data_.align_ + 3) + 144LL);
  v7 = 1;
  if ( !v10 )
    goto LABEL_23;
LABEL_22:
  RBX::HttpRequest::setPriority(v10, v9);
LABEL_23:
  if ( v23.is_locked )
    pthread_mutex_unlock(&v23.m->m);
  result = 1;
  if ( !v7 )
    return 0;
  return result;
}


// Address: 0x12173f0 | Name: _GLOBAL__sub_I_AsyncHttpQueue.cpp
void __cdecl GLOBAL__sub_I_AsyncHttpQueue_cpp()
{
  qword_2A11430 = (__int64)boost::system::generic_category();
  qword_2A11438 = (__int64)boost::system::generic_category();
  qword_2A11440 = (__int64)boost::system::system_category();
  xmmword_2A11450 = 0;
  qword_2A11460 = 0;
  qword_2A11460 = (__int64)operator new(0x30u);
  xmmword_2A11450 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A11460, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11450, &dso_handle);
  dword_2A1146C = FLog::RegisterLogGroup("SlowHttpRequest", &byte_2A11468, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11470.value = 0;
  stru_2A11470.name = "HttpUseContentCacheFlag3";
  dword_2A11480 = FLog::RegisterFlag("HttpUseContentCacheFlag3", &stru_2A11470, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11488.value = 0;
  stru_2A11488.name = "JoinTime_HttpQueuePrio";
  dword_2A11498 = FLog::RegisterFlag("JoinTime_HttpQueuePrio", &stru_2A11488, FastVarType::FASTVARTYPE_STATIC);
  stru_2A114A0.value = 0;
  stru_2A114A0.name = "HttpTrackSuccessfulUrls";
  dword_2A114B0 = FLog::RegisterFlag("HttpTrackSuccessfulUrls", &stru_2A114A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A114B8.value = 0;
  stru_2A114B8.name = "ThrowErrorWhenRequestedURLFailed";
  dword_2A114C8 = FLog::RegisterFlag(
                    "ThrowErrorWhenRequestedURLFailed",
                    &stru_2A114B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A114D0.value = 0;
  stru_2A114D0.name = "HttpRetryOn564";
  dword_2A114E0 = FLog::RegisterFlag("HttpRetryOn564", &stru_2A114D0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A114E8.value = 0;
  stru_2A114E8.name = "HttpRetryOnTimeout";
  dword_2A114F8 = FLog::RegisterFlag("HttpRetryOnTimeout", &stru_2A114E8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11500.value = 0;
  stru_2A11500.name = "HttpReportRetries";
  dword_2A11510 = FLog::RegisterFlag("HttpReportRetries", &stru_2A11500, FastVarType::FASTVARTYPE_STATIC);
}


