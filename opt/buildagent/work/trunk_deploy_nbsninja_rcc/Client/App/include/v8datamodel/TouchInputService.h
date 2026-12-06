// Address: 0x1cd7ec0 | Name: _ZN3RBX17TouchInputServiceD2Ev
void __fastcall RBX::TouchInputService::~TouchInputService(RBX::TouchInputService *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,int> >,long,int,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance> > >,boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::bucket_pointer v6; // rdi
  bucket *v7; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>> > >,long,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v8; // r15
  size_t v9; // r12
  boost::unordered::detail::ptr_bucket *v10; // rbx
  boost::unordered::detail::ptr_bucket *v11; // rdi

  this->_vptr$EventSource = (int (**)(void))off_298EC30;
  pi = this->drawTouchFrame.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  buckets = this->touchToCountMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->touchToCountMap.table_.size_ )
    {
      bucket_count = this->touchToCountMap.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->touchToCountMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->touchToCountMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->touchToCountMap.table_.max_load_ = 0;
  }
  v6 = this->dragInputObjectMap.table_.buckets_;
  if ( v6 )
  {
    if ( this->dragInputObjectMap.table_.size_ )
    {
      v7 = &v6[this->dragInputObjectMap.table_.bucket_count_];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,boost::weak_ptr<RBX::Instance>>>,boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::delete_node(
          &this->dragInputObjectMap.table_,
          v7);
      while ( v7->next_ );
      v6 = this->dragInputObjectMap.table_.buckets_;
    }
    operator delete(v6);
    *(_OWORD *)&this->dragInputObjectMap.table_.max_load_ = 0;
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,G3D::Vector3>>,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::~table(&this->inputObjectStartPosition.table_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::InputObject>>>,long,boost::shared_ptr<RBX::InputObject>,boost::hash<long>,std::equal_to<long>>>::~table(&this->touchIdToInputObjectMap.table_);
  v8 = this->touchBufferMap.table_.buckets_;
  if ( v8 )
  {
    if ( this->touchBufferMap.table_.size_ )
    {
      v9 = this->touchBufferMap.table_.bucket_count_;
      v10 = v8[v9].next_;
      do
      {
        v8[v9] = (boost::unordered::detail::ptr_bucket)v10->next_;
        v11 = v10[3].next_;
        if ( v11 )
        {
          v10[4].next_ = v11;
          operator delete(v11);
        }
        operator delete(v10);
        --this->touchBufferMap.table_.size_;
        v10 = v8[v9].next_;
      }
      while ( v10 );
      v8 = this->touchBufferMap.table_.buckets_;
    }
    operator delete(v8);
    *(_OWORD *)&this->touchBufferMap.table_.max_load_ = 0;
  }
  while ( pthread_mutex_destroy(&this->touchBufferMutex.m) == 4 )
    ;
  RBX::Instance::~Instance(this);
}


// Address: 0x1cd8090 | Name: _ZN3RBX17TouchInputServiceD0Ev
void __fastcall RBX::TouchInputService::~TouchInputService(RBX::TouchInputService *this)
{
  RBX::TouchInputService::~TouchInputService(this);
  operator delete(this);
}


