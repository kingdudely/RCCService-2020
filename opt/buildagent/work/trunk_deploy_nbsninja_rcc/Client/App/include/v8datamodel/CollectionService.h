// Address: 0x1541650 | Name: _ZN3RBX17CollectionService3TagD2Ev
void __fastcall RBX::CollectionService::Tag::~Tag(RBX::CollectionService::Tag *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket *next; // rbx
  volatile signed __int32 *v5; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx

  buckets = this->instances.table_.buckets_;
  if ( buckets )
  {
    if ( this->instances.table_.size_ )
    {
      bucket_count = this->instances.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        v5 = (volatile signed __int32 *)next[4].next_;
        if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        operator delete(next);
        --this->instances.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->instances.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->instances.table_.max_load_ = 0;
  }
  pi = this->removedSignal.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v7 = this->addedSignal.pn.pi_;
  if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
    if ( !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


