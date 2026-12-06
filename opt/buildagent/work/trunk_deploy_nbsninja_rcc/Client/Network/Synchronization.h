// Address: 0xecf640 | Name: _ZN3RBX7Network4Sync4BaseINS1_9SlaveItemENS1_12AttributeKeyEED2Ev
void __fastcall RBX::Network::Sync::Base<RBX::Network::Sync::SlaveItem,RBX::Network::Sync::AttributeKey>::~Base(
        RBX::Network::Sync::Base<RBX::Network::Sync::SlaveItem,RBX::Network::Sync::AttributeKey> *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx

  std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::Sync::AttributeKey const*>>::~queue(&this->expirationQueue.queue);
  buckets = this->itemMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->itemMap.table_.size_ )
    {
      bucket_count = this->itemMap.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --this->itemMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->itemMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->itemMap.table_.max_load_ = 0;
  }
}


// Address: 0xecfdf0 | Name: _ZN3RBX7Network4Sync5SlaveINS1_12AttributeKeyEE22slaveOnReceivedChangedES3_b
__int64 __fastcall RBX::Network::Sync::Slave<RBX::Network::Sync::AttributeKey>::slaveOnReceivedChanged(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::key_type *a2,
        char a3)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::emplace_return v5; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> > >::node_pointer node; // rbp
  bool second; // r15
  RBX::Time v8; // xmm0_8
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  __int64 result; // rax
  RBX::Network::Sync::SlaveItem args; // [rsp+10h] [rbp-38h] BYREF

  memset(&args, 0, sizeof(args));
  v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::SlaveItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::emplace_impl<RBX::Network::Sync::AttributeKey const&,RBX::Network::Sync::SlaveItem>(
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)(a1 + 8),
         a2,
         (const RBX::Network::Sync::AttributeKey *)a2,
         &args);
  node = v5.first.node_;
  second = v5.second;
  *((double *)&v5.first.node_->value_base_.data_.data_.align_ + 5) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                   + *(double *)a1;
  if ( second )
  {
    v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 1, 0) )
      ;
    v9 = *(_QWORD *)(a1 + 96);
    if ( !v9 )
      *(RBX::Time *)(a1 + 112) = v8;
    v10 = *(_QWORD *)(a1 + 64);
    v11 = *(_QWORD *)(a1 + 72);
    v12 = 32 * (v11 - v10) - 1;
    if ( *(_QWORD *)(a1 + 72) == v10 )
      v12 = *(_QWORD *)(a1 + 72) - v10;
    v13 = *(_QWORD *)(a1 + 88) + v9;
    if ( v12 == v13 )
    {
      std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::Network::Sync::AttributeKey const*>>::__add_back_capacity((std::deque<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *>> *)(a1 + 56));
      v10 = *(_QWORD *)(a1 + 64);
      v11 = *(_QWORD *)(a1 + 72);
      v13 = *(_QWORD *)(a1 + 96) + *(_QWORD *)(a1 + 88);
    }
    if ( v11 == v10 )
      v14 = 0;
    else
      v14 = *(_QWORD *)(v10 + 8 * (v13 >> 8)) + 16LL * (unsigned __int8)v13;
    *(_QWORD *)v14 = &node->value_base_;
    *(RBX::Time *)(v14 + 8) = v8;
    ++*(_QWORD *)(a1 + 96);
    _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 0, 1);
  }
  result = 0;
  if ( !a3 )
    result = (unsigned int)(*((_DWORD *)&node->value_base_.data_.data_.align_ + 8) + 1);
  *((_DWORD *)&node->value_base_.data_.data_.align_ + 8) = result;
  node->value_base_.data_.data_.buf[48] = 0;
  return result;
}


// Address: 0xfe6110 | Name: _ZN3RBX7Network4Sync4BaseINS1_10MasterItemENS1_12AttributeKeyEED2Ev
void __fastcall RBX::Network::Sync::Base<RBX::Network::Sync::MasterItem,RBX::Network::Sync::AttributeKey>::~Base(
        RBX::Network::Sync::Base<RBX::Network::Sync::MasterItem,RBX::Network::Sync::AttributeKey> *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx

  std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::Sync::AttributeKey const*>>::~queue(&this->expirationQueue.queue);
  buckets = this->itemMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->itemMap.table_.size_ )
    {
      bucket_count = this->itemMap.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --this->itemMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->itemMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->itemMap.table_.max_load_ = 0;
  }
}


// Address: 0xfe7100 | Name: _ZN3RBX7Network4Sync6MasterINS1_12AttributeKeyEE15masterOnChangedES3_
void __fastcall RBX::Network::Sync::Master<RBX::Network::Sync::AttributeKey>::masterOnChanged(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::key_type *a2)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::emplace_return v3; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> > >::node_pointer node; // r14
  bool second; // bp
  boost::unordered::detail::value_base<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> > *p_value_base; // r14
  RBX::Time v7; // xmm0_8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  RBX::Network::Sync::MasterItem args; // [rsp+8h] [rbp-30h] BYREF

  args.version = 0;
  args.expiration.sec = 0.0;
  args.isVersionSent = 0;
  args.slaveVersion = -1;
  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::MasterItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::emplace_impl<RBX::Network::Sync::AttributeKey const&,RBX::Network::Sync::MasterItem>(
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)(a1 + 8),
         a2,
         (const RBX::Network::Sync::AttributeKey *)a2,
         &args);
  node = v3.first.node_;
  second = v3.second;
  *((double *)&v3.first.node_->value_base_.data_.data_.align_ + 5) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                   + *(double *)a1;
  if ( second )
  {
    p_value_base = &node->value_base_;
    v7.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 1, 0) )
      ;
    v8 = *(_QWORD *)(a1 + 96);
    if ( !v8 )
      *(RBX::Time *)(a1 + 112) = v7;
    v9 = *(_QWORD *)(a1 + 64);
    v10 = *(_QWORD *)(a1 + 72);
    v11 = 32 * (v10 - v9) - 1;
    if ( *(_QWORD *)(a1 + 72) == v9 )
      v11 = *(_QWORD *)(a1 + 72) - v9;
    v12 = *(_QWORD *)(a1 + 88) + v8;
    if ( v11 == v12 )
    {
      std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::Network::Sync::AttributeKey const*>>::__add_back_capacity((std::deque<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *>> *)(a1 + 56));
      v9 = *(_QWORD *)(a1 + 64);
      v10 = *(_QWORD *)(a1 + 72);
      v12 = *(_QWORD *)(a1 + 96) + *(_QWORD *)(a1 + 88);
    }
    if ( v10 == v9 )
      v13 = 0;
    else
      v13 = *(_QWORD *)(v9 + 8 * (v12 >> 8)) + 16LL * (unsigned __int8)v12;
    *(_QWORD *)v13 = p_value_base;
    *(RBX::Time *)(v13 + 8) = v7;
    ++*(_QWORD *)(a1 + 96);
    _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 0, 1);
  }
  else if ( node->value_base_.data_.data_.buf[48] )
  {
    ++*((_DWORD *)&node->value_base_.data_.data_.align_ + 8);
    node->value_base_.data_.data_.buf[48] = 0;
  }
}


// Address: 0xfe7240 | Name: _ZN3RBX7Network4Sync6MasterINS1_12AttributeKeyEE12masterOnSendES3_
__int64 __fastcall RBX::Network::Sync::Master<RBX::Network::Sync::AttributeKey>::masterOnSend(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::key_type *a2)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::emplace_return v3; // rax
  boost::unordered::detail::value_base<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> > *p_value_base; // r15
  RBX::Time v5; // xmm0_8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax
  RBX::Network::Sync::MasterItem args; // [rsp+8h] [rbp-30h] BYREF

  args.version = 0;
  args.expiration.sec = 0.0;
  args.isVersionSent = 0;
  args.slaveVersion = -1;
  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::MasterItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::emplace_impl<RBX::Network::Sync::AttributeKey const&,RBX::Network::Sync::MasterItem>(
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)(a1 + 8),
         a2,
         (const RBX::Network::Sync::AttributeKey *)a2,
         &args);
  v3.first.node_->value_base_.data_.data_.buf[48] = 1;
  if ( v3.second )
  {
    p_value_base = &v3.first.node_->value_base_;
    *((double *)&v3.first.node_->value_base_.data_.data_.align_ + 5) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                     + *(double *)a1;
    v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 1, 0) )
      ;
    v6 = *(_QWORD *)(a1 + 96);
    if ( !v6 )
      *(RBX::Time *)(a1 + 112) = v5;
    v7 = *(_QWORD *)(a1 + 64);
    v8 = *(_QWORD *)(a1 + 72);
    v9 = 32 * (v8 - v7) - 1;
    if ( *(_QWORD *)(a1 + 72) == v7 )
      v9 = *(_QWORD *)(a1 + 72) - v7;
    v10 = *(_QWORD *)(a1 + 88) + v6;
    if ( v9 == v10 )
    {
      std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::Network::Sync::AttributeKey const*>>::__add_back_capacity((std::deque<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *>> *)(a1 + 56));
      v7 = *(_QWORD *)(a1 + 64);
      v8 = *(_QWORD *)(a1 + 72);
      v10 = *(_QWORD *)(a1 + 96) + *(_QWORD *)(a1 + 88);
    }
    v11 = 0;
    if ( v8 == v7 )
      v12 = 0;
    else
      v12 = *(_QWORD *)(v7 + 8 * (v10 >> 8)) + 16LL * (unsigned __int8)v10;
    *(_QWORD *)v12 = p_value_base;
    *(RBX::Time *)(v12 + 8) = v5;
    ++*(_QWORD *)(a1 + 96);
    _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 0, 1);
  }
  else
  {
    return *((_DWORD *)&v3.first.node_->value_base_.data_.data_.align_ + 8) != 0;
  }
  return v11;
}


