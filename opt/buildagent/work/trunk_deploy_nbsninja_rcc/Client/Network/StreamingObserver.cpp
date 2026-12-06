// Address: 0xff69b0 | Name: _ZN3RBX7Network17StreamingObserver18getOrInsertClusterERKNS_12Vector3int32E
RBX::Network::StreamingObserver::RegionCluster *__fastcall RBX::Network::StreamingObserver::getOrInsertCluster(
        RBX::Network::StreamingObserver *this,
        const RBX::Vector3int32 *clusterId)
{
  __int64 i; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::emplace_return v3; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> > >::node_pointer node; // r15
  void **v5; // rbx
  void **v6; // r14
  _QWORD *v7; // rbp
  __int64 v8; // r12
  _QWORD *v9; // rdi
  unsigned __int64 currentReplicatorCapacity; // rsi
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  _BYTE v14[79]; // [rsp+0h] [rbp-EA8h]
  bool second; // [rsp+4Fh] [rbp-E59h]
  RBX::Network::StreamingObserver *v16; // [rsp+50h] [rbp-E58h]
  _OWORD s[224]; // [rsp+58h] [rbp-E50h] BYREF
  void *ptr[2]; // [rsp+E58h] [rbp-50h] BYREF
  __int128 v19; // [rsp+E68h] [rbp-40h]

  memset(s, 0, 0xE20u);
  for ( i = 88; i != 3672; i += 112 )
  {
    v14[i] = 0;
    *(_OWORD *)&v14[i + 8] = 0x10u;
    *(_DWORD *)&v14[i + 24] = 1065353216;
    *(_OWORD *)&v14[i + 32] = 0;
    v14[i + 48] = 0;
    v14[i + 56] = 0;
    *(_OWORD *)&v14[i + 64] = 0x10u;
    *(_DWORD *)((char *)&v16 + i) = 1065353216;
    *(_OWORD *)((char *)s + i) = 0;
    *((_BYTE *)&s[1] + i) = 0;
  }
  v19 = 0;
  *(_OWORD *)ptr = 0;
  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::emplace_impl<RBX::Vector3int32 const&,RBX::Network::StreamingObserver::RegionCluster>(
         &this->streamingStateByCluster.table_,
         clusterId,
         clusterId,
         (RBX::Network::StreamingObserver::RegionCluster *)s);
  node = v3.first.node_;
  second = v3.second;
  v16 = this;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v5 = ptr;
  do
  {
    v6 = v5 - 7;
    v7 = *(v5 - 2);
    if ( v7 )
    {
      if ( *(v5 - 5) )
      {
        v8 = (__int64)*(v5 - 6);
        v9 = (_QWORD *)v7[v8];
        do
        {
          v7[v8] = *v9;
          operator delete(v9);
          *(v5 - 5) = (char *)*(v5 - 5) - 1;
          v9 = (_QWORD *)v7[v8];
        }
        while ( v9 );
        v7 = *(v5 - 2);
      }
      operator delete(v7);
      *(_OWORD *)(v5 - 3) = 0;
    }
    v5 -= 7;
  }
  while ( v6 != (void **)s );
  if ( second )
  {
    currentReplicatorCapacity = v16->currentReplicatorCapacity;
    v11 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 450);
    v12 = (*((_QWORD *)&node->value_base_.data_.data_.align_ + 451) - v11) >> 3;
    if ( v12 >= currentReplicatorCapacity )
    {
      if ( v12 > currentReplicatorCapacity )
        *((_QWORD *)&node->value_base_.data_.data_.align_ + 451) = v11 + 8 * currentReplicatorCapacity;
    }
    else
    {
      std::vector<unsigned long>::__append(
        (std::vector<unsigned long> *)(&node->value_base_.data_.data_.align_ + 450),
        currentReplicatorCapacity - v12);
    }
  }
  return (RBX::Network::StreamingObserver::RegionCluster *)(&node->value_base_.data_.data_.align_ + 2);
}


// Address: 0xff6bf0 | Name: _ZN3RBX7Network17StreamingObserver22setHasTerrainForRegionERKNS_12Vector3int32E
RBX::Network::StreamingObserver::RegionEmptyStatusChange __fastcall RBX::Network::StreamingObserver::setHasTerrainForRegion(
        RBX::Network::StreamingObserver *this,
        const RBX::Vector3int32 *regionId)
{
  int x; // r8d
  int y; // r9d
  int z; // ecx
  RBX::Network::StreamingObserver::RegionCluster *inserted; // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  RBX::Network::StreamingObserver::RegionEmptyStatusChange v8; // ecx
  RBX::Vector3int32 v10; // [rsp+0h] [rbp-18h] BYREF
  int v11; // [rsp+Ch] [rbp-Ch]
  __int64 v12; // [rsp+10h] [rbp-8h]

  x = regionId->x;
  y = regionId->y;
  z = regionId->z;
  v10.y = y >> 2;
  v10.x = regionId->x >> 2;
  v10.z = z >> 2;
  v11 = ((x & 3) + 4 * (y & 3)) | (16 * (_BYTE)z) & 0x30;
  v12 = 1LL << v11;
  inserted = RBX::Network::StreamingObserver::getOrInsertCluster(this, &v10);
  v6 = *((_QWORD *)inserted + 451);
  v7 = v12;
  v8 = (v6 & v12) == 0;
  *((_BYTE *)inserted + 56 * v11 + 48) = 1;
  *((_QWORD *)inserted + 451) = v6 | v7;
  return v8;
}


// Address: 0xff6c80 | Name: _ZN3RBX7Network17StreamingObserver20addPrimitiveToRegionERKNS_12Vector3int32EPNS_9PrimitiveE
RBX::Network::StreamingObserver::RegionEmptyStatusChange __fastcall RBX::Network::StreamingObserver::addPrimitiveToRegion(
        RBX::Network::StreamingObserver *this,
        const RBX::Vector3int32 *regionId,
        RBX::Primitive *primitive)
{
  int x; // ebp
  int y; // ebx
  int z; // ecx
  RBX::Network::StreamingObserver::RegionCluster *inserted; // rbx
  RBX::Network::StreamingObserver::RegionEmptyStatusChange v7; // ebp
  RBX::Vector3int32 clusterId; // [rsp+8h] [rbp-30h] BYREF
  int v10; // [rsp+14h] [rbp-24h]
  __int64 v11; // [rsp+18h] [rbp-20h]
  RBX::Primitive *args[3]; // [rsp+20h] [rbp-18h] BYREF

  args[0] = primitive;
  x = regionId->x;
  y = regionId->y;
  z = regionId->z;
  clusterId.y = y >> 2;
  clusterId.x = regionId->x >> 2;
  clusterId.z = z >> 2;
  v10 = ((x & 3) + 4 * (y & 3)) | (16 * (_BYTE)z) & 0x30;
  v11 = 1LL << v10;
  inserted = RBX::Network::StreamingObserver::getOrInsertCluster(this, &clusterId);
  v7 = (*((_QWORD *)inserted + 451) & v11) == 0;
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>>::emplace_impl<RBX::Primitive * const&>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > > *)((char *)inserted + 56 * v10),
    args,
    args);
  *((_QWORD *)inserted + 451) |= v11;
  return v7;
}


// Address: 0xff6d30 | Name: _ZN3RBX7Network17StreamingObserver21setNoTerrainForRegionERKNS_12Vector3int32E
void __fastcall RBX::Network::StreamingObserver::setNoTerrainForRegion(
        RBX::Network::StreamingObserver *this,
        const RBX::Vector3int32 *regionId)
{
  int x; // eax
  int y; // ebx
  int z; // ecx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v5; // rax
  __int64 v6; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  size_t v8; // r13
  boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> > *v9; // rcx
  bucket *v10; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rcx
  size_t v12; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-40h] BYREF
  int v14; // [rsp+14h] [rbp-34h]
  __int64 v15; // [rsp+18h] [rbp-30h]

  x = regionId->x;
  y = regionId->y;
  z = regionId->z;
  k.y = y >> 2;
  k.x = regionId->x >> 2;
  k.z = z >> 2;
  v14 = ((x & 3) + 4 * (y & 3)) | (16 * (_BYTE)z) & 0x30;
  v15 = 1LL << v14;
  v5.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
               &this->streamingStateByCluster.table_,
               &k).node_;
  if ( v5.node_ )
  {
    v6 = 56LL * v14;
    v5.node_->value_base_.data_.data_.buf[v6 + 64] = 0;
    if ( *(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)((char *)&v5.node_->value_base_.data_.data_.align_ + v6 + 32) )
    {
      if ( !*((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 453) )
      {
LABEL_6:
        next = v5.node_->next_;
        v8 = v5.node_->hash_ & (this->streamingStateByCluster.table_.bucket_count_ - 1);
        v9 = (boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> > *)this->streamingStateByCluster.table_.buckets_[v8].next_;
        do
        {
          v10 = v9;
          v9 = (boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> > *)v9->next_;
        }
        while ( v9 != v5.node_ );
        do
        {
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::delete_node(
            &this->streamingStateByCluster.table_,
            v10);
          if ( v10->next_ )
          {
            v12 = (__int64)v10->next_[1].next_ & (this->streamingStateByCluster.table_.bucket_count_ - 1);
            if ( v12 == v8 )
            {
              v12 = v8;
            }
            else
            {
              buckets = this->streamingStateByCluster.table_.buckets_;
              buckets[v12].next_ = v10;
              if ( buckets[v8].next_ == v10 )
                goto LABEL_15;
            }
          }
          else
          {
            buckets = this->streamingStateByCluster.table_.buckets_;
            v12 = v8;
            if ( buckets[v8].next_ == v10 )
LABEL_15:
              buckets[v8].next_ = 0;
          }
          v8 = v12;
        }
        while ( v10->next_ != next );
      }
    }
    else
    {
      *((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 453) &= ~v15;
      if ( !*((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 453) )
        goto LABEL_6;
    }
  }
}


// Address: 0xff6e80 | Name: _ZN3RBX7Network17StreamingObserver25removePrimitiveFromRegionERKNS_12Vector3int32EPNS_9PrimitiveE
void __fastcall RBX::Network::StreamingObserver::removePrimitiveFromRegion(
        RBX::Network::StreamingObserver *this,
        const RBX::Vector3int32 *regionId,
        RBX::Primitive *primitive)
{
  int x; // eax
  int y; // ebp
  int z; // ecx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v6; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> > >::node_pointer node; // r12
  __int64 v8; // rax
  boost::unordered::detail::ptr_bucket *next; // r13
  size_t v10; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rax
  bucket *v12; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rcx
  size_t v14; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-50h] BYREF
  int v16; // [rsp+14h] [rbp-44h]
  __int64 v17; // [rsp+18h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > >::key_type v18; // [rsp+20h] [rbp-38h] BYREF

  v18 = primitive;
  x = regionId->x;
  y = regionId->y;
  z = regionId->z;
  k.y = y >> 2;
  k.x = regionId->x >> 2;
  k.z = z >> 2;
  v16 = ((x & 3) + 4 * (y & 3)) | (16 * (_BYTE)z) & 0x30;
  v17 = 1LL << v16;
  v6.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
               &this->streamingStateByCluster.table_,
               &k).node_;
  if ( v6.node_ )
  {
    node = v6.node_;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > > *)(&v6.node_->value_base_.data_.data_.align_ + 7 * v16 + 2),
      &v18);
    v8 = 56LL * v16;
    if ( *(_QWORD *)((char *)&node->value_base_.data_.data_.align_ + v8 + 32)
      || node->value_base_.data_.data_.buf[v8 + 64] )
    {
      if ( !*((_QWORD *)&node->value_base_.data_.data_.align_ + 453) )
        goto LABEL_5;
    }
    else
    {
      *((_QWORD *)&node->value_base_.data_.data_.align_ + 453) &= ~v17;
      if ( !*((_QWORD *)&node->value_base_.data_.data_.align_ + 453) )
      {
LABEL_5:
        next = node->next_;
        v10 = node->hash_ & (this->streamingStateByCluster.table_.bucket_count_ - 1);
        v11 = this->streamingStateByCluster.table_.buckets_[v10].next_;
        do
        {
          v12 = v11;
          v11 = v11->next_;
        }
        while ( v11 != node );
        do
        {
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::delete_node(
            &this->streamingStateByCluster.table_,
            v12);
          if ( v12->next_ )
          {
            v14 = (__int64)v12->next_[1].next_ & (this->streamingStateByCluster.table_.bucket_count_ - 1);
            if ( v14 == v10 )
            {
              v14 = v10;
            }
            else
            {
              buckets = this->streamingStateByCluster.table_.buckets_;
              buckets[v14].next_ = v12;
              if ( buckets[v10].next_ == v12 )
                goto LABEL_14;
            }
          }
          else
          {
            buckets = this->streamingStateByCluster.table_.buckets_;
            v14 = v10;
            if ( buckets[v10].next_ == v12 )
LABEL_14:
              buckets[v10].next_ = 0;
          }
          v10 = v14;
        }
        while ( v12->next_ != next );
      }
    }
  }
}


// Address: 0xff7010 | Name: _ZN3RBX7Network17StreamingObserver13stepResizeJobEv
void __fastcall RBX::Network::StreamingObserver::stepResizeJob(RBX::Network::StreamingObserver *this)
{
  float v1; // xmm2_4
  float currentReplicatorCapacity; // xmm0_4
  float v3; // xmm2_4
  __int64 v4; // rax
  float v5; // xmm1_4
  float v6; // xmm2_4
  uint32_t v7; // edx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  unsigned __int64 v9; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  unsigned __int64 v11; // rcx
  float v12; // [rsp+0h] [rbp-14h]

  v1 = (float)dword_284F318 / 100.0;
  if ( byte_2A00164 )
  {
    v12 = (float)dword_284F318 / 100.0;
    FLog::FastLogFormatted(
      byte_2A00164,
      "Step resize job. cap = %d threshold = %f reps = %d",
      this->currentReplicatorCapacity,
      v1,
      (*((_QWORD *)this->megaReplicator + 30) - *((_QWORD *)this->megaReplicator + 29)) >> 3);
    v1 = v12;
  }
  currentReplicatorCapacity = (float)(int)this->currentReplicatorCapacity;
  v3 = v1 * currentReplicatorCapacity;
  v4 = (__int64)(*((_QWORD *)this->megaReplicator + 30) - *((_QWORD *)this->megaReplicator + 29)) >> 3;
  if ( v4 < 0 )
  {
    v5 = (float)(int)(((unsigned __int64)v4 >> 1) | v4 & 1) + (float)(int)(((unsigned __int64)v4 >> 1) | v4 & 1);
    if ( v5 < v3 )
      return;
  }
  else
  {
    v5 = (float)(int)v4;
    if ( (float)(int)v4 < v3 )
      return;
  }
  v6 = (float)dword_284F328 / 100.0;
  v7 = (int)fmaxf(currentReplicatorCapacity * v6, v5 * v6);
  this->currentReplicatorCapacity = v7;
  if ( byte_2A00164 )
    FLog::FastLogFormatted(byte_2A00164, "Growing. mult = %f newcap = %d", v6, v7);
  if ( this->streamingStateByCluster.table_.size_ )
  {
    for ( i = this->streamingStateByCluster.table_.buckets_[this->streamingStateByCluster.table_.bucket_count_].next_;
          i;
          i = i->next_ )
    {
      while ( 1 )
      {
        v9 = this->currentReplicatorCapacity;
        next = i[452].next_;
        v11 = i[453].next_ - next;
        if ( v11 >= v9 )
          break;
        std::vector<unsigned long>::__append((std::vector<unsigned long> *)&i[452], v9 - v11);
        i = i->next_;
        if ( !i )
          return;
      }
      if ( v11 > v9 )
        i[453].next_ = &next[v9];
    }
  }
}


// Address: 0xff7190 | Name: _ZN3RBX7Network17StreamingObserver23sendChangeToReplicatorsERKNS1_12RegionChangeE
void __fastcall RBX::Network::StreamingObserver::sendChangeToReplicators(
        RBX::Network::StreamingObserver *this,
        const RBX::Network::StreamingObserver::RegionChange *change)
{
  RBX::Network::MegaReplicator *megaReplicator; // rax
  __int64 v3; // rbx
  __int64 i; // r15
  RBX::Network::Replicator::StreamJob *v5; // rdi

  megaReplicator = this->megaReplicator;
  v3 = *((_QWORD *)megaReplicator + 29);
  for ( i = *((_QWORD *)megaReplicator + 30); i != v3; v3 += 8 )
  {
    v5 = *(RBX::Network::Replicator::StreamJob **)(*(_QWORD *)v3 + 7944LL);
    if ( v5 )
    {
      if ( *((_BYTE *)v5 + 1112) )
        RBX::Network::Replicator::StreamJob::megaOnStreamRegionChanged(v5, change);
    }
  }
}


// Address: 0xff71e0 | Name: _ZN3RBX7Network17StreamingObserverC2EPNS_9DataModelERNS0_14MegaReplicatorE
void __fastcall RBX::Network::StreamingObserver::StreamingObserver(
        RBX::Network::StreamingObserver *this,
        RBX::DataModel *dataModel,
        RBX::Network::MegaReplicator *megaReplicator)
{
  *(__m128i *)&this->_vptr$MovementCallback = _mm_unpacklo_epi64(
                                                (__m128i)(unsigned __int64)&off_288B3B0,
                                                (__m128i)(unsigned __int64)off_288B3E0);
  this->streamingStateByCluster.table_.current_ = 0;
  *(_OWORD *)&this->streamingStateByCluster.table_.bucket_count_ = 0x10u;
  this->streamingStateByCluster.table_.mlf_ = 1.0;
  this->resizeJob = 0;
  *(_OWORD *)&this->streamingStateByCluster.table_.max_load_ = 0;
  this->dataModel = dataModel;
  this->megaReplicator = megaReplicator;
  this->currentReplicatorCapacity = dword_284F308;
}


// Address: 0xff7240 | Name: _ZN3RBX7Network17StreamingObserver10initializeEv
void __fastcall RBX::Network::StreamingObserver::initialize(RBX::Network::StreamingObserver *this)
{
  __int64 v1; // rax
  RBX::Primitive **v2; // r15
  RBX::Primitive **v3; // rbp
  const RBX::Extents *FastFuzzyExtents; // rsi
  int v5; // r12d
  int v6; // r13d
  RBX::Network::StreamingObserver::RegionCluster *inserted; // rbp
  RBX::Instance *Terrain; // rax
  RBX::Instance *v9; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Voxel2::Region *v12; // rsi
  int y; // r12d
  int z; // r15d
  int v15; // r13d
  RBX::Network::StreamingObserver::RegionCluster *v16; // rax
  __int64 v17; // rcx
  boost::shared_ptr<RBX::TaskScheduler::Job> v18; // rdi
  boost::detail::sp_if_not_array<RBX::Network::StreamingObserver::ResizeJob>::type v19; // rax
  boost::shared_ptr<RBX::Network::StreamingObserver::ResizeJob> v20; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v22; // rbp
  boost::detail::sp_counted_base *v23; // rax
  boost::detail::sp_counted_base *v24; // rbx
  FLog::Channel v25; // bl
  double v26; // xmm1_8
  unsigned int category; // [rsp+Ch] [rbp-CCh]
  boost::shared_ptr<RBX::Network::StreamingObserver::ResizeJob> clusterId; // [rsp+10h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+20h] [rbp-B8h]
  RBX::StreamRegion::IdExtents::const_iterator v30; // [rsp+28h] [rbp-B0h] BYREF
  RBX::StreamRegion::IdExtents v31; // [rsp+40h] [rbp-98h] BYREF
  RBX::Primitive **v32; // [rsp+58h] [rbp-80h]
  const RBX::Voxel2::Region *v33; // [rsp+60h] [rbp-78h]
  RBX::Voxel2::IdRange::const_iterator args; // [rsp+68h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+80h] [rbp-58h] BYREF
  double v36; // [rsp+90h] [rbp-48h]
  double sec; // [rsp+98h] [rbp-40h]
  RBX::Instance *v38; // [rsp+A0h] [rbp-38h]

  category = RBX::Memory::setCurrentCategory(dword_29FF7EC);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 472LL);
  if ( *(_DWORD *)(v1 + 192) )
  {
    v2 = *(RBX::Primitive ***)(v1 + 184);
    v3 = &v2[*(int *)(v1 + 192)];
    v32 = v3;
    do
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)*v2 + 18) + 24LL))(*((_QWORD *)*v2 + 18)) != 10 )
      {
        FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(*v2);
        RBX::StreamRegion::regionExtentsFromPrimitiveExtents(&v31, FastFuzzyExtents);
        v30.parent = &v31;
        v30.position = (RBX::Vector3int32)v31.low;
        v5 = v31.high.internalValue.x + 1;
        v6 = v31.high.internalValue.y + 1;
        LODWORD(v33) = v31.high.internalValue.z + 1;
        while ( v30.position.x != v5 || v30.position.y != v6 || v30.position.z != (_DWORD)v33 )
        {
          args.parent = (const RBX::Voxel2::IdRange *)*v2;
          clusterId.px = (boost::shared_ptr<RBX::Network::StreamingObserver::ResizeJob>::element_type *)(((unsigned __int64)(unsigned int)(v30.position.y >> 2) << 32) | (unsigned int)(v30.position.x >> 2));
          LODWORD(clusterId.pn.pi_) = v30.position.z >> 2;
          HIDWORD(clusterId.pn.pi_) = ((v30.position.x & 3) + 4 * (v30.position.y & 3))
                                    | (16 * LOBYTE(v30.position.z)) & 0x30;
          v29 = 1LL << SBYTE4(clusterId.pn.pi_);
          inserted = RBX::Network::StreamingObserver::getOrInsertCluster(this, (const RBX::Vector3int32 *)&clusterId);
          boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>>::emplace_impl<RBX::Primitive * const&>(
            (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > > *)((char *)inserted + 56 * SHIDWORD(clusterId.pn.pi_)),
            (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > >::key_type *)&args,
            (RBX::Primitive *const *)&args);
          *((_QWORD *)inserted + 451) |= v29;
          RBX::StreamRegion::IdExtents::const_iterator::operator++(&v30);
        }
        v3 = v32;
      }
      ++v2;
    }
    while ( v2 != v3 );
    v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 472LL);
  }
  (*(void (__fastcall **)(_QWORD, RBX::Network::StreamingObserver *, __int64))(**(_QWORD **)(*(_QWORD *)(v1 + 784)
                                                                                           + 352LL)
                                                                             + 160LL))(
    *(_QWORD *)(*(_QWORD *)(v1 + 784) + 352LL),
    this,
    13);
  v36 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  Terrain = RBX::WorldRoot::getTerrain(*((const RBX::WorldRoot **)this->dataModel + 99));
  v9 = Terrain;
  if ( Terrain )
  {
    descriptor = Terrain->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v9 = 0;
  }
  else
  {
    v9 = 0;
  }
  v38 = v9;
  RBX::Voxel2::Grid::getNonEmptyRegions((RBX::Voxel2::Grid *)&v31);
  v12 = *(const RBX::Voxel2::Region **)&v31.low.internalValue.x;
  v32 = *(RBX::Primitive ***)&v31.low.internalValue.z;
  if ( *(_QWORD *)&v31.low.internalValue.x != *(_QWORD *)&v31.low.internalValue.z )
  {
    do
    {
      v33 = v12;
      RBX::Voxel2::Region::getChunkIds((RBX::Voxel2::IdRange *)&v30, v12, 4u);
      args.parent = (const RBX::Voxel2::IdRange *)&v30;
      args.position = *(RBX::Vector3int32 *)&v30.parent;
      y = v30.position.y;
      z = v30.position.z;
      v15 = *((_DWORD *)&v30.position + 3);
      while ( args.position.x != y || args.position.y != z || args.position.z != v15 )
      {
        clusterId.px = (boost::shared_ptr<RBX::Network::StreamingObserver::ResizeJob>::element_type *)(((unsigned __int64)(unsigned int)(args.position.y >> 2) << 32) | (unsigned int)(args.position.x >> 2));
        LODWORD(clusterId.pn.pi_) = args.position.z >> 2;
        HIDWORD(clusterId.pn.pi_) = ((args.position.x & 3) + 4 * (args.position.y & 3))
                                  | (16 * LOBYTE(args.position.z)) & 0x30;
        v29 = 1LL << SBYTE4(clusterId.pn.pi_);
        v16 = RBX::Network::StreamingObserver::getOrInsertCluster(this, (const RBX::Vector3int32 *)&clusterId);
        v17 = *((_QWORD *)v16 + 451) | v29;
        *((_BYTE *)v16 + 56 * SHIDWORD(clusterId.pn.pi_) + 48) = 1;
        *((_QWORD *)v16 + 451) = v17;
        RBX::Voxel2::IdRange::const_iterator::operator++(&args);
      }
      v12 = v33 + 1;
    }
    while ( &v33[1] != (const RBX::Voxel2::Region *)v32 );
  }
  RBX::Voxel2::Grid::connectListener((RBX::Voxel2::Grid *)v38[3].weak_this_.pn.pi_, &this->RBX::Voxel2::GridListener);
  v30.parent = (const RBX::StreamRegion::IdExtents *)this;
  v18.pn.pi_ = (boost::detail::sp_counted_base *)&v30;
  v19 = boost::make_shared<RBX::Network::StreamingObserver::ResizeJob,RBX::Network::StreamingObserver*>((RBX::Network::StreamingObserver **)&v30);
  v20 = clusterId;
  clusterId = 0;
  pi = this->resizeJob.pn.pi_;
  this->resizeJob = v20;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::StreamRegion::IdExtents::const_iterator *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &v30,
        v19.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v22 = (volatile signed __int32 *)clusterId.pn.pi_;
  if ( clusterId.pn.pi_ )
  {
    if ( !_InterlockedSub(&clusterId.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::StreamRegion::IdExtents::const_iterator *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
        v22,
        &v30,
        v19.pn.pi_);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  job.px = this->resizeJob.px;
  v23 = this->resizeJob.pn.pi_;
  job.pn.pi_ = v23;
  if ( v23 )
    _InterlockedAdd(&v23->use_count_, 1u);
  v18.px = &job;
  RBX::TaskScheduler::add(v18);
  v24 = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  v25 = byte_2A34B40;
  if ( byte_2A34B40 )
  {
    v26 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    FLog::FastLogFormatted(
      v25,
      "Initialized StreamingObserver. Physics: %.3fms Total: %.3fms",
      (v36 - sec) * 1000.0,
      (v26 - sec) * 1000.0);
  }
  if ( *(_QWORD *)&v31.low.internalValue.x )
  {
    *(_QWORD *)&v31.low.internalValue.z = *(_QWORD *)&v31.low.internalValue.x;
    operator delete(*(void **)&v31.low.internalValue.x);
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0xff77e0 | Name: _ZN3RBX7Network17StreamingObserver4stopEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::StreamingObserver::stop(RBX::Network::StreamingObserver *this)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v3; // rdi
  volatile signed __int32 *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  const RBX::WorldRoot *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  RBX::Instance *Terrain; // rax
  RBX::Instance *v11; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Voxel2::Grid *v14; // rdi
  bucket *v15; // rbx
  size_t bucket_count; // rdx
  boost::shared_ptr<RBX::Network::StreamingObserver::ResizeJob>::element_type *px; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v18; // [rsp+8h] [rbp-20h]

  px = this->resizeJob.px;
  pi = this->resizeJob.pn.pi_;
  v18 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v3.px = &px;
  RBX::TaskScheduler::removeBlocking(v3);
  v4 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = this->resizeJob.pn.pi_;
  this->resizeJob = 0;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = (const RBX::WorldRoot *)*((_QWORD *)this->dataModel + 99);
  if ( v6 )
  {
    v7 = *((_QWORD *)v6 + 59);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 784);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 352);
        if ( v9 )
          (*(void (__fastcall **)(__int64, RBX::Network::StreamingObserver *))(*(_QWORD *)v9 + 168LL))(v9, this);
      }
    }
    Terrain = RBX::WorldRoot::getTerrain(v6);
    if ( Terrain )
    {
      v11 = Terrain;
      descriptor = Terrain->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v14 = (RBX::Voxel2::Grid *)v11[3].weak_this_.pn.pi_;
        if ( v14 )
          RBX::Voxel2::Grid::disconnectListener(v14, &this->RBX::Voxel2::GridListener);
      }
    }
  }
  if ( this->streamingStateByCluster.table_.size_ )
  {
    v15 = &this->streamingStateByCluster.table_.buckets_[this->streamingStateByCluster.table_.bucket_count_];
    do
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::delete_node(
        &this->streamingStateByCluster.table_,
        v15);
    while ( v15->next_ );
    bucket_count = this->streamingStateByCluster.table_.bucket_count_;
    if ( bucket_count )
      memset(this->streamingStateByCluster.table_.buckets_, 0, 8 * bucket_count);
  }
}


// Address: 0xff7990 | Name: _ZN3RBX7Network17StreamingObserver19onPrimitiveMovementEPNS_9PrimitiveERKNS_9Collision15SpatialHashBase16MovementCallback10UpdateInfoE
void __fastcall RBX::Network::StreamingObserver::onPrimitiveMovement(
        RBX::Network::StreamingObserver *this,
        RBX::Primitive *p,
        const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *info)
{
  RBX::Network::StreamingObserver *v4; // r13
  unsigned int v5; // eax
  const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *v6; // rdx
  int x; // r14d
  bool v8; // bl
  unsigned int updateType; // ecx
  unsigned int v10; // edx
  const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *v11; // rdx
  int y; // r13d
  int z; // ebx
  unsigned __int64 v14; // r12
  int v15; // r15d
  unsigned __int64 v16; // rbp
  int v17; // r12d
  int v18; // r14d
  int v19; // r15d
  unsigned __int64 v20; // rbp
  int v21; // r13d
  unsigned __int64 v22; // rbx
  __int64 v23; // r12
  __int64 v24; // r14
  int v25; // r15d
  int v26; // ebx
  int v27; // ebp
  int v28; // r12d
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // r13
  RBX::Network::StreamingObserver::RegionCluster *inserted; // rbp
  __int64 v32; // r14
  __int64 v33; // rbx
  bool v34; // zf
  _QWORD *v35; // r12
  void *v36; // r15
  signed __int64 v37; // r12
  signed __int64 v38; // rbp
  unsigned __int64 v39; // rax
  __int64 v40; // rbx
  unsigned __int64 v41; // rax
  char *v42; // rax
  RBX::Vector3int32 *v43; // rsi
  char *v44; // r14
  RBX::Network::StreamingObserver *v45; // rbp
  RBX::PartInstance *v46; // rsi
  __int128 v47; // xmm0
  volatile signed __int32 *v48; // rbx
  volatile signed __int32 *v49; // rbx
  RBX::Network::MegaReplicator *megaReplicator; // rax
  __int64 v51; // rbp
  __int64 i; // rbx
  RBX::Network::Replicator::StreamJob *v53; // rdi
  volatile signed __int32 *v54; // rbx
  int v55; // eax
  int v56; // eax
  struct _Unwind_Exception *v57; // rbx
  const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *v58; // [rsp+8h] [rbp-130h]
  _OWORD v59[2]; // [rsp+10h] [rbp-128h] BYREF
  _OWORD v60[2]; // [rsp+30h] [rbp-108h] BYREF
  void *src[2]; // [rsp+50h] [rbp-E8h] BYREF
  char *v62; // [rsp+60h] [rbp-D8h]
  unsigned int category; // [rsp+74h] [rbp-C4h]
  RBX::Network::StreamingObserver *v64; // [rsp+78h] [rbp-C0h]
  RBX::StreamRegion::IdExtents::const_iterator v65; // [rsp+80h] [rbp-B8h] BYREF
  RBX::Primitive *primitive; // [rsp+A0h] [rbp-98h]
  int v67; // [rsp+ACh] [rbp-8Ch]
  int v68; // [rsp+B0h] [rbp-88h]
  int v69; // [rsp+B4h] [rbp-84h]
  RBX::StreamRegion::IdExtents::const_iterator v70; // [rsp+B8h] [rbp-80h] BYREF
  char *v71; // [rsp+D0h] [rbp-68h]
  __int128 v72; // [rsp+D8h] [rbp-60h]
  __int128 v73; // [rsp+E8h] [rbp-50h]
  __int64 v74; // [rsp+F8h] [rbp-40h]
  RBX::Primitive *args[7]; // [rsp+100h] [rbp-38h] BYREF

  primitive = p;
  v4 = this;
  v5 = RBX::Memory::setCurrentCategory(dword_29FF7EC);
  v6 = info;
  x = info->oldSpatialExtents.low.x;
  v8 = 1;
  if ( x <= v6->oldSpatialExtents.high.x && v6->oldSpatialExtents.low.y <= v6->oldSpatialExtents.high.y )
    v8 = v6->oldSpatialExtents.low.z > v6->oldSpatialExtents.high.z;
  v58 = v6;
  updateType = v6->updateType;
  v10 = v6->updateType - 1;
  if ( !v8 || v10 >= 2 )
  {
    memset(v59, 0, 24);
    memset(v60, 0, 24);
    v64 = this;
    category = v5;
    if ( v10 > 1 )
    {
      *(_QWORD *)&v59[0] = 0x100000001LL;
      DWORD2(v59[0]) = 1;
      v11 = v58;
      if ( updateType > 1 )
      {
LABEL_13:
        *(_QWORD *)&v60[0] = 0x100000001LL;
        DWORD2(v60[0]) = 1;
        goto LABEL_25;
      }
    }
    else
    {
      v11 = v58;
      y = v58->oldSpatialExtents.low.y;
      z = v58->oldSpatialExtents.low.z;
      v14 = *(_QWORD *)&v58->oldSpatialExtents.high.x;
      v15 = v58->oldSpatialExtents.high.z;
      v16 = HIDWORD(v14);
      if ( z < v15 && x < (int)v14 && y < SHIDWORD(v14) )
      {
        if ( !(_BYTE)byte_29FEE00 )
        {
          v55 = __cxa_guard_acquire(&byte_29FEE00);
          v11 = v58;
          if ( v55 )
          {
            qword_29FEDF0 = 0x100000001LL;
            dword_29FEDF8 = 1;
            __cxa_guard_release(&byte_29FEE00);
            v11 = v58;
          }
        }
        LODWORD(v16) = HIDWORD(v14) - HIDWORD(qword_29FEDF0);
        LODWORD(v14) = v14 - qword_29FEDF0;
        v15 -= dword_29FEDF8;
        updateType = v11->updateType;
      }
      DWORD1(v59[0]) = y >> 6;
      LODWORD(v59[0]) = x >> 6;
      DWORD2(v59[0]) = z >> 6;
      LODWORD(v59[1]) = (int)v16 >> 6;
      HIDWORD(v59[0]) = (int)v14 >> 6;
      DWORD1(v59[1]) = v15 >> 6;
      v4 = v64;
      if ( updateType > 1 )
        goto LABEL_13;
    }
    v17 = v11->newSpatialExtents.low.x;
    v18 = v11->newSpatialExtents.low.y;
    v19 = v11->newSpatialExtents.low.z;
    v20 = *(_QWORD *)&v11->newSpatialExtents.high.x;
    v21 = v11->newSpatialExtents.high.z;
    v22 = HIDWORD(v20);
    if ( v19 < v21 && v17 < (int)v20 && v18 < SHIDWORD(v20) )
    {
      if ( !(_BYTE)byte_29FEE00 )
      {
        v56 = __cxa_guard_acquire(&byte_29FEE00);
        v11 = v58;
        if ( v56 )
        {
          qword_29FEDF0 = 0x100000001LL;
          dword_29FEDF8 = 1;
          __cxa_guard_release(&byte_29FEE00);
          v11 = v58;
        }
      }
      LODWORD(v22) = HIDWORD(v20) - HIDWORD(qword_29FEDF0);
      LODWORD(v20) = v20 - qword_29FEDF0;
      v21 -= dword_29FEDF8;
      updateType = v11->updateType;
    }
    v23 = (unsigned int)(v17 >> 6);
    v24 = (unsigned int)(v18 >> 6);
    v25 = v19 >> 6;
    *(_QWORD *)&v60[0] = v23 + (v24 << 32);
    DWORD2(v60[0]) = v25;
    LODWORD(v60[1]) = (int)v22 >> 6;
    HIDWORD(v60[0]) = (int)v20 >> 6;
    DWORD1(v60[1]) = v21 >> 6;
    v4 = v64;
    if ( updateType == 1 )
    {
      if ( LODWORD(v59[0]) == (_DWORD)v23
        && *(_OWORD *)((char *)v59 + 4) == __PAIR128__(*(unsigned __int64 *)((char *)v60 + 12), __PAIR64__(v25, v24))
        && DWORD1(v59[1]) == DWORD1(v60[1]) )
      {
LABEL_87:
        v5 = category;
        goto LABEL_88;
      }
LABEL_26:
      v70.parent = (const RBX::StreamRegion::IdExtents *)v59;
      v70.position = *(RBX::Vector3int32 *)v59;
      v26 = HIDWORD(v59[0]) + 1;
      v27 = LODWORD(v59[1]) + 1;
      v28 = DWORD1(v59[1]) + 1;
      while ( v70.position.x != v26 || v70.position.y != v27 || v70.position.z != v28 )
      {
        if ( v70.position.x < SLODWORD(v60[0])
          || v70.position.x > SHIDWORD(v60[0])
          || v70.position.y < SDWORD1(v60[0])
          || v70.position.y > SLODWORD(v60[1])
          || v70.position.z < SDWORD2(v60[0])
          || v70.position.z > SDWORD1(v60[1]) )
        {
          RBX::Network::StreamingObserver::removePrimitiveFromRegion(v4, &v70.position, primitive);
        }
        RBX::StreamRegion::IdExtents::const_iterator::operator++(&v70);
      }
      updateType = v58->updateType;
LABEL_39:
      *(_OWORD *)src = 0;
      v62 = 0;
      if ( updateType <= 1 )
      {
        v65.parent = (const RBX::StreamRegion::IdExtents *)v60;
        v65.position = *(RBX::Vector3int32 *)v60;
        v69 = HIDWORD(v60[0]) + 1;
        v68 = LODWORD(v60[1]) + 1;
        v67 = DWORD1(v60[1]) + 1;
        v29 = 0xAAAAAAAAAAAAAAABLL;
        while ( v65.position.x != v69 || v65.position.y != v68 || v65.position.z != v67 )
        {
          if ( v65.position.x < SLODWORD(v59[0])
            || v65.position.x > SHIDWORD(v59[0])
            || v65.position.y < SDWORD1(v59[0])
            || v65.position.y > SLODWORD(v59[1])
            || v65.position.z < SDWORD2(v59[0])
            || v65.position.z > SDWORD1(v59[1]) )
          {
            v30 = v29;
            args[0] = primitive;
            HIDWORD(v70.parent) = v65.position.y >> 2;
            LODWORD(v70.parent) = v65.position.x >> 2;
            v70.position.x = v65.position.z >> 2;
            v70.position.y = ((v65.position.x & 3) + 4 * (v65.position.y & 3)) | (16 * LOBYTE(v65.position.z)) & 0x30;
            *(_QWORD *)&v70.position.z = 1LL << SLOBYTE(v70.position.y);
            inserted = RBX::Network::StreamingObserver::getOrInsertCluster(v64, (const RBX::Vector3int32 *)&v70);
            v32 = *((_QWORD *)inserted + 451);
            v33 = *(_QWORD *)&v70.position.z;
            boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>>::emplace_impl<RBX::Primitive * const&>(
              (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > > *)((char *)inserted + 56 * v70.position.y),
              args,
              args);
            *((_QWORD *)inserted + 451) |= *(_QWORD *)&v70.position.z;
            v34 = (v32 & v33) == 0;
            v29 = v30;
            if ( v34 )
            {
              v35 = src[1];
              if ( src[1] == v62 )
              {
                v36 = src[0];
                v37 = (char *)src[1] - (char *)src[0];
                v38 = v30 * (((char *)src[1] - (char *)src[0]) >> 2);
                if ( (unsigned __int64)(v38 + 1) > 0x1555555555555555LL )
                {
                  v57 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(src);
                  if ( src[0] )
                  {
                    src[1] = src[0];
                    operator delete(src[0]);
                  }
                  RBX::Memory::setCurrentCategory(category);
                  _Unwind_Resume(v57);
                }
                v39 = v30 * ((v62 - (char *)src[0]) >> 2);
                v40 = 0x1555555555555555LL;
                if ( v39 > 0xAAAAAAAAAAAAAA9LL )
                  goto LABEL_58;
                v41 = 2 * v39;
                if ( v41 < v38 + 1 )
                  v41 = v38 + 1;
                v40 = v41;
                if ( v41 )
                {
LABEL_58:
                  v42 = (char *)operator new(12 * v40);
                }
                else
                {
                  v40 = 0;
                  v42 = 0;
                }
                v43 = (RBX::Vector3int32 *)&v42[12 * v38];
                v44 = &v42[12 * v40];
                *v43 = v65.position;
                if ( v37 > 0 )
                  memcpy(&v43[v37 / -12], v36, v37);
                src[0] = &v43[v37 / -12];
                src[1] = &v43[1];
                v62 = v44;
                v29 = v30;
                if ( v36 )
                  operator delete(v36);
              }
              else
              {
                *((_DWORD *)src[1] + 2) = v65.position.z;
                *v35 = *(_QWORD *)&v65.position.x;
                src[1] = (char *)src[1] + 12;
              }
            }
          }
          RBX::StreamRegion::IdExtents::const_iterator::operator++(&v65);
        }
        v45 = v64;
        if ( v58->updateType <= (unsigned int)RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo::UpdateType::UPDATE_TYPE_Change )
        {
          v73 = 0;
          v72 = 0;
          v74 = 0;
          LOBYTE(v70.parent) = 0;
          *(_OWORD *)&v70.position.x = *(_OWORD *)src;
          v71 = v62;
          *(_OWORD *)src = 0;
          v62 = 0;
          v46 = RBX::PartInstance::fromPrimitive(primitive);
          RBX::shared_from<RBX::PartInstance>(
            (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v65,
            v46);
          v47 = *(_OWORD *)&v65.parent;
          *(_OWORD *)&v65.parent = 0;
          v48 = (volatile signed __int32 *)*((_QWORD *)&v72 + 1);
          v72 = v47;
          if ( v48 )
          {
            if ( !_InterlockedSub(v48 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
              if ( !_InterlockedSub(v48 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
            }
          }
          v49 = *(volatile signed __int32 **)&v65.position.x;
          if ( *(_QWORD *)&v65.position.x )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v65.position.x + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
              if ( !_InterlockedSub(v49 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
            }
          }
          v74 = *(_QWORD *)&v60[1];
          v73 = v60[0];
          megaReplicator = v45->megaReplicator;
          v51 = *((_QWORD *)megaReplicator + 29);
          for ( i = *((_QWORD *)megaReplicator + 30); i != v51; v51 += 8 )
          {
            v53 = *(RBX::Network::Replicator::StreamJob **)(*(_QWORD *)v51 + 7944LL);
            if ( v53 && *((_BYTE *)v53 + 1112) )
              RBX::Network::Replicator::StreamJob::megaOnStreamRegionChanged(
                v53,
                (const RBX::Network::StreamingObserver::RegionChange *)&v70);
          }
          v54 = (volatile signed __int32 *)*((_QWORD *)&v72 + 1);
          if ( *((_QWORD *)&v72 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v72 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
              if ( !_InterlockedSub(v54 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
            }
          }
          if ( *(_QWORD *)&v70.position.x )
          {
            *(_QWORD *)&v70.position.z = *(_QWORD *)&v70.position.x;
            operator delete(*(void **)&v70.position.x);
          }
        }
      }
      if ( src[0] )
      {
        src[1] = src[0];
        operator delete(src[0]);
      }
      goto LABEL_87;
    }
LABEL_25:
    if ( updateType - 1 > 1 )
      goto LABEL_39;
    goto LABEL_26;
  }
LABEL_88:
  RBX::Memory::setCurrentCategory(v5);
}


// Address: 0xff82c0 | Name: _ZN3RBX7Network17StreamingObserver22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::Network::StreamingObserver::onTerrainRegionChanged(
        RBX::Network::StreamingObserver *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  RBX::Network::StreamingObserver *v5; // r14
  unsigned int v6; // eax
  RBX::Instance *Terrain; // rax
  RBX::Instance *v8; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Voxel2::Grid *pi; // rsi
  __int64 v12; // rax
  RBX::Instance *v13; // r15
  RBX::Network::StreamingObserver::RegionCluster *inserted; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdi
  _QWORD *v18; // r13
  boost::detail::sp_counted_base *v19; // rbx
  void *v20; // r12
  signed __int64 v21; // r13
  unsigned __int64 v22; // rbx
  __int64 v23; // rbp
  unsigned __int64 v24; // rax
  char *v25; // rax
  RBX::Vector3int32 *v26; // rsi
  char *v27; // r14
  RBX::Network::MegaReplicator *megaReplicator; // rax
  __int64 v29; // rbp
  __int64 i; // rbx
  RBX::Network::Replicator::StreamJob *v31; // rdi
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbp
  struct _Unwind_Exception *v34; // rbx
  boost::detail::sp_counted_base *v35; // rbp
  unsigned int category; // [rsp+Ch] [rbp-FCh]
  RBX::Voxel2::IdRange::const_iterator v37; // [rsp+10h] [rbp-F8h] BYREF
  RBX::Voxel2::Region v38; // [rsp+28h] [rbp-E0h] BYREF
  int z; // [rsp+44h] [rbp-C4h]
  int y; // [rsp+48h] [rbp-C0h]
  int x; // [rsp+4Ch] [rbp-BCh]
  char v42[8]; // [rsp+50h] [rbp-B8h] BYREF
  void *src[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v44; // [rsp+68h] [rbp-A0h]
  __int128 v45; // [rsp+78h] [rbp-90h]
  __int128 v46; // [rsp+88h] [rbp-80h]
  RBX::Network::StreamingObserver *v47; // [rsp+98h] [rbp-70h]
  RBX::Voxel2::IdRange v48; // [rsp+A0h] [rbp-68h] BYREF
  RBX::Voxel2::Box v49; // [rsp+B8h] [rbp-50h] BYREF

  v5 = this;
  v6 = RBX::Memory::setCurrentCategory(dword_29FF7EC);
  if ( !lod )
  {
    category = v6;
    Terrain = RBX::WorldRoot::getTerrain(*((const RBX::WorldRoot **)this->dataModel + 99));
    v8 = Terrain;
    if ( Terrain )
    {
      descriptor = Terrain->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v8 = 0;
    }
    else
    {
      v8 = 0;
    }
    v46 = 0;
    v45 = 0;
    v44 = 0;
    *(_OWORD *)src = 0;
    v42[0] = 1;
    RBX::Voxel2::Region::getChunkIds(&v48, region, 4u);
    v37.parent = &v48;
    v37.position = v48.begin_;
    x = v48.end_.x;
    y = v48.end_.y;
    z = v48.end_.z;
    v47 = this;
    while ( v37.position.x != x || v37.position.y != y || v37.position.z != z )
    {
      pi = (const RBX::Voxel2::Grid *)v8[3].weak_this_.pn.pi_;
      v12 = (unsigned int)(16 * v37.position.x);
      *(_QWORD *)&v38.begin_.x = v12 + ((unsigned __int64)(unsigned int)v37.position.y << 36);
      v38.begin_.z = 16 * v37.position.z;
      v38.end_.y = 16 * v37.position.y + 16;
      v38.end_.x = v12 + 16;
      v38.end_.z = 16 * v37.position.z + 16;
      RBX::Voxel2::Grid::read(&v49, pi, &v38, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
      v13 = v8;
      if ( v49.data.px )
      {
        v38.begin_.y = v37.position.y >> 2;
        v38.begin_.x = v37.position.x >> 2;
        v38.begin_.z = v37.position.z >> 2;
        v38.end_.x = ((v37.position.x & 3) + 4 * (v37.position.y & 3)) | (16 * LOBYTE(v37.position.z)) & 0x30;
        *(_QWORD *)&v38.end_.y = 1LL << SLOBYTE(v38.end_.x);
        inserted = RBX::Network::StreamingObserver::getOrInsertCluster(v5, &v38.begin_);
        v15 = *((_QWORD *)inserted + 451);
        v16 = *(_QWORD *)&v38.end_.y;
        v17 = v15 | *(_QWORD *)&v38.end_.y;
        *((_BYTE *)inserted + 56 * v38.end_.x + 48) = 1;
        *((_QWORD *)inserted + 451) = v17;
        if ( (v15 & v16) == 0 )
        {
          v18 = src[1];
          if ( src[1] == (void *)v44 )
          {
            v20 = src[0];
            v21 = (char *)src[1] - (char *)src[0];
            v22 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
            if ( v22 + 1 > 0x1555555555555555LL )
            {
              v34 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(src);
              v35 = v49.data.pn.pi_;
              if ( v49.data.pn.pi_ )
              {
                if ( !_InterlockedSub(&v49.data.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
                  if ( !_InterlockedSub(&v35->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
                }
              }
              v33 = (volatile signed __int32 *)v45;
              if ( (_QWORD)v45 )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)(v45 + 8), 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
                  if ( !_InterlockedSub(v33 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
                }
              }
              if ( src[0] )
              {
                src[1] = src[0];
                operator delete(src[0]);
              }
              RBX::Memory::setCurrentCategory(category);
              _Unwind_Resume(v34);
            }
            v23 = 0x1555555555555555LL;
            if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(v44 - (unsigned __int64)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
              goto LABEL_26;
            v24 = 0x5555555555555556LL * ((__int64)(v44 - (unsigned __int64)src[0]) >> 2);
            if ( v24 < v22 + 1 )
              v24 = v22 + 1;
            v23 = v24;
            if ( v24 )
            {
LABEL_26:
              v25 = (char *)operator new(12 * v23);
            }
            else
            {
              v23 = 0;
              v25 = 0;
            }
            v26 = (RBX::Vector3int32 *)&v25[4 * (v21 >> 2)];
            v27 = &v25[12 * v23];
            *v26 = v37.position;
            if ( v21 > 0 )
              memcpy(&v26[v21 / -12], v20, v21);
            src[0] = &v26[v21 / -12];
            src[1] = &v26[1];
            *(_QWORD *)&v44 = v27;
            v5 = v47;
            if ( v20 )
              operator delete(v20);
          }
          else
          {
            *((_DWORD *)src[1] + 2) = v37.position.z;
            *v18 = *(_QWORD *)&v37.position.x;
            src[1] = (char *)src[1] + 12;
          }
        }
      }
      else
      {
        RBX::Network::StreamingObserver::setNoTerrainForRegion(v5, &v37.position);
      }
      v19 = v49.data.pn.pi_;
      if ( v49.data.pn.pi_ && !_InterlockedSub(&v49.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
      RBX::Voxel2::IdRange::const_iterator::operator++(&v37);
      v8 = v13;
    }
    if ( src[0] != src[1] )
    {
      megaReplicator = v5->megaReplicator;
      v29 = *((_QWORD *)megaReplicator + 29);
      for ( i = *((_QWORD *)megaReplicator + 30); i != v29; v29 += 8 )
      {
        v31 = *(RBX::Network::Replicator::StreamJob **)(*(_QWORD *)v29 + 7944LL);
        if ( v31 && *((_BYTE *)v31 + 1112) )
          RBX::Network::Replicator::StreamJob::megaOnStreamRegionChanged(
            v31,
            (const RBX::Network::StreamingObserver::RegionChange *)v42);
      }
    }
    v32 = (volatile signed __int32 *)v45;
    if ( (_QWORD)v45 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v45 + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
    if ( src[0] )
    {
      src[1] = src[0];
      operator delete(src[0]);
    }
    v6 = category;
  }
  RBX::Memory::setCurrentCategory(v6);
}


// Address: 0xff8800 | Name: _ZThn8_N3RBX7Network17StreamingObserver22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall `non-virtual thunk to'RBX::Network::StreamingObserver::onTerrainRegionChanged(
        RBX::Network::StreamingObserver *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  RBX::Network::StreamingObserver::onTerrainRegionChanged(
    (RBX::Network::StreamingObserver *)((char *)this - 8),
    region,
    lod,
    RBX::DeferredContents::DeferredContents_Unknown);
}


// Address: 0xff8810 | Name: _ZN3RBX7Network17StreamingObserver28subscribeIfNewNonEmptyRegionERKNS0_10ReplicatorERKNS_12Vector3int32EPPKN5boost9unordered13unordered_setIPNS_9PrimitiveENS8_4hashISC_EENSt3__18equal_toISC_EENSF_9allocatorISC_EEEEPb
bool __fastcall RBX::Network::StreamingObserver::subscribeIfNewNonEmptyRegion(
        RBX::Network::StreamingObserver *this,
        const RBX::Network::Replicator *replicator,
        const RBX::Vector3int32 *regionId,
        const RBX::Network::StreamingObserver::PrimitiveCollection **primitivesOut,
        bool *hasTerrain)
{
  int x; // r8d
  int y; // ebx
  int z; // ecx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rsi
  boost::unordered::detail::value_base<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> > *p_value_base; // rax
  __int64 v16; // rbx
  char v17; // r8
  bool v18; // zf
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type v19; // [rsp+0h] [rbp-38h] BYREF
  int v20; // [rsp+Ch] [rbp-2Ch]
  __int64 v21; // [rsp+10h] [rbp-28h]

  x = regionId->x;
  y = regionId->y;
  z = regionId->z;
  v19.y = y >> 2;
  v19.x = regionId->x >> 2;
  v19.z = z >> 2;
  v20 = ((x & 3) + 4 * (y & 3)) | (16 * (_BYTE)z) & 0x30;
  v21 = 1LL << v20;
  v10.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                &this->streamingStateByCluster.table_,
                &v19).node_;
  if ( !v10.node_ )
    return 0;
  v11 = *((unsigned int *)replicator + 1802);
  v12 = *((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 450);
  v13 = *(_QWORD *)(v12 + 8 * v11);
  if ( (v13 & v21) == v21 )
    return 0;
  p_value_base = &v10.node_->value_base_;
  v16 = 56LL * v20;
  v17 = p_value_base->data_.data_.buf[v16 + 64];
  if ( !*(_QWORD *)((char *)&p_value_base->data_.data_.align_ + v16 + 32) )
  {
    v18 = v17 == 0;
    v17 = 1;
    if ( v18 )
      return 0;
  }
  *(_QWORD *)(v12 + 8 * v11) = v13 | v21;
  *primitivesOut = (const RBX::Network::StreamingObserver::PrimitiveCollection *)((char *)&p_value_base->data_.data_.align_
                                                                                + v16
                                                                                + 16);
  *hasTerrain = v17;
  return 1;
}


// Address: 0xff88f0 | Name: _ZN3RBX7Network17StreamingObserver15setSubscriptionERKNS0_10ReplicatorERKNS_12Vector3int32Eb
void __fastcall RBX::Network::StreamingObserver::setSubscription(
        RBX::Network::StreamingObserver *this,
        const RBX::Network::Replicator *replicator,
        const RBX::Vector3int32 *regionId,
        bool subscribed)
{
  int x; // ebx
  int y; // ebp
  int z; // ecx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v8; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type v9; // [rsp+0h] [rbp-38h] BYREF
  int v10; // [rsp+Ch] [rbp-2Ch]
  __int64 v11; // [rsp+10h] [rbp-28h]

  x = regionId->x;
  y = regionId->y;
  z = regionId->z;
  v9.y = y >> 2;
  v9.x = regionId->x >> 2;
  v9.z = z >> 2;
  v10 = ((x & 3) + 4 * (y & 3)) | (16 * (_BYTE)z) & 0x30;
  v11 = 1LL << v10;
  v8.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
               &this->streamingStateByCluster.table_,
               &v9).node_;
  if ( v8.node_ )
  {
    if ( subscribed )
      *(_QWORD *)(*((_QWORD *)&v8.node_->value_base_.data_.data_.align_ + 450)
                + 8LL * *((unsigned int *)replicator + 1802)) |= v11;
    else
      *(_QWORD *)(*((_QWORD *)&v8.node_->value_base_.data_.data_.align_ + 450)
                + 8LL * *((unsigned int *)replicator + 1802)) &= ~v11;
  }
}


// Address: 0xff89a0 | Name: _ZNK3RBX7Network17StreamingObserver20isSubscribedToRegionERKNS0_10ReplicatorERKNS_12Vector3int32E
bool __fastcall RBX::Network::StreamingObserver::isSubscribedToRegion(
        const RBX::Network::StreamingObserver *this,
        const RBX::Network::Replicator *replicator,
        const RBX::Vector3int32 *regionId)
{
  int x; // r8d
  int y; // ebx
  int z; // ecx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v6; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type v8; // [rsp+0h] [rbp-28h] BYREF
  int v9; // [rsp+Ch] [rbp-1Ch]
  __int64 v10; // [rsp+10h] [rbp-18h]

  x = regionId->x;
  y = regionId->y;
  z = regionId->z;
  v8.y = y >> 2;
  v8.x = regionId->x >> 2;
  v8.z = z >> 2;
  v9 = ((x & 3) + 4 * (y & 3)) | (16 * (_BYTE)z) & 0x30;
  v10 = 1LL << v9;
  v6.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
               &this->streamingStateByCluster.table_,
               &v8).node_;
  return v6.node_
      && (*(_QWORD *)(*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 450)
                    + 8LL * *((unsigned int *)replicator + 1802))
        & v10) != 0;
}


// Address: 0xff8a30 | Name: _ZN3RBX7Network17StreamingObserver20disconnectReplicatorEj
void __fastcall RBX::Network::StreamingObserver::disconnectReplicator(
        RBX::Network::StreamingObserver *this,
        uint32_t megaReplicatorIndex)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  __int64 v3; // r13
  boost::unordered::detail::ptr_bucket *v4; // r15
  boost::unordered::detail::ptr_bucket::link_pointer v5; // rax
  boost::unordered::detail::ptr_bucket *v6; // r12
  __int64 v7; // rbp
  boost::unordered::detail::ptr_bucket *v8; // rcx
  unsigned __int64 currentReplicatorCapacity; // rsi
  unsigned __int64 v10; // rcx

  if ( this->streamingStateByCluster.table_.size_ )
  {
    next = this->streamingStateByCluster.table_.buckets_[this->streamingStateByCluster.table_.bucket_count_].next_;
    if ( next )
    {
      v3 = megaReplicatorIndex;
      do
      {
        v4 = next + 452;
        v5 = next[452].next_;
        v6 = &v5[v3];
        v7 = next[453].next_ - (v6 + 1);
        if ( next[453].next_ != &v6[1] )
        {
          memmove(&v5[v3], &v6[1], (char *)next[453].next_ - (char *)(v6 + 1));
          v5 = v4->next_;
        }
        v8 = &v6[v7];
        next[453].next_ = v8;
        currentReplicatorCapacity = this->currentReplicatorCapacity;
        v10 = v8 - v5;
        if ( v10 >= currentReplicatorCapacity )
        {
          if ( v10 > currentReplicatorCapacity )
            next[453].next_ = &v5[currentReplicatorCapacity];
        }
        else
        {
          std::vector<unsigned long>::__append(
            (std::vector<unsigned long> *)&next[452],
            currentReplicatorCapacity - v10);
          LODWORD(currentReplicatorCapacity) = this->currentReplicatorCapacity;
          v5 = v4->next_;
        }
        v5[(unsigned int)(currentReplicatorCapacity - 1)].next_ = 0;
        next = next->next_;
      }
      while ( next );
    }
  }
}


// Address: 0xff8b20 | Name: j__ZN3RBX7Network17StreamingObserver13stepResizeJobEv
// attributes: thunk
void __fastcall RBX::Network::StreamingObserver::stepResizeJob(RBX::Network::StreamingObserver *this)
{
  _ZN3RBX7Network17StreamingObserver13stepResizeJobEv(this);
}


// Address: 0xff8b30 | Name: _ZNK3RBX7Network17StreamingObserver23testGetRegionPrimitivesERKNS_12Vector3int32EPPKN5boost9unordered13unordered_setIPNS_9PrimitiveENS5_4hashIS9_EENSt3__18equal_toIS9_EENSC_9allocatorIS9_EEEE
bool __fastcall RBX::Network::StreamingObserver::testGetRegionPrimitives(
        const RBX::Network::StreamingObserver *this,
        const RBX::Vector3int32 *regionId,
        const RBX::Network::StreamingObserver::PrimitiveCollection **primitivesOut)
{
  int x; // r8d
  int y; // ebx
  int z; // ecx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v7; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster> >,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type v9; // [rsp+0h] [rbp-28h] BYREF
  int v10; // [rsp+Ch] [rbp-1Ch]
  __int64 v11; // [rsp+10h] [rbp-18h]

  x = regionId->x;
  y = regionId->y;
  z = regionId->z;
  v9.y = y >> 2;
  v9.x = regionId->x >> 2;
  v9.z = z >> 2;
  v10 = ((x & 3) + 4 * (y & 3)) | (16 * (_BYTE)z) & 0x30;
  v11 = 1LL << v10;
  v7.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Network::StreamingObserver::RegionCluster>>,RBX::Vector3int32,RBX::Network::StreamingObserver::RegionCluster,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
               &this->streamingStateByCluster.table_,
               &v9).node_;
  if ( v7.node_ )
  {
    *primitivesOut = (const RBX::Network::StreamingObserver::PrimitiveCollection *)(&v7.node_->value_base_.data_.data_.align_
                                                                                  + 7 * v10
                                                                                  + 2);
    return 1;
  }
  else
  {
    return 0;
  }
}


// Address: 0xffa110 | Name: _ZN3RBX7Network17StreamingObserver9ResizeJobC2EPS1_
void __fastcall RBX::Network::StreamingObserver::ResizeJob::ResizeJob(
        RBX::Network::StreamingObserver::ResizeJob *this,
        RBX::Network::StreamingObserver *owner)
{
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v2; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v3; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v5; // rbx
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::DataModel>(priority, owner->dataModel);
  v2 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v2 = 0;
  arbiter.px = v2;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v3.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v3.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
  RBX::DataModelJob::DataModelJob(
    this,
    "StreamingObserverResizeJob",
    Write,
    0,
    v3,
    RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  *(_QWORD *)this = off_288B4A8;
  *((_QWORD *)this + 58) = owner;
}


// Address: 0xffa320 | Name: _ZN3RBX7Network17StreamingObserver9ResizeJobD0Ev
void __fastcall RBX::Network::StreamingObserver::ResizeJob::~ResizeJob(
        RBX::Network::StreamingObserver::ResizeJob *this)
{
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0xffa340 | Name: _ZN3RBX7Network17StreamingObserver9ResizeJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::StreamingObserver::ResizeJob::stepDataModelJob(
        RBX::Network::StreamingObserver::ResizeJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::Network::StreamingObserver::stepResizeJob(*((RBX::Network::StreamingObserver **)this + 58));
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0xffa400 | Name: _GLOBAL__sub_I_StreamingObserver.cpp
void __cdecl GLOBAL__sub_I_StreamingObserver_cpp()
{
  qword_2A000E0 = (__int64)boost::system::generic_category();
  qword_2A000E8 = (__int64)boost::system::generic_category();
  qword_2A000F0 = (__int64)boost::system::system_category();
  qword_2A000F8 = 0x400000004LL;
  dword_2A00100 = 4;
  qword_2A00104 = 0x600000006LL;
  dword_2A0010C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_2A00110);
  qword_2A00130 = -1;
  word_2A00138 = -1;
  xmmword_2A00140 = 0;
  qword_2A00150 = 0;
  qword_2A00150 = (__int64)operator new(0x30u);
  xmmword_2A00140 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A00150, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00140, &dso_handle);
  dword_2A00158 = FLog::RegisterInt(
                    "StreamingObserverInitialReplicatorCapacity",
                    &dword_284F308,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0015C = FLog::RegisterInt(
                    "StreamingObserverGrowthThresholdPercentage",
                    &dword_284F318,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00160 = FLog::RegisterInt(
                    "StreamingObserverGrowthRatePercentage",
                    &dword_284F328,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00168 = FLog::RegisterLogGroup("StreamingObserverDetailed", &byte_2A00164, FastVarType::FASTVARTYPE_DYNAMIC);
}


