// Address: 0xff8ce0 | Name: _ZN3RBX7Network17StreamingObserverD2Ev
void __fastcall RBX::Network::StreamingObserver::~StreamingObserver(RBX::Network::StreamingObserver *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rdi
  bucket *v4; // rbx

  *(__m128i *)&this->_vptr$MovementCallback = _mm_unpacklo_epi64(
                                                (__m128i)(unsigned __int64)&off_288B3B0,
                                                (__m128i)(unsigned __int64)off_288B3E0);
  pi = this->resizeJob.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  buckets = this->streamingStateByCluster.table_.buckets_;
  if ( buckets )
  {
    if ( this->streamingStateByCluster.table_.size_ )
    {
      v4 = &buckets[this->streamingStateByCluster.table_.bucket_count_];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::delete_node(
          &this->streamingStateByCluster.table_,
          v4);
      while ( v4->next_ );
      buckets = this->streamingStateByCluster.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->streamingStateByCluster.table_.max_load_ = 0;
  }
}


// Address: 0xff8d90 | Name: _ZN3RBX7Network17StreamingObserverD0Ev
void __fastcall RBX::Network::StreamingObserver::~StreamingObserver(RBX::Network::StreamingObserver *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rdi
  bucket *v4; // rbx

  *(__m128i *)&this->_vptr$MovementCallback = _mm_unpacklo_epi64(
                                                (__m128i)(unsigned __int64)&off_288B3B0,
                                                (__m128i)(unsigned __int64)off_288B3E0);
  pi = this->resizeJob.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  buckets = this->streamingStateByCluster.table_.buckets_;
  if ( buckets )
  {
    if ( this->streamingStateByCluster.table_.size_ )
    {
      v4 = &buckets[this->streamingStateByCluster.table_.bucket_count_];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::delete_node(
          &this->streamingStateByCluster.table_,
          v4);
      while ( v4->next_ );
      buckets = this->streamingStateByCluster.table_.buckets_;
    }
    operator delete(buckets);
  }
  operator delete(this);
}


// Address: 0xff8e40 | Name: _ZThn8_N3RBX7Network17StreamingObserverD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::StreamingObserver::~StreamingObserver(
        RBX::Network::StreamingObserver *this)
{
  volatile signed __int32 *px; // r14
  char *v2; // r15
  char *max_load; // rdi
  bucket *v4; // rbx

  *(__m128i *)((char *)this - 8) = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)&off_288B3B0,
                                     (__m128i)(unsigned __int64)off_288B3E0);
  px = (volatile signed __int32 *)this->resizeJob.px;
  if ( px )
  {
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
  v2 = (char *)this - 8;
  max_load = (char *)this->streamingStateByCluster.table_.max_load_;
  if ( max_load )
  {
    if ( *((_QWORD *)v2 + 4) )
    {
      v4 = (bucket *)&max_load[8 * *((_QWORD *)v2 + 3)];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)(v2 + 16),
          v4);
      while ( v4->next_ );
      max_load = (char *)*((_QWORD *)v2 + 7);
    }
    operator delete(max_load);
    *((_OWORD *)v2 + 3) = 0;
  }
}


// Address: 0xff8f00 | Name: _ZThn8_N3RBX7Network17StreamingObserverD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::StreamingObserver::~StreamingObserver(
        RBX::Network::StreamingObserver *this)
{
  volatile signed __int32 *px; // r14
  char *v2; // r15
  char *max_load; // rdi
  bucket *v4; // rbx

  *(__m128i *)((char *)this - 8) = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)&off_288B3B0,
                                     (__m128i)(unsigned __int64)off_288B3E0);
  px = (volatile signed __int32 *)this->resizeJob.px;
  if ( px )
  {
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
  v2 = (char *)this - 8;
  max_load = (char *)this->streamingStateByCluster.table_.max_load_;
  if ( max_load )
  {
    if ( *((_QWORD *)v2 + 4) )
    {
      v4 = (bucket *)&max_load[8 * *((_QWORD *)v2 + 3)];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)(v2 + 16),
          v4);
      while ( v4->next_ );
      max_load = (char *)*((_QWORD *)v2 + 7);
    }
    operator delete(max_load);
  }
  operator delete(v2);
}


