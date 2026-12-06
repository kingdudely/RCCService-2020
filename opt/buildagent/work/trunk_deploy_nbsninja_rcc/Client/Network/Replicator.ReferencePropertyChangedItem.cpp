// Address: 0xf9e710 | Name: _ZN3RBX7Network10Replicator28ReferencePropertyChangedItemC2EPS1_RKNS_10Reflection21RefPropertyDescriptorERKNS0_13NetworkSchema13ClassPropertyERKN5boost10shared_ptrIKNS_8InstanceEEE
void __fastcall RBX::Network::Replicator::ReferencePropertyChangedItem::ReferencePropertyChangedItem(
        RBX::Network::Replicator::ReferencePropertyChangedItem *this,
        RBX::Network::Replicator *replicator,
        const RBX::Reflection::RefPropertyDescriptor *desc,
        const RBX::Network::NetworkSchema::ClassProperty *classProperty,
        const boost::shared_ptr<const RBX::Instance> *instance)
{
  boost::detail::sp_counted_base *pi; // rax
  __int64 v6; // rax
  RBX::Guid *v7; // r14
  __int64 v8; // r15
  RBX::Reflection::ClassDescriptor *v9; // rax

  this->RBX::Network::ItemHook = 0;
  this->replicator = replicator;
  this->needReceipt = 0;
  this->timestamp.sec = 0.0;
  this->_vptr$Item = (int (**)(void))off_2886880;
  this->desc = desc;
  this->classProperty = classProperty;
  this->instance.px = instance->px;
  pi = instance->pn.pi_;
  this->instance.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->newValueGuid = (RBX::Guid)0xFFFFFFFFLL;
  v6 = (*((__int64 (__fastcall **)(const RBX::Reflection::RefPropertyDescriptor *, boost::shared_ptr<const RBX::Instance>::element_type *))desc->_vptr$Descriptor
        + 18))(
         desc,
         instance->px);
  v7 = (RBX::Guid *)v6;
  if ( v6 )
  {
    v8 = *(_QWORD *)(v6 + 24);
    v9 = RBX::Instance::classDescriptor();
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                            + 364) )
      this->newValueGuid = v7[6];
  }
}


// Address: 0xf9e7f0 | Name: _ZN3RBX7Network10Replicator28ReferencePropertyChangedItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::ReferencePropertyChangedItem::write(
        RBX::Network::Replicator::ReferencePropertyChangedItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  const RBX::Reflection::RefPropertyDescriptor *desc; // rdx
  const RBX::Name *name; // rax
  const char *v5; // rax
  RBX::Network::Replicator *replicator; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Network::GuidDataValueGetter v13; // [rsp+0h] [rbp-78h] BYREF
  RBX::Network::Replicator::ChangePropertyItem v14; // [rsp+10h] [rbp-68h] BYREF

  v13.debugName = 0;
  v13.value = this->newValueGuid;
  desc = this->desc;
  name = desc->name;
  if ( (*(_BYTE *)name & 1) != 0 )
    v5 = (const char *)*((_QWORD *)name + 2);
  else
    v5 = (char *)name + 1;
  v13.debugName = v5;
  RBX::Network::Replicator::ChangePropertyItem::ChangePropertyItem(
    &v14,
    this->replicator,
    desc,
    this->classProperty,
    &this->instance);
  replicator = this->replicator;
  RBX::Network::Replicator::ChangePropertyItem::writeHelper<RBX::Network::GuidDataValueGetter>(
    &v14,
    replicator,
    bitStream,
    this->instance.px,
    this->classProperty,
    &v13);
  v14._vptr$Item = (int (**)(void))off_2885C28;
  pi = v14.instance.pn.pi_;
  if ( v14.instance.pn.pi_ )
  {
    if ( !_InterlockedSub(&v14.instance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Network::Replicator *, __int64, __int64, __int64, __int64, _QWORD, const char *, int (**)(void)))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        replicator,
        v7,
        v8,
        v9,
        v10,
        *(_QWORD *)&v13.value,
        v13.debugName,
        v14._vptr$Item);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return 1;
}


// Address: 0xf9eb10 | Name: _GLOBAL__sub_I_Replicator.ReferencePropertyChangedItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_ReferencePropertyChangedItem_cpp()
{
  qword_29FF040 = (__int64)boost::system::generic_category();
  qword_29FF048 = (__int64)boost::system::generic_category();
  qword_29FF050 = (__int64)boost::system::system_category();
  qword_29FF058 = 0x400000004LL;
  dword_29FF060 = 4;
  qword_29FF064 = 0x600000006LL;
  dword_29FF06C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF070);
  qword_29FF090 = -1;
  word_29FF098 = -1;
  xmmword_29FF0A0 = 0;
  qword_29FF0B0 = 0;
  qword_29FF0B0 = (__int64)operator new(0x30u);
  xmmword_29FF0A0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF0B0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF0A0, &dso_handle);
}


