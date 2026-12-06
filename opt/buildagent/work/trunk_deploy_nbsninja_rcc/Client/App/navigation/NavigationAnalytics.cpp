// Address: 0x1eb00c0 | Name: _ZN3RBX19NavigationAnalyticsC2Ev
void __fastcall RBX::NavigationAnalytics::NavigationAnalytics(RBX::NavigationAnalytics *this)
{
  *((_DWORD *)this + 1) = 0;
  *((RBX::Time *)this + 1) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)((char *)this + 25) = 0;
  *((_OWORD *)this + 1) = 0;
  *((_OWORD *)this + 3) = 0x10u;
  *((_DWORD *)this + 16) = 1065353216;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_BYTE *)this = (int)(RBX::globalRand() % 0x64) < dword_2869070;
}


// Address: 0x1eb0210 | Name: _ZN3RBX19NavigationAnalytics24reportServiceInitializedEl
void __fastcall RBX::NavigationAnalytics::reportServiceInitialized(RBX::NavigationAnalytics *this, int64_t placeId)
{
  const char *p_label; // rdx
  char v3; // [rsp+0h] [rbp-28h] BYREF
  char label; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]
  int64_t v6[2]; // [rsp+18h] [rbp-10h] BYREF

  v6[0] = placeId;
  if ( stru_2AB6BC8.value )
  {
    RBX::StringConverter<long>::convertToString((RBX *)&v3, v6);
    if ( (v3 & 1) != 0 )
      p_label = (const char *)ptr;
    else
      p_label = &label;
    RBX::Analytics::Event::trackEvent("Game", "Pathfinding", p_label, 0, 0);
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1eb0290 | Name: _ZN3RBX19NavigationAnalytics17reportPathRequestEb
void __fastcall RBX::NavigationAnalytics::reportPathRequest(RBX::NavigationAnalytics *this, bool usesNewAPI)
{
  _OWORD *v2; // rax
  const char *v3; // rdx
  __int128 v4; // xmm0
  _DWORD *v5; // rax
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( stru_2AB6BC8.value && *(_BYTE *)this )
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 1, 0) )
      ;
    v6 = 0;
    ptr = 0;
    v2 = operator new(0x20u);
    v3 = "Pathfinding-PathRequest-Old";
    if ( usesNewAPI )
      v3 = "Pathfinding-PathRequest-New";
    ptr = v2;
    v6 = xmmword_3E5420;
    v4 = *(_OWORD *)v3;
    *(_OWORD *)((char *)v2 + 11) = *(_OWORD *)(v3 + 11);
    *v2 = v4;
    *((_BYTE *)v2 + 27) = 0;
    v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 40),
           &v6);
    ++v5[6];
    if ( (v6 & 1) != 0 )
      operator delete(ptr);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 0, 1);
  }
}


// Address: 0x1eb0380 | Name: _ZN3RBX19NavigationAnalytics17reportPathSuccessEv
void __fastcall RBX::NavigationAnalytics::reportPathSuccess(RBX::NavigationAnalytics *this)
{
  _DWORD *v1; // rax
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( stru_2AB6BC8.value && *(_BYTE *)this )
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 1, 0) )
      ;
    ptr = operator new(0x20u);
    v2 = xmmword_3E8C30;
    strcpy((char *)ptr, "Pathfinding-PathSuccess");
    v1 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 40),
           &v2);
    ++v1[6];
    if ( (v2 & 1) != 0 )
      operator delete(ptr);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 0, 1);
  }
}


// Address: 0x1eb0460 | Name: _ZN3RBX19NavigationAnalytics17reportPathFailureEv
void __fastcall RBX::NavigationAnalytics::reportPathFailure(RBX::NavigationAnalytics *this)
{
  _DWORD *v1; // rax
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( stru_2AB6BC8.value && *(_BYTE *)this )
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 1, 0) )
      ;
    ptr = operator new(0x20u);
    v2 = xmmword_3E8C30;
    strcpy((char *)ptr, "Pathfinding-PathFailure");
    v1 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 40),
           &v2);
    ++v1[6];
    if ( (v2 & 1) != 0 )
      operator delete(ptr);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 0, 1);
  }
}


// Address: 0x1eb0540 | Name: _ZN3RBX19NavigationAnalytics17reportNoPathFoundEv
void __fastcall RBX::NavigationAnalytics::reportNoPathFound(RBX::NavigationAnalytics *this)
{
  _DWORD *v1; // rax
  void *v2[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( stru_2AB6BC8.value && *(_BYTE *)this )
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 1, 0) )
      ;
    strcpy((char *)v2, ",Pathfinding-PathNoPath");
    v1 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 40),
           v2);
    ++v1[6];
    if ( ((__int64)v2[0] & 1) != 0 )
      operator delete(v2[2]);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 0, 1);
  }
}


// Address: 0x1eb05f0 | Name: _ZN3RBX19NavigationAnalytics29reportTileRasterizationResultEbd
void __fastcall RBX::NavigationAnalytics::reportTileRasterizationResult(
        RBX::NavigationAnalytics *this,
        double a2,
        double computeTimeInMilliSec)
{
  unsigned __int64 v3; // rax
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  double v6; // [rsp+18h] [rbp-20h]
  double v7; // [rsp+20h] [rbp-18h]

  if ( stru_2AB6BC8.value && stru_2AB6BE0.value && *(_BYTE *)this )
  {
    v7 = a2;
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 1, 0) )
      ;
    ptr = operator new(0x20u);
    v4 = xmmword_3E71E0;
    strcpy((char *)ptr, "Pathfinding-RasterizationTiming");
    v6 = v7;
    v3 = *((_QWORD *)this + 3);
    if ( v3 >= *((_QWORD *)this + 4) )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (RBX::NavigationAnalytics *)((char *)this + 16),
        (std::pair<std::string,double> *)&v4);
      if ( (v4 & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      *(_QWORD *)(v3 + 16) = ptr;
      *(_OWORD *)v3 = v4;
      v4 = 0;
      ptr = 0;
      *(double *)(v3 + 24) = v6;
      *((_QWORD *)this + 3) += 32LL;
    }
    _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 0, 1);
  }
}


// Address: 0x1eb0720 | Name: _ZN3RBX19NavigationAnalytics5flushEb
void __fastcall RBX::NavigationAnalytics::flush(RBX::NavigationAnalytics *this, bool force)
{
  __int128 v2; // xmm1
  __int64 v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  void **v9; // r14
  void **v10; // rax
  void **v11; // rbx
  void *v12; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v14; // [rsp+10h] [rbp-68h]
  RBX::Analytics::EphemeralCounter::CountersHashMap stats; // [rsp+20h] [rbp-58h] BYREF

  if ( stru_2AB6BC8.value
    && (force
     || (double)dword_2869060 <= (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 1)) * 1000.0) )
  {
    *(_OWORD *)ptr = 0;
    v14 = 0;
    stats.table_.current_ = 0;
    *(_OWORD *)&stats.table_.bucket_count_ = 0x10u;
    stats.table_.mlf_ = 1.0;
    *(_OWORD *)&stats.table_.max_load_ = 0;
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 1, 0) )
      ;
    v2 = *(_OWORD *)ptr;
    *(_OWORD *)ptr = *((_OWORD *)this + 1);
    *((_OWORD *)this + 1) = v2;
    v3 = v14;
    v14 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v3;
    v4 = *(_OWORD *)&stats.table_.bucket_count_;
    v5 = *(_OWORD *)&stats.table_.max_load_;
    *(_OWORD *)&stats.table_.bucket_count_ = *((_OWORD *)this + 3);
    *((_OWORD *)this + 3) = v4;
    *(float *)&v3 = stats.table_.mlf_;
    stats.table_.mlf_ = *((float *)this + 16);
    *((_DWORD *)this + 16) = v3;
    *(_OWORD *)&stats.table_.max_load_ = *(_OWORD *)((char *)this + 72);
    *(_OWORD *)((char *)this + 72) = v5;
    _InterlockedCompareExchange((volatile signed __int32 *)this + 1, 0, 1);
    if ( ptr[0] != ptr[1] )
      RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)ptr, 0);
    if ( stats.table_.size_ )
      RBX::Analytics::EphemeralCounter::bulkReportCounters(&stats, 0);
    *((RBX::Time *)this + 1) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    buckets = stats.table_.buckets_;
    if ( stats.table_.buckets_ )
    {
      if ( stats.table_.size_ )
      {
        bucket_count = stats.table_.bucket_count_;
        next = stats.table_.buckets_[stats.table_.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --stats.table_.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = stats.table_.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&stats.table_.max_load_ = 0;
    }
    v9 = (void **)ptr[0];
    if ( ptr[0] )
    {
      v10 = (void **)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v12 = ptr[0];
      }
      else
      {
        do
        {
          v11 = v10 - 4;
          if ( (*(_BYTE *)(v10 - 4) & 1) != 0 )
            operator delete(*(v10 - 2));
          v10 = v11;
        }
        while ( v9 != v11 );
        v12 = ptr[0];
      }
      ptr[1] = v9;
      operator delete(v12);
    }
  }
}


// Address: 0x1eb09d0 | Name: _GLOBAL__sub_I_NavigationAnalytics.cpp
void __cdecl GLOBAL__sub_I_NavigationAnalytics_cpp()
{
  qword_2AB6BB0 = (__int64)boost::system::generic_category();
  qword_2AB6BB8 = (__int64)boost::system::generic_category();
  qword_2AB6BC0 = (__int64)boost::system::system_category();
  stru_2AB6BC8.value = 0;
  stru_2AB6BC8.name = "NavigationServiceAnalytics";
  dword_2AB6BD8 = FLog::RegisterFlag("NavigationServiceAnalytics", &stru_2AB6BC8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB6BE0.value = 0;
  stru_2AB6BE0.name = "NavigationServiceTimingAnalytics";
  dword_2AB6BF0 = FLog::RegisterFlag(
                    "NavigationServiceTimingAnalytics",
                    &stru_2AB6BE0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB6BF4 = FLog::RegisterInt(
                    "NavigationServiceAnalyticsIntervalMillisec",
                    &dword_2869060,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB6BF8 = FLog::RegisterInt(
                    "NavigationServicePercentStatsReported",
                    &dword_2869070,
                    FastVarType::FASTVARTYPE_STATIC);
}


