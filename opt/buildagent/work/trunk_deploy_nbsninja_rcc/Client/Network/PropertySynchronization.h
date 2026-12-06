// Address: 0xecf6c0 | Name: _ZN3RBX7Network8PropSync6detail4BaseINS2_9SlaveItemEED2Ev
void __fastcall RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::SlaveItem>::~Base(
        RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::SlaveItem> *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi

  std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>>::~queue(&this->expirationQueue.queue);
  buckets = this->map.table_.buckets_;
  if ( buckets )
  {
    if ( this->map.table_.size_ )
    {
      bucket_count = this->map.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->map.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->map.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->map.table_.max_load_ = 0;
  }
}


// Address: 0xed0bb0 | Name: _ZN3RBX7Network8PropSync6detail4BaseINS2_9SlaveItemEE11expireItemsEv
void __fastcall RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::SlaveItem>::expireItems(
        RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::SlaveItem> *this)
{
  rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey> *p_expirationQueue; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::iterator v2; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  size_t v4; // r12
  boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > *v5; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > >::node_pointer *v6; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::bucket_pointer buckets; // rcx
  size_t v8; // rax
  RBX::Network::PropSync::detail::PropertyKey v9; // [rsp+0h] [rbp-48h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *p_table; // [rsp+10h] [rbp-38h]

  v9.networkId = 0;
  v9.guid = (RBX::Guid)0xFFFFFFFFLL;
  p_expirationQueue = &this->expirationQueue;
  if ( rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::pop_if_waited(
         &this->expirationQueue,
         this->expirationTime,
         &v9) )
  {
    p_table = &this->map.table_;
    while ( 1 )
    {
      v2.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::SlaveItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::find_node(
                   p_table,
                   &v9).node_;
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec > *((double *)&v2.node_->value_base_.data_.data_.align_ + 3) )
        break;
      rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::push(p_expirationQueue, &v9);
LABEL_17:
      if ( !rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::pop_if_waited(
              p_expirationQueue,
              this->expirationTime,
              &v9) )
        return;
    }
    next = v2.node_->next_;
    v4 = v2.node_->hash_ & (this->map.table_.bucket_count_ - 1);
    v5 = (boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > *)this->map.table_.buckets_[v4].next_;
    do
    {
      v6 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > >::node_pointer *)v5;
      v5 = (boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > *)v5->next_;
    }
    while ( v5 != v2.node_ );
    while ( 1 )
    {
      *v6 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > >::node_pointer)v2.node_->next_;
      operator delete(v2.node_);
      --this->map.table_.size_;
      if ( *v6 )
      {
        v8 = (*v6)->hash_ & (this->map.table_.bucket_count_ - 1);
        if ( v8 == v4 )
        {
          v8 = v4;
        }
        else
        {
          buckets = this->map.table_.buckets_;
          buckets[v8].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v6;
          if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > >::node_pointer *)buckets[v4].next_ == v6 )
            goto LABEL_13;
        }
      }
      else
      {
        buckets = this->map.table_.buckets_;
        v8 = v4;
        if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > >::node_pointer *)buckets[v4].next_ == v6 )
LABEL_13:
          buckets[v4].next_ = 0;
      }
      v2.node_ = *v6;
      v4 = v8;
      if ( *v6 == next )
        goto LABEL_17;
    }
  }
}


// Address: 0xfe6190 | Name: _ZN3RBX7Network8PropSync6detail4BaseINS2_10MasterItemEED2Ev
void __fastcall RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::MasterItem>::~Base(
        RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::MasterItem> *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi

  std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>>::~queue(&this->expirationQueue.queue);
  buckets = this->map.table_.buckets_;
  if ( buckets )
  {
    if ( this->map.table_.size_ )
    {
      bucket_count = this->map.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->map.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->map.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->map.table_.max_load_ = 0;
  }
}


// Address: 0xfe7030 | Name: _ZN3RBX7Network8PropSync6Master23masterOnPropertyChangedEPKNS_8InstanceEm
void __fastcall RBX::Network::PropSync::Master::masterOnPropertyChanged(
        RBX::Network::PropSync::Master *this,
        const RBX::Instance *instance,
        uintptr_t networkId)
{
  RBX::Guid guid; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::emplace_return v6; // rax
  rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey> *p_expirationQueue; // rdi
  RBX::Guid v8; // rax
  std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> v9; // [rsp+0h] [rbp-48h] BYREF

  if ( instance )
    guid = instance->guid;
  else
    guid = (RBX::Guid)0xFFFFFFFFLL;
  v9.first.networkId = networkId;
  v9.first.guid = guid;
  v9.second.version = 0;
  v9.second.expiration.sec = 0.0;
  v9.second.isVersionSent = 0;
  v9.second.slaveVersion = -1;
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::emplace_impl<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>(
         &this->map.table_,
         &v9.first,
         &v9);
  if ( v6.second )
  {
    p_expirationQueue = &this->expirationQueue;
    *((double *)&v6.first.node_->value_base_.data_.data_.align_ + 3) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                     + this->expirationTime.sec;
    v9.first.networkId = networkId;
    if ( instance )
      v8 = instance->guid;
    else
      v8 = (RBX::Guid)0xFFFFFFFFLL;
    v9.first.guid = v8;
    rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::push(p_expirationQueue, &v9.first);
  }
  else if ( v6.first.node_->value_base_.data_.data_.buf[32] )
  {
    ++*((_DWORD *)&v6.first.node_->value_base_.data_.data_.align_ + 4);
    v6.first.node_->value_base_.data_.data_.buf[32] = 0;
    *((double *)&v6.first.node_->value_base_.data_.data_.align_ + 3) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                     + this->expirationTime.sec;
  }
}


// Address: 0xfea300 | Name: _ZN3RBX7Network8PropSync6detail4BaseINS2_10MasterItemEE11expireItemsEv
void __fastcall RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::MasterItem>::expireItems(
        RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::MasterItem> *this)
{
  rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey> *p_expirationQueue; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::iterator v2; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  size_t v4; // r12
  boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> > *v5; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> > >::node_pointer *v6; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::bucket_pointer buckets; // rcx
  size_t v8; // rax
  RBX::Network::PropSync::detail::PropertyKey v9; // [rsp+0h] [rbp-48h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *p_table; // [rsp+10h] [rbp-38h]

  v9.networkId = 0;
  v9.guid = (RBX::Guid)0xFFFFFFFFLL;
  p_expirationQueue = &this->expirationQueue;
  if ( (unsigned __int8)rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::pop_if_waited(
                          &this->expirationQueue,
                          this->expirationTime,
                          &v9) )
  {
    p_table = &this->map.table_;
    while ( 1 )
    {
      v2.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::find_node(
                   p_table,
                   &v9).node_;
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec > *((double *)&v2.node_->value_base_.data_.data_.align_ + 3) )
        break;
      rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::push(p_expirationQueue, &v9);
LABEL_17:
      if ( !(unsigned __int8)rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::pop_if_waited(
                               p_expirationQueue,
                               this->expirationTime,
                               &v9) )
        return;
    }
    next = v2.node_->next_;
    v4 = v2.node_->hash_ & (this->map.table_.bucket_count_ - 1);
    v5 = (boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> > *)this->map.table_.buckets_[v4].next_;
    do
    {
      v6 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> > >::node_pointer *)v5;
      v5 = (boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> > *)v5->next_;
    }
    while ( v5 != v2.node_ );
    while ( 1 )
    {
      *v6 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> > >::node_pointer)v2.node_->next_;
      operator delete(v2.node_);
      --this->map.table_.size_;
      if ( *v6 )
      {
        v8 = (*v6)->hash_ & (this->map.table_.bucket_count_ - 1);
        if ( v8 == v4 )
        {
          v8 = v4;
        }
        else
        {
          buckets = this->map.table_.buckets_;
          buckets[v8].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v6;
          if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> > >::node_pointer *)buckets[v4].next_ == v6 )
            goto LABEL_13;
        }
      }
      else
      {
        buckets = this->map.table_.buckets_;
        v8 = v4;
        if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> > >::node_pointer *)buckets[v4].next_ == v6 )
LABEL_13:
          buckets[v4].next_ = 0;
      }
      v2.node_ = *v6;
      v4 = v8;
      if ( *v6 == next )
        goto LABEL_17;
    }
  }
}


