// Address: 0xf8cc30 | Name: _ZN3RBX7Network18ClusterPacketCacheC2Ev
void __fastcall RBX::Network::ClusterPacketCache::ClusterPacketCache(RBX::Network::ClusterPacketCache *this)
{
  char v1; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v2[23]; // [rsp+1h] [rbp-47h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2885AB8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28858F0;
  this->_vptr$GridListener = (int (**)(void))off_2885A38;
  this->streamCacheUncompressed.table_.current_ = 0;
  *(_OWORD *)&this->streamCacheUncompressed.table_.bucket_count_ = 0x10u;
  this->streamCacheUncompressed.table_.mlf_ = 1.0;
  *(_OWORD *)&this->streamCacheUncompressed.table_.max_load_ = 0;
  this->streamCacheCompressed.table_.current_ = 0;
  *(_OWORD *)&this->streamCacheCompressed.table_.bucket_count_ = 0x10u;
  this->streamCacheCompressed.table_.mlf_ = 1.0;
  *(_OWORD *)&this->streamCacheCompressed.table_.max_load_ = 0;
  boost::shared_mutex::shared_mutex(&this->sharedMutex);
  this->clusterInstance = 0;
  *(_QWORD *)&v2[15] = 6645760;
  v1 = 36;
  *(__m128i *)v2 = _mm_loadu_si128((const __m128i *)"ClusterPacketCache");
  (*((void (__fastcall **)(RBX::Network::ClusterPacketCache *, char *))this->_vptr$EventSource + 14))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(*(void **)&v2[15]);
}


// Address: 0xf8cec0 | Name: _ZN3RBX7Network18ClusterPacketCacheD2Ev
void __fastcall RBX::Network::ClusterPacketCache::~ClusterPacketCache(RBX::Network::ClusterPacketCache *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket *next; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::bucket_pointer v7; // r15
  size_t v8; // r12
  boost::unordered::detail::ptr_bucket *v9; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28858F0;
  this->_vptr$GridListener = (int (**)(void))off_2885A38;
  pi = this->clusterInstance.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  boost::shared_mutex::~shared_mutex(&this->sharedMutex);
  buckets = this->streamCacheCompressed.table_.buckets_;
  if ( buckets )
  {
    if ( this->streamCacheCompressed.table_.size_ )
    {
      bucket_count = this->streamCacheCompressed.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        v6 = next[5].next_;
        next[5].next_ = 0;
        if ( v6 )
          ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))v6->next_[1].next_)(v6);
        operator delete(next);
        --this->streamCacheCompressed.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->streamCacheCompressed.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->streamCacheCompressed.table_.max_load_ = 0;
  }
  v7 = this->streamCacheUncompressed.table_.buckets_;
  if ( v7 )
  {
    if ( this->streamCacheUncompressed.table_.size_ )
    {
      v8 = this->streamCacheUncompressed.table_.bucket_count_;
      v9 = v7[v8].next_;
      do
      {
        v7[v8] = (boost::unordered::detail::ptr_bucket)v9->next_;
        v10 = v9[5].next_;
        v9[5].next_ = 0;
        if ( v10 )
          ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))v10->next_[1].next_)(v10);
        operator delete(v9);
        --this->streamCacheUncompressed.table_.size_;
        v9 = v7[v8].next_;
      }
      while ( v9 );
      v7 = this->streamCacheUncompressed.table_.buckets_;
    }
    operator delete(v7);
    *(_OWORD *)&this->streamCacheUncompressed.table_.max_load_ = 0;
  }
  RBX::Instance::~Instance(this);
}


// Address: 0xf8d030 | Name: _ZThn136_N3RBX7Network18ClusterPacketCacheD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::ClusterPacketCache::~ClusterPacketCache(
        RBX::Network::ClusterPacketCache *this)
{
  RBX::Network::ClusterPacketCache::~ClusterPacketCache((RBX::Network::ClusterPacketCache *)((char *)this - 136));
}


// Address: 0xf8d040 | Name: _ZN3RBX7Network18ClusterPacketCacheD0Ev
void __fastcall RBX::Network::ClusterPacketCache::~ClusterPacketCache(RBX::Network::ClusterPacketCache *this)
{
  RBX::Network::ClusterPacketCache::~ClusterPacketCache(this);
  operator delete(this);
}


// Address: 0xf8d060 | Name: _ZThn136_N3RBX7Network18ClusterPacketCacheD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::ClusterPacketCache::~ClusterPacketCache(
        RBX::Network::ClusterPacketCache *this)
{
  RBX::Network::ClusterPacketCache::~ClusterPacketCache((RBX::Network::ClusterPacketCache *)((char *)this - 136));
  operator delete((char *)this - 136);
}


// Address: 0xf8d080 | Name: _ZNK3RBX7Network18ClusterPacketCache15fetchIfUpToDateERKNS_12StreamRegion2IdERNS0_13NetworkStreamEb
bool __fastcall RBX::Network::ClusterPacketCache::fetchIfUpToDate(
        const RBX::Network::ClusterPacketCache *this,
        const RBX::Network::ClusterPacketCache::Key *key,
        RBX::Network::NetworkStream *outBitStream,
        bool compressed)
{
  unsigned int v6; // r14d
  RBX::Network::ClusterPacketCache::StreamCacheList *p_streamCacheUncompressed; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::iterator v8; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> > >::node_pointer node; // rbx
  bool v10; // bp
  const void *v11; // r12
  uint32_t v12; // eax
  boost::shared_lock<boost::shared_mutex> v14; // [rsp+0h] [rbp-38h] BYREF

  v6 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  v14.m = &this->sharedMutex;
  v14.is_locked = 0;
  boost::shared_lock<boost::shared_mutex>::lock(&v14);
  p_streamCacheUncompressed = &this->streamCacheUncompressed;
  if ( compressed )
    p_streamCacheUncompressed = &this->streamCacheCompressed;
  v8.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,RBX::Network::ClusterPacketCache::CachedBitStream>>,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
               &p_streamCacheUncompressed->table_,
               key).node_;
  node = v8.node_;
  if ( !v8.node_ || v8.node_->value_base_.data_.data_.buf[16] )
  {
    v10 = 0;
    if ( !v14.is_locked )
      goto LABEL_9;
    goto LABEL_8;
  }
  v11 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v8.node_->value_base_.data_.data_.align_ + 3)
                                                        + 16LL))(*((_QWORD *)&v8.node_->value_base_.data_.data_.align_
                                                                 + 3));
  v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&node->value_base_.data_.data_.align_ + 3) + 24LL))(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3));
  v10 = 1;
  RBX::Network::NetworkStream::writeBytes(outBitStream, v11, v12);
  if ( v14.is_locked )
LABEL_8:
    boost::shared_mutex::unlock_shared(v14.m);
LABEL_9:
  RBX::Memory::setCurrentCategory(v6);
  return v10;
}


// Address: 0xf8d1a0 | Name: _ZN3RBX7Network18ClusterPacketCache6updateERKNS_12StreamRegion2IdERNS0_13NetworkStreamEjb
bool __fastcall RBX::Network::ClusterPacketCache::update(
        RBX::Network::ClusterPacketCache *this,
        const RBX::Network::ClusterPacketCache::Key *key,
        RBX::Network::NetworkStream *byteStream,
        unsigned int numBytes,
        bool compressed)
{
  unsigned int v8; // r14d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::value_type *v9; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::value_type *v10; // rbp
  RBX::Network::NetworkStream *value; // rbx
  RBX::Network::NetworkStream *v12; // rdi
  boost::unique_lock<boost::shared_mutex> v14; // [rsp+8h] [rbp-40h] BYREF

  v8 = RBX::Memory::setCurrentCategory(dword_29FC638);
  v14.m = &this->sharedMutex;
  v14.is_locked = 0;
  boost::unique_lock<boost::shared_mutex>::lock(&v14);
  if ( compressed )
    v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,RBX::Network::ClusterPacketCache::CachedBitStream>>,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::operator[](
           &this->streamCacheCompressed.table_,
           key);
  else
    v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,RBX::Network::ClusterPacketCache::CachedBitStream>>,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::operator[](
           &this->streamCacheUncompressed.table_,
           key);
  v10 = v9;
  value = v9->second.bitStream.__ptr_.__value_;
  if ( !value )
  {
    value = (RBX::Network::NetworkStream *)operator new(0x40u);
    RBX::Network::NetworkStream::NetworkStream(value);
    v12 = v10->second.bitStream.__ptr_.__value_;
    v10->second.bitStream.__ptr_.__value_ = value;
    if ( v12 )
    {
      (*(void (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)v12 + 8LL))(v12);
      value = v10->second.bitStream.__ptr_.__value_;
    }
  }
  RBX::Network::NetworkStream::Reset(value);
  RBX::Network::NetworkStream::writeFromStream(v10->second.bitStream.__ptr_.__value_, byteStream, numBytes);
  v10->second.dirty = 0;
  boost::unique_lock<boost::shared_mutex>::~unique_lock(&v14);
  RBX::Memory::setCurrentCategory(v8);
  return 1;
}


// Address: 0xf8d2d0 | Name: _ZN3RBX7Network18ClusterPacketCache13setupListenerEPNS_19MegaClusterInstanceE
void __fastcall RBX::Network::ClusterPacketCache::setupListener(
        RBX::Network::ClusterPacketCache *this,
        RBX::MegaClusterInstance *megaClusterInstance)
{
  boost::shared_ptr<RBX::MegaClusterInstance>_0 v2; // rax
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<RBX::MegaClusterInstance>_0 v4; // [rsp+0h] [rbp-28h]

  if ( !this->clusterInstance.px )
  {
    RBX::Voxel2::Grid::connectListener(
      *((RBX::Voxel2::Grid **)megaClusterInstance + 50),
      &this->RBX::Voxel2::GridListener);
    v2 = RBX::shared_from<RBX::MegaClusterInstance>(megaClusterInstance);
    pi = this->clusterInstance.pn.pi_;
    this->clusterInstance = v4;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::MegaClusterInstance *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          megaClusterInstance,
          v2.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0xf8d390 | Name: _ZN3RBX7Network18ClusterPacketCache17onServiceProviderEPNS_15ServiceProviderES3_
void __fastcall RBX::Network::ClusterPacketCache::onServiceProvider(
        RBX::Network::ClusterPacketCache *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  size_t bucket_count; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket *next; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rdi
  size_t v8; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::bucket_pointer v9; // r12
  boost::unordered::detail::ptr_bucket *v10; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rdi
  size_t v12; // rdx
  RBX::Voxel2::Grid **px; // rax
  boost::detail::sp_counted_base *pi; // r14

  if ( oldProvider )
  {
    if ( this->streamCacheUncompressed.table_.size_ )
    {
      bucket_count = this->streamCacheUncompressed.table_.bucket_count_;
      buckets = this->streamCacheUncompressed.table_.buckets_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        v7 = next[5].next_;
        next[5].next_ = 0;
        if ( v7 )
          ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer, RBX::ServiceProvider *, RBX::ServiceProvider *))v7->next_[1].next_)(
            v7,
            oldProvider,
            newProvider);
        operator delete(next);
        --this->streamCacheUncompressed.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      newProvider = (RBX::ServiceProvider *)this->streamCacheUncompressed.table_.bucket_count_;
      if ( newProvider )
      {
        oldProvider = 0;
        memset(this->streamCacheUncompressed.table_.buckets_, 0, 8LL * (_QWORD)newProvider);
      }
    }
    if ( this->streamCacheCompressed.table_.size_ )
    {
      v8 = this->streamCacheCompressed.table_.bucket_count_;
      v9 = this->streamCacheCompressed.table_.buckets_;
      v10 = v9[v8].next_;
      do
      {
        v9[v8] = (boost::unordered::detail::ptr_bucket)v10->next_;
        v11 = v10[5].next_;
        v10[5].next_ = 0;
        if ( v11 )
          ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer, RBX::ServiceProvider *, RBX::ServiceProvider *))v11->next_[1].next_)(
            v11,
            oldProvider,
            newProvider);
        operator delete(v10);
        --this->streamCacheCompressed.table_.size_;
        v10 = v9[v8].next_;
      }
      while ( v10 );
      v12 = this->streamCacheCompressed.table_.bucket_count_;
      if ( v12 )
        memset(this->streamCacheCompressed.table_.buckets_, 0, 8 * v12);
    }
    px = (RBX::Voxel2::Grid **)this->clusterInstance.px;
    if ( px )
    {
      RBX::Voxel2::Grid::disconnectListener(px[50], &this->RBX::Voxel2::GridListener);
      pi = this->clusterInstance.pn.pi_;
      this->clusterInstance = 0;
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
  }
}


// Address: 0xf8d510 | Name: _ZN3RBX7Network18ClusterPacketCache22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::Network::ClusterPacketCache::onTerrainRegionChanged(
        RBX::Network::ClusterPacketCache *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  int x; // ebp
  int y; // r12d
  int z; // r13d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type k; // [rsp+8h] [rbp-70h] BYREF
  RBX::Voxel2::IdRange::const_iterator v8; // [rsp+18h] [rbp-60h] BYREF
  RBX::Voxel2::IdRange v9; // [rsp+30h] [rbp-48h] BYREF

  if ( !lod )
  {
    RBX::Voxel2::Region::getChunkIds(&v9, region, 4u);
    v8.parent = &v9;
    v8.position = v9.begin_;
    x = v9.end_.x;
    y = v9.end_.y;
    z = v9.end_.z;
    if ( *(_QWORD *)&v9.begin_.x != *(_QWORD *)&v9.end_.x || v9.begin_.z != v9.end_.z )
    {
      do
      {
        do
        {
          k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type)v8.position;
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,RBX::Network::ClusterPacketCache::CachedBitStream>>,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::operator[](
            &this->streamCacheUncompressed.table_,
            &k)->second.dirty = 1;
          k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream> >,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type)v8.position;
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,RBX::Network::ClusterPacketCache::CachedBitStream>>,RBX::StreamRegion::Id,RBX::Network::ClusterPacketCache::CachedBitStream,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::operator[](
            &this->streamCacheCompressed.table_,
            &k)->second.dirty = 1;
          RBX::Voxel2::IdRange::const_iterator::operator++(&v8);
        }
        while ( *(_QWORD *)&v8.position.x != __PAIR64__(y, x) );
      }
      while ( v8.position.z != z );
    }
  }
}


// Address: 0xf8d610 | Name: _ZThn136_N3RBX7Network18ClusterPacketCache22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall `non-virtual thunk to'RBX::Network::ClusterPacketCache::onTerrainRegionChanged(
        RBX::Network::ClusterPacketCache *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  RBX::Network::ClusterPacketCache::onTerrainRegionChanged(
    (RBX::Network::ClusterPacketCache *)((char *)this - 136),
    region,
    lod,
    RBX::DeferredContents::DeferredContents_Unknown);
}


// Address: 0xf8d620 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network18ClusterPacketCacheE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::ClusterPacketCache *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29FE510;
  if ( !qword_29FE510 )
  {
    if ( !(_BYTE)byte_29FE850 )
    {
      if ( __cxa_guard_acquire(&byte_29FE850) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29FE518,
          v2,
          "ClusterPacketCache",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::ClusterPacketCache,false>::~ClassRegistrar,
          &unk_29FE518,
          &dso_handle);
        __cxa_guard_release(&byte_29FE850);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29FE518;
    qword_29FE510 = (RBX::Reflection::ClassDescriptor *)&unk_29FE518;
  }
  return result;
}


// Address: 0xf8d710 | Name: _Z16Class_getNamePtrPN3RBX7Network18ClusterPacketCacheE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::ClusterPacketCache *a1)
{
  const RBX::Name *result; // rax

  result = qword_29FE858;
  if ( !qword_29FE858 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29FE858 = result;
  }
  return result;
}


// Address: 0xf8de80 | Name: _GLOBAL__sub_I_NetworkClusterPacketCache.cpp
void __cdecl GLOBAL__sub_I_NetworkClusterPacketCache_cpp()
{
  qword_29FE4B0 = (__int64)boost::system::generic_category();
  qword_29FE4B8 = (__int64)boost::system::generic_category();
  qword_29FE4C0 = (__int64)boost::system::system_category();
  qword_29FE4C8 = 0x400000004LL;
  dword_29FE4D0 = 4;
  qword_29FE4D4 = 0x600000006LL;
  dword_29FE4DC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FE4E0);
  qword_29FE500 = -1;
  word_29FE508 = -1;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


