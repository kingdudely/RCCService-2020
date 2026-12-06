// Address: 0x1cc6560 | Name: _ZN3RBX19RbxAnalyticsService11setRBXEventENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_N5boost10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEE
void __fastcall RBX::RbxAnalyticsService::setRBXEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *i; // r14
  char *v7; // rax
  char *v8; // rbp
  __m128i v9; // xmm1
  double v10; // xmm0_8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  size_t v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v19; // r14
  size_t v20; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v21; // rbx
  float mlf; // [rsp+0h] [rbp-F8h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v24; // [rsp+8h] [rbp-F0h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v25; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-90h] BYREF
  void *v27; // [rsp+78h] [rbp-80h]
  _BYTE v28[16]; // [rsp+80h] [rbp-78h] BYREF
  void *v29; // [rsp+90h] [rbp-68h]
  _BYTE v30[16]; // [rsp+98h] [rbp-60h] BYREF
  void *ptr; // [rsp+A8h] [rbp-50h]
  __m128i v32; // [rsp+B0h] [rbp-48h] BYREF
  void *v33; // [rsp+C0h] [rbp-38h]

  v25.current_ = 0;
  *(_OWORD *)&v25.bucket_count_ = 0x10u;
  v25.mlf_ = 1.0;
  *(_OWORD *)&v25.max_load_ = 0;
  if ( *(_QWORD *)(*(_QWORD *)a5 + 16LL) )
  {
    for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)a5 + 40LL) + 8LL * *(_QWORD *)(*(_QWORD *)a5 + 8LL)); i; i = (_QWORD *)*i )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&v32, (__int64)(i + 5));
      v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &v25,
                     i + 2);
      v8 = v7 + 24;
      if ( (v7[24] & 1) != 0 )
      {
        **((_BYTE **)v7 + 5) = 0;
        *((_QWORD *)v7 + 4) = 0;
      }
      else
      {
        *(_WORD *)v8 = 0;
      }
      std::string::reserve(v7 + 24, 0);
      *((_QWORD *)v8 + 2) = v33;
      *(__m128i *)v8 = _mm_loadu_si128(&v32);
    }
  }
  std::string::basic_string(v30, a2);
  std::string::basic_string(v28, a3);
  std::string::basic_string(v26, a4);
  v24.current_ = 0;
  v9 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)v25.size_, (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = v25.mlf_;
  v10 = floor((*(double *)_mm_shuffle_epi32(v9, 78).m128i_i64 + *(double *)v9.m128i_i64) / v25.mlf_) + 1.0;
  v11 = (unsigned int)(int)v10;
  if ( v10 >= 9.223372036854776e18 )
    v11 = (unsigned int)(int)(v10 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v12 = -1;
  if ( v10 < 1.844674407370955e19 )
    v12 = v11;
  if ( v12 >= 5 )
  {
    v14 = (v12 - 1) | ((v12 - 1) >> 1) | (((v12 - 1) | ((v12 - 1) >> 1)) >> 2);
    v15 = v14 | (v14 >> 4) | ((v14 | (v14 >> 4)) >> 8);
    v13 = (v15 | (v15 >> 16) | ((v15 | (v15 >> 16)) >> 32)) + 1;
  }
  else
  {
    v13 = 4;
  }
  v24.bucket_count_ = v13;
  v24.size_ = 0;
  LODWORD(v24.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(mlf)));
  *(_OWORD *)&v24.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v24,
    &v25);
  RBX::Analytics::EventIngest::setRBXEvent((__int64)v30, v28, (__int64)v26, &v24);
  buckets = v24.buckets_;
  if ( v24.buckets_ )
  {
    if ( v24.size_ )
    {
      bucket_count = v24.bucket_count_;
      next = v24.buckets_[v24.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v24.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v24.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v24.max_load_ = 0;
  }
  if ( (v26[0] & 1) != 0 )
  {
    operator delete(v27);
    if ( (v28[0] & 1) == 0 )
    {
LABEL_26:
      if ( (v30[0] & 1) == 0 )
        goto LABEL_28;
      goto LABEL_27;
    }
  }
  else if ( (v28[0] & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v29);
  if ( (v30[0] & 1) != 0 )
LABEL_27:
    operator delete(ptr);
LABEL_28:
  v19 = v25.buckets_;
  if ( v25.buckets_ )
  {
    if ( v25.size_ )
    {
      v20 = v25.bucket_count_;
      v21 = v25.buckets_[v25.bucket_count_].next_;
      do
      {
        v19[v20] = (boost::unordered::detail::ptr_bucket)v21->next_;
        if ( ((__int64)v21[5].next_ & 1) != 0 )
          operator delete(v21[7].next_);
        if ( ((__int64)v21[2].next_ & 1) != 0 )
          operator delete(v21[4].next_);
        operator delete(v21);
        --v25.size_;
        v21 = v19[v20].next_;
      }
      while ( v21 );
      v19 = v25.buckets_;
    }
    operator delete(v19);
    *(_OWORD *)&v25.max_load_ = 0;
  }
}


// Address: 0x1cc6ae0 | Name: _ZN3RBX19RbxAnalyticsService17setRBXEventStreamENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_N5boost10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEE
void __fastcall RBX::RbxAnalyticsService::setRBXEventStream(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *i; // r14
  char *v7; // rax
  char *v8; // rbp
  __m128i v9; // xmm1
  double v10; // xmm0_8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  size_t v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v19; // r14
  size_t v20; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v21; // rbx
  float mlf; // [rsp+0h] [rbp-F8h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v24; // [rsp+8h] [rbp-F0h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v25; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-90h] BYREF
  void *v27; // [rsp+78h] [rbp-80h]
  _BYTE v28[16]; // [rsp+80h] [rbp-78h] BYREF
  void *v29; // [rsp+90h] [rbp-68h]
  _BYTE v30[16]; // [rsp+98h] [rbp-60h] BYREF
  void *ptr; // [rsp+A8h] [rbp-50h]
  __m128i v32; // [rsp+B0h] [rbp-48h] BYREF
  void *v33; // [rsp+C0h] [rbp-38h]

  v25.current_ = 0;
  *(_OWORD *)&v25.bucket_count_ = 0x10u;
  v25.mlf_ = 1.0;
  *(_OWORD *)&v25.max_load_ = 0;
  if ( *(_QWORD *)(*(_QWORD *)a5 + 16LL) )
  {
    for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)a5 + 40LL) + 8LL * *(_QWORD *)(*(_QWORD *)a5 + 8LL)); i; i = (_QWORD *)*i )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&v32, (__int64)(i + 5));
      v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &v25,
                     i + 2);
      v8 = v7 + 24;
      if ( (v7[24] & 1) != 0 )
      {
        **((_BYTE **)v7 + 5) = 0;
        *((_QWORD *)v7 + 4) = 0;
      }
      else
      {
        *(_WORD *)v8 = 0;
      }
      std::string::reserve(v7 + 24, 0);
      *((_QWORD *)v8 + 2) = v33;
      *(__m128i *)v8 = _mm_loadu_si128(&v32);
    }
  }
  std::string::basic_string(v30, a2);
  std::string::basic_string(v28, a3);
  std::string::basic_string(v26, a4);
  v24.current_ = 0;
  v9 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)v25.size_, (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = v25.mlf_;
  v10 = floor((*(double *)_mm_shuffle_epi32(v9, 78).m128i_i64 + *(double *)v9.m128i_i64) / v25.mlf_) + 1.0;
  v11 = (unsigned int)(int)v10;
  if ( v10 >= 9.223372036854776e18 )
    v11 = (unsigned int)(int)(v10 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v12 = -1;
  if ( v10 < 1.844674407370955e19 )
    v12 = v11;
  if ( v12 >= 5 )
  {
    v14 = (v12 - 1) | ((v12 - 1) >> 1) | (((v12 - 1) | ((v12 - 1) >> 1)) >> 2);
    v15 = v14 | (v14 >> 4) | ((v14 | (v14 >> 4)) >> 8);
    v13 = (v15 | (v15 >> 16) | ((v15 | (v15 >> 16)) >> 32)) + 1;
  }
  else
  {
    v13 = 4;
  }
  v24.bucket_count_ = v13;
  v24.size_ = 0;
  LODWORD(v24.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(mlf)));
  *(_OWORD *)&v24.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v24,
    &v25);
  RBX::Analytics::EventIngest::setRBXEventStream((__int64)v30, v28, (__int64)v26, &v24);
  buckets = v24.buckets_;
  if ( v24.buckets_ )
  {
    if ( v24.size_ )
    {
      bucket_count = v24.bucket_count_;
      next = v24.buckets_[v24.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v24.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v24.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v24.max_load_ = 0;
  }
  if ( (v26[0] & 1) != 0 )
  {
    operator delete(v27);
    if ( (v28[0] & 1) == 0 )
    {
LABEL_26:
      if ( (v30[0] & 1) == 0 )
        goto LABEL_28;
      goto LABEL_27;
    }
  }
  else if ( (v28[0] & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v29);
  if ( (v30[0] & 1) != 0 )
LABEL_27:
    operator delete(ptr);
LABEL_28:
  v19 = v25.buckets_;
  if ( v25.buckets_ )
  {
    if ( v25.size_ )
    {
      v20 = v25.bucket_count_;
      v21 = v25.buckets_[v25.bucket_count_].next_;
      do
      {
        v19[v20] = (boost::unordered::detail::ptr_bucket)v21->next_;
        if ( ((__int64)v21[5].next_ & 1) != 0 )
          operator delete(v21[7].next_);
        if ( ((__int64)v21[2].next_ & 1) != 0 )
          operator delete(v21[4].next_);
        operator delete(v21);
        --v25.size_;
        v21 = v19[v20].next_;
      }
      while ( v21 );
      v19 = v25.buckets_;
    }
    operator delete(v19);
    *(_OWORD *)&v25.max_load_ = 0;
  }
}


// Address: 0x1cc7060 | Name: _ZN3RBX19RbxAnalyticsService20sendEventImmediatelyENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_N5boost10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEE
void __fastcall RBX::RbxAnalyticsService::sendEventImmediately(
        __int64 a1,
        const std::string *a2,
        const std::string *a3,
        std::string *a4,
        __int64 a5)
{
  _QWORD *i; // r14
  char *v7; // rax
  char *v8; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v12; // [rsp+8h] [rbp-80h] BYREF
  std::string *eventName; // [rsp+38h] [rbp-50h]
  __m128i v14; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  eventName = a4;
  v12.current_ = 0;
  *(_OWORD *)&v12.bucket_count_ = 0x10u;
  v12.mlf_ = 1.0;
  *(_OWORD *)&v12.max_load_ = 0;
  if ( *(_QWORD *)(*(_QWORD *)a5 + 16LL) )
  {
    for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)a5 + 40LL) + 8LL * *(_QWORD *)(*(_QWORD *)a5 + 8LL)); i; i = (_QWORD *)*i )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&v14, (__int64)(i + 5));
      v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &v12,
                     i + 2);
      v8 = v7 + 24;
      if ( (v7[24] & 1) != 0 )
      {
        **((_BYTE **)v7 + 5) = 0;
        *((_QWORD *)v7 + 4) = 0;
      }
      else
      {
        *(_WORD *)v8 = 0;
      }
      std::string::reserve(v7 + 24, 0);
      *((_QWORD *)v8 + 2) = ptr;
      *(__m128i *)v8 = _mm_loadu_si128(&v14);
    }
  }
  RBX::Analytics::EventIngest::sendEventImmediately(
    a2,
    a3,
    eventName,
    (const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)&v12);
  buckets = v12.buckets_;
  if ( v12.buckets_ )
  {
    if ( v12.size_ )
    {
      bucket_count = v12.bucket_count_;
      next = v12.buckets_[v12.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v12.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v12.buckets_;
    }
    operator delete(buckets);
  }
}


// Address: 0x1cc7280 | Name: _ZN3RBX19RbxAnalyticsService17sendEventDeferredENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_N5boost10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEE
void __fastcall RBX::RbxAnalyticsService::sendEventDeferred(
        __int64 a1,
        const std::string *a2,
        const std::string *a3,
        std::string *a4,
        __int64 a5)
{
  _QWORD *i; // r14
  char *v7; // rax
  char *v8; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v12; // [rsp+8h] [rbp-80h] BYREF
  std::string *eventName; // [rsp+38h] [rbp-50h]
  __m128i v14; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  eventName = a4;
  v12.current_ = 0;
  *(_OWORD *)&v12.bucket_count_ = 0x10u;
  v12.mlf_ = 1.0;
  *(_OWORD *)&v12.max_load_ = 0;
  if ( *(_QWORD *)(*(_QWORD *)a5 + 16LL) )
  {
    for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)a5 + 40LL) + 8LL * *(_QWORD *)(*(_QWORD *)a5 + 8LL)); i; i = (_QWORD *)*i )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&v14, (__int64)(i + 5));
      v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &v12,
                     i + 2);
      v8 = v7 + 24;
      if ( (v7[24] & 1) != 0 )
      {
        **((_BYTE **)v7 + 5) = 0;
        *((_QWORD *)v7 + 4) = 0;
      }
      else
      {
        *(_WORD *)v8 = 0;
      }
      std::string::reserve(v7 + 24, 0);
      *((_QWORD *)v8 + 2) = ptr;
      *(__m128i *)v8 = _mm_loadu_si128(&v14);
    }
  }
  RBX::Analytics::EventIngest::sendEventDeferred(
    a2,
    a3,
    eventName,
    (const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)&v12);
  buckets = v12.buckets_;
  if ( v12.buckets_ )
  {
    if ( v12.size_ )
    {
      bucket_count = v12.bucket_count_;
      next = v12.buckets_[v12.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v12.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v12.buckets_;
    }
    operator delete(buckets);
  }
}


// Address: 0x1cc74a0 | Name: _ZN3RBX19RbxAnalyticsService21releaseRBXEventStreamENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RbxAnalyticsService::releaseRBXEventStream(__int64 a1, _BYTE *a2)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  std::string::basic_string(v2, a2);
  RBX::Analytics::EventIngest::releaseRBXEventStream((__int64)v2, a2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1cc74f0 | Name: _ZN3RBX19RbxAnalyticsService21updateHeartbeatObjectEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::RbxAnalyticsService::updateHeartbeatObject(
        RBX::RbxAnalyticsService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > additionalArgs)
{
  _QWORD *i; // r12
  char *v3; // rax
  char *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( *(_QWORD *)(*(_QWORD *)additionalArgs.px + 16LL) )
  {
    for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)additionalArgs.px + 40LL)
                         + 8LL * *(_QWORD *)(*(_QWORD *)additionalArgs.px + 8LL)); i; i = (_QWORD *)*i )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&v5, (__int64)(i + 5));
      v3 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &this->currentHeartbeatArgs.table_,
                     i + 2);
      v4 = v3 + 24;
      if ( (v3[24] & 1) != 0 )
      {
        **((_BYTE **)v3 + 5) = 0;
        *((_QWORD *)v3 + 4) = 0;
      }
      else
      {
        *(_WORD *)v4 = 0;
      }
      std::string::reserve(v3 + 24, 0);
      *((_QWORD *)v4 + 2) = ptr;
      *(_OWORD *)v4 = v5;
    }
  }
}


// Address: 0x1cc75e0 | Name: _ZN3RBX19RbxAnalyticsService17reportCounterDiagENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::RbxAnalyticsService::reportCounterDiag(__int64 a1, const std::string *a2, int a3)
{
  RBX::Analytics::EphemeralCounter::reportCounter(a2, a3, 0);
}


// Address: 0x1cc75f0 | Name: _ZN3RBX19RbxAnalyticsService15reportStatsDiagENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEf
void __fastcall RBX::RbxAnalyticsService::reportStatsDiag(float a1, double a2, __int64 a3, const std::string *a4)
{
  RBX::Analytics::EphemeralCounter::reportStats(a4, a1, a2, 0);
}


// Address: 0x1cc7610 | Name: _ZN3RBX19RbxAnalyticsService10trackEventENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_l
void __fastcall RBX::RbxAnalyticsService::trackEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int64_t a5)
{
  const char *v5; // rsi
  const char *v6; // rdx
  const char *v7; // rcx

  if ( (*(_BYTE *)a2 & 1) == 0 )
  {
    v5 = (const char *)(a2 + 1);
    if ( (*(_BYTE *)a3 & 1) != 0 )
      goto LABEL_3;
LABEL_6:
    v6 = (const char *)(a3 + 1);
    if ( (*(_BYTE *)a4 & 1) != 0 )
      goto LABEL_4;
    goto LABEL_7;
  }
  v5 = *(const char **)(a2 + 16);
  if ( (*(_BYTE *)a3 & 1) == 0 )
    goto LABEL_6;
LABEL_3:
  v6 = *(const char **)(a3 + 16);
  if ( (*(_BYTE *)a4 & 1) != 0 )
  {
LABEL_4:
    v7 = *(const char **)(a4 + 16);
    goto LABEL_8;
  }
LABEL_7:
  v7 = (const char *)(a4 + 1);
LABEL_8:
  if ( stru_2AA16C8.value )
    RBX::Analytics::Event::trackEvent(v5, v6, v7, a5, 0);
  else
    RBX::Analytics::Event::trackEventWithoutThrottling(v5, v6, v7, a5, 0, 3);
}


// Address: 0x1cc7680 | Name: _ZN3RBX19RbxAnalyticsService18trackEventWithArgsENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_N5boost10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEEl
void __fastcall RBX::RbxAnalyticsService::trackEventWithArgs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        size_t a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *i; // r15
  char *v8; // rax
  char *v9; // r14
  char *v10; // r12
  char *v11; // r13
  const char *v12; // rbx
  __m128i v13; // xmm1
  double v14; // xmm0_8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  size_t v17; // rax
  __m128i v18; // xmm1
  double v19; // xmm0_8
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  size_t v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  size_t *p_max_load; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  size_t max_load; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v32; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v33; // r14
  size_t v34; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v35; // rbp
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > args; // [rsp+0h] [rbp-F8h] BYREF
  int v37; // [rsp+30h] [rbp-C8h]
  __int128 v38; // [rsp+38h] [rbp-C0h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v39; // [rsp+48h] [rbp-B0h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v40; // [rsp+78h] [rbp-80h] BYREF
  bool sync[8]; // [rsp+A8h] [rbp-50h]
  __m128i v42; // [rsp+B0h] [rbp-48h] BYREF
  void *ptr; // [rsp+C0h] [rbp-38h]

  *(_QWORD *)sync = a6;
  args.table_.size_ = a4;
  v40.current_ = 0;
  *(_OWORD *)&v40.bucket_count_ = 0x10u;
  v40.mlf_ = 1.0;
  *(_OWORD *)&v40.max_load_ = 0;
  if ( *(_QWORD *)(*(_QWORD *)a5 + 16LL) )
  {
    for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)a5 + 40LL) + 8LL * *(_QWORD *)(*(_QWORD *)a5 + 8LL)); i; i = (_QWORD *)*i )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&v42, (__int64)(i + 5));
      v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     &v40,
                     i + 2);
      v9 = v8 + 24;
      if ( (v8[24] & 1) != 0 )
      {
        **((_BYTE **)v8 + 5) = 0;
        *((_QWORD *)v8 + 4) = 0;
      }
      else
      {
        *(_WORD *)v9 = 0;
      }
      std::string::reserve(v8 + 24, 0);
      *((_QWORD *)v9 + 2) = ptr;
      *(__m128i *)v9 = _mm_loadu_si128(&v42);
    }
  }
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v10 = *(char **)(a2 + 16);
  else
    v10 = (char *)(a2 + 1);
  if ( (*(_BYTE *)a3 & 1) != 0 )
  {
    v11 = *(char **)(a3 + 16);
    if ( (*(_BYTE *)args.table_.size_ & 1) != 0 )
    {
LABEL_12:
      v12 = *(const char **)(args.table_.size_ + 16);
      if ( stru_2AA16C8.value )
        goto LABEL_13;
      goto LABEL_21;
    }
  }
  else
  {
    v11 = (char *)(a3 + 1);
    if ( (*(_BYTE *)args.table_.size_ & 1) != 0 )
      goto LABEL_12;
  }
  v12 = (const char *)(args.table_.size_ + 1);
  if ( stru_2AA16C8.value )
  {
LABEL_13:
    v39.current_ = 0;
    v13 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)v40.size_, (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    *(float *)&args.table_.size_ = v40.mlf_;
    v14 = floor((*(double *)_mm_shuffle_epi32(v13, 78).m128i_i64 + *(double *)v13.m128i_i64) / v40.mlf_) + 1.0;
    v15 = (unsigned int)(int)v14;
    if ( v14 >= 9.223372036854776e18 )
      v15 = (unsigned int)(int)(v14 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v16 = -1;
    if ( v14 < 1.844674407370955e19 )
      v16 = v15;
    if ( v16 >= 5 )
    {
      v23 = (v16 - 1) | ((v16 - 1) >> 1) | (((v16 - 1) | ((v16 - 1) >> 1)) >> 2);
      v24 = v23 | (v23 >> 4) | ((v23 | (v23 >> 4)) >> 8);
      v17 = (v24 | (v24 >> 16) | ((v24 | (v24 >> 16)) >> 32)) + 1;
    }
    else
    {
      v17 = 4;
    }
    v39.bucket_count_ = v17;
    v39.size_ = 0;
    LODWORD(v39.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(args.table_.size_));
    p_max_load = &v39.max_load_;
    *(_OWORD *)&v39.max_load_ = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      &v39,
      &v40);
    RBX::Analytics::Event::trackEventWithArgs(v10, v11, v12, &v39, *(__int64 *)sync, 0);
    buckets = v39.buckets_;
    if ( v39.buckets_ )
    {
      if ( v39.size_ )
      {
        bucket_count = v39.bucket_count_;
        next = v39.buckets_[v39.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[5].next_ & 1) != 0 )
            operator delete(next[7].next_);
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v39.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v39.buckets_;
      }
LABEL_47:
      operator delete(buckets);
      *(_OWORD *)p_max_load = 0;
      goto LABEL_48;
    }
    goto LABEL_48;
  }
LABEL_21:
  LOBYTE(args.table_.mlf_) = 0;
  v18 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)v40.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  *(float *)&args.table_.size_ = v40.mlf_;
  v19 = floor((*(double *)_mm_shuffle_epi32(v18, 78).m128i_i64 + *(double *)v18.m128i_i64) / v40.mlf_) + 1.0;
  v20 = (unsigned int)(int)v19;
  if ( v19 >= 9.223372036854776e18 )
    v20 = (unsigned int)(int)(v19 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v21 = -1;
  if ( v19 < 1.844674407370955e19 )
    v21 = v20;
  if ( v21 >= 5 )
  {
    v29 = (v21 - 1) | ((v21 - 1) >> 1) | (((v21 - 1) | ((v21 - 1) >> 1)) >> 2);
    v30 = v29 | (v29 >> 4) | ((v29 | (v29 >> 4)) >> 8);
    v22 = (v30 | (v30 >> 16) | ((v30 | (v30 >> 16)) >> 32)) + 1;
  }
  else
  {
    v22 = 4;
  }
  args.table_.max_load_ = v22;
  args.table_.buckets_ = 0;
  v37 = _mm_cvtsi128_si32(_mm_cvtsi32_si128(args.table_.size_));
  p_max_load = (size_t *)&v38;
  v38 = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&args.table_.mlf_,
    &v40);
  *(_DWORD *)&args.table_.current_ = 3;
  RBX::Analytics::Event::trackEventWithArgsWithoutThrottling(
    v10,
    v11,
    v12,
    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&args.table_.mlf_,
    sync[0],
    0,
    args);
  buckets = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)*((_QWORD *)&v38 + 1);
  if ( *((_QWORD *)&v38 + 1) )
  {
    if ( args.table_.buckets_ )
    {
      max_load = args.table_.max_load_;
      v32 = *(boost::unordered::detail::ptr_bucket::link_pointer *)(*((_QWORD *)&v38 + 1) + 8 * args.table_.max_load_);
      do
      {
        buckets[max_load] = (boost::unordered::detail::ptr_bucket)v32->next_;
        if ( ((__int64)v32[5].next_ & 1) != 0 )
          operator delete(v32[7].next_);
        if ( ((__int64)v32[2].next_ & 1) != 0 )
          operator delete(v32[4].next_);
        operator delete(v32);
        --args.table_.buckets_;
        v32 = buckets[max_load].next_;
      }
      while ( v32 );
      buckets = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)*((_QWORD *)&v38 + 1);
    }
    goto LABEL_47;
  }
LABEL_48:
  v33 = v40.buckets_;
  if ( v40.buckets_ )
  {
    if ( v40.size_ )
    {
      v34 = v40.bucket_count_;
      v35 = v40.buckets_[v40.bucket_count_].next_;
      do
      {
        v33[v34] = (boost::unordered::detail::ptr_bucket)v35->next_;
        if ( ((__int64)v35[5].next_ & 1) != 0 )
          operator delete(v35[7].next_);
        if ( ((__int64)v35[2].next_ & 1) != 0 )
          operator delete(v35[4].next_);
        operator delete(v35);
        --v40.size_;
        v35 = v33[v34].next_;
      }
      while ( v35 );
      v33 = v40.buckets_;
    }
    operator delete(v33);
  }
}


// Address: 0x1cc7e40 | Name: _ZN3RBX19RbxAnalyticsService18reportInfluxSeriesENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEEi
void __fastcall RBX::RbxAnalyticsService::reportInfluxSeries(__int64 a1, const std::string *a2, __int64 a3, int a4)
{
  __int64 *i; // rbx
  const char *v6; // rbp
  char *v7; // rdx
  char v9; // [rsp+10h] [rbp-98h] BYREF
  char v10; // [rsp+11h] [rbp-97h] BYREF
  char *value; // [rsp+20h] [rbp-88h]
  _BYTE v12[128]; // [rsp+28h] [rbp-80h] BYREF

  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v12, -1);
  if ( *(_QWORD *)(*(_QWORD *)a3 + 16LL) )
  {
    for ( i = *(__int64 **)(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 8LL * *(_QWORD *)(*(_QWORD *)a3 + 8LL));
          i;
          i = (__int64 *)*i )
    {
      if ( (i[2] & 1) != 0 )
        v6 = (const char *)i[4];
      else
        v6 = (char *)i + 17;
      RBX::Reflection::Variant::get<std::string>((__int64)&v9, (__int64)(i + 5));
      v7 = &v10;
      if ( (v9 & 1) != 0 )
        v7 = value;
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v12, v6, v7);
      if ( (v9 & 1) != 0 )
        operator delete(value);
    }
  }
  RBX::Analytics::InfluxDb::Points::report((RBX::Analytics::InfluxDb::Points *)v12, a2, a4, 0);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v12);
}


// Address: 0x1cc7f70 | Name: _ZN3RBX19RbxAnalyticsService11getClientIdEv
RBX::RbxAnalyticsService *__fastcall RBX::RbxAnalyticsService::getClientId(RBX::RbxAnalyticsService *this)
{
  const std::string *ClientId; // rax

  ClientId = RBX::Analytics::Event::getClientId();
  std::string::basic_string(this, ClientId);
  return this;
}


// Address: 0x1cc7f90 | Name: _ZN3RBX19RbxAnalyticsService12getSessionIdEv
RBX::RbxAnalyticsService *__fastcall RBX::RbxAnalyticsService::getSessionId(RBX::RbxAnalyticsService *this)
{
  const std::string *SessionId; // rax

  SessionId = RBX::Analytics::Event::getSessionId();
  std::string::basic_string(this, SessionId);
  return this;
}


// Address: 0x1cc7fb0 | Name: _ZN3RBX19RbxAnalyticsServiceC2Ev
void __fastcall RBX::RbxAnalyticsService::RbxAnalyticsService(RBX::RbxAnalyticsService *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_298A468;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2989F20;
  this->currentHeartbeatArgs.table_.current_ = 0;
  *(_OWORD *)&this->currentHeartbeatArgs.table_.bucket_count_ = 0x10u;
  this->currentHeartbeatArgs.table_.mlf_ = 1.0;
  *(_OWORD *)&this->currentHeartbeatArgs.table_.max_load_ = 0;
  strcpy((char *)&v1[2] + 1, "ice");
  BYTE5(v1[2]) = 0;
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "&RbxAnalyticsSer");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1cc80a0 | Name: _ZN3RBX19RbxAnalyticsService16getHeartbeatArgsEv
const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *__fastcall RBX::RbxAnalyticsService::getHeartbeatArgs(
        RBX::RbxAnalyticsService *this)
{
  return &this->currentHeartbeatArgs;
}


// Address: 0x1cc80b0 | Name: _Z22Class_getDescriptorPtrPN3RBX19RbxAnalyticsServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RbxAnalyticsService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA1E98;
  if ( !qword_2AA1E98 )
  {
    if ( !(_BYTE)byte_2AA21E0 )
    {
      if ( __cxa_guard_acquire(&byte_2AA21E0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA1EA0,
          v2,
          "RbxAnalyticsService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        stru_2AA21D8._vptr$ICreator = (int (**)(void))&off_298A388;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA1EA8, &stru_2AA21D8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::RbxAnalyticsService,true>::~ClassRegistrar,
          &unk_2AA1EA0,
          &dso_handle);
        __cxa_guard_release(&byte_2AA21E0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA1EA0;
    qword_2AA1E98 = (RBX::Reflection::ClassDescriptor *)&unk_2AA1EA0;
  }
  return result;
}


// Address: 0x1cc8210 | Name: _Z16Class_getNamePtrPN3RBX19RbxAnalyticsServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RbxAnalyticsService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA21E8;
  if ( !qword_2AA21E8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA21E8 = (RBX::RbxAnalyticsService *)result;
  }
  return result;
}


// Address: 0x1ccca00 | Name: _GLOBAL__sub_I_RbxAnalyticsService.cpp
void __cdecl GLOBAL__sub_I_RbxAnalyticsService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::Descriptor::Attributes arg4Name; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes arg4Name_8; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes arg4Name_8a; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes arg4Name_8b; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesc; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+18h] [rbp-60h]
  RBX::Reflection::Descriptor::Attributes v11; // [rsp+20h] [rbp-58h]
  const RBX::Reflection::Descriptor *v12; // [rsp+38h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes v13; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8

  qword_2AA16B0 = (__int64)boost::system::generic_category();
  qword_2AA16B8 = (__int64)boost::system::generic_category();
  qword_2AA16C0 = (__int64)boost::system::system_category();
  stru_2AA16C8.value = 0;
  stru_2AA16C8.name = "ThrottleDeveloperConsoleEvents";
  dword_2AA16D8 = FLog::RegisterFlag("ThrottleDeveloperConsoleEvents", &stru_2AA16C8, FastVarType::FASTVARTYPE_DYNAMIC);
  LOBYTE(v12) = 0;
  attributes.preferred = v12;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),4> *)&unk_2AA16E0,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),4>::FunctionPtr)RBX::RbxAnalyticsService::setRBXEvent,
    0,
    "SetRBXEvent",
    "target",
    "eventContext",
    "eventName",
    "additionalArgs",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),4>::~BoundFuncDesc,
    &unk_2AA16E0,
    &dso_handle);
  LOBYTE(v12) = 0;
  attributesa.preferred = v12;
  *(_DWORD *)&attributesa.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),4> *)&unk_2AA1778,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),4>::FunctionPtr)RBX::RbxAnalyticsService::setRBXEventStream,
    0,
    "SetRBXEventStream",
    "target",
    "eventContext",
    "eventName",
    "additionalArgs",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),4>::~BoundFuncDesc,
    &unk_2AA1778,
    &dso_handle);
  LOBYTE(v12) = 0;
  attributesb.preferred = v12;
  *(_DWORD *)&attributesb.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),4> *)&unk_2AA1810,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),4>::FunctionPtr)RBX::RbxAnalyticsService::sendEventImmediately,
    0,
    "SendEventImmediately",
    "target",
    "eventContext",
    "eventName",
    "additionalArgs",
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),4>::~BoundFuncDesc,
    &unk_2AA1810,
    &dso_handle);
  LOBYTE(v12) = 0;
  attributesc.preferred = v12;
  *(_DWORD *)&attributesc.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),4> *)&unk_2AA18A8,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),4>::FunctionPtr)RBX::RbxAnalyticsService::sendEventDeferred,
    0,
    "SendEventDeferred",
    "target",
    "eventContext",
    "eventName",
    "additionalArgs",
    attributesc,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),4>::~BoundFuncDesc,
    &unk_2AA18A8,
    &dso_handle);
  LOBYTE(v12) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string),1> *)&unk_2AA1940,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string),1>::FunctionPtr)RBX::RbxAnalyticsService::releaseRBXEventStream,
    0,
    "ReleaseRBXEventStream",
    (RBX::Security::Permissions)"target",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v12);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2AA1940,
    &dso_handle);
  LOBYTE(v12) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1> *)&unk_2AA19C0,
    RBX::RbxAnalyticsService::updateHeartbeatObject,
    0,
    "UpdateHeartbeatObject",
    (RBX::Security::Permissions)"args",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v12);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundFuncDesc,
    &unk_2AA19C0,
    &dso_handle);
  LOBYTE(v12) = 0;
  arg4Name_8.preferred = v12;
  *(_DWORD *)&arg4Name_8.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,int),2>::BoundFuncDesc(
    (RBX::RbxAnalyticsService *)&unk_2AA1A40,
    (rbx::signals::slot_base *)RBX::RbxAnalyticsService::reportCounterDiag,
    0,
    "ReportCounter",
    "counterName",
    (const char *)&stru_416D63,
    RBX::Security::Permissions::Plugin,
    arg4Name_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,int),2>::~BoundFuncDesc,
    &unk_2AA1A40,
    &dso_handle);
  LOBYTE(v12) = 0;
  arg4Name.preferred = v12;
  *(_DWORD *)&arg4Name.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,float),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,float),2> *)&unk_2AA1AC8,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,float),2>::FunctionPtr)RBX::RbxAnalyticsService::reportStatsDiag,
    0,
    "ReportStats",
    "category",
    "value",
    arg4Name,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,float),2>::~BoundFuncDesc,
    &unk_2AA1AC8,
    &dso_handle);
  LOBYTE(v12) = 0;
  attributes_8.preferred = v12;
  *(_DWORD *)&attributes_8.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,long),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,long),4> *)&unk_2AA1B50,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,long),4>::FunctionPtr)RBX::RbxAnalyticsService::trackEvent,
    0,
    "TrackEvent",
    "category",
    "action",
    "label",
    (std::tuple<long>)"value",
    0,
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,long),4>::~BoundFuncDesc,
    &unk_2AA1B50,
    &dso_handle);
  LOBYTE(v12) = 0;
  v11.preferred = v12;
  *(_DWORD *)&v11.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,long),5>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,long),5> *)&unk_2AA1BE8,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,long),5>::FunctionPtr)RBX::RbxAnalyticsService::trackEventWithArgs,
    0,
    "TrackEventWithArgs",
    "category",
    "action",
    "label",
    "args",
    (std::tuple<long>)"value",
    0,
    v11,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,long),5>::~BoundFuncDesc,
    &unk_2AA1BE8,
    &dso_handle);
  LOBYTE(v12) = 0;
  arg4Name_8a.preferred = v12;
  *(_DWORD *)&arg4Name_8a.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,int),3> *)&unk_2AA1C88,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,int),3>::FunctionPtr)RBX::RbxAnalyticsService::reportInfluxSeries,
    0,
    "ReportInfluxSeries",
    "seriesName",
    "points",
    (const char *)&stru_483BBB.table_.size_ + 7,
    arg4Name_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,int),3>::~BoundFuncDesc,
    &unk_2AA1C88,
    &dso_handle);
  LOBYTE(v12) = 0;
  arg4Name_8b.preferred = v12;
  *(_DWORD *)&arg4Name_8b.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,double),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,double),3> *)&unk_2AA1D18,
    (RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void (std::string,std::string,double),3>::FunctionPtr)RBX::RbxAnalyticsService::reportToDiagByCountryCode,
    0,
    "ReportToDiagByCountryCode",
    "featureName",
    "measureName",
    "seconds",
    arg4Name_8b,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,double),3>::~BoundFuncDesc,
    &unk_2AA1D18,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::RbxAnalyticsService *)RBX::Reflection::BoundFuncDesc<RBX::RbxAnalyticsService,void ()(std::string,std::string,double),3>::~BoundFuncDesc);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA1DA8,
    DescriptorPtr,
    "GetClientId",
    RBX::Security::Permissions::RobloxScript,
    v13);
  qword_2AA1DA8[0] = &off_298A418;
  xmmword_2AA1E10 = (unsigned __int64)RBX::RbxAnalyticsService::getClientId;
  qword_2AA1DE8 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA1DA8, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::RbxAnalyticsService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA1E20,
    v1,
    "GetSessionId",
    RBX::Security::Permissions::RobloxScript,
    v14);
  qword_2AA1E20[0] = &off_298A418;
  xmmword_2AA1E88 = (unsigned __int64)RBX::RbxAnalyticsService::getSessionId;
  qword_2AA1E60 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA1E20, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::RbxAnalyticsService>)(&autoClassRegistrar_0);
}


