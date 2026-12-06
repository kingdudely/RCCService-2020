// Address: 0xf9d9e0 | Name: _ZN3RBX7Network10Replicator12PingBackItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::PingBackItem::write(
        RBX::Network::Replicator::PingBackItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  int v3; // r15d
  int v4; // ebp
  RBX::DataModel *v5; // rax
  RBX::Network::Replicator *replicator; // rdi
  RBX::Network::ReplicatorStats *v7; // rbp
  int v8; // eax
  RakNet::Time time; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int8 outByteArray[8]; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+10h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  v3 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypePingBack);
  LOBYTE(time) = 1;
  RBX::Network::NetworkStream::writeBytes(bitStream, &time, 1u);
  time = this->time;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&time, outByteArray, 8u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
  v4 = unk_2A2C87C;
  v5 = RBX::DataModel::get((RBX::Instance *)this->replicator);
  LODWORD(time) = v4 | RBX::DataModel::allHackFlagsOredTogether(v5);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&time, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  LODWORD(time) = this->extraStats;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&time, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  replicator = this->replicator;
  if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 140LL) )
  {
    RBX::Network::ReplicatorStats::incrementPacketsSent(
      (RBX::Network::ReplicatorStats *)((char *)replicator + 248),
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_Ping);
    v7 = (RBX::Network::ReplicatorStats *)((char *)this->replicator + 248);
    v8 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    RBX::Network::ReplicatorStats::samplePacketsSent(
      v7,
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_Ping,
      v8 - v3);
  }
  return 1;
}


// Address: 0xf9db60 | Name: _GLOBAL__sub_I_Replicator.PingBackItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_PingBackItem_cpp()
{
  qword_29FEF20 = (__int64)boost::system::generic_category();
  qword_29FEF28 = (__int64)boost::system::generic_category();
  qword_29FEF30 = (__int64)boost::system::system_category();
  qword_29FEF38 = 0x400000004LL;
  dword_29FEF40 = 4;
  qword_29FEF44 = 0x600000006LL;
  dword_29FEF4C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEF50);
  qword_29FEF70 = -1;
  word_29FEF78 = -1;
  xmmword_29FEF80 = 0;
  qword_29FEF90 = 0;
  qword_29FEF90 = (__int64)operator new(0x30u);
  xmmword_29FEF80 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FEF90, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FEF80, &dso_handle);
}


