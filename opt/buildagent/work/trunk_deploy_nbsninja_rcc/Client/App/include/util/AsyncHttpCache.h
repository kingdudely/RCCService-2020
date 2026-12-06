// Address: 0x1253080 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE12setCacheSizeEi
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::setCacheSize(
        RBX::AsyncHttpCache<RBX::CachedContent> *this,
        int count)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-40h] BYREF
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+18h] [rbp-30h] BYREF

  v2.m = &this->contentCacheMutex;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  if ( stru_2A1BCD8.value )
  {
    this->contentCacheNEW.maxSize = count;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > count )
    {
      miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                      &this->contentCacheNEW.index.table_,
                      &this->contentCacheNEW.list.__end_.__prev_[1]).node_;
      if ( miter.node_ )
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(&this->contentCacheNEW, &miter);
    }
  }
  else
  {
    this->contentCacheDEPRECATED.maxSize = count;
    while ( this->contentCacheDEPRECATED.list.__size_alloc_.__value_ > count )
      RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
        &this->contentCacheDEPRECATED,
        (const std::pair<std::string,std::string > *)&this->contentCacheDEPRECATED.list.__end_.__prev_[1]);
  }
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x12531b0 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE16getRequestedUrlsEv
_OWORD *__fastcall RBX::AsyncHttpCache<RBX::CachedContent>::getRequestedUrls(
        _OWORD *a1,
        RBX::AsyncHttpCache<RBX::CachedContent> *this)
{
  RBX::AsyncHttpCache<RBX::CachedContent> *next; // rbx
  RBX::AsyncHttpCache<RBX::CachedContent> *px; // r13
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::List *v5; // r15
  RBX::AsyncHttpCache<RBX::CachedContent> *v6; // rsi
  RBX::AsyncHttpCache<RBX::CachedContent> *v7; // r13
  std::vector<RBX::Reflection::Variant> *v8; // rbp
  unsigned __int64 v9; // rbx
  const rbx::implementation::type_holder *v10; // rax
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *p_list; // r15
  RBX::AsyncHttpCache<RBX::CachedContent> *v12; // rsi
  RBX::AsyncHttpCache<RBX::CachedContent> *v13; // r13
  std::vector<RBX::Reflection::Variant> *v14; // rbp
  unsigned __int64 v15; // rbx
  const rbx::implementation::type_holder *v16; // rax
  std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer v17; // rbx
  std::list<RBX::AsyncHttpQueue::FailedUrl> *p_failedUrls; // r12
  std::vector<RBX::Reflection::Variant> *v19; // rbp
  std::list<RBX::AsyncHttpQueue::FailedUrl> *v20; // r13
  unsigned __int64 v21; // r12
  const rbx::implementation::type_holder *v22; // rax
  _OWORD *v23; // r15
  boost::detail::weak_count *p_pn; // rbx
  std::vector<RBX::Reflection::Variant> *v25; // r15
  unsigned __int64 v26; // r14
  const rbx::implementation::type_holder *holder; // rax
  _QWORD *v28; // r15
  std::vector<RBX::Reflection::Variant> *v29; // rbx
  unsigned __int64 v30; // rbp
  const rbx::implementation::type_holder *v31; // rax
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v34; // rbp
  boost::unique_lock<boost::mutex> v36; // [rsp+0h] [rbp-128h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v37; // [rsp+10h] [rbp-118h] BYREF
  __m128i v38; // [rsp+40h] [rbp-E8h] BYREF
  std::vector<RBX::Reflection::Variant> *v39[2]; // [rsp+50h] [rbp-D8h]
  _OWORD *v40; // [rsp+68h] [rbp-C0h]
  __m128i v41; // [rsp+70h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v43; // [rsp+F0h] [rbp-38h]

  v43 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v40 = a1;
  if ( stru_2A114A0.value )
  {
    v37.current_ = 0;
    *(_OWORD *)&v37.bucket_count_ = 0x10u;
    v37.mlf_ = 1.0;
    *(_OWORD *)&v37.max_load_ = 0;
    v36.m = (boost::mutex *)&this->requestSync;
    v36.is_locked = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v36);
    v38.m128i_i64[0] = (__int64)this;
    next = (RBX::AsyncHttpCache<RBX::CachedContent> *)this->failedUrls.__end_.__next_;
    if ( &this->failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)next )
    {
      v41 = _mm_unpacklo_epi64(
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      px = next;
      do
      {
        p_pn = &next->weak_this_.pn;
        if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
               &v37,
               p_pn,
               (const std::string *)p_pn).second )
        {
          v25 = v39[0];
          __x._type = RBX::Reflection::Type::getSingleton<std::string>();
          __x.value.holder = 0;
          std::string::basic_string(__x.value.data, p_pn);
          if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v41);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
          }
          __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
          v26 = *((_QWORD *)v25 + 1);
          if ( v26 >= *((_QWORD *)v25 + 2) )
          {
            std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v25, &__x);
            if ( __x.value.holder )
              __x.value.holder->destruct(__x.value.data);
          }
          else
          {
            *(_QWORD *)v26 = __x._type;
            *(_QWORD *)(v26 + 8) = 0;
            if ( __x.value.holder )
            {
              __x.value.holder->moveConstruct(__x.value.data, (char *)(v26 + 16));
              holder = __x.value.holder;
            }
            else
            {
              holder = 0;
            }
            *(_QWORD *)(v26 + 8) = holder;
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
            *((_QWORD *)v25 + 1) += 112LL;
          }
        }
        px = (RBX::AsyncHttpCache<RBX::CachedContent> *)px->weak_this_.px;
        next = px;
      }
      while ( &this->failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)px );
    }
    if ( *(_QWORD *)(v38.m128i_i64[0] + 240) )
    {
      v28 = *(_QWORD **)(*(_QWORD *)(v38.m128i_i64[0] + 264) + 8LL * *(_QWORD *)(v38.m128i_i64[0] + 232));
      if ( v28 )
      {
        v38 = _mm_unpacklo_epi64(
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        do
        {
          if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
                 &v37,
                 v28 + 2,
                 (const std::string *)(v28 + 2)).second )
          {
            v29 = v39[0];
            __x._type = RBX::Reflection::Type::getSingleton<std::string>();
            __x.value.holder = 0;
            std::string::basic_string(__x.value.data, v28 + 2);
            if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
            {
              *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v38);
              qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
              __cxa_guard_release(&byte_29F1F00);
            }
            __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
            v30 = *((_QWORD *)v29 + 1);
            if ( v30 >= *((_QWORD *)v29 + 2) )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v29, &__x);
              if ( __x.value.holder )
                __x.value.holder->destruct(__x.value.data);
            }
            else
            {
              *(_QWORD *)v30 = __x._type;
              *(_QWORD *)(v30 + 8) = 0;
              if ( __x.value.holder )
              {
                __x.value.holder->moveConstruct(__x.value.data, (char *)(v30 + 16));
                v31 = __x.value.holder;
              }
              else
              {
                v31 = 0;
              }
              *(_QWORD *)(v30 + 8) = v31;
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
              *((_QWORD *)v29 + 1) += 112LL;
            }
          }
          v28 = (_QWORD *)*v28;
        }
        while ( v28 );
      }
    }
    v23 = v40;
    if ( v36.is_locked )
      pthread_mutex_unlock(&v36.m->m);
    buckets = v37.buckets_;
    if ( v37.buckets_ )
    {
      if ( v37.size_ )
      {
        bucket_count = v37.bucket_count_;
        v34 = v37.buckets_[v37.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v34->next_;
          if ( ((__int64)v34[2].next_ & 1) != 0 )
            operator delete(v34[4].next_);
          operator delete(v34);
          --v37.size_;
          v34 = buckets[bucket_count].next_;
        }
        while ( v34 );
        buckets = v37.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v37.max_load_ = 0;
    }
    goto LABEL_117;
  }
  v36.m = &this->contentCacheMutex;
  v36.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v36);
  if ( !stru_2A1BCD8.value )
  {
    p_list = &this->contentCacheDEPRECATED.list;
    v12 = (RBX::AsyncHttpCache<RBX::CachedContent> *)this->contentCacheDEPRECATED.list.__end_.__next_;
    if ( &this->contentCacheDEPRECATED.list == (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *)v12 )
      goto LABEL_50;
    v38 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    v13 = v12;
    while ( 1 )
    {
      std::string::basic_string(&v37, &v12->weak_this_.pn);
      RBX::ContentId::CorrectBackslash((std::string *)&v37);
      if ( !(unsigned int)std::string::compare(&v37, 0, 4, "http") )
        break;
      if ( v37.current_ )
        goto LABEL_48;
LABEL_49:
      v13 = (RBX::AsyncHttpCache<RBX::CachedContent> *)v13->weak_this_.px;
      v12 = v13;
      if ( p_list == (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *)v13 )
        goto LABEL_50;
    }
    v14 = v39[0];
    __x._type = RBX::Reflection::Type::getSingleton<std::string>();
    __x.value.holder = 0;
    std::string::basic_string(__x.value.data, &v37);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v38);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    v15 = *((_QWORD *)v14 + 1);
    if ( v15 >= *((_QWORD *)v14 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v14, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v15 = __x._type;
      *(_QWORD *)(v15 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v15 + 16));
        v16 = __x.value.holder;
      }
      else
      {
        v16 = 0;
      }
      *(_QWORD *)(v15 + 8) = v16;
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
      *((_QWORD *)v14 + 1) += 112LL;
    }
    if ( !v37.current_ )
      goto LABEL_49;
LABEL_48:
    operator delete((void *)v37.size_);
    goto LABEL_49;
  }
  v5 = &this->contentCacheNEW.list;
  v6 = (RBX::AsyncHttpCache<RBX::CachedContent> *)this->contentCacheNEW.list.__end_.__next_;
  if ( &this->contentCacheNEW.list != (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::List *)v6 )
  {
    v38 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    v7 = v6;
    while ( 1 )
    {
      std::string::basic_string(&v37, &v6->weak_this_.pn);
      RBX::ContentId::CorrectBackslash((std::string *)&v37);
      if ( !(unsigned int)std::string::compare(&v37, 0, 4, "http") )
        break;
      if ( v37.current_ )
        goto LABEL_25;
LABEL_26:
      v7 = (RBX::AsyncHttpCache<RBX::CachedContent> *)v7->weak_this_.px;
      v6 = v7;
      if ( v5 == (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::List *)v7 )
        goto LABEL_50;
    }
    v8 = v39[0];
    __x._type = RBX::Reflection::Type::getSingleton<std::string>();
    __x.value.holder = 0;
    std::string::basic_string(__x.value.data, &v37);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v38);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    v9 = *((_QWORD *)v8 + 1);
    if ( v9 >= *((_QWORD *)v8 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v8, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v9 = __x._type;
      *(_QWORD *)(v9 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v9 + 16));
        v10 = __x.value.holder;
      }
      else
      {
        v10 = 0;
      }
      *(_QWORD *)(v9 + 8) = v10;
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
      *((_QWORD *)v8 + 1) += 112LL;
    }
    if ( !v37.current_ )
      goto LABEL_26;
LABEL_25:
    operator delete((void *)v37.size_);
    goto LABEL_26;
  }
LABEL_50:
  if ( v36.is_locked )
    boost::mutex::unlock(v36.m);
  *(_QWORD *)&v37.current_ = &this->requestSync;
  LOBYTE(v37.bucket_count_) = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v37);
  v17 = this->failedUrls.__end_.__next_;
  p_failedUrls = &this->failedUrls;
  if ( p_failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)v17 )
  {
    v38 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    do
    {
      v19 = v39[0];
      __x._type = RBX::Reflection::Type::getSingleton<std::string>();
      __x.value.holder = 0;
      std::string::basic_string(__x.value.data, &v17[1]);
      v20 = p_failedUrls;
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v38);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
      v21 = *((_QWORD *)v19 + 1);
      if ( v21 >= *((_QWORD *)v19 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v19, &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v21 = __x._type;
        *(_QWORD *)(v21 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v21 + 16));
          v22 = __x.value.holder;
        }
        else
        {
          v22 = 0;
        }
        *(_QWORD *)(v21 + 8) = v22;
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
        *((_QWORD *)v19 + 1) += 112LL;
      }
      v17 = v17->__next_;
      p_failedUrls = v20;
    }
    while ( v20 != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)v17 );
  }
  if ( LOBYTE(v37.bucket_count_) )
    pthread_mutex_unlock(*(pthread_mutex_t **)&v37.current_);
  v23 = v40;
LABEL_117:
  *v23 = *(_OWORD *)v39;
  return v23;
}


// Address: 0x1254bd0 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE10clearCacheEv
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::clearCache(RBX::AsyncHttpCache<RBX::CachedContent> *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-18h] BYREF

  v1.m = &this->contentCacheMutex;
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  if ( stru_2A1BCD8.value )
    RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::clear(&this->contentCacheNEW);
  else
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::clear(&this->contentCacheDEPRECATED);
  if ( v1.is_locked )
    boost::mutex::unlock(v1.m);
  v1.m = (boost::mutex *)&this->requestSync;
  v1.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v1);
  std::__list_imp<RBX::AsyncHttpQueue::FailedUrl>::clear(&this->failedUrls);
  if ( v1.is_locked )
    pthread_mutex_unlock(&v1.m->m);
}


// Address: 0x1254c90 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE39DEPRECATED_invalidateCacheItemOrFailureERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::DEPRECATED_invalidateCacheItemOrFailure(
        RBX::AsyncHttpCache<RBX::CachedContent> *this,
        const std::string *id)
{
  size_t v2; // r8
  const void *v3; // r9
  RBX::AsyncHttpCache<RBX::CachedContent> *next; // rbx
  unsigned __int64 v5; // r12
  size_t v6; // r12
  const void *v7; // rbp
  unsigned __int64 pi_low; // rcx
  unsigned __int64 px; // rdx
  const std::string *v10; // r13
  std::list<RBX::AsyncHttpQueue::FailedUrl> *v11; // r14
  std::list<RBX::AsyncHttpQueue::FailedUrl> *p_failedUrls; // r15
  std::list<RBX::AsyncHttpQueue::FailedUrl> *v13; // rsi
  std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer i; // rbx
  const char *v15; // r13
  size_t v16; // rax
  size_t v17; // rbx
  char *v18; // r15
  size_t v19; // rbp
  char *v20; // r14
  size_t v21; // rax
  size_t v22; // rbp
  char *v23; // r15
  size_t v24; // rbx
  struct _Unwind_Exception *v25; // rbx
  char v26; // [rsp+Fh] [rbp-109h] BYREF
  boost::unique_lock<boost::recursive_mutex> dest; // [rsp+10h] [rbp-108h] BYREF
  void *v28; // [rsp+20h] [rbp-F8h]
  __int128 v29; // [rsp+30h] [rbp-E8h] BYREF
  void *v30; // [rsp+40h] [rbp-D8h]
  __int128 v31; // [rsp+50h] [rbp-C8h] BYREF
  char *s; // [rsp+60h] [rbp-B8h]
  const std::string *v33; // [rsp+70h] [rbp-A8h]
  struct __cppobj {const std::string *id;bool *foundAsset;std::string *assetType;} v34; // [rsp+78h] [rbp-A0h] BYREF
  char v35; // [rsp+90h] [rbp-88h]
  void *v36; // [rsp+A0h] [rbp-78h]
  char v37; // [rsp+A8h] [rbp-70h]
  void *ptr; // [rsp+B8h] [rbp-60h]
  __int128 v39; // [rsp+C0h] [rbp-58h] BYREF
  void *v40; // [rsp+D0h] [rbp-48h]
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *p_contentCacheDEPRECATED; // [rsp+E0h] [rbp-38h]

  v33 = id;
  v26 = 0;
  v31 = 0;
  s = 0;
  v34.id = (const std::string *)&this->contentCacheMutex;
  LOBYTE(v34.foundAsset) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v34);
  next = (RBX::AsyncHttpCache<RBX::CachedContent> *)this->contentCacheDEPRECATED.list.__end_.__next_;
  if ( &this->contentCacheDEPRECATED.list != (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *)next )
  {
    v5 = *(unsigned __int8 *)v33;
    if ( (v5 & 1) != 0 )
    {
      v6 = *((_QWORD *)v33 + 1);
      v7 = (const void *)*((_QWORD *)v33 + 2);
    }
    else
    {
      v6 = v5 >> 1;
      v7 = (char *)v33 + 1;
    }
    p_contentCacheDEPRECATED = &this->contentCacheDEPRECATED;
    do
    {
      pi_low = LOBYTE(next->weak_this_.pn.pi_);
      px = pi_low >> 1;
      if ( (pi_low & 1) != 0 )
        px = (unsigned __int64)next->statsItem.px;
      if ( px == v6 )
      {
        if ( (pi_low & 1) != 0 )
        {
          if ( !v6 || !memcmp(next->statsItem.pn.pi_, v7, v6) )
          {
LABEL_19:
            v26 = 1;
            std::string::operator=((soap *)&v31, (_DWORD)next + 40, px, (void *)pi_low, v2, v3);
            RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
              p_contentCacheDEPRECATED,
              (const std::pair<std::string,std::string > *)&next->weak_this_.pn);
            break;
          }
        }
        else
        {
          if ( !v6 )
            goto LABEL_19;
          pi_low = 0;
          while ( 1 )
          {
            LODWORD(px) = *((unsigned __int8 *)&next->weak_this_.pn.pi_ + pi_low + 1);
            if ( (_BYTE)px != *((_BYTE *)v7 + pi_low) )
              break;
            if ( (unsigned __int64)LOBYTE(next->weak_this_.pn.pi_) >> 1 == ++pi_low )
              goto LABEL_19;
          }
        }
      }
      next = (RBX::AsyncHttpCache<RBX::CachedContent> *)next->weak_this_.px;
    }
    while ( &this->contentCacheDEPRECATED.list != (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *)next );
  }
  if ( LOBYTE(v34.foundAsset) )
    boost::mutex::unlock((boost::mutex *)v34.id);
  dest.m = &this->requestSync;
  dest.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&dest);
  v10 = v33;
  v11 = (std::list<RBX::AsyncHttpQueue::FailedUrl> *)this->failedUrls.__end_.__next_;
  p_failedUrls = &this->failedUrls;
  v34.id = v33;
  v34.foundAsset = (bool *)&v26;
  v34.assetType = (std::string *)&v31;
  if ( v11 != &this->failedUrls )
  {
    v13 = v11;
    while ( !RBX::AsyncHttpCache<RBX::CachedContent>::DEPRECATED_invalidateCacheItemOrFailure(std::string const&)::{lambda(RBX::AsyncHttpQueue::FailedUrl const&)#1}::operator()(
               &v34,
               (const RBX::AsyncHttpQueue::FailedUrl *)&v13->__size_alloc_) )
    {
      v11 = (std::list<RBX::AsyncHttpQueue::FailedUrl> *)v11->__end_.__next_;
      v13 = v11;
      if ( p_failedUrls == v11 )
      {
        v11 = &this->failedUrls;
        goto LABEL_32;
      }
    }
  }
  if ( v11 != p_failedUrls )
  {
    for ( i = v11->__end_.__next_; p_failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)i; i = i->__next_ )
    {
      if ( !RBX::AsyncHttpCache<RBX::CachedContent>::DEPRECATED_invalidateCacheItemOrFailure(std::string const&)::{lambda(RBX::AsyncHttpQueue::FailedUrl const&)#1}::operator()(
              &v34,
              (const RBX::AsyncHttpQueue::FailedUrl *)&i[1]) )
      {
        RBX::HttpTarget::operator=((RBX::HttpTarget *)&v11->__size_alloc_, (RBX::HttpTarget *)&i[1]);
        v11[3].__size_alloc_.__value_ = (unsigned __int64)i[5].__next_;
        LODWORD(v11[4].__end_.__prev_) = i[6].__prev_;
        v11 = (std::list<RBX::AsyncHttpQueue::FailedUrl> *)v11->__end_.__next_;
      }
    }
  }
LABEL_32:
  std::list<RBX::AsyncHttpQueue::FailedUrl>::erase(
    p_failedUrls,
    (std::list<RBX::AsyncHttpQueue::FailedUrl>::const_iterator)v11,
    (std::list<RBX::AsyncHttpQueue::FailedUrl>::const_iterator)p_failedUrls);
  if ( dest.is_locked )
    pthread_mutex_unlock(&dest.m->m);
  if ( (*(_BYTE *)v10 & 1) != 0 )
    v15 = (const char *)*((_QWORD *)v10 + 2);
  else
    v15 = (char *)v10 + 1;
  dest = 0;
  v28 = 0;
  v16 = strlen(v15);
  if ( v16 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_69;
  }
  v17 = v16;
  if ( v16 >= 0x17 )
  {
    v19 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v18 = (char *)operator new(v19);
    v28 = v18;
    dest.m = (boost::recursive_mutex *)(v19 | 1);
    *(_QWORD *)&dest.is_locked = v17;
    goto LABEL_42;
  }
  LOBYTE(dest.m) = 2 * v16;
  v18 = (char *)&dest.m + 1;
  if ( v16 )
LABEL_42:
    memcpy(v18, v15, v17);
  v18[v17] = 0;
  if ( (v31 & 1) != 0 )
    v20 = s;
  else
    v20 = (char *)&v31 + 1;
  v29 = 0;
  v30 = 0;
  v21 = strlen(v20);
  if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_69:
    v25 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&v29);
    if ( ((__int64)dest.m & 1) != 0 )
    {
      operator delete(v28);
      if ( (v31 & 1) == 0 )
LABEL_74:
        _Unwind_Resume(v25);
    }
    else if ( (v31 & 1) == 0 )
    {
      goto LABEL_74;
    }
    operator delete(s);
    goto LABEL_74;
  }
  v22 = v21;
  if ( v21 >= 0x17 )
  {
    v24 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v23 = (char *)operator new(v24);
    v30 = v23;
    *(_QWORD *)&v29 = v24 | 1;
    *((_QWORD *)&v29 + 1) = v22;
    goto LABEL_51;
  }
  LOBYTE(v29) = 2 * v21;
  v23 = (char *)&v29 + 1;
  if ( v21 )
LABEL_51:
    memcpy(v23, v20, v22);
  v23[v22] = 0;
  v39 = 0;
  v40 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)&v34,
    (const std::string *)&dest,
    (const std::string *)&v29,
    (const std::string *)&v39);
  RBX::HttpCache::invalidateCache((const RBX::HttpTarget *)&v34);
  if ( (v37 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v35 & 1) == 0 )
    {
LABEL_54:
      if ( ((__int64)v34.id & 1) == 0 )
        goto LABEL_55;
      goto LABEL_63;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_54;
  }
  operator delete(v36);
  if ( ((__int64)v34.id & 1) == 0 )
  {
LABEL_55:
    if ( (v39 & 1) == 0 )
      goto LABEL_56;
    goto LABEL_64;
  }
LABEL_63:
  operator delete(v34.assetType);
  if ( (v39 & 1) == 0 )
  {
LABEL_56:
    if ( (v29 & 1) == 0 )
      goto LABEL_57;
    goto LABEL_65;
  }
LABEL_64:
  operator delete(v40);
  if ( (v29 & 1) == 0 )
  {
LABEL_57:
    if ( ((__int64)dest.m & 1) == 0 )
      goto LABEL_58;
    goto LABEL_66;
  }
LABEL_65:
  operator delete(v30);
  if ( ((__int64)dest.m & 1) == 0 )
  {
LABEL_58:
    if ( (v31 & 1) == 0 )
      return;
    goto LABEL_59;
  }
LABEL_66:
  operator delete(v28);
  if ( (v31 & 1) != 0 )
LABEL_59:
    operator delete(s);
}


// Address: 0x1255290 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE28invalidateCacheItemOrFailureERKNS_10HttpTargetE
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::invalidateCacheItemOrFailure(
        RBX::AsyncHttpCache<RBX::CachedContent> *this,
        const RBX::HttpTarget *target)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *p_list; // rsi
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer next; // rbx
  unsigned __int64 v4; // r15
  size_t v5; // r15
  char *v6; // r12
  unsigned __int64 v7; // r8
  size_t v8; // r8
  char *v9; // rbp
  unsigned __int8 prev; // cl
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int8 v14; // cl
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  std::list<RBX::AsyncHttpQueue::FailedUrl> *v18; // rbp
  std::list<RBX::AsyncHttpQueue::FailedUrl> *p_failedUrls; // r13
  RBX::HttpTarget *v20; // r12
  std::list<RBX::AsyncHttpQueue::FailedUrl> *v21; // rsi
  std::__list_node_base<RBX::AsyncHttpQueue::FailedUrl,void *>::__link_pointer i; // rbx
  boost::unique_lock<boost::mutex> v23; // [rsp+0h] [rbp-68h] BYREF
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+10h] [rbp-58h] BYREF
  size_t v25; // [rsp+18h] [rbp-50h]
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *v26; // [rsp+20h] [rbp-48h]
  RBX::HttpTarget *v27; // [rsp+28h] [rbp-40h]
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *p_contentCacheDEPRECATED; // [rsp+30h] [rbp-38h]

  v23.m = &this->contentCacheMutex;
  v23.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v23);
  v27 = target;
  if ( !stru_2A1BCD8.value )
  {
    p_list = &this->contentCacheDEPRECATED.list;
    next = this->contentCacheDEPRECATED.list.__end_.__next_;
    if ( &this->contentCacheDEPRECATED.list == (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *)next )
      goto LABEL_37;
    v4 = *(unsigned __int8 *)v27;
    if ( (v4 & 1) != 0 )
    {
      v5 = *((_QWORD *)v27 + 1);
      v6 = (char *)*((_QWORD *)v27 + 2);
    }
    else
    {
      v5 = v4 >> 1;
      v6 = (char *)v27 + 1;
    }
    v7 = *((unsigned __int8 *)v27 + 24);
    if ( (v7 & 1) != 0 )
    {
      v8 = *((_QWORD *)v27 + 4);
      v9 = (char *)*((_QWORD *)v27 + 5);
    }
    else
    {
      v8 = v7 >> 1;
      v9 = (char *)v27 + 25;
    }
    p_contentCacheDEPRECATED = &this->contentCacheDEPRECATED;
    v26 = &this->contentCacheDEPRECATED.list;
    v25 = v8;
    while ( 1 )
    {
      prev = (unsigned __int8)next[1].__prev_;
      v11 = (unsigned __int64)prev >> 1;
      if ( (prev & 1) != 0 )
        v11 = (unsigned __int64)next[1].__next_;
      if ( v11 != v5 )
        goto LABEL_34;
      if ( (prev & 1) != 0 )
      {
        if ( v5 )
        {
          v13 = memcmp(next[2].__prev_, v6, v5);
          v8 = v25;
          p_list = v26;
          if ( v13 )
            goto LABEL_34;
        }
      }
      else if ( v5 )
      {
        v12 = 0;
        while ( *((_BYTE *)&next[1].__prev_ + v12 + 1) == v6[v12] )
        {
          if ( (unsigned __int64)LOBYTE(next[1].__prev_) >> 1 == ++v12 )
            goto LABEL_23;
        }
        goto LABEL_34;
      }
LABEL_23:
      v14 = (unsigned __int8)next[2].__next_;
      v15 = (unsigned __int64)v14 >> 1;
      if ( (v14 & 1) != 0 )
        v15 = (unsigned __int64)next[3].__prev_;
      if ( v15 == v8 )
      {
        if ( (v14 & 1) != 0 )
        {
          if ( !v8 || (v17 = memcmp(next[3].__next_, v9, v8), v8 = v25, p_list = v26, !v17) )
          {
LABEL_36:
            RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
              p_contentCacheDEPRECATED,
              (const std::pair<std::string,std::string > *)&next[1]);
            goto LABEL_37;
          }
        }
        else
        {
          if ( !v8 )
            goto LABEL_36;
          v16 = 0;
          while ( *((_BYTE *)&next[2].__next_ + v16 + 1) == v9[v16] )
          {
            if ( (unsigned __int64)LOBYTE(next[2].__next_) >> 1 == ++v16 )
              goto LABEL_36;
          }
        }
      }
LABEL_34:
      next = next->__next_;
      if ( p_list == (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::List *)next )
        goto LABEL_37;
    }
  }
  miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                  &this->contentCacheNEW.index.table_,
                  target).node_;
  if ( miter.node_ )
    RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(&this->contentCacheNEW, &miter);
LABEL_37:
  if ( v23.is_locked )
    boost::mutex::unlock(v23.m);
  v23.m = (boost::mutex *)&this->requestSync;
  v23.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v23);
  v18 = (std::list<RBX::AsyncHttpQueue::FailedUrl> *)this->failedUrls.__end_.__next_;
  p_failedUrls = &this->failedUrls;
  v20 = v27;
  miter.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > > >::node_pointer)v27;
  if ( v18 != &this->failedUrls )
  {
    v21 = v18;
    while ( !RBX::AsyncHttpCache<RBX::CachedContent>::invalidateCacheItemOrFailure(RBX::HttpTarget const&)::{lambda(RBX::AsyncHttpQueue::FailedUrl const&)#1}::operator()(
               (const const struct __cppobj {const RBX::HttpTarget *target;} *)&miter,
               (const RBX::AsyncHttpQueue::FailedUrl *)&v21->__size_alloc_) )
    {
      v18 = (std::list<RBX::AsyncHttpQueue::FailedUrl> *)v18->__end_.__next_;
      v21 = v18;
      if ( p_failedUrls == v18 )
      {
        v18 = &this->failedUrls;
        goto LABEL_49;
      }
    }
  }
  if ( v18 != p_failedUrls )
  {
    for ( i = v18->__end_.__next_; p_failedUrls != (std::list<RBX::AsyncHttpQueue::FailedUrl> *)i; i = i->__next_ )
    {
      if ( !RBX::AsyncHttpCache<RBX::CachedContent>::invalidateCacheItemOrFailure(RBX::HttpTarget const&)::{lambda(RBX::AsyncHttpQueue::FailedUrl const&)#1}::operator()(
              (const const struct __cppobj {const RBX::HttpTarget *target;} *)&miter,
              (const RBX::AsyncHttpQueue::FailedUrl *)&i[1]) )
      {
        RBX::HttpTarget::operator=((RBX::HttpTarget *)&v18->__size_alloc_, (RBX::HttpTarget *)&i[1]);
        v18[3].__size_alloc_.__value_ = (unsigned __int64)i[5].__next_;
        LODWORD(v18[4].__end_.__prev_) = i[6].__prev_;
        v18 = (std::list<RBX::AsyncHttpQueue::FailedUrl> *)v18->__end_.__next_;
      }
    }
  }
LABEL_49:
  std::list<RBX::AsyncHttpQueue::FailedUrl>::erase(
    p_failedUrls,
    (std::list<RBX::AsyncHttpQueue::FailedUrl>::const_iterator)v18,
    (std::list<RBX::AsyncHttpQueue::FailedUrl>::const_iterator)p_failedUrls);
  if ( v23.is_locked )
    pthread_mutex_unlock(&v23.m->m);
  RBX::HttpCache::invalidateCache(v20);
}


// Address: 0x1255c40 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE15insertCacheItemERKNS_10HttpTargetERKS1_
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::insertCacheItem(
        RBX::AsyncHttpCache<RBX::CachedContent> *this,
        const RBX::HttpTarget *target,
        const RBX::CachedContent *result)
{
  size_t maxSize; // r14
  size_t v5; // rbp
  boost::unique_lock<boost::mutex> v6; // [rsp+0h] [rbp-78h] BYREF
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+10h] [rbp-68h] BYREF
  void *v8; // [rsp+20h] [rbp-58h]
  _BYTE v9[16]; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  RBX::CachedContent *data; // [rsp+40h] [rbp-38h]

  v6.m = &this->contentCacheMutex;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  if ( stru_2A1BCD8.value )
  {
    data = (RBX::CachedContent *)result;
    maxSize = this->contentCacheNEW.maxSize;
    if ( maxSize )
      --maxSize;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > maxSize )
    {
      miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                      &this->contentCacheNEW.index.table_,
                      &this->contentCacheNEW.list.__end_.__prev_[1]).node_;
      if ( miter.node_ )
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(&this->contentCacheNEW, &miter);
    }
    RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::insert(
      &this->contentCacheNEW,
      target,
      data,
      0);
  }
  else
  {
    std::string::basic_string(&miter, target);
    std::string::basic_string(v9, (char *)target + 24);
    v5 = this->contentCacheDEPRECATED.maxSize;
    if ( v5 )
      --v5;
    while ( this->contentCacheDEPRECATED.list.__size_alloc_.__value_ > v5 )
      RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
        &this->contentCacheDEPRECATED,
        (const std::pair<std::string,std::string > *)&this->contentCacheDEPRECATED.list.__end_.__prev_[1]);
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::insert(
      &this->contentCacheDEPRECATED,
      (const std::pair<std::string,std::string > *)&miter,
      result,
      0);
    if ( (v9[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)miter.node_ & 1) != 0 )
      operator delete(v8);
  }
  if ( v6.is_locked )
    boost::mutex::unlock(v6.m);
}


// Address: 0x1255f20 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE13findCacheItemERKNS_10HttpTargetEPS1_
bool __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::findCacheItem(
        RBX::AsyncHttpCache<RBX::CachedContent> *this,
        const RBX::HttpTarget *target,
        RBX::CachedContent *result)
{
  bool v4; // bl
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-60h] BYREF
  size_t size[3]; // [rsp+18h] [rbp-50h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF
  void *ptr; // [rsp+40h] [rbp-28h]
  size_t v10[4]; // [rsp+48h] [rbp-20h] BYREF

  v6.m = &this->contentCacheMutex;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  if ( stru_2A1BCD8.value )
  {
    size[0] = 0;
    v4 = RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::fetch(
           &this->contentCacheNEW,
           target,
           result,
           size,
           1);
    if ( !v6.is_locked )
      return v4;
    goto LABEL_7;
  }
  std::string::basic_string(size, target);
  std::string::basic_string(v8, (char *)target + 24);
  v10[0] = 0;
  v4 = RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::fetch(
         &this->contentCacheDEPRECATED,
         (const std::pair<std::string,std::string > *)size,
         result,
         v10,
         1);
  if ( (v8[0] & 1) == 0 )
  {
    if ( (size[0] & 1) == 0 )
      goto LABEL_6;
LABEL_10:
    operator delete((void *)size[2]);
    if ( !v6.is_locked )
      return v4;
    goto LABEL_7;
  }
  operator delete(ptr);
  if ( (size[0] & 1) != 0 )
    goto LABEL_10;
LABEL_6:
  if ( v6.is_locked )
LABEL_7:
    boost::mutex::unlock(v6.m);
  return v4;
}


// Address: 0x1259d30 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE18fillMemoryCacheOldERKNS_10HttpTargetEN5boost10shared_ptrIKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEESG_
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::fillMemoryCacheOld(
        RBX::AsyncHttpCache<RBX::CachedContent> *this,
        const RBX::HttpTarget *target,
        boost::shared_ptr<const std::string > response,
        boost::shared_ptr<const std::string > filename)
{
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<const std::string >::element_type *px; // r15
  bool v7; // cl
  const char *v8; // rdx
  const char *v9; // rcx
  const char *v10; // rdx
  boost::shared_ptr<const std::string >::element_type *v11; // rax
  boost::detail::sp_counted_base *v12; // rdx
  int (**v13)(void); // rcx
  boost::detail::sp_counted_base *v14; // rsi
  size_t maxSize; // r12
  boost::detail::sp_counted_base *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  boost::shared_ptr<const std::string >::element_type *v18; // rax
  boost::detail::sp_counted_base *v19; // r15
  int (**v20)(void); // rcx
  boost::detail::sp_counted_base *v21; // r12
  size_t v22; // rbp
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  volatile signed __int32 *v25; // [rsp+10h] [rbp-98h]
  RBX::CachedContent data; // [rsp+18h] [rbp-90h] BYREF
  void *ptr; // [rsp+40h] [rbp-68h]
  boost::unique_lock<boost::mutex> v28; // [rsp+48h] [rbp-60h] BYREF
  RBX::CachedContent miter[2]; // [rsp+58h] [rbp-50h] BYREF

  pi = response.pn.pi_;
  px = response.px;
  v7 = this->logEnabled && byte_2A34B50 != 0;
  if ( stru_2A1BCD8.value )
  {
    if ( !v7 )
      goto LABEL_14;
    if ( (*(_BYTE *)target & 1) != 0 )
    {
      v8 = (const char *)*((_QWORD *)target + 2);
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
      {
LABEL_5:
        v9 = (char *)target + 49;
LABEL_11:
        FLog::FastLogFormatted(byte_2A34B50, "URL(%s) format(%s)", v8, v9);
        goto LABEL_14;
      }
    }
    else
    {
      v8 = (char *)target + 1;
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
        goto LABEL_5;
    }
    v9 = (const char *)*((_QWORD *)target + 8);
    goto LABEL_11;
  }
  if ( v7 )
  {
    if ( (*(_BYTE *)target & 1) != 0 )
      v10 = (const char *)*((_QWORD *)target + 2);
    else
      v10 = (char *)target + 1;
    FLog::FastLogS(byte_2A34B50, "URL(%s)", v10);
  }
LABEL_14:
  v28.m = &this->contentCacheMutex;
  v28.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v28);
  if ( stru_2A1BCD8.value )
  {
    v11 = *(boost::shared_ptr<const std::string >::element_type **)px;
    v12 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    v13 = pi->_vptr$sp_counted_base;
    v14 = *(boost::detail::sp_counted_base **)&pi->use_count_;
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    data.data.px = v11;
    data.data.pn.pi_ = v12;
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    v25 = (volatile signed __int32 *)v12;
    data.filename.px = v13;
    data.filename.pn.pi_ = v14;
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    maxSize = this->contentCacheNEW.maxSize;
    if ( maxSize )
      --maxSize;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > maxSize )
    {
      miter[0].data.px = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                           &this->contentCacheNEW.index.table_,
                           &this->contentCacheNEW.list.__end_.__prev_[1]).node_;
      if ( miter[0].data.px )
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(
          &this->contentCacheNEW,
          (const RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter *)miter);
    }
    RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::insert(
      &this->contentCacheNEW,
      target,
      &data,
      0);
    v16 = data.filename.pn.pi_;
    if ( data.filename.pn.pi_ )
    {
      if ( !_InterlockedSub(&data.filename.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    v17 = data.data.pn.pi_;
    if ( data.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&data.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    if ( v14 )
    {
      if ( !_InterlockedSub(&v14->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    if ( v25 )
    {
      if ( !_InterlockedSub(v25 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
  }
  else
  {
    std::string::basic_string(&data, target);
    std::string::basic_string(&data.filename.pn, (char *)target + 24);
    v18 = *(boost::shared_ptr<const std::string >::element_type **)px;
    v19 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    if ( v19 )
      _InterlockedAdd(&v19->use_count_, 1u);
    v20 = pi->_vptr$sp_counted_base;
    v21 = *(boost::detail::sp_counted_base **)&pi->use_count_;
    if ( v21 )
      _InterlockedAdd(&v21->use_count_, 1u);
    miter[0].data.px = v18;
    miter[0].data.pn.pi_ = v19;
    if ( v19 )
      _InterlockedAdd(&v19->use_count_, 1u);
    miter[0].filename.px = v20;
    miter[0].filename.pn.pi_ = v21;
    if ( v21 )
      _InterlockedAdd(&v21->use_count_, 1u);
    v22 = this->contentCacheDEPRECATED.maxSize;
    if ( v22 )
      --v22;
    while ( this->contentCacheDEPRECATED.list.__size_alloc_.__value_ > v22 )
      RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
        &this->contentCacheDEPRECATED,
        (const std::pair<std::string,std::string > *)&this->contentCacheDEPRECATED.list.__end_.__prev_[1]);
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::insert(
      &this->contentCacheDEPRECATED,
      (const std::pair<std::string,std::string > *)&data,
      miter,
      0);
    v23 = miter[0].filename.pn.pi_;
    if ( miter[0].filename.pn.pi_ )
    {
      if ( !_InterlockedSub(&miter[0].filename.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
        if ( !_InterlockedSub(&v23->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      }
    }
    v24 = miter[0].data.pn.pi_;
    if ( miter[0].data.pn.pi_ )
    {
      if ( !_InterlockedSub(&miter[0].data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    if ( v21 )
    {
      if ( !_InterlockedSub(&v21->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
      }
    }
    if ( v19 )
    {
      if ( !_InterlockedSub(&v19->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    if ( ((__int64)data.filename.pn.pi_ & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)data.data.px & 1) != 0 )
      operator delete(data.filename.px);
  }
  if ( v28.is_locked )
    boost::mutex::unlock(v28.m);
}


// Address: 0x125a3b0 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEE15fillMemoryCacheERKNS_10HttpTargetERKN5boost10shared_ptrIKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEERSF_b
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::fillMemoryCache(
        RBX::AsyncHttpCache<RBX::CachedContent> *this,
        const RBX::HttpTarget *target,
        const boost::shared_ptr<const std::string > *response,
        const std::string *filename,
        bool storeResponse)
{
  const boost::shared_ptr<const std::string > *v6; // r13
  const RBX::HttpTarget *v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > > >::node_pointer node; // rax
  boost::detail::sp_counted_base *v11; // r14
  __int64 v12; // rax
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<const std::string >::element_type *px; // rcx
  boost::shared_ptr<const std::string >::element_type *v15; // rax
  bool v16; // cl
  const char *v17; // rdx
  const char *v18; // rcx
  const char *v19; // rdx
  size_t maxSize; // r14
  size_t v21; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // [rsp+0h] [rbp-98h]
  boost::unique_lock<boost::mutex> v25; // [rsp+8h] [rbp-90h] BYREF
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+18h] [rbp-80h] BYREF
  boost::detail::sp_counted_base *v27; // [rsp+20h] [rbp-78h]
  void *v28; // [rsp+28h] [rbp-70h]
  _BYTE v29[16]; // [rsp+30h] [rbp-68h] BYREF
  void *ptr; // [rsp+40h] [rbp-58h]
  RBX::CachedContent data; // [rsp+48h] [rbp-50h] BYREF

  v6 = response;
  v7 = target;
  v8 = *(unsigned __int8 *)filename;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)filename + 1);
    if ( v9 )
      goto LABEL_6;
  }
  else
  {
    v9 = v8 >> 1;
    if ( v9 )
      goto LABEL_6;
  }
  if ( !storeResponse )
    return;
LABEL_6:
  if ( v9 )
  {
    target = filename;
    *(boost::detail::sp_if_not_array<const std::string >::type *)(&response - 1) = boost::make_shared<std::string const,std::string const&>(filename);
    node = miter.node_;
    v11 = v27;
  }
  else
  {
    v12 = 0;
    v11 = 0;
  }
  pi = 0;
  px = 0;
  if ( !storeResponse )
  {
LABEL_12:
    if ( !v11 )
      goto LABEL_14;
    goto LABEL_13;
  }
  px = v6->px;
  pi = v6->pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    goto LABEL_12;
  }
  pi = 0;
  if ( v11 )
LABEL_13:
    _InterlockedAdd(&v11->use_count_, 1u);
LABEL_14:
  data.data.px = px;
  data.data.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  data.filename.px = v15;
  data.filename.pn.pi_ = v11;
  if ( v11 )
  {
    _InterlockedAdd(&v11->use_count_, 1u);
    if ( !_InterlockedSub(&v11->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::HttpTarget *, const boost::shared_ptr<const std::string > *))v11->_vptr$sp_counted_base
       + 2))(
        v11,
        target,
        response);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::HttpTarget *, const boost::shared_ptr<const std::string > *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        target,
        response);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v16 = this->logEnabled && byte_2A34B50 != 0;
  if ( !stru_2A1BCD8.value )
  {
    if ( v16 )
    {
      if ( (*(_BYTE *)v7 & 1) != 0 )
        v19 = (const char *)*((_QWORD *)v7 + 2);
      else
        v19 = (char *)v7 + 1;
      FLog::FastLogS(byte_2A34B50, "URL(%s)", v19);
    }
    goto LABEL_39;
  }
  if ( v16 )
  {
    if ( (*(_BYTE *)v7 & 1) != 0 )
    {
      v17 = (const char *)*((_QWORD *)v7 + 2);
      if ( (*((_BYTE *)v7 + 48) & 1) == 0 )
      {
LABEL_28:
        v18 = (char *)v7 + 49;
LABEL_36:
        FLog::FastLogFormatted(byte_2A34B50, "URL(%s) format(%s)", v17, v18);
        goto LABEL_39;
      }
    }
    else
    {
      v17 = (char *)v7 + 1;
      if ( (*((_BYTE *)v7 + 48) & 1) == 0 )
        goto LABEL_28;
    }
    v18 = (const char *)*((_QWORD *)v7 + 8);
    goto LABEL_36;
  }
LABEL_39:
  v25.m = &this->contentCacheMutex;
  v25.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v25);
  if ( stru_2A1BCD8.value )
  {
    v24 = v11;
    maxSize = this->contentCacheNEW.maxSize;
    if ( maxSize )
      --maxSize;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > maxSize )
    {
      miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                      &this->contentCacheNEW.index.table_,
                      &this->contentCacheNEW.list.__end_.__prev_[1]).node_;
      if ( miter.node_ )
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(&this->contentCacheNEW, &miter);
    }
    v11 = v24;
    RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::insert(
      &this->contentCacheNEW,
      v7,
      &data,
      0);
  }
  else
  {
    std::string::basic_string(&miter, v7);
    std::string::basic_string(v29, (char *)v7 + 24);
    v21 = this->contentCacheDEPRECATED.maxSize;
    if ( v21 )
      --v21;
    while ( this->contentCacheDEPRECATED.list.__size_alloc_.__value_ > v21 )
      RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
        &this->contentCacheDEPRECATED,
        (const std::pair<std::string,std::string > *)&this->contentCacheDEPRECATED.list.__end_.__prev_[1]);
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::insert(
      &this->contentCacheDEPRECATED,
      (const std::pair<std::string,std::string > *)&miter,
      &data,
      0);
    if ( (v29[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)miter.node_ & 1) != 0 )
      operator delete(v28);
  }
  if ( v25.is_locked )
    boost::mutex::unlock(v25.m);
  v22 = data.filename.pn.pi_;
  if ( data.filename.pn.pi_ )
  {
    if ( !_InterlockedSub(&data.filename.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  v23 = data.data.pn.pi_;
  if ( data.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&data.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  if ( v11 && !_InterlockedSub(&v11->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
    if ( !_InterlockedSub(&v11->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  }
}


// Address: 0x125e100 | Name: _ZZN3RBX14AsyncHttpCacheINS_13CachedContentEE39DEPRECATED_invalidateCacheItemOrFailureERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEENKUlRKNS_14AsyncHttpQueue9FailedUrlEE_clESF_
bool __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::DEPRECATED_invalidateCacheItemOrFailure(std::string const&)::{lambda(RBX::AsyncHttpQueue::FailedUrl const&)#1}::operator()(
        const const struct __cppobj {const std::string *id;bool *foundAsset;std::string *assetType;} *this,
        const RBX::AsyncHttpQueue::FailedUrl *failedUrl)
{
  void *v2; // rcx
  size_t v4; // r8
  size_t v5; // rbx
  size_t v6; // r15
  unsigned __int64 v7; // rdx
  const std::string *id; // r14
  unsigned __int64 v9; // r12
  char v10; // bp
  const void *v11; // r9
  unsigned __int64 v12; // rax
  const const struct __cppobj {const std::string *id;bool *foundAsset;std::string *assetType;} *v13; // r10
  const void *v14; // rsi
  __int64 v15; // rax
  int v16; // eax
  const const struct __cppobj {const std::string *id;bool *foundAsset;std::string *assetType;} *v17; // rbx
  unsigned __int64 v18; // r12
  _BYTE *v19; // r14
  bool result; // al
  __int64 v21; // rcx
  const void *v22; // [rsp+8h] [rbp-40h]
  size_t v23; // [rsp+10h] [rbp-38h]

  v4 = *(unsigned __int8 *)failedUrl;
  v5 = v4 >> 1;
  v6 = *((_QWORD *)failedUrl + 1);
  v7 = v6;
  if ( (v4 & 1) == 0 )
    v7 = (unsigned __int64)*(unsigned __int8 *)failedUrl >> 1;
  id = this->id;
  v9 = (unsigned __int64)*(unsigned __int8 *)this->id >> 1;
  v10 = *(_BYTE *)this->id & 1;
  v11 = (const void *)*((_QWORD *)this->id + 1);
  v12 = (unsigned __int64)v11;
  if ( !v10 )
    v12 = (unsigned __int64)*(unsigned __int8 *)this->id >> 1;
  if ( v7 != v12 )
    goto LABEL_19;
  v13 = this;
  if ( v10 )
    v14 = (const void *)*((_QWORD *)id + 2);
  else
    v14 = (char *)id + 1;
  if ( (v4 & 1) != 0 )
  {
    if ( v7 )
    {
      v23 = v4;
      v22 = (const void *)*((_QWORD *)this->id + 1);
      v16 = memcmp(*((const void **)failedUrl + 2), v14, v7);
      v13 = this;
      v11 = v22;
      v4 = v23;
      if ( v16 )
        goto LABEL_19;
    }
    goto LABEL_17;
  }
  if ( !v7 )
  {
LABEL_17:
    if ( !*v13->foundAsset )
    {
      v17 = v13;
      std::string::operator=((soap *)v13->assetType, (_DWORD)failedUrl + 24, v7, v2, v4, v11);
      id = v17->id;
      LOBYTE(v4) = *(_BYTE *)failedUrl;
      v6 = *((_QWORD *)failedUrl + 1);
      v18 = *(unsigned __int8 *)v17->id;
      v11 = (const void *)*((_QWORD *)v17->id + 1);
      v5 = (unsigned __int64)*(unsigned __int8 *)failedUrl >> 1;
      v10 = v18 & 1;
      v9 = v18 >> 1;
    }
    goto LABEL_19;
  }
  v15 = 0;
  while ( 1 )
  {
    v2 = (void *)*((unsigned __int8 *)failedUrl + v15 + 1);
    if ( (_BYTE)v2 != *((_BYTE *)v14 + v15) )
      break;
    if ( v5 == ++v15 )
      goto LABEL_17;
  }
LABEL_19:
  if ( (v4 & 1) == 0 )
    v6 = v5;
  if ( v10 )
    v9 = (unsigned __int64)v11;
  if ( v6 != v9 )
    return 0;
  if ( v10 )
    v19 = (_BYTE *)*((_QWORD *)id + 2);
  else
    v19 = (char *)id + 1;
  if ( (v4 & 1) == 0 )
  {
    result = 1;
    if ( !v6 )
      return result;
    v21 = 0;
    while ( *((_BYTE *)failedUrl + v21 + 1) == v19[v21] )
    {
      if ( v5 == ++v21 )
        return result;
    }
    return 0;
  }
  return !v6 || memcmp(*((const void **)failedUrl + 2), v19, v6) == 0;
}


// Address: 0x125e3a0 | Name: _ZZN3RBX14AsyncHttpCacheINS_13CachedContentEE28invalidateCacheItemOrFailureERKNS_10HttpTargetEENKUlRKNS_14AsyncHttpQueue9FailedUrlEE_clES9_
bool __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::invalidateCacheItemOrFailure(RBX::HttpTarget const&)::{lambda(RBX::AsyncHttpQueue::FailedUrl const&)#1}::operator()(
        const const struct __cppobj {const RBX::HttpTarget *target;} *this,
        const RBX::AsyncHttpQueue::FailedUrl *failedUrl)
{
  bool result; // al
  const RBX::HttpTarget *target; // r14
  char v5; // cl
  unsigned __int64 v6; // rax
  size_t v7; // rdx
  unsigned __int64 v8; // rsi
  const void *v9; // rsi
  __int64 v10; // rcx
  unsigned __int8 v11; // al
  size_t v12; // rdx
  unsigned __int64 v13; // rsi
  _BYTE *v14; // r14
  __int64 v15; // rdx

  if ( stru_2A1BCD8.value )
    return RBX::HttpTarget::operator==(failedUrl, this->target);
  target = this->target;
  v5 = *(_BYTE *)failedUrl;
  v6 = (unsigned __int64)*(unsigned __int8 *)failedUrl >> 1;
  v7 = v6;
  if ( (*(_BYTE *)failedUrl & 1) != 0 )
    v7 = *((_QWORD *)failedUrl + 1);
  v8 = *(unsigned __int8 *)target;
  if ( (v8 & 1) != 0 )
  {
    if ( v7 != *((_QWORD *)target + 1) )
      return 0;
  }
  else if ( v7 != v8 >> 1 )
  {
    return 0;
  }
  if ( (v8 & 1) != 0 )
    v9 = (const void *)*((_QWORD *)target + 2);
  else
    v9 = (char *)target + 1;
  if ( (v5 & 1) != 0 )
  {
    if ( v7 && memcmp(*((const void **)failedUrl + 2), v9, v7) )
      return 0;
  }
  else if ( v7 )
  {
    v10 = 0;
    while ( *((_BYTE *)failedUrl + v10 + 1) == *((_BYTE *)v9 + v10) )
    {
      if ( v6 == ++v10 )
        goto LABEL_20;
    }
    return 0;
  }
LABEL_20:
  v11 = *((_BYTE *)failedUrl + 24);
  v12 = (unsigned __int64)v11 >> 1;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)failedUrl + 4);
  v13 = *((unsigned __int8 *)target + 24);
  if ( (v13 & 1) == 0 )
  {
    if ( v12 == v13 >> 1 )
      goto LABEL_26;
    return 0;
  }
  if ( v12 != *((_QWORD *)target + 4) )
    return 0;
LABEL_26:
  if ( (v13 & 1) != 0 )
    v14 = (_BYTE *)*((_QWORD *)target + 5);
  else
    v14 = (char *)target + 25;
  if ( (v11 & 1) == 0 )
  {
    result = 1;
    if ( !v12 )
      return result;
    v15 = 0;
    while ( *((_BYTE *)failedUrl + v15 + 25) == v14[v15] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)failedUrl + 24) >> 1 == ++v15 )
        return result;
    }
    return 0;
  }
  return !v12 || memcmp(*((const void **)failedUrl + 5), v14, v12) == 0;
}


// Address: 0x12e7510 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService23CachedLuaWebServiceInfoEE13findCacheItemERKNS_10HttpTargetEPS2_
bool __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::findCacheItem(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *this,
        const RBX::HttpTarget *target,
        RBX::LuaWebService::CachedLuaWebServiceInfo *result)
{
  bool v4; // bl
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-60h] BYREF
  size_t size[3]; // [rsp+18h] [rbp-50h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF
  void *ptr; // [rsp+40h] [rbp-28h]
  size_t v10[4]; // [rsp+48h] [rbp-20h] BYREF

  v6.m = &this->contentCacheMutex;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  if ( stru_2A1BCD8.value )
  {
    size[0] = 0;
    v4 = RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::fetch(
           &this->contentCacheNEW,
           target,
           result,
           size,
           1);
    if ( !v6.is_locked )
      return v4;
    goto LABEL_7;
  }
  std::string::basic_string(size, target);
  std::string::basic_string(v8, (char *)target + 24);
  v10[0] = 0;
  v4 = RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::fetch(
         &this->contentCacheDEPRECATED,
         (const std::pair<std::string,std::string > *)size,
         result,
         v10,
         1);
  if ( (v8[0] & 1) == 0 )
  {
    if ( (size[0] & 1) == 0 )
      goto LABEL_6;
LABEL_10:
    operator delete((void *)size[2]);
    if ( !v6.is_locked )
      return v4;
    goto LABEL_7;
  }
  operator delete(ptr);
  if ( (size[0] & 1) != 0 )
    goto LABEL_10;
LABEL_6:
  if ( v6.is_locked )
LABEL_7:
    boost::mutex::unlock(v6.m);
  return v4;
}


// Address: 0x12e7680 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService23CachedLuaWebServiceInfoEE15insertCacheItemERKNS_10HttpTargetERKS2_
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::insertCacheItem(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *this,
        const RBX::HttpTarget *target,
        const RBX::LuaWebService::CachedLuaWebServiceInfo *result)
{
  size_t maxSize; // r14
  boost::unique_lock<boost::mutex> v5; // [rsp+0h] [rbp-78h] BYREF
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+10h] [rbp-68h] BYREF
  void *v7; // [rsp+20h] [rbp-58h]
  _BYTE v8[16]; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  RBX::LuaWebService::CachedLuaWebServiceInfo *data; // [rsp+40h] [rbp-38h]

  v5.m = &this->contentCacheMutex;
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  if ( stru_2A1BCD8.value )
  {
    data = (RBX::LuaWebService::CachedLuaWebServiceInfo *)result;
    maxSize = this->contentCacheNEW.maxSize;
    if ( maxSize )
      --maxSize;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > maxSize )
    {
      miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                      &this->contentCacheNEW.index.table_,
                      &this->contentCacheNEW.list.__end_.__prev_[1]).node_;
      if ( miter.node_ )
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
          &this->contentCacheNEW,
          &miter);
    }
    RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
      &this->contentCacheNEW,
      target,
      data,
      0);
  }
  else
  {
    std::string::basic_string(&miter, target);
    std::string::basic_string(v8, (char *)target + 24);
    RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
      &this->contentCacheDEPRECATED,
      (const std::pair<std::string,std::string > *)&miter,
      result,
      0);
    if ( (v8[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)miter.node_ & 1) != 0 )
      operator delete(v7);
  }
  if ( v5.is_locked )
    boost::mutex::unlock(v5.m);
}


// Address: 0x12e7990 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService26CachedRawLuaWebServiceInfoEE13findCacheItemERKNS_10HttpTargetEPS2_
bool __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>::findCacheItem(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *this,
        const RBX::HttpTarget *target,
        RBX::LuaWebService::CachedRawLuaWebServiceInfo *result)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v4; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v5; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v6; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v7; // rcx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v8; // r8
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v9; // r9
  size_t v10; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator *v11; // rsi
  char v12; // bl
  boost::unique_lock<boost::mutex> v14; // [rsp+8h] [rbp-70h] BYREF
  _BYTE v15[16]; // [rsp+18h] [rbp-60h] BYREF
  void *v16; // [rsp+28h] [rbp-50h]
  _BYTE v17[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]
  size_t size[6]; // [rsp+48h] [rbp-30h] BYREF

  v14.m = &this->contentCacheMutex;
  v14.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v14);
  if ( stru_2A1BCD8.value )
  {
    v4.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->contentCacheNEW.index.table_,
                 target).node_;
    if ( !v4.node_ )
    {
      v12 = 0;
      if ( !v14.is_locked )
        return v12;
      goto LABEL_14;
    }
    v5.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->contentCacheNEW.index.table_,
                 target).node_;
    if ( v5.node_ )
    {
      v7.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer)this->contentCacheNEW.list.__end_.__next_;
      v10 = *((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 9);
      if ( v7.node_ != (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer)v10 )
      {
        v6.node_ = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer *)(v10 + 8);
        if ( v6.node_ != v7.node_ )
        {
          v11 = *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator **)v10;
          v11[1].node_ = v6.node_;
          **(_QWORD **)(v10 + 8) = v11;
          v6.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer)v7.node_->next_;
          v6.node_->hash_ = v10;
          *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator *)v10 = v6;
          v7.node_->next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v10;
          *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator *)(v10 + 8) = v7;
        }
      }
    }
    v12 = 1;
    if ( result )
      std::string::operator=(
        (soap *)result,
        *((_DWORD *)&v4.node_->value_base_.data_.data_.align_ + 18) + 96,
        (int)v6.node_,
        v7.node_,
        (size_t)v8.node_,
        v9.node_);
  }
  else
  {
    std::string::basic_string(v15, target);
    std::string::basic_string(v17, (char *)target + 24);
    size[0] = 0;
    v12 = RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::fetch(
            &this->contentCacheDEPRECATED,
            (const std::pair<std::string,std::string > *)v15,
            result,
            size,
            1);
    if ( (v17[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v15[0] & 1) != 0 )
      operator delete(v16);
  }
  if ( v14.is_locked )
LABEL_14:
    boost::mutex::unlock(v14.m);
  return v12;
}


// Address: 0x12f1bb0 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService23CachedLuaWebServiceInfoEE18fillMemoryCacheOldERKNS_10HttpTargetEN5boost10shared_ptrIKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEESH_
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::fillMemoryCacheOld(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *this,
        const RBX::HttpTarget *target,
        boost::shared_ptr<const std::string > response,
        boost::shared_ptr<const std::string > filename)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<const std::string >::element_type *px; // r12
  bool v6; // cl
  const char *v7; // rdx
  const char *v8; // rcx
  const char *v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  boost::detail::sp_counted_base *v13; // rax
  volatile signed __int32 *v14; // rax
  size_t maxSize; // r15
  boost::detail::sp_counted_base *v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r8
  boost::detail::sp_counted_base *v20; // rax
  volatile signed __int32 *v21; // r14
  boost::detail::sp_counted_base *v22; // rbx
  volatile signed __int32 *v23; // [rsp+8h] [rbp-110h]
  boost::unique_lock<boost::mutex> v24; // [rsp+10h] [rbp-108h] BYREF
  boost::shared_ptr<const std::string > v25; // [rsp+20h] [rbp-F8h] BYREF
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+30h] [rbp-E8h] BYREF
  void *v27; // [rsp+40h] [rbp-D8h]
  _BYTE v28[16]; // [rsp+48h] [rbp-D0h] BYREF
  void *ptr; // [rsp+58h] [rbp-C0h]
  boost::shared_ptr<const std::string > data; // [rsp+60h] [rbp-B8h] BYREF
  RBX::LuaWebService::CachedLuaWebServiceInfo v31; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v32; // [rsp+E0h] [rbp-38h]

  pi = response.pn.pi_;
  px = response.px;
  v32 = __readfsqword(0x28u);
  v6 = this->logEnabled && byte_2A34B50 != 0;
  if ( stru_2A1BCD8.value )
  {
    if ( !v6 )
      goto LABEL_14;
    if ( (*(_BYTE *)target & 1) != 0 )
    {
      v7 = (const char *)*((_QWORD *)target + 2);
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
      {
LABEL_5:
        v8 = (char *)target + 49;
LABEL_11:
        FLog::FastLogFormatted(byte_2A34B50, "URL(%s) format(%s)", v7, v8);
        goto LABEL_14;
      }
    }
    else
    {
      v7 = (char *)target + 1;
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
        goto LABEL_5;
    }
    v8 = (const char *)*((_QWORD *)target + 8);
    goto LABEL_11;
  }
  if ( v6 )
  {
    if ( (*(_BYTE *)target & 1) != 0 )
      v9 = (const char *)*((_QWORD *)target + 2);
    else
      v9 = (char *)target + 1;
    FLog::FastLogS(byte_2A34B50, "URL(%s)", v9);
  }
LABEL_14:
  v24.m = &this->contentCacheMutex;
  v24.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v24);
  if ( stru_2A1BCD8.value )
  {
    data.px = *(boost::shared_ptr<const std::string >::element_type **)px;
    v13 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    data.pn.pi_ = v13;
    if ( v13 )
      _InterlockedAdd(&v13->use_count_, 1u);
    v14 = *(volatile signed __int32 **)&pi->use_count_;
    if ( v14 )
      _InterlockedAdd(v14 + 2, 1u);
    v23 = v14;
    RBX::LuaWebService::CachedLuaWebServiceInfo::CachedLuaWebServiceInfo(
      &v31,
      (boost::shared_ptr<const std::string >)__PAIR128__(v10, &data),
      (boost::shared_ptr<const std::string >)__PAIR128__(v12, v11));
    maxSize = this->contentCacheNEW.maxSize;
    if ( maxSize )
      --maxSize;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > maxSize )
    {
      miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                      &this->contentCacheNEW.index.table_,
                      &this->contentCacheNEW.list.__end_.__prev_[1]).node_;
      if ( miter.node_ )
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
          &this->contentCacheNEW,
          &miter);
    }
    RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
      &this->contentCacheNEW,
      target,
      &v31,
      0);
    if ( v31.value.value.holder )
      v31.value.value.holder->destruct(v31.value.value.data);
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v16 = data.pn.pi_;
    if ( data.pn.pi_ )
    {
      if ( !_InterlockedSub(&data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
  }
  else
  {
    std::string::basic_string(&miter, target);
    std::string::basic_string(v28, (char *)target + 24);
    v25.px = *(boost::shared_ptr<const std::string >::element_type **)px;
    v20 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    v25.pn.pi_ = v20;
    if ( v20 )
      _InterlockedAdd(&v20->use_count_, 1u);
    v21 = *(volatile signed __int32 **)&pi->use_count_;
    if ( v21 )
      _InterlockedAdd(v21 + 2, 1u);
    RBX::LuaWebService::CachedLuaWebServiceInfo::CachedLuaWebServiceInfo(
      &v31,
      (boost::shared_ptr<const std::string >)__PAIR128__(v17, &v25),
      (boost::shared_ptr<const std::string >)__PAIR128__(v19, v18));
    RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
      &this->contentCacheDEPRECATED,
      (const std::pair<std::string,std::string > *)&miter,
      &v31,
      0);
    if ( v31.value.value.holder )
      v31.value.value.holder->destruct(v31.value.value.data);
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v22 = v25.pn.pi_;
    if ( v25.pn.pi_ )
    {
      if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
        if ( !_InterlockedSub(&v22->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
      }
    }
    if ( (v28[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)miter.node_ & 1) != 0 )
      operator delete(v27);
  }
  if ( v24.is_locked )
    boost::mutex::unlock(v24.m);
}


// Address: 0x12f20d0 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService23CachedLuaWebServiceInfoEE15fillMemoryCacheERKNS_10HttpTargetERKN5boost10shared_ptrIKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEERSG_b
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::fillMemoryCache(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *this,
        const RBX::HttpTarget *target,
        const boost::shared_ptr<const std::string > *response,
        const std::string *filename,
        bool storeResponse)
{
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  volatile signed __int32 *holder; // r14
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v11; // rbx
  bool v12; // cl
  const char *v13; // rdx
  const char *v14; // rcx
  const char *v15; // rdx
  size_t maxSize; // r14
  volatile signed __int32 *v17; // [rsp+8h] [rbp-100h]
  boost::unique_lock<boost::mutex> v18; // [rsp+10h] [rbp-F8h] BYREF
  boost::shared_ptr<const std::string > data; // [rsp+20h] [rbp-E8h] BYREF
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+30h] [rbp-D8h] BYREF
  void *v21; // [rsp+40h] [rbp-C8h]
  _BYTE v22[16]; // [rsp+48h] [rbp-C0h] BYREF
  void *ptr; // [rsp+58h] [rbp-B0h]
  RBX::LuaWebService::CachedLuaWebServiceInfo v24; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v25; // [rsp+D0h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v7 = *(unsigned __int8 *)filename;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)filename + 1);
    if ( v8 )
      goto LABEL_6;
  }
  else
  {
    v8 = v7 >> 1;
    if ( v8 )
      goto LABEL_6;
  }
  if ( !storeResponse )
    return;
LABEL_6:
  if ( v8 )
  {
    boost::make_shared<std::string const,std::string const&>(&v24, filename);
    holder = (volatile signed __int32 *)v24.value.value.holder;
    if ( storeResponse )
      goto LABEL_8;
LABEL_12:
    data = 0;
    goto LABEL_13;
  }
  holder = 0;
  if ( !storeResponse )
    goto LABEL_12;
LABEL_8:
  data.px = response->px;
  pi = response->pn.pi_;
  data.pn.pi_ = pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !holder )
      goto LABEL_15;
    goto LABEL_14;
  }
LABEL_13:
  if ( holder )
LABEL_14:
    _InterlockedAdd(holder + 2, 1u);
LABEL_15:
  RBX::LuaWebService::CachedLuaWebServiceInfo::CachedLuaWebServiceInfo(
    &v24,
    (boost::shared_ptr<const std::string >)__PAIR128__((unsigned __int64)response, &data),
    (boost::shared_ptr<const std::string >)__PAIR128__(storeResponse, (unsigned __int64)filename));
  if ( holder )
  {
    if ( !_InterlockedSub(holder + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 16LL))(holder);
      if ( !_InterlockedSub(holder + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
    }
  }
  v11 = data.pn.pi_;
  if ( data.pn.pi_ )
  {
    if ( !_InterlockedSub(&data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = this->logEnabled && byte_2A34B50 != 0;
  if ( !stru_2A1BCD8.value )
  {
    if ( v12 )
    {
      if ( (*(_BYTE *)target & 1) != 0 )
        v15 = (const char *)*((_QWORD *)target + 2);
      else
        v15 = (char *)target + 1;
      FLog::FastLogS(byte_2A34B50, "URL(%s)", v15);
    }
    goto LABEL_36;
  }
  if ( v12 )
  {
    if ( (*(_BYTE *)target & 1) != 0 )
    {
      v13 = (const char *)*((_QWORD *)target + 2);
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
      {
LABEL_27:
        v14 = (char *)target + 49;
LABEL_33:
        FLog::FastLogFormatted(byte_2A34B50, "URL(%s) format(%s)", v13, v14);
        goto LABEL_36;
      }
    }
    else
    {
      v13 = (char *)target + 1;
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
        goto LABEL_27;
    }
    v14 = (const char *)*((_QWORD *)target + 8);
    goto LABEL_33;
  }
LABEL_36:
  v18.m = &this->contentCacheMutex;
  v18.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v18);
  if ( stru_2A1BCD8.value )
  {
    v17 = holder;
    maxSize = this->contentCacheNEW.maxSize;
    if ( maxSize )
      --maxSize;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > maxSize )
    {
      miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                      &this->contentCacheNEW.index.table_,
                      &this->contentCacheNEW.list.__end_.__prev_[1]).node_;
      if ( miter.node_ )
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
          &this->contentCacheNEW,
          &miter);
    }
    holder = v17;
    RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
      &this->contentCacheNEW,
      target,
      &v24,
      0);
  }
  else
  {
    std::string::basic_string(&miter, target);
    std::string::basic_string(v22, (char *)target + 24);
    RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
      &this->contentCacheDEPRECATED,
      (const std::pair<std::string,std::string > *)&miter,
      &v24,
      0);
    if ( (v22[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)miter.node_ & 1) != 0 )
      operator delete(v21);
  }
  if ( v18.is_locked )
    boost::mutex::unlock(v18.m);
  if ( v24.value.value.holder )
    v24.value.value.holder->destruct(v24.value.value.data);
  if ( holder && !_InterlockedSub(holder + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 16LL))(holder);
    if ( !_InterlockedSub(holder + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
  }
}


// Address: 0x12f2f00 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService26CachedRawLuaWebServiceInfoEE18fillMemoryCacheOldERKNS_10HttpTargetEN5boost10shared_ptrIKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEESH_
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>::fillMemoryCacheOld(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *this,
        const RBX::HttpTarget *target,
        boost::shared_ptr<const std::string > response,
        boost::shared_ptr<const std::string > filename)
{
  boost::detail::sp_counted_base *pi; // r12
  __int64 *px; // r14
  bool v7; // cl
  const char *v8; // rdx
  const char *v9; // rcx
  const char *v10; // rdx
  __int64 v11; // rsi
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rsi
  volatile signed __int32 *v16; // rax
  volatile signed __int32 *v17; // rcx
  __int64 v18; // rsi
  size_t maxSize; // r12
  size_t v20; // r15
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v21; // r14
  size_t v22; // rax
  volatile signed __int32 *v23; // [rsp+0h] [rbp-A8h]
  volatile signed __int32 *v24; // [rsp+0h] [rbp-A8h]
  volatile signed __int32 *v25; // [rsp+8h] [rbp-A0h]
  volatile signed __int32 *v26; // [rsp+8h] [rbp-A0h]
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter[2]; // [rsp+10h] [rbp-98h] BYREF
  void *v28; // [rsp+20h] [rbp-88h]
  __int128 v29; // [rsp+30h] [rbp-78h] BYREF
  void *ptr; // [rsp+40h] [rbp-68h]
  _BYTE v31[16]; // [rsp+48h] [rbp-60h] BYREF
  void *v32; // [rsp+58h] [rbp-50h]
  boost::unique_lock<boost::mutex> v33; // [rsp+60h] [rbp-48h] BYREF
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map_Iter v34; // [rsp+70h] [rbp-38h] BYREF

  pi = response.pn.pi_;
  px = (__int64 *)response.px;
  v7 = this->logEnabled && byte_2A34B50 != 0;
  if ( stru_2A1BCD8.value )
  {
    if ( !v7 )
      goto LABEL_14;
    if ( (*(_BYTE *)target & 1) != 0 )
    {
      v8 = (const char *)*((_QWORD *)target + 2);
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
      {
LABEL_5:
        v9 = (char *)target + 49;
LABEL_11:
        FLog::FastLogFormatted(byte_2A34B50, "URL(%s) format(%s)", v8, v9);
        goto LABEL_14;
      }
    }
    else
    {
      v8 = (char *)target + 1;
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
        goto LABEL_5;
    }
    v9 = (const char *)*((_QWORD *)target + 8);
    goto LABEL_11;
  }
  if ( v7 )
  {
    if ( (*(_BYTE *)target & 1) != 0 )
      v10 = (const char *)*((_QWORD *)target + 2);
    else
      v10 = (char *)target + 1;
    FLog::FastLogS(byte_2A34B50, "URL(%s)", v10);
  }
LABEL_14:
  v33.m = &this->contentCacheMutex;
  v33.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v33);
  if ( stru_2A1BCD8.value )
  {
    v11 = *px;
    v12 = (volatile signed __int32 *)px[1];
    if ( v12 )
      _InterlockedAdd(v12 + 2, 1u);
    v13 = *(volatile signed __int32 **)&pi->use_count_;
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    v29 = 0;
    ptr = 0;
    if ( (*(_BYTE *)v11 & 1) != 0 )
      v14 = *(_QWORD *)(v11 + 16);
    else
      v14 = v11 + 1;
    v23 = v13;
    v25 = v12;
    std::string::assign(&v29, v14);
    maxSize = this->contentCacheNEW.maxSize;
    if ( maxSize )
      --maxSize;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > maxSize )
    {
      miter[0] = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                   &this->contentCacheNEW.index.table_,
                   &this->contentCacheNEW.list.__end_.__prev_[1]);
      if ( miter[0].node_ )
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
          &this->contentCacheNEW,
          miter);
    }
    RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
      &this->contentCacheNEW,
      target,
      (const RBX::LuaWebService::CachedRawLuaWebServiceInfo *)&v29,
      0);
    if ( (v29 & 1) != 0 )
      operator delete(ptr);
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    if ( v25 )
    {
      if ( !_InterlockedSub(v25 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
  }
  else
  {
    std::string::basic_string(&v29, target);
    std::string::basic_string(v31, (char *)target + 24);
    v15 = *px;
    v16 = (volatile signed __int32 *)px[1];
    if ( v16 )
      _InterlockedAdd(v16 + 2, 1u);
    v17 = *(volatile signed __int32 **)&pi->use_count_;
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    *(_OWORD *)&miter[0].node_ = 0;
    v28 = 0;
    if ( (*(_BYTE *)v15 & 1) != 0 )
      v18 = *(_QWORD *)(v15 + 16);
    else
      v18 = v15 + 1;
    v24 = v17;
    v26 = v16;
    std::string::assign(miter, v18);
    v20 = this->contentCacheDEPRECATED.maxSize;
    if ( v20 )
      --v20;
    while ( this->contentCacheDEPRECATED.list.__size_alloc_.__value_ > v20 )
    {
      v21 = this->contentCacheDEPRECATED.list.__end_.__prev_ + 1;
      v22 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
              &this->contentCacheDEPRECATED.index.table_,
              v21);
      v34.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                    &this->contentCacheDEPRECATED.index.table_,
                    v22,
                    (const std::pair<std::string,std::string > *)v21,
                    (const std::equal_to<std::pair<std::string,std::string > > *)&this->contentCacheDEPRECATED.index.table_.funcs_[(unsigned __int8)this->contentCacheDEPRECATED.index.table_.current_]).node_;
      if ( v34.node_ )
        RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::remove(
          &this->contentCacheDEPRECATED,
          &v34);
    }
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
      &this->contentCacheDEPRECATED,
      (const std::pair<std::string,std::string > *)&v29,
      (const RBX::LuaWebService::CachedRawLuaWebServiceInfo *)miter,
      0);
    if ( ((__int64)miter[0].node_ & 1) != 0 )
      operator delete(v28);
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    if ( (v31[0] & 1) != 0 )
      operator delete(v32);
    if ( (v29 & 1) != 0 )
      operator delete(ptr);
  }
  if ( v33.is_locked )
    boost::mutex::unlock(v33.m);
}


// Address: 0x12f3490 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService26CachedRawLuaWebServiceInfoEE15fillMemoryCacheERKNS_10HttpTargetERKN5boost10shared_ptrIKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEERSG_b
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>::fillMemoryCache(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *this,
        const RBX::HttpTarget *target,
        const boost::shared_ptr<const std::string > *response,
        const std::string *filename,
        bool storeResponse)
{
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  volatile signed __int32 *v10; // rbx
  boost::detail::sp_counted_base *pi; // r12
  _QWORD *px; // rsi
  char *v13; // rsi
  bool v14; // cl
  const char *v15; // rdx
  const char *v16; // rcx
  const char *v17; // rdx
  size_t maxSize; // rbx
  volatile signed __int32 *v19; // rbx
  size_t v20; // r13
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v21; // rbx
  size_t v22; // rax
  volatile signed __int32 *v23; // [rsp+8h] [rbp-A0h]
  __int128 v24; // [rsp+10h] [rbp-98h] BYREF
  void *v25; // [rsp+20h] [rbp-88h]
  boost::unique_lock<boost::mutex> v26; // [rsp+30h] [rbp-78h] BYREF
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+40h] [rbp-68h] BYREF
  volatile signed __int32 *v28; // [rsp+48h] [rbp-60h]
  void *v29; // [rsp+50h] [rbp-58h]
  _BYTE v30[16]; // [rsp+58h] [rbp-50h] BYREF
  void *ptr; // [rsp+68h] [rbp-40h]
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map_Iter v32; // [rsp+70h] [rbp-38h] BYREF

  v8 = *(unsigned __int8 *)filename;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)filename + 1);
    if ( v9 )
      goto LABEL_6;
  }
  else
  {
    v9 = v8 >> 1;
    if ( v9 )
      goto LABEL_6;
  }
  if ( !storeResponse )
    return;
LABEL_6:
  if ( v9 )
  {
    boost::make_shared<std::string const,std::string const&>(&miter, filename);
    v10 = v28;
  }
  else
  {
    v10 = 0;
  }
  pi = 0;
  px = 0;
  if ( !storeResponse )
  {
LABEL_12:
    if ( !v10 )
      goto LABEL_14;
    goto LABEL_13;
  }
  px = response->px;
  pi = response->pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    goto LABEL_12;
  }
  pi = 0;
  if ( v10 )
LABEL_13:
    _InterlockedAdd(v10 + 2, 1u);
LABEL_14:
  v24 = 0;
  v25 = 0;
  if ( (*(_BYTE *)px & 1) != 0 )
    v13 = (char *)px[2];
  else
    v13 = (char *)px + 1;
  v23 = v10;
  std::string::assign(&v24, v13);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v14 = this->logEnabled && byte_2A34B50 != 0;
  if ( !stru_2A1BCD8.value )
  {
    if ( v14 )
    {
      if ( (*(_BYTE *)target & 1) != 0 )
        v17 = (const char *)*((_QWORD *)target + 2);
      else
        v17 = (char *)target + 1;
      FLog::FastLogS(byte_2A34B50, "URL(%s)", v17);
    }
    goto LABEL_40;
  }
  if ( v14 )
  {
    if ( (*(_BYTE *)target & 1) != 0 )
    {
      v15 = (const char *)*((_QWORD *)target + 2);
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
      {
LABEL_29:
        v16 = (char *)target + 49;
LABEL_37:
        FLog::FastLogFormatted(byte_2A34B50, "URL(%s) format(%s)", v15, v16);
        goto LABEL_40;
      }
    }
    else
    {
      v15 = (char *)target + 1;
      if ( (*((_BYTE *)target + 48) & 1) == 0 )
        goto LABEL_29;
    }
    v16 = (const char *)*((_QWORD *)target + 8);
    goto LABEL_37;
  }
LABEL_40:
  v26.m = &this->contentCacheMutex;
  v26.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v26);
  if ( stru_2A1BCD8.value )
  {
    maxSize = this->contentCacheNEW.maxSize;
    if ( maxSize )
      --maxSize;
    while ( this->contentCacheNEW.list.__size_alloc_.__value_ > maxSize )
    {
      miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                      &this->contentCacheNEW.index.table_,
                      &this->contentCacheNEW.list.__end_.__prev_[1]).node_;
      if ( miter.node_ )
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
          &this->contentCacheNEW,
          &miter);
    }
    v19 = v23;
    RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
      &this->contentCacheNEW,
      target,
      (const RBX::LuaWebService::CachedRawLuaWebServiceInfo *)&v24,
      0);
  }
  else
  {
    std::string::basic_string(&miter, target);
    std::string::basic_string(v30, (char *)target + 24);
    v20 = this->contentCacheDEPRECATED.maxSize;
    if ( v20 )
      --v20;
    while ( this->contentCacheDEPRECATED.list.__size_alloc_.__value_ > v20 )
    {
      v21 = this->contentCacheDEPRECATED.list.__end_.__prev_ + 1;
      v22 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
              &this->contentCacheDEPRECATED.index.table_,
              v21);
      v32.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                    &this->contentCacheDEPRECATED.index.table_,
                    v22,
                    (const std::pair<std::string,std::string > *)v21,
                    (const std::equal_to<std::pair<std::string,std::string > > *)&this->contentCacheDEPRECATED.index.table_.funcs_[(unsigned __int8)this->contentCacheDEPRECATED.index.table_.current_]).node_;
      if ( v32.node_ )
        RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::remove(
          &this->contentCacheDEPRECATED,
          &v32);
    }
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
      &this->contentCacheDEPRECATED,
      (const std::pair<std::string,std::string > *)&miter,
      (const RBX::LuaWebService::CachedRawLuaWebServiceInfo *)&v24,
      0);
    v19 = v23;
    if ( (v30[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)miter.node_ & 1) != 0 )
      operator delete(v29);
  }
  if ( v26.is_locked )
    boost::mutex::unlock(v26.m);
  if ( (v24 & 1) != 0 )
    operator delete(v25);
  if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
    if ( !_InterlockedSub(v19 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
  }
}


