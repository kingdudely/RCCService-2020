// Address: 0xf9d510 | Name: _ZN3RBX7Network10Replicator10MarkerItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::MarkerItem::write(
        RBX::Network::Replicator::MarkerItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  RBX::Network::Replicator *replicator; // rax
  int id; // ebp
  const char *v4; // rcx
  bool v5; // bp
  unsigned __int8 v7[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  unsigned __int8 outByteArray[28]; // [rsp+1Ch] [rbp-1Ch] BYREF

  if ( !RBX::Network::Replicator::isInitialDataSent(this->replicator) )
    return 0;
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeMarker);
  *(_DWORD *)v7 = this->id;
  RBX::Network::NetworkStream::ReverseBytes(v7, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  replicator = this->replicator;
  if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 131LL) )
  {
    id = this->id;
    RBX::Network::RakNetAddressToString(
      (RBX::Network *)v7,
      (const RakNet::SystemAddress *)((char *)replicator + 200),
      1,
      124);
    if ( (v7[0] & 1) != 0 )
      v4 = (const char *)ptr;
    else
      v4 = (const char *)&v7[1];
    RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Replication: Sending marker %d to %s", id, v4);
    if ( (v7[0] & 1) != 0 )
      operator delete(ptr);
    replicator = this->replicator;
  }
  (*(void (__fastcall **)(RBX::Network::Replicator *, _QWORD))(*(_QWORD *)replicator + 752LL))(replicator, this->id);
  v5 = 1;
  if ( byte_2A34B98 )
    FLog::FastLog(byte_2A34B98, "MarkerItem %ld sent", (const void *)this->id);
  return v5;
}


// Address: 0xf9d630 | Name: _ZN3RBX7Network10Replicator10MarkerItem4readERS1_RNS0_13NetworkStreamE
_OWORD *__fastcall RBX::Network::Replicator::MarkerItem::read(
        _OWORD *a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream)
{
  boost::detail::sp_counted_base *v4; // rax
  boost::detail::atomic_int_least32_t weak_count; // ebp
  const char *v6; // rcx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-48h] BYREF
  char v9; // [rsp+18h] [rbp-30h] BYREF
  char v10; // [rsp+19h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  v4 = (boost::detail::sp_counted_base *)operator new(0x10u);
  v4->_vptr$sp_counted_base = (int (**)(void))&off_2886668;
  v4->use_count_ = 4;
  pn[0].pi_ = v4;
  pn[1].pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedMarkerItem,RBX::Network::DeserializedMarkerItem>(
    (boost::shared_ptr<RBX::Network::DeserializedMarkerItem> *)pn,
    (RBX::Network::DeserializedMarkerItem *)v4,
    &pn[1]);
  RBX::operator>>(bitStream, &pn[0].pi_->weak_count_);
  if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 131LL) )
  {
    weak_count = pn[0].pi_->weak_count_;
    RBX::Network::RakNetAddressToString(
      (RBX::Network *)&v9,
      (const RakNet::SystemAddress *)((char *)replicator + 200),
      1,
      124);
    if ( (v9 & 1) != 0 )
      v6 = (const char *)ptr;
    else
      v6 = &v10;
    RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Received marker %d from %s", weak_count, v6);
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
  }
  *a1 = *(_OWORD *)&pn[0].pi_;
  return a1;
}


// Address: 0xf9d8c0 | Name: _GLOBAL__sub_I_Replicator.MarkerItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_MarkerItem_cpp()
{
  qword_29FEEA0 = (__int64)boost::system::generic_category();
  qword_29FEEA8 = (__int64)boost::system::generic_category();
  qword_29FEEB0 = (__int64)boost::system::system_category();
  qword_29FEEB8 = 0x400000004LL;
  dword_29FEEC0 = 4;
  qword_29FEEC4 = 0x600000006LL;
  dword_29FEECC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEED0);
  qword_29FEEF0 = -1;
  word_29FEEF8 = -1;
  xmmword_29FEF00 = 0;
  qword_29FEF10 = 0;
  qword_29FEF10 = (__int64)operator new(0x30u);
  xmmword_29FEF00 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FEF10, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FEF00, &dso_handle);
}


