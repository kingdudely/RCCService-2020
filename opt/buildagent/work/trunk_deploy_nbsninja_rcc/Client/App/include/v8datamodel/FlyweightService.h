// Address: 0x154bd10 | Name: _ZN3RBX16FlyweightServiceD2Ev
void __fastcall RBX::FlyweightService::~FlyweightService(RBX::FlyweightService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::unordered::unordered_map<void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,boost::function<void ()> > > > > >,std::string,boost::unordered::unordered_map<void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,boost::function<void ()> > > >,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > > > > >,std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > > >,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v5; // rdi
  bucket *v6; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v8; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28CF360;
  buckets = this->callbackSubscriptionMap_DEPRECATED.table_.buckets_;
  if ( buckets )
  {
    if ( this->callbackSubscriptionMap_DEPRECATED.table_.size_ )
    {
      bucket_count = this->callbackSubscriptionMap_DEPRECATED.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::function<void ()(void)>>>,void *,boost::function<void ()(void)>,boost::hash<void *>,std::equal_to<void *>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::function<void ()> > >,void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *> > > *)&next[5]);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --this->callbackSubscriptionMap_DEPRECATED.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->callbackSubscriptionMap_DEPRECATED.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->callbackSubscriptionMap_DEPRECATED.table_.max_load_ = 0;
  }
  v5 = this->callbackSubscriptionMap.table_.buckets_;
  if ( v5 )
  {
    if ( this->callbackSubscriptionMap.table_.size_ )
    {
      v6 = &v5[this->callbackSubscriptionMap.table_.bucket_count_];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>>>,std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>,boost::hash<std::string>,std::equal_to<std::string>>>::delete_node(
          &this->callbackSubscriptionMap.table_,
          v6);
      while ( v6->next_ );
      v5 = this->callbackSubscriptionMap.table_.buckets_;
    }
    operator delete(v5);
    *(_OWORD *)&this->callbackSubscriptionMap.table_.max_load_ = 0;
  }
  rbx::signals::connection::disconnect(&this->stringChildRemovedSignal.con);
  p = this->stringChildRemovedSignal.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->stringChildAddedSignal.con);
  v8 = this->stringChildAddedSignal.con.weak_slot.p_;
  if ( v8 && !_InterlockedSub(&v8->weak.v, 1u) )
    operator delete(v8);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->instanceMap.table_);
  RBX::Instance::~Instance(this);
}


// Address: 0x154bea0 | Name: _ZN3RBX16FlyweightService28refreshRefCountUnderInstanceEPNS_8InstanceE
void __fastcall RBX::FlyweightService::refreshRefCountUnderInstance(
        RBX::FlyweightService *this,
        RBX::Instance *instance)
{
  ;
}


// Address: 0x162cac0 | Name: _ZN3RBX16FlyweightServiceD0Ev
void __fastcall RBX::FlyweightService::~FlyweightService(RBX::FlyweightService *this)
{
  RBX::FlyweightService::~FlyweightService(this);
  operator delete(this);
}


