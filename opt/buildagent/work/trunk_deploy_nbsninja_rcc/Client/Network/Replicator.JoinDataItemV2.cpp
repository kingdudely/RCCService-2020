// Address: 0xfa33a0 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV2D2Ev
void __fastcall RBX::Network::Replicator::JoinDataItemV2::~JoinDataItemV2(
        RBX::Network::Replicator::JoinDataItemV2 *this)
{
  double v1; // xmm1_8
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  const char *v5; // rcx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *v8; // rdi
  std::list<std::unique_ptr<RBX::Network::NetworkStream>> *p_readyBitstreamList; // r14
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer prev; // rax
  RBX::Network::Replicator::JoinDataItemV2 *v11; // rbx
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *> *v12; // rdx
  RBX::Network::Replicator::JoinDataItemV2 *v13; // r15
  boost::intrusive::list_node<void *>::node_ptr v14; // rdi
  __int128 v15; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  _BYTE v17[128]; // [rsp+18h] [rbp-80h] BYREF

  this->_vptr$Item = (int (**)(void))off_28872F0;
  if ( stru_29FF380.value )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v17, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "JoinSnapShotTime", v1);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "numOfPacketsSent",
      this->totalNumberOfSentBlobs);
    ptr = operator new(0x20u);
    v15 = xmmword_3E9C50;
    strcpy((char *)ptr, "ReplicatorJoinDataItemV2Stats");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v17,
      (const std::string *)&v15,
      dword_29FF378,
      0);
    if ( (v15 & 1) != 0 )
      operator delete(ptr);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v17);
  }
  if ( byte_2A34B98 )
  {
    FLog::FastLogFormatted(
      byte_2A34B98,
      "~JoinDataItemV2 : Cache Update Stats (CacheableInstances) : %u instances added, %u blob(s) added, %u raw bytes add"
      "ed, %u compressed bytes added",
      this->cacheableInstanceCounters.numOfInstances,
      this->cacheableInstanceCounters.numOfBlobs,
      this->cacheableInstanceCounters.numOfRawBytes,
      this->cacheableInstanceCounters.numOfCompressedBytes);
    if ( byte_2A34B98 )
    {
      FLog::FastLogFormatted(
        byte_2A34B98,
        "~JoinDataItemV2 : Cache Update Stats (NotCacheableInstances) : %u instances added, %u blob(s) added, %u raw byte"
        "s added, %u compressed bytes added",
        this->notCacheableInstanceCounters.numOfInstances,
        this->notCacheableInstanceCounters.numOfBlobs,
        this->notCacheableInstanceCounters.numOfRawBytes,
        this->notCacheableInstanceCounters.numOfCompressedBytes);
      if ( byte_2A34B98 )
      {
        FLog::FastLogFormatted(
          byte_2A34B98,
          "~JoinDataItemV2 : Cache Update Stats (PartInstances) : %u instances added, %u blob(s) added, %u raw bytes adde"
          "d, %u compressed bytes added",
          this->partsInstanceCounters.numOfInstances,
          this->partsInstanceCounters.numOfBlobs,
          this->partsInstanceCounters.numOfRawBytes,
          this->partsInstanceCounters.numOfCompressedBytes);
        if ( byte_2A34B98 )
        {
          FLog::FastLogFormatted(
            byte_2A34B98,
            "~JoinDataItemV2 : Cache Update Stats (sharedStringsInstanceCounters) : %u instances added, %u blob(s) added,"
            " %u raw bytes added, %u compressed bytes added",
            this->sharedStringsInstanceCounters.numOfInstances,
            this->sharedStringsInstanceCounters.numOfBlobs,
            this->sharedStringsInstanceCounters.numOfRawBytes,
            this->sharedStringsInstanceCounters.numOfCompressedBytes);
          if ( byte_2A34B98 )
            FLog::FastLogFormatted(
              byte_2A34B98,
              "~JoinDataItemV2 : Total Join Stats : %u instances, %u blob(s), %u total bytes, %u compressed bytes, %u unc"
              "ompressed bytes, %u useful uncompressed bytes",
              this->totalNumOfInstances,
              this->totalNumberOfSentBlobs,
              this->totalNumberOfBytesSent,
              this->totalCompressedBytes,
              this->totalUncompressedBytes,
              this->totalUsefulUncompressedBytes);
        }
      }
    }
  }
  if ( byte_2A34BA0 )
  {
    FLog::FastLogFormatted(byte_2A34BA0, "InstanceTypePtr,InstanceTypeName,BlobType,Count,minSize,maxSize,avgSize");
    if ( this->instanceTypeCountMap.table_.size_ )
    {
      for ( i = this->instanceTypeCountMap.table_.buckets_[this->instanceTypeCountMap.table_.bucket_count_].next_;
            i;
            i = i->next_ )
      {
        if ( byte_2A34BA0 )
        {
          next = i[2].next_[1].next_;
          if ( ((__int64)next->next_ & 1) != 0 )
            v5 = (const char *)next[2].next_;
          else
            v5 = (char *)&next->next_ + 1;
          FLog::FastLogFormatted(
            byte_2A34BA0,
            "%p,%s,%d,%d,%d,%d,%d",
            i[2].next_,
            v5,
            LODWORD(i[3].next_),
            HIDWORD(i[3].next_),
            LODWORD(i[4].next_),
            HIDWORD(i[4].next_),
            LODWORD(i[5].next_) / HIDWORD(i[3].next_));
        }
      }
    }
  }
  buckets = this->instanceTypeCountMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->instanceTypeCountMap.table_.size_ )
    {
      bucket_count = this->instanceTypeCountMap.table_.bucket_count_;
      v8 = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v8->next_;
        operator delete(v8);
        --this->instanceTypeCountMap.table_.size_;
        v8 = buckets[bucket_count].next_;
      }
      while ( v8 );
      buckets = this->instanceTypeCountMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->instanceTypeCountMap.table_.max_load_ = 0;
  }
  if ( this->readyBitstreamList.__size_alloc_.__value_ )
  {
    p_readyBitstreamList = &this->readyBitstreamList;
    prev = this->readyBitstreamList.__end_.__prev_;
    v11 = (RBX::Network::Replicator::JoinDataItemV2 *)this->readyBitstreamList.__end_.__next_;
    v12 = (std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *> *)v11->_vptr$Item;
    v12->__next_ = prev->__next_;
    prev->__next_->__prev_ = v12;
    this->readyBitstreamList.__size_alloc_.__value_ = 0;
    if ( v11 != (RBX::Network::Replicator::JoinDataItemV2 *)&this->readyBitstreamList )
    {
      do
      {
        v13 = (RBX::Network::Replicator::JoinDataItemV2 *)v11->next_;
        v14 = v11->prev_;
        v11->prev_ = 0;
        if ( v14 )
          ((void (__fastcall *)(boost::intrusive::list_node<void *>::node_ptr))v14->next_->prev_)(v14);
        operator delete(v11);
        v11 = v13;
      }
      while ( v13 != (RBX::Network::Replicator::JoinDataItemV2 *)p_readyBitstreamList );
    }
  }
}


// Address: 0xfa3760 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV2D0Ev
void __fastcall RBX::Network::Replicator::JoinDataItemV2::~JoinDataItemV2(
        RBX::Network::Replicator::JoinDataItemV2 *this)
{
  RBX::Network::Replicator::JoinDataItemV2::~JoinDataItemV2(this);
  operator delete(this);
}


// Address: 0xfa3780 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV231serializeInstancesIntoDataBlobsERS1_RNS0_20ReplicationDataCacheEb
void __fastcall RBX::Network::Replicator::JoinDataItemV2::serializeInstancesIntoDataBlobs(
        RBX::Network::Replicator::JoinDataItemV2 *this,
        RBX::Network::Replicator *replicator,
        RBX::Network::ReplicationDataCache *replicationDataCache,
        bool isFirstJoin)
{
  const std::list<RBX::Network::ReplicationDataBlob> *CacheableDataBlobs; // rax
  const std::list<RBX::Network::ReplicationDataBlob> *PartBlobCache; // rax
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer prev; // rax
  std::list<RBX::Network::ReplicationDataBlob> *next; // rbx
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v9; // rdx
  std::list<RBX::Network::ReplicationDataBlob> *v10; // rbp
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *> *v11; // rdi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v12; // rdi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v13; // rax
  std::list<RBX::Network::ReplicationDataBlob> *v14; // rbx
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v15; // rdx
  std::list<RBX::Network::ReplicationDataBlob> *v16; // rbp
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *> *v17; // rdi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v18; // rdi
  std::list<RBX::Network::ReplicationDataBlob> sharedStringBlobs; // [rsp+8h] [rbp-60h] BYREF
  std::list<RBX::Network::ReplicationDataBlob> notCacheableBlobs; // [rsp+20h] [rbp-48h] BYREF

  notCacheableBlobs.__end_.__prev_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)&notCacheableBlobs;
  notCacheableBlobs.__end_.__next_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)&notCacheableBlobs;
  notCacheableBlobs.__size_alloc_.__value_ = 0;
  sharedStringBlobs.__end_.__prev_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)&sharedStringBlobs;
  sharedStringBlobs.__end_.__next_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)&sharedStringBlobs;
  sharedStringBlobs.__size_alloc_.__value_ = 0;
  RBX::Network::ReplicationDataCache::generateDataBlobs(
    replicationDataCache,
    replicator,
    &notCacheableBlobs,
    &sharedStringBlobs,
    isFirstJoin);
  this->cacheableInstanceCounters = *(RBX::Network::ReplicationCacheCounters *)((char *)replicationDataCache + 292);
  this->notCacheableInstanceCounters = *(RBX::Network::ReplicationCacheCounters *)((char *)replicationDataCache + 308);
  this->partsInstanceCounters = *(RBX::Network::ReplicationCacheCounters *)((char *)replicationDataCache + 324);
  this->sharedStringsInstanceCounters = *(RBX::Network::ReplicationCacheCounters *)((char *)replicationDataCache + 340);
  RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
    this,
    &sharedStringBlobs,
    RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType::SHARED_STRING);
  RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
    this,
    &notCacheableBlobs,
    RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType::NOT_CACHEABLE_INSTANCES);
  CacheableDataBlobs = RBX::Network::ReplicationDataCache::getCacheableDataBlobs(replicationDataCache);
  RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
    this,
    CacheableDataBlobs,
    RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType::CACHEABLE_INSTANCES);
  PartBlobCache = RBX::Network::ReplicationDataCache::getPartBlobCache(replicationDataCache);
  RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
    this,
    PartBlobCache,
    RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType::PART_INSTANCES);
  if ( sharedStringBlobs.__size_alloc_.__value_ )
  {
    prev = sharedStringBlobs.__end_.__prev_;
    next = (std::list<RBX::Network::ReplicationDataBlob> *)sharedStringBlobs.__end_.__next_;
    v9 = sharedStringBlobs.__end_.__next_->__prev_;
    v9->__next_ = sharedStringBlobs.__end_.__prev_->__next_;
    prev->__next_->__prev_ = v9;
    sharedStringBlobs.__size_alloc_.__value_ = 0;
    if ( next != &sharedStringBlobs )
    {
      do
      {
        v10 = (std::list<RBX::Network::ReplicationDataBlob> *)next->__end_.__next_;
        v11 = next[4].__end_.__prev_;
        if ( v11 )
        {
          next[4].__end_.__next_ = v11;
          operator delete(v11);
        }
        next[1].__end_.__next_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)off_287FE18;
        v12 = next[2].__end_.__next_;
        if ( v12 )
        {
          next[2].__size_alloc_.__value_ = (unsigned __int64)v12;
          operator delete(v12);
        }
        operator delete(next);
        next = v10;
      }
      while ( v10 != &sharedStringBlobs );
    }
  }
  if ( notCacheableBlobs.__size_alloc_.__value_ )
  {
    v13 = notCacheableBlobs.__end_.__prev_;
    v14 = (std::list<RBX::Network::ReplicationDataBlob> *)notCacheableBlobs.__end_.__next_;
    v15 = notCacheableBlobs.__end_.__next_->__prev_;
    v15->__next_ = notCacheableBlobs.__end_.__prev_->__next_;
    v13->__next_->__prev_ = v15;
    notCacheableBlobs.__size_alloc_.__value_ = 0;
    if ( v14 != &notCacheableBlobs )
    {
      do
      {
        v16 = (std::list<RBX::Network::ReplicationDataBlob> *)v14->__end_.__next_;
        v17 = v14[4].__end_.__prev_;
        if ( v17 )
        {
          v14[4].__end_.__next_ = v17;
          operator delete(v17);
        }
        v14[1].__end_.__next_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)off_287FE18;
        v18 = v14[2].__end_.__next_;
        if ( v18 )
        {
          v14[2].__size_alloc_.__value_ = (unsigned __int64)v18;
          operator delete(v18);
        }
        operator delete(v14);
        v14 = v16;
      }
      while ( v16 != &notCacheableBlobs );
    }
  }
}


// Address: 0xfa3a70 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV228copyBlobsAndSerializeOffsetsERNS0_20ReplicationDataCacheERNSt3__14listINS0_19ReplicationDataBlobENS5_9allocatorIS7_EEEESB_
void __fastcall RBX::Network::Replicator::JoinDataItemV2::copyBlobsAndSerializeOffsets(
        RBX::Network::Replicator::JoinDataItemV2 *this,
        RBX::Network::ReplicationDataCache *replicationDataCache,
        std::list<RBX::Network::ReplicationDataBlob> *notCacheableBlobs,
        std::list<RBX::Network::ReplicationDataBlob> *sharedStringBlobs)
{
  const std::list<RBX::Network::ReplicationDataBlob> *CacheableDataBlobs; // rax
  const std::list<RBX::Network::ReplicationDataBlob> *PartBlobCache; // rax

  this->cacheableInstanceCounters = *(RBX::Network::ReplicationCacheCounters *)((char *)replicationDataCache + 292);
  this->notCacheableInstanceCounters = *(RBX::Network::ReplicationCacheCounters *)((char *)replicationDataCache + 308);
  this->partsInstanceCounters = *(RBX::Network::ReplicationCacheCounters *)((char *)replicationDataCache + 324);
  this->sharedStringsInstanceCounters = *(RBX::Network::ReplicationCacheCounters *)((char *)replicationDataCache + 340);
  RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
    this,
    sharedStringBlobs,
    RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType::SHARED_STRING);
  RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
    this,
    notCacheableBlobs,
    RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType::NOT_CACHEABLE_INSTANCES);
  CacheableDataBlobs = RBX::Network::ReplicationDataCache::getCacheableDataBlobs(replicationDataCache);
  RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
    this,
    CacheableDataBlobs,
    RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType::CACHEABLE_INSTANCES);
  PartBlobCache = RBX::Network::ReplicationDataCache::getPartBlobCache(replicationDataCache);
  RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
    this,
    PartBlobCache,
    RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType::PART_INSTANCES);
}


// Address: 0xfa3b00 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV221copyBitstreamFromBlobERKNSt3__14listINS0_19ReplicationDataBlobENS3_9allocatorIS5_EEEENS2_19JoinDataSubItemTypeE
void __fastcall RBX::Network::Replicator::JoinDataItemV2::copyBitstreamFromBlob(
        RBX::Network::Replicator::JoinDataItemV2 *this,
        const std::list<RBX::Network::ReplicationDataBlob> *blobList,
        RBX::Network::Replicator::JoinDataItemV2::JoinDataSubItemType joinDataItemSubType)
{
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer next; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *v4; // rcx
  int prev; // ebp
  bool v6; // zf
  unsigned int v7; // ebp
  RBX::Network::NetworkStream *v8; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > > *pi; // r14
  rbx::signals::slot_base *v10; // r15
  RBX::GuidItem<RBX::Instance>::Registry *px; // rcx
  rbx::signals::slot_base::delegate_func call; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::value_type *v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::value_type *v14; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::value_type *v15; // rax
  unsigned int v; // ebx
  uint32_t minSize; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::value_type *v18; // rax
  uint32_t maxSize; // ebx
  uint32_t v20; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::value_type *v21; // rax
  int v22; // ebx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::value_type *v23; // rax
  FLog::Channel v24; // bl
  __int64 v25; // r13
  const char *v26; // r13
  const char *h; // r8
  bool isMegaClusterInstance; // bl
  rbx::signals::slot_base *v29; // rax
  unsigned int v30; // ecx
  RBX::OnDemandInstance *v31; // rbx
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *> *v32; // rax
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer v33; // rcx
  RBX::Instance inByteArray; // [rsp+8h] [rbp-B0h] BYREF

  HIDWORD(inByteArray.descriptor) = joinDataItemSubType;
  next = blobList->__end_.__next_;
  inByteArray.parent = (RBX::Instance *)blobList;
  if ( blobList != (const std::list<RBX::Network::ReplicationDataBlob> *)next )
  {
    inByteArray.children.object.pn.pi_ = (boost::detail::sp_counted_base *)&this->readyBitstreamList;
    v4 = 0;
    inByteArray.children.object.px = 0;
    inByteArray.ancestryChangedSignal.head.px = (rbx::signals::slot_base *)&this->instanceTypeCountMap;
    do
    {
      prev = (int)next[5].__prev_;
      v6 = next[6].__next_ == next[6].__prev_;
      inByteArray.registry.px = v4;
      if ( v6 )
        v7 = prev + 3;
      else
        v7 = prev + 4 * LODWORD(next[1].__next_) + 7;
      v8 = (RBX::Network::NetworkStream *)operator new(0x40u);
      RBX::Network::NetworkStream::NetworkStream(v8, v7);
      LOBYTE(inByteArray._vptr$EventSource) = -125;
      RBX::Network::NetworkStream::writeBytes(v8, &inByteArray, 1u);
      RBX::Network::Item::writeItemType(this, v8, RBX::Network::Item::ItemType::ItemTypeJoinDataV2);
      LOBYTE(inByteArray._vptr$EventSource) = BYTE4(inByteArray.descriptor);
      RBX::Network::NetworkStream::writeBytes(v8, &inByteArray, 1u);
      RBX::Network::NetworkStream::writeBytes(v8, next[3].__prev_, (uint32_t)next[5].__prev_);
      if ( byte_2A34BA8 )
        FLog::FastLogFormatted(
          byte_2A34BA8,
          "ReplicationDataCache::Copying blob#%d [%p],  compressedStream=%p, numOfRawBytes=%d, numOfCompressedBytes=%d, n"
          "umOfInstances=%d",
          this->totalNumberOfSentBlobs,
          &next[1],
          next[3].__prev_,
          LODWORD(next[1].__prev_),
          LODWORD(next[5].__prev_),
          LODWORD(next[1].__next_));
      v6 = next[6].__next_ == next[6].__prev_;
      inByteArray.onDemandPtr.px = (RBX::OnDemandInstance *)next;
      if ( v6 )
      {
        LODWORD(pi) = inByteArray.registry.px;
      }
      else
      {
        LODWORD(inByteArray._vptr$EventSource) = next[1].__next_;
        RBX::Network::NetworkStream::ReverseBytes(
          (const unsigned __int8 *)&inByteArray,
          (unsigned __int8 *)&inByteArray.guid,
          4u);
        RBX::Network::NetworkStream::writeBytes(v8, &inByteArray.guid, 4u);
        inByteArray.propertyChangedSignal.head.px = (rbx::signals::slot_base *)Class_getDescriptorPtr(0);
        v10 = (rbx::signals::slot_base *)next[6].__prev_;
        px = inByteArray.registry.px;
        LODWORD(pi) = inByteArray.registry.px;
        inByteArray.combinedSignal.head.px = (rbx::signals::slot_base *)next[6].__next_;
        for ( inByteArray.xmlId.px = v8;
              inByteArray.combinedSignal.head.px != v10;
              v10 = (rbx::signals::slot_base *)((char *)v10 + 24) )
        {
          call = v10->call;
          if ( call )
          {
            inByteArray.registry.px = px;
            pi = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > > *)inByteArray.ancestryChangedSignal.head.px;
            if ( byte_2A34BA0 )
            {
              inByteArray._vptr$EventSource = *(int (***)(void))(*((_QWORD *)call + 1) + 24LL);
              v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::ClassDescriptor const* const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount>>,RBX::Reflection::ClassDescriptor const*,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > > *)inByteArray.ancestryChangedSignal.head.px,
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::key_type *)&inByteArray);
              v13->second.type = HIDWORD(inByteArray.descriptor);
              inByteArray._vptr$EventSource = *(int (***)(void))(*((_QWORD *)v10->call + 1) + 24LL);
              v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::ClassDescriptor const* const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount>>,RBX::Reflection::ClassDescriptor const*,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>>::operator[](
                      pi,
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::key_type *)&inByteArray);
              ++v14->second.count;
              inByteArray._vptr$EventSource = *(int (***)(void))(*((_QWORD *)v10->call + 1) + 24LL);
              v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::ClassDescriptor const* const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount>>,RBX::Reflection::ClassDescriptor const*,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>>::operator[](
                      pi,
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::key_type *)&inByteArray);
              v = v10->weak.v;
              minSize = v15->second.minSize;
              inByteArray.guid = *(RBX::Guid *)(*((_QWORD *)v10->call + 1) + 24LL);
              v18 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::ClassDescriptor const* const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount>>,RBX::Reflection::ClassDescriptor const*,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>>::operator[](
                      pi,
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::key_type *)&inByteArray.guid);
              if ( v < minSize )
                minSize = v;
              v18->second.minSize = minSize;
              inByteArray._vptr$EventSource = *(int (***)(void))(*((_QWORD *)v10->call + 1) + 24LL);
              maxSize = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::ClassDescriptor const* const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount>>,RBX::Reflection::ClassDescriptor const*,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>>::operator[](
                          pi,
                          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::key_type *)&inByteArray)->second.maxSize;
              v20 = v10->weak.v;
              inByteArray.guid = *(RBX::Guid *)(*((_QWORD *)v10->call + 1) + 24LL);
              v21 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::ClassDescriptor const* const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount>>,RBX::Reflection::ClassDescriptor const*,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>>::operator[](
                      pi,
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::key_type *)&inByteArray.guid);
              if ( maxSize < v20 )
                maxSize = v20;
              v21->second.maxSize = maxSize;
              v22 = v10->weak.v;
              inByteArray._vptr$EventSource = *(int (***)(void))(*((_QWORD *)v10->call + 1) + 24LL);
              v23 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::ClassDescriptor const* const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount>>,RBX::Reflection::ClassDescriptor const*,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<RBX::Reflection::ClassDescriptor const*>,std::equal_to<RBX::Reflection::ClassDescriptor const*>>>::operator[](
                      pi,
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > >::key_type *)&inByteArray);
              v23->second.totalSize += v22;
            }
            v24 = byte_2A34BA8;
            if ( byte_2A34BA8 )
            {
              RBX::Instance::getFullName(&inByteArray);
              pi = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > > *)((char *)&inByteArray._vptr$EventSource + 1);
              if ( ((__int64)inByteArray._vptr$EventSource & 1) != 0 )
                pi = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::ClassDescriptor *const,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount> >,const RBX::Reflection::ClassDescriptor *,RBX::Network::Replicator::JoinDataItemV2::instanceTypeCount,boost::hash<const RBX::Reflection::ClassDescriptor *>,std::equal_to<const RBX::Reflection::ClassDescriptor *> > > *)inByteArray.weak_this_.pn.pi_;
              v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10->call + 1) + 24LL) + 8LL);
              if ( (*(_BYTE *)v25 & 1) != 0 )
                v26 = *(const char **)(v25 + 16);
              else
                v26 = (const char *)(v25 + 1);
              RBX::Guid::toString(&inByteArray.guid);
              h = (char *)&inByteArray.guid + 1;
              if ( (inByteArray.guid.scope.peerId.peerId & 1) != 0 )
                h = (const char *)inByteArray.name.h.h;
              FLog::FastLogFormatted(
                v24,
                "Pushing instance %s[type=%s][guid=%s] with metaDataOffset=%d into blobIndex=%d",
                (const char *)&pi->current_,
                v26,
                h,
                v10->strong.v,
                this->totalNumberOfSentBlobs);
              v8 = inByteArray.xmlId.px;
              if ( (inByteArray.guid.scope.peerId.peerId & 1) != 0 )
                operator delete(inByteArray.name.h.h);
              if ( ((__int64)inByteArray._vptr$EventSource & 1) != 0 )
                operator delete(inByteArray.weak_this_.pn.pi_);
            }
            RBX::Network::serializeUnsignedVarint(v10->strong.v, v8);
            isMegaClusterInstance = RBX::Network::Replicator::isMegaClusterInstance(
                                      this->replicator,
                                      *((const RBX::Instance **)v10->call + 1));
            v29 = (rbx::signals::slot_base *)RBX::Instance::classDescriptor();
            LOBYTE(v30) = 1;
            LOBYTE(pi) = 1;
            if ( !isMegaClusterInstance )
              LODWORD(pi) = inByteArray.registry.px;
            if ( v29 != inByteArray.propertyChangedSignal.head.px )
              v30 = (unsigned int)inByteArray.children.object.px;
            inByteArray.children.object.px = (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)v30;
            px = (RBX::GuidItem<RBX::Instance>::Registry *)(unsigned int)pi;
          }
          else
          {
            LODWORD(pi) = (_DWORD)px;
          }
        }
      }
      v31 = inByteArray.onDemandPtr.px;
      this->totalNumOfInstances += *((_DWORD *)inByteArray.onDemandPtr.px + 6);
      this->totalCompressedBytes += *((_DWORD *)v31 + 20);
      this->totalUncompressedBytes += *((_DWORD *)v31 + 5);
      this->totalUsefulUncompressedBytes += *((_DWORD *)v31 + 4);
      this->totalNumberOfBytesSent += (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)v8 + 24LL))(v8);
      ++this->totalNumberOfSentBlobs;
      *((_BYTE *)v8 + 8) = 1;
      if ( ((unsigned __int8)pi & 1) != 0 )
        this->megaClusterInstanceBlobIndex = this->readyBitstreamList.__size_alloc_.__value_;
      if ( ((__int64)inByteArray.children.object.px & 1) != 0 )
        this->workspaceInstanceBlobIndex = this->readyBitstreamList.__size_alloc_.__value_;
      v32 = (std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *> *)operator new(0x18u);
      v32[1].__prev_ = (std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer)v8;
      v32->__next_ = (std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer)inByteArray.children.object.pn.pi_;
      v33 = this->readyBitstreamList.__end_.__prev_;
      v32->__prev_ = v33;
      v33->__next_ = v32;
      this->readyBitstreamList.__end_.__prev_ = v32;
      ++this->readyBitstreamList.__size_alloc_.__value_;
      next = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)*((_QWORD *)v31 + 1);
      v4 = (RBX::GuidItem<RBX::Instance>::Registry *)(unsigned int)pi;
    }
    while ( (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)inByteArray.parent != next );
  }
}


// Address: 0xfa4050 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV223addToReadyBitStreamListENSt3__110unique_ptrINS0_13NetworkStreamENS3_14default_deleteIS5_EEEEbb
void __fastcall RBX::Network::Replicator::JoinDataItemV2::addToReadyBitStreamList(
        RBX::Network::Replicator::JoinDataItemV2 *this,
        std::unique_ptr<RBX::Network::NetworkStream> stream,
        bool hasMegaClusterInstance,
        bool hasWorkspaceInstance)
{
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *> *v4; // r15
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *> *v5; // rax
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer prev; // rcx

  v4 = *(std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *> **)stream.__ptr_.__value_;
  *(_BYTE *)(*(_QWORD *)stream.__ptr_.__value_ + 8LL) = 1;
  if ( hasMegaClusterInstance )
    this->megaClusterInstanceBlobIndex = this->readyBitstreamList.__size_alloc_.__value_;
  if ( hasWorkspaceInstance )
    this->workspaceInstanceBlobIndex = this->readyBitstreamList.__size_alloc_.__value_;
  v5 = (std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *> *)operator new(0x18u);
  *(_QWORD *)stream.__ptr_.__value_ = 0;
  v5[1].__prev_ = v4;
  v5->__next_ = &this->readyBitstreamList.__end_;
  prev = this->readyBitstreamList.__end_.__prev_;
  v5->__prev_ = prev;
  prev->__next_ = v5;
  this->readyBitstreamList.__end_.__prev_ = v5;
  ++this->readyBitstreamList.__size_alloc_.__value_;
}


// Address: 0xfa40d0 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV25writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::JoinDataItemV2::write(
        RBX::Network::Replicator::JoinDataItemV2 *this,
        RBX::Network::NetworkStream *bitStream)
{
  return 1;
}


// Address: 0xfa40e0 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV24readERS1_RNS0_13NetworkStreamE
_OWORD *__fastcall RBX::Network::Replicator::JoinDataItemV2::read(
        _OWORD *a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  char pi; // bp
  const void *v5; // rdx
  RBX::Network::DeserializedJoinDataItem *v6; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-38h] BYREF

  if ( byte_2A34BA8 )
    FLog::FastLog(byte_2A34BA8, "Parsing JoinDataItemV2", 0);
  RBX::operator>>(inBitstream, (uint8_t *)pn);
  pi = (char)pn[0].pi_;
  if ( byte_2A34BA8 )
  {
    v5 = (const void *)arg0++;
    FLog::FastLog(byte_2A34BA8, "Parsing blobIndex=%d", v5);
  }
  v6 = (RBX::Network::DeserializedJoinDataItem *)operator new(0x30u);
  RBX::Network::DeserializedJoinDataItem::DeserializedJoinDataItem(v6, RBX::Network::Item::ItemType::ItemTypeJoinDataV2);
  pn[0].pi_ = (boost::detail::sp_counted_base *)v6;
  pn[1].pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedJoinDataItem,RBX::Network::DeserializedJoinDataItem>(
    (boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> *)pn,
    v6,
    &pn[1]);
  if ( (unsigned __int8)(pi - 2) >= 3u )
  {
    if ( pi == 1 )
      RBX::Network::Replicator::JoinDataItemV2::readSharedStrings(replicator, inBitstream);
  }
  else
  {
    RBX::Network::Replicator::JoinDataItemV2::readInstances(
      replicator,
      inBitstream,
      (boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> *)pn);
  }
  *a1 = *(_OWORD *)&pn[0].pi_;
  return a1;
}


// Address: 0xfa4240 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV217readSharedStringsERS1_RNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::JoinDataItemV2::readSharedStrings(
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  bool haveDoneSecurityCheck; // [rsp+Fh] [rbp-89h] BYREF
  _BYTE v3[24]; // [rsp+10h] [rbp-88h] BYREF
  RBX::SharedString sharedString; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v5[3]; // [rsp+30h] [rbp-68h] BYREF
  void *v6; // [rsp+48h] [rbp-50h]
  void *v7; // [rsp+50h] [rbp-48h]
  int v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v5);
  RBX::Network::Replicator::decompressBitStream(inBitstream, (RBX::Network::NetworkStream *)v5);
  haveDoneSecurityCheck = 0;
  v3[0] = 32;
  memset(&v3[1], 0, 23);
  if ( v8 != v9 )
  {
    do
    {
      RBX::SharedString::SharedString(&sharedString);
      RBX::Network::Replicator::readANewSharedString(
        replicator,
        (RBX::Network::NetworkStream *)v5,
        &sharedString,
        (std::string *)v3,
        &haveDoneSecurityCheck);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&sharedString.flyweight.h);
    }
    while ( v8 != v9 );
    if ( (v3[0] & 1) != 0 )
      operator delete(*(void **)&v3[16]);
  }
  v5[0] = off_287FE18;
  if ( v6 )
  {
    v7 = v6;
    operator delete(v6);
  }
}


// Address: 0xfa4380 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV213readInstancesERS1_RNS0_13NetworkStreamERN5boost10shared_ptrINS0_24DeserializedJoinDataItemEEE
void __fastcall RBX::Network::Replicator::JoinDataItemV2::readInstances(
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream,
        boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> *deserializedData)
{
  _QWORD *px; // r15
  __int64 v4; // r14
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // r14
  void (__fastcall **v8)(__int64); // rax
  __int64 v9; // rbp
  unsigned __int64 i; // r15
  FLog::Channel v11; // r14
  char *v12; // rdx
  uint32_t value; // [rsp+8h] [rbp-A0h] BYREF
  uint32_t newReadOffset; // [rsp+Ch] [rbp-9Ch] BYREF
  boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> *v15; // [rsp+10h] [rbp-98h]
  RBX::Guid v16; // [rsp+18h] [rbp-90h] BYREF
  void *arg0; // [rsp+28h] [rbp-80h]
  RBX::Network::Replicator *v18; // [rsp+30h] [rbp-78h]
  _QWORD v19[3]; // [rsp+38h] [rbp-70h] BYREF
  void *ptr; // [rsp+50h] [rbp-58h]
  void *v21; // [rsp+58h] [rbp-50h]
  void *arg1; // [rsp+70h] [rbp-38h]

  v15 = deserializedData;
  v18 = replicator;
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v19);
  RBX::Network::Replicator::decompressBitStream(inBitstream, (RBX::Network::NetworkStream *)v19);
  value = 0;
  RBX::operator>>(inBitstream, &value);
  if ( byte_2A34BA8 )
    FLog::FastLog(byte_2A34BA8, "Expecting %d instances", (const void *)value);
  px = v15->px;
  v4 = *((_QWORD *)v15->px + 2);
  v5 = *((_QWORD *)v15->px + 3);
  v6 = (v5 - v4) >> 3;
  if ( 0xF0F0F0F0F0F0F0F1LL * v6 >= value )
  {
    if ( 0xF0F0F0F0F0F0F0F1LL * v6 > value )
    {
      v7 = 136LL * value + v4;
      while ( v7 != v5 )
      {
        v8 = *(void (__fastcall ***)(__int64))(v5 - 136);
        v5 -= 136;
        (*v8)(v5);
      }
      px[3] = v7;
    }
  }
  else
  {
    std::vector<RBX::Network::DeserializedNewInstanceItem>::__append(
      (std::vector<RBX::Network::DeserializedNewInstanceItem> *)(px + 2),
      value - 0xF0F0F0F0F0F0F0F1LL * v6);
  }
  newReadOffset = 0;
  if ( value )
  {
    v9 = 0;
    for ( i = 0; i < value; ++i )
    {
      RBX::Network::deserializeUnsignedVarint(&newReadOffset, inBitstream);
      if ( byte_2A34BA8 )
        FLog::FastLog(byte_2A34BA8, "Expect instance @ offset=%d", (const void *)newReadOffset);
      RBX::Network::NetworkStream::SetReadOffsetBytes((RBX::Network::NetworkStream *)v19, newReadOffset);
      RBX::Network::Replicator::JoinDataItemV2::readInstance(
        v18,
        (RBX::Network::NetworkStream *)v19,
        (RBX::Network::DeserializedNewInstanceItem *)(v9 + *((_QWORD *)v15->px + 2)));
      v11 = byte_2A34BA8;
      if ( byte_2A34BA8 )
      {
        RBX::Guid::readableString(&v16, *((_DWORD *)v15->px + 4) + v9 + 40);
        v12 = (char *)&v16 + 1;
        if ( (v16.scope.peerId.peerId & 1) != 0 )
          v12 = (char *)arg0;
        FLog::FastLog(v11, "Done reading join instance %s offset=%X bytes", v12, (const void *)(unsigned int)arg1, 0);
        if ( (v16.scope.peerId.peerId & 1) != 0 )
          operator delete(arg0);
      }
      v9 += 136;
    }
  }
  v19[0] = off_287FE18;
  if ( ptr )
  {
    v21 = ptr;
    operator delete(ptr);
  }
}


// Address: 0xfa45d0 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV212readInstanceERS1_RNS0_13NetworkStreamERNS0_27DeserializedNewInstanceItemE
bool __fastcall RBX::Network::Replicator::JoinDataItemV2::readInstance(
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::DeserializedNewInstanceItem *deserializedItem)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ebp
  __int64 v8; // rbx
  const RBX::Instance **v9; // r12
  __int64 v10; // r13
  const char *v11; // r13
  __int128 v12; // xmm0
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *bucket_count; // rbx
  const RBX::Instance *v15; // rbp
  RBX::GuidItem<RBX::Instance>::Registry *v16; // rdi
  RBX::GuidItem<RBX::Instance>::Registry *px; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *v18; // rbx
  unsigned int *v19; // rax
  unsigned int v20; // r12d
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::Network::DeferredSharedStringSetter> > >,std::string,std::vector<RBX::Network::DeferredSharedStringSetter>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rbp
  size_t v22; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::ptr_bucket *v24; // rdi
  bool v25; // bl
  const char *size; // rsi
  __int64 v28; // rsi
  const char *v29; // rsi
  const char *buf; // rax
  const char *v31; // r14
  __int64 v32; // rbx
  char v33; // r15
  const char *v34; // r12
  const char *v35; // rbx
  const char *v36; // r9
  uint16_t result; // [rsp+6h] [rbp-B2h] BYREF
  const char *v38; // [rsp+8h] [rbp-B0h]
  RBX::Network::DeferredSharedStrings deferredSharedStrings; // [rsp+10h] [rbp-A8h] BYREF
  RBX::GuidItem<RBX::Instance>::Registry *v40; // [rsp+48h] [rbp-70h]
  std::mutex *p_mx; // [rsp+50h] [rbp-68h]
  RBX::Guid v42; // [rsp+58h] [rbp-60h] BYREF
  void *ptr; // [rsp+68h] [rbp-50h]
  char v44; // [rsp+70h] [rbp-48h] BYREF
  char v45; // [rsp+71h] [rbp-47h] BYREF
  void *v46; // [rsp+80h] [rbp-38h]

  if ( byte_2A34BA8 )
    FLog::FastLog(
      byte_2A34BA8,
      "Begin reading join instance offset=%X bytes",
      (const void *)*((unsigned int *)bitStream + 14));
  *((RBX::Guid *)deserializedItem + 5) = RBX::Network::IdSerializer::deserializeId(
                                           (RBX::Network::IdSerializer *)replicator,
                                           bitStream);
  RBX::Network::readFastT<unsigned short>(bitStream, &result);
  v5 = *((_QWORD *)replicator + 950);
  v6 = 112LL * result;
  if ( !(v6 + v5) || 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)replicator + 951) - v5) >> 4) <= (unsigned __int64)result )
    RBX::throw_runtime_error("Join data contained invalid class network id");
  v7 = (_DWORD)deserializedItem + 40;
  *((_QWORD *)deserializedItem + 7) = v6 + v5;
  v38 = (const char *)(v5 + v6 + 8);
  v8 = *(_QWORD *)v38;
  v9 = (const RBX::Instance **)((char *)deserializedItem + 64);
  if ( RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
         *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
         (const RBX::Guid *)deserializedItem + 5,
         (boost::shared_ptr<RBX::Instance> *)deserializedItem + 4) )
  {
    if ( !*v9 )
    {
      RBX::Guid::readableString((RBX::Guid *)&deferredSharedStrings, (_DWORD)deserializedItem + 40);
      if ( deferredSharedStrings.table_.current_ )
        size = (const char *)deferredSharedStrings.table_.size_;
      else
        size = deferredSharedStrings.table_.funcs_[0].data_.buf;
      RBX::throw_runtime_error("read join instance got a null object (guid %s)", size);
    }
    if ( (*v9)->descriptor != *(const RBX::Reflection::ClassDescriptor **)v38 )
    {
      v10 = *(_QWORD *)(v8 + 8);
      if ( (*(_BYTE *)v10 & 1) != 0 )
        v11 = *(const char **)(v10 + 16);
      else
        v11 = (const char *)(v10 + 1);
      RBX::Guid::readableString((RBX::Guid *)&deferredSharedStrings, v7);
      if ( deferredSharedStrings.table_.current_ )
        buf = (const char *)deferredSharedStrings.table_.size_;
      else
        buf = deferredSharedStrings.table_.funcs_[0].data_.buf;
      v38 = buf;
      RBX::Network::RakNetAddressToString(
        (RBX::Network *)&v44,
        (const RakNet::SystemAddress *)((char *)replicator + 200),
        1,
        124);
      if ( (v44 & 1) != 0 )
        v31 = (const char *)v46;
      else
        v31 = &v45;
      v32 = (*((__int64 (__fastcall **)(const RBX::Instance *))(*v9)->_vptr$EventSource + 5))(*v9);
      v33 = *(_BYTE *)v32;
      v34 = *(const char **)(v32 + 16);
      RBX::Guid::readableString(&v42, v7);
      v35 = (const char *)(v32 + 1);
      if ( (v33 & 1) == 0 )
        v34 = v35;
      if ( (v42.scope.peerId.peerId & 1) != 0 )
        v36 = (const char *)ptr;
      else
        v36 = (char *)&v42 + 1;
      RBX::throw_runtime_error(
        "Replication: Bad re-binding in deserialize new instance %s-%s << %s, %s-%s",
        v11,
        v38,
        v31,
        v34,
        v36);
    }
  }
  else if ( v8 )
  {
    RBX::Creatable<RBX::Instance>::createByName(
      (__int64 *)&deferredSharedStrings.table_.current_,
      *(const RBX::Name **)(v8 + 8),
      RBX::CreatorRole::ReplicationCreator);
    v12 = *(_OWORD *)&deferredSharedStrings.table_.current_;
    *(_OWORD *)&deferredSharedStrings.table_.current_ = 0;
    v13 = (volatile signed __int32 *)*((_QWORD *)deserializedItem + 9);
    *((_OWORD *)deserializedItem + 4) = v12;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    bucket_count = (volatile signed __int32 *)deferredSharedStrings.table_.bucket_count_;
    if ( deferredSharedStrings.table_.bucket_count_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(deferredSharedStrings.table_.bucket_count_ + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
        if ( !_InterlockedSub(bucket_count + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
      }
    }
    v15 = *v9;
    if ( !*v9 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)deserializedItem + 7) + 8LL) + 8LL);
      if ( (*(_BYTE *)v28 & 1) != 0 )
        v29 = *(const char **)(v28 + 16);
      else
        v29 = (const char *)(v28 + 1);
      RBX::throw_runtime_error("Replication: Can't create object of type %s", v29);
    }
    v16 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)replicator + 16);
    px = v15->registry.px;
    if ( px )
    {
      v40 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)replicator + 16);
      p_mx = &px->mx;
      std::mutex::lock(&px->mx);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,boost::weak_ptr<RBX::Instance>>>,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::erase_key(
        &px->map.table_,
        &v15->guid);
      std::mutex::unlock(p_mx);
      v18 = v15->registry.px;
      v15->registry.px = 0;
      v16 = v40;
      if ( v18 )
      {
        if ( !_InterlockedSub(&v18->refs.v, 1u) )
        {
          RBX::GuidItem<RBX::Instance>::Registry::~Registry(v18);
          operator delete(v18);
          v16 = v40;
        }
      }
    }
    v15->guid.scope.peerId.peerId = *((_DWORD *)deserializedItem + 10);
    v15->guid.index = *((_DWORD *)deserializedItem + 11);
    RBX::GuidItem<RBX::Instance>::Registry::reg(v16, v15);
    (*((void (__fastcall **)(const RBX::Instance *))v15->_vptr$EventSource + 7))(v15);
    *((_BYTE *)deserializedItem + 97) = 1;
  }
  *((_BYTE *)deserializedItem + 96) = 0;
  v19 = &dword_29FFDD4;
  if ( *((_BYTE *)deserializedItem + 97) )
  {
    if ( *v9 )
    {
      v19 = (unsigned int *)*((_QWORD *)(*v9)->descriptor + 92);
      if ( !v19 )
        v19 = (unsigned int *)&dword_2AAC62C;
    }
  }
  v20 = RBX::Memory::setCurrentCategory(*v19);
  deferredSharedStrings.table_.current_ = 0;
  *(_OWORD *)&deferredSharedStrings.table_.bucket_count_ = 0x10u;
  deferredSharedStrings.table_.mlf_ = 1.0;
  *(_OWORD *)&deferredSharedStrings.table_.max_load_ = 0;
  RBX::Network::DeserializedNewInstanceItem::schemaReadPropertyGroup(
    deserializedItem,
    replicator,
    bitStream,
    RBX::Network::PropertyGroup::All,
    0,
    &deferredSharedStrings);
  buckets = deferredSharedStrings.table_.buckets_;
  if ( deferredSharedStrings.table_.buckets_ )
  {
    if ( deferredSharedStrings.table_.size_ )
    {
      LODWORD(v40) = v20;
      v22 = deferredSharedStrings.table_.bucket_count_;
      next = deferredSharedStrings.table_.buckets_[deferredSharedStrings.table_.bucket_count_].next_;
      do
      {
        buckets[v22] = (boost::unordered::detail::ptr_bucket)next->next_;
        v24 = next[5].next_;
        if ( v24 )
        {
          next[6].next_ = v24;
          operator delete(v24);
        }
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --deferredSharedStrings.table_.size_;
        next = buckets[v22].next_;
      }
      while ( next );
      buckets = deferredSharedStrings.table_.buckets_;
      v20 = (unsigned int)v40;
    }
    operator delete(buckets);
    *(_OWORD *)&deferredSharedStrings.table_.max_load_ = 0;
  }
  RBX::Memory::setCurrentCategory(v20);
  *((RBX::Guid *)deserializedItem + 6) = RBX::Network::IdSerializer::deserializeId(
                                           (RBX::Network::IdSerializer *)replicator,
                                           bitStream);
  if ( *(_QWORD *)v38 )
  {
    RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
      *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
      (const RBX::Guid *)deserializedItem + 6,
      (boost::shared_ptr<RBX::Instance> *)deserializedItem + 5);
    return 1;
  }
  else
  {
    v25 = 0;
    if ( byte_2A34BA8 )
      FLog::FastLog(byte_2A34BA8, "Discarding join instance due to null local descriptor (schema diff)", 0);
  }
  return v25;
}


// Address: 0xfa4bf0 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV217getReadyBitStreamEv
std::unique_ptr<RBX::Network::NetworkStream> __fastcall RBX::Network::Replicator::JoinDataItemV2::getReadyBitStream(
        std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer *a1,
        RBX::Network::Replicator::JoinDataItemV2 *this)
{
  unsigned __int64 value; // rax
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer prev; // rdx
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer v6; // rbx
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer v7; // rcx
  std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer v8; // rdi
  uint32_t megaClusterInstanceBlobIndex; // ecx
  uint32_t workspaceInstanceBlobIndex; // eax

  if ( byte_2A34BA8 )
    FLog::FastLog(
      byte_2A34BA8,
      "JoinDataItemV2::getReadyBitStream: readyBitstreamList size: %d",
      (const void *)SLODWORD(this->readyBitstreamList.__size_alloc_.__value_));
  *a1 = 0;
  value = this->readyBitstreamList.__size_alloc_.__value_;
  if ( value )
  {
    next = this->readyBitstreamList.__end_.__next_;
    prev = next[1].__prev_;
    next[1].__prev_ = 0;
    *a1 = prev;
    v6 = this->readyBitstreamList.__end_.__next_;
    v7 = v6->__prev_;
    v7->__next_ = v6->__next_;
    v6->__next_->__prev_ = v7;
    this->readyBitstreamList.__size_alloc_.__value_ = value - 1;
    v8 = v6[1].__prev_;
    v6[1].__prev_ = 0;
    if ( v8 )
      ((void (__fastcall *)(std::__list_node_base<std::unique_ptr<RBX::Network::NetworkStream>,void *>::__link_pointer))v8->__prev_->__next_)(v8);
    operator delete(v6);
    megaClusterInstanceBlobIndex = this->megaClusterInstanceBlobIndex;
    workspaceInstanceBlobIndex = this->workspaceInstanceBlobIndex;
    if ( megaClusterInstanceBlobIndex )
    {
      if ( workspaceInstanceBlobIndex )
        this->workspaceInstanceBlobIndex = workspaceInstanceBlobIndex - 1;
      this->megaClusterInstanceBlobIndex = megaClusterInstanceBlobIndex - 1;
    }
    else if ( workspaceInstanceBlobIndex )
    {
      this->workspaceInstanceBlobIndex = workspaceInstanceBlobIndex - 1;
    }
    else
    {
      *((_BYTE *)this->replicator + 29466) = 1;
    }
  }
  return (std::unique_ptr<RBX::Network::NetworkStream>)a1;
}


// Address: 0xfa4ce0 | Name: _ZN3RBX7Network10Replicator14JoinDataItemV221isPacketReadyToBeSentEv
bool __fastcall RBX::Network::Replicator::JoinDataItemV2::isPacketReadyToBeSent(
        RBX::Network::Replicator::JoinDataItemV2 *this)
{
  return this->readyBitstreamList.__size_alloc_.__value_ != 0;
}


// Address: 0xfa52f0 | Name: _GLOBAL__sub_I_Replicator.JoinDataItemV2.cpp
void __cdecl GLOBAL__sub_I_Replicator_JoinDataItemV2_cpp()
{
  qword_29FF300 = (__int64)boost::system::generic_category();
  qword_29FF308 = (__int64)boost::system::generic_category();
  qword_29FF310 = (__int64)boost::system::system_category();
  qword_29FF318 = 0x400000004LL;
  dword_29FF320 = 4;
  qword_29FF324 = 0x600000006LL;
  dword_29FF32C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF330);
  qword_29FF350 = -1;
  word_29FF358 = -1;
  xmmword_29FF360 = 0;
  qword_29FF370 = 0;
  qword_29FF370 = (__int64)operator new(0x30u);
  xmmword_29FF360 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF370, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF360, &dso_handle);
  dword_29FF37C = FLog::RegisterInt(
                    "ReplicatorJoinDataItemV2StatsInfluxHundrethsPercentage",
                    &dword_29FF378,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF380.value = 0;
  stru_29FF380.name = "ReportReplicatorJoinDataItemStatsToInflux";
  dword_29FF390 = FLog::RegisterFlag(
                    "ReportReplicatorJoinDataItemStatsToInflux",
                    &stru_29FF380,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


