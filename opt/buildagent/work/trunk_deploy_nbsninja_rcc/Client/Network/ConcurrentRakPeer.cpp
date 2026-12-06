// Address: 0xeda8f0 | Name: _ZN3RBX7Network17TimeIntervalMeterC2Ev
void __fastcall RBX::Network::TimeIntervalMeter::TimeIntervalMeter(RBX::Network::TimeIntervalMeter *this)
{
  this->count = 0;
  this->startTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0xeda910 | Name: _ZN3RBX7Network17TimeIntervalMeter24getRatePerSecondAndResetEv
double __fastcall RBX::Network::TimeIntervalMeter::getRatePerSecondAndReset(RBX::Network::TimeIntervalMeter *this)
{
  RBX::Time v1; // xmm0_8
  double v2; // xmm2_8
  double v3; // xmm1_8
  __m128i v4; // xmm3

  v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v2 = v1.sec - this->startTime.sec;
  v3 = 0.0;
  if ( v2 > 0.0 )
  {
    v4 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)this->count, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    v3 = (*(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64) / v2;
    this->count = 0;
    this->startTime.sec = v1.sec;
  }
  return v3;
}


// Address: 0xeda960 | Name: _ZN3RBX7Network17TimeIntervalMeter16getCountAndResetEv
uint64_t __fastcall RBX::Network::TimeIntervalMeter::getCountAndReset(RBX::Network::TimeIntervalMeter *this)
{
  uint64_t count; // r14

  count = this->count;
  this->count = 0;
  this->startTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  return count;
}


// Address: 0xeda990 | Name: _ZN3RBX7Network17ConcurrentRakPeer8addStatsEN6RakNet13SystemAddressEN5boost8functionIFvRKNS0_15ConnectionStatsEEEE
void __fastcall RBX::Network::ConcurrentRakPeer::addStats(
        RBX::Network::ConcurrentRakPeer *this,
        const boost::function<void (const RBX::Network::ConnectionStats &)>::self_type *a2,
        RakNet::SystemAddress address)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,boost::function<void (const RBX::Network::ConnectionStats &)> > >,RakNet::SystemAddress,boost::function<void (const RBX::Network::ConnectionStats &)>,boost::hash<RakNet::SystemAddress>,std::equal_to<RakNet::SystemAddress> > >::value_type *v3; // rax
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-528h] BYREF
  RBX::Network::ConnectionStats src; // [rsp+10h] [rbp-518h] BYREF
  boost::unordered::unordered_map<RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>,std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> > >::value_type x; // [rsp+280h] [rbp-2A8h] BYREF

  src.mtuSize = 1492;
  *(_OWORD *)&src.averagePing = 0;
  *(_OWORD *)&src.bufferHealth.lerp = xmmword_3E61D0;
  *(_OWORD *)&src.bufferHealth.averageValue = 0x3FF0000000000000uLL;
  src.bufferHealth.firstTime = 1;
  src.prevBufferSize = 0;
  src.averageBandwidthExceeded.lerp = 0.1;
  memset(&src.averageBandwidthExceeded.lastSampleValue, 0, 24);
  src.averageBandwidthExceeded.firstTime = 1;
  src.averageCongestionControlExceeded.lerp = 0.1;
  memset(&src.averageCongestionControlExceeded.lastSampleValue, 0, 24);
  src.averageCongestionControlExceeded.firstTime = 1;
  src.kiloBytesSentPerSecond.lerp = 0.05;
  memset(&src.kiloBytesSentPerSecond.lastSampleValue, 0, 24);
  src.kiloBytesSentPerSecond.firstTime = 1;
  src.kiloBytesReceivedPerSecond.lerp = 0.05;
  memset(&src.kiloBytesReceivedPerSecond.lastSampleValue, 0, 24);
  src.kiloBytesReceivedPerSecond.firstTime = 1;
  x.first = address;
  x.second.maxPacketloss = 0.0;
  *(_OWORD *)&x.second.mtuSize = *(_OWORD *)&src.mtuSize;
  src.bufferHealth.buffer.pn.pi_ = 0;
  x.second.bufferHealth.buffer = 0;
  src.bufferHealth.buffer.px = 0;
  x.second.bufferHealth.firstTime = 1;
  *(_OWORD *)&x.second.bufferHealth.averageValue = 0x3FF0000000000000uLL;
  *(_OWORD *)&x.second.bufferHealth.lerp = xmmword_3E61D0;
  x.second.prevBufferSize = 0;
  src.averageBandwidthExceeded.buffer.pn.pi_ = 0;
  x.second.averageBandwidthExceeded.buffer = 0;
  src.averageBandwidthExceeded.buffer.px = 0;
  x.second.averageBandwidthExceeded.firstTime = 1;
  *(_OWORD *)&x.second.averageBandwidthExceeded.averageValue = 0u;
  *(_OWORD *)&x.second.averageBandwidthExceeded.lerp = *(_OWORD *)&src.averageBandwidthExceeded.lerp;
  src.averageCongestionControlExceeded.buffer.pn.pi_ = 0;
  x.second.averageCongestionControlExceeded.buffer = 0;
  src.averageCongestionControlExceeded.buffer.px = 0;
  x.second.averageCongestionControlExceeded.firstTime = 1;
  *(_OWORD *)&x.second.averageCongestionControlExceeded.averageValue = 0u;
  *(_OWORD *)&x.second.averageCongestionControlExceeded.lerp = *(_OWORD *)&src.averageCongestionControlExceeded.lerp;
  src.kiloBytesSentPerSecond.buffer.pn.pi_ = 0;
  x.second.kiloBytesSentPerSecond.buffer = 0;
  src.kiloBytesSentPerSecond.buffer.px = 0;
  x.second.kiloBytesSentPerSecond.firstTime = 1;
  *(_OWORD *)&x.second.kiloBytesSentPerSecond.averageValue = 0u;
  *(_OWORD *)&x.second.kiloBytesSentPerSecond.lerp = *(_OWORD *)&src.kiloBytesSentPerSecond.lerp;
  src.kiloBytesReceivedPerSecond.buffer.pn.pi_ = 0;
  x.second.kiloBytesReceivedPerSecond.buffer = 0;
  src.kiloBytesReceivedPerSecond.buffer.px = 0;
  x.second.kiloBytesReceivedPerSecond.firstTime = 1;
  *(_OWORD *)&x.second.kiloBytesReceivedPerSecond.averageValue = 0u;
  *(_OWORD *)&x.second.kiloBytesReceivedPerSecond.lerp = *(_OWORD *)&src.kiloBytesReceivedPerSecond.lerp;
  memcpy(&x.second.rakStats, &src.rakStats, sizeof(x.second.rakStats));
  RBX::Network::ConnectionStats::~ConnectionStats(&src);
  RBX::Network::ConcurrentRakPeer::StatsUpdateJob::updateStats(
    (RBX::Network::ConcurrentRakPeer::StatsUpdateJob *)this->statsUpdateJob.px,
    &x);
  v4.m = (boost::mutex *)((char *)this->statsUpdateJob.px + 464);
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RakNet::SystemAddress const,RBX::Network::ConnectionStats>>,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>>>::emplace_impl<std::pair<RakNet::SystemAddress const,RBX::Network::ConnectionStats> const&>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > > *)((char *)this->statsUpdateJob.px + 504),
    &x.first,
    &x);
  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RakNet::SystemAddress const,boost::function<void ()(RBX::Network::ConnectionStats const&)>>>,RakNet::SystemAddress,boost::function<void ()(RBX::Network::ConnectionStats const&)>,boost::hash<RakNet::SystemAddress>,std::equal_to<RakNet::SystemAddress>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,boost::function<void (const RBX::Network::ConnectionStats &)> > >,RakNet::SystemAddress,boost::function<void (const RBX::Network::ConnectionStats &)>,boost::hash<RakNet::SystemAddress>,std::equal_to<RakNet::SystemAddress> > > *)((char *)this->statsUpdateJob.px + 552),
         &address);
  boost::function<void ()(RBX::Network::ConnectionStats const&)>::operator=(&v3->second, a2);
  if ( !a2->vtable )
  {
    std::runtime_error::runtime_error((std::runtime_error *)&src, "call to empty boost::function");
    *(_QWORD *)&src.mtuSize = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&src);
  }
  (*(void (__fastcall **)(boost::detail::function::function_buffer *, RBX::Network::ConnectionStats *))(((unsigned __int64)a2->vtable & 0xFFFFFFFFFFFFFFFELL) + 8))(
    &a2->functor,
    &x.second);
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
  RBX::Network::ConnectionStats::~ConnectionStats(&x.second);
}


// Address: 0xedad80 | Name: _ZN3RBX7Network17ConcurrentRakPeer11removeStatsEN6RakNet13SystemAddressE
void __fastcall RBX::Network::ConcurrentRakPeer::removeStats(
        RBX::Network::ConcurrentRakPeer *this,
        RakNet::SystemAddress address)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = (boost::mutex *)((char *)this->statsUpdateJob.px + 464);
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RakNet::SystemAddress const,RBX::Network::ConnectionStats>>,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > > *)((char *)this->statsUpdateJob.px + 504),
    &address);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RakNet::SystemAddress const,boost::function<void ()(RBX::Network::ConnectionStats const&)>>>,RakNet::SystemAddress,boost::function<void ()(RBX::Network::ConnectionStats const&)>,boost::hash<RakNet::SystemAddress>,std::equal_to<RakNet::SystemAddress>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,boost::function<void (const RBX::Network::ConnectionStats &)> > >,RakNet::SystemAddress,boost::function<void (const RBX::Network::ConnectionStats &)>,boost::hash<RakNet::SystemAddress>,std::equal_to<RakNet::SystemAddress> > > *)((char *)this->statsUpdateJob.px + 552),
    &address);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0xedae20 | Name: _ZN3RBX7Network17ConcurrentRakPeerC2EPN6RakNet16RakPeerInterfaceEPNS_9DataModelE
void __fastcall RBX::Network::ConcurrentRakPeer::ConcurrentRakPeer(
        RBX::Network::ConcurrentRakPeer *this,
        RakNet::RakPeerInterface *peer,
        RBX::DataModel *dataModel)
{
  RBX::DataModel *v5; // rcx
  RBX::Network::ConcurrentRakPeer::PacketJob *v6; // r15
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v8; // rbx
  RBX::DataModel *v9; // rcx
  RBX::Network::ConcurrentRakPeer::StatsUpdateJob *v10; // r15
  boost::detail::sp_counted_base *v11; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v12; // rdi
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rax
  volatile signed __int32 *v17; // rbx
  boost::shared_ptr<RBX::Network::ConcurrentRakPeer::StatsUpdateJob>::element_type *px; // [rsp+0h] [rbp-68h] BYREF
  volatile signed __int32 *v19; // [rsp+8h] [rbp-60h]
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+10h] [rbp-58h] BYREF
  boost::shared_ptr<RakNet::RakPeerInterface> v21; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<RakNet::RakPeerInterface> v22; // [rsp+30h] [rbp-38h] BYREF

  this->peer.px = peer;
  this->peer.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RakNet::RakPeerInterface,RakNet::RakPeerInterface>(
    &this->peer,
    peer,
    &this->peer.pn);
  this->statsUpdateJob = 0;
  this->packetJob = 0;
  this->dataModel = dataModel;
  this->defaultMeter.count = 0;
  this->defaultMeter.startTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v6 = (RBX::Network::ConcurrentRakPeer::PacketJob *)operator new(0x220u);
  v22.px = this->peer.px;
  pi = this->peer.pn.pi_;
  v22.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::Network::ConcurrentRakPeer::PacketJob::PacketJob(
    v6,
    (boost::shared_ptr<RakNet::RakPeerInterface>)__PAIR128__((unsigned __int64)dataModel, &v22),
    v5);
  boost::shared_ptr<RBX::Network::ConcurrentRakPeer::PacketJob>::reset<RBX::Network::ConcurrentRakPeer::PacketJob>(
    &this->packetJob,
    v6);
  v8 = v22.pn.pi_;
  if ( v22.pn.pi_ )
  {
    if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v10 = (RBX::Network::ConcurrentRakPeer::StatsUpdateJob *)operator new(0x2B0u);
  v21.px = this->peer.px;
  v11 = this->peer.pn.pi_;
  v21.pn.pi_ = v11;
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  RBX::Network::ConcurrentRakPeer::StatsUpdateJob::StatsUpdateJob(
    v10,
    (boost::shared_ptr<RakNet::RakPeerInterface>)__PAIR128__((unsigned __int64)dataModel, &v21),
    v9);
  v12.pn.pi_ = (boost::detail::sp_counted_base *)v10;
  boost::shared_ptr<RBX::Network::ConcurrentRakPeer::StatsUpdateJob>::reset<RBX::Network::ConcurrentRakPeer::StatsUpdateJob>(
    &this->statsUpdateJob,
    v10);
  v13 = v21.pn.pi_;
  if ( v21.pn.pi_ )
  {
    if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  job.px = this->packetJob.px;
  v14 = this->packetJob.pn.pi_;
  job.pn.pi_ = v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  v12.px = &job;
  RBX::TaskScheduler::add(v12);
  v15 = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  px = this->statsUpdateJob.px;
  v16 = this->statsUpdateJob.pn.pi_;
  v19 = (volatile signed __int32 *)v16;
  if ( v16 )
    _InterlockedAdd(&v16->use_count_, 1u);
  v12.px = &px;
  RBX::TaskScheduler::add(v12);
  v17 = v19;
  if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
}


// Address: 0xedb220 | Name: _ZN3RBX7Network17ConcurrentRakPeerD2Ev
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::ConcurrentRakPeer::~ConcurrentRakPeer(RBX::Network::ConcurrentRakPeer *this)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v3; // rdi
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v6; // rdi
  volatile signed __int32 *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::shared_ptr<RBX::Network::ConcurrentRakPeer::StatsUpdateJob>::element_type *px; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v12; // [rsp+8h] [rbp-30h]
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+10h] [rbp-28h] BYREF

  job.px = this->packetJob.px;
  pi = this->packetJob.pn.pi_;
  job.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v3.px = &job;
  RBX::TaskScheduler::remove(v3);
  v4 = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  px = this->statsUpdateJob.px;
  v5 = this->statsUpdateJob.pn.pi_;
  v12 = (volatile signed __int32 *)v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  v6.px = &px;
  RBX::TaskScheduler::remove(v6);
  v7 = v12;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = this->statsUpdateJob.pn.pi_;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = this->packetJob.pn.pi_;
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = this->peer.pn.pi_;
  if ( v10 && !_InterlockedSub(&v10->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0xedb410 | Name: _ZN3RBX7Network17ConcurrentRakPeer4SendEN5boost10shared_ptrIKNS0_13NetworkStreamEEE14PacketPriority17PacketReliabilitycN6RakNet13SystemAddressEbPNS0_17TimeIntervalMeterE
void __fastcall RBX::Network::ConcurrentRakPeer::Send(
        RBX::Network::ConcurrentRakPeer *this,
        boost::shared_ptr<const RBX::Network::NetworkStream> bitStream,
        PacketReliability priority,
        PacketReliability reliability,
        bool orderingChannel,
        RakNet::SystemAddress systemAddress,
        RBX::Network::TimeIntervalMeter *broadcast)
{
  char v7; // r15
  PacketPriority pi; // r13d
  unsigned int v10; // eax
  RBX::Network::TimeIntervalMeter *p_defaultMeter; // rcx
  boost::detail::sp_counted_base *v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  RBX::Network::ConcurrentRakPeer::PacketJob::SendData value; // [rsp+8h] [rbp-70h] BYREF

  v7 = reliability;
  pi = (PacketPriority)bitStream.pn.pi_;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)bitStream.px + 24LL))(*(_QWORD *)bitStream.px);
  p_defaultMeter = &this->defaultMeter;
  if ( broadcast )
    p_defaultMeter = broadcast;
  p_defaultMeter->count += v10;
  value.bitStream.px = *(boost::shared_ptr<const RBX::Network::NetworkStream>::element_type **)bitStream.px;
  v12 = (boost::detail::sp_counted_base *)*((_QWORD *)bitStream.px + 1);
  value.bitStream.pn.pi_ = v12;
  if ( v12 )
    _InterlockedAdd(&v12->use_count_, 1u);
  value.priority = pi;
  value.reliability = priority;
  value.orderingChannel = v7;
  value.systemAddress = systemAddress;
  value.broadcast = orderingChannel;
  rbx::timestamped_safe_queue<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>::push(
    (rbx::timestamped_safe_queue<RBX::Network::ConcurrentRakPeer::PacketJob::SendData> *)((char *)this->packetJob.px
                                                                                        + 464),
    &value);
  v13 = value.bitStream.pn.pi_;
  if ( value.bitStream.pn.pi_ && !_InterlockedSub(&value.bitStream.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
    if ( !_InterlockedSub(&v13->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  }
}


// Address: 0xedb540 | Name: _ZN3RBX7Network17ConcurrentRakPeer15GetBufferHealthEv
double __fastcall RBX::Network::ConcurrentRakPeer::GetBufferHealth(RBX::Network::ConcurrentRakPeer *this)
{
  double *px; // rax
  double result; // xmm0_8
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF
  double v4; // [rsp+18h] [rbp-10h]

  v3.m = (boost::mutex *)((char *)this->statsUpdateJob.px + 464);
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  px = (double *)this->statsUpdateJob.px;
  result = px[79];
  if ( v3.is_locked )
  {
    v4 = px[79];
    boost::mutex::unlock(v3.m);
    return v4;
  }
  return result;
}


// Address: 0xedb5a0 | Name: _ZNK3RBX7Network17ConcurrentRakPeer13GetStatisticsEN6RakNet13SystemAddressE
const RakNet::RakNetStatistics *__fastcall RBX::Network::ConcurrentRakPeer::GetStatistics(
        const RBX::Network::ConcurrentRakPeer *this,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > >::key_type systemAddress)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > >::value_type *v2; // rbx
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-18h] BYREF

  v4.m = (boost::mutex *)((char *)this->statsUpdateJob.px + 464);
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RakNet::SystemAddress const,RBX::Network::ConnectionStats>>,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > > *)((char *)this->statsUpdateJob.px + 504),
         &systemAddress);
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
  return &v2->second.rakStats;
}


// Address: 0xedb630 | Name: _ZN3RBX7Network17ConcurrentRakPeer20GetBandwidthExceededEN6RakNet13SystemAddressE
double __fastcall RBX::Network::ConcurrentRakPeer::GetBandwidthExceeded(
        RBX::Network::ConcurrentRakPeer *this,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > >::key_type systemAddress)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > >::value_type *v2; // rax
  double result; // xmm0_8
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-20h] BYREF
  double averageValue; // [rsp+18h] [rbp-10h]

  v4.m = (boost::mutex *)((char *)this->statsUpdateJob.px + 464);
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RakNet::SystemAddress const,RBX::Network::ConnectionStats>>,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > > *)((char *)this->statsUpdateJob.px + 504),
         &systemAddress);
  result = v2->second.averageBandwidthExceeded.averageValue;
  if ( v4.is_locked )
  {
    averageValue = v2->second.averageBandwidthExceeded.averageValue;
    boost::mutex::unlock(v4.m);
    return averageValue;
  }
  return result;
}


// Address: 0xedb6c0 | Name: _ZN3RBX7Network17ConcurrentRakPeer28GetCongestionControlExceededEN6RakNet13SystemAddressE
double __fastcall RBX::Network::ConcurrentRakPeer::GetCongestionControlExceeded(
        RBX::Network::ConcurrentRakPeer *this,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > >::key_type systemAddress)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > >::value_type *v2; // rax
  double result; // xmm0_8
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-20h] BYREF
  double averageValue; // [rsp+18h] [rbp-10h]

  v4.m = (boost::mutex *)((char *)this->statsUpdateJob.px + 464);
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RakNet::SystemAddress const,RBX::Network::ConnectionStats>>,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > > *)((char *)this->statsUpdateJob.px + 504),
         &systemAddress);
  result = v2->second.averageCongestionControlExceeded.averageValue;
  if ( v4.is_locked )
  {
    averageValue = v2->second.averageCongestionControlExceeded.averageValue;
    boost::mutex::unlock(v4.m);
    return averageValue;
  }
  return result;
}


// Address: 0xedb880 | Name: _ZN3RBX7Network17ConcurrentRakPeer14StatsUpdateJob11updateStatsERNSt3__14pairIKN6RakNet13SystemAddressENS0_15ConnectionStatsEEE
void __fastcall RBX::Network::ConcurrentRakPeer::StatsUpdateJob::updateStats(
        RBX::Network::ConcurrentRakPeer::StatsUpdateJob *this,
        boost::unordered::unordered_map<RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>,std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> > >::value_type *x)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RakNet::RakPeerInterface *v5; // rdx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 84);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = (RakNet::RakPeerInterface *)*((_QWORD *)this + 83);
        if ( v5 )
          RBX::Network::ConcurrentRakPeer::StatsUpdateJob::updateStats(this, x, v5);
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::unordered::unordered_map<RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>,std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> > >::value_type *))(*(_QWORD *)v2 + 16LL))(
            v2,
            x);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0xedbac0 | Name: _ZN3RBX7Network17ConcurrentRakPeer9PacketJobC2EN5boost10shared_ptrIN6RakNet16RakPeerInterfaceEEEPNS_9DataModelE
void __fastcall RBX::Network::ConcurrentRakPeer::PacketJob::PacketJob(
        RBX::Network::ConcurrentRakPeer::PacketJob *this,
        boost::shared_ptr<RakNet::RakPeerInterface> peer,
        RBX::DataModel *dataModel)
{
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v3; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  int (**v7)(void); // rax
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::DataModel>(priority, (RBX::DataModel *)peer.pn.pi_);
  v3 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v3 = 0;
  arbiter.px = v3;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)&byte_8;
  RBX::DataModelJob::DataModelJob(
    this,
    "Net Peer Send",
    RaknetPeer,
    0,
    v4,
    RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  *(_QWORD *)this = off_28819E8;
  *((_OWORD *)this + 31) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_DWORD *)this + 128) = 0;
  *((_QWORD *)this + 66) = peer.px->_vptr$RakPeerInterface;
  v7 = peer.px[1]._vptr$RakPeerInterface;
  *((_QWORD *)this + 67) = v7;
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)v7 + 3, 1u);
}


// Address: 0xedbd40 | Name: _ZN3RBX7Network17ConcurrentRakPeer14StatsUpdateJobC2EN5boost10shared_ptrIN6RakNet16RakPeerInterfaceEEEPNS_9DataModelE
void __fastcall RBX::Network::ConcurrentRakPeer::StatsUpdateJob::StatsUpdateJob(
        RBX::Network::ConcurrentRakPeer::StatsUpdateJob *this,
        boost::shared_ptr<RakNet::RakPeerInterface> peer,
        RBX::DataModel *dataModel)
{
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v3; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // r8
  boost::detail::sp_counted_base *pi; // r15
  volatile signed __int32 *v6; // r15
  int (**v7)(void); // rax
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::DataModel>(priority, (RBX::DataModel *)peer.pn.pi_);
  v3 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v3 = 0;
  arbiter.px = v3;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 2);
  RBX::DataModelJob::DataModelJob(
    this,
    "Net Peer Stats",
    RaknetPeer,
    0,
    v4,
    RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  *(_QWORD *)this = off_2881A48;
  boost::mutex::mutex((boost::mutex *)((char *)this + 464));
  *((_BYTE *)this + 504) = 0;
  *((_OWORD *)this + 32) = 0x10u;
  *((_DWORD *)this + 132) = 1065353216;
  *(_OWORD *)((char *)this + 536) = 0;
  *((_BYTE *)this + 552) = 0;
  *((_OWORD *)this + 35) = 0x10u;
  *((_DWORD *)this + 144) = 1065353216;
  *(_OWORD *)((char *)this + 600) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *((_QWORD *)this + 77) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 39) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_BYTE *)this + 648) = 1;
  *((_DWORD *)this + 164) = 0;
  *((_QWORD *)this + 83) = peer.px->_vptr$RakPeerInterface;
  v7 = peer.px[1]._vptr$RakPeerInterface;
  *((_QWORD *)this + 84) = v7;
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)v7 + 3, 1u);
  *((_QWORD *)this + 85) = 0x403E000000000000LL;
}


// Address: 0xedc220 | Name: _ZN3RBX7Network17ConcurrentRakPeer14StatsUpdateJob11updateStatsERNSt3__14pairIKN6RakNet13SystemAddressENS0_15ConnectionStatsEEEPNS5_16RakPeerInterfaceE
void __fastcall RBX::Network::ConcurrentRakPeer::StatsUpdateJob::updateStats(
        RBX::Network::ConcurrentRakPeer::StatsUpdateJob *this,
        boost::unordered::unordered_map<RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>,std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> > >::value_type *x,
        RakNet::RakPeerInterface *peer)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  boost::unordered::unordered_map<RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>,std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> > >::value_type *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  float *v13; // r14
  double v14; // xmm0_8
  double v15; // xmm0_8
  float v16; // xmm0_4
  __int64 v17; // rax
  __int64 v18; // rax
  float v19; // xmm0_4
  __int64 v20; // rax
  int v21; // ebx
  RBX::RunningAverage<double,double> *p_bufferHealth; // rdi
  double v23; // xmm0_8
  RakNet::RakNetGUID v24; // [rsp+60h] [rbp-B8h] BYREF
  RakNet::SystemAddress v25; // [rsp+70h] [rbp-A8h] BYREF
  RakNet::RakNetGUID v26; // [rsp+90h] [rbp-88h] BYREF
  RakNet::SystemAddress v27; // [rsp+A0h] [rbp-78h] BYREF
  RakNet::RakNetGUID v28; // [rsp+C0h] [rbp-58h] BYREF
  RakNet::SystemAddress v29; // [rsp+D0h] [rbp-48h] BYREF

  v7 = x;
  if ( byte_29FD9C0 )
  {
    x = (boost::unordered::unordered_map<RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>,std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> > >::value_type *)"updateStatsJob::updateStats running";
    FLog::FastLog(byte_29FD9C0, "updateStatsJob::updateStats running", 0);
  }
  v7->second.mtuSize = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, boost::unordered::unordered_map<RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>,std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> > >::value_type *, RakNet::RakPeerInterface *, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))peer->_vptr$RakPeerInterface
                        + 57))(
                         peer,
                         x,
                         peer,
                         v3,
                         v4,
                         v5,
                         *(_QWORD *)&v7->first.address.addr6.sin6_family,
                         *(_QWORD *)v7->first.address.addr4.sin_zero,
                         *((_QWORD *)&v7->first.address.addr4 + 2),
                         *((_QWORD *)&v7->first.address.addr4 + 3));
  RakNet::RakNetGUID::RakNetGUID(&v28);
  RakNet::SystemAddress::SystemAddress(&v29);
  v28 = (RakNet::RakNetGUID)xmmword_29FB790;
  RakNet::SystemAddress::operator=(&v29, &v7->first);
  v7->second.averagePing = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, RakNet::RakNetGUID *))peer->_vptr$RakPeerInterface
                            + 41))(
                             peer,
                             &v28);
  RakNet::RakNetGUID::RakNetGUID(&v26);
  RakNet::SystemAddress::SystemAddress(&v27);
  v26.g = xmmword_29FB790;
  v26.systemIndex = WORD4(xmmword_29FB790);
  RakNet::SystemAddress::operator=(&v27, &v7->first);
  v7->second.lastPing = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, RakNet::RakNetGUID *))peer->_vptr$RakPeerInterface
                         + 42))(
                          peer,
                          &v26);
  RakNet::RakNetGUID::RakNetGUID(&v24);
  RakNet::SystemAddress::SystemAddress(&v25);
  v24.g = xmmword_29FB790;
  v24.systemIndex = WORD4(xmmword_29FB790);
  RakNet::SystemAddress::operator=(&v25, &v7->first);
  v7->second.lowestPing = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, RakNet::RakNetGUID *))peer->_vptr$RakPeerInterface
                           + 43))(
                            peer,
                            &v24);
  v12 = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, _QWORD, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))peer->_vptr$RakPeerInterface
         + 81))(
          peer,
          0,
          v8,
          v9,
          v10,
          v11,
          *(_QWORD *)&v7->first.address.addr6.sin6_family,
          *(_QWORD *)v7->first.address.addr4.sin_zero,
          *((_QWORD *)&v7->first.address.addr4 + 2),
          *((_QWORD *)&v7->first.address.addr4 + 3),
          *(_QWORD *)&v7->first.address.addr6.sin6_family,
          *(_QWORD *)v7->first.address.addr4.sin_zero,
          *((_QWORD *)&v7->first.address.addr4 + 2),
          *((_QWORD *)&v7->first.address.addr4 + 3));
  if ( v12 )
  {
    v13 = (float *)v12;
    if ( byte_29FD9C0 )
      FLog::FastLog(byte_29FD9C0, "updateStatsJob rakStats ACTUAL_BYTES_RECEIVE: %d", (const void *)*(int *)(v12 + 104));
    memcpy(&v7->second.rakStats, v13, sizeof(v7->second.rakStats));
    v7->second.maxPacketloss = fmaxf(v13[54], v7->second.maxPacketloss);
    v14 = 0.0;
    if ( *((_BYTE *)v13 + 136) )
      v14 = 1.0;
    RBX::RunningAverage<double,double>::sample(&v7->second.averageBandwidthExceeded, v14, 1.0);
    v15 = 0.0;
    if ( *((_BYTE *)v13 + 120) )
      v15 = 1.0;
    RBX::RunningAverage<double,double>::sample(&v7->second.averageCongestionControlExceeded, v15, 1.0);
    if ( *(__int64 *)v13 < 0 )
    {
      v17 = (*(_QWORD *)v13 >> 1) | *(_QWORD *)v13 & 1LL;
      v16 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v16 = (float)(int)*(_QWORD *)v13;
    }
    RBX::RunningAverage<double,double>::sample(&v7->second.kiloBytesSentPerSecond, (float)(v16 / 1000.0), 1.0);
    v18 = *((_QWORD *)v13 + 3);
    if ( v18 < 0 )
    {
      v20 = (*((_QWORD *)v13 + 3) >> 1) | *((_QWORD *)v13 + 3) & 1LL;
      v19 = (float)(int)v20 + (float)(int)v20;
    }
    else
    {
      v19 = (float)(int)v18;
    }
    RBX::RunningAverage<double,double>::sample(&v7->second.kiloBytesReceivedPerSecond, (float)(v19 / 1000.0), 1.0);
    v21 = *((_DWORD *)v13 + 41) + *((_DWORD *)v13 + 40) + *((_DWORD *)v13 + 38) + *((_DWORD *)v13 + 39);
    if ( v7->second.prevBufferSize >= v21 )
    {
      p_bufferHealth = &v7->second.bufferHealth;
      if ( v21 )
        v23 = 0.5;
      else
        v23 = 1.0;
    }
    else
    {
      p_bufferHealth = &v7->second.bufferHealth;
      v23 = 0.0;
    }
    RBX::RunningAverage<double,double>::sample(p_bufferHealth, v23, 1.0);
    v7->second.prevBufferSize = v21;
  }
}


// Address: 0xedc540 | Name: _ZN3RBX7Network17ConcurrentRakPeer9PacketJobD2Ev
void __fastcall RBX::Network::ConcurrentRakPeer::PacketJob::~PacketJob(
        RBX::Network::ConcurrentRakPeer::PacketJob *this)
{
  volatile signed __int32 *v2; // rdi
  void **v3; // r14
  void **v4; // rbx
  void **v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rax

  *(_QWORD *)this = off_28819E8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 67);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (void **)((char *)this + 464);
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>>::clear((std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>> *)((char *)this + 464));
  v4 = (void **)*((_QWORD *)this + 59);
  v5 = (void **)*((_QWORD *)this + 60);
  if ( v4 != v5 )
  {
    do
      operator delete(*v4++);
    while ( v5 != v4 );
    v6 = *((_QWORD *)this + 59);
    v7 = *((_QWORD *)this + 60);
    if ( v7 != v6 )
      *((_QWORD *)this + 60) = v7 + (~(v7 - 8 - v6) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v3 )
    operator delete(*v3);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xedc600 | Name: _ZN3RBX7Network17ConcurrentRakPeer9PacketJobD0Ev
void __fastcall RBX::Network::ConcurrentRakPeer::PacketJob::~PacketJob(
        RBX::Network::ConcurrentRakPeer::PacketJob *this)
{
  volatile signed __int32 *v2; // rdi
  void **v3; // r14
  void **v4; // rbx
  void **v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rax

  *(_QWORD *)this = off_28819E8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 67);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (void **)((char *)this + 464);
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>>::clear((std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>> *)((char *)this + 464));
  v4 = (void **)*((_QWORD *)this + 59);
  v5 = (void **)*((_QWORD *)this + 60);
  if ( v4 != v5 )
  {
    do
      operator delete(*v4++);
    while ( v5 != v4 );
    v6 = *((_QWORD *)this + 59);
    v7 = *((_QWORD *)this + 60);
    if ( v7 != v6 )
      *((_QWORD *)this + 60) = v7 + (~(v7 - 8 - v6) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v3 )
    operator delete(*v3);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0xedc6e0 | Name: _ZN3RBX7Network17ConcurrentRakPeer9PacketJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::ConcurrentRakPeer::PacketJob::stepDataModelJob(
        RBX::Network::ConcurrentRakPeer::PacketJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::TaskSchedulerStepResult v2; // ebx
  volatile signed __int32 *v3; // rbp
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  boost::shared_ptr<const RBX::Network::NetworkStream>::element_type *px; // r14
  PacketPriority priority; // r15d
  PacketReliability reliability; // r13d
  char orderingChannel; // bp
  boost::detail::sp_counted_base *pi; // rbx
  char v11; // r14
  volatile signed __int32 *v13; // [rsp+8h] [rbp-C0h]
  __int64 v14; // [rsp+10h] [rbp-B8h]
  RBX::Network::ConcurrentRakPeer::PacketJob::SendData value; // [rsp+20h] [rbp-A8h] BYREF
  RakNet::RakNetGUID v16; // [rsp+68h] [rbp-60h] BYREF
  RakNet::SystemAddress v17; // [rsp+78h] [rbp-50h] BYREF

  v2 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( *((_QWORD *)this + 63) )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 67);
    if ( v3 )
    {
      v4 = *((_DWORD *)v3 + 2);
      do
      {
        if ( !v4 )
          return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
        v5 = v4;
        v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      }
      while ( v5 != v4 );
      v14 = *((_QWORD *)this + 66);
      if ( v14 )
      {
        value.bitStream = 0;
        v13 = v3;
        RakNet::SystemAddress::SystemAddress(&value.systemAddress);
        while ( rbx::timestamped_safe_queue<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>::pop_if_present(
                  (rbx::timestamped_safe_queue<RBX::Network::ConcurrentRakPeer::PacketJob::SendData> *)((char *)this + 464),
                  &value) )
        {
          px = value.bitStream.px;
          priority = value.priority;
          reliability = value.reliability;
          orderingChannel = value.orderingChannel;
          RakNet::RakNetGUID::RakNetGUID(&v16);
          RakNet::SystemAddress::SystemAddress(&v17);
          v16.g = xmmword_29FB790;
          v16.systemIndex = WORD4(xmmword_29FB790);
          RakNet::SystemAddress::operator=(&v17, &value.systemAddress);
          (*(void (__fastcall **)(__int64, boost::shared_ptr<const RBX::Network::NetworkStream>::element_type *, _QWORD, _QWORD, _QWORD, RakNet::RakNetGUID *, bool, _QWORD))(*(_QWORD *)v14 + 176LL))(
            v14,
            px,
            (unsigned int)priority,
            (unsigned int)reliability,
            (unsigned int)orderingChannel,
            &v16,
            value.broadcast,
            0);
        }
        pi = value.bitStream.pn.pi_;
        if ( value.bitStream.pn.pi_ )
        {
          if ( !_InterlockedSub(&value.bitStream.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v11 = 0;
        v3 = v13;
        v2 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        if ( _InterlockedSub(v13 + 2, 1u) )
        {
LABEL_19:
          if ( !v11 )
            return v2;
          return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
        }
      }
      else
      {
        v11 = 1;
        if ( _InterlockedSub(v3 + 2, 1u) )
          goto LABEL_19;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      goto LABEL_19;
    }
    return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  }
  return v2;
}


// Address: 0xedccc0 | Name: _ZN3RBX7Network17ConcurrentRakPeer14StatsUpdateJobD2Ev
void __fastcall RBX::Network::ConcurrentRakPeer::StatsUpdateJob::~StatsUpdateJob(
        RBX::Network::ConcurrentRakPeer::StatsUpdateJob *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rbx
  _QWORD *v4; // r15
  __int64 v5; // r12
  char *v6; // rbx

  *(_QWORD *)this = off_2881A48;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 84);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 76);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RakNet::SystemAddress const,boost::function<void ()(RBX::Network::ConnectionStats const&)>>>,RakNet::SystemAddress,boost::function<void ()(RBX::Network::ConnectionStats const&)>,boost::hash<RakNet::SystemAddress>,std::equal_to<RakNet::SystemAddress>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,boost::function<void (const RBX::Network::ConnectionStats &)> > >,RakNet::SystemAddress,boost::function<void (const RBX::Network::ConnectionStats &)>,boost::hash<RakNet::SystemAddress>,std::equal_to<RakNet::SystemAddress> > > *)((char *)this + 552));
  v4 = (_QWORD *)*((_QWORD *)this + 68);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 65) )
    {
      v5 = *((_QWORD *)this + 64);
      v6 = (char *)v4[v5];
      do
      {
        v4[v5] = *(_QWORD *)v6;
        RBX::Network::ConnectionStats::~ConnectionStats((RBX::Network::ConnectionStats *)(v6 + 48));
        operator delete(v6);
        --*((_QWORD *)this + 65);
        v6 = (char *)v4[v5];
      }
      while ( v6 );
      v4 = (_QWORD *)*((_QWORD *)this + 68);
    }
    operator delete(v4);
    *(_OWORD *)((char *)this + 536) = 0;
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 464)) == 4 )
    ;
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xedcdd0 | Name: _ZN3RBX7Network17ConcurrentRakPeer14StatsUpdateJobD0Ev
void __fastcall RBX::Network::ConcurrentRakPeer::StatsUpdateJob::~StatsUpdateJob(
        RBX::Network::ConcurrentRakPeer::StatsUpdateJob *this)
{
  RBX::Network::ConcurrentRakPeer::StatsUpdateJob::~StatsUpdateJob(this);
  operator delete(this);
}


// Address: 0xedcdf0 | Name: _ZN3RBX7Network17ConcurrentRakPeer14StatsUpdateJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::ConcurrentRakPeer::StatsUpdateJob::stepDataModelJob(
        RBX::Network::ConcurrentRakPeer::StatsUpdateJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm4_4
  RBX::TaskSchedulerStepResult v3; // r15d
  volatile signed __int32 *v4; // rbp
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // r14d
  RBX::Network::ConcurrentRakPeer::StatsUpdateJob *v8; // rdx
  __int64 *v9; // r15
  size_t v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r12
  __int64 v13; // r13
  __int64 **v14; // rax
  __int64 *v15; // rbp
  __int64 v16; // rax
  bool v17; // al
  __int64 v18; // rax
  RBX::Network::ConcurrentRakPeer::StatsUpdateJob *v19; // rbx
  char v20; // r14
  RBX::RunningAverage<double,double> *v21; // rdi
  volatile signed __int32 *v23; // [rsp+0h] [rbp-68h]
  boost::unique_lock<boost::mutex> v25; // [rsp+10h] [rbp-58h] BYREF
  RakNet::RakPeerInterface *peer; // [rsp+20h] [rbp-48h]
  _QWORD v27[8]; // [rsp+28h] [rbp-40h] BYREF

  v3 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
         this,
         *((double *)this + 85),
         COERCE_DOUBLE(1065353216),
         1.0,
         v2) < 1.0 )
    return v3;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 84);
  if ( !v4 )
    return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  v5 = *((_DWORD *)v4 + 2);
  do
  {
    if ( !v5 )
      return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
    v6 = v5;
    v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
  }
  while ( v6 != v5 );
  peer = (RakNet::RakPeerInterface *)*((_QWORD *)this + 83);
  if ( !peer )
  {
    v20 = 1;
    if ( !_InterlockedSub(v4 + 2, 1u) )
      goto LABEL_34;
    goto LABEL_36;
  }
  v23 = v4;
  v25.m = (boost::mutex *)((char *)this + 464);
  v25.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v25);
  v7 = 0;
  v8 = this;
  if ( !*((_QWORD *)this + 65) )
    goto LABEL_23;
  v9 = *(__int64 **)(*((_QWORD *)this + 68) + 8LL * *((_QWORD *)this + 64));
  if ( !v9 )
    goto LABEL_23;
  v7 = 0;
  do
  {
    RBX::Network::ConcurrentRakPeer::StatsUpdateJob::updateStats(
      v8,
      (boost::unordered::unordered_map<RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress>,std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> > >::value_type *)(v9 + 2),
      peer);
    v7 += *((_DWORD *)v9 + 131) + *((_DWORD *)v9 + 130) + *((_DWORD *)v9 + 129) + *((_DWORD *)v9 + 128);
    v10 = RakNet::hash_value((const RakNet::SystemAddress *)(v9 + 2));
    v8 = this;
    if ( !*((_QWORD *)this + 71) )
      goto LABEL_22;
    v11 = 265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24));
    v12 = 2147483649u * ((21 * (v11 ^ (v11 >> 14))) ^ ((21 * (v11 ^ (v11 >> 14))) >> 28));
    v13 = v12 & (*((_QWORD *)this + 70) - 1LL);
    v14 = *(__int64 ***)(*((_QWORD *)this + 74) + 8 * v13);
    if ( !v14 )
      goto LABEL_22;
    v15 = *v14;
    if ( !*v14 )
      goto LABEL_22;
    while ( 1 )
    {
      v16 = v15[1];
      if ( v16 == v12 )
        break;
      if ( (v16 & (*((_QWORD *)v8 + 70) - 1LL)) != v13 )
        goto LABEL_22;
LABEL_14:
      v15 = (__int64 *)*v15;
      if ( !v15 )
        goto LABEL_22;
    }
    v17 = RakNet::SystemAddress::operator==(
            (const RakNet::SystemAddress *)(v9 + 2),
            (const RakNet::SystemAddress *)(v15 + 2));
    v8 = this;
    if ( !v17 )
      goto LABEL_14;
    v18 = v15[6];
    if ( !v18 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v27, "call to empty boost::function");
      v27[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v27);
    }
    (*(void (__fastcall **)(__int64 *, __int64 *, RBX::Network::ConcurrentRakPeer::StatsUpdateJob *))((v18 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      v15 + 7,
      v9 + 6,
      this);
    v8 = this;
LABEL_22:
    v9 = (__int64 *)*v9;
  }
  while ( v9 );
LABEL_23:
  if ( *((_DWORD *)v8 + 164) >= v7 )
  {
    v21 = (RBX::RunningAverage<double,double> *)((char *)v8 + 600);
    if ( v7 )
      RBX::RunningAverage<double,double>::sample(v21, 0.5, 1.0);
    else
      RBX::RunningAverage<double,double>::sample(v21, 1.0, 1.0);
    v19 = this;
  }
  else
  {
    v19 = v8;
    RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)v8 + 600), 0.0, 1.0);
  }
  *((_DWORD *)v19 + 164) = v7;
  if ( v25.is_locked )
    boost::mutex::unlock(v25.m);
  v20 = 0;
  v4 = v23;
  v3 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( !_InterlockedSub(v23 + 2, 1u) )
  {
LABEL_34:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
LABEL_36:
  if ( v20 )
    return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  return v3;
}


// Address: 0xee0130 | Name: _GLOBAL__sub_I_ConcurrentRakPeer.cpp
void __cdecl GLOBAL__sub_I_ConcurrentRakPeer_cpp()
{
  qword_29FB740 = (__int64)boost::system::generic_category();
  qword_29FB748 = (__int64)boost::system::generic_category();
  qword_29FB750 = (__int64)boost::system::system_category();
  qword_29FB758 = 0x400000004LL;
  dword_29FB760 = 4;
  qword_29FB764 = 0x600000006LL;
  dword_29FB76C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FB770);
  *(_QWORD *)&xmmword_29FB790 = -1;
  WORD4(xmmword_29FB790) = -1;
}


