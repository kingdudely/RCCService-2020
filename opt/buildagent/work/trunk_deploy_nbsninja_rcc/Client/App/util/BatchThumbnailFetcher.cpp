// Address: 0x125feb0 | Name: _ZN3RBX21BatchThumbnailFetcherC2Ev
void __fastcall RBX::BatchThumbnailFetcher::BatchThumbnailFetcher(RBX::BatchThumbnailFetcher *this)
{
  this->boost::enable_shared_from_this<RBX::BatchThumbnailFetcher> = 0;
  this->requestsCount = 0;
  this->resultCache._vptr$LRUCache = (int (**)(void))&off_28A47E8;
  this->resultCache.list.__end_.__prev_ = &this->resultCache.list.__end_;
  this->resultCache.list.__end_.__next_ = &this->resultCache.list.__end_;
  this->resultCache.list.__size_alloc_.__value_ = 0;
  this->resultCache.index.table_.current_ = 0;
  *(_OWORD *)&this->resultCache.index.table_.bucket_count_ = 0x10u;
  this->resultCache.index.table_.mlf_ = 1.0;
  *(_OWORD *)((char *)&this->resultCache.index.table_.buckets_ + 1) = 0;
  *(_OWORD *)&this->resultCache.index.table_.max_load_ = 0;
  *(_OWORD *)&this->inProgressRequests.table_.bucket_count_ = 0x10u;
  this->inProgressRequests.table_.mlf_ = 1.0;
  *(_OWORD *)&this->inProgressRequests.table_.max_load_ = 0;
  this->requestQueue.__end_.__prev_ = &this->requestQueue.__end_;
  this->requestQueue.__end_.__next_ = &this->requestQueue.__end_;
  this->requestQueue.__size_alloc_.__value_ = 0;
  this->waitingRequestsQueue_deprecated.__end_.__prev_ = &this->waitingRequestsQueue_deprecated.__end_;
  this->waitingRequestsQueue_deprecated.__end_.__next_ = &this->waitingRequestsQueue_deprecated.__end_;
  this->waitingRequestsQueue_deprecated.__size_alloc_.__value_ = 0;
  *(_OWORD *)&this->waitingRequests.__tree_.__pair1_.__value_.__left_ = 0;
  this->waitingRequests.__tree_.__begin_node_ = &this->waitingRequests.__tree_.__pair1_.__value_;
  this->results.__end_.__prev_ = &this->results.__end_;
  this->results.__end_.__next_ = &this->results.__end_;
  this->results.__size_alloc_.__value_ = 0;
  boost::mutex::mutex(&this->thumbnailQueueMutex);
  this->thumbnailFetchJob = 0;
}


// Address: 0x1260170 | Name: _ZN3RBX21BatchThumbnailFetcherD2Ev
void __fastcall RBX::BatchThumbnailFetcher::~BatchThumbnailFetcher(RBX::BatchThumbnailFetcher *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  std::__list_node_base<std::string,void *>::__link_pointer prev; // rax
  RBX::BatchThumbnailFetcher *next; // rbx
  std::__list_node_base<std::string,void *> *px; // rdx
  RBX::BatchThumbnailFetcher *v5; // r12
  std::__list_node_base<std::string,void *>::__link_pointer v6; // rax
  RBX::BatchThumbnailFetcher *v7; // rbx
  std::__list_node_base<std::string,void *> *v8; // rdx
  RBX::BatchThumbnailFetcher *v9; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  size_t bucket_count; // r13
  boost::unordered::detail::ptr_bucket *v12; // rbx
  boost::detail::sp_counted_base *v13; // rdi

  pi = this->thumbnailFetchJob.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  while ( pthread_mutex_destroy(&this->thumbnailQueueMutex.m) == 4 )
    ;
  std::__list_imp<RBX::BatchThumbnailFetcher::BatchThumbnailResults>::clear(&this->results);
  std::__tree<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string>,std::__map_value_compare<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string>,std::less<RBX::BatchThumbnailFetcher::WaitingRequestPriority>,true>,std::allocator<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string>>>::destroy(
    &this->waitingRequests.__tree_,
    (std::__tree<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::__map_value_compare<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::less<RBX::BatchThumbnailFetcher::WaitingRequestPriority>,true>,std::allocator<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string > > >::__node_pointer)this->waitingRequests.__tree_.__pair1_.__value_.__left_);
  if ( this->waitingRequestsQueue_deprecated.__size_alloc_.__value_ )
  {
    prev = this->waitingRequestsQueue_deprecated.__end_.__prev_;
    next = (RBX::BatchThumbnailFetcher *)this->waitingRequestsQueue_deprecated.__end_.__next_;
    px = (std::__list_node_base<std::string,void *> *)next->weak_this_.px;
    px->__next_ = prev->__next_;
    prev->__next_->__prev_ = px;
    this->waitingRequestsQueue_deprecated.__size_alloc_.__value_ = 0;
    if ( next != (RBX::BatchThumbnailFetcher *)&this->waitingRequestsQueue_deprecated )
    {
      do
      {
        v5 = (RBX::BatchThumbnailFetcher *)next->weak_this_.pn.pi_;
        if ( (next->requestsCount & 1) != 0 )
          operator delete(next->resultCache.list.__end_.__prev_);
        operator delete(next);
        next = v5;
      }
      while ( v5 != (RBX::BatchThumbnailFetcher *)&this->waitingRequestsQueue_deprecated );
    }
  }
  if ( this->requestQueue.__size_alloc_.__value_ )
  {
    v6 = this->requestQueue.__end_.__prev_;
    v7 = (RBX::BatchThumbnailFetcher *)this->requestQueue.__end_.__next_;
    v8 = (std::__list_node_base<std::string,void *> *)v7->weak_this_.px;
    v8->__next_ = v6->__next_;
    v6->__next_->__prev_ = v8;
    this->requestQueue.__size_alloc_.__value_ = 0;
    if ( v7 != (RBX::BatchThumbnailFetcher *)&this->requestQueue )
    {
      do
      {
        v9 = (RBX::BatchThumbnailFetcher *)v7->weak_this_.pn.pi_;
        if ( (v7->requestsCount & 1) != 0 )
          operator delete(v7->resultCache.list.__end_.__prev_);
        operator delete(v7);
        v7 = v9;
      }
      while ( v9 != (RBX::BatchThumbnailFetcher *)&this->requestQueue );
    }
  }
  buckets = this->inProgressRequests.table_.buckets_;
  if ( buckets )
  {
    if ( this->inProgressRequests.table_.size_ )
    {
      bucket_count = this->inProgressRequests.table_.bucket_count_;
      v12 = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v12->next_;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>>>::destroy<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> > > *)&this->inProgressRequests.table_.allocators_,
          (std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> *)&v12[2]);
        operator delete(v12);
        --this->inProgressRequests.table_.size_;
        v12 = buckets[bucket_count].next_;
      }
      while ( v12 );
      buckets = this->inProgressRequests.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->inProgressRequests.table_.max_load_ = 0;
  }
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::~LRUCache(&this->resultCache);
  v13 = this->weak_this_.pn.pi_;
  if ( v13 )
  {
    if ( !_InterlockedSub(&v13->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  }
}


// Address: 0x1260370 | Name: _ZN3RBX17validateValidTypeERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
bool __fastcall RBX::validateValidType(const std::string *params, const std::string *type)
{
  const std::map<std::string,std::set<std::string>> *v2; // rcx
  bool result; // al
  const char *v4; // r14
  std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::__iter_pointer begin_node; // rbp
  unsigned __int64 left_low; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rdx
  _QWORD *p_left; // rcx
  const std::map<std::string,std::set<std::string>> *v10; // rax
  __int64 v11; // rbp
  bool v12; // zf
  const char *v13; // r15
  __int128 v14; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v2 = (const std::map<std::string,std::set<std::string>> *)std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::find<std::string>(
                                                              &kThumbnailTypes.__tree_,
                                                              type).__ptr_;
  result = 1;
  if ( v2 == (const std::map<std::string,std::set<std::string>> *)&kThumbnailTypes.__tree_.__pair1_ )
  {
    v4 = (char *)&v14 + 1;
    v14 = 0;
    ptr = 0;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)kThumbnailTypes.__tree_.__begin_node_ != &kThumbnailTypes.__tree_.__pair1_ )
    {
      begin_node = kThumbnailTypes.__tree_.__begin_node_;
      while ( 1 )
      {
        left_low = LOBYTE(begin_node[4].__left_);
        if ( (left_low & 1) != 0 )
        {
          left = begin_node[6].__left_;
          v8 = begin_node[5].__left_;
        }
        else
        {
          left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&begin_node[4].__left_ + 1);
          v8 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(left_low >> 1);
        }
        std::string::append(&v14, left, v8);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v10 = (const std::map<std::string,std::set<std::string>> *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v10 = (const std::map<std::string,std::set<std::string>> *)begin_node[2].__left_;
          if ( v10->__tree_.__begin_node_ != begin_node )
          {
            v11 = (__int64)&begin_node[2];
            do
            {
              v10 = *(const std::map<std::string,std::set<std::string>> **)(*(_QWORD *)v11 + 16LL);
              v12 = v10->__tree_.__begin_node_ == *(std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::__iter_pointer *)v11;
              v11 = *(_QWORD *)v11 + 16LL;
            }
            while ( !v12 );
          }
        }
        if ( v10 == (const std::map<std::string,std::set<std::string>> *)&kThumbnailTypes.__tree_.__pair1_ )
          break;
        begin_node = (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::__iter_pointer)v10;
        if ( v10 != (const std::map<std::string,std::set<std::string>> *)kThumbnailTypes.__tree_.__begin_node_ )
          std::string::append(&v14, ", ");
      }
      if ( (v14 & 1) != 0 )
        v4 = (const char *)ptr;
    }
    if ( (*(_BYTE *)params & 1) != 0 )
      v13 = (const char *)*((_QWORD *)params + 2);
    else
      v13 = (char *)params + 1;
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Batch Thumbnail invalid thumbnail type for %s: Valid types are %s",
      v13,
      v4);
    if ( (v14 & 1) != 0 )
      operator delete(ptr);
    return 0;
  }
  return result;
}


// Address: 0x12604e0 | Name: _ZN3RBX17validateValidSizeERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_S8_
bool __fastcall RBX::validateValidSize(const std::string *params, const std::string *type, const std::string *size)
{
  const std::string *v4; // r14
  std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator v5; // rbp
  std::__tree_const_iterator<std::__value_type<std::string,std::set<std::string> >,std::__tree_node<std::__value_type<std::string,std::set<std::string> >,void *> *,long>::__iter_pointer v6; // r12
  std::__tree<std::string>::const_iterator v7; // rbx
  bool result; // al
  std::__tree_const_iterator<std::string,std::__tree_node<std::string,void *> *,long>::__iter_pointer left; // rcx
  std::__tree_const_iterator<std::string,std::__tree_node<std::string,void *> *,long>::__iter_pointer v10; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *> *v11; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v12; // rax
  __int64 v13; // r14
  bool v14; // zf
  const char *v15; // r8
  bool v16; // al
  const char *v17; // r14
  const char *v18; // r15
  __int128 v19; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  const std::string *v21; // [rsp+20h] [rbp-38h]

  v4 = params;
  v5.__ptr_ = std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::find<std::string>(
                &kThumbnailTypes.__tree_,
                type).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v5.__ptr_ != &kThumbnailTypes.__tree_.__pair1_ )
  {
    v6 = v5.__ptr_ + 7;
    v7.__ptr_ = std::__tree<std::string>::find<std::string>((const std::__tree<std::string> *)&v5.__ptr_[7], size).__ptr_;
    result = 1;
    if ( v7.__ptr_ != v5.__ptr_ + 8 )
      return result;
    v19 = 0;
    ptr = 0;
    left = v6->__left_;
    if ( v6->__left_ == v7.__ptr_ )
    {
      v16 = 1;
      v15 = 0;
      if ( (*(_BYTE *)params & 1) != 0 )
        goto LABEL_18;
    }
    else
    {
      v21 = params;
      v10 = left;
      while ( 1 )
      {
        if ( ((__int64)v10[4].__left_ & 1) != 0 )
          std::string::append(&v19, (const char *)v10[6].__left_);
        else
          std::string::append(&v19, (const char *)&v10[4].__left_ + 1);
        v11 = v10[1].__left_;
        if ( v11 )
        {
          do
          {
            v12 = v11;
            v11 = v11->__left_;
          }
          while ( v11 );
        }
        else
        {
          v12 = v10[2].__left_;
          if ( v12->__left_ != v10 )
          {
            v13 = (__int64)&v10[2];
            do
            {
              v12 = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)(*(_QWORD *)v13 + 16LL);
              v14 = v12->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v13;
              v13 = *(_QWORD *)v13 + 16LL;
            }
            while ( !v14 );
          }
        }
        if ( v12 == v7.__ptr_ )
          break;
        v10 = v12;
        if ( v12 != v6->__left_ )
          std::string::append(&v19, ", ");
      }
      v15 = (const char *)ptr;
      v16 = (v19 & 1) == 0;
      v4 = v21;
      if ( (*(_BYTE *)v21 & 1) != 0 )
      {
LABEL_18:
        v17 = (const char *)*((_QWORD *)v4 + 2);
        if ( (*(_BYTE *)type & 1) == 0 )
        {
LABEL_19:
          v18 = (char *)type + 1;
LABEL_23:
          if ( v16 )
            v15 = (char *)&v19 + 1;
          RBX::StandardOut::printf(
            MESSAGE_ERROR,
            "Batch Thumbnail invalid thumbnail size for %s: Valid sizes for type %s are %s",
            v17,
            v18,
            v15);
          if ( (v19 & 1) != 0 )
            operator delete(ptr);
          return 0;
        }
LABEL_22:
        v18 = (const char *)*((_QWORD *)type + 2);
        goto LABEL_23;
      }
    }
    v17 = (char *)v4 + 1;
    if ( (*(_BYTE *)type & 1) == 0 )
      goto LABEL_19;
    goto LABEL_22;
  }
  return 0;
}


// Address: 0x12606a0 | Name: _ZN3RBX21BatchThumbnailFetcher24buildThumbnailRequestStrERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::json::Writer *__fastcall RBX::BatchThumbnailFetcher::buildThumbnailRequestStr(
        RBX::json::Writer *this,
        RBX::BatchThumbnailFetcher *a2,
        std::string *params)
{
  char *v5; // rdi
  const char *v6; // rdi
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // r13
  size_t v10; // rbp
  struct _Unwind_Exception *v12; // rbx
  RBX::json::Writer v13; // [rsp+0h] [rbp-178h] BYREF
  __int128 dest; // [rsp+20h] [rbp-158h] BYREF
  void *v15; // [rsp+30h] [rbp-148h]
  __int128 v16; // [rsp+40h] [rbp-138h] BYREF
  void *ptr; // [rsp+50h] [rbp-128h]
  int v18; // [rsp+60h] [rbp-118h] BYREF
  int v19; // [rsp+64h] [rbp-114h] BYREF
  int64_t value; // [rsp+68h] [rbp-110h] BYREF
  char s[16]; // [rsp+70h] [rbp-108h] BYREF
  char *v22; // [rsp+80h] [rbp-F8h]
  unsigned __int64 v23; // [rsp+140h] [rbp-38h]

  v23 = __readfsqword(0x28u);
  if ( (*(_BYTE *)params & 1) != 0 && *((_QWORD *)params + 1) >= 0xC8u )
  {
    v22 = (char *)operator new(0x40u);
    *(_OWORD *)s = xmmword_3E9280;
    strcpy(v22, "Error parsing batch thumbnail request, invalid format");
    RBX::BatchThumbnailFetcher::markFailedRequest(a2, params, (const std::string *)s);
    if ( (s[0] & 1) != 0 )
    {
      v5 = v22;
LABEL_15:
      operator delete(v5);
      goto LABEL_16;
    }
    goto LABEL_16;
  }
  if ( (*(_BYTE *)params & 1) != 0 )
    v6 = (const char *)*((_QWORD *)params + 2);
  else
    v6 = (char *)params + 1;
  if ( sscanf(v6, "type=%[^&]&id=%lld&w=%d&h=%d", s, &value, &v19, &v18) != 4 )
  {
    ptr = operator new(0x40u);
    v16 = xmmword_3E9280;
    strcpy((char *)ptr, "Error parsing batch thumbnail request, invalid format");
    RBX::BatchThumbnailFetcher::markFailedRequest(a2, params, (const std::string *)&v16);
    if ( (v16 & 1) != 0 )
    {
      v5 = (char *)ptr;
      goto LABEL_15;
    }
LABEL_16:
    *(_OWORD *)&this->buffer = 0;
    *(_QWORD *)&this->depth = 0;
    return this;
  }
  RBX::format((RBX *)&v16, "%dx%d", v19, v18);
  dest = 0;
  v15 = 0;
  v7 = strlen(s);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( ((__int64)v13.buffer & 1) != 0 )
    {
      operator delete(*(void **)&v13.depth);
      if ( (dest & 1) == 0 )
      {
LABEL_34:
        if ( (v16 & 1) == 0 )
LABEL_39:
          _Unwind_Resume(v12);
LABEL_38:
        operator delete(ptr);
        goto LABEL_39;
      }
    }
    else if ( (dest & 1) == 0 )
    {
      goto LABEL_34;
    }
    operator delete(v15);
    if ( (v16 & 1) == 0 )
      goto LABEL_39;
    goto LABEL_38;
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    v15 = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    goto LABEL_18;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_18:
    memcpy(v9, s, v8);
  v9[v8] = 0;
  if ( !RBX::validateValidType(params, (const std::string *)&dest) )
  {
    *(_QWORD *)&v13.depth = operator new(0x40u);
    *(_OWORD *)&v13.buffer = xmmword_3E7A10;
    strcpy(*(char **)&v13.depth, "Error parsing batch thumbnail request, invalid type");
    RBX::BatchThumbnailFetcher::markFailedRequest(a2, params, (const std::string *)&v13);
    goto LABEL_25;
  }
  if ( !RBX::validateValidSize(params, (const std::string *)&dest, (const std::string *)&v16) )
  {
    *(_QWORD *)&v13.depth = operator new(0x40u);
    *(_OWORD *)&v13.buffer = xmmword_3E7A10;
    strcpy(*(char **)&v13.depth, "Error parsing batch thumbnail request, invalid size");
    RBX::BatchThumbnailFetcher::markFailedRequest(a2, params, (const std::string *)&v13);
LABEL_25:
    if ( ((__int64)v13.buffer & 1) != 0 )
      operator delete(*(void **)&v13.depth);
    *(_OWORD *)&this->buffer = 0;
    *(_QWORD *)&this->depth = 0;
    if ( (dest & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  RBX::json::Writer::Writer(&v13);
  RBX::json::Writer::startObject(&v13);
  RBX::json::Writer::stringKey(&v13, "requestId", params);
  RBX::json::Writer::int64Key(&v13, "targetId", value);
  RBX::json::Writer::stringKey(&v13, "type", (const std::string *)&dest);
  RBX::json::Writer::stringKey(&v13, "size", (const std::string *)&v16);
  RBX::json::Writer::endObject(&v13);
  RBX::json::Writer::str(this);
  RBX::json::Writer::~Writer(&v13);
  if ( (dest & 1) != 0 )
LABEL_28:
    operator delete(v15);
LABEL_29:
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1260b50 | Name: _ZN3RBX21BatchThumbnailFetcher17markFailedRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::BatchThumbnailFetcher::markFailedRequest(
        RBX::BatchThumbnailFetcher *this,
        const std::string *params,
        const std::string *error)
{
  const std::string *v4; // r14
  unsigned __int64 v6; // rcx
  char *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  __int64 *v14; // r12
  __int64 *i; // r14
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  __int128 v22; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  __int64 v24; // [rsp+18h] [rbp-90h] BYREF
  __int128 v25; // [rsp+20h] [rbp-88h] BYREF
  void *v26[2]; // [rsp+30h] [rbp-78h]
  __int128 v27; // [rsp+40h] [rbp-68h] BYREF
  void *v28; // [rsp+50h] [rbp-58h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+58h] [rbp-50h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *k; // [rsp+60h] [rbp-48h]
  _QWORD v31[8]; // [rsp+68h] [rbp-40h] BYREF

  v4 = params;
  v6 = *(unsigned __int8 *)params;
  if ( (v6 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)params + 2);
    v8 = *((_QWORD *)params + 1);
  }
  else
  {
    v7 = (char *)params + 1;
    v8 = v6 >> 1;
  }
  if ( !v8 )
  {
    v10 = 0;
    goto LABEL_13;
  }
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_13;
LABEL_12:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    goto LABEL_13;
  }
  v11 = v9 - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v7 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_12;
LABEL_13:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->inProgressRequests.table_,
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                params,
                (const std::equal_to<std::string > *)&this->inProgressRequests.table_.funcs_[(unsigned __int8)this->inProgressRequests.table_.current_]).node_;
  if ( v13.node_ )
  {
    p_table = &this->inProgressRequests.table_;
    k = params;
    v14 = (__int64 *)*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 8);
    for ( i = (__int64 *)*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 9); i != v14; v14 += 4 )
    {
      v24 = 0;
      v16 = *v14;
      if ( !*v14 )
      {
        v22 = 0;
        ptr = 0;
LABEL_35:
        std::runtime_error::runtime_error((std::runtime_error *)v31, "call to empty boost::function");
        v31[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v31);
      }
      v24 = *v14;
      if ( (v16 & 1) != 0 )
      {
        v26[0] = (void *)v14[3];
        v25 = *(_OWORD *)(v14 + 1);
        v22 = 0;
        ptr = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(v14 + 1, &v25, 0);
        v16 = v24;
        v22 = 0;
        ptr = 0;
        if ( !v24 )
          goto LABEL_35;
      }
      (*(void (__fastcall **)(__int128 *, __int128 *, const std::string *))((v16 & 0xFFFFFFFFFFFFFFFELL) + 8))(
        &v25,
        &v22,
        error);
      if ( (v22 & 1) != 0 )
        operator delete(ptr);
      if ( v24 )
      {
        if ( (v24 & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v25, &v25, 2);
        }
        v24 = 0;
      }
    }
    v4 = (const std::string *)k;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
      p_table,
      k);
  }
  v27 = 0;
  *(_OWORD *)v26 = 0;
  v25 = 0;
  v28 = 0;
  LOBYTE(v24) = 0;
  *(double *)&v25 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + (double)dword_285AF48;
  std::string::assign((char *)&v25 + 8, &uri_string);
  std::string::operator=((soap *)&v27, (int)error, v18, v19, v20, v21);
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::sizeEnforcedInsert(
    &this->resultCache,
    v4,
    (const RBX::BatchThumbnailFetcher::BatchThumbnailResult *)&v24,
    dword_285AF38,
    0);
  if ( (v27 & 1) != 0 )
    operator delete(v28);
  if ( (BYTE8(v25) & 1) != 0 )
    operator delete(v26[1]);
}


// Address: 0x1260f40 | Name: _ZN3RBX21BatchThumbnailFetcher11makeRequestENSt3__16vectorINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_IS8_EEEE
unsigned __int64 __fastcall RBX::BatchThumbnailFetcher::makeRequest(
        RBX::BatchThumbnailFetcher *a1,
        std::string **a2,
        double a3,
        float a4)
{
  std::string *v4; // rbx
  std::string *v5; // r13
  char v6; // r12
  unsigned __int64 v7; // rcx
  char v8; // di
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int8 *v11; // rsi
  bool v12; // zf
  std::vector<std::string> *v13; // r12
  char *v14; // rax
  unsigned __int64 v15; // rsi
  boost::weak_ptr<RBX::BatchThumbnailFetcher>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // r14
  RBX::HttpRequest *v18; // rbx
  boost::string_view *v19; // rax
  char *v20; // rsi
  size_t len; // rdx
  unsigned __int64 v22; // rdx
  char *v23; // rsi
  int *v24; // rcx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  char *v27; // rsi
  RBX::HttpRequest *v28; // r15
  char *v29; // rax
  void **v30; // rbx
  void **v31; // rax
  void **v32; // rbp
  void *v33; // rdi
  __int64 v34; // rdi
  volatile signed __int32 *v35; // rbx
  int v37[4]; // [rsp+0h] [rbp-118h] BYREF
  void *v38; // [rsp+10h] [rbp-108h]
  RBX::HttpRequest *v39; // [rsp+18h] [rbp-100h]
  volatile signed __int32 *v40; // [rsp+20h] [rbp-F8h]
  RBX::BatchThumbnailFetcher *v41; // [rsp+28h] [rbp-F0h]
  __int128 v42; // [rsp+30h] [rbp-E8h]
  void *v43[2]; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v44; // [rsp+50h] [rbp-C8h]
  __int128 v45; // [rsp+58h] [rbp-C0h] BYREF
  void *ptr; // [rsp+68h] [rbp-B0h]
  boost::string_view newUrl; // [rsp+70h] [rbp-A8h] BYREF
  void *v48; // [rsp+80h] [rbp-98h]
  std::vector<std::string> *__x; // [rsp+90h] [rbp-88h]
  _BYTE v50[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v51; // [rsp+A8h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+B0h] [rbp-68h] BYREF
  unsigned __int64 v53; // [rsp+E0h] [rbp-38h]

  v41 = a1;
  v53 = __readfsqword(0x28u);
  *(_OWORD *)v37 = 0;
  v38 = 0;
  std::string::append(v37, "[\n");
  v4 = *a2;
  v5 = a2[1];
  if ( *a2 == v5 )
    goto LABEL_70;
  __x = (std::vector<std::string> *)a2;
  v6 = 0;
  do
  {
    RBX::BatchThumbnailFetcher::buildThumbnailRequestStr((RBX::json::Writer *)&cb, v41, v4);
    v7 = (unsigned __int64)cb.__buf_.__lx[0] >> 1;
    v8 = cb.__buf_.__lx[0] & 1;
    v9 = *(_QWORD *)&cb.__buf_.__lx[8];
    v10 = *(_QWORD *)&cb.__buf_.__lx[8];
    if ( (cb.__buf_.__lx[0] & 1) == 0 )
      v10 = (unsigned __int64)cb.__buf_.__lx[0] >> 1;
    if ( !v10 )
    {
      if ( !(unsigned int)std::string::compare(&cb, 0, -1, &uri_string, 0) )
        goto LABEL_11;
      v9 = *(_QWORD *)&cb.__buf_.__lx[8];
      v8 = cb.__buf_.__lx[0] & 1;
      v7 = (unsigned __int64)cb.__buf_.__lx[0] >> 1;
    }
    v11 = &cb.__buf_.__lx[1];
    if ( v8 )
    {
      v11 = *(unsigned __int8 **)&cb.__buf_.__lx[16];
      v7 = v9;
    }
    std::string::append(v37, v11, v7);
    v6 = 1;
    std::string::append(v37, ",\n");
LABEL_11:
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&cb.__buf_.__lx[16]);
    v4 = (std::string *)((char *)v4 + 24);
  }
  while ( v5 != v4 );
  v12 = (v6 & 1) == 0;
  v13 = __x;
  if ( !v12 )
  {
    if ( (v37[0] & 1) != 0 )
    {
      v14 = (char *)v38;
      v15 = *(_QWORD *)&v37[2];
      if ( !*(_QWORD *)&v37[2] )
        goto LABEL_23;
    }
    else
    {
      v15 = (unsigned __int64)LOBYTE(v37[0]) >> 1;
      v14 = (char *)v37 + 1;
      if ( !v15 )
        goto LABEL_23;
    }
    if ( v14[v15 - 1] == 10 && &v14[v15 - 1] != v14 && v14[v15 - 2] == 44 )
    {
      std::string::resize(v37, v15 - 2, 0);
      std::string::append(v37, "\n");
    }
LABEL_23:
    std::string::append(v37, "]\n");
    px = v41->weak_this_.px;
    pi = v41->weak_this_.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->weak_count_, 1u);
    RBX::HttpRequest::create();
    v18 = v39;
    getRobloxThumbnailsHost();
    std::operator+<char>(v50, "https://", &cb);
    v19 = (boost::string_view *)std::string::append(v50, "/v1/batch");
    v48 = (void *)v19[1].ptr_;
    newUrl = *v19;
    *v19 = 0;
    v19[1].ptr_ = 0;
    if ( (v50[0] & 1) != 0 )
      operator delete(v51);
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&cb.__buf_.__lx[16]);
    if ( ((__int64)newUrl.ptr_ & 1) != 0 )
    {
      v20 = (char *)v48;
      len = newUrl.len_;
    }
    else
    {
      len = (unsigned __int64)LOBYTE(newUrl.ptr_) >> 1;
      v20 = (char *)&newUrl.ptr_ + 1;
    }
    RBX::HttpRequest::setUrl(v18, (boost::string_view)__PAIR128__(len, (unsigned __int64)v20));
    if ( ((__int64)newUrl.ptr_ & 1) != 0 )
      operator delete(v48);
    RBX::HttpRequest::setMethodPost(v39);
    if ( (xmmword_2A1BDB8 & 1) != 0 )
    {
      v22 = *((_QWORD *)&xmmword_2A1BDB8 + 1);
      v23 = (char *)qword_2A1BDC8;
    }
    else
    {
      v23 = (char *)&xmmword_2A1BDB8 + 1;
      v22 = (unsigned __int64)xmmword_2A1BDB8 >> 1;
    }
    if ( (byte_2A1BFA0 & 1) != 0 )
    {
      v24 = (int *)*((_QWORD *)&xmmword_2A1BFA8 + 1);
      v25 = xmmword_2A1BFA8;
    }
    else
    {
      v24 = &dword_2A1BFA1;
      v25 = (unsigned __int64)(unsigned __int8)byte_2A1BFA0 >> 1;
    }
    RBX::HttpRequest::setHeader(
      v39,
      (boost::string_view)__PAIR128__(v22, (unsigned __int64)v23),
      (boost::string_view)__PAIR128__(v25, (unsigned __int64)v24));
    if ( (xmmword_2A1BD08 & 1) != 0 )
    {
      v26 = *((_QWORD *)&xmmword_2A1BD08 + 1);
      v27 = (char *)qword_2A1BD18;
    }
    else
    {
      v27 = (char *)&xmmword_2A1BD08 + 1;
      v26 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
    }
    RBX::HttpRequest::setHeader(
      v39,
      (boost::string_view)__PAIR128__(v26, (unsigned __int64)v27),
      (boost::string_view)__PAIR128__(31, "application/json; charset=utf-8"));
    RBX::HttpRequest::setBodyData(v39, (const std::string *)v37, 1);
    RBX::HttpRequest::setPriority(v39, a4);
    ++v41->requestsCount;
    v28 = v39;
    *(_QWORD *)&v42 = px;
    *((_QWORD *)&v42 + 1) = pi;
    if ( pi )
      _InterlockedAdd(&pi->weak_count_, 1u);
    std::vector<std::string>::vector((std::vector<std::string> *)v43, v13);
    std::string::basic_string(&v45, v37);
    cb.__f_ = 0;
    v29 = (char *)operator new(0x48u);
    *(_QWORD *)v29 = &off_28A4830;
    *(_OWORD *)(v29 + 8) = v42;
    v42 = 0;
    *(_OWORD *)(v29 + 24) = *(_OWORD *)v43;
    *((_QWORD *)v29 + 5) = v44;
    *(_OWORD *)v43 = 0;
    v44 = 0;
    *((_QWORD *)v29 + 8) = ptr;
    *((_OWORD *)v29 + 3) = v45;
    v45 = 0;
    ptr = 0;
    cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)v29;
    RBX::HttpRequest::send(v28, &cb);
    if ( &cb == (RBX::HttpCallback *)cb.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
       + 4))(cb.__f_);
      if ( (v45 & 1) != 0 )
        goto LABEL_49;
    }
    else
    {
      if ( cb.__f_ )
        (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
      if ( (v45 & 1) != 0 )
LABEL_49:
        operator delete(ptr);
    }
    v30 = (void **)v43[0];
    if ( v43[0] )
    {
      v31 = (void **)v43[1];
      if ( v43[1] == v43[0] )
      {
        v33 = v43[0];
      }
      else
      {
        do
        {
          v32 = v31 - 3;
          if ( (*(_BYTE *)(v31 - 3) & 1) != 0 )
            operator delete(*(v31 - 1));
          v31 = v32;
        }
        while ( v30 != v32 );
        v33 = v43[0];
      }
      v43[1] = v30;
      operator delete(v33);
    }
    v34 = *((_QWORD *)&v42 + 1);
    if ( *((_QWORD *)&v42 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v42 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34);
    v35 = v40;
    if ( v40 )
    {
      if ( !_InterlockedSub(v40 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
LABEL_70:
  if ( (v37[0] & 1) != 0 )
    operator delete(v38);
  return __readfsqword(0x28u);
}


// Address: 0x12616f0 | Name: _ZN3RBX21BatchThumbnailFetcher19processRequestQueueEv
bool __fastcall RBX::BatchThumbnailFetcher::processRequestQueue(RBX::BatchThumbnailFetcher *this)
{
  double v1; // xmm1_8
  double *v2; // rax
  unsigned __int64 value; // rcx
  int v4; // ebp
  std::__list_node_base<std::string,void *>::__link_pointer v5; // rsi
  std::__list_node_base<std::string,void *> *v6; // rax
  std::__list_node_base<std::string,void *>::__link_pointer next; // rbx
  std::__list_node_base<std::string,void *>::__link_pointer prev; // rax
  void **v9; // rbx
  void **v10; // rax
  void **v11; // rbp
  void *v12; // rdi
  void **v14; // rbx
  void **v15; // rax
  void **v16; // rbp
  void *v17; // rdi
  void *v18[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v19; // [rsp+10h] [rbp-58h]
  void *ptr; // [rsp+20h] [rbp-48h] BYREF
  void **v21; // [rsp+28h] [rbp-40h]
  double sec; // [rsp+38h] [rbp-30h]
  double v23; // [rsp+40h] [rbp-28h]

  if ( !this->requestQueue.__size_alloc_.__value_ )
    return 0;
  if ( this->requestsCount >= dword_285AF28 )
    return 0;
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v23 = *((double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &this->inProgressRequests.table_,
                      &this->requestQueue.__end_.__next_[1])
        + 6);
  v2 = (double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   &this->inProgressRequests.table_,
                   &this->requestQueue.__end_.__prev_[1]);
  value = this->requestQueue.__size_alloc_.__value_;
  if ( value < (unsigned int)dword_285AEB8 )
  {
    v1 = (double)dword_285AED8 * 0.001;
    if ( sec - v23 <= v1 )
    {
      v1 = sec - v2[6];
      if ( v1 <= (double)dword_285AEC8 * 0.001 )
        return 0;
    }
  }
  *(_OWORD *)v18 = 0;
  v19 = 0;
  if ( dword_285AEB8 > 0 && value )
  {
    v4 = 0;
    do
    {
      v5 = this->requestQueue.__end_.__next_ + 1;
      v6 = (std::__list_node_base<std::string,void *> *)v18[1];
      if ( v18[1] >= v19 )
      {
        std::vector<std::string>::__emplace_back_slow_path<std::string>(
          (std::vector<std::string> *)v18,
          (std::string *)v5);
      }
      else
      {
        *((_QWORD *)v18[1] + 2) = this->requestQueue.__end_.__next_[2].__prev_;
        *v6 = *v5;
        *v5 = 0;
        v5[1].__prev_ = 0;
        v18[1] = (char *)v18[1] + 24;
      }
      next = this->requestQueue.__end_.__next_;
      prev = next->__prev_;
      prev->__next_ = next->__next_;
      next->__next_->__prev_ = prev;
      --this->requestQueue.__size_alloc_.__value_;
      if ( ((__int64)next[1].__prev_ & 1) != 0 )
        operator delete(next[2].__prev_);
      operator delete(next);
      ++v4;
    }
    while ( v4 < dword_285AEB8 && this->requestQueue.__size_alloc_.__value_ );
  }
  std::vector<std::string>::vector((std::vector<std::string> *)&ptr, (const std::vector<std::string> *)v18);
  RBX::BatchThumbnailFetcher::makeRequest(this, (std::string **)&ptr, 0.0, *(float *)&v1);
  v9 = (void **)ptr;
  if ( ptr )
  {
    v10 = v21;
    if ( v21 == ptr )
    {
      v12 = ptr;
    }
    else
    {
      do
      {
        v11 = v10 - 3;
        if ( (*(_BYTE *)(v10 - 3) & 1) != 0 )
          operator delete(*(v10 - 1));
        v10 = v11;
      }
      while ( v9 != v11 );
      v12 = ptr;
    }
    v21 = v9;
    operator delete(v12);
  }
  v14 = (void **)v18[0];
  if ( v18[0] )
  {
    v15 = (void **)v18[1];
    if ( v18[1] == v18[0] )
    {
      v17 = v18[0];
    }
    else
    {
      do
      {
        v16 = v15 - 3;
        if ( (*(_BYTE *)(v15 - 3) & 1) != 0 )
          operator delete(*(v15 - 1));
        v15 = v16;
      }
      while ( v14 != v16 );
      v17 = v18[0];
    }
    v18[1] = v14;
    operator delete(v17);
  }
  return 1;
}


// Address: 0x12619e0 | Name: _ZN3RBX21BatchThumbnailFetcher22processWaitingRequestsEv
bool __fastcall RBX::BatchThumbnailFetcher::processWaitingRequests(RBX::BatchThumbnailFetcher *this)
{
  std::__tree<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::__map_value_compare<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::less<RBX::BatchThumbnailFetcher::WaitingRequestPriority>,true>,std::allocator<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string > > >::__iter_pointer begin_node; // rbx
  std::__tree<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::__map_value_compare<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::less<RBX::BatchThumbnailFetcher::WaitingRequestPriority>,true>,std::allocator<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string > > >::__iter_pointer v2; // r14
  std::__list_node_base<std::string,void *> *v3; // rbx
  std::__list_node_base<std::string,void *>::__link_pointer v4; // rax
  std::__tree<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::__map_value_compare<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::less<RBX::BatchThumbnailFetcher::WaitingRequestPriority>,true>,std::allocator<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string > > >::__iter_pointer v5; // r14
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rax
  std::__list_node_base<std::string,void *>::__link_pointer v9; // r14
  std::__list_node_base<std::string,void *> *v10; // rbx
  std::__list_node_base<std::string,void *>::__link_pointer prev; // rax
  std::__list_node_base<std::string,void *>::__link_pointer next; // rbx
  std::__list_node_base<std::string,void *>::__link_pointer v13; // rax
  void *v14; // rdi
  std::__tree_end_node<std::__tree_node_base<void *> *> *p_parent; // rcx
  std::__tree_node_base<void *> *v16; // rcx
  bool v17; // zf
  double v18; // [rsp+8h] [rbp-20h]
  double v19; // [rsp+8h] [rbp-20h]
  double sec; // [rsp+8h] [rbp-20h]

  if ( !stru_2A12628.value )
  {
    if ( this->waitingRequestsQueue_deprecated.__size_alloc_.__value_ )
    {
      v19 = (double)dword_285AEF8 * 0.001
          + *((double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          &this->inProgressRequests.table_,
                          &this->waitingRequestsQueue_deprecated.__end_.__next_[1])
            + 6);
      if ( v19 <= RBX::Time::now<(RBX::Time::SampleMethod)2>().sec )
      {
        sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        *((double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &this->inProgressRequests.table_,
                      &this->waitingRequestsQueue_deprecated.__end_.__next_[1])
        + 6) = sec;
        v9 = this->waitingRequestsQueue_deprecated.__end_.__next_ + 1;
        v10 = (std::__list_node_base<std::string,void *> *)operator new(0x28u);
        v10->__prev_ = 0;
        std::string::basic_string(&v10[1], v9);
        v10->__next_ = &this->requestQueue.__end_;
        prev = this->requestQueue.__end_.__prev_;
        v10->__prev_ = prev;
        prev->__next_ = v10;
        this->requestQueue.__end_.__prev_ = v10;
        ++this->requestQueue.__size_alloc_.__value_;
        next = this->waitingRequestsQueue_deprecated.__end_.__next_;
        v13 = next->__prev_;
        v13->__next_ = next->__next_;
        next->__next_->__prev_ = v13;
        --this->waitingRequestsQueue_deprecated.__size_alloc_.__value_;
        if ( ((__int64)next[1].__prev_ & 1) != 0 )
          operator delete(next[2].__prev_);
        v14 = next;
        goto LABEL_19;
      }
    }
    return 0;
  }
  if ( !this->waitingRequests.__tree_.__pair3_.__value_ )
    return 0;
  begin_node = this->waitingRequests.__tree_.__begin_node_;
  if ( *(double *)&begin_node[4].__left_ > RBX::Time::now<(RBX::Time::SampleMethod)2>().sec )
    return 0;
  v18 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  *((double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &this->inProgressRequests.table_,
                &this->waitingRequests.__tree_.__begin_node_[6])
  + 6) = v18;
  v2 = this->waitingRequests.__tree_.__begin_node_ + 6;
  v3 = (std::__list_node_base<std::string,void *> *)operator new(0x28u);
  v3->__prev_ = 0;
  std::string::basic_string(&v3[1], v2);
  v3->__next_ = &this->requestQueue.__end_;
  v4 = this->requestQueue.__end_.__prev_;
  v3->__prev_ = v4;
  v4->__next_ = v3;
  this->requestQueue.__end_.__prev_ = v3;
  ++this->requestQueue.__size_alloc_.__value_;
  v5 = this->waitingRequests.__tree_.__begin_node_;
  p_left = &v5[1].__left_->__left_;
  if ( p_left )
  {
    do
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
      p_left = (_QWORD *)*p_left;
    }
    while ( p_left );
  }
  else
  {
    left = v5[2].__left_;
    if ( left->__left_ != v5 )
    {
      p_parent = v5 + 2;
      do
      {
        v16 = p_parent->__left_;
        left = v16->__parent_;
        v17 = left->__left_ == v16;
        p_parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v16->__parent_;
      }
      while ( !v17 );
    }
  }
  this->waitingRequests.__tree_.__begin_node_ = left;
  --this->waitingRequests.__tree_.__pair3_.__value_;
  std::__tree_remove<std::__tree_node_base<void *> *>(
    this->waitingRequests.__tree_.__pair1_.__value_.__left_,
    (std::__tree_node_base<void *> *)v5);
  if ( ((__int64)v5[6].__left_ & 1) != 0 )
    operator delete(v5[8].__left_);
  v14 = v5;
LABEL_19:
  operator delete(v14);
  return 1;
}


// Address: 0x1261c60 | Name: _ZN3RBX21BatchThumbnailFetcher21markSuccessfulRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::BatchThumbnailFetcher::markSuccessfulRequest(
        RBX::BatchThumbnailFetcher *this,
        const std::string *params,
        const std::string *url)
{
  unsigned __int64 v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  __int64 *v13; // rbp
  __int64 *i; // r12
  __int64 v15; // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  __int64 v21; // [rsp+0h] [rbp-88h] BYREF
  __int128 v22; // [rsp+8h] [rbp-80h] BYREF
  void *v23[2]; // [rsp+18h] [rbp-70h]
  __int128 v24; // [rsp+28h] [rbp-60h]
  void *ptr; // [rsp+38h] [rbp-50h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+40h] [rbp-48h]
  _QWORD v27[8]; // [rsp+48h] [rbp-40h] BYREF

  v5 = *(unsigned __int8 *)params;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)params + 2);
    v7 = *((_QWORD *)params + 1);
  }
  else
  {
    v6 = (char *)params + 1;
    v7 = v5 >> 1;
  }
  if ( !v7 )
  {
    v9 = 0;
    goto LABEL_13;
  }
  v8 = v7 & 1;
  if ( v7 == 1 )
  {
    v9 = 0;
    if ( !v8 )
      goto LABEL_13;
LABEL_12:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
    goto LABEL_13;
  }
  v10 = v8 - v7;
  v9 = 0;
  do
  {
    v11 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v9 = v11 ^ (v6[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v6 += 2;
    v10 += 2LL;
  }
  while ( v10 );
  if ( v8 )
    goto LABEL_12;
LABEL_13:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->inProgressRequests.table_,
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                params,
                (const std::equal_to<std::string > *)&this->inProgressRequests.table_.funcs_[(unsigned __int8)this->inProgressRequests.table_.current_]).node_;
  if ( v12.node_ )
  {
    p_table = &this->inProgressRequests.table_;
    v13 = (__int64 *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 8);
    for ( i = (__int64 *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 9); i != v13; v13 += 4 )
    {
      v21 = 0;
      v15 = *v13;
      if ( !*v13 )
      {
LABEL_32:
        std::runtime_error::runtime_error((std::runtime_error *)v27, "call to empty boost::function");
        v27[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v27);
      }
      v21 = *v13;
      if ( (v15 & 1) != 0 )
      {
        v23[0] = (void *)v13[3];
        v22 = *(_OWORD *)(v13 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(v13 + 1, &v22, 0);
        v15 = v21;
        if ( !v21 )
          goto LABEL_32;
      }
      (*(void (__fastcall **)(__int128 *, const std::string *, _QWORD))((v15 & 0xFFFFFFFFFFFFFFFELL) + 8))(&v22, url, 0);
      if ( v21 )
      {
        if ( (v21 & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(&v22, &v22, 2);
        }
        v21 = 0;
      }
    }
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
      p_table,
      params);
  }
  v24 = 0;
  *(_OWORD *)v23 = 0;
  v22 = 0;
  ptr = 0;
  LOBYTE(v21) = 1;
  *(double *)&v22 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + (double)dword_285AF48;
  std::string::operator=((soap *)((char *)&v22 + 8), (int)url, v17, v18, v19, v20);
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::sizeEnforcedInsert(
    &this->resultCache,
    params,
    (const RBX::BatchThumbnailFetcher::BatchThumbnailResult *)&v21,
    dword_285AF38,
    0);
  if ( (v24 & 1) != 0 )
    operator delete(ptr);
  if ( (BYTE8(v22) & 1) != 0 )
    operator delete(v23[1]);
}


// Address: 0x1261fc0 | Name: _ZN3RBX21BatchThumbnailFetcher21processSingleResponseERKNS_4json5ValueE
void __fastcall RBX::BatchThumbnailFetcher::processSingleResponse(
        RBX::BatchThumbnailFetcher *this,
        const RBX::json::Value *response)
{
  unsigned __int64 v3; // rax
  char v4; // cl
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  RBX::json::Value v8; // rax
  RBX::json::Value v9; // rax
  int v10; // ebp
  RBX::json::Value v11; // rax
  int v12; // ebx
  int v13; // r12d
  int v14; // ebp
  RBX::Time v15; // xmm0_8
  unsigned int v16; // eax
  std::pair<std::__tree_iterator<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,std::__tree_node<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string >,void *> *,long>,bool> v17; // rax
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  double *v21; // rax
  std::__list_node_base<std::string,void *> *v22; // rbx
  std::__list_node_base<std::string,void *>::__link_pointer prev; // rax
  const char *v24; // rdx
  RBX::json::Value v25; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  std::tuple<> __args; // [rsp+18h] [rbp-80h] BYREF
  std::tuple<const RBX::BatchThumbnailFetcher::WaitingRequestPriority &> v28[2]; // [rsp+20h] [rbp-78h] BYREF
  void *v29; // [rsp+30h] [rbp-68h]
  RBX::json::Value k; // [rsp+38h] [rbp-60h] BYREF
  void *v31; // [rsp+48h] [rbp-50h]
  RBX::json::Value v32; // [rsp+50h] [rbp-48h] BYREF
  void *v33; // [rsp+60h] [rbp-38h]
  double sec; // [rsp+68h] [rbp-30h]

  v32 = RBX::json::Value::operator[](response, "requestId");
  RBX::json::Value::get(&k, (const char *)&v32);
  v25 = RBX::json::Value::operator[](response, (const char *)&stru_4213CC);
  RBX::json::Value::get(&v32, (const char *)&v25);
  v3 = (unsigned __int64)LOBYTE(v32.value) >> 1;
  v4 = (__int64)v32.value & 1;
  v5 = *(_QWORD *)&v32.isDead;
  v6 = *(_QWORD *)&v32.isDead;
  if ( ((__int64)v32.value & 1) == 0 )
    v6 = (unsigned __int64)LOBYTE(v32.value) >> 1;
  if ( v6 == 9 )
  {
    if ( !(unsigned int)std::string::compare(&v32, 0, -1, "Completed", 9) )
    {
      v9 = RBX::json::Value::operator[](response, "imageUrl");
      v28[0] = (std::tuple<const RBX::BatchThumbnailFetcher::WaitingRequestPriority &>)v9.value;
      LOBYTE(v28[1].__base_.__value_) = v9.isDead;
      RBX::json::Value::get(&v25, (const char *)v28);
      RBX::BatchThumbnailFetcher::markSuccessfulRequest(this, (const std::string *)&k, (const std::string *)&v25);
      goto LABEL_32;
    }
    v5 = *(_QWORD *)&v32.isDead;
    v4 = (__int64)v32.value & 1;
    v3 = (unsigned __int64)LOBYTE(v32.value) >> 1;
  }
  v7 = v5;
  if ( !v4 )
    v7 = v3;
  if ( v7 != 7 )
    goto LABEL_11;
  if ( (unsigned int)std::string::compare(&v32, 0, -1, "Pending", 7) )
  {
    v5 = *(_QWORD *)&v32.isDead;
    v4 = (__int64)v32.value & 1;
    v3 = (unsigned __int64)LOBYTE(v32.value) >> 1;
LABEL_11:
    if ( v4 )
      v3 = v5;
    if ( v3 == 8 && !(unsigned int)std::string::compare(&v32, 0, -1, "InReview", 8) )
    {
      v25 = 0;
      ptr = 0;
      ptr = operator new(0x30u);
      v25 = *(RBX::json::Value *)xmmword_3E71D0;
      strcpy((char *)ptr, "Thumbnail has not yet been moderated");
      RBX::BatchThumbnailFetcher::markFailedRequest(this, (const std::string *)&k, (const std::string *)&v25);
    }
    else
    {
      v8 = RBX::json::Value::operator[](response, "errorMessage");
      v28[0] = (std::tuple<const RBX::BatchThumbnailFetcher::WaitingRequestPriority &>)v8.value;
      LOBYTE(v28[1].__base_.__value_) = v8.isDead;
      RBX::json::Value::get(&v25, (const char *)v28);
      RBX::BatchThumbnailFetcher::markFailedRequest(this, (const std::string *)&k, (const std::string *)&v25);
    }
LABEL_32:
    if ( ((__int64)v25.value & 1) == 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
  v10 = *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &this->inProgressRequests.table_,
                      &k)
        + 14);
  *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &this->inProgressRequests.table_,
                &k)
  + 14) = v10 + 1;
  if ( *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &this->inProgressRequests.table_,
                     &k)
       + 14) > dword_285AF58 )
  {
    v11 = RBX::json::Value::operator[](response, "imageUrl");
    v28[0] = (std::tuple<const RBX::BatchThumbnailFetcher::WaitingRequestPriority &>)v11.value;
    LOBYTE(v28[1].__base_.__value_) = v11.isDead;
    RBX::json::Value::get(&v25, (const char *)v28);
    if ( stru_2A12628.value )
    {
      if ( ((__int64)v25.value & 1) != 0 )
      {
        if ( !*(_QWORD *)&v25.isDead )
          goto LABEL_30;
      }
      else if ( !((unsigned __int64)LOBYTE(v25.value) >> 1) )
      {
LABEL_30:
        if ( (unsigned int)std::string::compare(&v25, 0, -1, &uri_string, 0) )
          goto LABEL_31;
        if ( ((__int64)k.value & 1) != 0 )
          v24 = (const char *)v31;
        else
          v24 = (char *)&k.value + 1;
        RBX::StandardOut::printf(
          MESSAGE_WARNING,
          "Thumbnail %s is still pending after all retries have been exhausted",
          v24);
        *(_OWORD *)&v28[0].__base_.__value_ = 0;
        v29 = 0;
        v29 = operator new(0x20u);
        *(_OWORD *)&v28[0].__base_.__value_ = *(_OWORD *)&errorFunction.vtable;
        strcpy((char *)v29, "Thumbnail is still pending");
        RBX::BatchThumbnailFetcher::markFailedRequest(this, (const std::string *)&k, (const std::string *)v28);
        if ( ((__int64)v28[0].__base_.__value_ & 1) == 0 )
          goto LABEL_32;
        operator delete(v29);
        if ( ((__int64)v25.value & 1) != 0 )
LABEL_33:
          operator delete(ptr);
LABEL_34:
        if ( ((__int64)v32.value & 1) == 0 )
          goto LABEL_36;
        goto LABEL_35;
      }
    }
LABEL_31:
    RBX::BatchThumbnailFetcher::markSuccessfulRequest(this, (const std::string *)&k, (const std::string *)&v25);
    goto LABEL_32;
  }
  if ( stru_2A12628.value )
  {
    v25.value = 0;
    v12 = *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &this->inProgressRequests.table_,
                        &k)
          + 14);
    v13 = dword_285AF08;
    v14 = dword_285AF18;
    v15.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v12 == 1 )
      v14 = v13;
    *(double *)&v25.value = v15.sec + (double)v14 * 0.001;
    v16 = dword_2A12658++;
    *(_DWORD *)&v25.isDead = v16;
    v28[0].__base_.__value_ = (const RBX::BatchThumbnailFetcher::WaitingRequestPriority *)&v25;
    v17 = std::__tree<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string>,std::__map_value_compare<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string>,std::less<RBX::BatchThumbnailFetcher::WaitingRequestPriority>,true>,std::allocator<std::__value_type<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::string>>>::__emplace_unique_key_args<RBX::BatchThumbnailFetcher::WaitingRequestPriority,std::piecewise_construct_t const&,std::tuple<RBX::BatchThumbnailFetcher::WaitingRequestPriority const&>,std::tuple<>>(
            &this->waitingRequests.__tree_,
            (const RBX::BatchThumbnailFetcher::WaitingRequestPriority *)&v25,
            &stru_4BE99A,
            v28,
            &__args);
    std::string::operator=((soap *)&v17.first.__ptr_[6], (int)&k, *(int *)&v17.second, v18, v19, v20);
    goto LABEL_34;
  }
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v21 = (double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &this->inProgressRequests.table_,
                    &k);
  v21[6] = sec;
  v22 = (std::__list_node_base<std::string,void *> *)operator new(0x28u);
  v22->__prev_ = 0;
  std::string::basic_string(&v22[1], &k);
  v22->__next_ = &this->waitingRequestsQueue_deprecated.__end_;
  prev = this->waitingRequestsQueue_deprecated.__end_.__prev_;
  v22->__prev_ = prev;
  prev->__next_ = v22;
  this->waitingRequestsQueue_deprecated.__end_.__prev_ = v22;
  ++this->waitingRequestsQueue_deprecated.__size_alloc_.__value_;
  if ( ((__int64)v32.value & 1) != 0 )
LABEL_35:
    operator delete(v33);
LABEL_36:
  if ( ((__int64)k.value & 1) != 0 )
    operator delete(v31);
}


// Address: 0x1262590 | Name: _ZN3RBX21BatchThumbnailFetcher14processResultsEv
bool __fastcall RBX::BatchThumbnailFetcher::processResults(RBX::BatchThumbnailFetcher *this)
{
  std::__list_node_base<RBX::BatchThumbnailFetcher::BatchThumbnailResults,void *>::__link_pointer next; // rbx
  std::__list_node_base<RBX::BatchThumbnailFetcher::BatchThumbnailResults,void *>::__link_pointer prev; // rax
  std::string *v4; // rbx
  std::string *k; // r12
  std::string *v6; // rbx
  std::string *i; // r12
  volatile signed __int32 *v8; // rbx
  std::string *v9; // r14
  std::string *v10; // rax
  std::string *v11; // rbx
  std::string *v12; // rdi
  std::string *v13; // rbx
  std::string *j; // r12
  RBX::json::Value v15; // [rsp+0h] [rbp-C8h] BYREF
  void *v16; // [rsp+10h] [rbp-B8h]
  __int128 v17; // [rsp+20h] [rbp-A8h] BYREF
  void *ptr; // [rsp+30h] [rbp-98h]
  std::string *v19; // [rsp+40h] [rbp-88h] BYREF
  std::string *v20; // [rsp+48h] [rbp-80h]
  std::__list_node_base<RBX::BatchThumbnailFetcher::BatchThumbnailResults,void *>::__link_pointer v21; // [rsp+58h] [rbp-70h]
  volatile signed __int32 *v22; // [rsp+60h] [rbp-68h]
  RBX::json::ArrayIteratorHelper v23; // [rsp+68h] [rbp-60h] BYREF
  RBX::json::ArrayIterator rhs; // [rsp+70h] [rbp-58h] BYREF
  RBX::json::ArrayIterator v25; // [rsp+78h] [rbp-50h] BYREF
  RBX::json::Value v26; // [rsp+80h] [rbp-48h] BYREF
  RBX::json::Document v27; // [rsp+90h] [rbp-38h] BYREF

  if ( !this->results.__size_alloc_.__value_ )
    return 0;
  next = this->results.__end_.__next_;
  std::vector<std::string>::vector((std::vector<std::string> *)&v19, (const std::vector<std::string> *)&next[1]);
  v21 = next[2].__next_;
  prev = next[3].__prev_;
  v22 = (volatile signed __int32 *)prev;
  if ( prev )
    _InterlockedAdd((volatile signed __int32 *)&prev->__next_, 1u);
  std::list<RBX::BatchThumbnailFetcher::BatchThumbnailResults>::pop_front(&this->results);
  if ( LODWORD(v21[1].__next_) == 200 )
  {
    std::string::basic_string(&v17, &v21[5]);
    RBX::json::parse(&v27, (const std::string *)&v17);
    if ( RBX::json::Document::hasError(&v27) || !RBX::json::Value::isObject(&v27) )
    {
      v6 = v19;
      for ( i = v20; i != v6; v6 = (std::string *)((char *)v6 + 24) )
      {
        v15 = 0;
        v16 = 0;
        v16 = operator new(0x40u);
        v15 = (RBX::json::Value)xmmword_3E7A10;
        strcpy((char *)v16, "Batch thumbnail fetch failed: Error processing json");
        RBX::BatchThumbnailFetcher::markFailedRequest(this, v6, (const std::string *)&v15);
        if ( ((__int64)v15.value & 1) != 0 )
          operator delete(v16);
      }
    }
    else
    {
      v26 = RBX::json::Value::operator[](&v27, "data");
      if ( RBX::json::Value::isArray(&v26) )
      {
        v23.value = RBX::json::Value::elements(&v26).value;
        v25.it = RBX::json::ArrayIteratorHelper::begin(&v23).it;
        rhs.it = RBX::json::ArrayIteratorHelper::end(&v23).it;
        while ( RBX::json::ArrayIterator::operator!=(&v25, &rhs) )
        {
          v15 = RBX::json::ArrayIterator::operator*(&v25);
          RBX::BatchThumbnailFetcher::processSingleResponse(this, &v15);
          RBX::json::ArrayIterator::operator++(&v25);
        }
      }
      else
      {
        v13 = v19;
        for ( j = v20; j != v13; v13 = (std::string *)((char *)v13 + 24) )
        {
          v15 = 0;
          v16 = 0;
          v16 = operator new(0x40u);
          v15 = *(RBX::json::Value *)&xmmword_3E5400;
          strcpy((char *)v16, "Batch thumbnail fetch failed: Error processing json no data");
          RBX::BatchThumbnailFetcher::markFailedRequest(this, v13, (const std::string *)&v15);
          if ( ((__int64)v15.value & 1) != 0 )
            operator delete(v16);
        }
      }
    }
    RBX::json::Document::~Document(&v27);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    v4 = v19;
    for ( k = v20; k != v4; v4 = (std::string *)((char *)v4 + 24) )
    {
      v17 = 0;
      ptr = 0;
      ptr = operator new(0x30u);
      v17 = xmmword_3EA040;
      strcpy((char *)ptr, "Batch thumbnail fetch failed: Bad status code");
      RBX::BatchThumbnailFetcher::markFailedRequest(this, v4, (const std::string *)&v17);
      if ( (v17 & 1) != 0 )
        operator delete(ptr);
    }
  }
  v8 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = v19;
  if ( v19 )
  {
    v10 = v20;
    if ( v20 == v19 )
    {
      v12 = v19;
    }
    else
    {
      do
      {
        v11 = (std::string *)((char *)v10 - 24);
        if ( (*((_BYTE *)v10 - 24) & 1) != 0 )
          operator delete(*((void **)v10 - 1));
        v10 = v11;
      }
      while ( v9 != v11 );
      v12 = v19;
    }
    v20 = v9;
    operator delete(v12);
  }
  return 1;
}


// Address: 0x1262a70 | Name: _ZN3RBX21BatchThumbnailFetcher21processThumbnailQueueEv
void __fastcall RBX::BatchThumbnailFetcher::processThumbnailQueue(RBX::BatchThumbnailFetcher *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-18h] BYREF

  v1.m = &this->thumbnailQueueMutex;
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  do
  {
    while ( RBX::BatchThumbnailFetcher::processResults(this) )
      ;
  }
  while ( RBX::BatchThumbnailFetcher::processWaitingRequests(this)
       || RBX::BatchThumbnailFetcher::processRequestQueue(this) );
  if ( v1.is_locked )
    boost::mutex::unlock(v1.m);
}


// Address: 0x1262b00 | Name: _ZN3RBX21BatchThumbnailFetcher15getThumbnailUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEON5boost8functionIFvS9_PS8_EEE
void __fastcall RBX::BatchThumbnailFetcher::getThumbnailUrl(
        RBX::BatchThumbnailFetcher *this,
        const std::string *params,
        RBX::BatchThumbnailFetcher::ResolveCallback *callback)
{
  bool v6; // al
  __int128 *v7; // rdx
  unsigned __int64 v8; // rcx
  char *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // rax
  int v16; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> >,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // r9
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest> > >::node_pointer node; // rbx
  __int64 v21; // rsi
  boost::detail::function::vtable_base *vtable; // rax
  boost::function<void (const std::string &,const std::string *)> *v23; // rsi
  boost::detail::function::vtable_base *v24; // rax
  char *v25; // rbx
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  std::__list_node_base<std::string,void *> *v30; // rbx
  std::__list_node_base<std::string,void *>::__link_pointer prev; // rax
  boost::function<void (const std::string &,const std::string *)> *v32; // r14
  boost::function<void (const std::string &,const std::string *)> *v33; // rbx
  boost::detail::function::vtable_base *v34; // rax
  void (__fastcall *v35)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (const std::string &,const std::string *)> *v36; // rdi
  __int128 v37; // [rsp+0h] [rbp-C8h] BYREF
  void *v38[2]; // [rsp+10h] [rbp-B8h]
  int v39; // [rsp+20h] [rbp-A8h]
  boost::function<void (const std::string &,const std::string *)> *__last[2]; // [rsp+28h] [rbp-A0h] BYREF
  boost::function<void (const std::string &,const std::string *)> *v41; // [rsp+38h] [rbp-90h]
  boost::unique_lock<boost::mutex> v42; // [rsp+48h] [rbp-80h] BYREF
  double sec; // [rsp+58h] [rbp-70h]
  _BYTE v44[8]; // [rsp+60h] [rbp-68h] BYREF
  __int128 v45; // [rsp+68h] [rbp-60h] BYREF
  void *v46[2]; // [rsp+78h] [rbp-50h]
  __int128 v47; // [rsp+88h] [rbp-40h] BYREF
  void *ptr; // [rsp+98h] [rbp-30h]

  v42.m = &this->thumbnailQueueMutex;
  v42.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v42);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v47 = 0;
  *(_OWORD *)v46 = 0;
  v45 = 0;
  ptr = 0;
  *(_QWORD *)&v37 = 0;
  v6 = RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::fetch(
         &this->resultCache,
         params,
         (RBX::BatchThumbnailFetcher::BatchThumbnailResult *)v44,
         (size_t *)&v37,
         1);
  if ( *(double *)&v45 > sec && v6 )
  {
    if ( !callback->vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v37, "call to empty boost::function");
      *(_QWORD *)&v37 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v37);
    }
    v7 = 0;
    if ( !v44[0] )
      v7 = &v47;
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, __int128 *))(((unsigned __int64)callback->vtable
                                                                                            & 0xFFFFFFFFFFFFFFFELL)
                                                                                           + 8))(
      &callback->functor,
      (char *)&v45 + 8,
      v7);
    goto LABEL_6;
  }
  v8 = *(unsigned __int8 *)params;
  if ( (v8 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)params + 2);
    v10 = *((_QWORD *)params + 1);
  }
  else
  {
    v9 = (char *)params + 1;
    v10 = v8 >> 1;
  }
  if ( !v10 )
  {
    v12 = 0;
    goto LABEL_22;
  }
  v11 = v10 & 1;
  if ( v10 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_22;
LABEL_21:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v9;
    goto LABEL_22;
  }
  v13 = v11 - v10;
  v12 = 0;
  do
  {
    v14 = v12 ^ (*v9 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v14 ^ (v9[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v9 += 2;
    v13 += 2LL;
  }
  while ( v13 );
  if ( v11 )
    goto LABEL_21;
LABEL_22:
  v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->inProgressRequests.table_,
                2147483649u
              * ((21
                * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                 ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                  ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
                params,
                (const std::equal_to<std::string > *)&this->inProgressRequests.table_.funcs_[(unsigned __int8)this->inProgressRequests.table_.current_]).node_;
  node = v15.node_;
  if ( v15.node_ )
  {
    v21 = *((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 9);
    if ( v21 == *((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 10) )
    {
      std::vector<boost::function<void ()(std::string const&,std::string const*)>>::__push_back_slow_path<boost::function<void ()(std::string const&,std::string const*)> const&>(
        (std::vector<boost::function<void (const std::string &,const std::string *)>> *)(&v15.node_->value_base_.data_.data_.align_
                                                                                       + 8),
        callback);
      goto LABEL_6;
    }
    *(_QWORD *)v21 = 0;
    vtable = callback->vtable;
    if ( callback->vtable )
    {
      *(_QWORD *)v21 = vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
      {
        *(_QWORD *)(v21 + 24) = callback->functor.bound_memfunc_ptr.obj_ptr;
        *(_OWORD *)(v21 + 8) = *(_OWORD *)&callback->functor.obj_ptr;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int64, _QWORD))((unsigned __int64)vtable
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          &callback->functor,
          v21 + 8,
          0);
      }
    }
    *((_QWORD *)&node->value_base_.data_.data_.align_ + 9) += 32LL;
    if ( (v47 & 1) != 0 )
      goto LABEL_35;
LABEL_7:
    if ( (BYTE8(v45) & 1) == 0 )
      goto LABEL_8;
LABEL_36:
    operator delete(v46[1]);
    if ( !v42.is_locked )
      return;
    goto LABEL_37;
  }
  *(_OWORD *)__last = 0;
  v41 = 0;
  *(_OWORD *)v38 = 0;
  v37 = 0;
  std::string::operator=((soap *)&v37, (int)params, v16, v17.node_, (size_t)v18.node_, v19.node_);
  v38[1] = *(void **)&sec;
  v39 = 0;
  v23 = __last[1];
  if ( __last[1] == v41 )
  {
    std::vector<boost::function<void ()(std::string const&,std::string const*)>>::__push_back_slow_path<boost::function<void ()(std::string const&,std::string const*)> const&>(
      (std::vector<boost::function<void (const std::string &,const std::string *)>> *)__last,
      callback);
  }
  else
  {
    __last[1]->vtable = 0;
    v24 = callback->vtable;
    if ( callback->vtable )
    {
      v23->vtable = v24;
      if ( ((unsigned __int8)v24 & 1) != 0 )
      {
        v23->functor.bound_memfunc_ptr.obj_ptr = callback->functor.bound_memfunc_ptr.obj_ptr;
        *(_OWORD *)&v23->functor.obj_ptr = *(_OWORD *)&callback->functor.obj_ptr;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFFELL))(
          &callback->functor,
          &v23->functor,
          0);
      }
    }
    ++__last[1];
  }
  v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::BatchThumbnailFetcher::BatchThumbnailRequest>>,std::string,RBX::BatchThumbnailFetcher::BatchThumbnailRequest,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &this->inProgressRequests.table_,
                  params);
  std::string::operator=((soap *)(v25 + 24), (int)&v37, v26, v27, v28, v29);
  *((_DWORD *)v25 + 14) = v39;
  *((void **)v25 + 6) = v38[1];
  if ( v25 + 24 != (char *)&v37 )
    std::vector<boost::function<void ()(std::string const&,std::string const*)>>::assign<boost::function<void ()(std::string const&,std::string const*)>*>(
      (std::vector<boost::function<void (const std::string &,const std::string *)>> *)(v25 + 64),
      __last[0],
      __last[1]);
  v30 = (std::__list_node_base<std::string,void *> *)operator new(0x28u);
  v30->__prev_ = 0;
  std::string::basic_string(&v30[1], params);
  v30->__next_ = &this->requestQueue.__end_;
  prev = this->requestQueue.__end_.__prev_;
  v30->__prev_ = prev;
  prev->__next_ = v30;
  this->requestQueue.__end_.__prev_ = v30;
  ++this->requestQueue.__size_alloc_.__value_;
  v32 = __last[0];
  if ( __last[0] )
  {
    v33 = __last[1];
    if ( __last[1] == __last[0] )
    {
      v36 = __last[0];
    }
    else
    {
      do
      {
        v34 = v33[-1].vtable;
        if ( v34 )
        {
          if ( ((unsigned __int8)v34 & 1) == 0 )
          {
            v35 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFFELL);
            if ( v35 )
              v35(&v33[-1].functor, &v33[-1].functor, 2);
          }
          v33[-1].vtable = 0;
        }
        --v33;
      }
      while ( v32 != v33 );
      v36 = __last[0];
    }
    __last[1] = v32;
    operator delete(v36);
  }
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38[0]);
    if ( (v47 & 1) != 0 )
      goto LABEL_35;
    goto LABEL_7;
  }
LABEL_6:
  if ( (v47 & 1) == 0 )
    goto LABEL_7;
LABEL_35:
  operator delete(ptr);
  if ( (BYTE8(v45) & 1) != 0 )
    goto LABEL_36;
LABEL_8:
  if ( !v42.is_locked )
    return;
LABEL_37:
  boost::mutex::unlock(v42.m);
}


// Address: 0x1263110 | Name: _ZN3RBX21BatchThumbnailFetcher17onServiceProviderEPNS_15ServiceProviderES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BatchThumbnailFetcher::onServiceProvider(
        RBX::BatchThumbnailFetcher *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  __int64 v5; // rsi
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v7; // rdi
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v10; // rdi
  boost::detail::sp_if_not_array<RBX::BatchThumbnailFetcher::ThumbnailFetchJob>::type v11; // rax
  boost::shared_ptr<RBX::BatchThumbnailFetcher::ThumbnailFetchJob> v12; // xmm0
  boost::detail::sp_counted_base *v13; // rbx
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rax
  volatile signed __int32 *v17; // rbx
  boost::shared_ptr<RBX::BatchThumbnailFetcher::ThumbnailFetchJob>::element_type *px; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v19; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::BatchThumbnailFetcher::ThumbnailFetchJob> v21; // [rsp+20h] [rbp-38h]
  boost::shared_ptr<RBX::BatchThumbnailFetcher> args; // [rsp+30h] [rbp-28h] BYREF

  if ( v5 && this->thumbnailFetchJob.px )
  {
    job.px = this->thumbnailFetchJob.px;
    pi = this->thumbnailFetchJob.pn.pi_;
    job.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v7.px = &job;
    RBX::TaskScheduler::removeBlocking(v7);
    v8 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    v9 = this->thumbnailFetchJob.pn.pi_;
    this->thumbnailFetchJob = 0;
    if ( v9 )
    {
      if ( !_InterlockedSub(&v9->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
  }
  if ( newProvider )
  {
    RBX::shared_from<RBX::BatchThumbnailFetcher>(this);
    v10.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    v11 = boost::make_shared<RBX::BatchThumbnailFetcher::ThumbnailFetchJob,boost::shared_ptr<RBX::BatchThumbnailFetcher>>(&args);
    v12 = v21;
    v21 = 0;
    v13 = this->thumbnailFetchJob.pn.pi_;
    this->thumbnailFetchJob = v12;
    if ( v13 )
    {
      if ( !_InterlockedSub(&v13->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::BatchThumbnailFetcher> *, boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base
         + 2))(
          v13,
          &args,
          v11.pn.pi_);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    v14 = (volatile signed __int32 *)v21.pn.pi_;
    if ( v21.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::BatchThumbnailFetcher> *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          &args,
          v11.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v15 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::BatchThumbnailFetcher> *, boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base
         + 2))(
          v15,
          &args,
          v11.pn.pi_);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
    px = this->thumbnailFetchJob.px;
    v16 = this->thumbnailFetchJob.pn.pi_;
    v19 = (volatile signed __int32 *)v16;
    if ( v16 )
      _InterlockedAdd(&v16->use_count_, 1u);
    v10.px = &px;
    RBX::TaskScheduler::add(v10);
    v17 = v19;
    if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
}


// Address: 0x1267020 | Name: _ZN3RBX21BatchThumbnailFetcher17ThumbnailFetchJobC2ERKN5boost8weak_ptrIS0_EE
void __fastcall RBX::BatchThumbnailFetcher::ThumbnailFetchJob::ThumbnailFetchJob(
        RBX::BatchThumbnailFetcher::ThumbnailFetchJob *this,
        const boost::weak_ptr<RBX::BatchThumbnailFetcher> *owner)
{
  RBX::JobPriority v2; // r8d
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v3; // rdx
  volatile signed __int32 *v4; // r15
  boost::detail::sp_counted_base *pi; // rax
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF

  v6 = 0;
  v3.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&v6;
  v3.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::TaskScheduler::Job::Job(this, "ThumbnailFetchJob", v3, v2);
  v4 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
  if ( *((_QWORD *)&v6 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  *(_QWORD *)this = off_28A4918;
  *((_QWORD *)this + 54) = owner->px;
  pi = owner->pn.pi_;
  *((_QWORD *)this + 55) = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  *((_QWORD *)this + 57) = 0;
  *((double *)this + 56) = (double)dword_285AEE8;
}


// Address: 0x12671c0 | Name: _ZN3RBX21BatchThumbnailFetcher17ThumbnailFetchJobD2Ev
void __fastcall RBX::BatchThumbnailFetcher::ThumbnailFetchJob::~ThumbnailFetchJob(
        RBX::BatchThumbnailFetcher::ThumbnailFetchJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28A4918;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x1267200 | Name: _ZN3RBX21BatchThumbnailFetcher17ThumbnailFetchJobD0Ev
void __fastcall RBX::BatchThumbnailFetcher::ThumbnailFetchJob::~ThumbnailFetchJob(
        RBX::BatchThumbnailFetcher::ThumbnailFetchJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28A4918;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1267240 | Name: _ZN3RBX21BatchThumbnailFetcher17ThumbnailFetchJob4stepERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::BatchThumbnailFetcher::ThumbnailFetchJob::step(
        RBX::BatchThumbnailFetcher::ThumbnailFetchJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm0_4
  __m128 v3; // xmm2
  __m128 v4; // xmm0
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::BatchThumbnailFetcher *v8; // rdi
  float v10; // [rsp+0h] [rbp-14h]

  v2 = stats->timespanSinceLastStep.sec * *((double *)this + 56) + *((double *)this + 57);
  v10 = v2;
  v3 = (__m128)0x3F800000u;
  v3.m128_f32[0] = fminf(1.0, floorf(v2));
  v4.m128_i32[0] = 0;
  *((double *)this + 57) = fminf(1.0, v10 - v3.m128_f32[0]);
  if ( _mm_andnot_ps(_mm_cmple_ss(v3, v4), v3).m128_f32[0] >= 1.0 )
  {
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 55);
    if ( v5 )
    {
      v6 = *((_DWORD *)v5 + 2);
      while ( v6 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
        if ( v7 == v6 )
        {
          v8 = (RBX::BatchThumbnailFetcher *)*((_QWORD *)this + 54);
          if ( v8 )
            RBX::BatchThumbnailFetcher::processThumbnailQueue(v8);
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
          return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        }
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x12673f0 | Name: _GLOBAL__sub_I_BatchThumbnailFetcher.cpp
void __cdecl GLOBAL__sub_I_BatchThumbnailFetcher_cpp()
{
  std::__tree<std::string>::__iter_pointer begin_node; // rbx
  _QWORD *p_left; // rcx
  std::__tree<std::string> *left; // rax
  __int64 v3; // rbx
  bool v4; // zf
  std::__tree<std::string>::__iter_pointer v5; // rbx
  _QWORD *v6; // rcx
  std::__tree<std::string> *v7; // rax
  __int64 v8; // rbx
  std::__tree<std::string>::__iter_pointer v9; // rbx
  _QWORD *v10; // rcx
  std::__tree<std::string> *v11; // rax
  __int64 v12; // rbx
  std::__tree<std::string>::__iter_pointer v13; // rbx
  _QWORD *v14; // rcx
  std::__tree<std::string> *v15; // rax
  __int64 v16; // rbx
  std::__tree<std::string>::__iter_pointer v17; // rbx
  _QWORD *v18; // rcx
  std::__tree<std::string> *v19; // rax
  __int64 v20; // rbx
  std::__tree<std::string>::__iter_pointer v21; // rbx
  _QWORD *v22; // rcx
  std::__tree<std::string> *v23; // rax
  __int64 v24; // rbx
  std::__tree<std::string>::__iter_pointer v25; // rbx
  _QWORD *v26; // rcx
  std::__tree<std::string> *v27; // rax
  __int64 v28; // rbx
  std::__tree<std::string>::__iter_pointer v29; // r12
  _QWORD *v30; // rcx
  std::__tree<std::string> *v31; // rax
  __int64 v32; // r12
  std::__tree<std::string>::__iter_pointer v33; // r13
  _QWORD *v34; // rcx
  std::__tree<std::string> *v35; // rax
  __int64 v36; // r13
  std::__tree<std::string> v37; // [rsp+8h] [rbp-5E0h] BYREF
  std::__tree<std::string> v38; // [rsp+20h] [rbp-5C8h] BYREF
  std::__tree<std::string> v39; // [rsp+38h] [rbp-5B0h] BYREF
  std::__tree<std::string> v40; // [rsp+50h] [rbp-598h] BYREF
  std::__tree<std::string> v41; // [rsp+68h] [rbp-580h] BYREF
  std::__tree<std::string> v42; // [rsp+80h] [rbp-568h] BYREF
  std::__tree<std::string> v43; // [rsp+98h] [rbp-550h] BYREF
  char v44; // [rsp+B0h] [rbp-538h] BYREF
  _BYTE v45[23]; // [rsp+B1h] [rbp-537h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-518h] BYREF
  void *v47; // [rsp+E0h] [rbp-508h]
  __int128 v48; // [rsp+E8h] [rbp-500h] BYREF
  void *v49; // [rsp+F8h] [rbp-4F0h]
  char v50; // [rsp+100h] [rbp-4E8h] BYREF
  char v51[9]; // [rsp+101h] [rbp-4E7h] BYREF
  __int16 v52; // [rsp+10Ah] [rbp-4DEh]
  int v53; // [rsp+10Ch] [rbp-4DCh]
  void *v54; // [rsp+110h] [rbp-4D8h]
  char v55; // [rsp+118h] [rbp-4D0h] BYREF
  char v56[9]; // [rsp+119h] [rbp-4CFh] BYREF
  __int16 v57; // [rsp+122h] [rbp-4C6h]
  int v58; // [rsp+124h] [rbp-4C4h]
  void *v59; // [rsp+128h] [rbp-4C0h]
  char v60; // [rsp+130h] [rbp-4B8h] BYREF
  char v61[9]; // [rsp+131h] [rbp-4B7h] BYREF
  __int16 v62; // [rsp+13Ah] [rbp-4AEh]
  int v63; // [rsp+13Ch] [rbp-4ACh]
  void *v64; // [rsp+140h] [rbp-4A8h]
  std::__tree<std::string> v65; // [rsp+150h] [rbp-498h] BYREF
  std::__tree<std::string> v66; // [rsp+168h] [rbp-480h] BYREF
  __int128 v67; // [rsp+180h] [rbp-468h] BYREF
  void *v68; // [rsp+190h] [rbp-458h]
  __int128 v69; // [rsp+198h] [rbp-450h] BYREF
  void *v70; // [rsp+1A8h] [rbp-440h]
  char v71; // [rsp+1B0h] [rbp-438h] BYREF
  char v72[9]; // [rsp+1B1h] [rbp-437h] BYREF
  __int16 v73; // [rsp+1BAh] [rbp-42Eh]
  int v74; // [rsp+1BCh] [rbp-42Ch]
  void *v75; // [rsp+1C0h] [rbp-428h]
  __int128 v76; // [rsp+1D0h] [rbp-418h] BYREF
  void *v77; // [rsp+1E0h] [rbp-408h]
  char v78; // [rsp+1F0h] [rbp-3F8h] BYREF
  char v79[9]; // [rsp+1F1h] [rbp-3F7h] BYREF
  __int16 v80; // [rsp+1FAh] [rbp-3EEh]
  int v81; // [rsp+1FCh] [rbp-3ECh]
  void *v82; // [rsp+200h] [rbp-3E8h]
  char v83; // [rsp+210h] [rbp-3D8h] BYREF
  char v84[8]; // [rsp+211h] [rbp-3D7h] BYREF
  char v85[3]; // [rsp+219h] [rbp-3CFh] BYREF
  int v86; // [rsp+21Ch] [rbp-3CCh]
  void *v87; // [rsp+220h] [rbp-3C8h]
  char v88; // [rsp+230h] [rbp-3B8h] BYREF
  char v89[9]; // [rsp+231h] [rbp-3B7h] BYREF
  __int16 v90; // [rsp+23Ah] [rbp-3AEh]
  int v91; // [rsp+23Ch] [rbp-3ACh]
  void *v92; // [rsp+240h] [rbp-3A8h]
  __int128 v93; // [rsp+250h] [rbp-398h] BYREF
  void *v94; // [rsp+260h] [rbp-388h]
  __int128 v95; // [rsp+268h] [rbp-380h] BYREF
  void *v96; // [rsp+278h] [rbp-370h]
  char v97; // [rsp+280h] [rbp-368h] BYREF
  char v98[9]; // [rsp+281h] [rbp-367h] BYREF
  __int16 v99; // [rsp+28Ah] [rbp-35Eh]
  int v100; // [rsp+28Ch] [rbp-35Ch]
  void *v101; // [rsp+290h] [rbp-358h]
  char v102; // [rsp+2A0h] [rbp-348h] BYREF
  char v103[8]; // [rsp+2A1h] [rbp-347h] BYREF
  char v104[3]; // [rsp+2A9h] [rbp-33Fh] BYREF
  int v105; // [rsp+2ACh] [rbp-33Ch]
  void *v106; // [rsp+2B0h] [rbp-338h]
  char v107; // [rsp+2B8h] [rbp-330h] BYREF
  char v108[7]; // [rsp+2B9h] [rbp-32Fh] BYREF
  void *v109[2]; // [rsp+2C0h] [rbp-328h]
  char v110; // [rsp+2D0h] [rbp-318h] BYREF
  char v111[7]; // [rsp+2D1h] [rbp-317h] BYREF
  void *v112[2]; // [rsp+2D8h] [rbp-310h]
  char v113; // [rsp+2E8h] [rbp-300h] BYREF
  char v114[15]; // [rsp+2E9h] [rbp-2FFh] BYREF
  void *v115; // [rsp+2F8h] [rbp-2F0h]
  __int128 v116; // [rsp+300h] [rbp-2E8h] BYREF
  void *v117; // [rsp+310h] [rbp-2D8h]
  __int128 v118; // [rsp+318h] [rbp-2D0h] BYREF
  void *v119; // [rsp+328h] [rbp-2C0h]
  __int128 v120; // [rsp+330h] [rbp-2B8h] BYREF
  void *v121; // [rsp+340h] [rbp-2A8h]
  __int128 v122; // [rsp+348h] [rbp-2A0h] BYREF
  void *v123; // [rsp+358h] [rbp-290h]
  __int128 v124; // [rsp+360h] [rbp-288h] BYREF
  void *v125; // [rsp+370h] [rbp-278h]
  __int128 v126; // [rsp+378h] [rbp-270h] BYREF
  void *v127; // [rsp+388h] [rbp-260h]
  __int128 v128; // [rsp+390h] [rbp-258h] BYREF
  void *v129; // [rsp+3A0h] [rbp-248h]
  __int128 v130; // [rsp+3B0h] [rbp-238h] BYREF
  void *v131; // [rsp+3C0h] [rbp-228h]
  __int128 v132; // [rsp+3D0h] [rbp-218h] BYREF
  void *v133; // [rsp+3E0h] [rbp-208h]
  __int128 v134; // [rsp+3E8h] [rbp-200h] BYREF
  void *v135; // [rsp+3F8h] [rbp-1F0h]
  _BYTE v136[16]; // [rsp+408h] [rbp-1E0h] BYREF
  void *v137; // [rsp+418h] [rbp-1D0h]
  std::__tree<std::string> v138; // [rsp+420h] [rbp-1C8h] BYREF
  _BYTE v139[16]; // [rsp+438h] [rbp-1B0h] BYREF
  void *v140; // [rsp+448h] [rbp-1A0h]
  std::__tree<std::string> v141; // [rsp+450h] [rbp-198h] BYREF
  _BYTE v142[16]; // [rsp+468h] [rbp-180h] BYREF
  void *v143; // [rsp+478h] [rbp-170h]
  std::__tree<std::string> v144; // [rsp+480h] [rbp-168h] BYREF
  _BYTE v145[16]; // [rsp+498h] [rbp-150h] BYREF
  void *v146; // [rsp+4A8h] [rbp-140h]
  std::__tree<std::string> v147; // [rsp+4B0h] [rbp-138h] BYREF
  _BYTE v148[16]; // [rsp+4C8h] [rbp-120h] BYREF
  void *v149; // [rsp+4D8h] [rbp-110h]
  std::__tree<std::string> v150; // [rsp+4E0h] [rbp-108h] BYREF
  _BYTE v151[16]; // [rsp+4F8h] [rbp-F0h] BYREF
  void *v152; // [rsp+508h] [rbp-E0h]
  std::__tree<std::string> v153; // [rsp+510h] [rbp-D8h] BYREF
  _BYTE v154[16]; // [rsp+528h] [rbp-C0h] BYREF
  void *v155; // [rsp+538h] [rbp-B0h]
  std::__tree<std::string> v156; // [rsp+540h] [rbp-A8h] BYREF
  _BYTE v157[16]; // [rsp+558h] [rbp-90h] BYREF
  void *v158; // [rsp+568h] [rbp-80h]
  std::__tree<std::string> v159; // [rsp+570h] [rbp-78h] BYREF
  _BYTE v160[16]; // [rsp+588h] [rbp-60h] BYREF
  void *ptr; // [rsp+598h] [rbp-50h]
  std::__tree<std::string> v162; // [rsp+5A0h] [rbp-48h] BYREF

  qword_2A125E0 = (__int64)boost::system::generic_category();
  qword_2A125E8 = (__int64)boost::system::generic_category();
  qword_2A125F0 = (__int64)boost::system::system_category();
  dword_2A125F8 = FLog::RegisterInt("BatchThumbnailLimit", &dword_285AEB8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A125FC = FLog::RegisterInt("BatchThumbnailMinWaitMs", &dword_285AEC8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A12600 = FLog::RegisterInt("BatchThumbnailMaxWaitMs", &dword_285AED8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A12604 = FLog::RegisterInt("BatchThumbnailJobRunsPerSecond", &dword_285AEE8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A12608 = FLog::RegisterInt("BatchThumbnailRetryWaitMs", &dword_285AEF8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1260C = FLog::RegisterInt("BatchThumbnailRetryQuickWaitMs", &dword_285AF08, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A12610 = FLog::RegisterInt("BatchThumbnailRetrySlowWaitMs", &dword_285AF18, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A12614 = FLog::RegisterInt("BatchThumbnailMaxReqests", &dword_285AF28, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A12618 = FLog::RegisterInt("BatchThumbnailResultsSizeCap", &dword_285AF38, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1261C = FLog::RegisterInt(
                    "BatchThumbnailExperiationTimeSeconds",
                    &dword_285AF48,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A12620 = FLog::RegisterInt("BatchThumbnailMaxRetries", &dword_285AF58, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A12628.value = 0;
  stru_2A12628.name = "BetterRbxThumbRetryLogic";
  dword_2A12638 = FLog::RegisterFlag("BetterRbxThumbRetryLogic", &stru_2A12628, FastVarType::FASTVARTYPE_STATIC);
  strcpy(v104, "n");
  v104[2] = 0;
  v105 = 0;
  v106 = 0;
  v102 = 18;
  strcpy(v103, "GroupIc");
  *((_QWORD *)&v132 + 1) = 0;
  v133 = 0;
  LOBYTE(v132) = 14;
  strcpy((char *)&v132 + 1, "150x150");
  *((_QWORD *)&v134 + 1) = 0;
  v135 = 0;
  LOBYTE(v134) = 14;
  strcpy((char *)&v134 + 1, "420x420");
  *(_OWORD *)&v43.__pair1_.__value_.__left_ = 0;
  v43.__begin_node_ = &v43.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v43,
    (std::__tree<std::string>::const_iterator)&v43.__pair1_,
    (const std::string *)&v132,
    (const std::string *)&v132);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v43,
    (std::__tree<std::string>::const_iterator)&v43.__pair1_,
    (const std::string *)&v134,
    (const std::string *)&v134);
  std::string::basic_string(v136, &v102);
  *(_OWORD *)&v138.__pair1_.__value_.__left_ = 0;
  v138.__begin_node_ = &v138.__pair1_.__value_;
  begin_node = v43.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v43.__begin_node_ != &v43.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v138,
        (std::__tree<std::string>::const_iterator)&v138.__pair1_,
        (const std::string *)&begin_node[4],
        (const std::string *)&begin_node[4]);
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (std::__tree<std::string> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (std::__tree<std::string> *)begin_node[2].__left_;
        if ( left->__begin_node_ != begin_node )
        {
          v3 = (__int64)&begin_node[2];
          do
          {
            left = *(std::__tree<std::string> **)(*(_QWORD *)v3 + 16LL);
            v4 = left->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v3;
            v3 = *(_QWORD *)v3 + 16LL;
          }
          while ( !v4 );
        }
      }
      begin_node = (std::__tree<std::string>::__iter_pointer)left;
    }
    while ( left != (std::__tree<std::string> *)&v43.__pair1_ );
  }
  v115 = 0;
  v113 = 28;
  strcpy(v114, "AvatarHeadShot");
  v67 = 0;
  v68 = 0;
  strcpy((char *)&v67, "\n48x48");
  v69 = 0;
  v70 = 0;
  strcpy((char *)&v69, "\n60x60");
  v72[8] = 0;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v71 = 14;
  strcpy(v72, "150x150");
  *(_OWORD *)&v39.__pair1_.__value_.__left_ = 0;
  v39.__begin_node_ = &v39.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v39,
    (std::__tree<std::string>::const_iterator)&v39.__pair1_,
    (const std::string *)&v67,
    (const std::string *)&v67);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v39,
    (std::__tree<std::string>::const_iterator)&v39.__pair1_,
    (const std::string *)&v69,
    (const std::string *)&v69);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v39,
    (std::__tree<std::string>::const_iterator)&v39.__pair1_,
    (const std::string *)&v71,
    (const std::string *)&v71);
  std::string::basic_string(v139, &v113);
  *(_OWORD *)&v141.__pair1_.__value_.__left_ = 0;
  v141.__begin_node_ = &v141.__pair1_.__value_;
  v5 = v39.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v39.__begin_node_ != &v39.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v141,
        (std::__tree<std::string>::const_iterator)&v141.__pair1_,
        (const std::string *)&v5[4],
        (const std::string *)&v5[4]);
      v6 = &v5[1].__left_->__left_;
      if ( v6 )
      {
        do
        {
          v7 = (std::__tree<std::string> *)v6;
          v6 = (_QWORD *)*v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (std::__tree<std::string> *)v5[2].__left_;
        if ( v7->__begin_node_ != v5 )
        {
          v8 = (__int64)&v5[2];
          do
          {
            v7 = *(std::__tree<std::string> **)(*(_QWORD *)v8 + 16LL);
            v4 = v7->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v4 );
        }
      }
      v5 = (std::__tree<std::string>::__iter_pointer)v7;
    }
    while ( v7 != (std::__tree<std::string> *)&v39.__pair1_ );
  }
  *(_OWORD *)v112 = 0;
  v110 = 12;
  strcpy(v111, "Avatar");
  *((_QWORD *)&v93 + 1) = 0;
  v94 = 0;
  LOBYTE(v93) = 14;
  strcpy((char *)&v93 + 1, "100x100");
  *((_QWORD *)&v95 + 1) = 0;
  v96 = 0;
  LOBYTE(v95) = 14;
  strcpy((char *)&v95 + 1, "352x352");
  v98[8] = 0;
  v99 = 0;
  v100 = 0;
  v101 = 0;
  v97 = 14;
  strcpy(v98, "720x720");
  *(_OWORD *)&v38.__pair1_.__value_.__left_ = 0;
  v38.__begin_node_ = &v38.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v38,
    (std::__tree<std::string>::const_iterator)&v38.__pair1_,
    (const std::string *)&v93,
    (const std::string *)&v93);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v38,
    (std::__tree<std::string>::const_iterator)&v38.__pair1_,
    (const std::string *)&v95,
    (const std::string *)&v95);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v38,
    (std::__tree<std::string>::const_iterator)&v38.__pair1_,
    (const std::string *)&v97,
    (const std::string *)&v97);
  std::string::basic_string(v142, &v110);
  *(_OWORD *)&v144.__pair1_.__value_.__left_ = 0;
  v144.__begin_node_ = &v144.__pair1_.__value_;
  v9 = v38.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v38.__begin_node_ != &v38.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v144,
        (std::__tree<std::string>::const_iterator)&v144.__pair1_,
        (const std::string *)&v9[4],
        (const std::string *)&v9[4]);
      v10 = &v9[1].__left_->__left_;
      if ( v10 )
      {
        do
        {
          v11 = (std::__tree<std::string> *)v10;
          v10 = (_QWORD *)*v10;
        }
        while ( v10 );
      }
      else
      {
        v11 = (std::__tree<std::string> *)v9[2].__left_;
        if ( v11->__begin_node_ != v9 )
        {
          v12 = (__int64)&v9[2];
          do
          {
            v11 = *(std::__tree<std::string> **)(*(_QWORD *)v12 + 16LL);
            v4 = v11->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v12;
            v12 = *(_QWORD *)v12 + 16LL;
          }
          while ( !v4 );
        }
      }
      v9 = (std::__tree<std::string>::__iter_pointer)v11;
    }
    while ( v11 != (std::__tree<std::string> *)&v38.__pair1_ );
  }
  v89[8] = 0;
  v90 = 0;
  v91 = 0;
  v92 = 0;
  v88 = 16;
  strcpy(v89, "GameIco");
  v46 = 0;
  v47 = 0;
  strcpy((char *)&v46, "\n50x50");
  *((_QWORD *)&v48 + 1) = 0;
  v49 = 0;
  LOBYTE(v48) = 14;
  strcpy((char *)&v48 + 1, "128x128");
  v51[8] = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v50 = 14;
  strcpy(v51, "150x150");
  v56[8] = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v55 = 14;
  strcpy(v56, "256x256");
  v61[8] = 0;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v60 = 14;
  strcpy(v61, "512x512");
  *(_OWORD *)&v37.__pair1_.__value_.__left_ = 0;
  v37.__begin_node_ = &v37.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v37,
    (std::__tree<std::string>::const_iterator)&v37.__pair1_,
    (const std::string *)&v46,
    (const std::string *)&v46);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v37,
    (std::__tree<std::string>::const_iterator)&v37.__pair1_,
    (const std::string *)&v48,
    (const std::string *)&v48);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v37,
    (std::__tree<std::string>::const_iterator)&v37.__pair1_,
    (const std::string *)&v50,
    (const std::string *)&v50);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v37,
    (std::__tree<std::string>::const_iterator)&v37.__pair1_,
    (const std::string *)&v55,
    (const std::string *)&v55);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v37,
    (std::__tree<std::string>::const_iterator)&v37.__pair1_,
    (const std::string *)&v60,
    (const std::string *)&v60);
  std::string::basic_string(v145, &v88);
  *(_OWORD *)&v147.__pair1_.__value_.__left_ = 0;
  v147.__begin_node_ = &v147.__pair1_.__value_;
  v13 = v37.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v37.__begin_node_ != &v37.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v147,
        (std::__tree<std::string>::const_iterator)&v147.__pair1_,
        (const std::string *)&v13[4],
        (const std::string *)&v13[4]);
      v14 = &v13[1].__left_->__left_;
      if ( v14 )
      {
        do
        {
          v15 = (std::__tree<std::string> *)v14;
          v14 = (_QWORD *)*v14;
        }
        while ( v14 );
      }
      else
      {
        v15 = (std::__tree<std::string> *)v13[2].__left_;
        if ( v15->__begin_node_ != v13 )
        {
          v16 = (__int64)&v13[2];
          do
          {
            v15 = *(std::__tree<std::string> **)(*(_QWORD *)v16 + 16LL);
            v4 = v15->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v16;
            v16 = *(_QWORD *)v16 + 16LL;
          }
          while ( !v4 );
        }
      }
      v13 = (std::__tree<std::string>::__iter_pointer)v15;
    }
    while ( v15 != (std::__tree<std::string> *)&v37.__pair1_ );
  }
  strcpy(v85, "n");
  v85[2] = 0;
  v86 = 0;
  v87 = 0;
  v83 = 18;
  strcpy(v84, "BadgeIc");
  *((_QWORD *)&v130 + 1) = 0;
  v131 = 0;
  LOBYTE(v130) = 14;
  strcpy((char *)&v130 + 1, "150x150");
  *(_OWORD *)&v66.__pair1_.__value_.__left_ = 0;
  v66.__begin_node_ = &v66.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v66,
    (std::__tree<std::string>::const_iterator)&v66.__pair1_,
    (const std::string *)&v130,
    (const std::string *)&v130);
  std::string::basic_string(v148, &v83);
  *(_OWORD *)&v150.__pair1_.__value_.__left_ = 0;
  v150.__begin_node_ = &v150.__pair1_.__value_;
  v17 = v66.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v66.__begin_node_ != &v66.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v150,
        (std::__tree<std::string>::const_iterator)&v150.__pair1_,
        (const std::string *)&v17[4],
        (const std::string *)&v17[4]);
      v18 = &v17[1].__left_->__left_;
      if ( v18 )
      {
        do
        {
          v19 = (std::__tree<std::string> *)v18;
          v18 = (_QWORD *)*v18;
        }
        while ( v18 );
      }
      else
      {
        v19 = (std::__tree<std::string> *)v17[2].__left_;
        if ( v19->__begin_node_ != v17 )
        {
          v20 = (__int64)&v17[2];
          do
          {
            v19 = *(std::__tree<std::string> **)(*(_QWORD *)v20 + 16LL);
            v4 = v19->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v20;
            v20 = *(_QWORD *)v20 + 16LL;
          }
          while ( !v4 );
        }
      }
      v17 = (std::__tree<std::string>::__iter_pointer)v19;
    }
    while ( v19 != (std::__tree<std::string> *)&v66.__pair1_ );
  }
  v79[8] = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v78 = 16;
  strcpy(v79, "GamePas");
  *((_QWORD *)&v128 + 1) = 0;
  v129 = 0;
  LOBYTE(v128) = 14;
  strcpy((char *)&v128 + 1, "150x150");
  *(_OWORD *)&v65.__pair1_.__value_.__left_ = 0;
  v65.__begin_node_ = &v65.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v65,
    (std::__tree<std::string>::const_iterator)&v65.__pair1_,
    (const std::string *)&v128,
    (const std::string *)&v128);
  std::string::basic_string(v151, &v78);
  *(_OWORD *)&v153.__pair1_.__value_.__left_ = 0;
  v153.__begin_node_ = &v153.__pair1_.__value_;
  v21 = v65.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v65.__begin_node_ != &v65.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v153,
        (std::__tree<std::string>::const_iterator)&v153.__pair1_,
        (const std::string *)&v21[4],
        (const std::string *)&v21[4]);
      v22 = &v21[1].__left_->__left_;
      if ( v22 )
      {
        do
        {
          v23 = (std::__tree<std::string> *)v22;
          v22 = (_QWORD *)*v22;
        }
        while ( v22 );
      }
      else
      {
        v23 = (std::__tree<std::string> *)v21[2].__left_;
        if ( v23->__begin_node_ != v21 )
        {
          v24 = (__int64)&v21[2];
          do
          {
            v23 = *(std::__tree<std::string> **)(*(_QWORD *)v24 + 16LL);
            v4 = v23->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v24;
            v24 = *(_QWORD *)v24 + 16LL;
          }
          while ( !v4 );
        }
      }
      v21 = (std::__tree<std::string>::__iter_pointer)v23;
    }
    while ( v23 != (std::__tree<std::string> *)&v65.__pair1_ );
  }
  v76 = 0;
  v77 = 0;
  strcpy((char *)&v76, "\nAsset");
  *((_QWORD *)&v124 + 1) = 0;
  v125 = 0;
  LOBYTE(v124) = 14;
  strcpy((char *)&v124 + 1, "150x150");
  *((_QWORD *)&v126 + 1) = 0;
  v127 = 0;
  LOBYTE(v126) = 14;
  strcpy((char *)&v126 + 1, "420x420");
  *(_OWORD *)&v42.__pair1_.__value_.__left_ = 0;
  v42.__begin_node_ = &v42.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v42,
    (std::__tree<std::string>::const_iterator)&v42.__pair1_,
    (const std::string *)&v124,
    (const std::string *)&v124);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v42,
    (std::__tree<std::string>::const_iterator)&v42.__pair1_,
    (const std::string *)&v126,
    (const std::string *)&v126);
  std::string::basic_string(v154, &v76);
  *(_OWORD *)&v156.__pair1_.__value_.__left_ = 0;
  v156.__begin_node_ = &v156.__pair1_.__value_;
  v25 = v42.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v42.__begin_node_ != &v42.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v156,
        (std::__tree<std::string>::const_iterator)&v156.__pair1_,
        (const std::string *)&v25[4],
        (const std::string *)&v25[4]);
      v26 = &v25[1].__left_->__left_;
      if ( v26 )
      {
        do
        {
          v27 = (std::__tree<std::string> *)v26;
          v26 = (_QWORD *)*v26;
        }
        while ( v26 );
      }
      else
      {
        v27 = (std::__tree<std::string> *)v25[2].__left_;
        if ( v27->__begin_node_ != v25 )
        {
          v28 = (__int64)&v25[2];
          do
          {
            v27 = *(std::__tree<std::string> **)(*(_QWORD *)v28 + 16LL);
            v4 = v27->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v28;
            v28 = *(_QWORD *)v28 + 16LL;
          }
          while ( !v4 );
        }
      }
      v25 = (std::__tree<std::string>::__iter_pointer)v27;
    }
    while ( v27 != (std::__tree<std::string> *)&v42.__pair1_ );
  }
  v45[16] = 0;
  *(_WORD *)&v45[17] = 0;
  *(_DWORD *)&v45[19] = 0;
  v44 = 30;
  strcpy(v45, "BundleThumbnail");
  *((_QWORD *)&v120 + 1) = 0;
  v121 = 0;
  LOBYTE(v120) = 14;
  strcpy((char *)&v120 + 1, "150x150");
  *((_QWORD *)&v122 + 1) = 0;
  v123 = 0;
  LOBYTE(v122) = 14;
  strcpy((char *)&v122 + 1, "420x420");
  *(_OWORD *)&v41.__pair1_.__value_.__left_ = 0;
  v41.__begin_node_ = &v41.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v41,
    (std::__tree<std::string>::const_iterator)&v41.__pair1_,
    (const std::string *)&v120,
    (const std::string *)&v120);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v41,
    (std::__tree<std::string>::const_iterator)&v41.__pair1_,
    (const std::string *)&v122,
    (const std::string *)&v122);
  std::string::basic_string(v157, &v44);
  *(_OWORD *)&v159.__pair1_.__value_.__left_ = 0;
  v159.__begin_node_ = &v159.__pair1_.__value_;
  v29 = v41.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v41.__begin_node_ != &v41.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v159,
        (std::__tree<std::string>::const_iterator)&v159.__pair1_,
        (const std::string *)&v29[4],
        (const std::string *)&v29[4]);
      v30 = &v29[1].__left_->__left_;
      if ( v30 )
      {
        do
        {
          v31 = (std::__tree<std::string> *)v30;
          v30 = (_QWORD *)*v30;
        }
        while ( v30 );
      }
      else
      {
        v31 = (std::__tree<std::string> *)v29[2].__left_;
        if ( v31->__begin_node_ != v29 )
        {
          v32 = (__int64)&v29[2];
          do
          {
            v31 = *(std::__tree<std::string> **)(*(_QWORD *)v32 + 16LL);
            v4 = v31->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v32;
            v32 = *(_QWORD *)v32 + 16LL;
          }
          while ( !v4 );
        }
      }
      v29 = (std::__tree<std::string>::__iter_pointer)v31;
    }
    while ( v31 != (std::__tree<std::string> *)&v41.__pair1_ );
  }
  *(_OWORD *)v109 = 0;
  v107 = 12;
  strcpy(v108, "Outfit");
  *((_QWORD *)&v116 + 1) = 0;
  v117 = 0;
  LOBYTE(v116) = 14;
  strcpy((char *)&v116 + 1, "150x150");
  *((_QWORD *)&v118 + 1) = 0;
  v119 = 0;
  LOBYTE(v118) = 14;
  strcpy((char *)&v118 + 1, "420x420");
  *(_OWORD *)&v40.__pair1_.__value_.__left_ = 0;
  v40.__begin_node_ = &v40.__pair1_.__value_;
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v40,
    (std::__tree<std::string>::const_iterator)&v40.__pair1_,
    (const std::string *)&v116,
    (const std::string *)&v116);
  std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
    &v40,
    (std::__tree<std::string>::const_iterator)&v40.__pair1_,
    (const std::string *)&v118,
    (const std::string *)&v118);
  std::string::basic_string(v160, &v107);
  *(_OWORD *)&v162.__pair1_.__value_.__left_ = 0;
  v162.__begin_node_ = &v162.__pair1_.__value_;
  v33 = v40.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v40.__begin_node_ != &v40.__pair1_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &v162,
        (std::__tree<std::string>::const_iterator)&v162.__pair1_,
        (const std::string *)&v33[4],
        (const std::string *)&v33[4]);
      v34 = &v33[1].__left_->__left_;
      if ( v34 )
      {
        do
        {
          v35 = (std::__tree<std::string> *)v34;
          v34 = (_QWORD *)*v34;
        }
        while ( v34 );
      }
      else
      {
        v35 = (std::__tree<std::string> *)v33[2].__left_;
        if ( v35->__begin_node_ != v33 )
        {
          v36 = (__int64)&v33[2];
          do
          {
            v35 = *(std::__tree<std::string> **)(*(_QWORD *)v36 + 16LL);
            v4 = v35->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v36;
            v36 = *(_QWORD *)v36 + 16LL;
          }
          while ( !v4 );
        }
      }
      v33 = (std::__tree<std::string>::__iter_pointer)v35;
    }
    while ( v35 != (std::__tree<std::string> *)&v40.__pair1_ );
  }
  *(_OWORD *)&kThumbnailTypes.__tree_.__pair1_.__value_.__left_ = 0;
  kThumbnailTypes.__tree_.__begin_node_ = &kThumbnailTypes.__tree_.__pair1_.__value_;
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v136,
    (const std::pair<const std::string,std::set<std::string> > *)v136);
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v139,
    (const std::pair<const std::string,std::set<std::string> > *)v139);
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v142,
    (const std::pair<const std::string,std::set<std::string> > *)v142);
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v145,
    (const std::pair<const std::string,std::set<std::string> > *)v145);
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v148,
    (const std::pair<const std::string,std::set<std::string> > *)v148);
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v151,
    (const std::pair<const std::string,std::set<std::string> > *)v151);
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v154,
    (const std::pair<const std::string,std::set<std::string> > *)v154);
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v157,
    (const std::pair<const std::string,std::set<std::string> > *)v157);
  std::__tree<std::__value_type<std::string,std::set<std::string>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::set<std::string>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::set<std::string>> const&>(
    &kThumbnailTypes.__tree_,
    (std::__tree<std::__value_type<std::string,std::set<std::string> >,std::__map_value_compare<std::string,std::__value_type<std::string,std::set<std::string> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::set<std::string> > > >::const_iterator)&kThumbnailTypes.__tree_.__pair1_,
    (const std::string *)v160,
    (const std::pair<const std::string,std::set<std::string> > *)v160);
  std::__tree<std::string>::destroy(&v162, (std::__tree<std::string>::__node_pointer)v162.__pair1_.__value_.__left_);
  if ( (v160[0] & 1) != 0 )
    operator delete(ptr);
  std::__tree<std::string>::destroy(&v159, (std::__tree<std::string>::__node_pointer)v159.__pair1_.__value_.__left_);
  if ( (v157[0] & 1) != 0 )
    operator delete(v158);
  std::__tree<std::string>::destroy(&v156, (std::__tree<std::string>::__node_pointer)v156.__pair1_.__value_.__left_);
  if ( (v154[0] & 1) != 0 )
    operator delete(v155);
  std::__tree<std::string>::destroy(&v153, (std::__tree<std::string>::__node_pointer)v153.__pair1_.__value_.__left_);
  if ( (v151[0] & 1) != 0 )
    operator delete(v152);
  std::__tree<std::string>::destroy(&v150, (std::__tree<std::string>::__node_pointer)v150.__pair1_.__value_.__left_);
  if ( (v148[0] & 1) != 0 )
    operator delete(v149);
  std::__tree<std::string>::destroy(&v147, (std::__tree<std::string>::__node_pointer)v147.__pair1_.__value_.__left_);
  if ( (v145[0] & 1) != 0 )
    operator delete(v146);
  std::__tree<std::string>::destroy(&v144, (std::__tree<std::string>::__node_pointer)v144.__pair1_.__value_.__left_);
  if ( (v142[0] & 1) != 0 )
    operator delete(v143);
  std::__tree<std::string>::destroy(&v141, (std::__tree<std::string>::__node_pointer)v141.__pair1_.__value_.__left_);
  if ( (v139[0] & 1) != 0 )
    operator delete(v140);
  std::__tree<std::string>::destroy(&v138, (std::__tree<std::string>::__node_pointer)v138.__pair1_.__value_.__left_);
  if ( (v136[0] & 1) != 0 )
    operator delete(v137);
  std::__tree<std::string>::destroy(&v40, (std::__tree<std::string>::__node_pointer)v40.__pair1_.__value_.__left_);
  if ( (v118 & 1) != 0 )
  {
    operator delete(v119);
    if ( (v116 & 1) == 0 )
    {
LABEL_93:
      if ( (v107 & 1) == 0 )
        goto LABEL_95;
      goto LABEL_94;
    }
  }
  else if ( (v116 & 1) == 0 )
  {
    goto LABEL_93;
  }
  operator delete(v117);
  if ( (v107 & 1) != 0 )
LABEL_94:
    operator delete(v109[1]);
LABEL_95:
  std::__tree<std::string>::destroy(&v41, (std::__tree<std::string>::__node_pointer)v41.__pair1_.__value_.__left_);
  if ( (v122 & 1) != 0 )
  {
    operator delete(v123);
    if ( (v120 & 1) == 0 )
    {
LABEL_97:
      if ( (v44 & 1) == 0 )
        goto LABEL_99;
      goto LABEL_98;
    }
  }
  else if ( (v120 & 1) == 0 )
  {
    goto LABEL_97;
  }
  operator delete(v121);
  if ( (v44 & 1) != 0 )
LABEL_98:
    operator delete(*(void **)&v45[15]);
LABEL_99:
  std::__tree<std::string>::destroy(&v42, (std::__tree<std::string>::__node_pointer)v42.__pair1_.__value_.__left_);
  if ( (v126 & 1) != 0 )
  {
    operator delete(v127);
    if ( (v124 & 1) == 0 )
    {
LABEL_101:
      if ( (v76 & 1) == 0 )
        goto LABEL_103;
      goto LABEL_102;
    }
  }
  else if ( (v124 & 1) == 0 )
  {
    goto LABEL_101;
  }
  operator delete(v125);
  if ( (v76 & 1) != 0 )
LABEL_102:
    operator delete(v77);
LABEL_103:
  std::__tree<std::string>::destroy(&v65, (std::__tree<std::string>::__node_pointer)v65.__pair1_.__value_.__left_);
  if ( (v128 & 1) != 0 )
    operator delete(v129);
  if ( (v78 & 1) != 0 )
    operator delete(v82);
  std::__tree<std::string>::destroy(&v66, (std::__tree<std::string>::__node_pointer)v66.__pair1_.__value_.__left_);
  if ( (v130 & 1) != 0 )
    operator delete(v131);
  if ( (v83 & 1) != 0 )
    operator delete(v87);
  std::__tree<std::string>::destroy(&v37, (std::__tree<std::string>::__node_pointer)v37.__pair1_.__value_.__left_);
  if ( (v60 & 1) != 0 )
  {
    operator delete(v64);
    if ( (v55 & 1) == 0 )
    {
LABEL_113:
      if ( (v50 & 1) == 0 )
        goto LABEL_114;
      goto LABEL_144;
    }
  }
  else if ( (v55 & 1) == 0 )
  {
    goto LABEL_113;
  }
  operator delete(v59);
  if ( (v50 & 1) == 0 )
  {
LABEL_114:
    if ( (v48 & 1) == 0 )
      goto LABEL_115;
    goto LABEL_145;
  }
LABEL_144:
  operator delete(v54);
  if ( (v48 & 1) == 0 )
  {
LABEL_115:
    if ( (v46 & 1) == 0 )
      goto LABEL_116;
    goto LABEL_146;
  }
LABEL_145:
  operator delete(v49);
  if ( (v46 & 1) == 0 )
  {
LABEL_116:
    if ( (v88 & 1) == 0 )
      goto LABEL_118;
    goto LABEL_117;
  }
LABEL_146:
  operator delete(v47);
  if ( (v88 & 1) != 0 )
LABEL_117:
    operator delete(v92);
LABEL_118:
  std::__tree<std::string>::destroy(&v38, (std::__tree<std::string>::__node_pointer)v38.__pair1_.__value_.__left_);
  if ( (v97 & 1) != 0 )
  {
    operator delete(v101);
    if ( (v95 & 1) == 0 )
    {
LABEL_120:
      if ( (v93 & 1) == 0 )
        goto LABEL_121;
      goto LABEL_150;
    }
  }
  else if ( (v95 & 1) == 0 )
  {
    goto LABEL_120;
  }
  operator delete(v96);
  if ( (v93 & 1) == 0 )
  {
LABEL_121:
    if ( (v110 & 1) == 0 )
      goto LABEL_123;
    goto LABEL_122;
  }
LABEL_150:
  operator delete(v94);
  if ( (v110 & 1) != 0 )
LABEL_122:
    operator delete(v112[1]);
LABEL_123:
  std::__tree<std::string>::destroy(&v39, (std::__tree<std::string>::__node_pointer)v39.__pair1_.__value_.__left_);
  if ( (v71 & 1) != 0 )
  {
    operator delete(v75);
    if ( (v69 & 1) == 0 )
    {
LABEL_125:
      if ( (v67 & 1) == 0 )
        goto LABEL_126;
      goto LABEL_154;
    }
  }
  else if ( (v69 & 1) == 0 )
  {
    goto LABEL_125;
  }
  operator delete(v70);
  if ( (v67 & 1) == 0 )
  {
LABEL_126:
    if ( (v113 & 1) == 0 )
      goto LABEL_128;
    goto LABEL_127;
  }
LABEL_154:
  operator delete(v68);
  if ( (v113 & 1) != 0 )
LABEL_127:
    operator delete(v115);
LABEL_128:
  std::__tree<std::string>::destroy(&v43, (std::__tree<std::string>::__node_pointer)v43.__pair1_.__value_.__left_);
  if ( (v134 & 1) == 0 )
  {
    if ( (v132 & 1) == 0 )
      goto LABEL_130;
LABEL_157:
    operator delete(v133);
    if ( (v102 & 1) == 0 )
      goto LABEL_132;
    goto LABEL_131;
  }
  operator delete(v135);
  if ( (v132 & 1) != 0 )
    goto LABEL_157;
LABEL_130:
  if ( (v102 & 1) != 0 )
LABEL_131:
    operator delete(v106);
LABEL_132:
  __cxa_atexit(
    (void (*)(void *))std::map<std::string,std::set<std::string>>::~map,
    (void *)&kThumbnailTypes,
    &dso_handle);
}


