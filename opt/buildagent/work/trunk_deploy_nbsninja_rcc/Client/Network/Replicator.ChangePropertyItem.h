// Address: 0xf8e5e0 | Name: _ZN3RBX7Network10Replicator18ChangePropertyItem11writeHelperINS0_19InstanceValueGetterEEEvRS1_RNS0_13NetworkStreamEPKNS_8InstanceERKNS0_13NetworkSchema13ClassPropertyERKT_
void __fastcall RBX::Network::Replicator::ChangePropertyItem::writeHelper<RBX::Network::InstanceValueGetter>(
        RBX::Network::Replicator::ChangePropertyItem *this,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Instance *instance,
        const RBX::Network::NetworkSchema::ClassProperty *classProperty,
        const RBX::Network::InstanceValueGetter *getter)
{
  __m128 v6; // xmm1
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v10; // rbp
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v11; // rbx
  void *v12; // rdi
  unsigned __int8 inByteArray[16]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v14; // [rsp+20h] [rbp-48h]
  unsigned __int8 outByteArray[2]; // [rsp+2Eh] [rbp-3Ah] BYREF
  RBX::Network::InstanceValueGetter *vc; // [rsp+30h] [rbp-38h]

  vc = (RBX::Network::InstanceValueGetter *)getter;
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeChangeProperty);
  RBX::Network::IdSerializer::serializeId((RBX::Network::IdSerializer *)replicator, bitStream, instance);
  *(_WORD *)inByteArray = classProperty->propertyNetworkId;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
  (*(void (__fastcall **)(RBX::Network::Replicator *, RBX::Network::NetworkStream *, const RBX::Instance *, _QWORD, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)replicator + 608LL))(
    replicator,
    bitStream,
    instance,
    classProperty->propertyNetworkId,
    classProperty->localDescriptor);
  *(_OWORD *)inByteArray = 0;
  v14 = 0;
  RBX::Network::Replicator::schemaWriteValue<RBX::Network::InstanceValueGetter>(
    replicator,
    bitStream,
    &classProperty->valueType,
    1,
    vc,
    0,
    (__m128)0LL,
    v6,
    (std::vector<RBX::SharedString> *)inByteArray);
  RBX::Network::Replicator::writeNewSharedStrings(
    replicator,
    bitStream,
    (const std::vector<RBX::SharedString> *)inByteArray);
  v10 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)inByteArray;
  if ( *(_QWORD *)inByteArray )
  {
    v11 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)&inByteArray[8];
    if ( *(_QWORD *)&inByteArray[8] == *(_QWORD *)inByteArray )
    {
      v12 = *(void **)inByteArray;
    }
    else
    {
      do
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v11);
      while ( v10 != v11 );
      v12 = *(void **)inByteArray;
    }
    *(_QWORD *)&inByteArray[8] = v10;
    operator delete(v12);
  }
}


// Address: 0xf8e740 | Name: _ZN3RBX7Network30DeserializedChangePropertyItemD2Ev
void __fastcall RBX::Network::DeserializedChangePropertyItem::~DeserializedChangePropertyItem(
        RBX::Network::DeserializedChangePropertyItem *this)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$DeserializedItem = (int (**)(void))off_2885C00;
  holder = this->value.value.holder;
  if ( holder )
    holder->destruct(this->value.value.data);
  pi = this->instance.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xf8e7a0 | Name: _ZN3RBX7Network30DeserializedChangePropertyItemD0Ev
void __fastcall RBX::Network::DeserializedChangePropertyItem::~DeserializedChangePropertyItem(
        RBX::Network::DeserializedChangePropertyItem *this)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$DeserializedItem = (int (**)(void))off_2885C00;
  holder = this->value.value.holder;
  if ( holder )
    holder->destruct(this->value.value.data);
  pi = this->instance.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0xf8e810 | Name: _ZN3RBX7Network10Replicator18ChangePropertyItemD2Ev
void __fastcall RBX::Network::Replicator::ChangePropertyItem::~ChangePropertyItem(
        RBX::Network::Replicator::ChangePropertyItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Item = (int (**)(void))off_2885C28;
  pi = this->instance.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xf8e850 | Name: _ZN3RBX7Network10Replicator18ChangePropertyItemD0Ev
void __fastcall RBX::Network::Replicator::ChangePropertyItem::~ChangePropertyItem(
        RBX::Network::Replicator::ChangePropertyItem *this)
{
  boost::detail::sp_counted_base *pi; // r14
  _QWORD *v2; // rax

  this->_vptr$Item = (int (**)(void))off_2885C28;
  pi = this->instance.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = (_QWORD *)**((_QWORD **)this - 1);
  *((_QWORD *)this - 1) = *v2;
  *v2 = (char *)this - 8;
}


// Address: 0xf9e900 | Name: _ZN3RBX7Network10Replicator18ChangePropertyItem11writeHelperINS0_19GuidDataValueGetterEEEvRS1_RNS0_13NetworkStreamEPKNS_8InstanceERKNS0_13NetworkSchema13ClassPropertyERKT_
void __fastcall RBX::Network::Replicator::ChangePropertyItem::writeHelper<RBX::Network::GuidDataValueGetter>(
        RBX::Network::Replicator::ChangePropertyItem *this,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Instance *instance,
        const RBX::Network::NetworkSchema::ClassProperty *classProperty,
        const RBX::Network::GuidDataValueGetter *getter)
{
  float v6; // xmm1_4
  float v7; // xmm2_4
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v11; // rbp
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v12; // rbx
  void *v13; // rdi
  unsigned __int8 inByteArray[16]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v15; // [rsp+20h] [rbp-48h]
  unsigned __int8 outByteArray[2]; // [rsp+2Eh] [rbp-3Ah] BYREF
  RBX::Network::GuidDataValueGetter *vc; // [rsp+30h] [rbp-38h]

  vc = (RBX::Network::GuidDataValueGetter *)getter;
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeChangeProperty);
  RBX::Network::IdSerializer::serializeId((RBX::Network::IdSerializer *)replicator, bitStream, instance);
  *(_WORD *)inByteArray = classProperty->propertyNetworkId;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
  (*(void (__fastcall **)(RBX::Network::Replicator *, RBX::Network::NetworkStream *, const RBX::Instance *, _QWORD, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)replicator + 608LL))(
    replicator,
    bitStream,
    instance,
    classProperty->propertyNetworkId,
    classProperty->localDescriptor);
  *(_OWORD *)inByteArray = 0;
  v15 = 0;
  RBX::Network::Replicator::schemaWriteValue<RBX::Network::GuidDataValueGetter>(
    replicator,
    bitStream,
    &classProperty->valueType,
    1,
    vc,
    0,
    0.0,
    v6,
    v7,
    (RBX::SharedString **)inByteArray);
  RBX::Network::Replicator::writeNewSharedStrings(
    replicator,
    bitStream,
    (const std::vector<RBX::SharedString> *)inByteArray);
  v11 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)inByteArray;
  if ( *(_QWORD *)inByteArray )
  {
    v12 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)&inByteArray[8];
    if ( *(_QWORD *)&inByteArray[8] == *(_QWORD *)inByteArray )
    {
      v13 = *(void **)inByteArray;
    }
    else
    {
      do
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v12);
      while ( v11 != v12 );
      v13 = *(void **)inByteArray;
    }
    *(_QWORD *)&inByteArray[8] = v11;
    operator delete(v13);
  }
}


