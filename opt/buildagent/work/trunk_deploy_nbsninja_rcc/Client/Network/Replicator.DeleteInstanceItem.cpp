// Address: 0xf92440 | Name: _ZN3RBX7Network30DeserializedDeleteInstanceItemC2Ev
void __fastcall RBX::Network::DeserializedDeleteInstanceItem::DeserializedDeleteInstanceItem(
        RBX::Network::DeserializedDeleteInstanceItem *this)
{
  this->_vptr$DeserializedItem = (int (**)(void))&off_2886220;
  this->id.index = 0;
  *(_QWORD *)&this->type = 0xFFFFFFFF00000001LL;
}


// Address: 0xf92460 | Name: _ZN3RBX7Network30DeserializedDeleteInstanceItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedDeleteInstanceItem::process(
        RBX::Network::DeserializedDeleteInstanceItem *this,
        RBX::Network::Replicator *replicator)
{
  char v2; // r14
  __int64 v3; // rax
  const char *v4; // r15
  const char *v5; // rdx
  char peerId; // r12
  const char *v7; // rbp
  const char *v8; // r8
  RBX::Instance *px; // rdi
  __int64 v10; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Guid v13; // [rsp+8h] [rbp-70h] BYREF
  void *ptr; // [rsp+18h] [rbp-60h]
  boost::shared_ptr<RBX::Instance> result; // [rsp+20h] [rbp-58h] BYREF
  char v16; // [rsp+38h] [rbp-40h] BYREF
  char v17; // [rsp+39h] [rbp-3Fh] BYREF
  void *v18; // [rsp+48h] [rbp-30h]

  result = 0;
  if ( *((_BYTE *)replicator + 7848)
    || !RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
          *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
          &this->id,
          &result) )
  {
    if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 131LL) )
    {
      RBX::Network::RakNetAddressToString(
        (RBX::Network *)&v13,
        (const RakNet::SystemAddress *)((char *)replicator + 200),
        1,
        124);
      v5 = (v13.scope.peerId.peerId & 1) != 0 ? (const char *)ptr : (char *)&v13.scope.peerId.peerId + 1;
      RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Replication ~??? << %s", v5);
      if ( (v13.scope.peerId.peerId & 1) != 0 )
        operator delete(ptr);
    }
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)replicator + 504LL))(
           replicator,
           result.px);
    if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 131LL) )
    {
      if ( result.px )
      {
        v3 = (*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))result.px->_vptr$EventSource
              + 5))(result.px);
        if ( (*(_BYTE *)v3 & 1) != 0 )
          v4 = *(const char **)(v3 + 16);
        else
          v4 = (const char *)(v3 + 1);
      }
      else
      {
        v4 = "NULL";
      }
      RBX::Guid::readableString(&v13, (_DWORD)this + 12);
      peerId = v13.scope.peerId.peerId;
      v7 = (const char *)ptr;
      RBX::Network::RakNetAddressToString(
        (RBX::Network *)&v16,
        (const RakNet::SystemAddress *)((char *)replicator + 200),
        1,
        124);
      if ( (peerId & 1) == 0 )
        v7 = (char *)&v13 + 1;
      if ( (v16 & 1) != 0 )
        v8 = (const char *)v18;
      else
        v8 = &v17;
      RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Replication: ~%s:%s << %s", v4, v7, v8);
      if ( (v16 & 1) != 0 )
        operator delete(v18);
      if ( (v13.scope.peerId.peerId & 1) != 0 )
        operator delete(ptr);
    }
    if ( v2 && RBX::Network::Replicator::disconnectReplicationData(replicator, &result) )
    {
      if ( !stru_29FEB58.value )
        RBX::Network::Replicator::decrementPendingNewInstances(replicator, result.px);
      if ( byte_2A34B68 )
        FLog::FastLog(byte_2A34B68, "Replicating unparenting instance %p", result.px);
      px = result.px;
      v10 = *((_QWORD *)replicator + 30);
      *((_QWORD *)replicator + 30) = result.px;
      RBX::Instance::setParentInternal(px, 0, 0);
      *((_QWORD *)replicator + 30) = v10;
    }
  }
  pi = result.pn.pi_;
  if ( result.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return 1;
}


// Address: 0xf92740 | Name: _ZN3RBX7Network10Replicator18DeleteInstanceItemC2EPS1_RKN5boost10shared_ptrIKNS_8InstanceEEE
void __fastcall RBX::Network::Replicator::DeleteInstanceItem::DeleteInstanceItem(
        RBX::Network::Replicator::DeleteInstanceItem *this,
        RBX::Network::Replicator *replicator,
        const boost::shared_ptr<const RBX::Instance> *instance)
{
  this->RBX::Network::ItemHook = 0;
  this->replicator = replicator;
  this->needReceipt = 0;
  this->timestamp.sec = 0.0;
  this->_vptr$Item = (int (**)(void))&off_2886248;
  this->id = RBX::Network::IdSerializer::extractId((RBX::Network::IdSerializer *)replicator, instance->px);
}


// Address: 0xf92780 | Name: _ZN3RBX7Network10Replicator18DeleteInstanceItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::DeleteInstanceItem::write(
        RBX::Network::Replicator::DeleteInstanceItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  int v3; // r15d
  RBX::Network::Replicator *replicator; // rdi
  RBX::Network::ReplicatorStats *v5; // rbp
  int v6; // eax

  if ( this->id.valid )
  {
    v3 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeDelete);
    RBX::Network::IdSerializer::sendId((RBX::Network::IdSerializer *)this->replicator, bitStream, &this->id);
    replicator = this->replicator;
    if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 140LL) )
    {
      RBX::Network::ReplicatorStats::incrementPacketsSent(
        (RBX::Network::ReplicatorStats *)((char *)replicator + 248),
        RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_InstanceDelete);
      v5 = (RBX::Network::ReplicatorStats *)((char *)this->replicator + 248);
      v6 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
      RBX::Network::ReplicatorStats::samplePacketsSent(
        v5,
        RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_InstanceDelete,
        v6 - v3);
    }
  }
  return 1;
}


// Address: 0xf92820 | Name: _ZN3RBX7Network10Replicator18DeleteInstanceItem4readERS1_RNS0_13NetworkStreamE
__int64 __fastcall RBX::Network::Replicator::DeleteInstanceItem::read(
        __int64 a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  RBX::Network::DeserializedDeleteInstanceItem *v4; // rax
  int v5; // ebp
  RBX::Guid v6; // rcx
  boost::shared_ptr<RBX::Network::DeserializedDeleteInstanceItem>::element_type *px; // rdx
  boost::detail::sp_counted_base *v8; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Network::DeserializedDeleteInstanceItem> ppx; // [rsp+8h] [rbp-30h] BYREF

  v4 = (RBX::Network::DeserializedDeleteInstanceItem *)operator new(0x18u);
  v4->_vptr$DeserializedItem = (int (**)(void))&off_2886220;
  v4->id.index = 0;
  *(_QWORD *)&v4->type = 0xFFFFFFFF00000001LL;
  ppx.px = v4;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedDeleteInstanceItem,RBX::Network::DeserializedDeleteInstanceItem>(
    &ppx,
    v4,
    &ppx.pn);
  v5 = *((_DWORD *)inBitstream + 14);
  v6 = RBX::Network::IdSerializer::deserializeId((RBX::Network::IdSerializer *)replicator, inBitstream);
  px = ppx.px;
  ppx.px->id = v6;
  if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 140LL) )
  {
    RBX::Network::ReplicatorStats::incrementPacketsReceived(
      (RBX::Network::ReplicatorStats *)((char *)replicator + 248),
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_InstanceDelete);
    RBX::Network::ReplicatorStats::samplePacketsReceived(
      (RBX::Network::ReplicatorStats *)((char *)replicator + 248),
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_InstanceDelete,
      *((_DWORD *)inBitstream + 14) - v5);
    px = ppx.px;
    v6.scope.peerId.peerId = ppx.px->id.scope.peerId.peerId;
  }
  if ( v6.scope.peerId.peerId == -1 )
  {
    *(_OWORD *)a1 = 0;
    pi = ppx.pn.pi_;
    if ( ppx.pn.pi_ )
    {
      if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    *(_QWORD *)a1 = px;
    v8 = ppx.pn.pi_;
    ppx.pn.pi_ = 0;
    *(_QWORD *)(a1 + 8) = v8;
    ppx.px = 0;
  }
  return a1;
}


// Address: 0xf92ae0 | Name: _GLOBAL__sub_I_Replicator.DeleteInstanceItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_DeleteInstanceItem_cpp()
{
  qword_29FEAE0 = (__int64)boost::system::generic_category();
  qword_29FEAE8 = (__int64)boost::system::generic_category();
  qword_29FEAF0 = (__int64)boost::system::system_category();
  qword_29FEAF8 = 0x400000004LL;
  dword_29FEB00 = 4;
  qword_29FEB04 = 0x600000006LL;
  dword_29FEB0C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEB10);
  qword_29FEB30 = -1;
  word_29FEB38 = -1;
  xmmword_29FEB40 = 0;
  qword_29FEB50 = 0;
  qword_29FEB50 = (__int64)operator new(0x30u);
  xmmword_29FEB40 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FEB50, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FEB40, &dso_handle);
  stru_29FEB58.value = 0;
  stru_29FEB58.name = "DoNotDecrementPendingNewInstancesWhenProcessingDelete";
  dword_29FEB68 = FLog::RegisterFlag(
                    "DoNotDecrementPendingNewInstancesWhenProcessingDelete",
                    &stru_29FEB58,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


