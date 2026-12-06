// Address: 0xed6b90 | Name: _ZN3RBX7Network19StrictNetworkFilterD2Ev
void __fastcall RBX::Network::StrictNetworkFilter::~StrictNetworkFilter(RBX::Network::StrictNetworkFilter *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rbx

  pi = this->rightGrip.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  buckets = this->testOverrideWhiteList.whitelist.table_.buckets_;
  if ( buckets )
  {
    if ( this->testOverrideWhiteList.whitelist.table_.size_ )
    {
      bucket_count = this->testOverrideWhiteList.whitelist.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->testOverrideWhiteList.whitelist.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->testOverrideWhiteList.whitelist.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->testOverrideWhiteList.whitelist.table_.max_load_ = 0;
  }
  v6 = this->eventWhitelist.pn.pi_;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  v7 = this->propertyWhitelist.pn.pi_;
  if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
    if ( !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


// Address: 0xf28340 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_8HumanoidEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28430 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_6PlayerEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28520 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_20SkateboardControllerEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardController>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28610 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_11VehicleSeatEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28700 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_12PartInstanceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::PartInstance>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf287f0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_9ScreenGuiEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ScreenGui>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf288e0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_18SkateboardPlatformEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardPlatform>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf289d0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_12AccoutrementEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Accoutrement>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28ac0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_6RocketEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Rocket>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28bb0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_10ArcHandlesEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28ca0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_9GuiObjectEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28d90 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_9GuiButtonEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28e80 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_7HandlesEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf28f70 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_11RemoteEventEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteEvent>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29060 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_18MarketplaceServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29150 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_4ToolEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Tool>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29240 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_18LuaSourceContainerEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29330 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_7PlayersEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29420 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_21VersionControlServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29510 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_8PlatformEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Platform>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29600 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_4SeatEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Seat>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf296f0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_8AnimatorEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Animator>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf297e0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_13ClickDetectorEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ClickDetector>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf298d0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_15TeleportServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::TeleportService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf299c0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_10LogServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29ab0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_14RemoteFunctionEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29ba0 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_10Soundscape12SoundChannelEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Soundscape::SoundChannel>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29c90 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_11ChatServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29d80 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_13FriendServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::FriendService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29e70 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_9HopperBinEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::HopperBin>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf29f60 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_13InsertServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf2a050 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_20StarterPlayerScriptsEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::StarterPlayerScripts>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf2a140 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_19LocalizationServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LocalizationService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf2a230 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteList6insertINS_13SocialServiceEEEbPKcNS1_13WhiteListItemE
bool __fastcall RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SocialService>(
        RBX::Network::StrictNetworkFilter::WhiteList *this,
        const char *name,
        RBX::Network::StrictNetworkFilter::WhiteListItem flags)
{
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7 = RBX::Name::lookup(name);
  v8 = *((_QWORD *)DescriptorPtr + 97);
  v9 = *((_QWORD *)DescriptorPtr + 98);
  if ( v8 != v9 )
  {
    v10 = (const RBX::Name *)*((_QWORD *)DescriptorPtr + 101);
    if ( v10 == v7 )
      return 0;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
    v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v13 = 0;
    while ( 1 )
    {
      v14 = v11 & v12;
      v15 = *(const RBX::Name **)(v8 + 24 * v14);
      if ( v15 == v7 )
        break;
      if ( v15 != v10 )
      {
        v12 = v13 + v14 + 1;
        if ( ++v13 <= v11 )
          continue;
      }
      return 0;
    }
    if ( v8 + 24 * v14
      && (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) != 0 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
        &this->whitelist.table_,
        &k)->second = flags;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0xf2a320 | Name: _ZN3RBX7Network19StrictNetworkFilter9WhiteListD2Ev
void __fastcall RBX::Network::StrictNetworkFilter::WhiteList::~WhiteList(
        RBX::Network::StrictNetworkFilter::WhiteList *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi

  buckets = this->whitelist.table_.buckets_;
  if ( buckets )
  {
    if ( this->whitelist.table_.size_ )
    {
      bucket_count = this->whitelist.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->whitelist.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->whitelist.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->whitelist.table_.max_load_ = 0;
  }
}


