// Address: 0xeda0d0 | Name: _ZN3RBX8GuidItemINS_8InstanceEE8RegistryD2Ev
void __fastcall RBX::GuidItem<RBX::Instance>::Registry::~Registry(RBX::GuidItem<RBX::Instance>::Registry *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,boost::weak_ptr<RBX::Instance> > >,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket *next; // rbx
  volatile signed __int32 *v5; // rdi

  std::mutex::~mutex(&this->mx);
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
        v5 = (volatile signed __int32 *)next[4].next_;
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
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


// Address: 0xf1d350 | Name: _ZN3RBX8GuidItemINS_8InstanceEE8Registry12lookupByGuidERKNS_4GuidERN5boost10shared_ptrIS1_EE
bool __fastcall RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
        RBX::GuidItem<RBX::Instance>::Registry *this,
        const RBX::Guid *guid,
        boost::shared_ptr<RBX::Instance> *result)
{
  size_t v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  size_t v7; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  char v12; // bp
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v15; // rcx
  signed __int32 use_count; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v17; // rdx
  signed __int32 v18; // ett

  if ( guid->scope.peerId.peerId == -1 )
  {
    pi = result->pn.pi_;
    *result = 0;
    v12 = 1;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    return v12;
  }
  std::mutex::lock(&this->mx);
  v4 = RBX::hash_value(guid);
  if ( !this->map.table_.size_
    || (v5 = 265 * ((~v4 + (v4 << 21)) ^ ((~v4 + (v4 << 21)) >> 24)),
        v6 = 2147483649u * ((21 * (v5 ^ (v5 >> 14))) ^ ((21 * (v5 ^ (v5 >> 14))) >> 28)),
        v7 = v6 & (this->map.table_.bucket_count_ - 1),
        (next = this->map.table_.buckets_[v7].next_) == 0)
    || (v9 = next->next_) == 0 )
  {
LABEL_11:
    v11 = result->pn.pi_;
    *result = 0;
    if ( v11 )
    {
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          goto LABEL_14;
      }
    }
    goto LABEL_15;
  }
  while ( 1 )
  {
    v10 = v9[1].next_;
    if ( v10 == (boost::unordered::detail::ptr_bucket::link_pointer)v6 )
      break;
    if ( ((unsigned __int64)v10 & (this->map.table_.bucket_count_ - 1)) != v7 )
      goto LABEL_11;
LABEL_6:
    v9 = v9->next_;
    if ( !v9 )
      goto LABEL_11;
  }
  if ( !RBX::Guid::operator==(guid, (const RBX::Guid *)&v9[2]) )
    goto LABEL_6;
  v15 = (boost::detail::sp_counted_base *)v9[4].next_;
  if ( v15 )
  {
    use_count = v15->use_count_;
    v17 = 0;
    while ( use_count )
    {
      v18 = use_count;
      use_count = _InterlockedCompareExchange(&v15->use_count_, use_count + 1, use_count);
      if ( v18 == use_count )
      {
        v17 = (boost::shared_ptr<RBX::Instance>::element_type *)v9[3].next_;
        goto LABEL_28;
      }
    }
    v15 = 0;
  }
  else
  {
    v17 = 0;
  }
LABEL_28:
  result->px = v17;
  v11 = result->pn.pi_;
  result->pn.pi_ = v15;
  if ( v11 )
  {
    if ( !_InterlockedSub(&v11->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
LABEL_14:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
LABEL_15:
  v12 = result->px != 0;
  std::mutex::unlock(&this->mx);
  return v12;
}


// Address: 0xf88cf0 | Name: _ZN3RBX8GuidItemINS_8InstanceEE8Registry3regEPKS1_
void __fastcall RBX::GuidItem<RBX::Instance>::Registry::reg(
        RBX::GuidItem<RBX::Instance>::Registry *this,
        const RBX::Instance *item)
{
  RBX::Mutex *p_mx; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,boost::weak_ptr<RBX::Instance> > >,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid> > >::value_type *v4; // rax
  volatile signed __int32 *pi; // rdi
  RBX::GuidItem<RBX::Instance>::Registry *px; // r12
  boost::weak_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-38h]

  if ( !item->registry.px )
  {
    p_mx = &this->mx;
    std::mutex::lock(&this->mx);
    if ( !item->registry.px )
    {
      RBX::weak_from<RBX::Instance>((RBX::Instance *)item);
      v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,boost::weak_ptr<RBX::Instance>>>,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::operator[](
             &this->map.table_,
             &item->guid);
      pi = (volatile signed __int32 *)v4->second.pn.pi_;
      v4->second = v7;
      if ( pi && !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      if ( this )
        _InterlockedAdd(&this->refs.v, 1u);
      px = item->registry.px;
      item->registry.px = this;
      if ( px )
      {
        if ( !_InterlockedSub(&px->refs.v, 1u) )
        {
          RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
          operator delete(px);
        }
      }
    }
    std::mutex::unlock(p_mx);
  }
}


// Address: 0x1281140 | Name: _ZN3RBX10hash_valueERKNS_4GuidE
size_t __fastcall RBX::hash_value(const RBX::Guid *guid)
{
  return (guid->scope.peerId.peerId + 2654435769LL)
       ^ (guid->index
        + ((guid->scope.peerId.peerId + 2654435769LL) << 6)
        + (((unsigned __int64)guid->scope.peerId.peerId + 2654435769u) >> 2)
        + 2654435769u);
}


// Address: 0x1281170 | Name: _ZN3RBX12hash_combineERmRKNS_4Guid5ScopeE
void __fastcall RBX::hash_combine(size_t *seed, const RBX::Guid::Scope *scope)
{
  *seed ^= scope->peerId.peerId + (*seed << 6) + (*seed >> 2) + 2654435769u;
}


// Address: 0x1d46d10 | Name: _ZN3RBX8GuidItemINS_8InstanceEED2Ev
void __fastcall RBX::GuidItem<RBX::Instance>::~GuidItem(RBX::GuidItem<RBX::Instance> *this)
{
  RBX::GuidItem<RBX::Instance>::Registry *px; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *v2; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *v3; // rbx

  px = this->registry.px;
  if ( this->registry.px )
  {
    std::mutex::lock(&px->mx);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,boost::weak_ptr<RBX::Instance>>>,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::erase_key(
      &px->map.table_,
      &this->guid);
    std::mutex::unlock(&px->mx);
    v2 = this->registry.px;
    this->registry.px = 0;
    if ( v2 )
    {
      if ( !_InterlockedSub(&v2->refs.v, 1u) )
      {
        RBX::GuidItem<RBX::Instance>::Registry::~Registry(v2);
        operator delete(v2);
      }
      v3 = this->registry.px;
      if ( this->registry.px )
      {
        if ( !_InterlockedSub(&v3->refs.v, 1u) )
        {
          RBX::GuidItem<RBX::Instance>::Registry::~Registry(v3);
          operator delete(v3);
        }
      }
    }
  }
}


