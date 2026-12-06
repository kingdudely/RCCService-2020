// Address: 0xf92c00 | Name: _ZN3RBX7Network31DeserializedEventInvocationItemC2Ev
void __fastcall RBX::Network::DeserializedEventInvocationItem::DeserializedEventInvocationItem(
        RBX::Network::DeserializedEventInvocationItem *this)
{
  *(_QWORD *)this = off_2886330;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 2) = 7;
}


// Address: 0xf92c30 | Name: _ZN3RBX7Network31DeserializedEventInvocationItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedEventInvocationItem::process(
        RBX::Network::DeserializedEventInvocationItem *this,
        RBX::Network::Replicator *replicator)
{
  return RBX::Network::Replicator::readEventInvocationItem(replicator, this);
}


// Address: 0xf92c40 | Name: _ZNK3RBX7Network31DeserializedEventInvocationItem16isSameInvocationEPKNS_10Reflection15EventDescriptorEPNS_8InstanceE
bool __fastcall RBX::Network::DeserializedEventInvocationItem::isSameInvocation(
        const RBX::Network::DeserializedEventInvocationItem *this,
        const RBX::Reflection::EventDescriptor *eventDescriptor,
        RBX::Instance *instance)
{
  return *((RBX::Instance **)this + 2) == instance && *((_QWORD *)this + 4) == (_QWORD)eventDescriptor;
}


// Address: 0xf92cc0 | Name: _ZN3RBX7Network10Replicator19EventInvocationItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::EventInvocationItem::write(
        RBX::Network::Replicator::EventInvocationItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  double v2; // xmm1_8
  float v3; // xmm2_4
  RBX::Network::Replicator *replicator; // rdi
  const RBX::Network::NetworkSchema::ClassEvent *classEvent; // rax
  unsigned int v7; // ebp
  unsigned __int64 v8; // rcx
  const RBX::Network::NetworkSchema::Type *v9; // rdx
  RBX::Network::Replicator *v10; // rdi
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **v11; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v13; // rbp
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v14; // rbx
  void *v15; // rdi
  unsigned __int8 inByteArray[16]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v18; // [rsp+20h] [rbp-48h]
  unsigned __int8 outByteArray[8]; // [rsp+30h] [rbp-38h] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeEventInvocation);
  RBX::Network::IdSerializer::serializeId((RBX::Network::IdSerializer *)this->replicator, bitStream, this->instance.px);
  *(_WORD *)inByteArray = *(_WORD *)this->classEvent;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
  *(_OWORD *)inByteArray = 0;
  v18 = 0;
  replicator = this->replicator;
  classEvent = this->classEvent;
  if ( *((_QWORD *)classEvent + 2) != *((_QWORD *)classEvent + 1) )
  {
    v7 = 1;
    v8 = 0;
    do
    {
      v9 = (const RBX::Network::NetworkSchema::Type *)(*((_QWORD *)classEvent + 1) + 24 * v8);
      *(_QWORD *)outByteArray = *(_QWORD *)this->sharedArguments.px + 112 * v8;
      RBX::Network::Replicator::schemaWriteValue<RBX::Network::VariantValueGetter>(
        replicator,
        bitStream,
        v9,
        1,
        (const RBX::Network::VariantValueGetter *)outByteArray,
        0,
        0.0,
        v2,
        v3,
        (RBX::SharedString **)inByteArray);
      v8 = v7;
      replicator = this->replicator;
      classEvent = this->classEvent;
      ++v7;
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)classEvent + 2) - *((_QWORD *)classEvent + 1)) >> 3) > v8 );
  }
  RBX::Network::Replicator::writeNewSharedStrings(
    replicator,
    bitStream,
    (const std::vector<RBX::SharedString> *)inByteArray);
  if ( (!stru_2A0F888.value || !stru_2A0F8A0.value) && stru_29FC270.value )
  {
    v10 = this->replicator;
    v11 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)*((_QWORD *)v10 + 3821);
    if ( (unsigned __int64)v11 >= *((_QWORD *)v10 + 3822) )
    {
      std::vector<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::__emplace_back_slow_path<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> const>(
        (RBX::Network::Replicator *)((char *)v10 + 30560),
        &this->sharedArguments);
    }
    else
    {
      *v11 = this->sharedArguments.px;
      pi = this->sharedArguments.pn.pi_;
      v11[1] = pi;
      if ( pi )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        v11 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)*((_QWORD *)v10 + 3821);
      }
      *((_QWORD *)v10 + 3821) = v11 + 2;
    }
  }
  v13 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)inByteArray;
  if ( *(_QWORD *)inByteArray )
  {
    v14 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)&inByteArray[8];
    if ( *(_QWORD *)&inByteArray[8] == *(_QWORD *)inByteArray )
    {
      v15 = *(void **)inByteArray;
    }
    else
    {
      do
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v14);
      while ( v13 != v14 );
      v15 = *(void **)inByteArray;
    }
    *(_QWORD *)&inByteArray[8] = v13;
    operator delete(v15);
  }
  return 1;
}


// Address: 0xf92ee0 | Name: _ZN3RBX7Network10Replicator19EventInvocationItem19shouldRateLimitSendEv
bool __fastcall RBX::Network::Replicator::EventInvocationItem::shouldRateLimitSend(
        RBX::Network::Replicator::EventInvocationItem *this)
{
  return (*(bool (__fastcall **)(RBX::Network::Replicator *, boost::shared_ptr<RBX::Instance>::element_type *, const RBX::Reflection::EventDescriptor *, boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *))(*(_QWORD *)this->replicator + 440LL))(
           this->replicator,
           this->instance.px,
           this->desc,
           this->sharedArguments.px);
}


// Address: 0xf92f00 | Name: _ZN3RBX7Network10Replicator19EventInvocationItem4readERS1_RNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedEventInvocationItem>::element_type **__fastcall RBX::Network::Replicator::EventInvocationItem::read(
        boost::shared_ptr<RBX::Network::DeserializedEventInvocationItem>::element_type **a1,
        RBX::Network::IdSerializer *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  _OWORD *v6; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Reflection::MemberDescriptor *v9; // rdi
  boost::shared_ptr<RBX::Network::DeserializedEventInvocationItem>::element_type *v10; // rcx
  boost::detail::sp_counted_base *v11; // rdx
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // r15
  _QWORD *v15; // r13
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rbp
  __int64 v20; // rcx
  std::vector<RBX::Reflection::Variant>::size_type v21; // rsi
  __int64 i; // rbx
  __int64 v23; // rax
  boost::detail::atomic_int_least32_t *v24; // r14
  __int64 v25; // rcx
  unsigned int v26; // r15d
  unsigned __int64 v27; // rdx
  __int64 v28; // rbp
  __int64 v29; // rbx
  __int64 v30; // r14
  boost::detail::sp_counted_base *v31; // r15
  __int64 v32; // rbx
  const RBX::Reflection::Type *v33; // rbp
  const RBX::Reflection::Type *v34; // rax
  bool v35; // zf
  bool v36; // cl
  boost::shared_ptr<RBX::Network::DeserializedEventInvocationItem>::element_type **v37; // r14
  boost::detail::sp_counted_base *v38; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::Network::DeferredSharedStringSetter> > >,std::string,std::vector<RBX::Network::DeferredSharedStringSetter>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::ptr_bucket *v42; // rdi
  boost::detail::sp_counted_base *v43; // rbx
  boost::detail::sp_counted_base *v44; // rbx
  RBX *exception; // rbx
  RBX *v47; // rbx
  uint16_t result; // [rsp+16h] [rbp-E2h] BYREF
  boost::shared_ptr<RBX::Network::DeserializedEventInvocationItem> ppx; // [rsp+18h] [rbp-E0h] BYREF
  __int64 v50; // [rsp+28h] [rbp-D0h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+30h] [rbp-C8h] BYREF
  boost::detail::sp_counted_base *v52; // [rsp+48h] [rbp-B0h]
  RBX::Network::NetworkStream *v53; // [rsp+50h] [rbp-A8h]
  RBX::Network::DeferredSharedStrings deferredStrings; // [rsp+58h] [rbp-A0h] BYREF
  boost::shared_ptr<RBX::Network::DeserializedEventInvocationItem>::element_type **v55; // [rsp+88h] [rbp-70h]
  _QWORD *v56; // [rsp+90h] [rbp-68h]
  RBX::Guid id; // [rsp+98h] [rbp-60h] BYREF
  RBX::Network::VariantValueSetter_1 out; // [rsp+A0h] [rbp-58h] BYREF

  v6 = operator new(0x40u);
  *(_QWORD *)v6 = off_2886330;
  v6[1] = 0;
  *(_OWORD *)((char *)v6 + 40) = 0;
  *((_QWORD *)v6 + 7) = 0;
  *((_DWORD *)v6 + 2) = 7;
  ppx.px = v6;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedEventInvocationItem,RBX::Network::DeserializedEventInvocationItem>(
    &ppx,
    (RBX::Network::DeserializedEventInvocationItem *)v6,
    &ppx.pn);
  instance = 0;
  id = (RBX::Guid)0xFFFFFFFFLL;
  RBX::Network::IdSerializer::deserializeInstanceRef(replicator, inBitstream, &instance, &id);
  result = 0;
  RBX::Network::readFastT<unsigned short>(inBitstream, &result);
  pi = replicator[53].weak_this_.pn.pi_;
  v50 = 5LL * result;
  if ( !(boost::detail::sp_counted_base *)((char *)pi + 40 * result)
    || 0xCCCCCCCCCCCCCCCDLL * ((replicator[53].descriptor - (const RBX::Reflection::ClassDescriptor *)pi) >> 3) <= result )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      exception,
      "Received invalid event id in event invocation item. Read offset=%X bytes",
      *((_DWORD *)inBitstream + 14));
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = instance.px;
  if ( instance.px )
  {
    v9 = (const RBX::Reflection::MemberDescriptor *)*((_QWORD *)&pi[2]._vptr$sp_counted_base + v50);
    if ( v9 )
    {
      if ( !RBX::Reflection::MemberDescriptor::isMemberOf(v9, instance.px->descriptor) )
      {
        v47 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(
          v47,
          "Received event does not belong to referenced instance. Read offset=%X bytes",
          *((_DWORD *)inBitstream + 14));
        __cxa_throw(
          v47,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      px = instance.px;
    }
  }
  v10 = ppx.px;
  v11 = instance.pn.pi_;
  if ( instance.pn.pi_ )
    _InterlockedAdd(&instance.pn.pi_->use_count_, 1u);
  *((_QWORD *)v10 + 2) = px;
  v12 = (volatile signed __int32 *)*((_QWORD *)v10 + 3);
  *((_QWORD *)v10 + 3) = v11;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v53 = inBitstream;
  v13 = v50;
  v14 = ppx.px;
  *((_QWORD *)ppx.px + 4) = *((_QWORD *)&pi[2]._vptr$sp_counted_base + v50);
  v15 = v14 + 5;
  v16 = *((_QWORD *)&pi[1]._vptr$sp_counted_base + v13);
  v52 = pi;
  v17 = 0xAAAAAAAAAAAAAAABLL * ((v16 - *((_QWORD *)&pi->use_count_ + v13)) >> 3);
  v18 = v14[5];
  v19 = v14[6];
  v20 = (v19 - v18) >> 4;
  v21 = v17 - 0x6DB6DB6DB6DB6DB7LL * v20;
  if ( v17 <= 0x6DB6DB6DB6DB6DB7LL * v20 )
  {
    if ( v17 < 0x6DB6DB6DB6DB6DB7LL * v20 )
    {
      for ( i = 112 * v17 + v18; i != v19; v19 -= 112 )
      {
        v23 = *(_QWORD *)(v19 - 104);
        if ( v23 )
          (*(void (__fastcall **)(__int64, std::vector<RBX::Reflection::Variant>::size_type))(v23 + 16))(v19 - 96, v21);
      }
      v14[6] = i;
    }
  }
  else
  {
    std::vector<RBX::Reflection::Variant>::__append((std::vector<RBX::Reflection::Variant> *)(v14 + 5), v21);
  }
  v56 = v14;
  v55 = a1;
  v24 = &v52->use_count_ + 2 * v50;
  deferredStrings.table_.current_ = 0;
  *(_OWORD *)&deferredStrings.table_.bucket_count_ = 0x10u;
  deferredStrings.table_.mlf_ = 1.0;
  *(_OWORD *)&deferredStrings.table_.max_load_ = 0;
  v25 = *(_QWORD *)v24;
  if ( *((_QWORD *)&v52[1]._vptr$sp_counted_base + v50) != *(_QWORD *)v24 )
  {
    v26 = 1;
    v27 = 0;
    do
    {
      v28 = 3 * v27;
      RBX::Network::VariantValueSetter::forTrueVariant(
        &out,
        (const RBX::Network::NetworkSchema::Type *)(v25 + 24 * v27),
        (RBX::Reflection::Variant *)(*v15 + 112 * v27));
      RBX::Network::Replicator::schemaReadValue<RBX::Network::VariantValueSetter>(
        (RBX::Network::Replicator *)replicator,
        v53,
        (const RBX::Network::NetworkSchema::Type *)(*(_QWORD *)v24 + 8 * v28),
        1,
        &out,
        0,
        &deferredStrings);
      v27 = v26;
      v25 = *(_QWORD *)v24;
      ++v26;
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v24 + 1) - *(_QWORD *)v24) >> 3) > v27 );
  }
  RBX::Network::Replicator::readNewSharedStrings((RBX::Network::Replicator *)replicator, v53, &deferredStrings);
  v29 = v56[5];
  v30 = v56[6];
  v31 = v52;
  if ( v29 == v30 )
  {
    v36 = 0;
  }
  else
  {
    v32 = v29 + 112;
    do
    {
      v33 = *(const RBX::Reflection::Type **)(v32 - 112);
      v34 = RBX::Reflection::Type::getSingleton<void>();
      if ( v33 == v34 )
        break;
      v35 = v30 == v32;
      v32 += 112;
    }
    while ( !v35 );
    v36 = v33 == v34;
  }
  v37 = v55;
  if ( *((_QWORD *)ppx.px + 2) && !v36 && *((_QWORD *)&v31[2]._vptr$sp_counted_base + v50) )
  {
    *v55 = ppx.px;
    v38 = ppx.pn.pi_;
    ppx.pn.pi_ = 0;
    v37[1] = v38;
    ppx.px = 0;
  }
  else
  {
    *(_OWORD *)v55 = 0;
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
        v42 = next[5].next_;
        if ( v42 )
        {
          next[6].next_ = v42;
          operator delete(v42);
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
  v43 = instance.pn.pi_;
  if ( instance.pn.pi_ )
  {
    if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  v44 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
      if ( !_InterlockedSub(&v44->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
    }
  }
  return v37;
}


// Address: 0xf93b10 | Name: _GLOBAL__sub_I_Replicator.EventInvocationItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_EventInvocationItem_cpp()
{
  qword_29FEB70 = (__int64)boost::system::generic_category();
  qword_29FEB78 = (__int64)boost::system::generic_category();
  qword_29FEB80 = (__int64)boost::system::system_category();
  qword_29FEB88 = 0x400000004LL;
  dword_29FEB90 = 4;
  qword_29FEB94 = 0x600000006LL;
  dword_29FEB9C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEBA0);
  qword_29FEBC0 = -1;
  word_29FEBC8 = -1;
  xmmword_29FEBD0 = 0;
  qword_29FEBE0 = 0;
  qword_29FEBE0 = (__int64)operator new(0x30u);
  xmmword_29FEBD0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FEBE0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FEBD0, &dso_handle);
}


