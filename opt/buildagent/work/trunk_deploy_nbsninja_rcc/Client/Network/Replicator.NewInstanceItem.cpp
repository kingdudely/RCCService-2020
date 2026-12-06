// Address: 0xfa5970 | Name: _ZN3RBX7Network44DeserializedResolveNewInstanceAtomicTreeItem23resolveForwardReferenceERNS0_10ReplicatorEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem::resolveForwardReference(
        RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem *this,
        RBX::Network::Replicator *replicator,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::detail::sp_counted_base *px; // rbx
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+8h] [rbp-20h] BYREF

  instancea.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  instancea.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  RBX::Network::Replicator::NewInstanceItem::resolveForwardReferencesToInstance(
    replicator,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.px, &instancea));
  if ( px && !_InterlockedSub(&px->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
    if ( !_InterlockedSub(&px->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
  }
}


// Address: 0xfa5a10 | Name: _ZN3RBX7Network10Replicator15NewInstanceItem34resolveForwardReferencesToInstanceERS1_N5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Network::Replicator::NewInstanceItem::resolveForwardReferencesToInstance(
        RBX::Network::Replicator *replicator,
        boost::shared_ptr<RBX::Instance> instance)
{
  bool ReferringInstances; // al
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbp
  const RBX::Reflection::PropertyDescriptor *next; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rdi
  boost::shared_ptr<RBX::Instance> v11; // [rsp+0h] [rbp-78h] BYREF
  RBX::Network::ReferringInstances outReferences; // [rsp+18h] [rbp-60h] BYREF

  outReferences.table_.current_ = 0;
  *(_OWORD *)&outReferences.table_.bucket_count_ = 0x10u;
  outReferences.table_.mlf_ = 1.0;
  *(_OWORD *)&outReferences.table_.max_load_ = 0;
  if ( !stru_29FDCF8.value || !*((_BYTE *)replicator + 7848) )
  {
    ReferringInstances = RBX::Network::MegaReplicator::getReferringInstances(
                           *((RBX::Network::MegaReplicator **)replicator + 980),
                           (const RBX::Instance *)instance.px->_vptr$EventSource,
                           &outReferences);
    if ( outReferences.table_.size_ )
    {
      if ( ReferringInstances )
      {
        for ( i = outReferences.table_.buckets_[outReferences.table_.bucket_count_].next_; i; i = i->next_ )
        {
          v11 = 0;
          RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
            *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
            (const RBX::Guid *)&i[2],
            &v11);
          if ( v11.px )
          {
            next = (const RBX::Reflection::PropertyDescriptor *)i[3].next_;
            if ( RBX::Network::MegaReplicator::validateReference(
                   *((RBX::Network::MegaReplicator **)replicator + 980),
                   v11.px->guid,
                   (RBX::Guid)instance.px->_vptr$EventSource[6],
                   next) )
            {
              if ( instance.px->_vptr$EventSource != (int (**)(void))(*((__int64 (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, boost::shared_ptr<RBX::Instance>::element_type *))next->_vptr$Descriptor
                                                                      + 18))(
                                                                       next,
                                                                       v11.px) )
              {
                v6 = i[3].next_;
                if ( v6 )
                  ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer, boost::shared_ptr<RBX::Instance>::element_type *))v6->next_[19].next_)(
                    v6,
                    v11.px);
              }
            }
          }
          pi = v11.pn.pi_;
          if ( v11.pn.pi_ )
          {
            if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
      }
    }
  }
  buckets = outReferences.table_.buckets_;
  if ( outReferences.table_.buckets_ )
  {
    if ( outReferences.table_.size_ )
    {
      bucket_count = outReferences.table_.bucket_count_;
      v10 = outReferences.table_.buckets_[outReferences.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v10->next_;
        operator delete(v10);
        --outReferences.table_.size_;
        v10 = buckets[bucket_count].next_;
      }
      while ( v10 );
      buckets = outReferences.table_.buckets_;
    }
    operator delete(buckets);
  }
}


// Address: 0xfa5c80 | Name: _ZN3RBX7Network44DeserializedResolveNewInstanceAtomicTreeItem7processERNS0_10ReplicatorE
// local variable allocation has failed, the output may be wrong!
bool __fastcall RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem::process(
        RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem *this,
        RBX::Network::Replicator *replicator)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  char v4; // r12
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  boost::shared_ptr<RBX::Instance>::element_type *v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rax
  size_t v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbp
  __int64 v13; // r13
  RBX::Guid **v14; // rax
  RBX::Guid *v15; // rbx
  RBX::Guid v16; // rax
  __int64 v17; // rax
  const char *v18; // rsi
  RBX::Network::Replicator *v19; // rdi
  __int64 v20; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v21; // r15
  boost::shared_ptr<RBX::Instance> *p_instance; // rdx
  __int64 v23; // rcx OVERLAPPED
  RBX::Guid v24; // rbp
  RBX::Guid j; // r13
  boost::detail::sp_counted_base *v26; // r15
  boost::shared_ptr<RBX::Instance> *v27; // rdx
  RBX::Guid v28; // r12
  __int64 v29; // rbp
  RBX::Guid *v30; // rax
  RBX::Guid **v31; // r13
  __int64 v32; // rcx
  __int64 v33; // rax
  void *exception; // r14
  char message[16]; // [rsp+0h] [rbp-88h] BYREF
  void *v37; // [rsp+10h] [rbp-78h]
  RBX::Guid v38; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> v40; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+48h] [rbp-40h] BYREF

  if ( this->instance.px )
  {
    px = this->parent.px;
    if ( px )
    {
      v4 = *((_BYTE *)replicator + 7848);
      for ( i = px->parent; i; i = i->parent )
        px = i;
      descriptor = px->descriptor;
      v7 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v7 = RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>((const RBX::ServiceProvider *)px)->px;
      v9 = this->parent.px;
      if ( v9 != v7 )
      {
        while ( 1 )
        {
          v9 = v9->parent;
          if ( v9 == v7 )
            break;
          if ( !v9 )
            goto LABEL_13;
        }
      }
      if ( !v4 )
        RBX::Network::MegaReplicator::closeSpecificReplicationData(
          *((RBX::Network::MegaReplicator **)replicator + 980),
          replicator,
          &this->instance);
LABEL_13:
      v10 = RBX::hash_value(&this->id);
      if ( !*((_QWORD *)replicator + 1042)
        || (v11 = 265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)),
            v12 = 2147483649u * ((21 * (v11 ^ (v11 >> 14))) ^ ((21 * (v11 ^ (v11 >> 14))) >> 28)),
            v13 = v12 & (*((_QWORD *)replicator + 1041) - 1LL),
            (v14 = *(RBX::Guid ***)(*((_QWORD *)replicator + 1045) + 8 * v13)) == 0)
        || (v15 = *v14) == 0 )
      {
LABEL_22:
        RBX::Guid::readableString(&v38, (_DWORD)this + 48);
        v17 = std::string::insert(&v38, 0, "Deferred Replication Root not found ");
        v37 = *(void **)(v17 + 16);
        *(_OWORD *)message = *(_OWORD *)v17;
        *(_OWORD *)v17 = 0;
        *(_QWORD *)(v17 + 16) = 0;
        if ( (v38.scope.peerId.peerId & 1) != 0 )
          operator delete(ptr);
        if ( (message[0] & 1) != 0 )
          v18 = (const char *)v37;
        else
          v18 = &message[1];
        RBX::StandardOut::print(MESSAGE_ERROR, v18, RBX::StudioGameStateType::NumStudioGameStateTypes);
        exception = __cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, message);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      while ( 1 )
      {
        v16 = v15[1];
        if ( v16 == v12 )
        {
          if ( RBX::Guid::operator==(&this->id, v15 + 2) )
          {
            v19 = replicator;
            RBX::Network::Replicator::assignParent(replicator, this->instance.px, this->parent.px);
            instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)v15[3];
            v21 = (boost::detail::sp_counted_base *)v15[4];
            instance.pn.pi_ = v21;
            if ( v21 )
              _InterlockedAdd(&v21->use_count_, 1u);
            p_instance = &instance;
            RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem::resolveForwardReference(
              (RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem *)replicator,
              replicator,
              *(boost::shared_ptr<RBX::Instance> *)(&v20 - 1));
            if ( v21 )
            {
              if ( !_InterlockedSub(&v21->use_count_, 1u) )
              {
                v19 = (RBX::Network::Replicator *)v21;
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
                if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                {
                  v19 = (RBX::Network::Replicator *)v21;
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
                }
              }
            }
            v24 = v15[5];
            for ( j = v15[6]; v24 != j; *(_QWORD *)&v24 += 16LL )
            {
              v40.px = **(boost::shared_ptr<RBX::Instance>::element_type ***)&v24;
              v26 = *(boost::detail::sp_counted_base **)(*(_QWORD *)&v24 + 8LL);
              v40.pn.pi_ = v26;
              if ( v26 )
                _InterlockedAdd(&v26->use_count_, 1u);
              v27 = &v40;
              RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem::resolveForwardReference(
                (RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem *)v19,
                replicator,
                *(boost::shared_ptr<RBX::Instance> *)(&v23 - 1));
              if ( v26 )
              {
                if ( !_InterlockedSub(&v26->use_count_, 1u) )
                {
                  v19 = (RBX::Network::Replicator *)v26;
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
                  if ( !_InterlockedSub(&v26->weak_count_, 1u) )
                  {
                    v19 = (RBX::Network::Replicator *)v26;
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
                  }
                }
              }
            }
            v28 = *v15;
            v29 = *(_QWORD *)&v15[1] & (*((_QWORD *)replicator + 1041) - 1LL);
            v30 = *(RBX::Guid **)(*((_QWORD *)replicator + 1045) + 8 * v29);
            do
            {
              v31 = (RBX::Guid **)v30;
              v30 = (RBX::Guid *)*v30;
            }
            while ( v30 != v15 );
            while ( 1 )
            {
              *v31 = (RBX::Guid *)*v15;
              boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid const,RBX::Network::Replicator::DeferredTree>>>>::destroy<std::pair<RBX::Guid const,RBX::Network::Replicator::DeferredTree>>(
                (std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> > > *)replicator
              + 8323,
                (std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> *)&v15[2]);
              operator delete(v15);
              --*((_QWORD *)replicator + 1042);
              if ( *v31 )
              {
                v33 = *(_QWORD *)&(*v31)[1] & (*((_QWORD *)replicator + 1041) - 1LL);
                if ( v33 == v29 )
                {
                  v33 = v29;
                }
                else
                {
                  v32 = *((_QWORD *)replicator + 1045);
                  *(_QWORD *)(v32 + 8 * v33) = v31;
                  if ( *(RBX::Guid ***)(v32 + 8 * v29) == v31 )
                    goto LABEL_49;
                }
              }
              else
              {
                v32 = *((_QWORD *)replicator + 1045);
                v33 = v29;
                if ( *(RBX::Guid ***)(v32 + 8 * v29) == v31 )
LABEL_49:
                  *(_QWORD *)(v32 + 8 * v29) = 0;
              }
              v15 = *v31;
              v29 = v33;
              if ( *v31 == *(RBX::Guid **)&v28 )
                return 1;
            }
          }
        }
        else if ( (*(_QWORD *)&v16 & (*((_QWORD *)replicator + 1041) - 1LL)) != v13 )
        {
          goto LABEL_22;
        }
        v15 = (RBX::Guid *)*v15;
        if ( !v15 )
          goto LABEL_22;
      }
    }
  }
  return 1;
}


// Address: 0xfa6140 | Name: _ZN3RBX7Network10Replicator32ResolveNewInstanceAtomicTreeItem4readERS1_RNS0_13NetworkStreamE
_OWORD *__fastcall RBX::Network::Replicator::ResolveNewInstanceAtomicTreeItem::read(
        _OWORD *a1,
        RBX::Network::IdSerializer *replicator,
        RBX::Network::NetworkStream *bitStream)
{
  boost::detail::sp_counted_base *v4; // rax
  int (**v5)(void); // rax
  void *exception; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  RBX::Guid guid; // [rsp+18h] [rbp-20h] BYREF

  if ( (*((unsigned __int8 (__fastcall **)(RBX::Network::IdSerializer *))replicator->_vptr$EventSource + 54))(replicator) )
  {
    ptr = operator new(0x50u);
    *(_OWORD *)&pn[0].pi_ = xmmword_3E6530;
    strcpy((char *)ptr, "Replication: Server does not support atomic replication of subtrees");
    RBX::StandardOut::print(MESSAGE_ERROR, (const char *)ptr, RBX::StudioGameStateType::NumStudioGameStateTypes);
    exception = __cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, pn);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v4 = (boost::detail::sp_counted_base *)operator new(0x38u);
  *v4 = 0;
  v4->_vptr$sp_counted_base = (int (**)(void))off_2887498;
  v4[2] = 0;
  v4[1] = 0;
  v4[3]._vptr$sp_counted_base = (int (**)(void))0xFFFFFFFFLL;
  pn[0].pi_ = v4;
  pn[1].pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem,RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem>(
    (boost::shared_ptr<RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem> *)pn,
    (RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem *)v4,
    &pn[1]);
  v5 = (int (**)(void))RBX::Network::IdSerializer::deserializeId(replicator, bitStream);
  pn[0].pi_[3]._vptr$sp_counted_base = v5;
  guid = RBX::Network::IdSerializer::deserializeId(replicator, bitStream);
  RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
    replicator->guidRegistry.px,
    (const RBX::Guid *)&pn[0].pi_[3],
    (boost::shared_ptr<RBX::Instance> *)&pn[0].pi_[1]);
  RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
    replicator->guidRegistry.px,
    &guid,
    (boost::shared_ptr<RBX::Instance> *)&pn[0].pi_[2]);
  *a1 = *(_OWORD *)&pn[0].pi_;
  return a1;
}


// Address: 0xfa6360 | Name: _ZN3RBX7Network10Replicator32ResolveNewInstanceAtomicTreeItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::ResolveNewInstanceAtomicTreeItem::write(
        RBX::Network::Replicator::ResolveNewInstanceAtomicTreeItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeResolveDeferredTree);
  RBX::Network::IdSerializer::serializeId((RBX::Network::IdSerializer *)this->replicator, bitStream, this->instance.px);
  RBX::Network::IdSerializer::serializeId(
    (RBX::Network::IdSerializer *)this->replicator,
    bitStream,
    &this->parentGuidOnCreate);
  return 1;
}


// Address: 0xfa63a0 | Name: _ZN3RBX7Network27DeserializedNewInstanceItemC2Ev
void __fastcall RBX::Network::DeserializedNewInstanceItem::DeserializedNewInstanceItem(
        RBX::Network::DeserializedNewInstanceItem *this)
{
  *(_QWORD *)this = off_28873F0;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 12) = -1;
  *(_OWORD *)((char *)this + 83) = 0;
  *(_OWORD *)((char *)this + 68) = 0;
  *(_OWORD *)((char *)this + 52) = 0;
  *(_OWORD *)((char *)this + 116) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_DWORD *)this + 2) = 2;
}


// Address: 0xfa63f0 | Name: _ZN3RBX7Network27DeserializedNewInstanceItem41updateUnresolvedReferenceToMegareplicatorERNS0_10ReplicatorE
void __fastcall RBX::Network::DeserializedNewInstanceItem::updateUnresolvedReferenceToMegareplicator(
        RBX::Network::DeserializedNewInstanceItem *this,
        RBX::Network::Replicator *replicator)
{
  __int64 v2; // rbx
  __int64 v3; // r12

  v2 = *((_QWORD *)this + 13);
  v3 = *((_QWORD *)this + 14);
  if ( v2 != v3 )
  {
    do
    {
      if ( !stru_29FDCF8.value || !*((_BYTE *)replicator + 7848) )
        RBX::Network::MegaReplicator::updateInstanceReferences(
          *((RBX::Network::MegaReplicator **)replicator + 980),
          *(RBX::Guid *)(*((_QWORD *)this + 8) + 48LL),
          *(RBX::Guid *)v2,
          *(const RBX::Reflection::PropertyDescriptor **)(v2 + 8));
      v2 += 16;
    }
    while ( v3 != v2 );
    v2 = *((_QWORD *)this + 13);
  }
  *((_QWORD *)this + 14) = v2;
}


// Address: 0xfa6470 | Name: _ZN3RBX7Network27DeserializedNewInstanceItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedNewInstanceItem::process(
        RBX::Network::DeserializedNewInstanceItem *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Guid holder; // rsi
  unsigned int *v4; // rax
  unsigned int v5; // r12d
  rbx::placement_any<RBX::Reflection::Variant::Storage> *p_value; // rbp
  char *i; // rbx
  char v8; // cl
  const RBX::Reflection::Variant *data; // rbp
  unsigned int *v10; // rax
  unsigned int v11; // r12d
  rbx::placement_any<RBX::Reflection::Variant::Storage> *v12; // rbp
  char *j; // rbx
  const RBX::Reflection::PropertyDescriptor *v14; // rsi
  char v15; // cl
  const RBX::Reflection::Variant *v16; // rbp
  char v17; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > >::emplace_return v18; // rax
  _QWORD *v19; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  __int64 v21; // rbx
  volatile signed __int32 *v22; // r12
  volatile signed __int32 *v23; // rbp
  const RBX::Reflection::ClassDescriptor *v24; // rbx
  const RBX::Player *v25; // rbp
  boost::detail::sp_counted_base *v26; // r12
  RBX::Players *v27; // rdi
  volatile signed __int32 *v28; // r12
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > >::key_type *v29; // r13
  char v30; // bl
  __int64 v32; // rbp
  RBX::GuidItem<RBX::Instance> *v33; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *px; // rbp
  char v35; // r15
  __int64 v36; // rbx
  __int64 n; // rbp
  boost::detail::sp_counted_base *v38; // rbp
  char v39; // r13
  const RBX::Network::NetworkSchema::ClassInfo *v40; // rsi
  boost::detail::sp_counted_base *v41; // rax
  boost::shared_ptr<RBX::Instance> v42; // rdx
  boost::detail::sp_counted_base *v43; // rbp
  const RBX::Instance *v44; // rsi
  _QWORD *v45; // rcx
  const RBX::ServiceProvider *v46; // rbp
  const RBX::ServiceProvider *m; // rax
  __int64 v48; // rbx
  RBX::Reflection::ClassDescriptor *v49; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v50; // rax
  RBX::Network::DeserializedNewInstanceItem *v51; // r13
  FLog::Channel v52; // bl
  const void *v53; // rdx
  const RBX::ServiceProvider *k; // rax
  __int64 v55; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v57; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v58; // rcx
  RBX::Instance *v59; // rdi
  unsigned __int64 v60; // rcx
  __int64 v61; // rax
  volatile signed __int32 *v62; // rbp
  __int128 v63; // xmm1
  char *v64; // r12
  char *v65; // rbx
  volatile signed __int32 *v66; // rbp
  void *v67; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v68; // rcx
  volatile signed __int32 *v69; // rbp
  __int64 v70; // r12
  __int64 v71; // rbx
  volatile signed __int32 *v72; // rbp
  void *v73; // rdi
  volatile signed __int32 *v74; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > >::key_type *v75; // r15
  char *v76; // r13
  char *v77; // rbx
  volatile signed __int32 *v78; // rbp
  void *v79; // rdi
  volatile signed __int32 *v80; // rbp
  volatile signed __int32 *v81; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v83; // rax
  const RBX::Guid *v84; // rbp
  const RBX::Guid *v85; // rbp
  size_t v86; // rax
  unsigned __int64 v87; // rax
  unsigned __int64 v88; // r15
  __int64 v89; // rax
  const RBX::Guid **v90; // rax
  const RBX::Guid *v91; // rdx
  RBX::Guid v92; // rax
  const RBX::Guid *v93; // rbx
  bool v94; // al
  __int64 v95; // rax
  const char *v96; // rsi
  void *exception; // rbp
  std::runtime_error *v98; // rbp
  char v99; // [rsp+7h] [rbp-131h] BYREF
  __int64 v100; // [rsp+8h] [rbp-130h]
  RBX::Network::DeserializedNewInstanceItem *v101; // [rsp+10h] [rbp-128h]
  boost::shared_ptr<RBX::Instance> *__x; // [rsp+18h] [rbp-120h]
  __int128 arg0; // [rsp+20h] [rbp-118h] BYREF
  void *ptr[2]; // [rsp+30h] [rbp-108h]
  __int128 v105; // [rsp+40h] [rbp-F8h]
  __int128 v106; // [rsp+50h] [rbp-E8h]
  void *v107[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v108; // [rsp+70h] [rbp-C8h]
  _BYTE v109[48]; // [rsp+80h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::Instance> v110; // [rsp+B0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Player> player; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v112; // [rsp+D0h] [rbp-68h] BYREF
  volatile signed __int32 *v113; // [rsp+D8h] [rbp-60h]
  boost::shared_ptr<RBX::Network::CachedBitstream> mode; // [rsp+E0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+F8h] [rbp-40h] BYREF

  holder = (RBX::Guid)*((_QWORD *)this + 8);
  if ( !*(_QWORD *)&holder )
  {
    RBX::Guid::readableString((RBX::Guid *)v109, (_DWORD)this + 40);
    v95 = std::string::insert(v109, 0, "Replication: deserialized item contain null object ");
    ptr[0] = *(void **)(v95 + 16);
    arg0 = *(_OWORD *)v95;
    *(_OWORD *)v95 = 0;
    *(_QWORD *)(v95 + 16) = 0;
    if ( (v109[0] & 1) != 0 )
      operator delete(*(void **)&v109[16]);
    if ( (arg0 & 1) != 0 )
      v96 = (const char *)ptr[0];
    else
      v96 = (char *)&arg0 + 1;
    RBX::StandardOut::print(MESSAGE_ERROR, v96, RBX::StudioGameStateType::NumStudioGameStateTypes);
    exception = __cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, &arg0);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  __x = (boost::shared_ptr<RBX::Instance> *)((char *)this + 64);
  v99 = 0;
  if ( stru_29FF4A8.value || !*((_BYTE *)this + 97) )
  {
    v99 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *, RBX::Guid, _QWORD, char *))(*(_QWORD *)replicator
                                                                                           + 496LL))(
            replicator,
            holder,
            *((_QWORD *)this + 10),
            (char *)this + 16)
        ^ 1;
    if ( !v99 )
    {
      v4 = *(unsigned int **)(*(_QWORD *)(*((_QWORD *)this + 8) + 24LL) + 736LL);
      if ( !v4 )
        v4 = (unsigned int *)&dword_2AAC62C;
      v5 = RBX::Memory::setCurrentCategory(*v4);
      p_value = (rbx::placement_any<RBX::Reflection::Variant::Storage> *)*((_QWORD *)this + 2);
      for ( i = (char *)*((_QWORD *)this + 3);
            p_value != (rbx::placement_any<RBX::Reflection::Variant::Storage> *)i;
            p_value = &data[1].value )
      {
        holder = (RBX::Guid)p_value->holder;
        v8 = p_value[1].data[8];
        data = (const RBX::Reflection::Variant *)p_value->data;
        RBX::Network::Replicator::schemaApplyStoredPropertyToInstance(
          replicator,
          *(const RBX::Reflection::PropertyDescriptor **)&holder,
          data,
          v8,
          __x->px);
      }
      RBX::Memory::setCurrentCategory(v5);
    }
  }
  else
  {
    v10 = *(unsigned int **)(*(_QWORD *)(*(_QWORD *)&holder + 24LL) + 736LL);
    if ( !v10 )
      v10 = (unsigned int *)&dword_2AAC62C;
    v11 = RBX::Memory::setCurrentCategory(*v10);
    v12 = (rbx::placement_any<RBX::Reflection::Variant::Storage> *)*((_QWORD *)this + 2);
    for ( j = (char *)*((_QWORD *)this + 3);
          v12 != (rbx::placement_any<RBX::Reflection::Variant::Storage> *)j;
          v12 = &v16[1].value )
    {
      v14 = (const RBX::Reflection::PropertyDescriptor *)v12->holder;
      v15 = v12[1].data[8];
      v16 = (const RBX::Reflection::Variant *)v12->data;
      RBX::Network::Replicator::schemaApplyStoredPropertyToInstance(replicator, v14, v16, v15, __x->px);
    }
    holder = (RBX::Guid)*((_QWORD *)this + 8);
    v99 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *, RBX::Guid, _QWORD, char *))(*(_QWORD *)replicator
                                                                                           + 496LL))(
            replicator,
            holder,
            *((_QWORD *)this + 10),
            (char *)this + 16)
        ^ 1;
    RBX::Memory::setCurrentCategory(v11);
  }
  v101 = this;
  if ( !__x->px
    || (holder = (RBX::Guid)&`typeinfo for'RBX::Instance,
        v17 = 1,
        !__dynamic_cast(
           __x->px,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Service,
           -2)) )
  {
    v17 = 0;
  }
  if ( stru_29FDA00.value
    && !(*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 568LL))(replicator) )
  {
    if ( v99 )
      goto LABEL_55;
  }
  else
  {
    LOBYTE(v18.first.node_) = (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 568LL))(replicator);
    LOBYTE(v19) = v99;
    if ( !LOBYTE(v18.first.node_) || v99 )
    {
      if ( v99 )
        goto LABEL_55;
      goto LABEL_43;
    }
  }
  if ( __x->px )
  {
    descriptor = __x->px->descriptor;
    v18.first.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> > >::node_pointer)Class_getDescriptorPtr(0);
    *(_QWORD *)&v18.second = *(unsigned __int16 *)&v18.first.node_[11].value_base_.data_.data_.align_.gap0[6];
    v19 = (_QWORD *)((unsigned int)*((unsigned __int16 *)descriptor + 363) - *(_DWORD *)&v18.second);
    if ( (unsigned int)v19 <= *((unsigned __int16 *)&v18.first.node_[11].value_base_.data_.data_.align_ + 4) )
    {
      v21 = *((_QWORD *)v101 + 8);
      v22 = (volatile signed __int32 *)*((_QWORD *)v101 + 9);
      if ( v22 )
        _InterlockedAdd(v22 + 2, 1u);
      if ( v21 )
      {
        LOBYTE(arg0) = 0;
        v112 = v21;
        v113 = v22;
        if ( v22 )
          _InterlockedAdd(v22 + 2, 1u);
        holder = (RBX::Guid)&v112;
        (*(void (__fastcall **)(RBX::Network::Replicator *, __int64 *, __int128 *, char *))(*(_QWORD *)replicator + 464LL))(
          replicator,
          &v112,
          &arg0,
          &v99);
        v23 = v113;
        if ( v113 )
        {
          if ( !_InterlockedSub(v113 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
            if ( !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
          }
        }
        if ( (_BYTE)arg0 )
          *(_BYTE *)(v21 + 1550) = 1;
      }
      if ( v22 )
      {
        if ( !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
    }
  }
  LOBYTE(v19) = v99;
  if ( !v99 )
  {
LABEL_43:
    if ( __x->px )
    {
      v24 = __x->px->descriptor;
      v18.first.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> > >::node_pointer)Class_getDescriptorPtr(0);
      *(_QWORD *)&v18.second = *(unsigned __int16 *)&v18.first.node_[11].value_base_.data_.data_.align_.gap0[6];
      v19 = (_QWORD *)((unsigned int)*((unsigned __int16 *)v24 + 363) - *(_DWORD *)&v18.second);
      if ( (unsigned int)v19 <= *((unsigned __int16 *)&v18.first.node_[11].value_base_.data_.data_.align_ + 4) )
      {
        v25 = (const RBX::Player *)*((_QWORD *)v101 + 8);
        v26 = (boost::detail::sp_counted_base *)*((_QWORD *)v101 + 9);
        if ( v26 )
          _InterlockedAdd(&v26->use_count_, 1u);
        if ( v25
          && !(*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 432LL))(replicator) )
        {
          v27 = (RBX::Players *)*((_QWORD *)replicator + 984);
          if ( !*((_QWORD *)v27 + 44) )
          {
            if ( *((_QWORD *)replicator + 3819) )
            {
              if ( RBX::Player::getUserID(v25) != *((_QWORD *)replicator + 3819) )
              {
                v98 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
                std::runtime_error::runtime_error(v98, "Received unexpected player instance!");
                __cxa_throw(
                  v98,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              v27 = (RBX::Players *)*((_QWORD *)replicator + 984);
            }
            player.px = v25;
            player.pn.pi_ = v26;
            if ( v26 )
              _InterlockedAdd(&v26->use_count_, 1u);
            holder = (RBX::Guid)&player;
            RBX::Players::setServerCreatedPlayer(
              v27,
              (boost::shared_ptr<RBX::Player>)__PAIR128__(*(unsigned __int64 *)&v18.second, &player));
            pi = player.pn.pi_;
            if ( player.pn.pi_ )
            {
              if ( !_InterlockedSub(&player.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
          }
          v99 = 0;
        }
        if ( v26 )
        {
          if ( !_InterlockedSub(&v26->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
            if ( !_InterlockedSub(&v26->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
          }
        }
      }
    }
  }
LABEL_55:
  if ( v17 )
  {
LABEL_56:
    v28 = 0;
    v29 = 0;
    v30 = 0;
    goto LABEL_57;
  }
  if ( v99 )
  {
    if ( *((_BYTE *)v101 + 97) )
    {
      v32 = *((_QWORD *)replicator + 16);
      v33 = &__x->px->RBX::GuidItem<RBX::Instance>;
      if ( !__x->px )
        v33 = 0;
      std::mutex::lock((std::mutex *)(v32 + 56));
      holder = (RBX::Guid)&v33->guid;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,boost::weak_ptr<RBX::Instance>>>,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::erase_key(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,boost::weak_ptr<RBX::Instance> > >,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid> > > *)(v32 + 8),
        &v33->guid);
      std::mutex::unlock((std::mutex *)(v32 + 56));
      px = v33->registry.px;
      v33->registry.px = 0;
      if ( px && !_InterlockedSub(&px->refs.v, 1u) )
      {
        RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
        operator delete(px);
      }
    }
    goto LABEL_56;
  }
  v39 = *((_BYTE *)replicator + 7848);
  mode = 0;
  v40 = (const RBX::Network::NetworkSchema::ClassInfo *)*((_QWORD *)v101 + 7);
  v110.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v101 + 8);
  v41 = (boost::detail::sp_counted_base *)*((_QWORD *)v101 + 9);
  v110.pn.pi_ = v41;
  if ( v41 )
    _InterlockedAdd(&v41->use_count_, 1u);
  v42.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v110;
  v42.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
  RBX::Network::Replicator::addReplicationData(
    replicator,
    v40,
    v42,
    1,
    *((_BYTE *)v101 + 96),
    RBX::Network::ReplicationDataCreationMode::NewInstanceItem,
    &mode);
  v43 = v110.pn.pi_;
  if ( v110.pn.pi_ )
  {
    if ( !_InterlockedSub(&v110.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  if ( __x->px == (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)replicator + 968) )
    *((_BYTE *)replicator + 29466) = 1;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 568LL))(replicator) )
    goto LABEL_91;
  v46 = (const RBX::ServiceProvider *)*((_QWORD *)v101 + 10);
  if ( (*((_BYTE *)replicator + 29472) & 0x40) != 0 )
  {
    if ( !v46 )
      goto LABEL_91;
    for ( k = (const RBX::ServiceProvider *)*((_QWORD *)v46 + 11); k; k = (const RBX::ServiceProvider *)*((_QWORD *)k + 11) )
      v46 = k;
    v55 = *((_QWORD *)v46 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v55 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_91;
    v57 = RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>(v46)->px;
    if ( !v57 )
      goto LABEL_91;
    v58 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v101 + 10);
    if ( v58 != v57 )
    {
      while ( 1 )
      {
        v58 = v58->parent;
        if ( v58 == v57 )
          break;
        if ( !v58 )
          goto LABEL_91;
      }
    }
    if ( v39 )
      goto LABEL_91;
  }
  else
  {
    if ( !v46 )
      goto LABEL_108;
    for ( m = (const RBX::ServiceProvider *)*((_QWORD *)v46 + 11); m; m = (const RBX::ServiceProvider *)*((_QWORD *)m + 11) )
      v46 = m;
    v48 = *((_QWORD *)v46 + 3);
    v49 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v48 + 726) - (unsigned int)*((unsigned __int16 *)v49 + 363) <= *((unsigned __int16 *)v49
                                                                                              + 364) )
      v50 = RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>(v46)->px;
    else
LABEL_108:
      v50 = 0;
    v68 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v101 + 10);
    if ( v68 != v50 )
    {
      while ( 1 )
      {
        v68 = v68->parent;
        if ( v68 == v50 )
          break;
        if ( !v68 )
          goto LABEL_91;
      }
    }
    if ( v39 )
      goto LABEL_91;
  }
  RBX::Network::MegaReplicator::closeSpecificReplicationData(
    *((RBX::Network::MegaReplicator **)replicator + 980),
    replicator,
    __x);
LABEL_91:
  if ( stru_29FC288.value )
  {
    if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 432LL))(replicator) )
    {
      v44 = (const RBX::Instance *)*((_QWORD *)v101 + 10);
      if ( v44 )
        RBX::Network::MegaReplicator::updateParentCompletenessCount(
          *((RBX::Network::MegaReplicator **)replicator + 980),
          v44,
          __x->px);
    }
  }
  if ( (*((_BYTE *)replicator + 29472) & 0x40) == 0 )
  {
    holder = (RBX::Guid)*((_QWORD *)v101 + 8);
    v28 = 0;
    RBX::Network::Replicator::assignParent(replicator, *(RBX::Instance **)&holder, *((RBX::Instance **)v101 + 10));
    v29 = 0;
    v30 = 0;
    goto LABEL_192;
  }
  v51 = v101;
  if ( *((_BYTE *)v101 + 98) )
  {
    v52 = byte_2A34B68;
    if ( byte_2A34B68 )
    {
      RBX::Guid::toString((RBX::Guid *)&arg0);
      v53 = (arg0 & 1) != 0 ? ptr[0] : (char *)&arg0 + 1;
      FLog::FastLog(v52, "Atomic Replication started for %s", v53);
      if ( (arg0 & 1) != 0 )
        operator delete(ptr[0]);
    }
    *(_OWORD *)v107 = 0;
    v106 = 0;
    v108 = 0;
    v60 = *((_QWORD *)v51 + 8);
    v61 = *((_QWORD *)v51 + 9);
    if ( v61 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v61 + 8), 1u);
      v62 = (volatile signed __int32 *)*((_QWORD *)&v106 + 1);
      *(_QWORD *)&v106 = v60;
      *((_QWORD *)&v106 + 1) = v61;
      if ( v62 )
      {
        if ( !_InterlockedSub(v62 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
          if ( !_InterlockedSub(v62 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
        }
      }
    }
    else
    {
      v106 = v60;
    }
    *(_QWORD *)v109 = *((_QWORD *)v51 + 5);
    *(_OWORD *)&v109[8] = v106;
    if ( *((_QWORD *)&v106 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v106 + 1) + 8LL), 1u);
    std::vector<boost::shared_ptr<RBX::Instance>>::vector(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)&v109[24],
      (const std::vector<boost::shared_ptr<RBX::Instance>> *)v107);
    v63 = *(_OWORD *)&v109[16];
    arg0 = *(_OWORD *)v109;
    memset(&v109[8], 0, 40);
    *(_OWORD *)ptr = v63;
    v105 = *(_OWORD *)&v109[32];
    holder = (RBX::Guid)&arg0;
    v18 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,RBX::Network::Replicator::DeferredTree>>,RBX::Guid const,RBX::Network::Replicator::DeferredTree,boost::hash<RBX::Guid const>,std::equal_to<RBX::Guid const>>>::emplace_impl<std::pair<RBX::Guid const,RBX::Network::Replicator::DeferredTree>>(
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > > *)((char *)replicator + 8320),
            (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > >::key_type *)&arg0,
            (std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> *)&arg0);
    v64 = (char *)ptr[1];
    if ( ptr[1] )
    {
      v65 = (char *)v105;
      if ( (void *)v105 == ptr[1] )
      {
        v67 = ptr[1];
      }
      else
      {
        do
        {
          v66 = (volatile signed __int32 *)*((_QWORD *)v65 - 1);
          if ( v66 )
          {
            if ( !_InterlockedSub(v66 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v66 + 16LL))(
                v66,
                &arg0,
                *(_QWORD *)&v18.second);
              if ( !_InterlockedSub(v66 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
            }
          }
          v65 -= 16;
        }
        while ( v64 != v65 );
        v67 = ptr[1];
      }
      *(_QWORD *)&v105 = v64;
      operator delete(v67);
    }
    v69 = (volatile signed __int32 *)ptr[0];
    if ( ptr[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v69 + 16LL))(
          v69,
          &arg0,
          *(_QWORD *)&v18.second);
        if ( !_InterlockedSub(v69 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
      }
    }
    v70 = *(_QWORD *)&v109[24];
    if ( *(_QWORD *)&v109[24] )
    {
      v71 = *(_QWORD *)&v109[32];
      if ( *(_QWORD *)&v109[32] == *(_QWORD *)&v109[24] )
      {
        v73 = *(void **)&v109[24];
      }
      else
      {
        do
        {
          v72 = *(volatile signed __int32 **)(v71 - 8);
          if ( v72 )
          {
            if ( !_InterlockedSub(v72 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v72 + 16LL))(
                v72,
                &arg0,
                *(_QWORD *)&v18.second);
              if ( !_InterlockedSub(v72 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
            }
          }
          v71 -= 16;
        }
        while ( v70 != v71 );
        v73 = *(void **)&v109[24];
      }
      *(_QWORD *)&v109[32] = v70;
      operator delete(v73);
    }
    v74 = *(volatile signed __int32 **)&v109[16];
    if ( *(_QWORD *)&v109[16] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v109[16] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v74 + 16LL))(
          v74,
          &arg0,
          *(_QWORD *)&v18.second);
        if ( !_InterlockedSub(v74 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
      }
    }
    v75 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > >::key_type *)*((_QWORD *)v51 + 8);
    v28 = (volatile signed __int32 *)*((_QWORD *)v51 + 9);
    if ( v28 )
      _InterlockedAdd(v28 + 2, 1u);
    v76 = (char *)v107[0];
    if ( v107[0] )
    {
      v100 = (__int64)v75;
      v77 = (char *)v107[1];
      if ( v107[1] == v107[0] )
      {
        v79 = v107[0];
      }
      else
      {
        do
        {
          v78 = (volatile signed __int32 *)*((_QWORD *)v77 - 1);
          if ( v78 )
          {
            if ( !_InterlockedSub(v78 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v78 + 16LL))(
                v78,
                &arg0,
                *(_QWORD *)&v18.second);
              if ( !_InterlockedSub(v78 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
            }
          }
          v77 -= 16;
        }
        while ( v76 != v77 );
        v79 = v107[0];
      }
      v107[1] = v76;
      operator delete(v79);
      v75 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > >::key_type *)v100;
    }
    v80 = (volatile signed __int32 *)*((_QWORD *)&v106 + 1);
    if ( *((_QWORD *)&v106 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v106 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v80 + 16LL))(
          v80,
          &arg0,
          *(_QWORD *)&v18.second);
        if ( !_InterlockedSub(v80 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 24LL))(v80);
      }
    }
    v30 = 0;
    v29 = v75;
    goto LABEL_192;
  }
  v59 = (RBX::Instance *)*((_QWORD *)v101 + 10);
  if ( !v59 )
    goto LABEL_126;
  if ( RBX::DataModel::get(v59) )
    goto LABEL_126;
  v83 = *((_QWORD *)v101 + 10);
  do
  {
    v84 = (const RBX::Guid *)v83;
    v83 = *(_QWORD *)(v83 + 88);
  }
  while ( v83 );
  v85 = v84 + 6;
  v86 = RBX::hash_value(v85);
  if ( !*((_QWORD *)replicator + 1042)
    || (v87 = 265 * ((~v86 + (v86 << 21)) ^ ((~v86 + (v86 << 21)) >> 24)),
        v88 = 2147483649u * ((21 * (v87 ^ (v87 >> 14))) ^ ((21 * (v87 ^ (v87 >> 14))) >> 28)),
        v89 = *((_QWORD *)replicator + 1045),
        v100 = v88 & (*((_QWORD *)replicator + 1041) - 1LL),
        (v90 = *(const RBX::Guid ***)(v89 + 8 * v100)) == 0)
    || (v91 = *v90) == 0 )
  {
LABEL_126:
    v28 = 0;
    v29 = 0;
    v30 = 0;
    goto LABEL_127;
  }
  while ( 1 )
  {
    v92 = v91[1];
    if ( v92 != v88 )
    {
      if ( (*(_QWORD *)&v92 & (*((_QWORD *)replicator + 1041) - 1LL)) != v100 )
        goto LABEL_126;
      goto LABEL_214;
    }
    v93 = v91;
    v94 = RBX::Guid::operator==(v85, v91 + 2);
    v91 = v93;
    if ( v94 )
      break;
LABEL_214:
    v91 = (const RBX::Guid *)*v91;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    if ( !v91 )
      goto LABEL_127;
  }
  v29 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > >::key_type *)v93[3];
  v28 = (volatile signed __int32 *)v93[4];
  v30 = 1;
  if ( v28 )
    _InterlockedAdd(v28 + 2, 1u);
LABEL_127:
  holder = (RBX::Guid)*((_QWORD *)v101 + 8);
  RBX::Network::Replicator::assignParent(replicator, *(RBX::Instance **)&holder, *((RBX::Instance **)v101 + 10));
LABEL_192:
  v81 = (volatile signed __int32 *)mode.pn.pi_;
  if ( mode.pn.pi_ )
  {
    if ( !_InterlockedSub(&mode.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
      if ( !_InterlockedSub(v81 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
    }
  }
LABEL_57:
  if ( v99 )
  {
LABEL_58:
    if ( v28 )
      goto LABEL_59;
    return 1;
  }
  v35 = v30;
  v100 = (__int64)v28;
  v36 = *((_QWORD *)v101 + 13);
  for ( n = *((_QWORD *)v101 + 14); n != v36; v36 += 16 )
  {
    if ( !stru_29FDCF8.value || !*((_BYTE *)replicator + 7848) )
    {
      holder = __x->px->guid;
      RBX::Network::MegaReplicator::updateInstanceReferences(
        *((RBX::Network::MegaReplicator **)replicator + 980),
        holder,
        *(RBX::Guid *)v36,
        *(const RBX::Reflection::PropertyDescriptor **)(v36 + 8));
    }
  }
  v28 = (volatile signed __int32 *)v100;
  if ( (*((_BYTE *)replicator + 29472) & 0x40) == 0 )
  {
LABEL_76:
    instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v101 + 8);
    v38 = (boost::detail::sp_counted_base *)*((_QWORD *)v101 + 9);
    instance.pn.pi_ = v38;
    if ( v38 )
      _InterlockedAdd(&v38->use_count_, 1u);
    holder = (RBX::Guid)&instance;
    RBX::Network::Replicator::NewInstanceItem::resolveForwardReferencesToInstance(
      replicator,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(*(unsigned __int64 *)&v18.second, &instance));
    if ( v38 )
    {
      if ( !_InterlockedSub(&v38->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
        if ( !_InterlockedSub(&v38->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
      }
    }
    goto LABEL_58;
  }
  if ( !v35 )
  {
    if ( *((_BYTE *)v101 + 98) )
      goto LABEL_58;
    goto LABEL_76;
  }
  v18.first.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> > >::node_pointer)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,RBX::Network::Replicator::DeferredTree>>,RBX::Guid const,RBX::Network::Replicator::DeferredTree,boost::hash<RBX::Guid const>,std::equal_to<RBX::Guid const>>>::operator[]((boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Network::Replicator::DeferredTree> >,const RBX::Guid,RBX::Network::Replicator::DeferredTree,boost::hash<const RBX::Guid>,std::equal_to<const RBX::Guid> > > *)((char *)replicator + 8320), v29 + 6);
  v45 = (_QWORD *)*((_QWORD *)&v18.first.node_->value_base_.data_.data_.align_ + 2);
  if ( v45 == *((_QWORD **)&v18.first.node_->value_base_.data_.data_.align_ + 3) )
  {
    holder = (RBX::Guid)__x;
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)(&v18.first.node_->value_base_.data_.data_.align_ + 1),
      __x);
    goto LABEL_58;
  }
  holder = (RBX::Guid)v101;
  *v45 = *((_QWORD *)v101 + 8);
  *(_QWORD *)&v18.second = *(_QWORD *)(*(_QWORD *)&holder + 72LL);
  v45[1] = *(_QWORD *)&v18.second;
  if ( *(_QWORD *)&v18.second )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v18.second + 8LL), 1u);
    v45 = (_QWORD *)*((_QWORD *)&v18.first.node_->value_base_.data_.data_.align_ + 2);
  }
  v19 = v45 + 2;
  *((_QWORD *)&v18.first.node_->value_base_.data_.data_.align_ + 2) = v19;
  if ( v28 )
  {
LABEL_59:
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Guid, _QWORD, _QWORD *))(*(_QWORD *)v28 + 16LL))(
        v28,
        holder,
        *(_QWORD *)&v18.second,
        v19);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  return 1;
}


// Address: 0xfa7980 | Name: _ZN3RBX7Network10Replicator15NewInstanceItemC2EPS1_RKNS0_13NetworkSchema9ClassInfoEN5boost10shared_ptrIKNS_8InstanceEEEONS9_INS0_15CachedBitstreamEEEb
void __fastcall RBX::Network::Replicator::NewInstanceItem::NewInstanceItem(
        RBX::Network::Replicator::NewInstanceItem *this,
        RBX::Network::Replicator *replicator,
        const RBX::Network::NetworkSchema::ClassInfo *classInfo,
        boost::shared_ptr<const RBX::Instance> instance,
        boost::shared_ptr<RBX::Network::CachedBitstream> *streamCache)
{
  const RBX::Instance **px; // r14
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *v7; // rax

  px = (const RBX::Instance **)instance.px;
  this->RBX::Network::ItemHook = 0;
  this->replicator = replicator;
  this->needReceipt = 0;
  this->timestamp.sec = 0.0;
  this->_vptr$Item = (int (**)(void))off_2887418;
  this->classInfo = classInfo;
  this->instance.px = (boost::shared_ptr<const RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  v6 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  this->instance.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  this->parentIdAtItemCreation = (RBX::Guid)0xFFFFFFFFLL;
  this->streamCache.px = instance.pn.pi_->_vptr$sp_counted_base;
  v7 = *(boost::detail::sp_counted_base **)&instance.pn.pi_->use_count_;
  this->streamCache.pn.pi_ = v7;
  if ( v7 )
    _InterlockedAdd(&v7->use_count_, 1u);
  this->isAtomicReplicationRoot = (char)streamCache;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *, int (**)(void)))(*(_QWORD *)replicator + 552LL))(
         replicator,
         instance.px->_vptr$EventSource) )
  {
    RBX::Network::Replicator::incrementPendingNewInstances(replicator, *px);
    this->parentIdAtItemCreation = (*px)->parent->guid;
  }
}


// Address: 0xfa7aa0 | Name: _ZN3RBX7Network10Replicator15NewInstanceItem24schemaWritePropertyGroupERS1_RNS0_13NetworkStreamERKNS0_13NetworkSchema9ClassInfoEPKNS_8InstanceENS0_13PropertyGroupEbSC_RNSt3__16vectorINS_12SharedStringENSE_9allocatorISG_EEEE
void __fastcall RBX::Network::Replicator::NewInstanceItem::schemaWritePropertyGroup(
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Network::NetworkSchema::ClassInfo *classInfo,
        const RBX::Instance *instance,
        RBX::Network::PropertyGroup propertyGroup,
        bool allowDictionaries,
        __m128 a7,
        __m128 a8,
        const RBX::Instance *defaultValueInstance,
        std::vector<RBX::SharedString> *sentStrings)
{
  unsigned __int64 v10; // r12
  RBX::Network::PropertyGroup v11; // ebp
  __int64 v12; // r13
  __int64 v13; // r14
  __int64 v14; // r14
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  const RBX::Reflection::PropertyDescriptor *v17; // r15
  RBX::Network::NetworkStream *v18; // rbp
  RBX::Network::NetworkStream *v19; // rsi
  RBX::Network::InstanceValueGetter inByteArray; // [rsp+18h] [rbp-50h] BYREF
  RBX::Network::NetworkStream *outBitStream; // [rsp+28h] [rbp-40h]
  const RBX::Network::NetworkSchema::ClassInfo *v25; // [rsp+30h] [rbp-38h]

  outBitStream = bitStream;
  v10 = *((unsigned __int16 *)classInfo + 1);
  v25 = classInfo;
  if ( (unsigned __int16)v10 < *((_WORD *)classInfo + 2) )
  {
    v11 = propertyGroup;
    v12 = 40 * v10;
    do
    {
      v13 = *((_QWORD *)replicator + 953);
      if ( 0xCCCCCCCCCCCCCCCDLL * ((*((_QWORD *)replicator + 954) - v13) >> 3) > v10 )
      {
        v14 = v12 + v13;
        if ( v11 == RBX::Network::PropertyGroup::All )
          goto LABEL_10;
      }
      else
      {
        v14 = 0;
        if ( v11 == RBX::Network::PropertyGroup::All )
          goto LABEL_10;
      }
      v15 = *(unsigned __int8 *)(v14 + 8);
      if ( v15 <= 0x2F && (v16 = 0x80061000004ALL, _bittest64(&v16, v15)) )
      {
        if ( v11 == RBX::Network::PropertyGroup::NonCacheable )
          goto LABEL_10;
      }
      else if ( v11 == RBX::Network::PropertyGroup::Cacheable )
      {
LABEL_10:
        v17 = *(const RBX::Reflection::PropertyDescriptor **)(v14 + 32);
        if ( v17
          && !(*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *, const RBX::Instance *, _QWORD))(*(_QWORD *)replicator + 1016LL))(
                replicator,
                instance,
                *(_QWORD *)(v14 + 32))
          && (!defaultValueInstance
           || !(*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, const RBX::Instance *, const RBX::Instance *))v17->_vptr$Descriptor
                + 5))(
                 v17,
                 instance,
                 defaultValueInstance)) )
        {
          LOBYTE(inByteArray.instance) = v10 - *((_BYTE *)v25 + 2);
          v18 = outBitStream;
          RBX::Network::NetworkStream::writeBytes(outBitStream, &inByteArray, 1u);
          inByteArray.instance = instance;
          inByteArray.desc = v17;
          v19 = v18;
          v11 = propertyGroup;
          RBX::Network::Replicator::schemaWriteValue<RBX::Network::InstanceValueGetter>(
            replicator,
            v19,
            (const RBX::Network::NetworkSchema::Type *)(v14 + 8),
            allowDictionaries,
            &inByteArray,
            0,
            a7,
            a8,
            sentStrings);
        }
      }
      ++v10;
      v12 += 40;
    }
    while ( v10 < *((unsigned __int16 *)v25 + 2) );
  }
  LOBYTE(inByteArray.instance) = unk_49D128;
  RBX::Network::NetworkStream::writeBytes(outBitStream, &inByteArray, 1u);
}


// Address: 0xfa7c80 | Name: _ZN3RBX7Network27DeserializedNewInstanceItem17fillDefaultValuesERNS0_10ReplicatorENS0_13PropertyGroupEtt
void __fastcall RBX::Network::DeserializedNewInstanceItem::fillDefaultValues(
        RBX::Network::DeserializedNewInstanceItem *this,
        RBX::Network::Replicator *replicator,
        RBX::Network::PropertyGroup propertyGroup,
        RBX::Network::NetworkSchema::NetworkId fromId,
        RBX::Network::NetworkSchema::NetworkId toId)
{
  unsigned __int64 v6; // r14
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // r15
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  const RBX::Reflection::Type *v12; // rax
  unsigned __int64 v13; // r13
  const rbx::implementation::type_holder *holder; // rax
  __int64 v15; // rax
  std::vector<RBX::Network::PropValuePair> *v16; // [rsp+8h] [rbp-D0h]
  unsigned __int64 v17; // [rsp+10h] [rbp-C8h]
  RBX::Network::PropValuePair __x; // [rsp+20h] [rbp-B8h] BYREF
  unsigned __int64 v20; // [rsp+A0h] [rbp-38h]

  v20 = __readfsqword(0x28u);
  if ( fromId < toId )
  {
    v16 = (RBX::Network::DeserializedNewInstanceItem *)((char *)this + 16);
    v6 = fromId;
    v17 = toId;
    v7 = 40LL * fromId;
    do
    {
      v8 = *((_QWORD *)replicator + 953);
      if ( 0xCCCCCCCCCCCCCCCDLL * ((*((_QWORD *)replicator + 954) - v8) >> 3) > v6 )
      {
        v9 = v7 + v8;
        if ( propertyGroup == RBX::Network::PropertyGroup::All )
          goto LABEL_12;
      }
      else
      {
        v9 = 0;
        if ( propertyGroup == RBX::Network::PropertyGroup::All )
          goto LABEL_12;
      }
      v10 = *(unsigned __int8 *)(v9 + 8);
      if ( v10 <= 0x2F && (v11 = 0x80061000004ALL, _bittest64(&v11, v10)) )
      {
        if ( propertyGroup == RBX::Network::PropertyGroup::NonCacheable )
        {
LABEL_12:
          if ( *((_QWORD *)this + 2) == *((_QWORD *)this + 3) )
            std::vector<RBX::Network::PropValuePair>::reserve(
              v16,
              *(unsigned __int16 *)(*((_QWORD *)this + 7) + 4LL)
            - (unsigned int)*(unsigned __int16 *)(*((_QWORD *)this + 7) + 2LL));
          __x.descriptor = 0;
          v12 = RBX::Reflection::Type::getSingleton<void>();
          __x.value._type = v12;
          __x.value.value.holder = 0;
          __x.useDefaultValue = 0;
          v13 = *((_QWORD *)this + 3);
          if ( v13 >= *((_QWORD *)this + 4) )
          {
            std::vector<RBX::Network::PropValuePair>::__push_back_slow_path<RBX::Network::PropValuePair>(v16, &__x);
            if ( __x.value.value.holder )
              __x.value.value.holder->destruct(__x.value.value.data);
          }
          else
          {
            *(_QWORD *)v13 = __x.descriptor;
            *(_QWORD *)(v13 + 8) = v12;
            *(_QWORD *)(v13 + 16) = 0;
            if ( __x.value.value.holder )
            {
              __x.value.value.holder->moveConstruct(__x.value.value.data, (char *)(v13 + 24));
              holder = __x.value.value.holder;
            }
            else
            {
              holder = 0;
            }
            *(_QWORD *)(v13 + 16) = holder;
            if ( __x.value.value.holder )
            {
              __x.value.value.holder->destruct(__x.value.value.data);
              __x.value.value.holder = 0;
            }
            __x.value._type = RBX::Reflection::Type::getSingleton<void>();
            if ( __x.value.value.holder )
            {
              __x.value.value.holder->destruct(__x.value.value.data);
              __x.value.value.holder = 0;
            }
            *(_BYTE *)(v13 + 120) = __x.useDefaultValue;
            *((_QWORD *)this + 3) += 128LL;
          }
          v15 = *((_QWORD *)this + 3);
          *(_QWORD *)(v15 - 128) = *(_QWORD *)(v9 + 32);
          *(_BYTE *)(v15 - 8) = 1;
        }
      }
      else if ( propertyGroup == RBX::Network::PropertyGroup::Cacheable )
      {
        goto LABEL_12;
      }
      ++v6;
      v7 += 40;
    }
    while ( v6 < v17 );
  }
}


// Address: 0xfa7f10 | Name: _ZN3RBX7Network27DeserializedNewInstanceItem23schemaReadPropertyGroupERNS0_10ReplicatorERNS0_13NetworkStreamENS0_13PropertyGroupEbRN5boost9unordered13unordered_mapINSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEENSA_6vectorINS0_26DeferredSharedStringSetterENSE_ISI_EEEENS7_4hashISG_EENSA_8equal_toISG_EENSE_INSA_4pairIKSG_SK_EEEEEE
void __fastcall RBX::Network::DeserializedNewInstanceItem::schemaReadPropertyGroup(
        RBX::Network::DeserializedNewInstanceItem *this,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::PropertyGroup propertyGroup,
        bool allowDictionaries,
        RBX::Network::DeferredSharedStrings *deferredSharedStrings)
{
  double v6; // xmm0_8
  float v7; // xmm1_4
  RBX::Network::NetworkStream *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rax
  RBX::Network::NetworkSchema::NetworkId v11; // bx
  _BYTE *v12; // rcx
  RBX::Network::NetworkSchema::NetworkId v13; // r12
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // r13
  const RBX::Reflection::Type *v17; // rax
  unsigned __int64 v18; // r15
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v20; // rcx
  __int64 v21; // rbx
  const rbx::implementation::type_holder *v22; // rax
  __int64 v23; // rcx
  const RBX::Reflection::Type *v24; // rbx
  const RBX::Reflection::PropertyDescriptor *v25; // rcx
  std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *v26; // rax
  __int64 v27; // rax
  uint8_t result; // [rsp+16h] [rbp-102h] BYREF
  char v29; // [rsp+17h] [rbp-101h]
  RBX::Network::PropertyGroup v30; // [rsp+18h] [rbp-100h]
  _BOOL4 v31; // [rsp+1Ch] [rbp-FCh]
  RBX::Guid v32; // [rsp+20h] [rbp-F8h] BYREF
  std::vector<RBX::Network::PropValuePair> *v33; // [rsp+28h] [rbp-F0h]
  RBX::Network::DeferredSharedStrings *v34; // [rsp+30h] [rbp-E8h]
  std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> *v35; // [rsp+38h] [rbp-E0h]
  RBX::Network::NetworkStream *inBitStream; // [rsp+40h] [rbp-D8h]
  char *v37; // [rsp+48h] [rbp-D0h]
  std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> __args; // [rsp+50h] [rbp-C8h] BYREF
  RBX::Network::PropValuePair __x; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int64 v40; // [rsp+E0h] [rbp-38h]

  v34 = deferredSharedStrings;
  v31 = allowDictionaries;
  v30 = propertyGroup;
  v8 = bitStream;
  v40 = __readfsqword(0x28u);
  RBX::Network::readFastT<unsigned char>(bitStream, &result);
  v10 = *((_QWORD *)this + 7);
  v11 = *(_WORD *)(v10 + 2);
  v12 = byte_49D128;
  v29 = byte_49D128[0];
  if ( result == byte_49D128[0] )
  {
    v12 = (char *)this + 97;
  }
  else
  {
    v13 = v11 + result;
    LOBYTE(v12) = __CFADD__(v11, result);
    if ( v13 >= *(_WORD *)(v10 + 4) || __CFADD__(v11, result) )
LABEL_34:
      RBX::throw_runtime_error("Invalid property id: out of bounds or out of order", &result, v9, v12);
    v12 = (char *)this + 97;
    v33 = (RBX::Network::DeserializedNewInstanceItem *)((char *)this + 16);
    v35 = (RBX::Network::DeserializedNewInstanceItem *)((char *)this + 104);
    inBitStream = v8;
    v37 = (char *)this + 97;
    while ( 1 )
    {
      v14 = 1;
      if ( !*v12 )
      {
        RBX::Network::DeserializedNewInstanceItem::fillDefaultValues(this, replicator, v30, v11, v13);
        v14 = *((_BYTE *)this + 97);
      }
      v15 = *((_QWORD *)replicator + 953);
      v16 = v15 + 40LL * v13;
      if ( 0xCCCCCCCCCCCCCCCDLL * ((*((_QWORD *)replicator + 954) - v15) >> 3) <= v13 )
        v16 = 0;
      if ( v14 && *(_BYTE *)(v16 + 8) != 28 )
      {
        v20 = *(const RBX::Reflection::Type **)(v16 + 32);
        __x.descriptor = (const RBX::Reflection::PropertyDescriptor *)*((_QWORD *)this + 8);
        __x.value._type = v20;
        RBX::Network::Replicator::schemaReadValue<RBX::Network::InstanceValueSetter>(
          replicator,
          v8,
          (const RBX::Network::NetworkSchema::Type *)(v16 + 8),
          v31,
          (RBX::Network::InstanceValueSetter *)&__x,
          0,
          v6,
          v7,
          v34);
      }
      else
      {
        if ( *((_QWORD *)this + 2) == *((_QWORD *)this + 3) )
          std::vector<RBX::Network::PropValuePair>::reserve(
            v33,
            *(unsigned __int16 *)(*((_QWORD *)this + 7) + 4LL)
          - (unsigned int)*(unsigned __int16 *)(*((_QWORD *)this + 7) + 2LL));
        __x.descriptor = 0;
        v17 = RBX::Reflection::Type::getSingleton<void>();
        __x.value._type = v17;
        __x.value.value.holder = 0;
        __x.useDefaultValue = 0;
        v18 = *((_QWORD *)this + 3);
        if ( v18 >= *((_QWORD *)this + 4) )
        {
          std::vector<RBX::Network::PropValuePair>::__push_back_slow_path<RBX::Network::PropValuePair>(v33, &__x);
          if ( __x.value.value.holder )
            __x.value.value.holder->destruct(__x.value.value.data);
        }
        else
        {
          *(_QWORD *)v18 = __x.descriptor;
          *(_QWORD *)(v18 + 8) = v17;
          *(_QWORD *)(v18 + 16) = 0;
          if ( __x.value.value.holder )
          {
            __x.value.value.holder->moveConstruct(__x.value.value.data, (char *)(v18 + 24));
            holder = __x.value.value.holder;
          }
          else
          {
            holder = 0;
          }
          *(_QWORD *)(v18 + 16) = holder;
          if ( __x.value.value.holder )
          {
            __x.value.value.holder->destruct(__x.value.value.data);
            __x.value.value.holder = 0;
          }
          __x.value._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.value.holder )
          {
            __x.value.value.holder->destruct(__x.value.value.data);
            __x.value.value.holder = 0;
          }
          *(_BYTE *)(v18 + 120) = __x.useDefaultValue;
          *((_QWORD *)this + 3) += 128LL;
        }
        v21 = *((_QWORD *)this + 3);
        v22 = *(const rbx::implementation::type_holder **)(v16 + 32);
        *(_QWORD *)(v21 - 128) = v22;
        *(_BYTE *)(v21 - 8) = 0;
        v32 = (RBX::Guid)0xFFFFFFFFLL;
        v23 = *((_QWORD *)this + 8);
        __x.descriptor = (const RBX::Reflection::PropertyDescriptor *)(v16 + 8);
        __x.value._type = (const RBX::Reflection::Type *)(v21 - 120);
        __x.value.value.holder = v22;
        *(_QWORD *)__x.value.value.data = v23;
        *(_QWORD *)&__x.value.value.data[8] = &v32;
        v8 = inBitStream;
        RBX::Network::Replicator::schemaReadValue<RBX::Network::VariantValueSetter>(
          replicator,
          inBitStream,
          (const RBX::Network::NetworkSchema::Type *)(v16 + 8),
          v31,
          (RBX::Network::VariantValueSetter_1 *)&__x,
          0,
          v34);
        v24 = *(const RBX::Reflection::Type **)(v21 - 120);
        if ( v24 == RBX::Reflection::Type::getSingleton<void>() && v32.scope.peerId.peerId != -1 )
        {
          v25 = *(const RBX::Reflection::PropertyDescriptor **)(v16 + 32);
          __args.first = v32;
          __args.second = v25;
          v26 = (std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *)*((_QWORD *)this + 14);
          if ( (unsigned __int64)v26 >= *((_QWORD *)this + 15) )
          {
            std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>::__emplace_back_slow_path<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>(
              v35,
              &__args);
          }
          else
          {
            v6 = *(double *)&__args.first;
            *v26 = __args;
            *((_QWORD *)this + 14) += 16LL;
          }
        }
      }
      v11 = v13 + 1;
      RBX::Network::readFastT<unsigned char>(v8, &result);
      v12 = v37;
      if ( result == v29 )
        break;
      v27 = *((_QWORD *)this + 7);
      v13 = *(_WORD *)(v27 + 2) + result;
      if ( v13 >= *(_WORD *)(v27 + 4) || v13 < v11 )
        goto LABEL_34;
    }
  }
  if ( !*v12 )
    RBX::Network::DeserializedNewInstanceItem::fillDefaultValues(
      this,
      replicator,
      v30,
      v11,
      *(_WORD *)(*((_QWORD *)this + 7) + 4LL));
}


// Address: 0xfa8330 | Name: _ZN3RBX7Network10Replicator15NewInstanceItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::NewInstanceItem::write(
        RBX::Network::Replicator::NewInstanceItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  __m128 v2; // xmm1
  int v5; // r14d
  RBX::Network::Replicator *replicator; // rdi
  RBX::Network::ReplicatorStats *v7; // rbx
  int v8; // eax
  const RBX::Instance *Default; // r15
  RBX::Network::Replicator *v10; // rdi
  boost::shared_ptr<const RBX::Instance>::element_type *px; // rsi
  unsigned __int8 (__fastcall *v12)(RBX::Network::Replicator *, boost::shared_ptr<const RBX::Instance>::element_type *); // rax
  char *v13; // rbx
  char *v14; // rdi
  char *v15; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v16; // r14
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v17; // rbx
  char *v18; // rax
  pthread_mutex_t *v19; // rbx
  int v20; // eax
  char *v21; // rdi
  char *v22; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v23; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v24; // rbx
  char *v25; // rax
  RBX::Network::Replicator *v26; // rdi
  RBX::Network::Replicator *v27; // rax
  FLog::Channel v28; // bl
  const char *v29; // rdx
  __int64 v30; // rcx
  const char *v31; // rcx
  const RBX::SharedString *i; // rbp
  RBX::SharedString *v33; // rbx
  RBX::SharedString *v34; // rdi
  std::vector<RBX::SharedString>::const_iterator __position[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+10h] [rbp-58h]
  boost::unique_lock<boost::mutex> outByteArray; // [rsp+18h] [rbp-50h] BYREF
  void *ptr; // [rsp+28h] [rbp-40h]
  char *v40; // [rsp+30h] [rbp-38h]

  v5 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  if ( !RBX::Network::Replicator::decrementPendingNewInstances(this->replicator, this->instance.px) )
    return 1;
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeNew);
  RBX::Network::IdSerializer::serializeId((RBX::Network::IdSerializer *)this->replicator, bitStream, this->instance.px);
  replicator = this->replicator;
  if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 140LL) )
  {
    RBX::Network::ReplicatorStats::incrementPacketsSent(
      (RBX::Network::ReplicatorStats *)((char *)replicator + 248),
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_InstanceNew);
    v7 = (RBX::Network::ReplicatorStats *)((char *)this->replicator + 248);
    v8 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    RBX::Network::ReplicatorStats::samplePacketsSent(
      v7,
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_InstanceNew,
      v8 - v5);
  }
  LOWORD(__position[0].__i) = *(_WORD *)this->classInfo;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)__position, (unsigned __int8 *)&outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(bitStream, &outByteArray, 2u);
  LOBYTE(__position[0].__i) = RBX::Network::Replicator::remoteDeleteOnDisconnect(this->replicator, this->instance.px);
  RBX::Network::NetworkStream::writeBytes(bitStream, __position, 1u);
  Default = RBX::Network::Replicator::getDefault(
              this->replicator,
              *(const RBX::Name **)(*((_QWORD *)this->classInfo + 1) + 8LL));
  *(_OWORD *)&__position[0].__i = 0;
  v37 = 0;
  RBX::Network::Replicator::NewInstanceItem::schemaWritePropertyGroup(
    this->replicator,
    bitStream,
    this->classInfo,
    this->instance.px,
    RBX::Network::PropertyGroup::NonCacheable,
    1,
    (__m128)0LL,
    v2,
    Default,
    (std::vector<RBX::SharedString> *)__position);
  v10 = this->replicator;
  px = this->instance.px;
  v12 = *(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *, boost::shared_ptr<const RBX::Instance>::element_type *))(*(_QWORD *)v10 + 1008LL);
  if ( stru_29FF248.value )
  {
    if ( v12(v10, px) )
    {
      v13 = (char *)this->streamCache.px;
      if ( *(_DWORD *)v13 )
      {
        if ( *(_DWORD *)v13 == 1 )
        {
          RBX::Network::NetworkStream::writeBytes(bitStream, *((const void **)v13 + 9), *((_DWORD *)v13 + 26));
          std::vector<RBX::SharedString>::insert<std::__wrap_iter<RBX::SharedString*>>(
            (std::vector<RBX::SharedString> *)__position,
            __position[1],
            *(std::__wrap_iter<RBX::SharedString *> *)((char *)this->streamCache.px + 120),
            *(std::__wrap_iter<RBX::SharedString *> *)((char *)this->streamCache.px + 128));
          goto LABEL_33;
        }
      }
      else
      {
        v19 = (pthread_mutex_t *)(v13 + 8);
        do
          v20 = pthread_mutex_trylock(v19);
        while ( v20 == 4 );
        if ( !v20 )
        {
          v21 = (char *)this->streamCache.px;
          if ( !*(_DWORD *)v21 )
          {
            RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v21 + 56));
            v22 = (char *)this->streamCache.px;
            v23 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)v22 + 15);
            v24 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)v22 + 16);
            v25 = v22;
            if ( v24 != v23 )
            {
              v40 = (char *)this->streamCache.px;
              do
                boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v24);
              while ( v23 != v24 );
              v25 = (char *)this->streamCache.px;
              v22 = v40;
            }
            *((_QWORD *)v22 + 16) = v23;
            RBX::Network::Replicator::NewInstanceItem::schemaWritePropertyGroup(
              this->replicator,
              (RBX::Network::NetworkStream *)(v25 + 56),
              this->classInfo,
              this->instance.px,
              RBX::Network::PropertyGroup::Cacheable,
              0,
              (__m128)0LL,
              v2,
              Default,
              (std::vector<RBX::SharedString> *)(v25 + 120));
            v21 = (char *)this->streamCache.px;
            *(_DWORD *)v21 = 1;
          }
          boost::mutex::unlock((boost::mutex *)(v21 + 8));
          RBX::Network::NetworkStream::writeBytes(
            bitStream,
            *((const void **)this->streamCache.px + 9),
            *((_DWORD *)this->streamCache.px + 26));
          std::vector<RBX::SharedString>::insert<std::__wrap_iter<RBX::SharedString*>>(
            (std::vector<RBX::SharedString> *)__position,
            __position[1],
            *(std::__wrap_iter<RBX::SharedString *> *)((char *)this->streamCache.px + 120),
            *(std::__wrap_iter<RBX::SharedString *> *)((char *)this->streamCache.px + 128));
          goto LABEL_33;
        }
      }
    }
  }
  else if ( v12(v10, px) )
  {
    outByteArray.m = (boost::mutex *)((char *)this->streamCache.px + 8);
    outByteArray.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&outByteArray);
    v14 = (char *)this->streamCache.px;
    if ( *(_DWORD *)v14 != 2 )
    {
      if ( !*(_DWORD *)v14 )
      {
        RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v14 + 56));
        LODWORD(v40) = v5;
        v15 = (char *)this->streamCache.px;
        v16 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)v15 + 15);
        v17 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)v15 + 16);
        v18 = v15;
        if ( v17 != v16 )
        {
          do
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v17);
          while ( v16 != v17 );
          v18 = (char *)this->streamCache.px;
        }
        *((_QWORD *)v15 + 16) = v16;
        RBX::Network::Replicator::NewInstanceItem::schemaWritePropertyGroup(
          this->replicator,
          (RBX::Network::NetworkStream *)(v18 + 56),
          this->classInfo,
          this->instance.px,
          RBX::Network::PropertyGroup::Cacheable,
          0,
          (__m128)0LL,
          v2,
          Default,
          (std::vector<RBX::SharedString> *)(v18 + 120));
        v5 = (int)v40;
        v14 = (char *)this->streamCache.px;
        *(_DWORD *)v14 = 1;
      }
      RBX::Network::NetworkStream::writeBytes(bitStream, *((const void **)v14 + 9), *((_DWORD *)v14 + 26));
      std::vector<RBX::SharedString>::insert<std::__wrap_iter<RBX::SharedString*>>(
        (std::vector<RBX::SharedString> *)__position,
        __position[1],
        *(std::__wrap_iter<RBX::SharedString *> *)((char *)this->streamCache.px + 120),
        *(std::__wrap_iter<RBX::SharedString *> *)((char *)this->streamCache.px + 128));
      if ( outByteArray.is_locked )
        boost::mutex::unlock(outByteArray.m);
      goto LABEL_33;
    }
    if ( outByteArray.is_locked )
      boost::mutex::unlock(outByteArray.m);
  }
  RBX::Network::Replicator::NewInstanceItem::schemaWritePropertyGroup(
    this->replicator,
    bitStream,
    this->classInfo,
    this->instance.px,
    RBX::Network::PropertyGroup::Cacheable,
    0,
    (__m128)0LL,
    v2,
    Default,
    (std::vector<RBX::SharedString> *)__position);
LABEL_33:
  RBX::Network::Replicator::writeNewSharedStrings(
    this->replicator,
    bitStream,
    (const std::vector<RBX::SharedString> *)__position);
  v26 = this->replicator;
  if ( (*((_BYTE *)v26 + 29472) & 0x40) != 0 && this->isAtomicReplicationRoot )
  {
    outByteArray.m = (boost::mutex *)0xFFFFFFFFLL;
    RBX::Network::IdSerializer::serializeId(
      (RBX::Network::IdSerializer *)v26,
      bitStream,
      (const RBX::Guid *)&outByteArray);
  }
  else
  {
    RBX::Network::IdSerializer::serializeId((RBX::Network::IdSerializer *)v26, bitStream, &this->parentIdAtItemCreation);
  }
  v27 = this->replicator;
  if ( this->instance.px == (boost::shared_ptr<const RBX::Instance>::element_type *)*((_QWORD *)v27 + 968) )
    *((_BYTE *)v27 + 29466) = 1;
  v28 = byte_2A34B68;
  if ( byte_2A34B68 )
  {
    RBX::Instance::getFullName((RBX::Instance *)&outByteArray);
    v29 = ((__int64)outByteArray.m & 1) != 0 ? (const char *)ptr : (char *)&outByteArray.m + 1;
    v30 = *((_QWORD *)this->instance.px->descriptor + 1);
    v31 = (*(_BYTE *)v30 & 1) != 0 ? *(const char **)(v30 + 16) : (const char *)(v30 + 1);
    FLog::FastLogFormatted(v28, "NII %s,%s,%d", v29, v31, *((_DWORD *)bitStream + 12) - v5);
    if ( ((__int64)outByteArray.m & 1) != 0 )
      operator delete(ptr);
  }
  i = __position[0].__i;
  if ( __position[0].__i )
  {
    v33 = (RBX::SharedString *)__position[1].__i;
    if ( __position[1].__i == __position[0].__i )
    {
      v34 = (RBX::SharedString *)__position[0].__i;
    }
    else
    {
      do
      {
        --v33;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v33->flyweight.h);
      }
      while ( i != v33 );
      v34 = (RBX::SharedString *)__position[0].__i;
    }
    __position[1].__i = i;
    operator delete(v34);
  }
  return 1;
}


// Address: 0xfa8900 | Name: _ZN3RBX7Network10Replicator15NewInstanceItem4readERS1_RNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedNewInstanceItem>::element_type **__fastcall RBX::Network::Replicator::NewInstanceItem::read(
        boost::shared_ptr<RBX::Network::DeserializedNewInstanceItem>::element_type **a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream)
{
  _OWORD *v5; // rax
  RBX::Guid v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbp
  boost::shared_ptr<RBX::Network::DeserializedNewInstanceItem>::element_type *px; // rdx
  __int64 v10; // r14
  bool v11; // al
  _QWORD *v12; // rbp
  bool *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r14
  const char *v16; // r14
  __m128i si128; // xmm0
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *bucket_count; // rbx
  _DWORD *v20; // r13
  const RBX::Instance *v21; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *v22; // rdi
  RBX::GuidItem<RBX::Instance>::Registry *v23; // r14
  RBX::GuidItem<RBX::Instance>::Registry *v24; // rbp
  unsigned int *v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // ebx
  RBX::Guid v28; // rax
  boost::shared_ptr<RBX::Network::DeserializedNewInstanceItem>::element_type **v29; // r14
  boost::detail::sp_counted_base *pi; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::Network::DeferredSharedStringSetter> > >,std::string,std::vector<RBX::Network::DeferredSharedStringSetter>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t v32; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::ptr_bucket *v34; // rdi
  boost::detail::sp_counted_base *v35; // rbx
  const char *size; // rsi
  __m128i *v38; // rax
  void *exception; // rbx
  __int64 v40; // rsi
  const char *v41; // rsi
  const char *buf; // r15
  const char *v43; // r12
  __int64 v44; // rbp
  char v45; // r13
  const char *v46; // rbx
  const char *v47; // rbp
  const char *v48; // r9
  boost::shared_ptr<RBX::Network::DeserializedNewInstanceItem> ppx; // [rsp+8h] [rbp-C0h] BYREF
  uint16_t result; // [rsp+1Eh] [rbp-AAh] BYREF
  RBX::Network::DeferredSharedStrings deferredSharedStrings; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v52; // [rsp+50h] [rbp-78h] BYREF
  void *ptr; // [rsp+60h] [rbp-68h]
  RBX::GuidItem<RBX::Instance>::Registry *v54; // [rsp+68h] [rbp-60h]
  boost::shared_ptr<RBX::Network::DeserializedNewInstanceItem>::element_type **v55; // [rsp+70h] [rbp-58h]
  RBX::Guid guid; // [rsp+78h] [rbp-50h] BYREF
  void *v57; // [rsp+88h] [rbp-40h]
  _QWORD *v58; // [rsp+90h] [rbp-38h]

  v55 = a1;
  v5 = operator new(0x88u);
  *(_QWORD *)v5 = off_28873F0;
  v5[1] = 0;
  *((_QWORD *)v5 + 4) = 0;
  *((_QWORD *)v5 + 5) = 0xFFFFFFFFLL;
  *((_DWORD *)v5 + 12) = -1;
  *(_OWORD *)((char *)v5 + 83) = 0;
  *(_OWORD *)((char *)v5 + 68) = 0;
  *(_OWORD *)((char *)v5 + 52) = 0;
  *(_OWORD *)((char *)v5 + 116) = 0;
  *(_OWORD *)((char *)v5 + 104) = 0;
  *((_DWORD *)v5 + 2) = 2;
  ppx.px = v5;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedNewInstanceItem,RBX::Network::DeserializedNewInstanceItem>(
    &ppx,
    (RBX::Network::DeserializedNewInstanceItem *)v5,
    &ppx.pn);
  v6 = RBX::Network::IdSerializer::deserializeId((RBX::Network::IdSerializer *)replicator, bitStream);
  *((RBX::Guid *)ppx.px + 5) = v6;
  RBX::Network::readFastT<unsigned short>(bitStream, &result);
  v7 = *((_QWORD *)replicator + 950);
  v8 = 112LL * result;
  if ( !(v8 + v7) || 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)replicator + 951) - v7) >> 4) <= (unsigned __int64)result )
    RBX::throw_runtime_error(
      "Received invalid class network id for new class item. Read offset=%X bytes",
      *((_DWORD *)bitStream + 14));
  px = ppx.px;
  *((_QWORD *)ppx.px + 7) = v8 + v7;
  v10 = *(_QWORD *)(v7 + v8 + 8);
  v11 = RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
          *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
          (const RBX::Guid *)px + 5,
          (boost::shared_ptr<RBX::Instance> *)px + 4);
  v12 = (_QWORD *)(v7 + v8 + 8);
  v58 = v12;
  if ( v11 )
  {
    v13 = (bool *)ppx.px;
    v14 = *((_QWORD *)ppx.px + 8);
    if ( !v14 )
    {
      RBX::Guid::readableString((RBX::Guid *)&deferredSharedStrings, LODWORD(ppx.px) + 40);
      if ( deferredSharedStrings.table_.current_ )
        size = (const char *)deferredSharedStrings.table_.size_;
      else
        size = deferredSharedStrings.table_.funcs_[0].data_.buf;
      RBX::throw_runtime_error("readInstanceNew got a null object (guid %s)", size);
    }
    if ( *(_QWORD *)(v14 + 24) != *v12 )
    {
      v15 = *(_QWORD *)(v10 + 8);
      if ( (*(_BYTE *)v15 & 1) != 0 )
        v16 = *(const char **)(v15 + 16);
      else
        v16 = (const char *)(v15 + 1);
      RBX::Guid::readableString((RBX::Guid *)&deferredSharedStrings, LODWORD(ppx.px) + 40);
      if ( deferredSharedStrings.table_.current_ )
        buf = (const char *)deferredSharedStrings.table_.size_;
      else
        buf = deferredSharedStrings.table_.funcs_[0].data_.buf;
      RBX::Network::RakNetAddressToString(
        (RBX::Network *)&v52,
        (const RakNet::SystemAddress *)((char *)replicator + 200),
        1,
        124);
      if ( (v52 & 1) != 0 )
        v43 = (const char *)ptr;
      else
        v43 = (char *)&v52 + 1;
      v44 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)ppx.px + 8) + 40LL))(*((_QWORD *)ppx.px + 8));
      v45 = *(_BYTE *)v44;
      v46 = *(const char **)(v44 + 16);
      RBX::Guid::readableString(&guid, LODWORD(ppx.px) + 40);
      v47 = (const char *)(v44 + 1);
      if ( (v45 & 1) == 0 )
        v46 = v47;
      if ( (guid.scope.peerId.peerId & 1) != 0 )
        v48 = (const char *)v57;
      else
        v48 = (char *)&guid + 1;
      RBX::throw_runtime_error(
        "Replication: Bad re-binding in deserialize new instance %s-%s << %s, %s-%s",
        v16,
        buf,
        v43,
        v46,
        v48);
    }
  }
  else if ( v10 )
  {
    RBX::Creatable<RBX::Instance>::createByName(
      (__int64 *)&deferredSharedStrings.table_.current_,
      *(const RBX::Name **)(v10 + 8),
      RBX::CreatorRole::ReplicationCreator);
    si128 = _mm_load_si128((const __m128i *)&deferredSharedStrings);
    *(_OWORD *)&deferredSharedStrings.table_.current_ = 0;
    v18 = (volatile signed __int32 *)*((_QWORD *)ppx.px + 9);
    *((__m128i *)ppx.px + 4) = si128;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    bucket_count = (volatile signed __int32 *)deferredSharedStrings.table_.bucket_count_;
    if ( deferredSharedStrings.table_.bucket_count_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(deferredSharedStrings.table_.bucket_count_ + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
        if ( !_InterlockedSub(bucket_count + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
      }
    }
    v20 = ppx.px;
    v21 = (const RBX::Instance *)*((_QWORD *)ppx.px + 8);
    if ( !v21 )
    {
      v40 = *(_QWORD *)(v10 + 8);
      if ( (*(_BYTE *)v40 & 1) != 0 )
        v41 = *(const char **)(v40 + 16);
      else
        v41 = (const char *)(v40 + 1);
      RBX::throw_runtime_error("Replication: Can't create object of type %s", v41);
    }
    v22 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)replicator + 16);
    v23 = v21->registry.px;
    if ( v23 )
    {
      v54 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)replicator + 16);
      std::mutex::lock(&v23->mx);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,boost::weak_ptr<RBX::Instance>>>,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::erase_key(
        &v23->map.table_,
        &v21->guid);
      std::mutex::unlock(&v23->mx);
      v24 = v21->registry.px;
      v21->registry.px = 0;
      v22 = v54;
      if ( v24 )
      {
        if ( !_InterlockedSub(&v24->refs.v, 1u) )
        {
          RBX::GuidItem<RBX::Instance>::Registry::~Registry(v24);
          operator delete(v24);
          v22 = v54;
        }
      }
    }
    v21->guid.scope.peerId.peerId = v20[10];
    v21->guid.index = v20[11];
    RBX::GuidItem<RBX::Instance>::Registry::reg(v22, v21);
    (*((void (__fastcall **)(const RBX::Instance *))v21->_vptr$EventSource + 7))(v21);
    v13 = (bool *)ppx.px;
    *((_BYTE *)ppx.px + 97) = 1;
  }
  else
  {
    v13 = (bool *)ppx.px;
  }
  RBX::operator>>(bitStream, v13 + 96);
  deferredSharedStrings.table_.current_ = 0;
  *(_OWORD *)&deferredSharedStrings.table_.bucket_count_ = 0x10u;
  deferredSharedStrings.table_.mlf_ = 1.0;
  *(_OWORD *)&deferredSharedStrings.table_.max_load_ = 0;
  v25 = &dword_29FFDD4;
  if ( *((_BYTE *)ppx.px + 97) )
  {
    v26 = *((_QWORD *)ppx.px + 8);
    if ( v26 )
    {
      v25 = *(unsigned int **)(*(_QWORD *)(v26 + 24) + 736LL);
      if ( !v25 )
        v25 = (unsigned int *)&dword_2AAC62C;
    }
  }
  v27 = RBX::Memory::setCurrentCategory(*v25);
  RBX::Network::DeserializedNewInstanceItem::schemaReadPropertyGroup(
    (RBX::Network::DeserializedNewInstanceItem *)ppx.px,
    replicator,
    bitStream,
    RBX::Network::PropertyGroup::NonCacheable,
    1,
    &deferredSharedStrings);
  RBX::Network::DeserializedNewInstanceItem::schemaReadPropertyGroup(
    (RBX::Network::DeserializedNewInstanceItem *)ppx.px,
    replicator,
    bitStream,
    RBX::Network::PropertyGroup::Cacheable,
    0,
    &deferredSharedStrings);
  RBX::Memory::setCurrentCategory(v27);
  RBX::Network::Replicator::readNewSharedStrings(replicator, bitStream, &deferredSharedStrings);
  v28 = RBX::Network::IdSerializer::deserializeId((RBX::Network::IdSerializer *)replicator, bitStream);
  guid = v28;
  if ( (*((_QWORD *)replicator + 3684) & 0x40) != 0 && v28.scope.peerId.peerId == -1 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 432LL))(replicator) )
    {
      v52 = 0;
      ptr = 0;
      v38 = (__m128i *)operator new(0x40u);
      ptr = v38;
      v52 = xmmword_3E71F0;
      strcpy(v38[1].m128i_i8, " to start an atomic replication transfer");
      *v38 = _mm_loadu_si128((const __m128i *)&xmmword_411231);
      RBX::StandardOut::print(MESSAGE_ERROR, v38->m128i_i8, RBX::StudioGameStateType::NumStudioGameStateTypes);
      exception = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, &v52);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    *((_BYTE *)ppx.px + 98) = 1;
  }
  RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
    *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
    &guid,
    (boost::shared_ptr<RBX::Instance> *)ppx.px + 5);
  if ( *v58
    && *((_QWORD *)ppx.px + 8)
    && (*((_QWORD *)ppx.px + 10) || (*((_BYTE *)replicator + 29472) & 0x40) != 0 && *((_BYTE *)ppx.px + 98)) )
  {
    v29 = v55;
    *v55 = ppx.px;
    pi = ppx.pn.pi_;
    ppx.pn.pi_ = 0;
    v29[1] = pi;
    ppx.px = 0;
  }
  else
  {
    v29 = v55;
    *(_OWORD *)v55 = 0;
  }
  buckets = deferredSharedStrings.table_.buckets_;
  if ( deferredSharedStrings.table_.buckets_ )
  {
    if ( deferredSharedStrings.table_.size_ )
    {
      v32 = deferredSharedStrings.table_.bucket_count_;
      next = deferredSharedStrings.table_.buckets_[deferredSharedStrings.table_.bucket_count_].next_;
      do
      {
        buckets[v32] = (boost::unordered::detail::ptr_bucket)next->next_;
        v34 = next[5].next_;
        if ( v34 )
        {
          next[6].next_ = v34;
          operator delete(v34);
        }
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --deferredSharedStrings.table_.size_;
        next = buckets[v32].next_;
      }
      while ( next );
      buckets = deferredSharedStrings.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&deferredSharedStrings.table_.max_load_ = 0;
  }
  v35 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  return v29;
}


// Address: 0xfaa810 | Name: _GLOBAL__sub_I_Replicator.NewInstanceItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_NewInstanceItem_cpp()
{
  qword_29FF430 = (__int64)boost::system::generic_category();
  qword_29FF438 = (__int64)boost::system::generic_category();
  qword_29FF440 = (__int64)boost::system::system_category();
  qword_29FF448 = 0x400000004LL;
  dword_29FF450 = 4;
  qword_29FF454 = 0x600000006LL;
  dword_29FF45C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF460);
  qword_29FF480 = -1;
  word_29FF488 = -1;
  xmmword_29FF490 = 0;
  qword_29FF4A0 = 0;
  qword_29FF4A0 = (__int64)operator new(0x30u);
  xmmword_29FF490 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF4A0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF490, &dso_handle);
  stru_29FF4A8.value = 0;
  stru_29FF4A8.name = "InstanceOrderCheck";
  dword_29FF4B8 = FLog::RegisterFlag("InstanceOrderCheck", &stru_29FF4A8, FastVarType::FASTVARTYPE_DYNAMIC);
}


