// Address: 0x1228220 | Name: _ZN3RBX28ConcurrentControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE6resizeEm
void __fastcall RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::resize(
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        size_t newSize)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = &this->mx;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::resize(
    &this->cache,
    newSize);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x12282a0 | Name: _ZN3RBX28ConcurrentControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE8evictAllEv
bool __fastcall RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::evictAll(
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this)
{
  bool v1; // bl
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  v3.m = &this->mx;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  v1 = RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::evictAll(&this->cache);
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  return v1;
}


// Address: 0x1228310 | Name: _ZN3RBX28ConcurrentControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE5fetchERKS7_PSC_b
bool __fastcall RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::fetch(
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        const std::string *key,
        boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *result,
        bool makeEvictable)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *px; // rdi
  char v8; // bl
  size_t size; // [rsp+8h] [rbp-40h] BYREF
  boost::unique_lock<boost::mutex> v11; // [rsp+10h] [rbp-38h] BYREF

  v11.m = &this->mx;
  v11.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v11);
  px = this->cache.evictableCache.px;
  size = 0;
  v8 = 1;
  if ( !RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::fetch(
          px,
          key,
          result,
          &size,
          1) )
  {
    v8 = RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::fetch(
           this->cache.pinnedCache.px,
           key,
           result,
           &size,
           1);
    if ( ((unsigned __int8)v8 & makeEvictable) == 1 )
    {
      (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *, const std::string *, boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *, size_t))this->cache.evictableCache.px->_vptr$LRUCache
       + 3))(
        this->cache.evictableCache.px,
        key,
        result,
        size);
      v8 = 1;
      RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
        this->cache.pinnedCache.px,
        key);
    }
  }
  if ( v11.is_locked )
    boost::mutex::unlock(v11.m);
  return v8;
}


// Address: 0x1228400 | Name: _ZN3RBX28ConcurrentControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE13markEvictableERKS7_
void __fastcall RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::markEvictable(
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        const std::string *key)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = &this->mx;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::markEvictable(
    &this->cache,
    key);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x1228480 | Name: _ZN3RBX28ConcurrentControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE6insertERKS7_RKSC_m
void __fastcall RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *data,
        size_t dataSize)
{
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-30h] BYREF

  v6.m = &this->mx;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
    &this->cache,
    key,
    data,
    dataSize);
  if ( v6.is_locked )
    boost::mutex::unlock(v6.m);
}


// Address: 0x12289e0 | Name: _ZN3RBX28ConcurrentControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE6removeERKS7_
bool __fastcall RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::remove(
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        const std::string *key)
{
  bool v2; // bp
  bool v3; // bl
  boost::unique_lock<boost::mutex> v5; // [rsp+0h] [rbp-28h] BYREF

  v5.m = &this->mx;
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  v2 = RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
         this->cache.evictableCache.px,
         key);
  v3 = RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
         this->cache.pinnedCache.px,
         key);
  if ( v5.is_locked )
    boost::mutex::unlock(v5.m);
  return v3 || v2;
}


// Address: 0x1228bb0 | Name: _ZN3RBX18ControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEEC2EmNS_22CacheSizeEnforceMethodE
void __fastcall RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::ControlledLRUCache(
        RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        size_t maxSize,
        RBX::CacheSizeEnforceMethod method)
{
  char *v3; // rbx
  __int64 (__fastcall **v4)(); // rax
  char *v5; // rax

  this->maxSize = maxSize;
  this->enforceMethod = method;
  *(_OWORD *)&this->evictableCache.px = 0;
  if ( method == RBX::CacheSizeEnforceMethod::CACHE_ENFORCE_MEMORY_SIZE )
  {
    v3 = (char *)operator new(0x60u);
    *((_QWORD *)v3 + 1) = v3 + 8;
    *((_QWORD *)v3 + 2) = v3 + 8;
    *((_QWORD *)v3 + 3) = 0;
    v3[32] = 0;
    *(_OWORD *)(v3 + 40) = 0x10u;
    *((_DWORD *)v3 + 14) = 1065353216;
    *((_OWORD *)v3 + 4) = 0;
    *((_QWORD *)v3 + 10) = 0;
    v4 = &off_28A32C8;
    goto LABEL_5;
  }
  if ( method == RBX::CacheSizeEnforceMethod::CACHE_ENFORCE_OBJECT_COUNT )
  {
    v3 = (char *)operator new(0x60u);
    *((_QWORD *)v3 + 1) = v3 + 8;
    *((_QWORD *)v3 + 2) = v3 + 8;
    *((_QWORD *)v3 + 3) = 0;
    v3[32] = 0;
    *(_OWORD *)(v3 + 40) = 0x10u;
    *((_DWORD *)v3 + 14) = 1065353216;
    *((_OWORD *)v3 + 4) = 0;
    *((_QWORD *)v3 + 10) = 0;
    v4 = &off_28A3238;
LABEL_5:
    *(_QWORD *)v3 = v4;
    *((_QWORD *)v3 + 11) = maxSize;
    this->evictableCache.px = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)v3;
  }
  v5 = (char *)operator new(0x58u);
  *(_QWORD *)v5 = &off_28A3298;
  *((_QWORD *)v5 + 1) = v5 + 8;
  *((_QWORD *)v5 + 2) = v5 + 8;
  *((_QWORD *)v5 + 3) = 0;
  v5[32] = 0;
  *(_OWORD *)(v5 + 40) = 0x10u;
  *((_DWORD *)v5 + 14) = 1065353216;
  *((_OWORD *)v5 + 4) = 0;
  *((_QWORD *)v5 + 10) = 0;
  this->pinnedCache.px = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)v5;
}


// Address: 0x1229de0 | Name: _ZN3RBX18ControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE6resizeEm
void __fastcall RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::resize(
        RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        size_t newSize)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *px; // rdi
  std::__compressed_pair<unsigned long> *p_size_alloc; // rax
  std::__compressed_pair<unsigned long> *p_totalMemory; // rcx

  this->maxSize = newSize;
  (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *))this->evictableCache.px->_vptr$LRUCache
   + 2))(this->evictableCache.px);
  (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *, size_t))this->pinnedCache.px->_vptr$LRUCache
   + 2))(
    this->pinnedCache.px,
    newSize);
  while ( 1 )
  {
    px = this->evictableCache.px;
    if ( this->enforceMethod )
    {
      p_size_alloc = &px->list.__size_alloc_;
      p_totalMemory = &this->pinnedCache.px->list.__size_alloc_;
    }
    else
    {
      p_size_alloc = (std::__compressed_pair<unsigned long> *)&px->totalMemory;
      p_totalMemory = (std::__compressed_pair<unsigned long> *)&this->pinnedCache.px->totalMemory;
    }
    if ( p_size_alloc->__value_ + p_totalMemory->__value_ <= newSize || !px->list.__size_alloc_.__value_ )
      break;
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
      px,
      (const std::string *)&px->list.__end_.__prev_[1]);
  }
}


// Address: 0x1229e70 | Name: _ZN3RBX18ControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE8evictAllEv
bool __fastcall RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::evictAll(
        RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *px; // r15
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::List *p_list; // r12
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *next; // rbx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v4; // r15
  size_t bucket_count; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  void **p_next; // rbx
  size_t v8; // rdx

  px = this->pinnedCache.px;
  if ( !px->list.__size_alloc_.__value_ )
    return 0;
  p_list = &px->list;
  next = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)px->list.__end_.__next_;
  if ( next != (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)&px->list )
  {
    v4 = this->evictableCache.px;
    do
    {
      (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *, std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer *, size_t *, size_t))v4->_vptr$LRUCache
       + 3))(
        v4,
        &next->list.__end_.__next_,
        &next->index.table_.size_,
        next->index.table_.bucket_count_);
      next = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)next->list.__end_.__prev_;
    }
    while ( p_list != (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::List *)next );
    px = this->pinnedCache.px;
  }
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>>::clear(&px->list);
  if ( px->index.table_.size_ )
  {
    bucket_count = px->index.table_.bucket_count_;
    buckets = px->index.table_.buckets_;
    p_next = (void **)&buckets[bucket_count].next_->next_;
    do
    {
      buckets[bucket_count].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
      if ( ((_BYTE)p_next[2] & 1) != 0 )
        operator delete(p_next[4]);
      operator delete(p_next);
      --px->index.table_.size_;
      p_next = (void **)&buckets[bucket_count].next_->next_;
    }
    while ( p_next );
    v8 = px->index.table_.bucket_count_;
    if ( v8 )
      memset(px->index.table_.buckets_, 0, 8 * v8);
  }
  px->totalMemory = 0;
  return 1;
}


// Address: 0x122a110 | Name: _ZN3RBX18ControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE13markEvictableERKS7_
void __fastcall RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::markEvictable(
        RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        const std::string *key)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> v3; // [rsp+0h] [rbp-28h] BYREF
  size_t v4[3]; // [rsp+10h] [rbp-18h] BYREF

  v3 = 0;
  if ( RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::fetch(
         this->pinnedCache.px,
         key,
         &v3,
         v4,
         1) )
  {
    (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *, const std::string *, boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *, size_t))this->evictableCache.px->_vptr$LRUCache
     + 3))(
      this->evictableCache.px,
      key,
      &v3,
      v4[0]);
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
      this->pinnedCache.px,
      key);
  }
  pi = v3.pn.pi_;
  if ( v3.pn.pi_ && !_InterlockedSub(&v3.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x122a3c0 | Name: _ZN3RBX18ControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE6insertERKS7_RKSC_m
void __fastcall RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
        RBX::ControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *data,
        size_t dataSize)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *px; // rdi
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v9; // rsi
  std::__compressed_pair<unsigned long> *p_size_alloc; // rdx
  int v11; // ecx

  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
    this->evictableCache.px,
    key);
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
    this->pinnedCache.px,
    key);
  px = this->evictableCache.px;
  v9 = this->pinnedCache.px;
  if ( this->enforceMethod )
  {
    p_size_alloc = &v9->list.__size_alloc_;
    v11 = px->list.__size_alloc_.__value_ + 1;
  }
  else
  {
    p_size_alloc = (std::__compressed_pair<unsigned long> *)&v9->totalMemory;
    v11 = dataSize + px->totalMemory;
  }
  if ( (unsigned int)(LODWORD(p_size_alloc->__value_) + v11) > this->maxSize && px->list.__size_alloc_.__value_ )
  {
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
      px,
      (const std::string *)&px->list.__end_.__prev_[1]);
    v9 = this->pinnedCache.px;
  }
  (*((void (__fastcall **)(RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *, const std::string *, const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *, size_t))v9->_vptr$LRUCache
   + 3))(
    v9,
    key,
    data,
    dataSize);
}


// Address: 0x13056c0 | Name: _ZN3RBX28ConcurrentControlledLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEEE15memSizePerEntryEv
boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > *__fastcall RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::memSizePerEntry(
        boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > *__return_ptr retstr,
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *px; // rax
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *next; // rsi
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *prev; // rbx
  size_t bucket_count; // rbp
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v7; // rax
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v8; // rsi
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *v9; // rbx
  size_t v10; // rbp
  boost::unique_lock<boost::mutex> v12; // [rsp+8h] [rbp-40h] BYREF

  v12.m = &this->mx;
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  retstr->table_.current_ = 0;
  *(_OWORD *)&retstr->table_.bucket_count_ = 0x10u;
  retstr->table_.mlf_ = 1.0;
  *(_OWORD *)&retstr->table_.max_load_ = 0;
  px = this->cache.pinnedCache.px;
  next = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)px->list.__end_.__next_;
  if ( &px->list != (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::List *)next )
  {
    prev = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)px->list.__end_.__next_;
    do
    {
      bucket_count = next->index.table_.bucket_count_;
      *((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned long>>,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &retstr->table_,
                    &next->list.__end_.__next_)
      + 3) = bucket_count;
      prev = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)prev->list.__end_.__prev_;
      next = prev;
    }
    while ( (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)&this->cache.pinnedCache.px->list != prev );
  }
  v7 = this->cache.evictableCache.px;
  v8 = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)v7->list.__end_.__next_;
  if ( &v7->list != (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::List *)v8 )
  {
    v9 = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)v7->list.__end_.__next_;
    do
    {
      v10 = v8->index.table_.bucket_count_;
      *((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned long>>,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &retstr->table_,
                    &v8->list.__end_.__next_)
      + 3) = v10;
      v9 = (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)v9->list.__end_.__prev_;
      v8 = v9;
    }
    while ( (RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *)&this->cache.evictableCache.px->list != v9 );
  }
  if ( v12.is_locked )
    boost::mutex::unlock(v12.m);
  return retstr;
}


