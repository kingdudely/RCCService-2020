// Address: 0xf9cab0 | Name: _ZN3RBX7Network10Replicator10ItemSender10openPacketEv
void __fastcall RBX::Network::Replicator::ItemSender::openPacket(RBX::Network::Replicator::ItemSender *this)
{
  __int64 v1; // rax
  RBX::Network::NetworkStream *v2; // r14
  RBX::Network::NetworkStream *px; // rdi
  char inByteArray[17]; // [rsp+1h] [rbp-11h] BYREF

  inByteArray[0] = HIBYTE(v1);
  if ( !this->bitStream.px )
  {
    v2 = (RBX::Network::NetworkStream *)operator new(0x40u);
    RBX::Network::NetworkStream::NetworkStream(v2);
    boost::shared_ptr<RBX::Network::NetworkStream>::reset<RBX::Network::NetworkStream>(&this->bitStream, v2);
    px = (RBX::Network::NetworkStream *)this->bitStream.px;
    inByteArray[0] = -125;
    RBX::Network::NetworkStream::writeBytes(px, inByteArray, 1u);
  }
}


// Address: 0xf9cb20 | Name: _ZN3RBX7Network10Replicator10ItemSender11closePacketEv
void __fastcall RBX::Network::Replicator::ItemSender::closePacket(RBX::Network::Replicator::ItemSender *this)
{
  boost::shared_ptr<RBX::Network::NetworkStream>::element_type *px; // rdi
  int v3; // eax
  int v4; // r14d
  RBX::Network::NetworkStream *v5; // rdi
  FLog::Channel v6; // r12
  const void *v7; // r15
  const void *v8; // rbp
  __int64 v9; // rax
  RBX::Network::ConcurrentRakPeer *rakPeer; // rdi
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v12; // rbp
  RBX::Network::ConcurrentRakPeer *v13; // rdi
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::sp_counted_base *v15; // rbp
  RBX::Network::Replicator *replicator; // rbp
  RBX::Time v17; // xmm0_8
  double v18; // xmm1_8
  boost::detail::sp_counted_base *v19; // rbp
  char inByteArray; // [rsp+2Fh] [rbp-49h] BYREF
  boost::shared_ptr<const RBX::Network::NetworkStream> v21; // [rsp+30h] [rbp-48h] BYREF
  boost::shared_ptr<const RBX::Network::NetworkStream> bitStream; // [rsp+40h] [rbp-38h] BYREF

  px = this->bitStream.px;
  if ( px )
  {
    v3 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)px + 24LL))(px);
    if ( v3 > 0 )
    {
      v4 = v3;
      v5 = (RBX::Network::NetworkStream *)this->bitStream.px;
      inByteArray = 0;
      RBX::Network::NetworkStream::writeBytes(v5, &inByteArray, 1u);
      v6 = byte_2A34BA8;
      if ( byte_2A34BA8 )
      {
        v7 = (const void *)*(unsigned __int8 *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)this->bitStream.px + 16LL))(this->bitStream.px);
        v8 = (const void *)*(unsigned __int8 *)((*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)this->bitStream.px + 16LL))(this->bitStream.px)
                                              + 1);
        v9 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)this->bitStream.px + 16LL))(this->bitStream.px);
        FLog::FastLog(
          v6,
          "Replicator::ItemSender::closePacket() : sending packet ID=%d, Type=%d, SubType=%d",
          v7,
          v8,
          (const void *)*(unsigned __int8 *)(v9 + 2));
      }
      if ( stru_29FFDD8.value && this->nextPacketRequestsReceipt )
      {
        rakPeer = this->rakPeer;
        bitStream.px = this->bitStream.px;
        pi = this->bitStream.pn.pi_;
        bitStream.pn.pi_ = pi;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        RBX::Network::ConcurrentRakPeer::Send(
          rakPeer,
          (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__(
                                                                  (unsigned int)this->packetPriority,
                                                                  &bitStream),
          PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT,
          PacketReliability::UNRELIABLE,
          0,
          *(RakNet::SystemAddress *)((char *)this->replicator + 200),
          (RBX::Network::TimeIntervalMeter *)((char *)this->replicator + 7064));
        v12 = bitStream.pn.pi_;
        if ( bitStream.pn.pi_ )
        {
          if ( !_InterlockedSub(&bitStream.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
            if ( !_InterlockedSub(&v12->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
          }
        }
        this->nextPacketRequestsReceipt = 0;
      }
      else
      {
        v13 = this->rakPeer;
        v21.px = this->bitStream.px;
        v14 = this->bitStream.pn.pi_;
        v21.pn.pi_ = v14;
        if ( v14 )
          _InterlockedAdd(&v14->use_count_, 1u);
        RBX::Network::ConcurrentRakPeer::Send(
          v13,
          (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__((unsigned int)this->packetPriority, &v21),
          PacketReliability::RELIABLE_ORDERED,
          PacketReliability::UNRELIABLE,
          0,
          *(RakNet::SystemAddress *)((char *)this->replicator + 200),
          (RBX::Network::TimeIntervalMeter *)((char *)this->replicator + 7064));
        v15 = v21.pn.pi_;
        if ( v21.pn.pi_ )
        {
          if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
            if ( !_InterlockedSub(&v15->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
          }
        }
      }
      replicator = this->replicator;
      if ( *((_BYTE *)this->replicator + 2664) )
      {
        *((RBX::Time *)replicator + 332) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
        *((_BYTE *)replicator + 2664) = 0;
      }
      else
      {
        v17.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
        v18 = v17.sec - *((double *)replicator + 332);
        *((double *)replicator + 332) = v17.sec;
        RBX::RunningAverage<double,double>::sample(
          (RBX::RunningAverage<double,double> *)((char *)replicator + 2672),
          v18,
          v18);
      }
      RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this->replicator + 2792), v4);
    }
    v19 = this->bitStream.pn.pi_;
    this->bitStream = 0;
    if ( v19 && !_InterlockedSub(&v19->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
}


// Address: 0xf9ce30 | Name: _ZN3RBX7Network10Replicator10ItemSenderC2ERS1_PNS0_17ConcurrentRakPeerE
void __fastcall RBX::Network::Replicator::ItemSender::ItemSender(
        RBX::Network::Replicator::ItemSender *this,
        RBX::Network::Replicator *replicator,
        RBX::Network::ConcurrentRakPeer *rakPeer)
{
  this->replicator = replicator;
  this->rakPeer = rakPeer;
  this->bitStream = 0;
  this->packetPriority = *(_DWORD *)(*((_QWORD *)replicator + 1081) + 260LL);
  this->maxStreamSize = RBX::Network::Replicator::getAdjustedMtuSize(replicator);
  *(_WORD *)&this->nextPacketRequestsReceipt = 0;
}


// Address: 0xf9ceb0 | Name: _ZN3RBX7Network10Replicator10ItemSenderD2Ev
void __fastcall RBX::Network::Replicator::ItemSender::~ItemSender(RBX::Network::Replicator::ItemSender *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  RBX::Network::Replicator::ItemSender::closePacket(this);
  pi = this->bitStream.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xf9cf10 | Name: _ZN3RBX7Network10Replicator10ItemSender4sendERNS0_4ItemE
RBX::Network::Replicator::ItemSender::SendStatus __fastcall RBX::Network::Replicator::ItemSender::send(
        RBX::Network::Replicator::ItemSender *this,
        RBX::Network::Item *item)
{
  boost::shared_ptr<RBX::Network::NetworkStream>::element_type *px; // rdi
  unsigned int v4; // ecx
  RBX::Network::Replicator::ItemSender::SendStatus result; // eax
  boost::shared_ptr<RBX::Network::NetworkStream> *p_bitStream; // r15
  char v7; // cl
  RBX::Network::NetworkStream *v8; // rbp
  RBX::Network::NetworkStream *v9; // rdi
  char v10; // cl
  int v11; // r13d
  __m128i v12; // xmm0
  volatile signed __int32 *v13; // xmm0_8
  int v14; // ebp
  RBX::Network::NetworkStream *value; // rdi
  std::unique_ptr<RBX::Network::NetworkStream> r; // [rsp+8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Network::NetworkStream> inByteArray[4]; // [rsp+10h] [rbp-48h] BYREF

  px = this->bitStream.px;
  if ( px )
  {
    v4 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)px + 24LL))(px);
    result = SEND_BITSTREAM_FULL;
    if ( v4 >= this->maxStreamSize )
      return result;
  }
  p_bitStream = &this->bitStream;
  if ( (*((_BYTE *)this->replicator + 29474) & 2) != 0
    && (*((unsigned __int8 (__fastcall **)(RBX::Network::Item *))item->_vptr$Item + 4))(item) )
  {
    if ( !p_bitStream->px )
    {
      v11 = 60000;
      if ( dword_284BA18 > 0 )
        v11 = 1000 * dword_284BA18;
      while ( v11 > 0 )
      {
        if ( !(*((unsigned __int8 (__fastcall **)(RBX::Network::Item *))item->_vptr$Item + 4))(item) )
          break;
        (*((void (__fastcall **)(std::unique_ptr<RBX::Network::NetworkStream> *, RBX::Network::Item *))item->_vptr$Item
         + 5))(
          &r,
          item);
        boost::shared_ptr<RBX::Network::NetworkStream>::shared_ptr<RBX::Network::NetworkStream,std::default_delete<RBX::Network::NetworkStream>>(
          inByteArray,
          &r);
        v12 = _mm_loadu_si128((const __m128i *)p_bitStream);
        *p_bitStream = inByteArray[0];
        inByteArray[0] = (boost::shared_ptr<RBX::Network::NetworkStream>)v12;
        v13 = (volatile signed __int32 *)_mm_shuffle_epi32(v12, 78).m128i_u64[0];
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v13 + 16LL))(v13, *(double *)&v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        v14 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)p_bitStream->px + 24LL))(p_bitStream->px);
        RBX::Network::Replicator::ItemSender::closePacket(this);
        v11 -= v14;
        value = r.__ptr_.__value_;
        r.__ptr_.__value_ = 0;
        if ( value )
          (*(void (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)value + 8LL))(value);
      }
    }
    v7 = (*((__int64 (__fastcall **)(RBX::Network::Item *))item->_vptr$Item + 4))(item);
    result = SEND_BITSTREAM_FULL;
    if ( v7 )
      return result;
LABEL_11:
    if ( stru_29FFDD8.value && item->needReceipt )
      this->nextPacketRequestsReceipt = 1;
    this->sentItems = 1;
    return SEND_OK;
  }
  if ( !p_bitStream->px )
  {
    v8 = (RBX::Network::NetworkStream *)operator new(0x40u);
    RBX::Network::NetworkStream::NetworkStream(v8);
    boost::shared_ptr<RBX::Network::NetworkStream>::reset<RBX::Network::NetworkStream>(&this->bitStream, v8);
    v9 = (RBX::Network::NetworkStream *)p_bitStream->px;
    LOBYTE(inByteArray[0].px) = -125;
    RBX::Network::NetworkStream::writeBytes(v9, inByteArray, 1u);
  }
  v10 = (*((__int64 (__fastcall **)(RBX::Network::Item *))item->_vptr$Item + 2))(item);
  result = SEND_BITSTREAM_FULL;
  if ( v10 )
    goto LABEL_11;
  return result;
}


// Address: 0xf9d3d0 | Name: _GLOBAL__sub_I_Replicator.ItemSender.cpp
void __cdecl GLOBAL__sub_I_Replicator_ItemSender_cpp()
{
  qword_29FEE20 = (__int64)boost::system::generic_category();
  qword_29FEE28 = (__int64)boost::system::generic_category();
  qword_29FEE30 = (__int64)boost::system::system_category();
  qword_29FEE38 = 0x400000004LL;
  dword_29FEE40 = 4;
  qword_29FEE44 = 0x600000006LL;
  dword_29FEE4C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEE50);
  qword_29FEE70 = -1;
  word_29FEE78 = -1;
  xmmword_29FEE80 = 0;
  qword_29FEE90 = 0;
  qword_29FEE90 = (__int64)operator new(0x30u);
  xmmword_29FEE80 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FEE90, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FEE80, &dso_handle);
  dword_29FEE98 = FLog::RegisterInt("MaxJoinDataSendPerBurstKB", &dword_284BA18, FastVarType::FASTVARTYPE_DYNAMIC);
}


