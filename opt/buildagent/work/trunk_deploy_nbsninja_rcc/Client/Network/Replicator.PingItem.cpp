// Address: 0xf9dc50 | Name: _ZN3RBX7Network20DeserializedPingItemC2Ev
void __fastcall RBX::Network::DeserializedPingItem::DeserializedPingItem(RBX::Network::DeserializedPingItem *this)
{
  this->_vptr$DeserializedItem = (int (**)(void))&off_2886770;
  *(_QWORD *)&this->renderFps = 0;
  this->heartbeatFps = 0.0;
  this->extraStats = 0;
  this->type = RBX::Network::Item::ItemType::ItemTypePing;
}


// Address: 0xf9dc80 | Name: _ZN3RBX7Network20DeserializedPingItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedPingItem::process(
        RBX::Network::DeserializedPingItem *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::Replicator::readDataPingItem(replicator, this);
  return 1;
}


// Address: 0xf9dca0 | Name: _ZN3RBX7Network10Replicator8PingItemC2EPS1_mj
void __fastcall RBX::Network::Replicator::PingItem::PingItem(
        RBX::Network::Replicator::PingItem *this,
        RBX::Network::Replicator *replicator,
        RakNet::Time time,
        unsigned int extraStats)
{
  RBX::Network::Replicator *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v7; // rax
  RBX::Stats::StatsService *v8; // rax
  float v9; // xmm0_4
  const RBX::Instance *ConstFirstChildByName; // rax
  const RBX::Instance *v11; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *v13; // rax
  const RBX::Instance *v14; // rax
  double *v15; // r15
  const RBX::Reflection::ClassDescriptor *v16; // r12
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Network::Replicator *i; // rax
  __int64 v19; // r15
  RBX::Reflection::ClassDescriptor *v20; // rax
  const RBX::RunService **v21; // rax
  const RBX::RunService *v22; // rbx
  float v23; // xmm0_4
  float v24; // xmm0_4
  void *v25[7]; // [rsp+0h] [rbp-38h] BYREF

  v4 = replicator;
  this->RBX::Network::ItemHook = 0;
  this->replicator = replicator;
  this->needReceipt = 0;
  this->timestamp.sec = 0.0;
  this->_vptr$Item = (int (**)(void))&off_2886798;
  this->time = time;
  this->extraStats = extraStats;
  v5 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  v7 = RBX::DataModel::get((RBX::Instance *)replicator);
  v8 = RBX::ServiceProvider::create<RBX::Stats::StatsService>((RBX::DataModel *)((char *)v7 + 136));
  v9 = 0.0;
  if ( !v8 )
    goto LABEL_19;
  BYTE1(v25[2]) = 0;
  WORD1(v25[2]) = 0;
  HIDWORD(v25[2]) = 0;
  strcpy((char *)v25, " FrameRateManage");
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName((const RBX::Instance *)v8, (const std::string *)v25);
  v11 = ConstFirstChildByName;
  if ( ConstFirstChildByName )
  {
    descriptor = ConstFirstChildByName->descriptor;
    v13 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) > *((unsigned __int16 *)v13 + 364) )
      v11 = 0;
    if ( ((__int64)v25[0] & 1) == 0 )
      goto LABEL_8;
  }
  else
  {
    v11 = 0;
    if ( ((__int64)v25[0] & 1) == 0 )
      goto LABEL_8;
  }
  operator delete(v25[2]);
LABEL_8:
  if ( v11 )
  {
    HIDWORD(v25[1]) = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 20;
    strcpy((char *)v25 + 1, "AverageFPS");
    v14 = RBX::Instance::findConstFirstChildByName(v11, (const std::string *)v25);
    v15 = (double *)v14;
    if ( v14 )
    {
      v16 = v14->descriptor;
      v17 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) > *((unsigned __int16 *)v17
                                                                                               + 364) )
        v15 = 0;
      if ( ((__int64)v25[0] & 1) == 0 )
        goto LABEL_14;
    }
    else
    {
      v15 = 0;
      if ( ((__int64)v25[0] & 1) == 0 )
      {
LABEL_14:
        v9 = 0.0;
        if ( v15 )
        {
          (*(void (__fastcall **)(double *, double))(*(_QWORD *)v15 + 304LL))(v15, 0.0);
          v9 = v15[16];
        }
        goto LABEL_19;
      }
    }
    operator delete(v25[2]);
    goto LABEL_14;
  }
  v9 = 0.0;
LABEL_19:
  this->renderFps = v9;
  for ( i = (RBX::Network::Replicator *)*((_QWORD *)replicator + 11); i; i = (RBX::Network::Replicator *)*((_QWORD *)i + 11) )
    v4 = i;
  v19 = *((_QWORD *)v4 + 3);
  v20 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                            + 364)
    && (v21 = (const RBX::RunService **)RBX::ServiceProvider::refByClass<RBX::RunService>(v4), (v22 = *v21) != 0) )
  {
    v23 = RBX::RunService::smoothFps(*v21);
    this->physicsFps = v23;
    v24 = RBX::RunService::smoothHeartbeatFps(v22);
  }
  else
  {
    this->physicsFps = 0.0;
    v24 = 0.0;
  }
  this->heartbeatFps = v24;
}


// Address: 0xf9df40 | Name: _ZN3RBX7Network10Replicator8PingItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::PingItem::write(
        RBX::Network::Replicator::PingItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  _DWORD *v3; // rax
  bool v4; // cl
  _DWORD *v5; // rax
  int v6; // ebx
  int v7; // ebp
  int v8; // r12d
  int v9; // r14d
  RBX::DataModel *v10; // rax
  unsigned int v11; // ebx
  int v12; // r12d
  int v13; // ebx
  __int64 v14; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v16; // r14d
  RBX::Network::Replicator *replicator; // rdi
  RBX::Network::Replicator *v18; // rbp
  int v19; // eax
  RakNet::Time time; // [rsp+0h] [rbp-58h] BYREF
  int v22; // [rsp+Ch] [rbp-4Ch]
  void *ptr; // [rsp+10h] [rbp-48h]
  unsigned __int8 outByteArray[8]; // [rsp+18h] [rbp-40h] BYREF
  unsigned __int64 v25; // [rsp+20h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v3 = (_DWORD *)(((unsigned int)&dword_2A0D310 - dword_2A0D310)
                | ((unsigned __int64)((unsigned int)&dword_2A0D310 - dword_2A0D314) << 32));
  v4 = 1;
  if ( (_DWORD *)(((unsigned __int64)(dword_2A0D31C + (unsigned int)&dword_2A0D310 + 8) << 32)
                | ((unsigned int)&dword_2A0D310 + 8 + dword_2A0D318)) == v3 )
    v4 = *v3 != 0;
  LOBYTE(v22) = v4;
  v5 = operator new(4u);
  v6 = qword_29FF034 | HIDWORD(qword_29FF034);
  ptr = v5;
  *v5 = 0;
  v7 = unk_2A10EE8;
  v8 = unk_2A2DD68;
  v9 = unk_2A2C87C;
  v10 = RBX::DataModel::get((RBX::Instance *)this->replicator);
  v11 = unk_2AABD00
      | unk_2AB0460
      | unk_2AAF7C0
      | unk_2A3FC3C
      | unk_2AAF880
      | unk_2A8A1F0
      | unk_2A60CB4
      | unk_2A3B8B8
      | unk_2A2B108
      | unk_2A1B8C8
      | unk_2A17DB8
      | unk_2A12698
      | unk_2A80C9C
      | RBX::DataModel::allHackFlagsOredTogether(v10)
      | v9
      | v8
      | v7
      | v6;
  v12 = v11 | 0x100000;
  if ( !(_BYTE)v22 )
    v12 = v11;
  *(_DWORD *)ptr = v12;
  v13 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypePing);
  v22 = v13;
  v14 = *((_QWORD *)this->replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  LODWORD(v14) = *(unsigned __int16 *)(v14 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
  v16 = *((unsigned __int16 *)DescriptorPtr + 364);
  LOBYTE(time) = 2 * ((unsigned int)v14 > v16);
  RBX::Network::NetworkStream::writeBytes(bitStream, &time, 1u);
  time = this->time;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&time, outByteArray, 8u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
  if ( (unsigned int)v14 > v16 )
  {
    *(float *)&time = this->renderFps;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&time, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    *(float *)&time = this->physicsFps;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&time, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    *(float *)&time = this->heartbeatFps;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&time, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  }
  LODWORD(time) = v12;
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
    v18 = this->replicator;
    v19 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    RBX::Network::ReplicatorStats::samplePacketsSent(
      (RBX::Network::ReplicatorStats *)((char *)v18 + 248),
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_Ping,
      v19 - v22);
  }
  if ( *(_DWORD *)ptr != v12 )
  {
    std::mutex::lock((std::mutex *)&xmmword_2A10F08);
    BYTE2(qword_2A10EF0) |= 8u;
    std::mutex::unlock((std::mutex *)&xmmword_2A10F08);
  }
  operator delete(ptr);
  return 1;
}


// Address: 0xf9e2b0 | Name: _ZN3RBX7Network10Replicator8PingItem4readERS1_RNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedPingItem> *__fastcall RBX::Network::Replicator::PingItem::read(
        boost::shared_ptr<RBX::Network::DeserializedPingItem> *a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  RBX::Network::DeserializedPingItem *v5; // rax
  int v6; // r12d
  uint8_t v7; // r13
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v10; // bl
  boost::shared_ptr<RBX::Network::DeserializedPingItem>::element_type *px; // rsi
  RBX::Network::ReplicatorStats *v12; // r15
  uint8_t value; // [rsp+Fh] [rbp-49h] BYREF
  boost::shared_ptr<RBX::Network::DeserializedPingItem> ppx; // [rsp+10h] [rbp-48h] BYREF

  v5 = (RBX::Network::DeserializedPingItem *)operator new(0x30u);
  v5->_vptr$DeserializedItem = (int (**)(void))&off_2886770;
  *(_QWORD *)&v5->renderFps = 0;
  v5->heartbeatFps = 0.0;
  v5->extraStats = 0;
  v5->type = RBX::Network::Item::ItemType::ItemTypePing;
  ppx.px = v5;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedPingItem,RBX::Network::DeserializedPingItem>(
    &ppx,
    v5,
    &ppx.pn);
  v6 = *((_DWORD *)inBitstream + 14);
  RBX::operator>>(inBitstream, &value);
  v7 = value;
  if ( stru_29FF018.value )
  {
    v8 = *((_QWORD *)replicator + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v10 = v7 & 1
        | (*(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364));
    v7 = value;
  }
  else
  {
    v10 = (value & 2) == 0;
  }
  px = ppx.px;
  ppx.px->pingTypeAndVersion = v7;
  RBX::operator>>(inBitstream, &px->time);
  if ( !v10 )
  {
    RBX::operator>>(inBitstream, &ppx.px->renderFps);
    RBX::operator>>(inBitstream, &ppx.px->physicsFps);
    RBX::operator>>(inBitstream, &ppx.px->heartbeatFps);
  }
  RBX::operator>>(inBitstream, &ppx.px->sendStats);
  RBX::operator>>(inBitstream, &ppx.px->extraStats);
  if ( (ppx.px->time & 0x20) != 0
    && !(*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 576LL))(replicator) )
  {
    ppx.px->extraStats = ~ppx.px->extraStats;
  }
  if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 140LL) )
  {
    v12 = (RBX::Network::ReplicatorStats *)((char *)replicator + 248);
    RBX::Network::ReplicatorStats::incrementPacketsReceived(
      v12,
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_Ping);
    RBX::Network::ReplicatorStats::samplePacketsReceived(
      v12,
      RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_Ping,
      *((_DWORD *)inBitstream + 14) - v6);
  }
  *a1 = ppx;
  return a1;
}


// Address: 0xf9e5f0 | Name: _GLOBAL__sub_I_Replicator.PingItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_PingItem_cpp()
{
  qword_29FEFA0 = (__int64)boost::system::generic_category();
  qword_29FEFA8 = (__int64)boost::system::generic_category();
  qword_29FEFB0 = (__int64)boost::system::system_category();
  qword_29FEFB8 = 0x400000004LL;
  dword_29FEFC0 = 4;
  qword_29FEFC4 = 0x600000006LL;
  dword_29FEFCC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEFD0);
  qword_29FEFF0 = -1;
  word_29FEFF8 = -1;
  xmmword_29FF000 = 0;
  qword_29FF010 = 0;
  qword_29FF010 = (__int64)operator new(0x30u);
  xmmword_29FF000 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF010, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF000, &dso_handle);
  stru_29FF018.value = 0;
  stru_29FF018.name = "CollectPerServerFpsStats2";
  dword_29FF028 = FLog::RegisterFlag("CollectPerServerFpsStats2", &stru_29FF018, FastVarType::FASTVARTYPE_DYNAMIC);
}


