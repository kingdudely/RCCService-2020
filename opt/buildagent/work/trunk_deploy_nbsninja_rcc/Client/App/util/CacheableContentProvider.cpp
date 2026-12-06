// Address: 0x1225320 | Name: _ZN3RBX24CacheableContentProvider10CachedItemC2EN5boost10shared_ptrIvEENS_17HttpRequestResultE
void __fastcall RBX::CacheableContentProvider::CachedItem::CachedItem(
        RBX::CacheableContentProvider::CachedItem *this,
        boost::shared_ptr<void> data,
        RBX::HttpRequestResult result)
{
  boost::detail::sp_counted_base *v3; // rax

  this->requestResult = (RBX::HttpRequestResult)data.pn.pi_;
  this->data.px = *(boost::shared_ptr<void>::element_type **)data.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)data.px + 1);
  this->data.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  this->priority = (RBX::CacheableContentProvider::PriorityKey)2139095039LL;
}


// Address: 0x1225350 | Name: _ZN3RBX24CacheableContentProviderC2ENS_22CacheSizeEnforceMethodEmj
void __fastcall RBX::CacheableContentProvider::CacheableContentProvider(
        RBX::CacheableContentProvider *this,
        RBX::CacheSizeEnforceMethod enforceMethod,
        unsigned __int64 size,
        unsigned int memoryCategory)
{
  __m128i *v6; // rax
  char *v7; // r13
  RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *px; // rbp
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v9; // rdi
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v10; // rdi
  __int128 v11; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+30h] [rbp-58h]
  boost::condition_variable *p_cv; // [rsp+38h] [rbp-50h]
  boost::mutex *p_mx; // [rsp+40h] [rbp-48h]
  boost::mutex *p_failedCacheMutex; // [rsp+48h] [rbp-40h]
  RBX::HeartbeatInstance *v17; // [rsp+50h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28A30F8;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::HeartbeatInstance::HeartbeatInstance(&this->RBX::HeartbeatInstance);
  this->_vptr$EventSource = (int (**)(void))&off_28A2F10;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_28A3070;
  this->pendingRequests.v = 0;
  this->lruCache.px = 0;
  v17 = &this->RBX::HeartbeatInstance;
  boost::mutex::mutex(&this->failedCacheMutex);
  this->failedCache.table_.current_ = 0;
  *(_OWORD *)&this->failedCache.table_.bucket_count_ = 0x10u;
  this->failedCache.table_.mlf_ = 1.0;
  *(_OWORD *)&this->failedCache.table_.max_load_ = 0;
  p_mx = &this->mx;
  p_failedCacheMutex = &this->failedCacheMutex;
  boost::mutex::mutex(&this->mx);
  p_cv = &this->cv;
  boost::condition_variable::condition_variable(&this->cv);
  *(_OWORD *)&this->priorityQueue.__tree_.__pair1_.__value_.__left_ = 0;
  p_pair1 = &this->priorityQueue.__tree_.__pair1_;
  this->priorityQueue.__tree_.__begin_node_ = &this->priorityQueue.__tree_.__pair1_.__value_;
  this->memoryCategory = memoryCategory;
  *(_OWORD *)&this->requestQueue.__tree_.__pair1_.__value_.__left_ = 0;
  this->requestQueue.__tree_.__begin_node_ = &this->requestQueue.__tree_.__pair1_.__value_;
  boost::thread::thread(&this->workerThread);
  this->workerThreadExitFlag = 0;
  v6 = (__m128i *)operator new(0x20u);
  ptr = v6;
  v11 = *(_OWORD *)&userJoinData.vtable;
  *v6 = _mm_loadu_si128((const __m128i *)"CacheableContentProvider");
  strcpy(v6[1].m128i_i8, "Provider");
  (*((void (__fastcall **)(RBX::CacheableContentProvider *, __int128 *))this->_vptr$EventSource + 14))(this, &v11);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  v7 = (char *)operator new(0x58u);
  RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::ControlledLRUCache(
    (RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *)v7,
    size,
    enforceMethod);
  boost::mutex::mutex((boost::mutex *)(v7 + 32));
  *(_OWORD *)(v7 + 72) = 0x12Cu;
  px = this->lruCache.px;
  this->lruCache.px = (RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *)v7;
  if ( px )
  {
    while ( pthread_mutex_destroy(&px->mx.m) == 4 )
      ;
    v9 = px->cache.pinnedCache.px;
    if ( v9 )
      (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *))v9->_vptr$LRUCache
       + 1))(v9);
    v10 = px->cache.evictableCache.px;
    if ( v10 )
      (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *))v10->_vptr$LRUCache
       + 1))(v10);
    operator delete(px);
  }
}


// Address: 0x12257a0 | Name: _ZN3RBX24CacheableContentProviderD2Ev
void __fastcall RBX::CacheableContentProvider::~CacheableContentProvider(RBX::CacheableContentProvider *this)
{
  RBX::HeartbeatInstance *v2; // r14
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *px; // r15
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v8; // rdi
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v9; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_28A2F10;
  v2 = &this->RBX::HeartbeatInstance;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_28A3070;
  RBX::CacheableContentProvider::stopWorkerThreadAndCleanQueues(this);
  boost::thread::detach(&this->workerThread);
  pi = this->workerThread.thread_info.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>>>::destroy(
    &this->requestQueue.__tree_,
    (std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > > > >::__node_pointer)this->requestQueue.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>>>::destroy(
    &this->priorityQueue.__tree_,
    (std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > >::__node_pointer)this->priorityQueue.__tree_.__pair1_.__value_.__left_);
  while ( pthread_mutex_destroy(&this->cv.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&this->cv.cond) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
  buckets = this->failedCache.table_.buckets_;
  if ( buckets )
  {
    if ( this->failedCache.table_.size_ )
    {
      bucket_count = this->failedCache.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --this->failedCache.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->failedCache.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->failedCache.table_.max_load_ = 0;
  }
  while ( pthread_mutex_destroy(&this->failedCacheMutex.m) == 4 )
    ;
  px = this->lruCache.px;
  if ( px )
  {
    while ( pthread_mutex_destroy(&px->mx.m) == 4 )
      ;
    v8 = px->cache.pinnedCache.px;
    if ( v8 )
      (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *))v8->_vptr$LRUCache
       + 1))(v8);
    v9 = px->cache.evictableCache.px;
    if ( v9 )
      (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *))v9->_vptr$LRUCache
       + 1))(v9);
    operator delete(px);
  }
  RBX::HeartbeatInstance::~HeartbeatInstance(v2);
  RBX::Instance::~Instance(this);
}


// Address: 0x1225a30 | Name: _ZN3RBX24CacheableContentProvider30stopWorkerThreadAndCleanQueuesEv
void __fastcall RBX::CacheableContentProvider::stopWorkerThreadAndCleanQueues(RBX::CacheableContentProvider *this)
{
  __m128i si128; // xmm0
  __m128i v3; // xmm1
  unsigned __int64 value; // rdx
  unsigned __int64 v5; // rsi
  RBX::CacheableContentProvider::PriorityQueue *p_priorityQueue; // rdi
  unsigned __int64 v7; // xmm0_8
  std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > > *v8; // rax
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  std::map<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> >> *p_requestQueue; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rdi
  _QWORD *p_begin_node; // rbx
  unsigned __int64 v16; // xmm0_8
  std::__tree_node<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,void *> *left; // rsi
  bool v18; // zf
  std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > > > > *p_nd; // rax
  std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > > > > __nd; // [rsp+0h] [rbp-68h] BYREF
  std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > > v21; // [rsp+20h] [rbp-48h] BYREF
  boost::unique_lock<boost::mutex> v22; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&v21.__pair1_.__value_.__left_ = 0;
  v21.__begin_node_ = &v21.__pair1_.__value_;
  *(_OWORD *)&__nd.__pair1_.__value_.__left_ = 0;
  __nd.__begin_node_ = &__nd.__pair1_.__value_;
  RBX::CacheableContentProvider::stopWorkerThread(this);
  v22.m = &this->mx;
  v22.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v22);
  si128 = _mm_load_si128((const __m128i *)&v21);
  v3 = _mm_loadu_si128((const __m128i *)&this->priorityQueue);
  *(__m128i *)&this->priorityQueue.__tree_.__begin_node_ = si128;
  *(__m128i *)&v21.__begin_node_ = v3;
  value = this->priorityQueue.__tree_.__pair3_.__value_;
  v5 = v21.__pair3_.__value_;
  this->priorityQueue.__tree_.__pair3_.__value_ = v21.__pair3_.__value_;
  v21.__pair3_.__value_ = value;
  p_priorityQueue = (RBX::CacheableContentProvider::PriorityQueue *)(_mm_shuffle_epi32(si128, 78).m128i_u64[0] + 16);
  v7 = _mm_shuffle_epi32(v3, 78).m128i_u64[0];
  if ( !v5 )
    p_priorityQueue = &this->priorityQueue;
  p_priorityQueue->__tree_.__begin_node_ = &this->priorityQueue.__tree_.__pair1_.__value_;
  v8 = &v21;
  if ( value )
    v8 = (std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > > *)(v7 + 16);
  v8->__begin_node_ = &v21.__pair1_.__value_;
  v9 = _mm_load_si128((const __m128i *)&__nd);
  v10 = _mm_loadu_si128((const __m128i *)&this->requestQueue);
  *(__m128i *)&this->requestQueue.__tree_.__begin_node_ = v9;
  *(__m128i *)&__nd.__begin_node_ = v10;
  v11 = this->requestQueue.__tree_.__pair3_.__value_;
  v12 = __nd.__pair3_.__value_;
  this->requestQueue.__tree_.__pair3_.__value_ = __nd.__pair3_.__value_;
  p_requestQueue = &this->requestQueue;
  p_pair1 = &this->requestQueue.__tree_.__pair1_;
  __nd.__pair3_.__value_ = v11;
  p_begin_node = (_QWORD *)(_mm_shuffle_epi32(v9, 78).m128i_u64[0] + 16);
  v16 = _mm_shuffle_epi32(v10, 78).m128i_u64[0];
  left = (std::__tree_node<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,void *> *)v16;
  if ( !v12 )
    p_begin_node = &p_requestQueue->__tree_.__begin_node_;
  v18 = v11 == 0;
  p_nd = &__nd;
  if ( !v18 )
    p_nd = (std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > > > > *)(v16 + 16);
  *p_begin_node = p_pair1;
  p_nd->__begin_node_ = &__nd.__pair1_.__value_;
  if ( v22.is_locked )
  {
    boost::mutex::unlock(v22.m);
    left = (std::__tree_node<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,void *> *)__nd.__pair1_.__value_.__left_;
  }
  std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>>>::destroy(
    &__nd,
    left);
  std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>>>::destroy(
    &v21,
    (std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > >::__node_pointer)v21.__pair1_.__value_.__left_);
}


// Address: 0x1225bd0 | Name: _ZThn136_N3RBX24CacheableContentProviderD1Ev
void __fastcall `non-virtual thunk to'RBX::CacheableContentProvider::~CacheableContentProvider(
        RBX::CacheableContentProvider *this)
{
  RBX::CacheableContentProvider::~CacheableContentProvider((RBX::CacheableContentProvider *)((char *)this - 136));
}


// Address: 0x1225be0 | Name: _ZN3RBX24CacheableContentProviderD0Ev
void __fastcall __noreturn RBX::CacheableContentProvider::~CacheableContentProvider(
        RBX::CacheableContentProvider *this)
{
  BUG();
}


// Address: 0x1225bf0 | Name: _ZThn136_N3RBX24CacheableContentProviderD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::CacheableContentProvider::~CacheableContentProvider(
        RBX::CacheableContentProvider *this)
{
  BUG();
}


// Address: 0x1225c00 | Name: _ZN3RBX24CacheableContentProvider11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::CacheableContentProvider::onHeartbeat(
        RBX::CacheableContentProvider *this,
        const RBX::Heartbeat *event)
{
  RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *px; // rdi
  unsigned __int64 v3; // rax

  px = this->lruCache.px;
  v3 = px->heartbeatCounter + 1;
  px->heartbeatCounter = v3;
  if ( v3 >= px->resetCounter )
  {
    px->heartbeatCounter = 0;
    RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::evictAll(px);
  }
}


// Address: 0x1225c30 | Name: _ZThn136_N3RBX24CacheableContentProvider11onHeartbeatERKNS_9HeartbeatE
void __fastcall `non-virtual thunk to'RBX::CacheableContentProvider::onHeartbeat(
        RBX::CacheableContentProvider *this,
        const RBX::Heartbeat *event)
{
  RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *descriptor; // rdi
  unsigned __int64 v3; // rax

  descriptor = (RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *)this->descriptor;
  v3 = descriptor->heartbeatCounter + 1;
  descriptor->heartbeatCounter = v3;
  if ( v3 >= descriptor->resetCounter )
  {
    descriptor->heartbeatCounter = 0;
    RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::evictAll(descriptor);
  }
}


// Address: 0x1225c60 | Name: _ZN3RBX24CacheableContentProvider17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::CacheableContentProvider::onServiceProvider(
        RBX::CacheableContentProvider *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::CacheableContentProvider::stopWorkerThreadAndCleanQueues(this);
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(&this->RBX::HeartbeatInstance, oldProvider, newProvider);
  if ( newProvider )
    RBX::CacheableContentProvider::startWorkerThread(this);
}


// Address: 0x1225cb0 | Name: _ZN3RBX24CacheableContentProvider17startWorkerThreadEv
void __fastcall RBX::CacheableContentProvider::startWorkerThread(RBX::CacheableContentProvider *this)
{
  boost::detail::thread_data_base *v1; // r15
  boost::detail::sp_counted_base *pi; // rbx
  boost::thread v3; // [rsp+0h] [rbp-38h] BYREF
  boost::unique_lock<boost::mutex> v4; // [rsp+10h] [rbp-28h] BYREF

  v4.m = &this->mx;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  this->workerThreadExitFlag = 0;
  if ( !boost::thread::joinable(&this->workerThread) )
  {
    v1 = (boost::detail::thread_data_base *)operator new(0x1B8u);
    boost::detail::thread_data_base::thread_data_base(v1);
    *(_QWORD *)v1 = &off_28A3398;
    *((_OWORD *)v1 + 26) = (unsigned __int64)RBX::CacheableContentProvider::workerThreadFunction;
    *((_QWORD *)v1 + 54) = this;
    v3.thread_info.px = v1;
    v3.thread_info.pn.pi_ = 0;
    boost::detail::sp_pointer_construct<boost::detail::thread_data_base,boost::detail::thread_data<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::CacheableContentProvider>,boost::_bi::list1<boost::_bi::value<RBX::CacheableContentProvider*>>>>>(
      &v3.thread_info,
      v1,
      &v3.thread_info.pn);
    boost::thread::start_thread(&v3);
    boost::thread::operator=(&this->workerThread, &v3);
    boost::thread::detach(&v3);
    pi = v3.thread_info.pn.pi_;
    if ( v3.thread_info.pn.pi_ )
    {
      if ( !_InterlockedSub(&v3.thread_info.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x1225ec0 | Name: _ZN3RBX24CacheableContentProvider10hasContentERKNS_9ContentIdE
bool __fastcall RBX::CacheableContentProvider::hasContent(
        RBX::CacheableContentProvider *this,
        const RBX::ContentId *_id)
{
  RBX::HttpRequestResult ContentStatus; // ebx
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::CacheableContentProvider::getFormattedId((RBX::CacheableContentProvider *)v4, (const RBX::ContentId *)this);
  ContentStatus = RBX::CacheableContentProvider::getContentStatus(this, (const std::string *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  return ContentStatus == RBX::HttpRequestResult::Http_Succeeded;
}


// Address: 0x1225f30 | Name: _ZN3RBX24CacheableContentProvider14getFormattedIdERKNS_9ContentIdE
RBX::CacheableContentProvider *__fastcall RBX::CacheableContentProvider::getFormattedId(
        RBX::CacheableContentProvider *this,
        const RBX::ContentId **a2,
        __int64 a3)
{
  const RBX::ContentId *v3; // rbx
  const RBX::ContentId *i; // rax
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v7; // rax

  v3 = (const RBX::ContentId *)a2;
  std::string::basic_string(this, a3);
  if ( a2 )
  {
    for ( i = a2[11]; i; i = (const RBX::ContentId *)*((_QWORD *)i + 11) )
      v3 = i;
    v5 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = RBX::ServiceProvider::create<RBX::ContentProvider>(v3);
      if ( v7 )
        RBX::ContentProvider::formatAssetId(v7, (RBX::ContentId *)this);
    }
  }
  return this;
}


// Address: 0x1225fd0 | Name: _ZN3RBX24CacheableContentProvider16getContentStatusERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::HttpRequestResult __fastcall RBX::CacheableContentProvider::getContentStatus(
        RBX::CacheableContentProvider *this,
        const std::string *id)
{
  RBX::HttpRequestResult requestResult; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> v5; // [rsp+0h] [rbp-28h] BYREF

  v5 = 0;
  requestResult = RBX::HttpRequestResult::Http_Waiting;
  if ( RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::fetch(
         this->lruCache.px,
         id,
         &v5,
         0) )
  {
    requestResult = v5.px->requestResult;
  }
  pi = v5.pn.pi_;
  if ( v5.pn.pi_ )
  {
    if ( !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return requestResult;
}


// Address: 0x1226080 | Name: _ZN3RBX24CacheableContentProvider9hasFailedERKNS_9ContentIdE
bool __fastcall RBX::CacheableContentProvider::hasFailed(
        RBX::CacheableContentProvider *this,
        const RBX::ContentId *_id)
{
  char *v3; // r10
  unsigned __int64 v4; // rcx
  boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > *p_failedCache; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rbx
  boost::unique_lock<boost::mutex> v12; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int8 v13; // [rsp+10h] [rbp-28h] BYREF
  char v14; // [rsp+11h] [rbp-27h] BYREF
  unsigned __int64 v15; // [rsp+18h] [rbp-20h]
  void *ptr; // [rsp+20h] [rbp-18h]

  RBX::CacheableContentProvider::getFormattedId(
    (RBX::CacheableContentProvider *)&v13,
    (const RBX::ContentId **)this,
    (__int64)_id);
  v12.m = &this->failedCacheMutex;
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  if ( (v13 & 1) != 0 )
  {
    v3 = (char *)ptr;
    v4 = v15;
  }
  else
  {
    v4 = (unsigned __int64)v13 >> 1;
    v3 = &v14;
  }
  p_failedCache = &this->failedCache;
  if ( !v4 )
  {
    v7 = 0;
    goto LABEL_13;
  }
  v6 = v4 & 1;
  if ( v4 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_13;
LABEL_12:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v3;
    goto LABEL_13;
  }
  v8 = v6 - v4;
  v7 = 0;
  do
  {
    v9 = v7 ^ (*v3 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v9 ^ (v3[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v3 += 2;
    v8 += 2LL;
  }
  while ( v8 );
  if ( v6 )
    goto LABEL_12;
LABEL_13:
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_failedCache->table_,
                2147483649u
              * ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                  ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v13,
                (const std::equal_to<std::string > *)&this->failedCache.table_.funcs_[(unsigned __int8)this->failedCache.table_.current_]).node_;
  if ( v12.is_locked )
    boost::mutex::unlock(v12.m);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  return v10.node_ != 0;
}


// Address: 0x1226250 | Name: _ZN3RBX24CacheableContentProvider18hasContentOrFailedERKNS_9ContentIdE
bool __fastcall RBX::CacheableContentProvider::hasContentOrFailed(
        RBX::CacheableContentProvider *this,
        const RBX::ContentId *formattedId)
{
  char v4; // bl
  unsigned __int64 v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > *p_failedCache; // rdi
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  boost::unique_lock<boost::mutex> v14; // [rsp+8h] [rbp-30h] BYREF

  v4 = 1;
  if ( RBX::CacheableContentProvider::getContentStatus(this, formattedId) )
    return v4;
  v14.m = &this->failedCacheMutex;
  v14.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v14);
  v5 = *(unsigned __int8 *)formattedId;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)formattedId + 2);
    v7 = *((_QWORD *)formattedId + 1);
  }
  else
  {
    v6 = (char *)formattedId + 1;
    v7 = v5 >> 1;
  }
  p_failedCache = &this->failedCache;
  if ( !v7 )
  {
    v10 = 0;
    goto LABEL_14;
  }
  v9 = v7 & 1;
  if ( v7 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_14;
LABEL_13:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v6;
    goto LABEL_14;
  }
  v11 = v9 - v7;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v6 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v6[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v6 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_13;
LABEL_14:
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         &p_failedCache->table_,
         2147483649u
       * ((21
         * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
          ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
           ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
         formattedId,
         (const std::equal_to<std::string > *)&this->failedCache.table_.funcs_[(unsigned __int8)this->failedCache.table_.current_]).node_ != 0;
  if ( v14.is_locked )
    boost::mutex::unlock(v14.m);
  return v4;
}


// Address: 0x1226400 | Name: _ZN3RBX24CacheableContentProvider14requestContentERKNS_9ContentIdEfRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbRNS_17HttpRequestResultE
RBX::CacheableContentProvider *__fastcall RBX::CacheableContentProvider::requestContent(
        RBX::CacheableContentProvider *this,
        RBX::CacheableContentProvider *_id,
        float priority,
        const std::string *expectedType,
        const std::string *markUsed,
        RBX::HttpRequestResult *result,
        RBX::HttpRequestResult *a7,
        float a8)
{
  char v9; // r13
  char *v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbp
  RBX::HttpRequestResult requestResult; // eax
  RBX::CacheableContentProvider *v19; // rax
  RBX::CacheableContentProvider *v20; // rbp
  RBX::CacheableContentProvider *parent; // rax
  RBX::CacheableContentProvider *v22; // rbp
  const RBX::Reflection::ClassDescriptor *v23; // r13
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::ContentProvider *v25; // r13
  char *v26; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v28; // xmm0_8
  signed __int32 v29; // eax
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *v30; // rcx
  void (__fastcall *v31)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v32; // rdi
  __int64 v33; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v36; // edx
  RBX::ContentProvider *v37; // rbp
  size_t v38; // r8
  const void *v39; // r9
  const std::string *v40; // r15
  signed __int32 v41; // eax
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *px; // rcx
  volatile signed __int32 *v43; // rbx
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *v44; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v46; // rbx
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> data; // [rsp+10h] [rbp-E8h] BYREF
  unsigned __int8 v50; // [rsp+28h] [rbp-D0h] BYREF
  char v51; // [rsp+29h] [rbp-CFh] BYREF
  unsigned __int64 v52; // [rsp+30h] [rbp-C8h]
  void *v53; // [rsp+38h] [rbp-C0h]
  RBX::HttpRequestCallback v54; // [rsp+40h] [rbp-B8h] BYREF
  volatile signed __int32 *v55; // [rsp+60h] [rbp-98h]
  _BYTE v56[16]; // [rsp+70h] [rbp-88h] BYREF
  void *v57; // [rsp+80h] [rbp-78h]
  char v58[8]; // [rsp+88h] [rbp-70h] BYREF
  __int64 v59; // [rsp+90h] [rbp-68h]
  _BYTE v60[16]; // [rsp+98h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-50h]
  char v62; // [rsp+B0h] [rbp-48h]
  void *ptr; // [rsp+C0h] [rbp-38h]

  v9 = (char)result;
  RBX::CacheableContentProvider::getFormattedId(
    (RBX::CacheableContentProvider *)&v50,
    (const RBX::ContentId **)_id,
    (__int64)expectedType);
  if ( (v50 & 1) != 0 )
  {
    if ( v52 )
      goto LABEL_3;
LABEL_6:
    *a7 = RBX::HttpRequestResult::Http_Failed;
    *(_OWORD *)&this->_vptr$EventSource = 0;
    if ( (v50 & 1) == 0 )
      return this;
    goto LABEL_79;
  }
  if ( !((unsigned __int64)v50 >> 1) )
    goto LABEL_6;
LABEL_3:
  v54.vtable = (boost::detail::function::vtable_base *)&_id->failedCacheMutex;
  v54.functor.data = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v54);
  if ( (v50 & 1) != 0 )
  {
    v12 = (char *)v53;
    v13 = v52;
  }
  else
  {
    v13 = (unsigned __int64)v50 >> 1;
    v12 = &v51;
  }
  if ( !v13 )
  {
    v15 = 0;
    goto LABEL_18;
  }
  v14 = v13 & 1;
  if ( v13 == 1 )
  {
    v15 = 0;
    if ( !v14 )
      goto LABEL_18;
LABEL_17:
    v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v12;
    goto LABEL_18;
  }
  v16 = v14 - v13;
  v15 = 0;
  do
  {
    v17 = v15 ^ (*v12 + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v15 = v17 ^ (v12[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
    v12 += 2;
    v16 += 2LL;
  }
  while ( v16 );
  if ( v14 )
    goto LABEL_17;
LABEL_18:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         &_id->failedCache.table_,
         2147483649u
       * ((21
         * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
          ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
           ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14))) >> 28)),
         (const std::string *)&v50,
         (const std::equal_to<std::string > *)&_id->failedCache.table_.funcs_[(unsigned __int8)_id->failedCache.table_.current_]).node_ )
  {
    *a7 = RBX::HttpRequestResult::Http_Failed;
    *(_OWORD *)&this->_vptr$EventSource = 0;
    if ( v54.functor.data )
      boost::mutex::unlock((boost::mutex *)v54.vtable);
  }
  else
  {
    if ( v54.functor.data )
      boost::mutex::unlock((boost::mutex *)v54.vtable);
    data = 0;
    if ( RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::fetch(
           _id->lruCache.px,
           (const std::string *)&v50,
           &data,
           0) )
    {
      requestResult = data.px->requestResult;
      *a7 = data.px->requestResult;
      if ( requestResult == RBX::HttpRequestResult::Http_Succeeded )
      {
        if ( v9 )
          RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::markEvictable(
            _id->lruCache.px,
            (const std::string *)&v50);
      }
      else
      {
        parent = (RBX::CacheableContentProvider *)_id->parent;
        if ( parent )
        {
          do
          {
            v22 = parent;
            parent = (RBX::CacheableContentProvider *)parent->parent;
          }
          while ( parent );
        }
        else
        {
          v22 = _id;
        }
        descriptor = v22->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v37 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v22);
          if ( v37 )
          {
            if ( data.px->priority.priority > priority )
            {
              if ( !(_BYTE)byte_2A11600 && __cxa_guard_acquire(&byte_2A11600) )
              {
                stru_2A115F8.v = 0;
                __cxa_guard_release(&byte_2A11600);
              }
              v40 = markUsed;
              v41 = _InterlockedExchangeAdd((volatile signed __int32 *)&stru_2A115F8, 1u);
              px = data.px;
              data.px->priority.priority = priority;
              px->priority.requestId = v41;
              memset(&v54, 0, sizeof(v54));
              v55 = 0;
              std::string::operator=((soap *)&v54, (int)&v50, v36, px, v38, v39);
              RBX::CacheableContentProvider::addOrUpdateTask(
                _id,
                (const RBX::CacheableContentProvider::ContentProviderTask *)&v54,
                &data.px->priority,
                0);
              v43 = v55;
              if ( v55 )
              {
                if ( !_InterlockedSub(v55 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
                  if ( !_InterlockedSub(v43 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
                }
              }
              if ( ((__int64)v54.vtable & 1) != 0 )
                operator delete(*((void **)&v54.functor.data + 1));
              markUsed = v40;
            }
            if ( stru_2A11A78.value )
              RBX::ContentProvider::updateRequestPriority(v37, (const RBX::ContentId *)&v50, markUsed, priority);
            else
              RBX::ContentProvider::updateRequestPriority_deprecated(v37, (const RBX::ContentId *)&v50, a8);
          }
        }
      }
      v44 = data.px;
      this->_vptr$EventSource = (int (**)(void))data.px->data.px;
      pi = v44->data.pn.pi_;
      this->weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
    }
    else
    {
      v19 = (RBX::CacheableContentProvider *)_id->parent;
      if ( v19 )
      {
        do
        {
          v20 = v19;
          v19 = (RBX::CacheableContentProvider *)v19->parent;
        }
        while ( v19 );
      }
      else
      {
        v20 = _id;
      }
      v23 = v20->descriptor;
      v24 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v23 + 363) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24
                                                                                                + 364) )
      {
        v25 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v20);
        if ( v25 )
        {
          v26 = (char *)operator new(0x20u);
          *(_DWORD *)v26 = 0;
          *(_OWORD *)(v26 + 8) = 0;
          *((_QWORD *)v26 + 3) = 2139095039;
          boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::shared_ptr<RBX::CacheableContentProvider::CachedItem>(
            (boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *)&v54,
            (RBX::CacheableContentProvider::CachedItem *)v26);
          si128 = _mm_load_si128((const __m128i *)&data);
          data = *(boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *)&v54.vtable;
          *(__m128i *)&v54.vtable = si128;
          v28 = (volatile signed __int32 *)_mm_shuffle_epi32(si128, 78).m128i_u64[0];
          if ( v28 )
          {
            if ( !_InterlockedSub(v28 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v28 + 16LL))(v28, *(double *)&v28);
              if ( !_InterlockedSub(v28 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
            }
          }
          data.px->requestResult = RBX::HttpRequestResult::Http_Waiting;
          if ( !(_BYTE)byte_2A11600 && __cxa_guard_acquire(&byte_2A11600) )
          {
            stru_2A115F8.v = 0;
            __cxa_guard_release(&byte_2A11600);
          }
          v29 = _InterlockedExchangeAdd((volatile signed __int32 *)&stru_2A115F8, 1u);
          v30 = data.px;
          data.px->priority.priority = priority;
          v30->priority.requestId = v29;
          RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
            _id->lruCache.px,
            (const std::string *)&v50,
            &data,
            0);
          _InterlockedAdd(&_id->pendingRequests.v, 1u);
          RBX::weak_from<RBX::CacheableContentProvider>(_id);
          std::string::basic_string(v56, &v50);
          boost::bind<void,boost::weak_ptr<RBX::CacheableContentProvider>,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,std::string const&,boost::weak_ptr<RBX::CacheableContentProvider>,boost::arg<1>,boost::arg<2>,boost::arg<3>,std::string>(
            v60,
            RBX::CacheableContentProvider::LoadContentCallbackHelper,
            v58,
            v56);
          boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::CacheableContentProvider>,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,std::string const&),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::CacheableContentProvider>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::_bi::value<std::string>>>>(
            &v54,
            v60,
            0);
          RBX::ContentProvider::getContent(
            v25,
            (const RBX::ContentId *)&v50,
            priority,
            &v54,
            markUsed,
            (const std::string *)&xmmword_2A11CA0,
            RBX::HttpResultJob::Http_AsyncInline,
            1,
            !stru_2A11470.value);
          if ( v54.vtable )
          {
            if ( ((__int64)v54.vtable & 1) == 0 )
            {
              v31 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v54.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v31 )
                v31(&v54.functor, &v54.functor, 2);
            }
            v54.vtable = 0;
          }
          if ( (v62 & 1) != 0 )
            operator delete(ptr);
          v32 = v61;
          if ( v61 && !_InterlockedSub((volatile signed __int32 *)(v61 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32);
          if ( (v56[0] & 1) != 0 )
            operator delete(v57);
          v33 = v59;
          if ( v59 && !_InterlockedSub((volatile signed __int32 *)(v59 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 24LL))(v33);
        }
      }
      *a7 = RBX::HttpRequestResult::Http_Waiting;
      *(_OWORD *)&this->_vptr$EventSource = 0;
    }
    v46 = data.pn.pi_;
    if ( data.pn.pi_ )
    {
      if ( !_InterlockedSub(&data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
        if ( !_InterlockedSub(&v46->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
      }
    }
  }
  if ( (v50 & 1) != 0 )
LABEL_79:
    operator delete(v53);
  return this;
}


// Address: 0x1226cb0 | Name: _ZN3RBX24CacheableContentProvider18getNextPriorityKeyEf
unsigned __int64 __fastcall RBX::CacheableContentProvider::getNextPriorityKey(__m128i a1, float priority)
{
  unsigned int v2; // [rsp+0h] [rbp-4h]

  if ( !(_BYTE)byte_2A11600 )
  {
    v2 = a1.m128i_i32[0];
    a1 = _mm_cvtsi32_si128(a1.m128i_u32[0]);
    if ( __cxa_guard_acquire(&byte_2A11600) )
    {
      stru_2A115F8.v = 0;
      __cxa_guard_release(&byte_2A11600);
      a1 = _mm_cvtsi32_si128(v2);
    }
  }
  return ((unsigned __int64)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&stru_2A115F8, 1u) << 32)
       | (unsigned int)_mm_cvtsi128_si32(a1);
}


// Address: 0x1226d10 | Name: _ZN3RBX24CacheableContentProvider15addOrUpdateTaskERKNS0_19ContentProviderTaskERKNS0_11PriorityKeyEb
void __fastcall RBX::CacheableContentProvider::addOrUpdateTask(
        RBX::CacheableContentProvider *this,
        const RBX::CacheableContentProvider::ContentProviderTask *task,
        const RBX::CacheableContentProvider::PriorityKey *priority,
        bool addNew)
{
  std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > > > >::iterator v7; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  float v9; // xmm0_4
  volatile signed __int32 *v10; // rax
  std::pair<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>,bool> v11; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rax
  std::__tree_node_base<void *> *v14; // rbx
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__tree_node<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,void *> *,long>,bool> v15; // rax
  volatile signed __int32 *v16; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-80h] BYREF
  RBX::CacheableContentProvider::PriorityKey __k; // [rsp+10h] [rbp-78h] BYREF
  _BYTE v19[16]; // [rsp+18h] [rbp-70h] BYREF
  void *ptr; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  volatile signed __int32 *v22; // [rsp+38h] [rbp-50h]
  boost::unique_lock<boost::mutex> v23; // [rsp+40h] [rbp-48h] BYREF
  std::tuple<const std::string &> v24; // [rsp+50h] [rbp-38h] BYREF

  v23.m = &this->mx;
  v23.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v23);
  v7.__ptr_ = std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>>>::find<std::string>(
                &this->requestQueue.__tree_,
                task).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v7.__ptr_ == &this->requestQueue.__tree_.__pair1_ )
  {
    if ( addNew )
    {
      __k = *priority;
      std::string::basic_string(v19, task);
      v21 = *((_QWORD *)task + 3);
      v13 = (volatile signed __int32 *)*((_QWORD *)task + 4);
      v22 = v13;
      if ( v13 )
        _InterlockedAdd(v13 + 2, 1u);
      v14 = (std::__tree_node_base<void *> *)std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>>>::__emplace_unique_key_args<RBX::CacheableContentProvider::PriorityKey,std::pair<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>>(
                                               &this->priorityQueue.__tree_,
                                               &__k,
                                               (std::pair<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> *)&__k).first.__ptr_;
      v24.__base_.__value_ = task;
      v15 = std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              &this->requestQueue.__tree_,
              task,
              &stru_4BBBC1,
              &v24,
              &__args);
      v15.first.__ptr_[7].__left_ = v14;
      v16 = v22;
      if ( v22 )
      {
        if ( !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const RBX::CacheableContentProvider::ContentProviderTask *, _QWORD))(*(_QWORD *)v16 + 16LL))(
            v16,
            task,
            *(_QWORD *)&v15.second);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      if ( (v19[0] & 1) != 0 )
        operator delete(ptr);
      pthread_mutex_lock(&this->cv.internal_mutex);
      pthread_cond_broadcast(&this->cv.cond);
      pthread_mutex_unlock(&this->cv.internal_mutex);
    }
LABEL_24:
    if ( !v23.is_locked )
      return;
    goto LABEL_25;
  }
  left = v7.__ptr_[7].__left_;
  v9 = *(float *)&left[1].__left_;
  if ( v9 <= priority->priority && (priority->priority != v9 || priority->requestId >= HIDWORD(left[1].__left_)) )
    goto LABEL_24;
  std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>>>::erase(
    &this->priorityQueue.__tree_,
    (std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > >::const_iterator)left);
  __k = *priority;
  std::string::basic_string(v19, task);
  v21 = *((_QWORD *)task + 3);
  v10 = (volatile signed __int32 *)*((_QWORD *)task + 4);
  v22 = v10;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  v11 = std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>>>::__emplace_unique_key_args<RBX::CacheableContentProvider::PriorityKey,std::pair<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>>(
          &this->priorityQueue.__tree_,
          &__k,
          (std::pair<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> *)&__k);
  v7.__ptr_[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v11.first.__ptr_;
  v12 = v22;
  if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::CacheableContentProvider::PriorityKey *, _QWORD))(*(_QWORD *)v12 + 16LL))(
      v12,
      &__k,
      *(_QWORD *)&v11.second);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
  if ( (v19[0] & 1) == 0 )
    goto LABEL_24;
  operator delete(ptr);
  if ( v23.is_locked )
LABEL_25:
    boost::mutex::unlock(v23.m);
}


// Address: 0x1227010 | Name: _ZN3RBX24CacheableContentProvider25LoadContentCallbackHelperEN5boost8weak_ptrIS0_EENS_17HttpRequestResultEPNSt3__113basic_istreamIcNS5_11char_traitsIcEEEENS1_10shared_ptrIKNS5_12basic_stringIcS8_NS5_9allocatorIcEEEEEERSG_
void __fastcall RBX::CacheableContentProvider::LoadContentCallbackHelper(
        boost::weak_ptr<RBX::CacheableContentProvider> cacheableContentProvider,
        std::istream *result,
        boost::shared_ptr<const std::string >::element_type **filestream,
        boost::shared_ptr<const std::string > data)
{
  volatile signed __int32 *px; // r12
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<const std::string > dataa; // [rsp+8h] [rbp-30h] BYREF

  px = (volatile signed __int32 *)cacheableContentProvider.px->weak_this_.px;
  if ( px )
  {
    v5 = *((_DWORD *)px + 2);
    while ( v5 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange(px + 2, v5 + 1, v5);
      if ( v6 == v5 )
      {
        cacheableContentProvider.px = (boost::weak_ptr<RBX::CacheableContentProvider>::element_type *)cacheableContentProvider.px->_vptr$EventSource;
        if ( cacheableContentProvider.px )
        {
          dataa.px = *filestream;
          v7 = (boost::detail::sp_counted_base *)filestream[1];
          dataa.pn.pi_ = v7;
          if ( v7 )
            _InterlockedAdd(&v7->use_count_, 1u);
          RBX::CacheableContentProvider::LoadContentCallback(
            cacheableContentProvider.px,
            (RBX::HttpRequestResult)cacheableContentProvider.pn.pi_,
            result,
            (boost::shared_ptr<const std::string >)__PAIR128__((unsigned __int64)data.px, &dataa),
            (const std::string *)data.pn.pi_);
          pi = dataa.pn.pi_;
          if ( dataa.pn.pi_ )
          {
            if ( !_InterlockedSub(&dataa.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, std::istream *, boost::shared_ptr<const std::string >::element_type **, boost::shared_ptr<const std::string >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)px + 16LL))(
            px,
            cacheableContentProvider.pn.pi_,
            result,
            filestream,
            data.px,
            data.pn.pi_);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x1227150 | Name: _ZN3RBX24CacheableContentProvider22blockingRequestContentERKNS_9ContentIdERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEb
__int64 __fastcall RBX::CacheableContentProvider::blockingRequestContent(
        __int64 a1,
        RBX::CacheableContentProvider *this,
        const RBX::ContentId *_id,
        const std::string *expectedType,
        bool markUsed,
        double a6,
        float a7)
{
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // r12
  volatile signed __int32 *value; // rbp
  int v11; // eax
  volatile signed __int32 *v12; // rbp
  int v14; // [rsp+Ch] [rbp-5Ch] BYREF
  boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> rel_time[2]; // [rsp+10h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  RBX::CacheableContentProvider::getFormattedId(
    (RBX::CacheableContentProvider *)v16,
    (const RBX::ContentId **)this,
    (__int64)_id);
  *(_OWORD *)a1 = 0;
  v14 = 0;
  do
  {
    RBX::CacheableContentProvider::requestContent(
      (RBX::CacheableContentProvider *)rel_time,
      this,
      0.0,
      (const std::string *)v16,
      expectedType,
      (RBX::HttpRequestResult *)((char *)&dword_0 + 1),
      (RBX::HttpRequestResult *)&v14,
      a7);
    v8 = *(_OWORD *)&rel_time[0].ticks_.value_;
    a7 = 0.0;
    *(_OWORD *)&rel_time[0].ticks_.value_ = 0;
    v9 = *(volatile signed __int32 **)(a1 + 8);
    *(_OWORD *)a1 = v8;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    value = (volatile signed __int32 *)rel_time[1].ticks_.value_;
    if ( rel_time[1].ticks_.value_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(rel_time[1].ticks_.value_ + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)value + 16LL))(value);
        if ( !_InterlockedSub(value + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)value + 24LL))(value);
      }
    }
    v11 = v14;
    if ( v14 == 2 )
    {
      v12 = *(volatile signed __int32 **)(a1 + 8);
      *(_OWORD *)a1 = 0;
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
    }
    else
    {
      if ( v14 )
        continue;
      rel_time[0].ticks_.value_ = 20000;
      boost::this_thread::sleep<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(rel_time);
    }
    v11 = v14;
  }
  while ( !v11 );
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1227320 | Name: _ZN3RBX24CacheableContentProvider19LoadContentCallbackENS_17HttpRequestResultEPNSt3__113basic_istreamIcNS2_11char_traitsIcEEEEN5boost10shared_ptrIKNS2_12basic_stringIcS5_NS2_9allocatorIcEEEEEERSE_
void __fastcall RBX::CacheableContentProvider::LoadContentCallback(
        RBX::CacheableContentProvider *this,
        RBX::HttpRequestResult result,
        std::istream *filestream,
        boost::shared_ptr<const std::string > data,
        const std::string *id)
{
  int pi; // r14d
  __m128i *px; // rbx
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  RBX::CacheableContentProvider::PriorityKey v12; // rax
  std::string *v13; // r12
  boost::shared_ptr<const std::string > v14; // xmm0
  volatile signed __int32 *v15; // xmm0_8
  volatile signed __int32 *v16; // rbp
  void *v17; // rcx
  __int64 v18; // rax
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> v22; // [rsp+10h] [rbp-168h] BYREF
  RBX::CacheableContentProvider::PriorityKey priority; // [rsp+28h] [rbp-150h] BYREF
  boost::shared_ptr<const std::string > v24; // [rsp+30h] [rbp-148h] BYREF
  __int128 v25; // [rsp+40h] [rbp-138h] BYREF
  void *v26[2]; // [rsp+50h] [rbp-128h]
  volatile signed __int32 *v27; // [rsp+60h] [rbp-118h]
  __int128 v28; // [rsp+88h] [rbp-F0h]
  void *ptr[2]; // [rsp+98h] [rbp-E0h]
  int v30; // [rsp+A8h] [rbp-D0h]
  _QWORD v31[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v32; // [rsp+140h] [rbp-38h]

  pi = (int)data.pn.pi_;
  px = (__m128i *)data.px;
  v22 = 0;
  if ( RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::fetch(
         this->lruCache.px,
         (const std::string *)data.pn.pi_,
         &v22,
         0) )
  {
    v12 = v22.px->priority;
  }
  else
  {
    if ( !(_BYTE)byte_2A11600 && __cxa_guard_acquire(&byte_2A11600) )
    {
      stru_2A115F8.v = 0;
      __cxa_guard_release(&byte_2A11600);
    }
    v12 = (RBX::CacheableContentProvider::PriorityKey)(((unsigned __int64)(unsigned int)_InterlockedExchangeAdd(
                                                                                          (volatile signed __int32 *)&stru_2A115F8,
                                                                                          1u) << 32)
                                                     | 0x7F7FFFFF);
  }
  priority = v12;
  if ( result == RBX::HttpRequestResult::Http_Succeeded )
  {
    if ( filestream && !px->m128i_i64[0] )
    {
      *(_QWORD *)&v25 = &off_2876B38;
      v31[0] = &off_2876B60;
      std::ios_base::init((std::ios_base *)v31, (char *)&v25 + 8);
      v31[17] = 0;
      v32 = -1;
      *(_QWORD *)&v25 = &off_2876AC8;
      v31[0] = off_2876AF0;
      std::streambuf::basic_streambuf((char *)&v25 + 8);
      *((_QWORD *)&v25 + 1) = &off_28753A8;
      *(_OWORD *)ptr = 0;
      v28 = 0;
      v30 = 16;
      std::ostream::operator<<(&v25, *(_QWORD *)((char *)filestream + *(_QWORD *)(*(_QWORD *)filestream - 24LL) + 40));
      v13 = (std::string *)operator new(0x18u);
      std::stringbuf::str((__int64)v13, (__int64)&v25 + 8);
      boost::shared_ptr<std::string const>::shared_ptr<std::string>(&v24, v13);
      v14 = (boost::shared_ptr<const std::string >)_mm_loadu_si128(px);
      *(boost::shared_ptr<const std::string > *)px = v24;
      v24 = v14;
      v15 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v14, 78).m128i_u64[0];
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, *(double *)&v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      *(_QWORD *)&v25 = &off_2876AC8;
      v31[0] = off_2876AF0;
      *((_QWORD *)&v25 + 1) = &off_28753A8;
      if ( (v28 & 1) != 0 )
        operator delete(ptr[0]);
      std::streambuf::~streambuf((char *)&v25 + 8);
      std::ostream::~ostream(&v25, ::data);
      std::ios::~ios(v31);
    }
  }
  else
  {
    v16 = (volatile signed __int32 *)px->m128i_i64[1];
    *px = 0;
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
  }
  *(_OWORD *)v26 = 0;
  v25 = 0;
  v27 = 0;
  std::string::operator=((soap *)&v25, pi, v8, v9, v10, v11);
  v17 = (void *)px->m128i_i64[0];
  v18 = px->m128i_i64[1];
  if ( v18 )
    _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
  v26[1] = v17;
  v19 = v27;
  v27 = (volatile signed __int32 *)v18;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  RBX::CacheableContentProvider::addOrUpdateTask(
    this,
    (const RBX::CacheableContentProvider::ContentProviderTask *)&v25,
    &priority,
    1);
  v20 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  if ( (v25 & 1) != 0 )
    operator delete(v26[0]);
  v21 = v22.pn.pi_;
  if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
    if ( !_InterlockedSub(&v21->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
  }
}


// Address: 0x1227890 | Name: _ZN3RBX24CacheableContentProvider17ProcessTaskHelperEN5boost8weak_ptrIS0_EERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS1_10shared_ptrISB_EE
__int64 __fastcall RBX::CacheableContentProvider::ProcessTaskHelper(
        boost::weak_ptr<RBX::CacheableContentProvider> weakCcp,
        const std::string *id,
        boost::shared_ptr<const std::string > data)
{
  volatile signed __int32 *px; // rbx
  unsigned int v4; // ebp
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  volatile signed __int32 *v8; // rbp
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // r14
  __int64 v12; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v13; // [rsp+10h] [rbp-28h]

  px = (volatile signed __int32 *)weakCcp.px->weak_this_.px;
  v4 = 0;
  if ( px )
  {
    v6 = *((_DWORD *)px + 2);
    do
    {
      if ( !v6 )
        return v4;
      v7 = v6;
      v6 = _InterlockedCompareExchange(px + 2, v6 + 1, v6);
    }
    while ( v7 != v6 );
    v8 = (volatile signed __int32 *)weakCcp.px->_vptr$EventSource;
    if ( weakCcp.px->_vptr$EventSource )
    {
      if ( RBX::CacheableContentProvider::getContentStatus(
             (RBX::CacheableContentProvider *)weakCcp.px->_vptr$EventSource,
             (const std::string *)weakCcp.pn.pi_) )
      {
        _InterlockedSub(v8 + 38, 1u);
        v4 = 1;
        if ( _InterlockedSub(px + 2, 1u) )
          return v4;
LABEL_11:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        return v4;
      }
      v12 = *(_QWORD *)id;
      v10 = (volatile signed __int32 *)*((_QWORD *)id + 1);
      v13 = v10;
      if ( v10 )
        _InterlockedAdd(v10 + 2, 1u);
      v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, __int64 *))(*(_QWORD *)v8 + 312LL))(
             v8,
             weakCcp.pn.pi_,
             &v12);
      v11 = v13;
      if ( v13 )
      {
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
    }
    else
    {
      v4 = 0;
    }
    if ( _InterlockedSub(px + 2, 1u) )
      return v4;
    goto LABEL_11;
  }
  return v4;
}


// Address: 0x1227a00 | Name: _ZN3RBX24CacheableContentProvider15ErrorTaskHelperEN5boost8weak_ptrIS0_EERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::CacheableContentProvider::ErrorTaskHelper(
        boost::weak_ptr<RBX::CacheableContentProvider> weakCcp,
        const std::string *id)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  px = (volatile signed __int32 *)weakCcp.px->weak_this_.px;
  if ( px )
  {
    v3 = *((_DWORD *)px + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(px + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        weakCcp.px = (boost::weak_ptr<RBX::CacheableContentProvider>::element_type *)weakCcp.px->_vptr$EventSource;
        if ( weakCcp.px )
          (*((void (__fastcall **)(boost::weak_ptr<RBX::CacheableContentProvider>::element_type *, boost::detail::sp_counted_base *, const std::string *))weakCcp.px->_vptr$EventSource
           + 40))(
            weakCcp.px,
            weakCcp.pn.pi_,
            id);
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, const std::string *))(*(_QWORD *)px + 16LL))(
            px,
            weakCcp.pn.pi_,
            id);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x1227aa0 | Name: _ZN3RBX24CacheableContentProvider9ErrorTaskERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
// attributes: thunk
void __fastcall RBX::CacheableContentProvider::ErrorTask(RBX::CacheableContentProvider *this, const std::string *id)
{
  RBX::CacheableContentProvider::markContentFailed(this, id);
}


// Address: 0x1227ab0 | Name: _ZN3RBX24CacheableContentProvider17markContentFailedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::CacheableContentProvider::markContentFailed(
        RBX::CacheableContentProvider *this,
        const std::string *id)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = &this->failedCacheMutex;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
    &this->failedCache.table_,
    id,
    id);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
  RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::remove(
    this->lruCache.px,
    id);
  _InterlockedSub(&this->pendingRequests.v, 1u);
}


// Address: 0x1227b60 | Name: _ZN3RBX24CacheableContentProvider20workerThreadFunctionEv
void __fastcall RBX::CacheableContentProvider::workerThreadFunction(RBX::CacheableContentProvider *this)
{
  float v1; // xmm1_4
  __int64 v2; // rax
  const char *v3; // rax
  unsigned int v4; // r14d
  std::map<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> >> *p_requestQueue; // rbp
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > >::__iter_pointer begin_node; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v12; // rax
  volatile signed __int32 *v13; // r14
  std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > > > >::iterator v14; // rax
  std::__tree_iterator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__tree_node<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,void *> *,long>::__iter_pointer v15; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v16; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer parent; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *p_parent; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rcx
  bool v20; // zf
  volatile signed __int32 *v21; // rbx
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  boost::unique_lock<boost::mutex> m; // [rsp+10h] [rbp-78h] BYREF
  __int128 v24; // [rsp+20h] [rbp-68h] BYREF
  void *ptr[2]; // [rsp+30h] [rbp-58h]
  volatile signed __int32 *v26; // [rsp+40h] [rbp-48h]
  std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > > *p_tree; // [rsp+48h] [rbp-40h]
  std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> > > > > *v28; // [rsp+50h] [rbp-38h]

  v2 = (*((__int64 (__fastcall **)(RBX::CacheableContentProvider *))this->_vptr$EventSource + 5))(this);
  if ( (*(_BYTE *)v2 & 1) != 0 )
    v3 = *(const char **)(v2 + 16);
  else
    v3 = (const char *)(v2 + 1);
  RBX::setThreadName(v3);
  v4 = RBX::Memory::setCurrentCategory(this->memoryCategory);
  *(_OWORD *)ptr = 0;
  v24 = 0;
  v26 = 0;
  p_tree = &this->priorityQueue.__tree_;
  p_requestQueue = &this->requestQueue;
  category = v4;
LABEL_5:
  if ( !this->workerThreadExitFlag )
  {
    m.m = &this->mx;
    m.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&m);
    while ( !this->workerThreadExitFlag )
    {
      if ( this->priorityQueue.__tree_.__pair3_.__value_ )
      {
        v28 = &p_requestQueue->__tree_;
        begin_node = p_tree->__begin_node_;
        std::string::operator=((soap *)&v24, LODWORD(p_tree->__begin_node_) + 40, v6, v7, v8, v9);
        left = begin_node[8].__left_;
        v12 = begin_node[9].__left_;
        if ( v12 )
          _InterlockedAdd((volatile signed __int32 *)&v12->__right_, 1u);
        ptr[1] = left;
        v13 = v26;
        v26 = (volatile signed __int32 *)v12;
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>>>::erase(
          p_tree,
          (std::__tree<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__map_value_compare<RBX::CacheableContentProvider::PriorityKey,std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::less<RBX::CacheableContentProvider::PriorityKey>,true>,std::allocator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask> > >::const_iterator)p_tree->__begin_node_);
        p_requestQueue = (std::map<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long> >> *)v28;
        v14.__ptr_ = std::__tree<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,std::__tree_node<std::__value_type<RBX::CacheableContentProvider::PriorityKey,RBX::CacheableContentProvider::ContentProviderTask>,void *> *,long>>>>>::find<std::string>(
                       v28,
                       (const std::string *)&v24).__ptr_;
        v15 = v14.__ptr_;
        v16 = v14.__ptr_[1].__left_;
        if ( v16 )
        {
          do
          {
            parent = v16;
            v16 = v16->__left_;
          }
          while ( v16 );
        }
        else
        {
          parent = v14.__ptr_[2].__left_;
          if ( parent->__left_ != v15 )
          {
            p_parent = v15 + 2;
            do
            {
              v19 = p_parent->__left_;
              parent = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v19->__parent_;
              v20 = parent->__left_ == v19;
              p_parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v19->__parent_;
            }
            while ( !v20 );
          }
        }
        if ( p_requestQueue->__tree_.__begin_node_ == v15 )
          p_requestQueue->__tree_.__begin_node_ = parent;
        --this->requestQueue.__tree_.__pair3_.__value_;
        std::__tree_remove<std::__tree_node_base<void *> *>(
          this->requestQueue.__tree_.__pair1_.__value_.__left_,
          (std::__tree_node_base<void *> *)v15);
        if ( ((__int64)v15[4].__left_ & 1) != 0 )
          operator delete(v15[6].__left_);
        operator delete(v15);
        if ( m.is_locked )
          boost::mutex::unlock(m.m);
        v4 = category;
        RBX::CacheableContentProvider::processTask(
          this,
          (const RBX::CacheableContentProvider::ContentProviderTask *)&v24,
          v1);
        goto LABEL_5;
      }
      boost::condition_variable::wait(&this->cv, &m);
    }
    if ( m.is_locked )
      boost::mutex::unlock(m.m);
  }
  v21 = v26;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( (v24 & 1) != 0 )
    operator delete(ptr[0]);
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x1227e80 | Name: _ZN3RBX24CacheableContentProvider16stopWorkerThreadEv
void __fastcall RBX::CacheableContentProvider::stopWorkerThread(RBX::CacheableContentProvider *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-28h] BYREF

  if ( boost::thread::joinable(&this->workerThread) )
  {
    v1.m = &this->mx;
    v1.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v1);
    this->workerThreadExitFlag = 1;
    pthread_mutex_lock(&this->cv.internal_mutex);
    pthread_cond_broadcast(&this->cv.cond);
    pthread_mutex_unlock(&this->cv.internal_mutex);
    if ( v1.is_locked )
      boost::mutex::unlock(v1.m);
    boost::thread::join(&this->workerThread);
  }
}


// Address: 0x1227f10 | Name: _ZN3RBX24CacheableContentProvider11processTaskERKNS0_19ContentProviderTaskEf
void __fastcall RBX::CacheableContentProvider::processTask(
        RBX::CacheableContentProvider *this,
        const RBX::CacheableContentProvider::ContentProviderTask *task,
        double a3,
        double priority)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  __int64 v6; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v7; // [rsp+8h] [rbp-30h]

  if ( RBX::CacheableContentProvider::getContentStatus(this, task) )
  {
    _InterlockedSub(&this->pendingRequests.v, 1u);
  }
  else
  {
    v6 = *((_QWORD *)task + 3);
    v4 = (volatile signed __int32 *)*((_QWORD *)task + 4);
    v7 = v4;
    if ( v4 )
      _InterlockedAdd(v4 + 2, 1u);
    (*((void (__fastcall **)(RBX::CacheableContentProvider *, const RBX::CacheableContentProvider::ContentProviderTask *, __int64 *, double, double))this->_vptr$EventSource
     + 39))(
      this,
      task,
      &v6,
      a3,
      priority);
    v5 = v7;
    if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
}


// Address: 0x1228080 | Name: _Z22Class_getDescriptorPtrPN3RBX24CacheableContentProviderE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CacheableContentProvider *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A11608;
  if ( !qword_2A11608 )
  {
    if ( !(_BYTE)byte_2A11948 )
    {
      if ( __cxa_guard_acquire(&byte_2A11948) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A11610,
          v2,
          "CacheableContentProvider",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A11610, &dso_handle);
        __cxa_guard_release(&byte_2A11948);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A11610;
    qword_2A11608 = (RBX::Reflection::ClassDescriptor *)&unk_2A11610;
  }
  return result;
}


// Address: 0x1228170 | Name: _Z16Class_getNamePtrPN3RBX24CacheableContentProviderE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CacheableContentProvider *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A11950;
  if ( !qword_2A11950 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A11950 = result;
  }
  return result;
}


// Address: 0x122b500 | Name: _GLOBAL__sub_I_CacheableContentProvider.cpp
void __cdecl GLOBAL__sub_I_CacheableContentProvider_cpp()
{
  qword_2A115E0 = (__int64)boost::system::generic_category();
  qword_2A115E8 = (__int64)boost::system::generic_category();
  qword_2A115F0 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


