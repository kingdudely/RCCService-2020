// Address: 0x1739fb0 | Name: _ZN3RBX13ABTestManager8instanceEv
RBX::ABTestManager *__cdecl RBX::ABTestManager::instance()
{
  if ( !(_BYTE)byte_2A3F9F0 && __cxa_guard_acquire(&byte_2A3F9F0) )
  {
    xmmword_2A3F998 = 0;
    qword_2A3F990 = &xmmword_2A3F998;
    *(_OWORD *)&xmmword_2A3F9B0 = 0;
    qword_2A3F9A8 = (__int64)&xmmword_2A3F9B0;
    xmmword_2A3F9E0 = 0;
    xmmword_2A3F9D0 = 0;
    xmmword_2A3F9C0 = 0;
    __cxa_atexit((void (*)(void *))RBX::ABTestManager::~ABTestManager, &qword_2A3F990, &dso_handle);
    __cxa_guard_release(&byte_2A3F9F0);
  }
  return (RBX::ABTestManager *)&qword_2A3F990;
}


// Address: 0x173a050 | Name: _ZN3RBX13ABTestManager24fetchNewBrowserTrackerIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int64_t __fastcall RBX::ABTestManager::fetchNewBrowserTrackerId(RBX::ABTestManager *this, const std::string *deviceId)
{
  char *v2; // rsi
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::detail::shared_state<std::string >::shared_future_get_result_type v8; // rax
  int64_t v9; // r14
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v11; // rbx
  RBX::HttpOptions v13; // [rsp+0h] [rbp-E8h] BYREF
  unsigned __int8 v14; // [rsp+40h] [rbp-A8h] BYREF
  char v15; // [rsp+41h] [rbp-A7h] BYREF
  volatile signed __int32 *v16; // [rsp+48h] [rbp-A0h]
  void *ptr; // [rsp+50h] [rbp-98h]
  void *v18; // [rsp+60h] [rbp-88h]
  __m128i v19; // [rsp+70h] [rbp-78h] BYREF
  void *v20; // [rsp+80h] [rbp-68h]
  boost::shared_future<std::string > v21; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v22[16]; // [rsp+A0h] [rbp-48h] BYREF
  void *v23; // [rsp+B0h] [rbp-38h]

  if ( byte_2A3F81C )
    FLog::FastLogS(byte_2A3F81C, "fetchNewBrowserTrackerId(%s)", deviceId);
  ApiAnalyticsUrlConstruction::constructFetchDeviceIdUrl((ApiAnalyticsUrlConstruction *)v22);
  BYTE1(v13.headers.table_.size_) = 0;
  WORD1(v13.headers.table_.size_) = 0;
  HIDWORD(v13.headers.table_.size_) = 0;
  v13.headers.table_.current_ = 30;
  strcpy(v13.headers.table_.funcs_[0].data_.buf, "mobileDeviceId=");
  RBX::Url::urlEncode((RBX::Url *)&v14);
  if ( (v14 & 1) != 0 )
  {
    v2 = (char *)ptr;
    v3 = (unsigned __int64)v16;
  }
  else
  {
    v3 = (unsigned __int64)v14 >> 1;
    v2 = &v15;
  }
  v4 = std::string::append(&v13, v2, v3);
  v20 = *(void **)(v4 + 16);
  v19 = _mm_loadu_si128((const __m128i *)v4);
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  if ( v13.headers.table_.current_ )
    operator delete((void *)v13.headers.table_.size_);
  RBX::HttpPostData::HttpPostData(
    (RBX::HttpPostData *)&v14,
    (const std::string *)&v19,
    (const std::string *)&xmmword_2A1BE90,
    0);
  v13.headers.table_.current_ = 0;
  *(_OWORD *)&v13.headers.table_.bucket_count_ = 0x10u;
  v13.headers.table_.mlf_ = 1.0;
  memset(&v13.headers.table_.max_load_, 0, 25);
  RBX::HttpAsync::post(
    (boost::detail::function::vtable_base **)&v21,
    (const std::string *)v22,
    (const RBX::HttpPostData *)&v14,
    &v13);
  buckets = v13.headers.table_.buckets_;
  if ( v13.headers.table_.buckets_ )
  {
    if ( v13.headers.table_.size_ )
    {
      bucket_count = v13.headers.table_.bucket_count_;
      next = v13.headers.table_.buckets_[v13.headers.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v13.headers.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v13.headers.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v13.headers.table_.max_load_ = 0;
  }
  v8 = boost::shared_future<std::string>::get(&v21);
  std::string::basic_string(&v13, v8);
  v9 = RBX::ABTestManager::parseBrowserTrackerIdFromJson((const RBX::ABTestManager *)&v13, (const std::string *)&v13);
  if ( v13.headers.table_.current_ )
    operator delete((void *)v13.headers.table_.size_);
  pi = v21.future_.pn.pi_;
  if ( v21.future_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v21.future_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( ((unsigned __int8)ptr & 1) != 0 )
    operator delete(v18);
  v11 = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( (v19.m128i_i8[0] & 1) != 0 )
    operator delete(v20);
  if ( (v22[0] & 1) != 0 )
    operator delete(v23);
  return v9;
}


// Address: 0x173a550 | Name: _ZNK3RBX13ABTestManager29parseBrowserTrackerIdFromJsonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int64_t __fastcall RBX::ABTestManager::parseBrowserTrackerIdFromJson(
        const RBX::ABTestManager *this,
        const std::string *json)
{
  unsigned __int64 v2; // rax
  char *v3; // rax
  int64_t v4; // r14
  volatile signed __int32 *p_current; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7[2]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)json;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)json + 1) )
    {
LABEL_3:
      *(_OWORD *)v7 = 0;
      if ( RBX::WebParser::parseJSONTable(
             json,
             (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)v7,
             RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        v3 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                       v7[0],
                       &xmmword_2A3F828);
        if ( *(_BYTE *)(*((_QWORD *)v3 + 3) + 53LL) )
        {
          v4 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(v3 + 24));
        }
        else
        {
          v4 = 0;
          if ( byte_2870CB0 )
            FLog::FastLog(byte_2870CB0, "Failed to parse browserTrackerId in parseBrowserTrackerIdFromJson.", 0);
        }
      }
      else
      {
        v4 = 0;
        if ( byte_2870CB0 )
          FLog::FastLog(
            byte_2870CB0,
            "Failed to parse JSON in parseBrowserTrackerIdFromJson. The initial parsing failed.",
            0);
      }
      p_current = (volatile signed __int32 *)&v7[1]->current_;
      if ( v7[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&v7[1]->bucket_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 16LL))(p_current);
          if ( !_InterlockedSub(p_current + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 24LL))(p_current);
        }
      }
      return v4;
    }
  }
  else if ( v2 >> 1 )
  {
    goto LABEL_3;
  }
  v4 = 0;
  if ( byte_2870CB0 )
    FLog::FastLog(
      byte_2870CB0,
      "Failed to parse JSON in parseBrowserTrackerIdFromJson. The JSON document was empty.",
      0);
  return v4;
}


// Address: 0x173a700 | Name: _ZN3RBX13ABTestManager23isValidBrowserTrackerIdEl
bool __fastcall RBX::ABTestManager::isValidBrowserTrackerId(const int64_t browserTrackerId)
{
  return browserTrackerId != 0;
}


// Address: 0x173a710 | Name: _ZN3RBX13ABTestManager25loadEnrollmentsFromFutureEN5boost13shared_futureINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEE
__int64 __fastcall RBX::ABTestManager::loadEnrollmentsFromFuture(
        RBX::ABTestManager *this,
        RBX::HttpFuture enrollmentsFuture)
{
  boost::detail::shared_state<std::string >::shared_future_get_result_type v2; // rax
  unsigned int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v2 = boost::shared_future<std::string>::get((boost::shared_future<std::string > *)enrollmentsFuture.future_.px);
  std::string::basic_string(v6, v2);
  LOBYTE(v3) = RBX::ABTestManager::addFromGetEnrollmentsResponseJson(this, (const std::string *)v6);
  v4 = v3;
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  return v4;
}


// Address: 0x173a820 | Name: _ZN3RBX13ABTestManager33addFromGetEnrollmentsResponseJsonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::ABTestManager::addFromGetEnrollmentsResponseJson(
        RBX::ABTestManager *this,
        const std::string *json)
{
  unsigned __int64 v2; // rdx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v3; // kr00_16
  bool EnrollmentResponseArray; // bp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v7; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray; // [rsp+18h] [rbp-20h] BYREF

  v7 = 0;
  if ( RBX::ABTestManager::getValueArrayfromJsonResponse(json, &v7) )
  {
    v3 = v7;
    valueArray = v7;
    if ( v7.pn.pi_ )
      _InterlockedAdd(&v7.pn.pi_->use_count_, 1u);
    EnrollmentResponseArray = RBX::ABTestManager::addFromGetEnrollmentResponseArray(
                                this,
                                (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(
                                                                                                   v2,
                                                                                                   &valueArray));
    if ( v3.pn.pi_ )
    {
      if ( !_InterlockedSub(&v3.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3.pn.pi_->_vptr$sp_counted_base + 2))(v3.pn.pi_);
        if ( !_InterlockedSub(&v3.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3.pn.pi_->_vptr$sp_counted_base + 3))(v3.pn.pi_);
      }
    }
  }
  else
  {
    EnrollmentResponseArray = 0;
  }
  pi = v7.pn.pi_;
  if ( v7.pn.pi_ )
  {
    if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return EnrollmentResponseArray;
}


// Address: 0x173a950 | Name: _ZNK3RBX13ABTestManager24createGetEnrollmentsJsonERKNSt3__16vectorIPKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_ISA_EEEENS0_11SubjectTypeEl
RBX::json::Writer *__fastcall RBX::ABTestManager::createGetEnrollmentsJson(
        RBX::json::Writer *a1,
        __int64 a2,
        const std::string ***a3,
        int a4,
        int64_t a5)
{
  const std::string **v8; // r13
  const std::string **v9; // r14
  const std::string *v10; // r12
  RBX::json::Writer v12; // [rsp+10h] [rbp-48h] BYREF

  RBX::json::Writer::Writer(&v12);
  RBX::json::Writer::startArray(&v12);
  v8 = *a3;
  v9 = a3[1];
  if ( *a3 != v9 )
  {
    do
    {
      v10 = *v8;
      RBX::json::Writer::startObject(&v12);
      RBX::json::Writer::stringKey(&v12, (const std::string *)&byte_2A3F870, v10);
      RBX::json::Writer::intKey(&v12, (const std::string *)&xmmword_2A3F8B8, a4);
      RBX::json::Writer::int64Key(&v12, (const std::string *)&xmmword_2A3F8A0, a5);
      RBX::json::Writer::endObject(&v12);
      ++v8;
    }
    while ( v9 != v8 );
  }
  RBX::json::Writer::endArray(&v12);
  RBX::json::Writer::str(a1);
  RBX::json::Writer::~Writer(&v12);
  return a1;
}


// Address: 0x173aa50 | Name: _ZN3RBX13ABTestManager41createGetEnrollmentsJsonWithSubjectStringERKNSt3__16vectorIPKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_ISA_EEEERS9_l
RBX::json::Writer *__fastcall RBX::ABTestManager::createGetEnrollmentsJsonWithSubjectString(
        RBX::json::Writer *a1,
        const std::string ***a2,
        const std::string *a3,
        int64_t a4)
{
  const std::string **v6; // rbp
  const std::string **v7; // r14
  const std::string *v8; // r13
  RBX::json::Writer v10; // [rsp+10h] [rbp-48h] BYREF

  RBX::json::Writer::Writer(&v10);
  RBX::json::Writer::startArray(&v10);
  v6 = *a2;
  v7 = a2[1];
  if ( *a2 != v7 )
  {
    do
    {
      v8 = *v6;
      RBX::json::Writer::startObject(&v10);
      RBX::json::Writer::stringKey(&v10, (const std::string *)&byte_2A3F870, v8);
      RBX::json::Writer::stringKey(&v10, (const std::string *)&xmmword_2A3F8B8, a3);
      RBX::json::Writer::int64Key(&v10, (const std::string *)&xmmword_2A3F8A0, a4);
      RBX::json::Writer::endObject(&v10);
      ++v6;
    }
    while ( v7 != v6 );
  }
  RBX::json::Writer::endArray(&v10);
  RBX::json::Writer::str(a1);
  RBX::json::Writer::~Writer(&v10);
  return a1;
}


// Address: 0x173ab50 | Name: _ZN3RBX13ABTestManager19subjectTypeToStringENS0_11SubjectTypeE
RBX::ABTestManager *__fastcall RBX::ABTestManager::subjectTypeToString(
        RBX::ABTestManager *this,
        RBX::ABTestManager::SubjectType a2)
{
  __int128 *v2; // rsi

  if ( a2 )
  {
    if ( a2 == RBX::ABTestManager::SubjectType::USER_ID )
    {
      v2 = &xmmword_2A3F978;
      goto LABEL_7;
    }
    if ( a2 == RBX::ABTestManager::SubjectType::BROWSER_TRACKER_ID )
    {
      v2 = (__int128 *)&byte_2A3F960;
LABEL_7:
      std::string::basic_string(this, v2);
      return this;
    }
  }
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  return this;
}


// Address: 0x173ab90 | Name: _ZN3RBX13ABTestManager26createGetEnrollmentsFutureERKNSt3__16vectorIPKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_ISA_EEEENS0_11SubjectTypeEl
boost::detail::function::vtable_base **__fastcall RBX::ABTestManager::createGetEnrollmentsFuture(
        boost::detail::function::vtable_base **a1,
        RBX::ABTestManager *this,
        const std::string ***abTestNames,
        RBX::ABTestManager::SubjectType subjectType,
        int64_t subjectTargetId)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v9; // r12
  size_t v10; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbp
  volatile signed __int32 *v12; // rbx
  void *v13; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  volatile signed __int32 *v17; // rbx
  RBX::HttpOptions v19; // [rsp+0h] [rbp-E8h] BYREF
  RBX::json::Writer v20; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v21[16]; // [rsp+58h] [rbp-90h] BYREF
  void *v22; // [rsp+68h] [rbp-80h]
  __int128 v23; // [rsp+70h] [rbp-78h] BYREF
  void *v24; // [rsp+80h] [rbp-68h]
  _BYTE v25[8]; // [rsp+90h] [rbp-58h] BYREF
  volatile signed __int32 *v26; // [rsp+98h] [rbp-50h]
  char v27; // [rsp+A0h] [rbp-48h]
  void *v28; // [rsp+B0h] [rbp-38h]

  if ( byte_2A3F81C )
  {
    this = (RBX::ABTestManager *)"createGetEnrollmentsFuture(%d, %lld)";
    FLog::FastLogFormatted(byte_2A3F81C, "createGetEnrollmentsFuture(%d, %lld)", subjectType, subjectTargetId);
  }
  if ( stru_2A3F7F0.value )
  {
    ApiABTestingUrlConstruction::constructGetEnrollmentsUrl((ApiABTestingUrlConstruction *)v21);
    if ( subjectType )
    {
      if ( subjectType == RBX::ABTestManager::SubjectType::USER_ID )
      {
        std::string::basic_string(&v23, &xmmword_2A3F978);
LABEL_28:
        RBX::ABTestManager::createGetEnrollmentsJsonWithSubjectString(
          &v20,
          abTestNames,
          (const std::string *)&v23,
          subjectTargetId);
        RBX::HttpPostData::HttpPostData(
          (RBX::HttpPostData *)v25,
          (const std::string *)&v20,
          (const std::string *)&xmmword_2A1BEA8,
          0);
        v19.headers.table_.current_ = 0;
        *(_OWORD *)&v19.headers.table_.bucket_count_ = 0x10u;
        v19.headers.table_.mlf_ = 1.0;
        memset(&v19.headers.table_.max_load_, 0, 25);
        RBX::HttpAsync::post(a1, (const std::string *)v21, (const RBX::HttpPostData *)v25, &v19);
        buckets = v19.headers.table_.buckets_;
        if ( v19.headers.table_.buckets_ )
        {
          if ( v19.headers.table_.size_ )
          {
            bucket_count = v19.headers.table_.bucket_count_;
            next = v19.headers.table_.buckets_[v19.headers.table_.bucket_count_].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
              if ( ((__int64)next[5].next_ & 1) != 0 )
                operator delete(next[7].next_);
              if ( ((__int64)next[2].next_ & 1) != 0 )
                operator delete(next[4].next_);
              operator delete(next);
              --v19.headers.table_.size_;
              next = buckets[bucket_count].next_;
            }
            while ( next );
            buckets = v19.headers.table_.buckets_;
          }
          operator delete(buckets);
          *(_OWORD *)&v19.headers.table_.max_load_ = 0;
        }
        if ( (v27 & 1) != 0 )
          operator delete(v28);
        v17 = v26;
        if ( v26 )
        {
          if ( !_InterlockedSub(v26 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        if ( ((__int64)v20.buffer & 1) != 0 )
          operator delete(*(void **)&v20.depth);
        if ( (v23 & 1) != 0 )
        {
          v13 = v24;
          goto LABEL_48;
        }
        goto LABEL_49;
      }
      if ( subjectType == RBX::ABTestManager::SubjectType::BROWSER_TRACKER_ID )
      {
        std::string::basic_string(&v23, &byte_2A3F960);
        goto LABEL_28;
      }
    }
    v23 = 0;
    v24 = 0;
    goto LABEL_28;
  }
  ApiABTestingUrlConstruction::constructGetEnrollmentsUrl((ApiABTestingUrlConstruction *)v21);
  RBX::ABTestManager::createGetEnrollmentsJson(&v20, (__int64)this, abTestNames, subjectType, subjectTargetId);
  RBX::HttpPostData::HttpPostData(
    (RBX::HttpPostData *)v25,
    (const std::string *)&v20,
    (const std::string *)&xmmword_2A1BEA8,
    0);
  v19.headers.table_.current_ = 0;
  *(_OWORD *)&v19.headers.table_.bucket_count_ = 0x10u;
  v19.headers.table_.mlf_ = 1.0;
  memset(&v19.headers.table_.max_load_, 0, 25);
  RBX::HttpAsync::post(a1, (const std::string *)v21, (const RBX::HttpPostData *)v25, &v19);
  v9 = v19.headers.table_.buckets_;
  if ( v19.headers.table_.buckets_ )
  {
    if ( v19.headers.table_.size_ )
    {
      v10 = v19.headers.table_.bucket_count_;
      v11 = v19.headers.table_.buckets_[v19.headers.table_.bucket_count_].next_;
      do
      {
        v9[v10] = (boost::unordered::detail::ptr_bucket)v11->next_;
        if ( ((__int64)v11[5].next_ & 1) != 0 )
          operator delete(v11[7].next_);
        if ( ((__int64)v11[2].next_ & 1) != 0 )
          operator delete(v11[4].next_);
        operator delete(v11);
        --v19.headers.table_.size_;
        v11 = v9[v10].next_;
      }
      while ( v11 );
      v9 = v19.headers.table_.buckets_;
    }
    operator delete(v9);
    *(_OWORD *)&v19.headers.table_.max_load_ = 0;
  }
  if ( (v27 & 1) != 0 )
    operator delete(v28);
  v12 = v26;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( ((__int64)v20.buffer & 1) != 0 )
  {
    v13 = *(void **)&v20.depth;
LABEL_48:
    operator delete(v13);
  }
LABEL_49:
  if ( (v21[0] & 1) != 0 )
    operator delete(v22);
  return a1;
}


// Address: 0x173b120 | Name: _ZN3RBX13ABTestManager28loadNewEnrollmentsFromFutureEN5boost13shared_futureINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEE
__int64 __fastcall RBX::ABTestManager::loadNewEnrollmentsFromFuture(
        RBX::ABTestManager *this,
        RBX::HttpFuture enrollFuture)
{
  boost::detail::shared_state<std::string >::shared_future_get_result_type v2; // rax
  unsigned int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v2 = boost::shared_future<std::string>::get((boost::shared_future<std::string > *)enrollFuture.future_.px);
  std::string::basic_string(v6, v2);
  LOBYTE(v3) = RBX::ABTestManager::addFromEnrollResponseJson(this, (const std::string *)v6);
  v4 = v3;
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  return v4;
}


// Address: 0x173b230 | Name: _ZN3RBX13ABTestManager25addFromEnrollResponseJsonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::ABTestManager::addFromEnrollResponseJson(RBX::ABTestManager *this, const std::string *json)
{
  unsigned __int64 v2; // rdx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v3; // kr00_16
  bool v4; // bp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v7; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray; // [rsp+18h] [rbp-20h] BYREF

  v7 = 0;
  if ( RBX::ABTestManager::getValueArrayfromJsonResponse(json, &v7) )
  {
    v3 = v7;
    valueArray = v7;
    if ( v7.pn.pi_ )
      _InterlockedAdd(&v7.pn.pi_->use_count_, 1u);
    v4 = RBX::ABTestManager::addFromEnrollResponseArray(
           this,
           (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(v2, &valueArray));
    if ( v3.pn.pi_ )
    {
      if ( !_InterlockedSub(&v3.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3.pn.pi_->_vptr$sp_counted_base + 2))(v3.pn.pi_);
        if ( !_InterlockedSub(&v3.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3.pn.pi_->_vptr$sp_counted_base + 3))(v3.pn.pi_);
      }
    }
  }
  else
  {
    v4 = 0;
  }
  pi = v7.pn.pi_;
  if ( v7.pn.pi_ )
  {
    if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v4;
}


// Address: 0x173b360 | Name: _ZNK3RBX13ABTestManager16createEnrollJsonEv
RBX::json::Writer *__fastcall RBX::ABTestManager::createEnrollJson(RBX::json::Writer *this, _QWORD *a2)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // r14
  bool v6; // zf
  RBX::json::Writer v8; // [rsp+10h] [rbp-48h] BYREF

  RBX::json::Writer::Writer(&v8);
  RBX::json::Writer::startArray(&v8);
  v2 = (_QWORD *)*a2;
  if ( (_QWORD *)*a2 != a2 + 1 )
  {
    do
    {
      if ( *((_DWORD *)v2 + 24) == -1 )
      {
        RBX::json::Writer::startObject(&v8);
        RBX::json::Writer::stringKey(&v8, (const std::string *)&byte_2A3F870, (const std::string *)(v2 + 7));
        RBX::json::Writer::intKey(&v8, (const std::string *)&xmmword_2A3F8B8, *((_DWORD *)v2 + 20));
        RBX::json::Writer::int64Key(&v8, (const std::string *)&xmmword_2A3F8A0, v2[11]);
        RBX::json::Writer::endObject(&v8);
      }
      v3 = (_QWORD *)v2[1];
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = (_QWORD *)*v3;
        }
        while ( v3 );
      }
      else
      {
        v4 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v4 != v2 )
        {
          v5 = (__int64)(v2 + 2);
          do
          {
            v4 = *(_QWORD **)(*(_QWORD *)v5 + 16LL);
            v6 = *v4 == *(_QWORD *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      v2 = v4;
    }
    while ( v4 != a2 + 1 );
  }
  RBX::json::Writer::endArray(&v8);
  RBX::json::Writer::str(this);
  RBX::json::Writer::~Writer(&v8);
  return this;
}


// Address: 0x173b4a0 | Name: _ZN3RBX13ABTestManager18createEnrollFutureEv
boost::detail::function::vtable_base **__fastcall RBX::ABTestManager::createEnrollFuture(
        boost::detail::function::vtable_base **a1,
        RBX::ABTestManager *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  volatile signed __int32 *v5; // rbx
  RBX::HttpOptions v7; // [rsp+0h] [rbp-C8h] BYREF
  RBX::json::Writer v8; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v9[16]; // [rsp+58h] [rbp-70h] BYREF
  void *v10; // [rsp+68h] [rbp-60h]
  _BYTE v11[8]; // [rsp+70h] [rbp-58h] BYREF
  volatile signed __int32 *v12; // [rsp+78h] [rbp-50h]
  char v13; // [rsp+80h] [rbp-48h]
  void *v14; // [rsp+90h] [rbp-38h]

  if ( byte_2A3F81C )
    FLog::FastLog(byte_2A3F81C, "createEnrollFuture()", 0);
  ApiABTestingUrlConstruction::constructEnrollUrl((ApiABTestingUrlConstruction *)v9);
  RBX::ABTestManager::createEnrollJson(&v8, this);
  RBX::HttpPostData::HttpPostData(
    (RBX::HttpPostData *)v11,
    (const std::string *)&v8,
    (const std::string *)&xmmword_2A1BEA8,
    0);
  v7.headers.table_.current_ = 0;
  *(_OWORD *)&v7.headers.table_.bucket_count_ = 0x10u;
  v7.headers.table_.mlf_ = 1.0;
  memset(&v7.headers.table_.max_load_, 0, 25);
  RBX::HttpAsync::post(a1, (const std::string *)v9, (const RBX::HttpPostData *)v11, &v7);
  buckets = v7.headers.table_.buckets_;
  if ( v7.headers.table_.buckets_ )
  {
    if ( v7.headers.table_.size_ )
    {
      bucket_count = v7.headers.table_.bucket_count_;
      next = v7.headers.table_.buckets_[v7.headers.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v7.headers.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v7.headers.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v7.headers.table_.max_load_ = 0;
  }
  if ( (v13 & 1) != 0 )
    operator delete(v14);
  v5 = v12;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( ((__int64)v8.buffer & 1) != 0 )
    operator delete(*(void **)&v8.depth);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  return a1;
}


// Address: 0x173b750 | Name: _ZN3RBX13ABTestManager29getValueArrayfromJsonResponseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERN5boost10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISE_EEEEEE
bool __fastcall RBX::ABTestManager::getValueArrayfromJsonResponse(
        const std::string *json,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *valueArray)
{
  unsigned __int64 v2; // rax
  const RBX::Reflection::Type *type; // rbx
  char *data; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // rdi
  volatile signed __int32 *v6; // r15
  char *v7; // r10
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  bool v11; // r14
  const RBX::Reflection::Type *v12; // rbx
  char *v13; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v14; // rdi
  volatile signed __int32 *v15; // r15
  char *v16; // r10
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbx
  const RBX::Reflection::Type *v24; // r12
  __int64 v25; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v26; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v27; // rcx
  boost::detail::sp_counted_base *v28; // rax
  boost::detail::sp_counted_base *pi; // rbx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v32; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer v33; // rbx
  const RBX::Reflection::Type *v34; // r12
  __int64 v35; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v36; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v37; // rcx
  boost::detail::sp_counted_base *v38; // rax
  boost::detail::sp_counted_base *v39; // rbx
  RBX::Reflection::Variant v41; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v42; // [rsp+70h] [rbp-28h]

  v42 = __readfsqword(0x28u);
  v2 = *(unsigned __int8 *)json;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)json + 1) )
      goto LABEL_3;
LABEL_16:
    v11 = 0;
    if ( byte_2870CB0 )
      FLog::FastLog(
        byte_2870CB0,
        "Failed to parse JSON in addFromGetEnrollmentsResponseJson. The JSON document was empty.",
        0);
    return v11;
  }
  if ( !(v2 >> 1) )
    goto LABEL_16;
LABEL_3:
  if ( stru_2A3F808.value )
  {
    v41._type = RBX::Reflection::Type::getSingleton<void>();
    v41.value.holder = 0;
    if ( !RBX::WebParser::parseJSONObject(json, &v41, RBX::WebParser::JSONParseCompatibility::Standard) )
    {
      v11 = 0;
      if ( byte_2870CB0 )
        FLog::FastLog(
          byte_2870CB0,
          "Failed to parse JSON in addFromGetEnrollmentsResponseJson. The initial parsing failed.",
          0);
LABEL_56:
      if ( v41.value.holder )
        goto LABEL_81;
      return v11;
    }
    type = v41._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
      RBX::throw_runtime_error("Variant cast failed");
    data = v41.value.data;
    if ( !v41.value.holder )
      data = 0;
    v5 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)data;
    v6 = (volatile signed __int32 *)*((_QWORD *)data + 1);
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    if ( (xmmword_2A3F840 & 1) != 0 )
    {
      v7 = (char *)qword_2A3F850;
      v8 = *(&xmmword_2A3F840 + 1);
      if ( *(&xmmword_2A3F840 + 1) )
      {
LABEL_12:
        v9 = v8 & 1;
        if ( v8 == 1 )
        {
          v10 = 0;
          if ( !v9 )
            goto LABEL_40;
        }
        else
        {
          v20 = v9 - v8;
          v10 = 0;
          do
          {
            v21 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
            v10 = v21 ^ (v7[1] + (v21 >> 2) + (v21 << 6) + 2654435769u);
            v7 += 2;
            v20 += 2LL;
          }
          while ( v20 );
          if ( !v9 )
            goto LABEL_40;
        }
        v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
LABEL_40:
        v22.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v5,
                      2147483649u
                    * ((21
                      * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                       ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                        ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                      (const std::string *)&xmmword_2A3F840,
                      (const std::equal_to<std::string > *)&v5->funcs_[(unsigned __int8)v5->current_]).node_;
        node = v22.node_;
        if ( v22.node_ )
        {
          v24 = (const RBX::Reflection::Type *)*((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v24 )
            RBX::throw_runtime_error("Variant cast failed");
          v25 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
          v26 = &node->value_base_.data_.data_.align_ + 5;
          if ( !v25 )
            v26 = 0;
          v27 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*v26;
          v28 = (boost::detail::sp_counted_base *)v26[1];
          if ( v28 )
            _InterlockedAdd(&v28->use_count_, 1u);
          valueArray->px = v27;
          pi = valueArray->pn.pi_;
          valueArray->pn.pi_ = v28;
          v11 = 1;
          if ( pi )
          {
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        else
        {
          v11 = 0;
          if ( byte_2870CB0 )
            FLog::FastLog(
              byte_2870CB0,
              "Failed to parse JSON in addFromGetEnrollmentsResponseJson. The initial parsing failed.",
              0);
        }
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        goto LABEL_56;
      }
    }
    else
    {
      v8 = (unsigned __int64)xmmword_2A3F840 >> 1;
      v7 = (char *)&xmmword_2A3F840 + 1;
      if ( v8 )
        goto LABEL_12;
    }
    v10 = 0;
    goto LABEL_40;
  }
  v41._type = RBX::Reflection::Type::getSingleton<void>();
  v41.value.holder = 0;
  if ( RBX::WebParser::parseJSONObject(json, &v41, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    v12 = v41._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v12 )
      RBX::throw_runtime_error("Variant cast failed");
    v13 = v41.value.data;
    if ( !v41.value.holder )
      v13 = 0;
    v14 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v13;
    v15 = (volatile signed __int32 *)*((_QWORD *)v13 + 1);
    if ( v15 )
      _InterlockedAdd(v15 + 2, 1u);
    if ( (xmmword_2A3F840 & 1) != 0 )
    {
      v16 = (char *)qword_2A3F850;
      v17 = *(&xmmword_2A3F840 + 1);
      if ( *(&xmmword_2A3F840 + 1) )
      {
LABEL_26:
        v18 = v17 & 1;
        if ( v17 == 1 )
        {
          v19 = 0;
          if ( !v18 )
            goto LABEL_64;
        }
        else
        {
          v30 = v18 - v17;
          v19 = 0;
          do
          {
            v31 = v19 ^ (*v16 + (v19 >> 2) + (v19 << 6) + 2654435769u);
            v19 = v31 ^ (v16[1] + (v31 >> 2) + (v31 << 6) + 2654435769u);
            v16 += 2;
            v30 += 2LL;
          }
          while ( v30 );
          if ( !v18 )
            goto LABEL_64;
        }
        v19 ^= (v19 << 6) + 2654435769u + (v19 >> 2) + *v16;
LABEL_64:
        v32.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v14,
                      2147483649u
                    * ((21
                      * ((265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24)))
                       ^ ((265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24)))
                        ^ ((265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24))) >> 14))) >> 28)),
                      (const std::string *)&xmmword_2A3F840,
                      (const std::equal_to<std::string > *)&v14->funcs_[(unsigned __int8)v14->current_]).node_;
        v33 = v32.node_;
        if ( v32.node_ )
        {
          v34 = (const RBX::Reflection::Type *)*((_QWORD *)&v32.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v34 )
            RBX::throw_runtime_error("Variant cast failed");
          v35 = *((_QWORD *)&v33->value_base_.data_.data_.align_ + 4);
          v36 = &v33->value_base_.data_.data_.align_ + 5;
          if ( !v35 )
            v36 = 0;
          v37 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*v36;
          v38 = (boost::detail::sp_counted_base *)v36[1];
          if ( v38 )
            _InterlockedAdd(&v38->use_count_, 1u);
          valueArray->px = v37;
          v39 = valueArray->pn.pi_;
          valueArray->pn.pi_ = v38;
          v11 = 1;
          if ( v39 )
          {
            if ( !_InterlockedSub(&v39->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
              if ( !_InterlockedSub(&v39->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
            }
          }
        }
        else
        {
          v11 = 0;
          if ( byte_2870CB0 )
            FLog::FastLog(
              byte_2870CB0,
              "Failed to parse JSON in addFromGetEnrollmentsResponseJson. The initial parsing failed.",
              0);
        }
        if ( v15 )
        {
          if ( !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
        }
        goto LABEL_80;
      }
    }
    else
    {
      v17 = (unsigned __int64)xmmword_2A3F840 >> 1;
      v16 = (char *)&xmmword_2A3F840 + 1;
      if ( v17 )
        goto LABEL_26;
    }
    v19 = 0;
    goto LABEL_64;
  }
  v11 = 0;
  if ( byte_2870CB0 )
    FLog::FastLog(
      byte_2870CB0,
      "Failed to parse JSON in addFromGetEnrollmentsResponseJson. The initial parsing failed.",
      0);
LABEL_80:
  if ( v41.value.holder )
LABEL_81:
    v41.value.holder->destruct(v41.value.data);
  return v11;
}


// Address: 0x173bea0 | Name: _ZN3RBX13ABTestManager33addFromGetEnrollmentResponseArrayEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEE
bool __fastcall RBX::ABTestManager::addFromGetEnrollmentResponseArray(
        std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > > *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray)
{
  __int64 v2; // r14
  bool result; // al
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *px; // r13
  const RBX::Reflection::Type *v5; // rbx
  __int64 v6; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // r12
  volatile signed __int32 *v8; // r15
  char *v9; // rbp
  const RBX::Reflection::Type *v10; // rbx
  __int64 v11; // rax
  char *v12; // rbp
  unsigned int *v13; // rbp
  const RBX::Reflection::Type *v14; // rbx
  __int64 v15; // rbx
  int v16; // ebp
  char *v17; // rax
  char *v18; // rbp
  const RBX::Reflection::Type *v19; // rbx
  __int64 v20; // rax
  const std::string *v21; // rbp
  int v22; // r12d
  char v23; // r13
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::iterator v24; // rax
  char *v25; // rdx
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__tree_node<std::__value_type<std::string,RBX::ABTestManager::ABTest>,void *> *,long>,bool> v26; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__tree_node<std::__value_type<std::string,RBX::ABTestManager::ABTest>,void *> *,long>::__iter_pointer ptr; // rbp
  void *v28; // rcx
  size_t v29; // r8
  const void *v30; // r9
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__iter_pointer begin_node; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *> *v32; // r8
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__iter_pointer v33; // rax
  size_t v34; // r13
  char *v35; // r12
  unsigned __int8 *left; // rax
  unsigned __int64 v37; // rsi
  __int64 v38; // rdx
  int v39; // eax
  _QWORD *p_left; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rbp
  bool v43; // zf
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v44; // [rsp+0h] [rbp-88h]
  std::tuple<> __args; // [rsp+8h] [rbp-80h] BYREF
  unsigned __int8 v46; // [rsp+10h] [rbp-78h] BYREF
  _BYTE v47[7]; // [rsp+11h] [rbp-77h] BYREF
  size_t n; // [rsp+18h] [rbp-70h]
  char *sarg; // [rsp+20h] [rbp-68h]
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > > *v50; // [rsp+28h] [rbp-60h]
  std::__tree_end_node<std::__tree_node_base<void *> *> *v51; // [rsp+30h] [rbp-58h]
  __int64 v52; // [rsp+38h] [rbp-50h]
  std::__tree_end_node<std::__tree_node_base<void *> *> *p_value; // [rsp+40h] [rbp-48h]
  __int64 v54; // [rsp+48h] [rbp-40h]
  std::tuple<const std::string &> v55; // [rsp+50h] [rbp-38h] BYREF

  v2 = **(_QWORD **)valueArray.px;
  result = 1;
  if ( v2 != *(_QWORD *)(*(_QWORD *)valueArray.px + 8LL) )
  {
    px = valueArray.px;
    p_value = &this->__pair1_.__value_;
    v50 = this;
    v51 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 32);
    v44 = valueArray.px;
    while ( 1 )
    {
      v5 = *(const RBX::Reflection::Type **)v2;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v5 )
        RBX::throw_runtime_error("Variant cast failed");
      v6 = v2 + 16;
      if ( !*(_QWORD *)(v2 + 8) )
        v6 = 0;
      v7 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v6;
      v8 = *(volatile signed __int32 **)(v6 + 8);
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      v9 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                     v7,
                     &byte_2A3F870);
      v10 = (const RBX::Reflection::Type *)*((_QWORD *)v9 + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v10 )
        RBX::throw_runtime_error("Variant cast failed");
      v11 = *((_QWORD *)v9 + 4);
      v12 = v9 + 40;
      if ( !v11 )
        v12 = 0;
      std::string::basic_string(&v46, v12);
      if ( *(_BYTE *)(*((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                    v7,
                                    &xmmword_2A3F8D0)
                      + 3)
                    + 53LL) )
      {
        v13 = (unsigned int *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                v7,
                                &xmmword_2A3F8D0);
        v14 = (const RBX::Reflection::Type *)*((_QWORD *)v13 + 3);
        if ( RBX::Reflection::Type::getSingleton<int>() != v14 )
          RBX::throw_runtime_error("Variant cast failed");
        v15 = v13[10];
        if ( (unsigned int)(v15 + 1) >= 7 )
        {
          v16 = 1;
          if ( byte_2870CB0 )
            FLog::FastLog(
              byte_2870CB0,
              "Failed to parse get-enrollment response JSON. Got an unexpected Variation value.",
              0);
LABEL_42:
          if ( (v46 & 1) == 0 )
            goto LABEL_44;
LABEL_43:
          operator delete(sarg);
          goto LABEL_44;
        }
      }
      else
      {
        v15 = 0xFFFFFFFFLL;
      }
      if ( !*(_BYTE *)(*((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                     v7,
                                     &xmmword_2A3F8A0)
                       + 3)
                     + 53LL) )
      {
        v16 = 1;
        if ( byte_2870CB0 )
          FLog::FastLog(
            byte_2870CB0,
            "Failed to parse get-enrollment response JSON. The subjectTargetId is not a number.",
            0);
        goto LABEL_42;
      }
      v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      v7,
                      &xmmword_2A3F8A0);
      v54 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(v17 + 24));
      v52 = v15;
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      v18 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      v7,
                      &xmmword_2A3F8B8);
      v19 = (const RBX::Reflection::Type *)*((_QWORD *)v18 + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v19 )
        RBX::throw_runtime_error("Variant cast failed");
      v20 = *((_QWORD *)v18 + 4);
      v21 = (const std::string *)(v18 + 40);
      if ( !v20 )
        v21 = 0;
      v22 = RBX::ABTestManager::mapSubjectTypeString(v21);
      if ( (unsigned int)(v22 - 1) >= 2 )
        break;
      v23 = 0;
      if ( v8 )
        goto LABEL_31;
LABEL_34:
      v16 = 1;
      if ( v23 )
      {
        px = v44;
        if ( (v46 & 1) == 0 )
          goto LABEL_44;
        goto LABEL_43;
      }
      v24.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest>>>::find<std::string>(
                     v50,
                     (const std::string *)&v46).__ptr_;
      px = v44;
      if ( v24.__ptr_ != p_value )
      {
        if ( byte_2870CB0 )
        {
          v25 = v47;
          if ( (v46 & 1) != 0 )
            v25 = sarg;
          FLog::FastLogS(
            byte_2870CB0,
            "Failed to add AB test '%s' in get-enrollment response JSON. AB test is already added.",
            v25);
        }
        goto LABEL_42;
      }
      v55.__base_.__value_ = (const std::string *)&v46;
      v26 = std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              v50,
              (const std::string *)&v46,
              &stru_50B045,
              &v55,
              &__args);
      ptr = v26.first.__ptr_;
      std::string::operator=((soap *)&v26.first.__ptr_[7], (int)&v46, *(int *)&v26.second, v28, v29, v30);
      ptr[11].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v54;
      LODWORD(ptr[10].__left_) = v22;
      LODWORD(ptr[12].__left_) = v52;
      begin_node = v50[1].__begin_node_;
      v32 = v51;
      v33 = v51;
      if ( begin_node == v51 )
        goto LABEL_76;
      if ( (v46 & 1) != 0 )
      {
        v34 = n;
        v35 = sarg;
      }
      else
      {
        v34 = (unsigned __int64)v46 >> 1;
        v35 = v47;
      }
      while ( 1 )
      {
        left = (unsigned __int8 *)begin_node[4].__left_;
        v37 = (unsigned __int64)*left >> 1;
        if ( (*left & 1) != 0 )
          v37 = *((_QWORD *)left + 1);
        if ( v37 != v34 )
          goto LABEL_66;
        if ( (*left & 1) != 0 )
          break;
        if ( !v34 )
          goto LABEL_74;
        v38 = 0;
        while ( left[v38 + 1] == v35[v38] )
        {
          if ( (unsigned __int64)*left >> 1 == ++v38 )
            goto LABEL_74;
        }
LABEL_66:
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v41 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v41 = &begin_node[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__iter_pointer)*v41 != begin_node )
          {
            v42 = (__int64)&begin_node[2];
            do
            {
              v41 = *(_QWORD **)(*(_QWORD *)v42 + 16LL);
              v43 = *v41 == *(_QWORD *)v42;
              v42 = *(_QWORD *)v42 + 16LL;
            }
            while ( !v43 );
          }
        }
        begin_node = (std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__iter_pointer)v41;
        if ( v41 == (_QWORD *)v32 )
        {
          v33 = v32;
          goto LABEL_75;
        }
      }
      if ( v34 )
      {
        v39 = memcmp(*((const void **)left + 2), v35, v34);
        v32 = v51;
        if ( v39 )
          goto LABEL_66;
      }
LABEL_74:
      v33 = begin_node;
LABEL_75:
      px = v44;
LABEL_76:
      LODWORD(v33[5].__left_->__left_) = v52;
      v16 = 0;
      if ( (v46 & 1) != 0 )
        goto LABEL_43;
LABEL_44:
      if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
      if ( v16 )
        return 0;
      v2 += 112;
      if ( v2 == *(_QWORD *)(*(_QWORD *)px + 8LL) )
        return 1;
    }
    v23 = 1;
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "Failed to parse enroll response JSON. Got an unexpected SubjectType value.", 0);
    if ( !v8 )
      goto LABEL_34;
LABEL_31:
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    goto LABEL_34;
  }
  return result;
}


// Address: 0x173c4c0 | Name: _ZN3RBX13ABTestManager19getSubjectTypeValueEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERi
__int64 __fastcall RBX::ABTestManager::getSubjectTypeValue(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > experiment,
        int *subjectTypeValue)
{
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // r15
  __int64 v4; // rax
  const std::string *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx

  v2 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                 *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)experiment.px,
                 &xmmword_2A3F8B8);
  v3 = (const RBX::Reflection::Type *)*((_QWORD *)v2 + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    RBX::throw_runtime_error("Variant cast failed");
  v4 = *((_QWORD *)v2 + 4);
  v5 = (const std::string *)(v2 + 40);
  if ( !v4 )
    v5 = 0;
  v6 = RBX::ABTestManager::mapSubjectTypeString(v5);
  LODWORD(experiment.pn.pi_->_vptr$sp_counted_base) = v6;
  v7 = 1;
  if ( (unsigned int)(v6 - 1) >= 2 )
  {
    v7 = 0;
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "Failed to parse enroll response JSON. Got an unexpected SubjectType value.", 0);
  }
  return v7;
}


// Address: 0x173c550 | Name: _ZNK3RBX13ABTestManager29getNumberOfNonEnrolledABTestsEv
size_t __fastcall RBX::ABTestManager::getNumberOfNonEnrolledABTests(const RBX::ABTestManager *this)
{
  const RBX::ABTestManager *v1; // rbx
  size_t v2; // r13
  __int64 v3; // rbp
  bool v4; // r12
  const RBX::ABTestManager *v5; // rcx
  const RBX::ABTestManager *v6; // rax
  __int64 v7; // rbx
  bool v8; // zf
  _BYTE v10[16]; // [rsp+0h] [rbp-78h] BYREF
  void *v11; // [rsp+10h] [rbp-68h]
  _BYTE v12[16]; // [rsp+18h] [rbp-60h] BYREF
  void *ptr; // [rsp+28h] [rbp-50h]
  __int128 v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+40h] [rbp-38h]

  v1 = *(const RBX::ABTestManager **)this;
  if ( *(const RBX::ABTestManager **)this == (const RBX::ABTestManager *)((char *)this + 8) )
    return 0;
  v2 = 0;
  do
  {
    std::string::basic_string(v10, (char *)v1 + 32);
    std::string::basic_string(v12, (char *)v1 + 56);
    v15 = *((_DWORD *)v1 + 24);
    v14 = *((_OWORD *)v1 + 5);
    v3 = 0;
    v4 = v15 == -1;
    if ( (v12[0] & 1) != 0 )
      operator delete(ptr);
    LOBYTE(v3) = v4;
    if ( (v10[0] & 1) != 0 )
      operator delete(v11);
    v5 = (const RBX::ABTestManager *)*((_QWORD *)v1 + 1);
    if ( v5 )
    {
      do
      {
        v6 = v5;
        v5 = *(const RBX::ABTestManager **)v5;
      }
      while ( v5 );
    }
    else
    {
      v6 = (const RBX::ABTestManager *)*((_QWORD *)v1 + 2);
      if ( *(const RBX::ABTestManager **)v6 != v1 )
      {
        v7 = (__int64)v1 + 16;
        do
        {
          v6 = *(const RBX::ABTestManager **)(*(_QWORD *)v7 + 16LL);
          v8 = *(_QWORD *)v6 == *(_QWORD *)v7;
          v7 = *(_QWORD *)v7 + 16LL;
        }
        while ( !v8 );
      }
    }
    v2 += v3;
    v1 = v6;
  }
  while ( v6 != (const RBX::ABTestManager *)((char *)this + 8) );
  return v2;
}


// Address: 0x173c660 | Name: _ZN3RBX13ABTestManager26addFromEnrollResponseArrayEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEE
bool __fastcall RBX::ABTestManager::addFromEnrollResponseArray(
        std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > > *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray)
{
  __int64 v2; // r14
  bool result; // al
  const RBX::Reflection::Type *v4; // rbx
  __int64 v5; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // r12
  volatile signed __int32 *v7; // rax
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rbp
  __int64 v10; // rax
  char *v11; // rbx
  char *v12; // rbx
  const RBX::Reflection::Type *v13; // rbp
  __int64 v14; // rax
  char *v15; // rbx
  size_t v16; // rdx
  unsigned __int64 v17; // rsi
  int v18; // r13d
  char *v19; // rsi
  __int64 v20; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v21; // rbx
  const RBX::Reflection::Type *v22; // rbp
  char *v23; // rax
  __int64 v24; // r15
  char *v25; // rbx
  const RBX::Reflection::Type *v26; // rbp
  __int64 v27; // rax
  const std::string *v28; // rbx
  int v29; // r12d
  char v30; // bl
  int v31; // ebp
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__tree_node<std::__value_type<std::string,RBX::ABTestManager::ABTest>,void *> *,long>,bool> v32; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__tree_node<std::__value_type<std::string,RBX::ABTestManager::ABTest>,void *> *,long>::__iter_pointer ptr; // rbp
  void *v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  int v37; // ecx
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__iter_pointer begin_node; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *> *v39; // r8
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__iter_pointer v40; // rax
  size_t v41; // r15
  char *v42; // r12
  unsigned __int8 *left; // rax
  unsigned __int64 v44; // rsi
  __int64 v45; // rdx
  int v46; // eax
  _QWORD *p_left; // rcx
  _QWORD *v48; // rax
  __int64 v49; // rbp
  bool v50; // zf
  volatile signed __int32 *v51; // [rsp+8h] [rbp-90h]
  std::tuple<> __args; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int8 v53; // [rsp+18h] [rbp-80h] BYREF
  char v54; // [rsp+19h] [rbp-7Fh] BYREF
  size_t v55; // [rsp+20h] [rbp-78h]
  void *s2; // [rsp+28h] [rbp-70h]
  _BYTE v57[8]; // [rsp+30h] [rbp-68h] BYREF
  size_t n; // [rsp+38h] [rbp-60h]
  void *s1; // [rsp+40h] [rbp-58h]
  std::__tree_end_node<std::__tree_node_base<void *> *> *v60; // [rsp+48h] [rbp-50h]
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > > *v61; // [rsp+50h] [rbp-48h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *px; // [rsp+58h] [rbp-40h]
  std::tuple<const std::string &> v63; // [rsp+60h] [rbp-38h] BYREF

  px = valueArray.px;
  v2 = **(_QWORD **)valueArray.px;
  result = 1;
  if ( v2 == *(_QWORD *)(*(_QWORD *)valueArray.px + 8LL) )
    return result;
  v61 = this;
  v60 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 32);
  while ( 2 )
  {
    v4 = *(const RBX::Reflection::Type **)v2;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v4 )
      RBX::throw_runtime_error("Variant cast failed");
    v5 = v2 + 16;
    if ( !*(_QWORD *)(v2 + 8) )
      v5 = 0;
    v6 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v5;
    v7 = *(volatile signed __int32 **)(v5 + 8);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v51 = v7;
    v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                   v6,
                   &byte_2A3F870);
    v9 = (const RBX::Reflection::Type *)*((_QWORD *)v8 + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v9 )
      RBX::throw_runtime_error("Variant cast failed");
    v10 = *((_QWORD *)v8 + 4);
    v11 = v8 + 40;
    if ( !v10 )
      v11 = 0;
    std::string::basic_string(&v53, v11);
    v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v6,
                    &byte_2A3F888);
    v13 = (const RBX::Reflection::Type *)*((_QWORD *)v12 + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v13 )
      RBX::throw_runtime_error("Variant cast failed");
    v14 = *((_QWORD *)v12 + 4);
    v15 = v12 + 40;
    if ( !v14 )
      v15 = 0;
    std::string::basic_string(v57, v15);
    v16 = (unsigned __int64)v57[0] >> 1;
    if ( (v57[0] & 1) != 0 )
      v16 = n;
    if ( (xmmword_2A3F8E8 & 1) != 0 )
      v17 = *((_QWORD *)&xmmword_2A3F8E8 + 1);
    else
      v17 = (unsigned __int64)(unsigned __int8)xmmword_2A3F8E8 >> 1;
    v18 = 0;
    if ( v16 != v17 )
      goto LABEL_32;
    v19 = (char *)&xmmword_2A3F8E8 + 1;
    if ( (xmmword_2A3F8E8 & 1) != 0 )
      v19 = (char *)qword_2A3F8F8;
    if ( (v57[0] & 1) == 0 )
    {
      if ( v16 )
      {
        v20 = 0;
        while ( v57[v20 + 1] == v19[v20] )
        {
          if ( (unsigned __int64)v57[0] >> 1 == ++v20 )
            goto LABEL_30;
        }
        goto LABEL_32;
      }
      goto LABEL_30;
    }
    if ( !v16 || !memcmp(s1, v19, v16) )
    {
LABEL_30:
      v21 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
              v6,
              &xmmword_2A3F8D0);
      v22 = (const RBX::Reflection::Type *)*((_QWORD *)v21 + 3);
      if ( RBX::Reflection::Type::getSingleton<int>() != v22 )
        RBX::throw_runtime_error("Variant cast failed");
      v18 = *((_DWORD *)v21 + 10);
      if ( v18 < 0 )
      {
        v31 = 1;
        if ( byte_2870CB0 )
          FLog::FastLog(byte_2870CB0, "Failed to parse enroll response JSON. Got an unexpected Variation value.", 0);
        goto LABEL_77;
      }
    }
LABEL_32:
    if ( !*(_BYTE *)(*((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                   v6,
                                   &xmmword_2A3F8A0)
                     + 3)
                   + 53LL) )
    {
      v31 = 1;
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, "Failed to parse enroll response JSON. The subjectTargetId is not a number.", 0);
      goto LABEL_77;
    }
    v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v6,
                    &xmmword_2A3F8A0);
    v24 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(v23 + 24));
    if ( v51 )
      _InterlockedAdd(v51 + 2, 1u);
    v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v6,
                    &xmmword_2A3F8B8);
    v26 = (const RBX::Reflection::Type *)*((_QWORD *)v25 + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v26 )
      RBX::throw_runtime_error("Variant cast failed");
    v27 = *((_QWORD *)v25 + 4);
    v28 = (const std::string *)(v25 + 40);
    if ( !v27 )
      v28 = 0;
    v29 = RBX::ABTestManager::mapSubjectTypeString(v28);
    if ( (unsigned int)(v29 - 1) >= 2 )
    {
      v30 = 1;
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, "Failed to parse enroll response JSON. Got an unexpected SubjectType value.", 0);
    }
    else
    {
      v30 = 0;
    }
    if ( v51 )
    {
      if ( !_InterlockedSub(v51 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
        if ( !_InterlockedSub(v51 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
      }
    }
    v31 = 1;
    if ( v30 )
      goto LABEL_77;
    v63.__base_.__value_ = (const std::string *)&v53;
    v32 = std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            v61,
            (const std::string *)&v53,
            &stru_50B045,
            &v63,
            &__args);
    ptr = v32.first.__ptr_;
    std::string::operator=((soap *)&v32.first.__ptr_[7], (int)&v53, *(int *)&v32.second, v34, v35, v36);
    ptr[11].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v24;
    LODWORD(ptr[10].__left_) = v29;
    v37 = v18;
    LODWORD(ptr[12].__left_) = v18;
    begin_node = v61[1].__begin_node_;
    v39 = v60;
    v40 = v60;
    if ( begin_node == v60 )
      goto LABEL_76;
    if ( (v53 & 1) != 0 )
    {
      v41 = v55;
      v42 = (char *)s2;
    }
    else
    {
      v41 = (unsigned __int64)v53 >> 1;
      v42 = &v54;
    }
    while ( 1 )
    {
      left = (unsigned __int8 *)begin_node[4].__left_;
      v44 = (unsigned __int64)*left >> 1;
      if ( (*left & 1) != 0 )
        v44 = *((_QWORD *)left + 1);
      if ( v44 != v41 )
        goto LABEL_66;
      if ( (*left & 1) != 0 )
        break;
      if ( !v41 )
        goto LABEL_74;
      v45 = 0;
      while ( left[v45 + 1] == v42[v45] )
      {
        if ( (unsigned __int64)*left >> 1 == ++v45 )
          goto LABEL_74;
      }
LABEL_66:
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v48 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v48 = &begin_node[2].__left_->__left_;
        if ( (std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__iter_pointer)*v48 != begin_node )
        {
          v49 = (__int64)&begin_node[2];
          do
          {
            v48 = *(_QWORD **)(*(_QWORD *)v49 + 16LL);
            v50 = *v48 == *(_QWORD *)v49;
            v49 = *(_QWORD *)v49 + 16LL;
          }
          while ( !v50 );
        }
      }
      begin_node = (std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__iter_pointer)v48;
      if ( v48 == (_QWORD *)v39 )
      {
        v40 = v39;
        goto LABEL_75;
      }
    }
    if ( v41 )
    {
      v46 = memcmp(*((const void **)left + 2), v42, v41);
      v39 = v60;
      if ( v46 )
        goto LABEL_66;
    }
LABEL_74:
    v40 = begin_node;
LABEL_75:
    v37 = v18;
LABEL_76:
    LODWORD(v40[5].__left_->__left_) = v37;
    v31 = 0;
LABEL_77:
    if ( (v57[0] & 1) != 0 )
      operator delete(s1);
    if ( (v53 & 1) != 0 )
      operator delete(s2);
    if ( v51 && !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
    if ( !v31 )
    {
      v2 += 112;
      if ( v2 == *(_QWORD *)(*(_QWORD *)px + 8LL) )
        return 1;
      continue;
    }
    return 0;
  }
}


// Address: 0x173cd30 | Name: _ZN3RBX13ABTestManager20mapSubjectTypeStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int __fastcall RBX::ABTestManager::mapSubjectTypeString(const std::string *subjectValueType)
{
  char v2; // r13
  unsigned __int64 v3; // rbx
  size_t v4; // r14
  __int64 *v5; // rsi
  char *v6; // rdi
  int v7; // r15d
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  char *v10; // rsi
  __int64 v11; // rax

  v2 = *(_BYTE *)subjectValueType;
  v3 = (unsigned __int64)*(unsigned __int8 *)subjectValueType >> 1;
  v4 = v3;
  if ( (*(_BYTE *)subjectValueType & 1) != 0 )
    v4 = *((_QWORD *)subjectValueType + 1);
  if ( (byte_2A3F960 & 1) != 0 )
  {
    if ( v4 != *(__int64 *)((char *)&qword_2A3F961 + 7) )
      goto LABEL_20;
  }
  else if ( v4 != (unsigned __int64)(unsigned __int8)byte_2A3F960 >> 1 )
  {
    goto LABEL_20;
  }
  if ( (byte_2A3F960 & 1) != 0 )
    v5 = (__int64 *)qword_2A3F970;
  else
    v5 = &qword_2A3F961;
  v6 = (char *)subjectValueType + 1;
  if ( (v2 & 1) != 0 )
    v6 = (char *)*((_QWORD *)subjectValueType + 2);
  v7 = 2;
  if ( (v2 & 1) != 0 )
  {
    if ( !v4 || !memcmp(v6, v5, v4) )
      return v7;
  }
  else
  {
    if ( !v4 )
      return v7;
    v8 = 0;
    while ( *((_BYTE *)subjectValueType + v8 + 1) == *((_BYTE *)v5 + v8) )
    {
      if ( v3 == ++v8 )
        return v7;
    }
  }
LABEL_20:
  if ( (xmmword_2A3F978 & 1) != 0 )
    v9 = *((_QWORD *)&xmmword_2A3F978 + 1);
  else
    v9 = (unsigned __int64)(unsigned __int8)xmmword_2A3F978 >> 1;
  v7 = 0;
  if ( v4 != v9 )
    return v7;
  if ( (xmmword_2A3F978 & 1) != 0 )
    v10 = (char *)qword_2A3F988;
  else
    v10 = (char *)&xmmword_2A3F978 + 1;
  if ( (v2 & 1) != 0 )
  {
    if ( v4 && memcmp(*((const void **)subjectValueType + 2), v10, v4) )
      return v7;
    return 1;
  }
  if ( !v4 )
    return 1;
  v7 = 0;
  v11 = 0;
  while ( *((_BYTE *)subjectValueType + v11 + 1) == v10[v11] )
  {
    if ( v3 == ++v11 )
      return 1;
  }
  return v7;
}


// Address: 0x173ce80 | Name: _ZNK3RBX13ABTestManager30getBrowserTrackerIdABTestNamesEv
const std::vector<const std::string *> *__fastcall RBX::ABTestManager::getBrowserTrackerIdABTestNames(
        const RBX::ABTestManager *this)
{
  return (const RBX::ABTestManager *)((char *)this + 48);
}


// Address: 0x173ce90 | Name: _ZN3RBX13ABTestManager20getUserIdABTestNamesEv
const std::vector<const std::string *> *__fastcall RBX::ABTestManager::getUserIdABTestNames(RBX::ABTestManager *this)
{
  return (RBX::ABTestManager *)((char *)this + 72);
}


// Address: 0x173cea0 | Name: _ZN3RBX13ABTestManager30registerBrowserTrackerIdABTestEPKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPi
bool __fastcall RBX::ABTestManager::registerBrowserTrackerIdABTest(const std::string *abTestName, int *abTestVar)
{
  std::__tree_node_base<void *> *v3; // rbx
  void **p_right; // r12
  unsigned __int64 left; // rcx
  std::__tree_node_base<void *> *right; // rcx
  std::__tree_node_base<void *> *v7; // r15
  std::__tree_node_base<void *> *v8; // rsi
  std::__tree_node_base<void *> *v10; // [rsp+0h] [rbp-28h] BYREF

  v10 = (std::__tree_node_base<void *> *)abTestName;
  if ( !(_BYTE)byte_2A3F9F0 && __cxa_guard_acquire(&byte_2A3F9F0) )
  {
    xmmword_2A3F998 = 0;
    qword_2A3F990 = &xmmword_2A3F998;
    *(_OWORD *)&xmmword_2A3F9B0 = 0;
    qword_2A3F9A8 = (__int64)&xmmword_2A3F9B0;
    xmmword_2A3F9E0 = 0;
    xmmword_2A3F9D0 = 0;
    xmmword_2A3F9C0 = 0;
    __cxa_atexit((void (*)(void *))RBX::ABTestManager::~ABTestManager, &qword_2A3F990, &dso_handle);
    __cxa_guard_release(&byte_2A3F9F0);
  }
  if ( *(&xmmword_2A3F9C0 + 1) == (_QWORD)xmmword_2A3F9D0 )
  {
    std::vector<std::string const*>::__push_back_slow_path<std::string const* const&>(
      (std::vector<const std::string *> *)&xmmword_2A3F9C0,
      (const std::string *const *)&v10);
  }
  else
  {
    **(&xmmword_2A3F9C0 + 1) = v10;
    *(&xmmword_2A3F9C0 + 1) += 8LL;
  }
  v3 = xmmword_2A3F9B0;
  if ( xmmword_2A3F9B0 )
  {
    p_right = (void **)&xmmword_2A3F9B0;
    while ( 1 )
    {
      left = (unsigned __int64)v3[1].__left_;
      if ( (unsigned __int64)v10 >= left )
      {
        if ( left >= (unsigned __int64)v10 )
          goto LABEL_16;
        p_right = (void **)&v3->__right_;
        right = v3->__right_;
        if ( !right )
          goto LABEL_16;
      }
      else
      {
        right = v3->__left_;
        p_right = (void **)&v3->__left_;
        if ( !v3->__left_ )
          goto LABEL_15;
      }
      v3 = right;
    }
  }
  v3 = (std::__tree_node_base<void *> *)&xmmword_2A3F9B0;
LABEL_15:
  p_right = (void **)&v3->__left_;
LABEL_16:
  v7 = (std::__tree_node_base<void *> *)*p_right;
  if ( !*p_right )
  {
    v7 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v7[1].__left_ = v10;
    v7[1].__right_ = 0;
    *(_OWORD *)&v7->__left_ = 0;
    v7->__parent_ = v3;
    *p_right = v7;
    if ( *(_QWORD *)qword_2A3F9A8 )
    {
      qword_2A3F9A8 = *(_QWORD *)qword_2A3F9A8;
      v8 = (std::__tree_node_base<void *> *)*p_right;
    }
    else
    {
      v8 = v7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(xmmword_2A3F9B0, v8);
    *(&xmmword_2A3F9B0 + 1) = (std::__tree_node_base<void *> *)((char *)*(&xmmword_2A3F9B0 + 1) + 1);
  }
  v7[1].__right_ = (std::__tree_node_base<void *>::pointer)abTestVar;
  return 1;
}


// Address: 0x173d050 | Name: _ZN3RBX13ABTestManager20registerUserIdABTestEPKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPi
bool __fastcall RBX::ABTestManager::registerUserIdABTest(const std::string *abTestName, int *abTestVar)
{
  std::__tree_node_base<void *> *v3; // rbx
  void **p_right; // r12
  unsigned __int64 left; // rcx
  std::__tree_node_base<void *> *right; // rcx
  std::__tree_node_base<void *> *v7; // r15
  std::__tree_node_base<void *> *v8; // rsi
  std::__tree_node_base<void *> *v10; // [rsp+0h] [rbp-28h] BYREF

  v10 = (std::__tree_node_base<void *> *)abTestName;
  if ( !(_BYTE)byte_2A3F9F0 && __cxa_guard_acquire(&byte_2A3F9F0) )
  {
    xmmword_2A3F998 = 0;
    qword_2A3F990 = &xmmword_2A3F998;
    *(_OWORD *)&xmmword_2A3F9B0 = 0;
    qword_2A3F9A8 = (__int64)&xmmword_2A3F9B0;
    xmmword_2A3F9E0 = 0;
    xmmword_2A3F9D0 = 0;
    xmmword_2A3F9C0 = 0;
    __cxa_atexit((void (*)(void *))RBX::ABTestManager::~ABTestManager, &qword_2A3F990, &dso_handle);
    __cxa_guard_release(&byte_2A3F9F0);
  }
  if ( (_QWORD)xmmword_2A3F9E0 == *((_QWORD *)&xmmword_2A3F9E0 + 1) )
  {
    std::vector<std::string const*>::__push_back_slow_path<std::string const* const&>(
      (std::vector<const std::string *> *)((char *)&xmmword_2A3F9D0 + 8),
      (const std::string *const *)&v10);
  }
  else
  {
    *(_QWORD *)xmmword_2A3F9E0 = v10;
    *(_QWORD *)&xmmword_2A3F9E0 = xmmword_2A3F9E0 + 8;
  }
  v3 = xmmword_2A3F9B0;
  if ( xmmword_2A3F9B0 )
  {
    p_right = (void **)&xmmword_2A3F9B0;
    while ( 1 )
    {
      left = (unsigned __int64)v3[1].__left_;
      if ( (unsigned __int64)v10 >= left )
      {
        if ( left >= (unsigned __int64)v10 )
          goto LABEL_16;
        p_right = (void **)&v3->__right_;
        right = v3->__right_;
        if ( !right )
          goto LABEL_16;
      }
      else
      {
        right = v3->__left_;
        p_right = (void **)&v3->__left_;
        if ( !v3->__left_ )
          goto LABEL_15;
      }
      v3 = right;
    }
  }
  v3 = (std::__tree_node_base<void *> *)&xmmword_2A3F9B0;
LABEL_15:
  p_right = (void **)&v3->__left_;
LABEL_16:
  v7 = (std::__tree_node_base<void *> *)*p_right;
  if ( !*p_right )
  {
    v7 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v7[1].__left_ = v10;
    v7[1].__right_ = 0;
    *(_OWORD *)&v7->__left_ = 0;
    v7->__parent_ = v3;
    *p_right = v7;
    if ( *(_QWORD *)qword_2A3F9A8 )
    {
      qword_2A3F9A8 = *(_QWORD *)qword_2A3F9A8;
      v8 = (std::__tree_node_base<void *> *)*p_right;
    }
    else
    {
      v8 = v7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(xmmword_2A3F9B0, v8);
    *(&xmmword_2A3F9B0 + 1) = (std::__tree_node_base<void *> *)((char *)*(&xmmword_2A3F9B0 + 1) + 1);
  }
  v7[1].__right_ = (std::__tree_node_base<void *>::pointer)abTestVar;
  return 1;
}


// Address: 0x173d200 | Name: _ZN3RBX13ABTestManager23hasDuplicateABTestNamesERKNSt3__16vectorIPKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_ISA_EEEESE_
bool __fastcall RBX::ABTestManager::hasDuplicateABTestNames(
        const std::vector<const std::string *> *browserTrackerIdABTestNames,
        const std::vector<const std::string *> *userIdABTestNames)
{
  unsigned __int64 next; // r13
  unsigned __int8 **v3; // rbp
  unsigned __int8 **v4; // rcx
  unsigned __int8 *v5; // rbx
  unsigned __int64 v6; // rdx
  const void *v7; // rbp
  const void *v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r15
  unsigned __int64 value; // r12
  unsigned __int64 v13; // rsi
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v14; // rax
  unsigned __int64 v15; // r14
  size_t v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int8 v18; // cl
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v21; // r14
  unsigned __int64 v22; // rax
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  _BOOL8 v26; // rbx
  unsigned __int64 v27; // rbx
  float v28; // xmm0_4
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::size_type_0 v29; // rsi
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v30; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v31; // rax
  unsigned __int64 v32; // rax
  char v33; // r14
  unsigned __int8 **v34; // rdi
  __int64 v35; // rax
  unsigned __int8 *v36; // r15
  unsigned __int64 v37; // rdx
  const void *v38; // rbp
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // r13
  unsigned __int64 v43; // r14
  unsigned __int64 v44; // r12
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v45; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v46; // rbx
  unsigned __int64 v47; // r9
  size_t v48; // r9
  unsigned __int64 v49; // rax
  unsigned __int8 v50; // cl
  unsigned __int64 v51; // rdx
  __int64 v52; // rcx
  size_t v53; // r15
  int v54; // eax
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v55; // r12
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rdx
  float v58; // xmm0_4
  float v59; // xmm2_4
  float v60; // xmm1_4
  _BOOL8 v61; // rbp
  unsigned __int64 v62; // rbp
  float v63; // xmm0_4
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::size_type_0 v64; // rsi
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v65; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v66; // rax
  unsigned __int64 v67; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v68; // rbp
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v69; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v70; // rdi
  std::__murmur2_or_cityhash<unsigned long,64> v72; // [rsp+8h] [rbp-90h] BYREF
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > v73; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int8 *v74; // [rsp+38h] [rbp-60h]
  unsigned __int64 v75; // [rsp+40h] [rbp-58h]
  const std::vector<const std::string *> *v76; // [rsp+48h] [rbp-50h]
  unsigned __int8 **v77; // [rsp+50h] [rbp-48h]
  unsigned __int8 **v78; // [rsp+58h] [rbp-40h]
  const std::vector<const std::string *> *v79; // [rsp+60h] [rbp-38h]

  memset(&v73, 0, 32);
  v73.__p3_.__value_ = 1.0;
  v3 = *(unsigned __int8 ***)browserTrackerIdABTestNames;
  v79 = browserTrackerIdABTestNames;
  v4 = (unsigned __int8 **)*((_QWORD *)browserTrackerIdABTestNames + 1);
  v76 = userIdABTestNames;
  if ( v3 == v4 )
    goto LABEL_71;
  v77 = v4;
  do
  {
    v78 = v3;
    v5 = *v3;
    v6 = **v3;
    v7 = *v3 + 1;
    if ( (v6 & 1) != 0 )
    {
      v8 = (const void *)*((_QWORD *)v5 + 2);
      v9 = *((_QWORD *)v5 + 1);
    }
    else
    {
      v9 = v6 >> 1;
      v8 = v7;
    }
    v10 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v72, v8, v9);
    v11 = v10;
    value = v73.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( v73.__bucket_list_.__ptr_.__value_.__data_.__value_ )
    {
      v13 = v73.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
      if ( (v73.__bucket_list_.__ptr_.__value_.__data_.__value_
          & (v73.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
      {
        next = v10;
        if ( v10 >= v73.__bucket_list_.__ptr_.__value_.__data_.__value_ )
          next = v10 % v73.__bucket_list_.__ptr_.__value_.__data_.__value_;
      }
      else
      {
        next = v10 & v13;
      }
      v14 = v73.__bucket_list_.__ptr_.__value_[next];
      if ( v14 )
      {
        v74 = v5;
        v75 = next;
        next = (unsigned __int64)v14->__next_;
        if ( v14->__next_ )
        {
          v15 = *v74;
          if ( (v15 & 1) != 0 )
          {
            v16 = *((_QWORD *)v74 + 1);
            v7 = (const void *)*((_QWORD *)v74 + 2);
          }
          else
          {
            v16 = v15 >> 1;
          }
          do
          {
            v17 = *(_QWORD *)(next + 8);
            if ( v17 == v11 )
              goto LABEL_23;
            if ( (value & v13) != 0 )
            {
              if ( v17 >= value )
              {
                if ( v17 % value != v75 )
                  break;
                goto LABEL_23;
              }
            }
            else
            {
              v17 &= v13;
            }
            if ( v17 != v75 )
              break;
LABEL_23:
            v18 = *(_BYTE *)(next + 16);
            v19 = (unsigned __int64)v18 >> 1;
            if ( (v18 & 1) != 0 )
              v19 = *(_QWORD *)(next + 24);
            if ( v19 == v16 )
            {
              if ( (v18 & 1) != 0 )
              {
                if ( !v16 || !memcmp(*(const void **)(next + 32), v7, v16) )
                  goto LABEL_66;
              }
              else
              {
                if ( !v16 )
                  goto LABEL_66;
                v20 = 0;
                while ( *(_BYTE *)(next + v20 + 17) == *((_BYTE *)v7 + v20) )
                {
                  if ( (unsigned __int64)*(unsigned __int8 *)(next + 16) >> 1 == ++v20 )
                    goto LABEL_66;
                }
              }
            }
            next = *(_QWORD *)next;
          }
          while ( next );
        }
        next = v75;
        v5 = v74;
      }
    }
    v21 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)operator new(0x28u);
    std::string::basic_string(&v21[2], v5);
    v21[1].__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v11;
    v21->__next_ = 0;
    v22 = v73.__p2_.__value_ + 1;
    if ( (signed __int64)(v73.__p2_.__value_ + 1) < 0 )
      v23 = (float)(int)((v22 >> 1) | v22 & 1) + (float)(int)((v22 >> 1) | v22 & 1);
    else
      v23 = (float)(int)v22;
    if ( (value & 0x8000000000000000LL) != 0LL )
    {
      v24 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
      v25 = v73.__p3_.__value_;
    }
    else
    {
      v24 = (float)(int)value;
      v25 = v73.__p3_.__value_;
      if ( !value )
        goto LABEL_45;
    }
    if ( v23 <= (float)(v24 * v25) )
    {
      v11 = next;
      goto LABEL_56;
    }
LABEL_45:
    v26 = value < 3 || (value & (value - 1)) != 0;
    v27 = (2 * value) | v26;
    v28 = ceilf(v23 / v25);
    v29 = (unsigned int)(int)v28;
    if ( v28 >= 9.223372e18 )
      v29 = (unsigned int)(int)(float)(v28 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v27 >= v29 )
      v29 = v27;
    std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::rehash(
      &v73,
      v29);
    value = v73.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( (v73.__bucket_list_.__ptr_.__value_.__data_.__value_ & (v73.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
    {
      if ( v11 >= v73.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        v11 %= v73.__bucket_list_.__ptr_.__value_.__data_.__value_;
    }
    else
    {
      v11 &= v73.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
    }
LABEL_56:
    v30 = v73.__bucket_list_.__ptr_.__value_;
    v31 = v73.__bucket_list_.__ptr_.__value_[v11];
    if ( v31 )
    {
      v21->__next_ = v31->__next_;
LABEL_64:
      v31->__next_ = v21;
      goto LABEL_65;
    }
    v21->__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v73.__p1_.__value_;
    v73.__p1_.__value_.__next_ = v21;
    v30[v11] = &v73.__p1_.__value_;
    if ( v21->__next_ )
    {
      v32 = (unsigned __int64)v21->__next_[1].__next_;
      if ( (value & (value - 1)) != 0 )
      {
        if ( v32 >= value )
          v32 %= value;
      }
      else
      {
        v32 &= value - 1;
      }
      v31 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)&v73.__bucket_list_.__ptr_.__value_[v32];
      goto LABEL_64;
    }
LABEL_65:
    ++v73.__p2_.__value_;
LABEL_66:
    v3 = v78 + 1;
  }
  while ( v78 + 1 != v77 );
  v3 = *(unsigned __int8 ***)v79;
  v4 = (unsigned __int8 **)*((_QWORD *)v79 + 1);
  if ( *(unsigned __int8 ***)v79 == v4 )
  {
    userIdABTestNames = v76;
  }
  else
  {
    v33 = 1;
    userIdABTestNames = v76;
    if ( v73.__p2_.__value_ != v4 - v3 )
      goto LABEL_139;
  }
LABEL_71:
  v34 = *(unsigned __int8 ***)userIdABTestNames;
  v35 = *((_QWORD *)userIdABTestNames + 1);
  if ( *(_QWORD *)userIdABTestNames == v35 )
    goto LABEL_138;
  v75 = *((_QWORD *)userIdABTestNames + 1);
  while ( 2 )
  {
    v78 = v34;
    v36 = *v34;
    v37 = **v34;
    v38 = *v34 + 1;
    if ( (v37 & 1) != 0 )
    {
      v39 = *((_QWORD *)v36 + 2);
      v40 = *((_QWORD *)v36 + 1);
    }
    else
    {
      v40 = v37 >> 1;
      v39 = (unsigned __int64)(*v34 + 1);
    }
    v41 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v72, (const void *)v39, v40);
    v42 = v41;
    v43 = v73.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( v73.__bucket_list_.__ptr_.__value_.__data_.__value_ )
    {
      v44 = v73.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
      if ( (v73.__bucket_list_.__ptr_.__value_.__data_.__value_
          & (v73.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
      {
        v39 = v41;
        if ( v41 >= v73.__bucket_list_.__ptr_.__value_.__data_.__value_ )
          v39 = v41 % v73.__bucket_list_.__ptr_.__value_.__data_.__value_;
      }
      else
      {
        v39 = v41 & v44;
      }
      v45 = v73.__bucket_list_.__ptr_.__value_[v39];
      if ( v45 )
      {
        v46 = v45->__next_;
        if ( v45->__next_ )
        {
          v47 = *v36;
          if ( (v47 & 1) != 0 )
          {
            v48 = *((_QWORD *)v36 + 1);
            v38 = (const void *)*((_QWORD *)v36 + 2);
          }
          else
          {
            v48 = v47 >> 1;
          }
          v77 = (unsigned __int8 **)v36;
          v74 = (unsigned __int8 *)v39;
          do
          {
            v49 = (unsigned __int64)v46[1].__next_;
            if ( v49 == v42 )
              goto LABEL_94;
            if ( (v43 & v44) != 0 )
            {
              if ( v49 >= v43 )
              {
                if ( v49 % v43 != v39 )
                  break;
                goto LABEL_94;
              }
            }
            else
            {
              v49 &= v44;
            }
            if ( v49 != v39 )
              break;
LABEL_94:
            v50 = (unsigned __int8)v46[2].__next_;
            v51 = (unsigned __int64)v50 >> 1;
            if ( (v50 & 1) != 0 )
              v51 = (unsigned __int64)v46[3].__next_;
            if ( v51 == v48 )
            {
              if ( (v50 & 1) != 0 )
              {
                if ( !v48 )
                  goto LABEL_136;
                v53 = v48;
                v54 = memcmp(v46[4].__next_, v38, v48);
                v48 = v53;
                v39 = (unsigned __int64)v74;
                v36 = (unsigned __int8 *)v77;
                if ( !v54 )
                  goto LABEL_136;
              }
              else
              {
                if ( !v48 )
                  goto LABEL_136;
                v52 = 0;
                while ( *((_BYTE *)&v46[2].__next_ + v52 + 1) == *((_BYTE *)v38 + v52) )
                {
                  if ( (unsigned __int64)LOBYTE(v46[2].__next_) >> 1 == ++v52 )
                    goto LABEL_136;
                }
              }
            }
            v46 = v46->__next_;
          }
          while ( v46 );
        }
      }
    }
    v55 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)operator new(0x28u);
    std::string::basic_string(&v55[2], v36);
    v55[1].__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v42;
    v55->__next_ = 0;
    v56 = v73.__p2_.__value_ + 1;
    v57 = v39;
    if ( (signed __int64)(v73.__p2_.__value_ + 1) < 0 )
      v58 = (float)(int)((v56 >> 1) | v56 & 1) + (float)(int)((v56 >> 1) | v56 & 1);
    else
      v58 = (float)(int)v56;
    if ( (v43 & 0x8000000000000000LL) != 0LL )
    {
      v59 = (float)(int)((v43 >> 1) | v43 & 1) + (float)(int)((v43 >> 1) | v43 & 1);
      v60 = v73.__p3_.__value_;
    }
    else
    {
      v59 = (float)(int)v43;
      v60 = v73.__p3_.__value_;
      if ( !v43 )
      {
LABEL_114:
        v61 = v43 < 3 || (v43 & (v43 - 1)) != 0;
        v62 = (2 * v43) | v61;
        v63 = ceilf(v58 / v60);
        v64 = (unsigned int)(int)v63;
        if ( v63 >= 9.223372e18 )
          v64 = (unsigned int)(int)(float)(v63 - 9.223372e18) ^ 0x8000000000000000LL;
        if ( v62 >= v64 )
          v64 = v62;
        std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::rehash(
          &v73,
          v64);
        v43 = v73.__bucket_list_.__ptr_.__value_.__data_.__value_;
        if ( (v73.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (v73.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          if ( v42 >= v73.__bucket_list_.__ptr_.__value_.__data_.__value_ )
          {
            v57 = v42 % v73.__bucket_list_.__ptr_.__value_.__data_.__value_;
            goto LABEL_124;
          }
        }
        else
        {
          v42 &= v73.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
        }
        goto LABEL_126;
      }
    }
    if ( v58 > (float)(v59 * v60) )
      goto LABEL_114;
LABEL_124:
    v42 = v57;
LABEL_126:
    v65 = v73.__bucket_list_.__ptr_.__value_;
    v66 = v73.__bucket_list_.__ptr_.__value_[v42];
    if ( v66 )
    {
      v55->__next_ = v66->__next_;
      goto LABEL_134;
    }
    v55->__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v73.__p1_.__value_;
    v73.__p1_.__value_.__next_ = v55;
    v65[v42] = &v73.__p1_.__value_;
    if ( v55->__next_ )
    {
      v67 = (unsigned __int64)v55->__next_[1].__next_;
      if ( (v43 & (v43 - 1)) != 0 )
      {
        if ( v67 >= v43 )
          v67 %= v43;
      }
      else
      {
        v67 &= v43 - 1;
      }
      v66 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)&v73.__bucket_list_.__ptr_.__value_[v67];
LABEL_134:
      v66->__next_ = v55;
    }
    ++v73.__p2_.__value_;
LABEL_136:
    v34 = v78 + 1;
    if ( v78 + 1 != (unsigned __int8 **)v75 )
      continue;
    break;
  }
  v3 = *(unsigned __int8 ***)v79;
  v4 = (unsigned __int8 **)*((_QWORD *)v79 + 1);
  v34 = *(unsigned __int8 ***)v76;
  v35 = *((_QWORD *)v76 + 1);
LABEL_138:
  v33 = v73.__p2_.__value_ != v4 - v3 + ((v35 - (__int64)v34) >> 3);
LABEL_139:
  v68 = v73.__p1_.__value_.__next_;
  if ( v73.__p1_.__value_.__next_ )
  {
    do
    {
      v69 = v68->__next_;
      if ( ((__int64)v68[2].__next_ & 1) != 0 )
        operator delete(v68[4].__next_);
      operator delete(v68);
      v68 = v69;
    }
    while ( v69 );
  }
  v70 = v73.__bucket_list_.__ptr_.__value_;
  v73.__bucket_list_.__ptr_.__value_ = 0;
  if ( v70 )
    operator delete(v70);
  return v33;
}


// Address: 0x173da90 | Name: _ZN3RBX13ABTestManager9getApiUrlEv
const std::string *__fastcall RBX::ABTestManager::getApiUrl(RBX::ABTestManager *this)
{
  const std::string *BaseURL; // rax
  __int128 v3; // [rsp+0h] [rbp-18h] BYREF
  __int64 v4; // [rsp+10h] [rbp-8h]

  if ( !(_BYTE)byte_2A3FA10 && __cxa_guard_acquire(&byte_2A3FA10) )
  {
    xmmword_2A3F9F8 = 0;
    qword_2A3FA08 = 0;
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F9F8, &dso_handle);
    __cxa_guard_release(&byte_2A3FA10);
  }
  if ( (xmmword_2A3F9F8 & 1) != 0 )
  {
    if ( *(&xmmword_2A3F9F8 + 1) )
      return (const std::string *)&xmmword_2A3F9F8;
  }
  else if ( (unsigned __int64)xmmword_2A3F9F8 >> 1 )
  {
    return (const std::string *)&xmmword_2A3F9F8;
  }
  BaseURL = GetBaseURL();
  ReplaceTopSubdomain(&v3, BaseURL, "api");
  if ( (xmmword_2A3F9F8 & 1) != 0 )
  {
    *(_BYTE *)qword_2A3FA08 = 0;
    *(&xmmword_2A3F9F8 + 1) = 0;
  }
  else
  {
    xmmword_2A3F9F8 = 0;
  }
  std::string::reserve(&xmmword_2A3F9F8, 0);
  qword_2A3FA08 = v4;
  xmmword_2A3F9F8 = v3;
  return (const std::string *)&xmmword_2A3F9F8;
}


// Address: 0x173db90 | Name: _ZN3RBX13ABTestManager15trackAllABTestsEv
void __fastcall RBX::ABTestManager::trackAllABTests(RBX::ABTestManager *this)
{
  RBX::ABTestManager *v1; // rbp
  __int64 v2; // rbx
  int *v3; // r12
  const char *v4; // rdx
  const char *v5; // rbx
  RBX::ABTestManager *v6; // rcx
  RBX::ABTestManager *v7; // rax
  __int64 v8; // rbp
  bool v9; // zf

  v1 = (RBX::ABTestManager *)*((_QWORD *)this + 3);
  if ( v1 != (RBX::ABTestManager *)((char *)this + 32) )
  {
    do
    {
      v2 = *((_QWORD *)v1 + 4);
      v3 = (int *)*((_QWORD *)v1 + 5);
      if ( byte_2A3F81C )
      {
        if ( (*(_BYTE *)v2 & 1) != 0 )
          v4 = *(const char **)(v2 + 16);
        else
          v4 = (const char *)(v2 + 1);
        FLog::FastLogFormatted(byte_2A3F81C, "AB test %s is in variation %d", v4, *v3);
      }
      if ( (*(_BYTE *)v2 & 1) != 0 )
        v5 = *(const char **)(v2 + 16);
      else
        v5 = (const char *)(v2 + 1);
      RBX::Analytics::Event::trackEvent("Studio", "ABTestVariation", v5, *v3, 0);
      v6 = (RBX::ABTestManager *)*((_QWORD *)v1 + 1);
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = *(RBX::ABTestManager **)v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (RBX::ABTestManager *)*((_QWORD *)v1 + 2);
        if ( *(RBX::ABTestManager **)v7 != v1 )
        {
          v8 = (__int64)v1 + 16;
          do
          {
            v7 = *(RBX::ABTestManager **)(*(_QWORD *)v8 + 16LL);
            v9 = *(_QWORD *)v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v1 = v7;
    }
    while ( v7 != (RBX::ABTestManager *)((char *)this + 32) );
  }
}


// Address: 0x173dc90 | Name: _ZN3RBX13ABTestManager20clearUserEnrollmentsEv
void __fastcall RBX::ABTestManager::clearUserEnrollments(RBX::ABTestManager *this)
{
  std::__tree_iterator<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__tree_node<std::__value_type<std::string,RBX::ABTestManager::ABTest>,void *> *,long>::__iter_pointer ptr; // rsi
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::iterator v2; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rcx
  __int64 v4; // rsi
  bool v5; // zf

  ptr = *(std::__tree_iterator<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__tree_node<std::__value_type<std::string,RBX::ABTestManager::ABTest>,void *> *,long>::__iter_pointer *)this;
  if ( *(RBX::ABTestManager **)this != (RBX::ABTestManager *)((char *)this + 8) )
  {
    do
    {
      if ( LODWORD(ptr[10].__left_) == 1 )
      {
        v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest>>>::erase(
                      (std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > > *)this,
                      (std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::const_iterator)ptr).__ptr_;
      }
      else
      {
        left = ptr[1].__left_;
        if ( left )
        {
          do
          {
            v2.__ptr_ = left;
            left = left->__left_;
          }
          while ( left );
        }
        else
        {
          v2.__ptr_ = ptr[2].__left_;
          if ( v2.__ptr_->__left_ != ptr )
          {
            v4 = (__int64)&ptr[2];
            do
            {
              v2.__ptr_ = *(std::__tree_iterator<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__tree_node<std::__value_type<std::string,RBX::ABTestManager::ABTest>,void *> *,long>::__iter_pointer *)(*(_QWORD *)v4 + 16LL);
              v5 = v2.__ptr_->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v4;
              v4 = *(_QWORD *)v4 + 16LL;
            }
            while ( !v5 );
          }
        }
      }
      ptr = v2.__ptr_;
    }
    while ( v2.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__tree_node<std::__value_type<std::string,RBX::ABTestManager::ABTest>,void *> *,long>::__iter_pointer)((char *)this + 8) );
  }
}


// Address: 0x173dd10 | Name: _ZN3RBX13ABTestManager18getVarationForTestENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ABTestManager::getVarationForTest(__int64 a1, unsigned __int8 *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  unsigned __int64 v5; // r13
  size_t v6; // r12
  unsigned __int8 *v7; // r8
  unsigned __int8 *v8; // rbp
  unsigned __int64 v9; // rsi
  unsigned __int8 *v10; // rsi
  const void *v11; // rdi
  __int64 v12; // rdx
  unsigned __int8 *v13; // rbp
  int v14; // eax
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rbx
  bool v18; // zf

  v2 = *(_QWORD **)(a1 + 24);
  v3 = (_QWORD *)(a1 + 32);
  if ( v2 != (_QWORD *)(a1 + 32) )
  {
    v5 = *a2;
    if ( (v5 & 1) != 0 )
      v6 = *((_QWORD *)a2 + 1);
    else
      v6 = v5 >> 1;
    v7 = a2 + 1;
    do
    {
      v8 = (unsigned __int8 *)v2[4];
      v9 = (unsigned __int64)*v8 >> 1;
      if ( (*v8 & 1) != 0 )
        v9 = *((_QWORD *)v8 + 1);
      if ( v9 == v6 )
      {
        v10 = v7;
        if ( (v5 & 1) != 0 )
          v10 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
        if ( (*v8 & 1) != 0 )
        {
          v11 = (const void *)*((_QWORD *)v8 + 2);
          if ( !v6 )
            return *(unsigned int *)v2[5];
          v13 = v7;
          v14 = memcmp(v11, v10, v6);
          v7 = v13;
          if ( !v14 )
            return *(unsigned int *)v2[5];
        }
        else
        {
          if ( !v6 )
            return *(unsigned int *)v2[5];
          v12 = 0;
          while ( v8[v12 + 1] == v10[v12] )
          {
            if ( (unsigned __int64)*v8 >> 1 == ++v12 )
              return *(unsigned int *)v2[5];
          }
        }
      }
      v15 = (_QWORD *)v2[1];
      if ( v15 )
      {
        do
        {
          v16 = v15;
          v15 = (_QWORD *)*v15;
        }
        while ( v15 );
      }
      else
      {
        v16 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v16 != v2 )
        {
          v17 = (__int64)(v2 + 2);
          do
          {
            v16 = *(_QWORD **)(*(_QWORD *)v17 + 16LL);
            v18 = *v16 == *(_QWORD *)v17;
            v17 = *(_QWORD *)v17 + 16LL;
          }
          while ( !v18 );
        }
      }
      v2 = v16;
    }
    while ( v16 != v3 );
    v2 = v3;
  }
  return *(unsigned int *)v2[5];
}


// Address: 0x173e520 | Name: _GLOBAL__sub_I_ABTestManager.cpp
void __cdecl GLOBAL__sub_I_ABTestManager_cpp()
{
  qword_2A3F7D8 = (__int64)boost::system::generic_category();
  qword_2A3F7E0 = (__int64)boost::system::generic_category();
  qword_2A3F7E8 = (__int64)boost::system::system_category();
  stru_2A3F7F0.value = 0;
  stru_2A3F7F0.name = "ABTestManagerUseStringsInJson";
  dword_2A3F800 = FLog::RegisterFlag("ABTestManagerUseStringsInJson", &stru_2A3F7F0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3F808.value = 0;
  stru_2A3F808.name = "ABTestManagerSaferParsing";
  dword_2A3F818 = FLog::RegisterFlag("ABTestManagerSaferParsing", &stru_2A3F808, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3F820 = FLog::RegisterLogGroup("ABTestManager", &byte_2A3F81C, FastVarType::FASTVARTYPE_STATIC);
  BYTE1(qword_2A3F838) = 0;
  WORD1(qword_2A3F838) = 0;
  HIDWORD(qword_2A3F838) = 0;
  strcpy((char *)&xmmword_2A3F828, " browserTrackerI");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F828, &dso_handle);
  xmmword_2A3F840 = 0;
  qword_2A3F850 = 0;
  xmmword_2A3F840 = 8;
  strcpy((char *)&xmmword_2A3F840 + 1, "data");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F840, &dso_handle);
  xmmword_2A3F858 = 0;
  qword_2A3F868 = 0;
  LOBYTE(xmmword_2A3F858) = 22;
  *(_QWORD *)((char *)&xmmword_2A3F858 + 1) = 0x656D6C6C6F726E65LL;
  *(_DWORD *)((char *)&xmmword_2A3F858 + 9) = (_DWORD)&unk_73746E;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F858, &dso_handle);
  qword_2A3F880 = 0;
  byte_2A3F870 = 28;
  strcpy((char *)&qword_2A3F871, "ExperimentName");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A3F870, &dso_handle);
  xmmword_2A3F890 = 0;
  byte_2A3F888 = 12;
  strcpy((char *)&dword_2A3F889, "Status");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A3F888, &dso_handle);
  qword_2A3F8B0 = 0;
  LOBYTE(xmmword_2A3F8A0) = 30;
  *((_QWORD *)&xmmword_2A3F8A0 + 1) = 0x6449746567726154LL;
  *(_QWORD *)((char *)&xmmword_2A3F8A0 + 1) = 0x547463656A627553LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F8A0, &dso_handle);
  xmmword_2A3F8B8 = 0;
  qword_2A3F8C8 = 0;
  LOBYTE(xmmword_2A3F8B8) = 22;
  *(_QWORD *)((char *)&xmmword_2A3F8B8 + 1) = 0x547463656A627553LL;
  *(_DWORD *)((char *)&xmmword_2A3F8B8 + 9) = (_DWORD)&unk_657079;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F8B8, &dso_handle);
  xmmword_2A3F8D0 = 0;
  qword_2A3F8E0 = 0;
  LOBYTE(xmmword_2A3F8D0) = 18;
  *(_QWORD *)((char *)&xmmword_2A3F8D0 + 1) = 0x6F69746169726156LL;
  *(_WORD *)((char *)&xmmword_2A3F8D0 + 9) = 110;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F8D0, &dso_handle);
  xmmword_2A3F8E8 = 0;
  qword_2A3F8F8 = 0;
  LOBYTE(xmmword_2A3F8E8) = 16;
  *(_QWORD *)((char *)&xmmword_2A3F8E8 + 1) = 0x64656C6C6F726E45LL;
  BYTE9(xmmword_2A3F8E8) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F8E8, &dso_handle);
  xmmword_2A3F900 = 0;
  qword_2A3F910 = 0;
  LOBYTE(xmmword_2A3F900) = 16;
  *(_QWORD *)((char *)&xmmword_2A3F900 + 1) = 0x64656E696C636544LL;
  BYTE9(xmmword_2A3F900) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F900, &dso_handle);
  xmmword_2A3F918 = 0;
  qword_2A3F928 = 0;
  LOBYTE(xmmword_2A3F918) = 16;
  *(_QWORD *)((char *)&xmmword_2A3F918 + 1) = 0x6576697463616E49LL;
  BYTE9(xmmword_2A3F918) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F918, &dso_handle);
  xmmword_2A3F930 = 0;
  qword_2A3F940 = 0;
  LOBYTE(xmmword_2A3F930) = 16;
  *(_QWORD *)((char *)&xmmword_2A3F930 + 1) = 0x6E4F64656B636F4CLL;
  BYTE9(xmmword_2A3F930) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F930, &dso_handle);
  xmmword_2A3F948 = 0;
  qword_2A3F958 = 0;
  LOBYTE(xmmword_2A3F948) = 24;
  *(_QWORD *)((char *)&xmmword_2A3F948 + 1) = 0x6972657078456F4ELL;
  *(_DWORD *)((char *)&xmmword_2A3F948 + 9) = 1953391981;
  BYTE13(xmmword_2A3F948) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F948, &dso_handle);
  qword_2A3F970 = 0;
  byte_2A3F960 = 28;
  strcpy((char *)&qword_2A3F961, "BrowserTracker");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A3F960, &dso_handle);
  xmmword_2A3F978 = 0;
  qword_2A3F988 = 0;
  LOBYTE(xmmword_2A3F978) = 8;
  *(_DWORD *)((char *)&xmmword_2A3F978 + 1) = 1919251285;
  BYTE5(xmmword_2A3F978) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3F978, &dso_handle);
}


