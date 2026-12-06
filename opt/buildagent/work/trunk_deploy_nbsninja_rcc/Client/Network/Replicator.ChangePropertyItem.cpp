// Address: 0xf8df10 | Name: _ZN3RBX7Network30DeserializedChangePropertyItemC2Ev
void __fastcall RBX::Network::DeserializedChangePropertyItem::DeserializedChangePropertyItem(
        RBX::Network::DeserializedChangePropertyItem *this)
{
  *(_QWORD *)&this->type = 0xFFFFFFFF00000000LL;
  this->_vptr$DeserializedItem = (int (**)(void))off_2885C00;
  this->id.index = 0;
  this->instance = 0;
  this->value._type = RBX::Reflection::Type::getSingleton<void>();
  this->value.value.holder = 0;
  this->unresolvedReferenceGuid = (RBX::Guid)0xFFFFFFFFLL;
  this->type = RBX::Network::Item::ItemType::ItemTypeChangeProperty;
}


// Address: 0xf8dfb0 | Name: _ZN3RBX7Network30DeserializedChangePropertyItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedChangePropertyItem::process(
        RBX::Network::DeserializedChangePropertyItem *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::Replicator::readChangedPropertyItem(replicator, this);
  return 1;
}


// Address: 0xf8e020 | Name: _ZN3RBX7Network10Replicator18ChangePropertyItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::ChangePropertyItem::write(
        RBX::Network::Replicator::ChangePropertyItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<RBX::ConstProperty,RBX::Network::PropertyChangeMetadata>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::ConstProperty,RBX::Network::PropertyChangeMetadata,boost::hash<RBX::ConstProperty>,std::equal_to<RBX::ConstProperty> > > *v3; // rdi
  boost::shared_ptr<const RBX::Instance>::element_type *px; // rcx
  int v5; // r15d
  const RBX::Instance *desc; // rax
  RBX::Network::Replicator *replicator; // rdi
  RBX::Network::ReplicatorStats *v8; // rbp
  const std::string *category; // rbx
  int v10; // eax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<RBX::ConstProperty,RBX::Network::PropertyChangeMetadata>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::ConstProperty,RBX::Network::PropertyChangeMetadata,boost::hash<RBX::ConstProperty>,std::equal_to<RBX::ConstProperty> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v3 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<RBX::ConstProperty,RBX::Network::PropertyChangeMetadata>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::ConstProperty,RBX::Network::PropertyChangeMetadata,boost::hash<RBX::ConstProperty>,std::equal_to<RBX::ConstProperty> > > *)((char *)this->replicator + 8032);
  px = this->instance.px;
  k.descriptor = this->desc;
  k.instance = px;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<RBX::ConstProperty,RBX::Network::PropertyChangeMetadata>,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::ConstProperty,RBX::Network::PropertyChangeMetadata,boost::hash<RBX::ConstProperty>,std::equal_to<RBX::ConstProperty>>>::erase_key(
    v3,
    &k);
  if ( RBX::Network::Replicator::isReplicationContainer(this->replicator, this->instance.px) )
  {
    v5 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    desc = (const RBX::Instance *)this->desc;
    k.descriptor = (const RBX::Reflection::PropertyDescriptor *)this->instance.px;
    k.instance = desc;
    RBX::Network::Replicator::ChangePropertyItem::writeHelper<RBX::Network::InstanceValueGetter>(
      this,
      this->replicator,
      bitStream,
      (const RBX::Instance *)k.descriptor,
      this->classProperty,
      (const RBX::Network::InstanceValueGetter *)&k);
    replicator = this->replicator;
    if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 140LL) )
    {
      RBX::Network::ReplicatorStats::incrementPacketsSent(
        (RBX::Network::ReplicatorStats *)((char *)replicator + 248),
        this->desc->category);
      v8 = (RBX::Network::ReplicatorStats *)((char *)this->replicator + 248);
      category = this->desc->category;
      v10 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
      RBX::Network::ReplicatorStats::samplePacketsSent(v8, category, v10 - v5);
    }
  }
  return 1;
}


// Address: 0xf8e100 | Name: _ZN3RBX7Network10Replicator18ChangePropertyItem4readERS1_RNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedChangePropertyItem>::element_type **__fastcall RBX::Network::Replicator::ChangePropertyItem::read(
        boost::shared_ptr<RBX::Network::DeserializedChangePropertyItem>::element_type **a1,
        RBX::Network::IdSerializer *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  char *v6; // rbx
  RBX::Guid v7; // rax
  boost::shared_ptr<RBX::Network::DeserializedChangePropertyItem>::element_type *px; // rdx
  boost::shared_ptr<RBX::Network::DeserializedChangePropertyItem>::element_type *v9; // rax
  unsigned __int64 networkId; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbp
  boost::shared_ptr<RBX::Instance> *p_instance; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v14; // rdx
  const RBX::Reflection::MemberDescriptor **v15; // r13
  const RBX::Reflection::PropertyDescriptor *v16; // rsi
  RBX::Instance *v17; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::Network::DeferredSharedStringSetter> > >,std::string,std::vector<RBX::Network::DeferredSharedStringSetter>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::ptr_bucket *v22; // rdi
  boost::detail::sp_counted_base *v23; // rbx
  RBX *exception; // rbx
  RBX *v26; // rbx
  boost::shared_ptr<RBX::Network::DeserializedChangePropertyItem> ppx; // [rsp+10h] [rbp-98h] BYREF
  RBX::Network::DeferredSharedStrings deferredStrings; // [rsp+20h] [rbp-88h] BYREF
  RBX::Network::VariantValueSetter_1 out; // [rsp+50h] [rbp-58h] BYREF

  v6 = (char *)operator new(0xB8u);
  *((_QWORD *)v6 + 1) = 0xFFFFFFFF00000000LL;
  *(_QWORD *)v6 = off_2885C00;
  *((_DWORD *)v6 + 4) = 0;
  *(_OWORD *)(v6 + 24) = 0;
  *((_QWORD *)v6 + 7) = RBX::Reflection::Type::getSingleton<void>();
  *((_QWORD *)v6 + 8) = 0;
  *((_QWORD *)v6 + 21) = 0xFFFFFFFFLL;
  *((_DWORD *)v6 + 2) = 3;
  ppx.px = (boost::shared_ptr<RBX::Network::DeserializedChangePropertyItem>::element_type *)v6;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedChangePropertyItem,RBX::Network::DeserializedChangePropertyItem>(
    &ppx,
    (RBX::Network::DeserializedChangePropertyItem *)v6,
    &ppx.pn);
  v7 = RBX::Network::IdSerializer::deserializeId(replicator, inBitstream);
  px = ppx.px;
  ppx.px->id = v7;
  RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(replicator->guidRegistry.px, &px->id, &px->instance);
  RBX::Network::readFastT<unsigned short>(inBitstream, &ppx.px->networkId);
  (*((void (__fastcall **)(RBX::Network::IdSerializer *, RBX::Network::NetworkStream *, RBX::Network::ChangeVersionInfo *))replicator->_vptr$EventSource
   + 77))(
    replicator,
    inBitstream,
    &ppx.px->additionalInfo);
  v9 = ppx.px;
  networkId = ppx.px->networkId;
  v11 = *(_QWORD *)&replicator[52].localPeerId;
  v12 = 5 * networkId;
  if ( !(v11 + 40 * networkId)
    || 0xCCCCCCCCCCCCCCCDLL * (((__int64)replicator[53]._vptr$EventSource - v11) >> 3) <= networkId )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Invalid property network id. Read offset=%X", 8 * *((_DWORD *)inBitstream + 14));
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  p_instance = &ppx.px->instance;
  v14 = ppx.px->instance.px;
  v15 = (const RBX::Reflection::MemberDescriptor **)(v11 + 8 * v12 + 32);
  if ( v14 && *v15 )
  {
    if ( !RBX::Reflection::MemberDescriptor::isMemberOf(*v15, v14->descriptor) )
    {
      v26 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        v26,
        "Received property update for property not belonging to referenced class. Read offset=%X",
        8 * *((_DWORD *)inBitstream + 14));
      __cxa_throw(
        v26,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v9 = ppx.px;
    p_instance = &ppx.px->instance;
  }
  v16 = (const RBX::Reflection::PropertyDescriptor *)*v15;
  v9->propertyDescriptor = (const RBX::Reflection::PropertyDescriptor *)*v15;
  v17 = p_instance->px;
  out.valueType = (const RBX::Network::NetworkSchema::Type *)(v11 + 8 * v12 + 8);
  out.variant = &v9->value;
  out.optionalPropertyDesc = v16;
  out.optionalInstance = v17;
  out.optionalUnresolvedGuid = &v9->unresolvedReferenceGuid;
  deferredStrings.table_.current_ = 0;
  *(_OWORD *)&deferredStrings.table_.bucket_count_ = 0x10u;
  deferredStrings.table_.mlf_ = 1.0;
  *(_OWORD *)&deferredStrings.table_.max_load_ = 0;
  RBX::Network::Replicator::schemaReadValue<RBX::Network::VariantValueSetter>(
    (RBX::Network::Replicator *)replicator,
    inBitstream,
    out.valueType,
    1,
    &out,
    0,
    &deferredStrings);
  RBX::Network::Replicator::readNewSharedStrings((RBX::Network::Replicator *)replicator, inBitstream, &deferredStrings);
  if ( ppx.px->instance.px && *v15 )
  {
    *a1 = ppx.px;
    pi = ppx.pn.pi_;
    ppx.pn.pi_ = 0;
    a1[1] = (boost::shared_ptr<RBX::Network::DeserializedChangePropertyItem>::element_type *)pi;
    ppx.px = 0;
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  buckets = deferredStrings.table_.buckets_;
  if ( deferredStrings.table_.buckets_ )
  {
    if ( deferredStrings.table_.size_ )
    {
      bucket_count = deferredStrings.table_.bucket_count_;
      next = deferredStrings.table_.buckets_[deferredStrings.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        v22 = next[5].next_;
        if ( v22 )
        {
          next[6].next_ = v22;
          operator delete(v22);
        }
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --deferredStrings.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = deferredStrings.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&deferredStrings.table_.max_load_ = 0;
  }
  v23 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  return a1;
}


// Address: 0xf8eba0 | Name: _GLOBAL__sub_I_Replicator.ChangePropertyItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_ChangePropertyItem_cpp()
{
  qword_29FE870 = (__int64)boost::system::generic_category();
  qword_29FE878 = (__int64)boost::system::generic_category();
  qword_29FE880 = (__int64)boost::system::system_category();
  qword_29FE888 = 0x400000004LL;
  dword_29FE890 = 4;
  qword_29FE894 = 0x600000006LL;
  dword_29FE89C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FE8A0);
  qword_29FE8C0 = -1;
  word_29FE8C8 = -1;
  xmmword_29FE8D0 = 0;
  qword_29FE8E0 = 0;
  qword_29FE8E0 = (__int64)operator new(0x30u);
  xmmword_29FE8D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FE8E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FE8D0, &dso_handle);
}


