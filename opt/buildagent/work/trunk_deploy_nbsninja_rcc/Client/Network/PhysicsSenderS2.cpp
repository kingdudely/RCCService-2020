// Address: 0xf3ff00 | Name: _ZN3RBX7Network15PhysicsSenderS211sendTouchesE14PacketPriority
void __fastcall RBX::Network::PhysicsSenderS2::sendTouches(
        RBX::Network::PhysicsSenderS2 *this,
        PacketPriority packetPriority)
{
  unsigned int PhysicsMtuSize; // r13d
  int v4; // r14d
  RBX::PhysicsService *v5; // rdi
  int v6; // ebp
  RBX::Network::NetworkStream *v7; // rbp
  __int64 v8; // rax
  RBX::Network::ConcurrentRakPeer *v9; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v11; // r12
  RBX::Time v12; // xmm0_8
  double v13; // xmm1_8
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v14; // rbp
  int v15; // eax
  boost::detail::sp_counted_base *v16; // rbp
  char inByteArray; // [rsp+2Fh] [rbp-59h] BYREF
  boost::shared_ptr<RBX::Network::NetworkStream> ppx; // [rsp+30h] [rbp-58h] BYREF
  PacketPriority bitStream; // [rsp+44h] [rbp-44h]
  boost::shared_ptr<const RBX::Network::NetworkStream> v20; // [rsp+48h] [rbp-40h] BYREF

  bitStream = packetPriority;
  PhysicsMtuSize = RBX::Network::Replicator::getPhysicsMtuSize(*((const RBX::Network::Replicator **)this + 17));
  v4 = dword_284B3C0;
  v5 = (RBX::PhysicsService *)*((_QWORD *)this + 22);
  v6 = *((_DWORD *)v5 + 70);
  if ( *((_DWORD *)this + 10) < v6 )
  {
    RBX::PhysicsService::getTouches(v5, (std::list<RBX::TouchPair> *)((char *)this + 16));
    *((_DWORD *)this + 10) = v6;
  }
  if ( *((_QWORD *)this + 4) && v4 > 0 )
  {
    do
    {
      v7 = (RBX::Network::NetworkStream *)operator new(0x40u);
      RBX::Network::NetworkStream::NetworkStream(v7, PhysicsMtuSize);
      ppx.px = v7;
      ppx.pn.pi_ = 0;
      boost::detail::sp_pointer_construct<RBX::Network::NetworkStream,RBX::Network::NetworkStream>(&ppx, v7, &ppx.pn);
      inByteArray = -122;
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)ppx.px, &inByteArray, 1u);
      if ( RBX::Network::PhysicsSenderS2::writeTouches<std::list<RBX::TouchPair>>(
             this,
             (RBX::Network::NetworkStream *)ppx.px,
             PhysicsMtuSize,
             (std::list<RBX::TouchPair> *)((char *)this + 16)) )
      {
        RBX::Network::IdSerializer::serializeId(
          *((RBX::Network::IdSerializer **)this + 17),
          (RBX::Network::NetworkStream *)ppx.px,
          0);
        v8 = *((_QWORD *)this + 17);
        v9 = *(RBX::Network::ConcurrentRakPeer **)(v8 + 184);
        v20 = (boost::shared_ptr<const RBX::Network::NetworkStream>)ppx;
        if ( ppx.pn.pi_ )
        {
          _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
          v8 = *((_QWORD *)this + 17);
        }
        RBX::Network::ConcurrentRakPeer::Send(
          v9,
          (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__((unsigned int)bitStream, &v20),
          PacketReliability::RELIABLE_ORDERED,
          PacketReliability::UNRELIABLE,
          0,
          *(RakNet::SystemAddress *)(v8 + 200),
          (RBX::Network::TimeIntervalMeter *)(v8 + 7112));
        pi = v20.pn.pi_;
        if ( v20.pn.pi_ )
        {
          if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v11 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
        if ( v11->touchPacketsSent.firstTime )
        {
          v11->touchPacketsSent.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
          v11->touchPacketsSent.firstTime = 0;
        }
        else
        {
          v12.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
          v13 = v12.sec - v11->touchPacketsSent.timer.start.sec;
          v11->touchPacketsSent.timer.start.sec = v12.sec;
          RBX::RunningAverage<double,double>::sample(&v11->touchPacketsSent.average, v13, v13);
        }
        v14 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
        v15 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)ppx.px + 24LL))(ppx.px);
        RBX::RunningAverage<int,double>::sample(&v14->touchPacketsSentSize, v15);
        --v4;
      }
      if ( !*((_QWORD *)this + 4) )
        RBX::PhysicsService::onTouchesSent(*((RBX::PhysicsService **)this + 22));
      v16 = ppx.pn.pi_;
      if ( ppx.pn.pi_ )
      {
        if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
    }
    while ( v4 > 0 && *((_QWORD *)this + 4) );
  }
}


// Address: 0xf40250 | Name: _ZN3RBX7Network15PhysicsSenderS2C2ERNS0_10ReplicatorE
void __fastcall RBX::Network::PhysicsSenderS2::PhysicsSenderS2(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::Replicator *replicator)
{
  int v3; // ecx
  RBX::Network::Replicator *v4; // rax
  RBX::Network::Replicator *v5; // rbx
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  __int128 v9; // xmm0
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  char v12; // al
  __int128 v13; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = (char *)this + 16;
  *((_QWORD *)this + 3) = (char *)this + 16;
  *((_QWORD *)this + 4) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 10) = 0;
  *((RBX::Time *)this + 11) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_BYTE *)this + 96) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 108) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 17) = replicator;
  *((_BYTE *)this + 144) = 0;
  *(_OWORD *)((char *)this + 148) = 0;
  *((RBX::Time *)this + 21) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 26) = 0x3FA999999999999ALL;
  *((_DWORD *)this + 54) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_BYTE *)this + 240) = 1;
  v3 = 1;
  if ( dword_284B3D0 > 0 )
    v3 = dword_284B3D0;
  *((_DWORD *)this + 62) = v3;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 34) = 0;
  v4 = (RBX::Network::Replicator *)*((_QWORD *)replicator + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::Network::Replicator *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = replicator;
  }
  v6 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    px = RBX::ServiceProvider::refByClass<RBX::PhysicsService>(v5)->px;
  else
    px = 0;
  RBX::shared_from<RBX::PhysicsService>(&v13, (RBX::PhysicsService *)px);
  v9 = v13;
  v13 = 0;
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  *((_OWORD *)this + 11) = v9;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&v13 + 1);
  if ( *((_QWORD *)&v13 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
  v12 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 432LL))(replicator);
  *((_BYTE *)this + 145) = v12;
  if ( v12 )
  {
    if ( stru_29FD768.value )
    {
      *((_DWORD *)this + 31) = 3;
      return;
    }
    if ( stru_29FD750.value )
      goto LABEL_26;
    if ( stru_29FD738.value )
      goto LABEL_28;
    if ( stru_29FD720.value )
      goto LABEL_30;
LABEL_26:
    *((_DWORD *)this + 31) = 2;
    return;
  }
  if ( stru_29FD7B0.value )
    goto LABEL_26;
  if ( stru_29FD798.value )
  {
LABEL_28:
    *((_DWORD *)this + 31) = 1;
    return;
  }
  if ( !stru_29FD780.value )
    goto LABEL_26;
LABEL_30:
  *((_DWORD *)this + 31) = 0;
}


// Address: 0xf405d0 | Name: _ZN3RBX7Network15PhysicsSenderS25startEN5boost10shared_ptrIS1_EE
void __fastcall RBX::Network::PhysicsSenderS2::start(boost::shared_ptr<RBX::Network::PhysicsSenderS2> physicsSender)
{
  RBX::Network::ReplicatorJob *v1; // rax
  RBX::Network::ReplicatorJob *v2; // rbx
  __int64 v3; // rbp
  volatile signed __int32 *v4; // r15
  __int64 v5; // rax
  __int64 v6; // rax
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v10; // rax
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+10h] [rbp-38h] BYREF

  v1 = (RBX::Network::ReplicatorJob *)operator new(0x1F8u);
  v2 = v1;
  v3 = *(_QWORD *)physicsSender.px;
  v4 = (volatile signed __int32 *)*((_QWORD *)physicsSender.px + 1);
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  RBX::Network::ReplicatorJob::ReplicatorJob(
    v1,
    "Replicator SendTouches",
    *(RBX::Network::Replicator **)(v3 + 136),
    PhysicsOut,
    RBX::JobPriority::JobPriority_Network_ProcessOutgoing);
  *(_QWORD *)v2 = off_2884320;
  *((_QWORD *)v2 + 60) = v3;
  *((_QWORD *)v2 + 61) = v4;
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  v5 = *(_QWORD *)(*((_QWORD *)v2 + 58) + 8648LL);
  *((_DWORD *)v2 + 124) = *(_DWORD *)(v5 + 268);
  *((_DWORD *)v2 + 125) = *(_DWORD *)(v5 + 256);
  pn[0].pi_ = (boost::detail::sp_counted_base *)v2;
  pn[1].pi_ = 0;
  physicsSender.pn.pi_ = (boost::detail::sp_counted_base *)v2;
  boost::detail::sp_pointer_construct<RBX::Network::PhysicsSenderS2::TouchJobS2,RBX::Network::PhysicsSenderS2::TouchJobS2>(
    (boost::shared_ptr<RBX::Network::PhysicsSenderS2::TouchJobS2> *)pn,
    v2,
    &pn[1]);
  v6 = *(_QWORD *)physicsSender.px;
  v7 = *(_OWORD *)&pn[0].pi_;
  *(_OWORD *)&pn[0].pi_ = 0;
  v8 = *(volatile signed __int32 **)(v6 + 8);
  *(_OWORD *)v6 = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  pi = pn[1].pi_;
  if ( pn[1].pi_ )
  {
    if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v10 = *(_QWORD *)physicsSender.px;
  job.px = **(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type ***)physicsSender.px;
  v11 = *(boost::detail::sp_counted_base **)(v10 + 8);
  job.pn.pi_ = v11;
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  physicsSender.px = &job;
  RBX::TaskScheduler::add((boost::shared_ptr<RBX::TaskScheduler::Job>)physicsSender);
  v12 = job.pn.pi_;
  if ( job.pn.pi_ && !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
    if ( !_InterlockedSub(&v12->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  }
}


// Address: 0xf40870 | Name: _ZN3RBX7Network15PhysicsSenderS2D2Ev
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::PhysicsSenderS2::~PhysicsSenderS2(RBX::Network::PhysicsSenderS2 *this)
{
  volatile signed __int32 *v2; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v3; // rdi
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  void *v8; // rdi
  volatile signed __int32 *v9; // rbx
  __int64 v10; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-20h]

  v10 = *(_QWORD *)this;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  v11 = v2;
  if ( v2 )
    _InterlockedAdd(v2 + 2, 1u);
  v3.px = &v10;
  RBX::TaskScheduler::remove(v3);
  v4 = v11;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  *(_OWORD *)this = 0;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::Memory::deallocate(*((void **)this + 9));
  *(_OWORD *)((char *)this + 72) = 0;
  v8 = (void *)*((_QWORD *)this + 6);
  if ( v8 )
  {
    *((_QWORD *)this + 7) = v8;
    operator delete(v8);
  }
  std::__list_imp<RBX::TouchPair>::clear((std::__list_imp<RBX::TouchPair> *)((char *)this + 16));
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0xf40a30 | Name: _ZN3RBX7Network15PhysicsSenderS216AssemblySortItemC2EPNS_12PartInstanceEPN3G3D15CoordinateFrameEb
void __fastcall RBX::Network::PhysicsSenderS2::AssemblySortItem::AssemblySortItem(
        RBX::Network::PhysicsSenderS2::AssemblySortItem *this,
        RBX::PartInstance *part,
        RBX::CoordinateFrame *focus,
        bool notMine)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  this->part = part;
  this->notMine = notMine;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  this->distance = 0.0;
  if ( focus )
    this->distance = (float)((float)(CoordinateFrame->translation.z - focus->translation.z)
                           * (float)(CoordinateFrame->translation.z - focus->translation.z))
                   + (float)((float)((float)(CoordinateFrame->translation.y - focus->translation.y)
                                   * (float)(CoordinateFrame->translation.y - focus->translation.y))
                           + (float)((float)(CoordinateFrame->translation.x - focus->translation.x)
                                   * (float)(CoordinateFrame->translation.x - focus->translation.x)));
}


// Address: 0xf40aa0 | Name: _ZN3RBX7Network15PhysicsSenderS215velocityCompareERKNS1_16AssemblySortItemES4_
bool __fastcall RBX::Network::PhysicsSenderS2::velocityCompare(
        const RBX::Network::PhysicsSenderS2::AssemblySortItem *a,
        const RBX::Network::PhysicsSenderS2::AssemblySortItem *b)
{
  const RBX::Velocity *Velocity; // rax
  const RBX::Velocity *v3; // rax
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  __m128 x_low; // [rsp+0h] [rbp-38h]
  __m128 y_low; // [rsp+10h] [rbp-28h]
  __m128 z_low; // [rsp+20h] [rbp-18h]

  Velocity = RBX::PartInstance::getVelocity(a->part);
  x_low = (__m128)LODWORD(Velocity->linear.x);
  y_low = (__m128)LODWORD(Velocity->linear.y);
  z_low = (__m128)LODWORD(Velocity->linear.z);
  v3 = RBX::PartInstance::getVelocity(b->part);
  v4 = _mm_unpacklo_ps(x_low, (__m128)LODWORD(v3->linear.x));
  v5 = _mm_unpacklo_ps(y_low, (__m128)LODWORD(v3->linear.y));
  v6 = _mm_add_ps(_mm_mul_ps(v5, v5), _mm_mul_ps(v4, v4));
  v7 = _mm_unpacklo_ps(z_low, (__m128)LODWORD(v3->linear.z));
  v8 = _mm_add_ps(_mm_mul_ps(v7, v7), v6);
  return _mm_shuffle_ps(v8, v8, 229).m128_f32[0] > v8.m128_f32[0];
}


// Address: 0xf40b20 | Name: _ZN3RBX7Network15PhysicsSenderS213momentCompareERKNS1_16AssemblySortItemES4_
bool __fastcall RBX::Network::PhysicsSenderS2::momentCompare(
        const RBX::Network::PhysicsSenderS2::AssemblySortItem *a,
        const RBX::Network::PhysicsSenderS2::AssemblySortItem *b)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm2
  __m128 v10; // [rsp+0h] [rbp-28h]
  __m128 v11; // [rsp+10h] [rbp-18h]
  RBX::Vector3 PrincipalMoment; // 0:kr00_12.12
  RBX::Vector3 v13; // 0:kr14_12.12

  PrincipalMoment = RBX::PartInstance::getPrincipalMoment(a->part);
  v2.m128_i32[0] = LODWORD(PrincipalMoment.x);
  v2.m128_i32[1] = LODWORD(PrincipalMoment.y);
  v3.m128_i32[0] = LODWORD(PrincipalMoment.z);
  v10 = v2;
  v11 = v3;
  v13 = RBX::PartInstance::getPrincipalMoment(b->part);
  v2.m128_i32[0] = LODWORD(v13.x);
  v2.m128_i32[1] = LODWORD(v13.y);
  v3.m128_i32[0] = LODWORD(v13.z);
  v4 = _mm_unpacklo_ps(v10, v2);
  v5 = _mm_shuffle_ps(_mm_shuffle_ps(v2, v10, 17), v10, 226);
  v6 = _mm_add_ps(_mm_mul_ps(v5, v5), _mm_mul_ps(v4, v4));
  v7 = _mm_unpacklo_ps(v11, v3);
  v8 = _mm_add_ps(_mm_mul_ps(v7, v7), v6);
  return _mm_shuffle_ps(v8, v8, 229).m128_f32[0] > v8.m128_f32[0];
}


// Address: 0xf40b80 | Name: _ZN3RBX7Network15PhysicsSenderS218shouldSendAssemblyEPNS_8AssemblyEPNS_12PartInstanceE
bool __fastcall RBX::Network::PhysicsSenderS2::shouldSendAssembly(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Assembly *assembly,
        RBX::PartInstance *part)
{
  const RBX::Network::Replicator *v5; // rdi
  bool isReplicationContainer; // cl
  bool result; // al
  const RBX::Network::Replicator **v8; // r14

  if ( RBX::PartInstance::getNetworkIsSleeping(part) )
    return 0;
  if ( !*((_BYTE *)this + 145)
    || (v5 = (const RBX::Network::Replicator *)*((_QWORD *)this + 17), !*((_BYTE *)v5 + 29456)) )
  {
    if ( part )
      goto LABEL_8;
    return 0;
  }
  isReplicationContainer = RBX::Network::Replicator::isReplicationContainer(v5, part);
  result = 0;
  if ( part && isReplicationContainer )
  {
LABEL_8:
    v8 = (const RBX::Network::Replicator **)((char *)this + 136);
    if ( (*(unsigned __int8 (__fastcall **)(const RBX::Network::Replicator *, RBX::PartInstance *))(*(_QWORD *)*v8
                                                                                                  + 312LL))(
           *v8,
           part) )
    {
      return !RBX::Network::Replicator::isSerializePending(*v8, part);
    }
    return 0;
  }
  return result;
}


// Address: 0xf40c00 | Name: _ZN3RBX7Network15PhysicsSenderS27canSendEPKNS_12PartInstanceE
bool __fastcall RBX::Network::PhysicsSenderS2::canSend(
        RBX::Network::PhysicsSenderS2 *this,
        const RBX::PartInstance *part)
{
  return part
      && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 312LL))(*((_QWORD *)this + 17))
      && !RBX::Network::Replicator::isSerializePending(*((const RBX::Network::Replicator **)this + 17), part);
}


// Address: 0xf40c80 | Name: _ZN3RBX7Network15PhysicsSenderS210sendPacketEi14PacketPriority
int __fastcall RBX::Network::PhysicsSenderS2::sendPacket(
        RBX::Network::PhysicsSenderS2 *this,
        int maxPackets,
        PacketPriority packetPriority)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // r14
  const RBX::Network::Replicator *v6; // rdi
  __int64 v7; // xmm1_8
  const RBX::Player *v8; // r15
  int v9; // ecx
  const RBX::ServiceProvider *v10; // rbp
  const RBX::ServiceProvider *i; // rax
  __int64 v12; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v14; // r12
  RBX::Network::NetworkPhysicsMegaJob *PhysicsMegaJob; // rax
  std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *AssemblyListTS; // r14
  __int64 v17; // r13
  __int64 v18; // r15
  RBX::PartInstance *v19; // rbp
  __int64 v20; // rsi
  bool v21; // al
  bool v22; // al
  int v23; // ecx
  __int64 v24; // r15
  unsigned __int64 v25; // r12
  size_t v26; // r15
  _DWORD *v27; // r8
  __int64 v28; // rcx
  int v29; // edx
  float *v30; // rsi
  float *v31; // rcx
  __int64 v32; // rbp
  __m128 v33; // xmm3
  __m128 v34; // xmm3
  float v35; // xmm2_4
  float v36; // xmm4_4
  double v37; // xmm0_8
  size_t v38; // rcx
  RBX::PartInstance *part; // r15
  bool notMine; // r12
  __int64 v41; // rsi
  bool v42; // bp
  unsigned int v43; // ecx
  size_t v44; // rax
  boost::detail::sp_counted_base *v45; // rbp
  int v46; // ebp
  int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  float v50; // xmm1_4
  float v51; // xmm0_4
  boost::detail::sp_counted_base *v52; // rbx
  __m128 v54; // xmm0
  __m128 v55; // xmm0
  float v56; // xmm1_4
  std::runtime_error *exception; // rbp
  struct _Unwind_Exception *v58; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  int v62; // [rsp+14h] [rbp-164h] BYREF
  RBX::Player *v63; // [rsp+18h] [rbp-160h]
  void *v64[2]; // [rsp+20h] [rbp-158h] BYREF
  char *v65; // [rsp+30h] [rbp-148h]
  int maxStreamSize[2]; // [rsp+38h] [rbp-140h]
  void *ptr[2]; // [rsp+40h] [rbp-138h] BYREF
  char *v68; // [rsp+50h] [rbp-128h]
  boost::shared_ptr<RBX::Network::NetworkStream> bitStream; // [rsp+60h] [rbp-118h] BYREF
  _DWORD *v70; // [rsp+78h] [rbp-100h]
  uint64_t enterTimestamp; // [rsp+80h] [rbp-F8h]
  RBX::Profiler::Token token; // [rsp+88h] [rbp-F0h]
  RBX::CoordinateFrame focusOut; // [rsp+90h] [rbp-E8h] BYREF
  RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending asi; // [rsp+C8h] [rbp-B0h] BYREF

  if ( !(_BYTE)byte_29FD830 && __cxa_guard_acquire(&byte_29FD830) )
  {
    qword_29FD828 = RBX::Profiler::getToken("Network", "Physics Send", -1);
    __cxa_guard_release(&byte_29FD830);
  }
  v4 = qword_29FD828;
  v5 = RBX::Profiler::enterRegion(qword_29FD828);
  v6 = (const RBX::Network::Replicator *)*((_QWORD *)this + 17);
  token = v4;
  enterTimestamp = v5;
  *(_QWORD *)maxStreamSize = RBX::Network::Replicator::getPhysicsMtuSize(v6);
  bitStream = 0;
  v62 = 0;
  v7 = 1065353216;
  *(_OWORD *)&focusOut.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&focusOut.rotation.elt[1][1] = 0x3F800000u;
  focusOut.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&focusOut.translation.x, (__m128)0LL);
  focusOut.translation.z = 0.0;
  v8 = (const RBX::Player *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 328LL))(*((_QWORD *)this + 17));
  *((_BYTE *)this + 108) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_DWORD *)this + 29) = 0;
  v9 = 0;
  if ( maxPackets > 0 )
    v9 = 8 * maxStreamSize[0] * maxPackets;
  *((_DWORD *)this + 28) = v9;
  if ( v8 )
    RBX::Player::getReplicationFocusCFrame2(v8, &focusOut);
  v10 = (const RBX::ServiceProvider *)*((_QWORD *)this + 17);
  if ( !v10 )
    goto LABEL_81;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v10 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v10 = i;
  v12 = *((_QWORD *)v10 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || !RBX::ServiceProvider::refByClass<RBX::Workspace>(v10)->px )
  {
LABEL_81:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "PhysicsSenderS2 unable to find workspace.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  LOBYTE(v10) = *((_BYTE *)this + 96) != 0;
  v14 = !stru_29FD708.value;
  PhysicsMegaJob = RBX::Network::MegaReplicator::getPhysicsMegaJob(*(RBX::Network::MegaReplicator **)(*((_QWORD *)this + 17) + 7840LL));
  v63 = v8;
  AssemblyListTS = RBX::Network::NetworkPhysicsMegaJob::getAssemblyListTS(
                     PhysicsMegaJob,
                     *((RBX::Network::Replicator **)this + 17));
  v17 = *(_QWORD *)AssemblyListTS;
  v18 = *((_QWORD *)AssemblyListTS + 1);
  if ( *(_QWORD *)AssemblyListTS == v18 )
    goto LABEL_54;
  *((_DWORD *)this + 38) = 0;
  if ( !((unsigned __int8)v10 | v14) )
  {
    v24 = v18 - v17;
    v25 = v24 >> 7;
    *(_OWORD *)v64 = 0;
    v65 = 0;
    if ( v24 )
    {
      if ( v25 >> 62 )
      {
        v58 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(v64);
        __cxa_free_exception(v10);
        pi = bitStream.pn.pi_;
        if ( bitStream.pn.pi_ )
        {
          if ( !_InterlockedSub(&bitStream.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        RBX::Profiler::leaveRegion(token, enterTimestamp);
        _Unwind_Resume(v58);
      }
      v26 = v24 >> 5;
      v64[0] = operator new(v26);
      v65 = (char *)v64[0] + 4 * v25;
      memset(v64[0], 0, v26);
      v64[1] = v65;
      ptr[0] = operator new(v26);
      v68 = (char *)ptr[0] + 4 * v25;
      memset(ptr[0], 0, v26);
      ptr[1] = v68;
    }
    else
    {
      *(_OWORD *)ptr = 0;
      v68 = 0;
    }
    if ( !(_BYTE)byte_29FD840 && __cxa_guard_acquire(&byte_29FD840) )
    {
      qword_29FD838 = RBX::Profiler::getLabelToken("Network");
      __cxa_guard_release(&byte_29FD840);
    }
    RBX::Profiler::addLabelFormat(
      qword_29FD838,
      "Items Active: %zu",
      (__int64)(*((_QWORD *)AssemblyListTS + 1) - *(_QWORD *)AssemblyListTS) >> 7);
    if ( (int)v25 <= 0 )
    {
      v70 = (_DWORD *)((char *)this + 124);
    }
    else
    {
      v27 = v64[0];
      v28 = *(_QWORD *)AssemblyListTS;
      v70 = (_DWORD *)((char *)this + 124);
      v29 = *((_DWORD *)this + 31);
      v30 = (float *)ptr[0];
      v31 = (float *)(v28 + 52);
      v32 = 0;
      v7 = 1120403456;
      do
      {
        v27[v32] = v32;
        v33 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)*(unsigned int *)v31, (__m128)*((unsigned int *)v31 + 2)),
                _mm_unpacklo_ps((__m128)LODWORD(focusOut.translation.x), (__m128)LODWORD(focusOut.translation.z)));
        v34 = _mm_mul_ps(v33, v33);
        v35 = fmaxf(
                0.000001,
                _mm_shuffle_ps(v34, v34, 229).m128_f32[0]
              + (float)((float)((float)(v31[1] - focusOut.translation.y) * (float)(v31[1] - focusOut.translation.y))
                      + v34.m128_f32[0]));
        if ( v29 == 3 )
        {
          v36 = 1.0;
          if ( dword_284B498 )
            v36 = (float)dword_284B498 / 100.0;
          v35 = (float)((float)((float)(v31[5] * v31[5]) + (float)((float)(v31[4] * v31[4]) + (float)(v31[3] * v31[3])))
                      * v31[9])
              / (float)(v35 * v36);
        }
        v30[v32++] = v35;
        v31 += 32;
      }
      while ( (unsigned int)v25 != v32 );
    }
    *((_DWORD *)this + 32) = 3 * (*((_DWORD *)this + 31) == 3);
    RBX::Network::PhysicsSenderS2::prepMegaFilter(
      this,
      AssemblyListTS,
      (std::vector<int> *)v64,
      (std::vector<float> *)ptr);
    *(_OWORD *)&asi.cFrame.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&asi.cFrame.rotation.elt[1][1] = 0x3F800000u;
    asi.cFrame.rotation.elt[2][2] = 1.0;
    v37 = 0.0;
    memset(&asi.cFrame.translation, 0, 36);
    asi.rootPartOwner.binaryAddress = -1;
    asi.rootPartOwner.port = -1;
    asi.assemblyPacketCache = 0;
    v38 = (__int64)(*((_QWORD *)AssemblyListTS + 1) - *(_QWORD *)AssemblyListTS) >> 7;
    if ( v38 <= *((unsigned int *)this + 25) )
      goto LABEL_46;
    while ( 1 )
    {
      if ( !RBX::Network::PhysicsSenderS2::produceFromMegaFilter(
              this,
              AssemblyListTS,
              &asi,
              v38,
              (std::vector<int> *)v64,
              (std::vector<float> *)ptr) )
        goto LABEL_46;
      part = asi.part;
      notMine = asi.notMine;
      v41 = *((_QWORD *)this + 17);
      if ( *(_BYTE *)(v41 + 29456) )
      {
        if ( !RBX::Network::Replicator::isReplicationContainer(
                *((const RBX::Network::Replicator **)this + 17),
                asi.part) )
          goto LABEL_42;
        v41 = *((_QWORD *)this + 17);
      }
      v42 = RBX::SystemAddress::operator==(&asi.rootPartOwner, (const RBX::SystemAddress *)(v41 + 232));
      if ( RBX::Network::Replicator::isSerializePending(*((const RBX::Network::Replicator **)this + 17), asi.part)
        || v42 )
      {
LABEL_42:
        v43 = *((_DWORD *)this + 25) + 1;
        *((_DWORD *)this + 25) = v43;
        goto LABEL_45;
      }
      v37 = 0.0;
      if ( RBX::Network::PhysicsSenderS2::sendPhysicsWithRewind(
             this,
             &bitStream,
             part,
             maxStreamSize[0],
             maxPackets,
             0.0,
             packetPriority,
             notMine,
             &v62,
             asi.assemblyPacketCache.px) )
      {
        if ( !*v70 && v63 && !*((_BYTE *)this + 145) )
        {
          if ( stru_29FD810.value )
          {
            v54 = _mm_sub_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(asi.cFrame.translation.x),
                      (__m128)LODWORD(asi.cFrame.translation.z)),
                    _mm_unpacklo_ps((__m128)LODWORD(focusOut.translation.x), (__m128)LODWORD(focusOut.translation.z)));
            v55 = _mm_mul_ps(v54, v54);
            v56 = fmaxf(
                    0.000001,
                    _mm_shuffle_ps(v55, v55, 229).m128_f32[0]
                  + (float)((float)((float)(asi.cFrame.translation.y - focusOut.translation.y)
                                  * (float)(asi.cFrame.translation.y - focusOut.translation.y))
                          + v55.m128_f32[0]));
            HIDWORD(v37) = 0;
            *(float *)&v37 = fsqrt(v56);
            v7 = *((unsigned int *)v63 + 124);
            if ( *(float *)&v7 > *(float *)&v37 )
              goto LABEL_74;
          }
          else
          {
            *(_QWORD *)&v37 = LODWORD(asi.distanceSquared);
            *(float *)&v37 = fsqrt(asi.distanceSquared);
            v7 = *((unsigned int *)v63 + 124);
            if ( *(float *)&v7 > *(float *)&v37 )
LABEL_74:
              RBX::Player::setSimulationRadius(v63, *(float *)&v7);
          }
        }
LABEL_46:
        *((_DWORD *)this + 39) = *((_DWORD *)this + 38);
        v45 = asi.assemblyPacketCache.pn.pi_;
        if ( asi.assemblyPacketCache.pn.pi_ )
        {
          if ( !_InterlockedSub(&asi.assemblyPacketCache.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v45->_vptr$sp_counted_base + 2))(
              v45,
              v37,
              *(double *)&v7);
            if ( !_InterlockedSub(&v45->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
          }
        }
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        if ( v64[0] )
        {
          v64[1] = v64[0];
          operator delete(v64[0]);
        }
        goto LABEL_54;
      }
      v43 = *((_DWORD *)this + 25);
LABEL_45:
      v44 = v43;
      v38 = (__int64)(*((_QWORD *)AssemblyListTS + 1) - *(_QWORD *)AssemblyListTS) >> 7;
      if ( v38 <= v44 )
        goto LABEL_46;
    }
  }
  do
  {
    v19 = *(RBX::PartInstance **)v17;
    v20 = *((_QWORD *)this + 17);
    if ( *(_BYTE *)(v20 + 29456) )
    {
      if ( !RBX::Network::Replicator::isReplicationContainer(
              *((const RBX::Network::Replicator **)this + 17),
              *(const RBX::Instance **)v17) )
        goto LABEL_17;
      v20 = *((_QWORD *)this + 17);
    }
    v21 = RBX::SystemAddress::operator==(
            (const RBX::SystemAddress *)(v17 + 96),
            (const RBX::SystemAddress *)(v20 + 232));
    if ( RBX::Network::Replicator::isSerializePending(*((const RBX::Network::Replicator **)this + 17), v19) || v21 )
    {
LABEL_17:
      ++*((_DWORD *)this + 25);
      goto LABEL_19;
    }
    v22 = RBX::Network::PhysicsSenderS2::sendPhysicsWithRewind(
            this,
            &bitStream,
            v19,
            maxStreamSize[0],
            maxPackets,
            0.0,
            packetPriority,
            *(_BYTE *)(v17 + 92),
            &v62,
            *(RBX::Network::PhysicsAssemblyCache **)(v17 + 104));
    v23 = *((_DWORD *)this + 38) + 1;
    *((_DWORD *)this + 38) = v23;
    if ( v22 )
      goto LABEL_21;
LABEL_19:
    v17 += 128;
  }
  while ( v18 != v17 );
  v23 = *((_DWORD *)this + 38);
LABEL_21:
  *((_DWORD *)this + 39) = dword_284B400 * v23 / 0x64u;
LABEL_54:
  v46 = v62;
  if ( bitStream.px )
    RBX::Network::PhysicsSenderS2::endPacketIfNeeded(
      this,
      &bitStream,
      packetPriority,
      v62,
      maxPackets,
      maxStreamSize[0],
      0,
      1,
      0);
  *((_BYTE *)this + 96) = maxPackets == 0 || v46 < maxPackets;
  v47 = *((_DWORD *)this + 25);
  *((_DWORD *)this + 26) = v47;
  if ( stru_29FDC88.value )
  {
    v48 = *((_QWORD *)AssemblyListTS + 1);
    if ( *(_QWORD *)AssemblyListTS == v48 )
    {
      v51 = 1.0;
    }
    else
    {
      v49 = (v48 - *(_QWORD *)AssemblyListTS) >> 7;
      if ( v49 < 0 )
        v50 = (float)(int)(((unsigned __int64)v49 >> 1) | v49 & 1)
            + (float)(int)(((unsigned __int64)v49 >> 1) | v49 & 1);
      else
        v50 = (float)(int)v49;
      v51 = (float)v47 / v50;
    }
    *(float *)(*((_QWORD *)this + 17) + 30532LL) = v51;
  }
  v52 = bitStream.pn.pi_;
  if ( bitStream.pn.pi_ )
  {
    if ( !_InterlockedSub(&bitStream.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 2))(v52);
      if ( !_InterlockedSub(&v52->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 3))(v52);
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v46;
}


// Address: 0xf41710 | Name: _ZN3RBX7Network15PhysicsSenderS221sendPhysicsWithRewindERN5boost10shared_ptrINS0_13NetworkStreamEEEPNS_12PartInstanceEiif14PacketPrioritybRiPNS0_20PhysicsAssemblyCacheE
bool __fastcall RBX::Network::PhysicsSenderS2::sendPhysicsWithRewind(
        RBX::Network::PhysicsSenderS2 *this,
        boost::shared_ptr<RBX::Network::NetworkStream> *bitStream,
        RBX::PartInstance *part,
        unsigned int maxStreamSize,
        int maxPackets,
        float timeOffsetDueToPhysics,
        PacketPriority packetPriority,
        bool notMine,
        int *packetCount,
        RBX::Network::PhysicsAssemblyCache *assemblyCache)
{
  __int64 v14; // rax
  RBX::Network::NetworkStream *px; // rbx
  PacketPriority v16; // r14d
  int v17; // r12d
  int v18; // ecx
  PacketPriority v19; // edx
  unsigned int v20; // ebx
  int v21; // r14d
  bool result; // al
  bool v23; // r14
  RBX::Network::NetworkStream *v24; // rbx
  int v25; // eax
  int v26; // r12d
  int v27; // ecx
  bool rewind; // [rsp+Bh] [rbp-4Dh] BYREF
  int v29; // [rsp+Ch] [rbp-4Ch]
  unsigned int v30; // [rsp+10h] [rbp-48h]
  float v31; // [rsp+14h] [rbp-44h]
  int lastStreamPostition[2]; // [rsp+18h] [rbp-40h]
  bool v33[4]; // [rsp+20h] [rbp-38h]
  PacketPriority v34; // [rsp+24h] [rbp-34h]

  v31 = timeOffsetDueToPhysics;
  rewind = 0;
  ++*((_DWORD *)this + 25);
  if ( RBX::Network::PhysicsSenderS2::startPacketIfNeeded(this, bitStream, maxStreamSize) )
    ++*packetCount;
  v14 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)bitStream->px
                                                                                                  + 24LL))(bitStream->px);
  if ( !part )
    return 0;
  *(_QWORD *)lastStreamPostition = v14;
  v30 = maxStreamSize;
  px = (RBX::Network::NetworkStream *)bitStream->px;
  if ( !RBX::Assembly::isAssemblyRootPrimitive(part->primitive.px) )
    return 0;
  v29 = maxPackets;
  v16 = packetPriority;
  RBX::Network::IdSerializer::serializeId(*((RBX::Network::IdSerializer **)this + 17), px, part);
  *(_DWORD *)v33 = notMine;
  RBX::Network::PhysicsSenderS2::sendMechanism(this, px, part, v31, notMine, assemblyCache);
  v17 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)bitStream->px
                                                                                                  + 24LL))(bitStream->px);
  v18 = *packetCount;
  v34 = v16;
  v19 = v16;
  v20 = v30;
  v21 = lastStreamPostition[0];
  result = RBX::Network::PhysicsSenderS2::endPacketIfNeeded(
             this,
             bitStream,
             v19,
             v18,
             v29,
             v30,
             lastStreamPostition[0],
             0,
             &rewind);
  if ( rewind )
  {
    v23 = result;
    RBX::Network::PhysicsSenderS2::startPacketIfNeeded(this, bitStream, v20);
    lastStreamPostition[0] = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)bitStream->px + 24LL))(bitStream->px);
    v24 = (RBX::Network::NetworkStream *)bitStream->px;
    if ( RBX::Assembly::isAssemblyRootPrimitive(part->primitive.px) )
    {
      RBX::Network::IdSerializer::serializeId(*((RBX::Network::IdSerializer **)this + 17), v24, part);
      RBX::Network::PhysicsSenderS2::sendMechanism(this, v24, part, v31, v33[0], assemblyCache);
    }
    v25 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)bitStream->px + 24LL))(bitStream->px);
    v26 = v25 - lastStreamPostition[0];
    v27 = *packetCount + 1;
    *packetCount = v27;
    result = RBX::Network::PhysicsSenderS2::endPacketIfNeeded(this, bitStream, v34, v27, v29, v30, 0, 0, &rewind) || v23;
  }
  else
  {
    v26 = v17 - v21;
  }
  *((_DWORD *)this + 29) += 8 * v26;
  return result;
}


// Address: 0xf418f0 | Name: _ZN3RBX7Network15PhysicsSenderS217determinePriorityEv
void __fastcall RBX::Network::PhysicsSenderS2::determinePriority(RBX::Network::PhysicsSenderS2 *this)
{
  *((_DWORD *)this + 32) = 3 * (*((_DWORD *)this + 31) == 3);
}


// Address: 0xf41910 | Name: _ZN3RBX7Network15PhysicsSenderS214prepMegaFilterERNSt3__16vectorINS0_21NetworkPhysicsMegaJob18AssemblyForSendingENS2_9allocatorIS5_EEEERNS3_IiNS6_IiEEEERNS3_IfNS6_IfEEEE
void __fastcall RBX::Network::PhysicsSenderS2::prepMegaFilter(
        RBX::Network::PhysicsSenderS2 *this,
        std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *st,
        std::vector<int> *megaListRefIndices,
        std::vector<float> *megaListPriorities)
{
  RBX::Profiler::Token v7; // rbx
  uint64_t v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r15
  signed __int64 v11; // rbp
  char *v12; // rbx
  void *v13; // rdi
  signed __int64 v14; // rbp
  char *v15; // rbx
  __int64 v16; // rsi
  int v17; // esi
  struct _Unwind_Exception *v18; // rbx
  uint64_t enterTimestamp; // [rsp+0h] [rbp-E8h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-E0h]
  RBX::Profiler::Token tokena; // [rsp+8h] [rbp-E0h]
  void *v22[2]; // [rsp+10h] [rbp-D8h] BYREF
  char *v23; // [rsp+20h] [rbp-C8h]
  void *v24[2]; // [rsp+30h] [rbp-B8h] BYREF
  char *v25; // [rsp+40h] [rbp-A8h]
  void *src; // [rsp+50h] [rbp-98h]
  std::__wrap_iter<int *> __first; // [rsp+58h] [rbp-90h]
  std::__wrap_iter<int *> __last; // [rsp+60h] [rbp-88h]
  char v29[8]; // [rsp+68h] [rbp-80h] BYREF
  void *ptr; // [rsp+70h] [rbp-78h]
  void *v31; // [rsp+78h] [rbp-70h]
  char v32[8]; // [rsp+90h] [rbp-58h] BYREF
  void *v33; // [rsp+98h] [rbp-50h]
  void *v34; // [rsp+A0h] [rbp-48h]

  if ( !(_BYTE)byte_29FD850 && __cxa_guard_acquire(&byte_29FD850) )
  {
    qword_29FD848 = RBX::Profiler::getToken("Network", "Sort Priorities", -1);
    __cxa_guard_release(&byte_29FD850);
  }
  v7 = qword_29FD848;
  v8 = RBX::Profiler::enterRegion(qword_29FD848);
  v9 = (__int64)(*((_QWORD *)st + 1) - *(_QWORD *)st) >> 7;
  v10 = *((unsigned int *)this + 39);
  if ( *((_DWORD *)this + 32) )
  {
    if ( v9 <= v10 )
      goto LABEL_22;
    enterTimestamp = v8;
    token = v7;
    __first.__i = *(std::__wrap_iter<int *>::iterator_type *)megaListRefIndices;
    __last.__i = (std::__wrap_iter<int *>::iterator_type)*((_QWORD *)megaListRefIndices + 1);
    *(_OWORD *)v22 = 0;
    v23 = 0;
    v11 = *((_QWORD *)megaListPriorities + 1) - *(_QWORD *)megaListPriorities;
    if ( !v11 )
    {
LABEL_8:
      boost::bind<bool,int,int,std::vector<float> &,bool,boost::arg<1>,boost::arg<2>,std::vector<float>,bool>(
        v29,
        RBX::Network::NetworkPhysicsMegaJob::priorityCompareWithIndices,
        v22,
        0);
      std::__nth_element<boost::_bi::bind_t<bool,bool (*)(int,int,std::vector<float> &,bool),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::vector<float>>,boost::_bi::value<bool>>> &,std::__wrap_iter<int *>>(
        __first,
        (std::__wrap_iter<int *>)&__first.__i[v10],
        __last,
        (boost::_bi::bind_t<bool,bool (*)(int,int,std::vector<float> &,bool),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::vector<float> >,boost::_bi::value<bool> > > *)v29);
      v7 = token;
      if ( ptr )
      {
        v31 = ptr;
        operator delete(ptr);
      }
      v13 = v22[0];
      v8 = enterTimestamp;
      if ( v22[0] )
      {
        v22[1] = v22[0];
LABEL_21:
        operator delete(v13);
        v8 = enterTimestamp;
        goto LABEL_22;
      }
      goto LABEL_22;
    }
    src = *(void **)megaListPriorities;
    if ( !((unsigned __int64)(v11 >> 2) >> 62) )
    {
      v12 = (char *)operator new(v11);
      v22[1] = v12;
      v22[0] = v12;
      v23 = &v12[4 * (v11 >> 2)];
      if ( v11 > 0 )
      {
        memcpy(v12, src, v11);
        v22[1] = &v12[v11];
      }
      goto LABEL_8;
    }
    std::__vector_base_common<true>::__throw_length_error(v22);
LABEL_31:
    v18 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(v24);
    __cxa_guard_abort(&byte_29FD850);
    _Unwind_Resume(v18);
  }
  if ( v9 <= v10 )
    goto LABEL_22;
  enterTimestamp = v8;
  tokena = v7;
  __first.__i = *(std::__wrap_iter<int *>::iterator_type *)megaListRefIndices;
  __last.__i = (std::__wrap_iter<int *>::iterator_type)*((_QWORD *)megaListRefIndices + 1);
  *(_OWORD *)v24 = 0;
  v25 = 0;
  v14 = *((_QWORD *)megaListPriorities + 1) - *(_QWORD *)megaListPriorities;
  if ( v14 )
  {
    src = *(void **)megaListPriorities;
    if ( (unsigned __int64)(v14 >> 2) >> 62 )
      goto LABEL_31;
    v15 = (char *)operator new(v14);
    v24[1] = v15;
    v24[0] = v15;
    v25 = &v15[4 * (v14 >> 2)];
    if ( v14 > 0 )
    {
      memcpy(v15, src, v14);
      v24[1] = &v15[v14];
    }
  }
  boost::bind<bool,int,int,std::vector<float> &,bool,boost::arg<1>,boost::arg<2>,std::vector<float>,bool>(
    v32,
    RBX::Network::NetworkPhysicsMegaJob::priorityCompareWithIndices,
    v24,
    1);
  std::__nth_element<boost::_bi::bind_t<bool,bool (*)(int,int,std::vector<float> &,bool),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::vector<float>>,boost::_bi::value<bool>>> &,std::__wrap_iter<int *>>(
    __first,
    (std::__wrap_iter<int *>)&__first.__i[v10],
    __last,
    (boost::_bi::bind_t<bool,bool (*)(int,int,std::vector<float> &,bool),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::vector<float> >,boost::_bi::value<bool> > > *)v32);
  v7 = tokena;
  if ( v33 )
  {
    v34 = v33;
    operator delete(v33);
  }
  v13 = v24[0];
  v8 = enterTimestamp;
  if ( v24[0] )
  {
    v24[1] = v24[0];
    goto LABEL_21;
  }
LABEL_22:
  *((_DWORD *)this + 40) = *((_DWORD *)this + 39);
  if ( !*((_DWORD *)this + 31) )
  {
    v17 = 0;
    goto LABEL_26;
  }
  v16 = (__int64)(*((_QWORD *)st + 1) - *(_QWORD *)st) >> 7;
  if ( v16 - 1 <= (unsigned __int64)*((unsigned int *)this + 37) )
  {
    v17 = v16 - 1;
LABEL_26:
    *((_DWORD *)this + 37) = v17;
  }
  RBX::Profiler::leaveRegion(v7, v8);
}


// Address: 0xf41cd0 | Name: _ZN3RBX7Network15PhysicsSenderS221produceFromMegaFilterERNSt3__16vectorINS0_21NetworkPhysicsMegaJob18AssemblyForSendingENS2_9allocatorIS5_EEEERS5_mRNS3_IiNS6_IiEEEERNS3_IfNS6_IfEEEE
bool __fastcall RBX::Network::PhysicsSenderS2::produceFromMegaFilter(
        RBX::Network::PhysicsSenderS2 *this,
        std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *st,
        RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending *asi,
        size_t originalStSize,
        std::vector<int> *sortedIndices,
        std::vector<float> *calculatedPriorities)
{
  bool result; // al
  std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *v9; // r12
  unsigned int v10; // eax
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rbp
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type *v16; // rcx
  boost::detail::sp_counted_base *v17; // rax
  boost::detail::sp_counted_base *pi; // rbx
  unsigned int v19; // ecx
  char *v20; // rax
  __int64 v21; // rbp
  __int64 v22; // rbx
  __int128 v23; // xmm0
  __int128 v24; // xmm0
  boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type *v25; // rcx
  boost::detail::sp_counted_base *v26; // rax
  boost::detail::sp_counted_base *v27; // r13
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // rbp
  __int128 v33; // xmm0
  __int128 v34; // xmm0
  boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type *v35; // rcx
  boost::detail::sp_counted_base *v36; // rax
  boost::detail::sp_counted_base *v37; // rbx
  unsigned int v38; // ecx
  __int64 v39; // r13
  __int64 v40; // rbp
  __int128 v41; // xmm0
  __int128 v42; // xmm0
  boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type *v43; // rcx
  boost::detail::sp_counted_base *v44; // rax
  boost::detail::sp_counted_base *v45; // rbx
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rax
  const RBX::Player *v48; // rax
  float *v49; // rax
  float distanceSquared; // xmm0_4
  float v51; // xmm1_4
  float v52; // [rsp+4h] [rbp-74h]
  float v53; // [rsp+8h] [rbp-70h]
  float v54; // [rsp+Ch] [rbp-6Ch]
  RBX::CoordinateFrame focusOut; // [rsp+10h] [rbp-68h] BYREF

  if ( *((_QWORD *)st + 1) == *(_QWORD *)st )
    return 0;
  v9 = st;
  v10 = *((_DWORD *)this + 31);
  if ( v10 <= 3 && v10 != 1 && *((_DWORD *)this + 38) > *((_DWORD *)this + 40) )
  {
    RBX::Network::PhysicsSenderS2::topNNextHalf(this, st, sortedIndices, calculatedPriorities);
    v10 = *((_DWORD *)this + 31);
  }
  if ( v10 - 2 >= 2 )
  {
    if ( v10 != 1 )
    {
      if ( !v10 )
      {
        v11 = *((unsigned int *)this + 38);
        v12 = *(_QWORD *)st;
        if ( (__int64)(*((_QWORD *)st + 1) - *(_QWORD *)st) >> 7 > v11 )
        {
          *((_DWORD *)this + 38) = v11 + 1;
          v13 = (__int64)*(int *)(*(_QWORD *)sortedIndices + 4 * v11) << 7;
          *(_OWORD *)&asi->part = *(_OWORD *)(v12 + v13);
          asi->cFrame.rotation.elt[2][2] = *(float *)(v12 + v13 + 48);
          v14 = *(_OWORD *)(v12 + v13 + 16);
          *(_OWORD *)&asi->cFrame.rotation.elt[1][1] = *(_OWORD *)(v12 + v13 + 32);
          *(_OWORD *)&asi->cFrame.rotation.elt[0][0] = v14;
          asi->cFrame.translation.z = *(float *)(v12 + v13 + 60);
          *(_QWORD *)&asi->cFrame.translation.x = *(_QWORD *)(v12 + v13 + 52);
          *(_QWORD *)(&asi->notMine + 2) = *(_QWORD *)(v12 + v13 + 94);
          v15 = *(_OWORD *)(v12 + v13 + 64);
          *(_OWORD *)&asi->velocity.rotational.y = *(_OWORD *)(v12 + v13 + 80);
          *(_OWORD *)&asi->velocity.linear.x = v15;
          v16 = *(boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type **)(v12 + v13 + 104);
          v17 = *(boost::detail::sp_counted_base **)(v12 + v13 + 112);
          if ( v17 )
            _InterlockedAdd(&v17->use_count_, 1u);
          asi->assemblyPacketCache.px = v16;
          pi = asi->assemblyPacketCache.pn.pi_;
          asi->assemblyPacketCache.pn.pi_ = v17;
          if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *, RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending *, boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type *, std::vector<int> *, std::vector<float> *))pi->_vptr$sp_counted_base
             + 2))(
              pi,
              st,
              asi,
              v16,
              sortedIndices,
              calculatedPriorities);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          *(_QWORD *)&asi->priorityWeight = *(_QWORD *)(v12 + v13 + 120);
          return 1;
        }
      }
      return 0;
    }
    v21 = *(_QWORD *)st;
    v22 = (__int64)*(int *)(*(_QWORD *)sortedIndices + 4LL * *((unsigned int *)this + 37)) << 7;
    *(_OWORD *)&asi->part = *(_OWORD *)(*(_QWORD *)st + v22);
    asi->cFrame.rotation.elt[2][2] = *(float *)(v21 + v22 + 48);
    v23 = *(_OWORD *)(v21 + v22 + 16);
    *(_OWORD *)&asi->cFrame.rotation.elt[1][1] = *(_OWORD *)(v21 + v22 + 32);
    *(_OWORD *)&asi->cFrame.rotation.elt[0][0] = v23;
    asi->cFrame.translation.z = *(float *)(v21 + v22 + 60);
    *(_QWORD *)&asi->cFrame.translation.x = *(_QWORD *)(v21 + v22 + 52);
    *(_QWORD *)(&asi->notMine + 2) = *(_QWORD *)(v21 + v22 + 94);
    v24 = *(_OWORD *)(v21 + v22 + 64);
    *(_OWORD *)&asi->velocity.rotational.y = *(_OWORD *)(v21 + v22 + 80);
    *(_OWORD *)&asi->velocity.linear.x = v24;
    v25 = *(boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type **)(v21 + v22 + 104);
    v26 = *(boost::detail::sp_counted_base **)(v21 + v22 + 112);
    if ( v26 )
      _InterlockedAdd(&v26->use_count_, 1u);
    asi->assemblyPacketCache.px = v25;
    v27 = asi->assemblyPacketCache.pn.pi_;
    asi->assemblyPacketCache.pn.pi_ = v26;
    if ( v27 )
    {
      if ( !_InterlockedSub(&v27->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *, RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending *, boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type *, std::vector<int> *, std::vector<float> *))v27->_vptr$sp_counted_base
         + 2))(
          v27,
          st,
          asi,
          v25,
          sortedIndices,
          calculatedPriorities);
        if ( !_InterlockedSub(&v27->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
      }
    }
    *(_QWORD *)&asi->priorityWeight = *(_QWORD *)(v21 + v22 + 120);
    v28 = *((unsigned int *)this + 37);
    if ( ((__int64)(*((_QWORD *)st + 1) - *(_QWORD *)st) >> 7) - 1 > v28 )
    {
      *((_DWORD *)this + 37) = v28 + 1;
      return 1;
    }
LABEL_53:
    *((_DWORD *)this + 37) = 0;
    return 1;
  }
  if ( stru_29FD7C8.value )
  {
    v19 = *((_DWORD *)this + 28) * dword_284B400;
    v20 = (char *)this + 116;
  }
  else
  {
    v19 = *((_DWORD *)this + 26) * dword_284B400;
    v20 = (char *)this + 100;
  }
  v29 = v19 / 0x64uLL;
  if ( *(_DWORD *)v20 >= (unsigned int)v29 )
  {
    if ( *((_BYTE *)this + 145) )
      goto LABEL_42;
    if ( *((_BYTE *)this + 120) )
    {
LABEL_41:
      *((_BYTE *)this + 120) = 1;
LABEL_42:
      v39 = *(_QWORD *)v9;
      if ( (__int64)(*((_QWORD *)v9 + 1) - *(_QWORD *)v9) >> 7 <= (unsigned __int64)*((unsigned int *)this + 25) )
        return 0;
      *((_BYTE *)this + 108) = 1;
      v40 = (__int64)*(int *)(*(_QWORD *)sortedIndices + 4LL * *((unsigned int *)this + 37)) << 7;
      *(_OWORD *)&asi->part = *(_OWORD *)(v39 + v40);
      asi->cFrame.rotation.elt[2][2] = *(float *)(v39 + v40 + 48);
      v41 = *(_OWORD *)(v39 + v40 + 16);
      *(_OWORD *)&asi->cFrame.rotation.elt[1][1] = *(_OWORD *)(v39 + v40 + 32);
      *(_OWORD *)&asi->cFrame.rotation.elt[0][0] = v41;
      asi->cFrame.translation.z = *(float *)(v39 + v40 + 60);
      *(_QWORD *)&asi->cFrame.translation.x = *(_QWORD *)(v39 + v40 + 52);
      *(_QWORD *)(&asi->notMine + 2) = *(_QWORD *)(v39 + v40 + 94);
      v42 = *(_OWORD *)(v39 + v40 + 64);
      *(_OWORD *)&asi->velocity.rotational.y = *(_OWORD *)(v39 + v40 + 80);
      *(_OWORD *)&asi->velocity.linear.x = v42;
      v43 = *(boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type **)(v39 + v40 + 104);
      v44 = *(boost::detail::sp_counted_base **)(v39 + v40 + 112);
      if ( v44 )
        _InterlockedAdd(&v44->use_count_, 1u);
      asi->assemblyPacketCache.px = v43;
      v45 = asi->assemblyPacketCache.pn.pi_;
      asi->assemblyPacketCache.pn.pi_ = v44;
      if ( v45 )
      {
        if ( !_InterlockedSub(&v45->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *, RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending *, boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type *, std::vector<int> *, std::vector<float> *))v45->_vptr$sp_counted_base
           + 2))(
            v45,
            st,
            asi,
            v43,
            sortedIndices,
            calculatedPriorities);
          if ( !_InterlockedSub(&v45->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
        }
      }
      *(_QWORD *)&asi->priorityWeight = *(_QWORD *)(v39 + v40 + 120);
      v46 = *((unsigned int *)this + 37);
      v47 = (__int64)(*((_QWORD *)v9 + 1) - *(_QWORD *)v9) >> 7;
      if ( v47 - 1 <= v46 )
      {
        v46 = *((unsigned int *)this + 38);
        if ( v47 <= v46 )
          goto LABEL_53;
      }
      else
      {
        LODWORD(v46) = v46 + 1;
      }
      *((_DWORD *)this + 37) = v46;
      return 1;
    }
    if ( stru_29FD810.value )
    {
      *(_OWORD *)&focusOut.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&focusOut.rotation.elt[1][1] = 0x3F800000u;
      focusOut.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&focusOut.translation.x, (__m128)0LL);
      focusOut.translation.z = 0.0;
      if ( !(*(__int64 (__fastcall **)(_QWORD, std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *, RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending *, unsigned __int64, std::vector<int> *, std::vector<float> *))(**((_QWORD **)this + 17) + 328LL))(
              *((_QWORD *)this + 17),
              st,
              asi,
              v29,
              sortedIndices,
              calculatedPriorities) )
        goto LABEL_41;
      v48 = (const RBX::Player *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 328LL))(*((_QWORD *)this + 17));
      st = (std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *)&focusOut;
      if ( !RBX::Player::getReplicationFocusCFrame2(v48, &focusOut) )
        goto LABEL_41;
      v52 = asi->cFrame.translation.x - focusOut.translation.x;
      v53 = asi->cFrame.translation.y - focusOut.translation.y;
      v54 = asi->cFrame.translation.z - focusOut.translation.z;
      v49 = (float *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 328LL))(*((_QWORD *)this + 17));
      if ( !v49 )
        goto LABEL_41;
      distanceSquared = fmaxf(0.000001, (float)(v54 * v54) + (float)((float)(v53 * v53) + (float)(v52 * v52)));
    }
    else
    {
      v49 = (float *)(*(__int64 (__fastcall **)(_QWORD, std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *, RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending *, unsigned __int64, std::vector<int> *, std::vector<float> *))(**((_QWORD **)this + 17) + 328LL))(
                       *((_QWORD *)this + 17),
                       st,
                       asi,
                       v29,
                       sortedIndices,
                       calculatedPriorities);
      if ( !v49 )
        goto LABEL_41;
      distanceSquared = asi->distanceSquared;
    }
    v51 = v49[124];
    if ( v51 > fsqrt(distanceSquared) )
      RBX::Player::setSimulationRadius((RBX::Player *)v49, v51);
    goto LABEL_41;
  }
  v30 = *((unsigned int *)this + 38);
  v31 = *(_QWORD *)st;
  if ( (__int64)(*((_QWORD *)st + 1) - *(_QWORD *)st) >> 7 <= v30 )
    return 0;
  *((_DWORD *)this + 38) = v30 + 1;
  v32 = (__int64)*(int *)(*(_QWORD *)sortedIndices + 4 * v30) << 7;
  *(_OWORD *)&asi->part = *(_OWORD *)(v31 + v32);
  asi->cFrame.rotation.elt[2][2] = *(float *)(v31 + v32 + 48);
  v33 = *(_OWORD *)(v31 + v32 + 16);
  *(_OWORD *)&asi->cFrame.rotation.elt[1][1] = *(_OWORD *)(v31 + v32 + 32);
  *(_OWORD *)&asi->cFrame.rotation.elt[0][0] = v33;
  asi->cFrame.translation.z = *(float *)(v31 + v32 + 60);
  *(_QWORD *)&asi->cFrame.translation.x = *(_QWORD *)(v31 + v32 + 52);
  *(_QWORD *)(&asi->notMine + 2) = *(_QWORD *)(v31 + v32 + 94);
  v34 = *(_OWORD *)(v31 + v32 + 64);
  *(_OWORD *)&asi->velocity.rotational.y = *(_OWORD *)(v31 + v32 + 80);
  *(_OWORD *)&asi->velocity.linear.x = v34;
  v35 = *(boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type **)(v31 + v32 + 104);
  v36 = *(boost::detail::sp_counted_base **)(v31 + v32 + 112);
  if ( v36 )
    _InterlockedAdd(&v36->use_count_, 1u);
  asi->assemblyPacketCache.px = v35;
  v37 = asi->assemblyPacketCache.pn.pi_;
  asi->assemblyPacketCache.pn.pi_ = v36;
  if ( v37 )
  {
    if ( !_InterlockedSub(&v37->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *, RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending *, boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>::element_type *, std::vector<int> *, std::vector<float> *))v37->_vptr$sp_counted_base
       + 2))(
        v37,
        st,
        asi,
        v35,
        sortedIndices,
        calculatedPriorities);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  *(_QWORD *)&asi->priorityWeight = *(_QWORD *)(v31 + v32 + 120);
  v38 = *((_DWORD *)this + 38);
  result = 1;
  if ( *((_DWORD *)this + 37) < v38 )
    *((_DWORD *)this + 37) = v38;
  return result;
}


// Address: 0xf42300 | Name: _ZN3RBX7Network15PhysicsSenderS240updateLocalPlayerSimulationRadiusSquaredEPNS_6PlayerEf
void __fastcall RBX::Network::PhysicsSenderS2::updateLocalPlayerSimulationRadiusSquared(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Player *player,
        float a3,
        float distanceSquared)
{
  float v4; // xmm1_4

  if ( player )
  {
    v4 = *((float *)player + 124);
    if ( v4 > fsqrt(a3) )
      RBX::Player::setSimulationRadius(player, v4);
  }
}


// Address: 0xf42320 | Name: _ZN3RBX7Network15PhysicsSenderS217endPacketIfNeededERN5boost10shared_ptrINS0_13NetworkStreamEEE14PacketPriorityiijibPb
bool __fastcall RBX::Network::PhysicsSenderS2::endPacketIfNeeded(
        RBX::Network::IdSerializer **this,
        boost::shared_ptr<RBX::Network::NetworkStream> *bitStream,
        unsigned int packetPriority,
        int PacketCount,
        int MaxPackets,
        unsigned int maxStreamSize,
        uint32_t lastStreamPostition,
        bool force,
        bool *rewind)
{
  __int64 v14; // rax
  RBX::Network::ConcurrentRakPeer *v15; // rdi
  boost::detail::sp_counted_base *pi; // rcx
  int v17; // r14d
  boost::detail::sp_counted_base *v18; // rbx
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v19; // rbx
  RBX::Time v20; // xmm0_8
  double v21; // xmm1_8
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  int v24; // [rsp+30h] [rbp-48h]
  boost::shared_ptr<const RBX::Network::NetworkStream> v26; // [rsp+38h] [rbp-40h] BYREF

  if ( rewind )
    *rewind = 0;
  if ( !bitStream->px
    || !force
    && (*(unsigned int (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)bitStream->px + 24LL))(bitStream->px) < maxStreamSize )
  {
    return 0;
  }
  v24 = MaxPackets;
  if ( lastStreamPostition
    && (*(unsigned int (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)bitStream->px + 24LL))(bitStream->px) >= maxStreamSize )
  {
    if ( rewind )
      *rewind = 1;
    RBX::Network::NetworkStream::SetWriteOffsetBytes(
      (RBX::Network::NetworkStream *)bitStream->px,
      lastStreamPostition,
      1);
  }
  RBX::Network::IdSerializer::serializeId(*(this + 17), (RBX::Network::NetworkStream *)bitStream->px, 0);
  v14 = (__int64)*(this + 17);
  v15 = *(RBX::Network::ConcurrentRakPeer **)(v14 + 184);
  v26.px = bitStream->px;
  pi = bitStream->pn.pi_;
  v26.pn.pi_ = pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v14 = (__int64)*(this + 17);
  }
  RBX::Network::ConcurrentRakPeer::Send(
    v15,
    (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__(packetPriority, &v26),
    PacketReliability::UNRELIABLE,
    PacketReliability::UNRELIABLE,
    0,
    *(RakNet::SystemAddress *)(v14 + 200),
    (RBX::Network::TimeIntervalMeter *)(v14 + 7096));
  v17 = MaxPackets;
  v18 = v26.pn.pi_;
  if ( v26.pn.pi_ )
  {
    if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  v19 = RBX::Network::Replicator::physicsSenderStats((RBX::Network::Replicator *)*(this + 17));
  if ( v19->physicsPacketsSent.firstTime )
  {
    v19->physicsPacketsSent.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    v19->physicsPacketsSent.firstTime = 0;
  }
  else
  {
    v20.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
    v21 = v20.sec - v19->physicsPacketsSent.timer.start.sec;
    v19->physicsPacketsSent.timer.start.sec = v20.sec;
    v17 = v24;
    RBX::RunningAverage<double,double>::sample(&v19->physicsPacketsSent.average, v21, v21);
  }
  v22 = RBX::Network::Replicator::physicsSenderStats((RBX::Network::Replicator *)*(this + 17));
  RBX::RunningAverage<int,double>::sample(
    &v22->physicsPacketsSentSize,
    *((_DWORD *)bitStream->px + 12) - *((_DWORD *)this + 66));
  v23 = bitStream->pn.pi_;
  *bitStream = 0;
  if ( v23 && !_InterlockedSub(&v23->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
    if ( !_InterlockedSub(&v23->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  }
  return v17 > 0 && PacketCount >= v17;
}


// Address: 0xf425e0 | Name: _ZN3RBX7Network15PhysicsSenderS219startPacketIfNeededERN5boost10shared_ptrINS0_13NetworkStreamEEEj
bool __fastcall RBX::Network::PhysicsSenderS2::startPacketIfNeeded(
        RBX::Network::PhysicsSenderS2 *this,
        boost::shared_ptr<RBX::Network::NetworkStream> *bitStream,
        unsigned int maxStreamSize)
{
  boost::detail::sp_if_not_array<RBX::Network::NetworkStream>::type v5; // rax
  boost::shared_ptr<RBX::Network::NetworkStream> v6; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Network::NetworkStream *px; // rdi
  const RBX::ServiceProvider *v9; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v11; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v13; // rbx
  RBX::Network::Replicator *v14; // r12
  float UpdateExpectedStepDelta; // xmm0_4
  RBX::Network::NetworkStream *v16; // rbx
  RBX::Network::NetworkStream *v17; // rbx
  __int64 v18; // rax
  RBX::Network::NetworkStream *v19; // rdi
  std::runtime_error *exception; // rbx
  float parent_high; // [rsp+Ch] [rbp-5Ch]
  float v22; // [rsp+Ch] [rbp-5Ch]
  boost::shared_ptr<RBX::Network::NetworkStream> inByteArray; // [rsp+10h] [rbp-58h] BYREF
  double sec; // [rsp+28h] [rbp-40h]
  RakNet::Time time; // [rsp+30h] [rbp-38h] BYREF
  unsigned int args; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-28h]

  v27 = __readfsqword(0x28u);
  if ( bitStream->px )
    return 0;
  args = maxStreamSize + (maxStreamSize >> 1);
  v5 = boost::make_shared<RBX::Network::NetworkStream,unsigned int>(&args);
  v6 = inByteArray;
  inByteArray = 0;
  pi = bitStream->pn.pi_;
  *bitStream = v6;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, unsigned int *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &args,
        v5.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( inByteArray.pn.pi_ )
  {
    if ( !_InterlockedSub(&inByteArray.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, unsigned int *, boost::detail::sp_counted_base *))inByteArray.pn.pi_->_vptr$sp_counted_base
       + 2))(
        inByteArray.pn.pi_,
        &args,
        v5.pn.pi_);
      if ( !_InterlockedSub(&inByteArray.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))inByteArray.pn.pi_->_vptr$sp_counted_base + 3))(inByteArray.pn.pi_);
    }
  }
  px = (RBX::Network::NetworkStream *)bitStream->px;
  *((_DWORD *)this + 66) = *((_DWORD *)bitStream->px + 12);
  LOBYTE(inByteArray.px) = 27;
  RBX::Network::NetworkStream::writeBytes(px, &inByteArray, 1u);
  v9 = (const RBX::ServiceProvider *)*((_QWORD *)this + 17);
  if ( !v9 )
    goto LABEL_19;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v9 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v9 = i;
  v11 = *((_QWORD *)v9 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (v13 = RBX::ServiceProvider::refByClass<RBX::Workspace>(v9)->px) == 0 )
  {
LABEL_19:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "PhysicsSenderS2 unable to find workspace.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  parent_high = (float)SHIDWORD(v13[3].parent->parent);
  v22 = RBX::Constants::worldDt() * parent_high;
  v14 = (RBX::Network::Replicator *)*((_QWORD *)this + 17);
  sec = RBX::TaskScheduler::getLastCycleTimestamp().sec;
  UpdateExpectedStepDelta = RBX::World::getUpdateExpectedStepDelta((RBX::World *)v13[3].parent);
  *(double *)&inByteArray.px = (float)(UpdateExpectedStepDelta + v22) + sec;
  time = RBX::Network::Replicator::rbxTimeToRakNetTime(v14, (const RBX::Time *)&inByteArray);
  v16 = (RBX::Network::NetworkStream *)bitStream->px;
  inByteArray.px = (boost::shared_ptr<RBX::Network::NetworkStream>::element_type *)time;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, (unsigned __int8 *)&args, 8u);
  RBX::Network::NetworkStream::writeBytes(v16, &args, 8u);
  *((RBX::Time *)this + 32) = RBX::Network::Replicator::raknetTimeToRbxTime(
                                *((RBX::Network::Replicator **)this + 17),
                                &time);
  v17 = (RBX::Network::NetworkStream *)bitStream->px;
  v18 = *((_QWORD *)this + 34) + 1LL;
  *((_QWORD *)this + 34) = v18;
  inByteArray.px = (boost::shared_ptr<RBX::Network::NetworkStream>::element_type *)v18;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, (unsigned __int8 *)&args, 8u);
  RBX::Network::NetworkStream::writeBytes(v17, &args, 8u);
  v19 = (RBX::Network::NetworkStream *)bitStream->px;
  LOBYTE(inByteArray.px) = -123;
  RBX::Network::NetworkStream::writeBytes(v19, &inByteArray, 1u);
  return 1;
}


// Address: 0xf428b0 | Name: _ZN3RBX7Network15PhysicsSenderS215sendPhysicsDataERNS0_13NetworkStreamEPKNS_12PartInstanceEfbPNS0_20PhysicsAssemblyCacheE
char __fastcall RBX::Network::PhysicsSenderS2::sendPhysicsData(
        RBX::Network::IdSerializer **this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::PartInstance *part,
        float timeOffsetDueToPhysics,
        bool notMine,
        RBX::Network::PhysicsAssemblyCache *assemblyCache)
{
  if ( !part || !RBX::Assembly::isAssemblyRootPrimitive(part->primitive.px) )
    return 0;
  RBX::Network::IdSerializer::serializeId(*(this + 17), bitStream, part);
  RBX::Network::PhysicsSenderS2::sendMechanism(
    (RBX::Network::PhysicsSenderS2 *)this,
    bitStream,
    part,
    timeOffsetDueToPhysics,
    notMine,
    assemblyCache);
  return 1;
}


// Address: 0xf42930 | Name: _ZN3RBX7Network15PhysicsSenderS212topNNextHalfERNSt3__16vectorINS0_21NetworkPhysicsMegaJob18AssemblyForSendingENS2_9allocatorIS5_EEEERNS3_IiNS6_IiEEEERNS3_IfNS6_IfEEEE
void __fastcall RBX::Network::PhysicsSenderS2::topNNextHalf(
        RBX::Network::PhysicsSenderS2 *this,
        std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *st,
        std::vector<int> *megaListRefIndices,
        std::vector<float> *megaListPriorities)
{
  RBX::Profiler::Token v6; // rbp
  uint64_t v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r13
  unsigned __int64 v10; // r12
  __int64 v11; // r13
  const void *v12; // r15
  signed __int64 v13; // rbp
  char *v14; // rbx
  RBX::Network::PhysicsSenderS2 *v15; // rbx
  struct _Unwind_Exception *v16; // rbx
  void *v17[2]; // [rsp+0h] [rbp-98h] BYREF
  char *v18; // [rsp+10h] [rbp-88h]
  RBX::Network::PhysicsSenderS2 *v19; // [rsp+20h] [rbp-78h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-70h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-68h]
  std::__wrap_iter<int *> __last; // [rsp+38h] [rbp-60h]
  char v23[8]; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+48h] [rbp-50h]
  void *v25; // [rsp+50h] [rbp-48h]

  if ( !(_BYTE)byte_29FD860 && __cxa_guard_acquire(&byte_29FD860) )
  {
    qword_29FD858 = RBX::Profiler::getToken("Network", "Further Prioritization", -1);
    __cxa_guard_release(&byte_29FD860);
  }
  v6 = qword_29FD858;
  v7 = RBX::Profiler::enterRegion(qword_29FD858);
  v8 = (__int64)(*((_QWORD *)st + 1) - *(_QWORD *)st) >> 7;
  v19 = this;
  v9 = *((unsigned int *)this + 40);
  v10 = (unsigned __int64)(v8 - v9) >> 1;
  if ( (_DWORD)v10 )
  {
    enterTimestamp = v7;
    token = v6;
    v11 = *(_QWORD *)megaListRefIndices + 4 * v9;
    __last.__i = (std::__wrap_iter<int *>::iterator_type)*((_QWORD *)megaListRefIndices + 1);
    *(_OWORD *)v17 = 0;
    v18 = 0;
    v12 = *(const void **)megaListPriorities;
    v13 = *((_QWORD *)megaListPriorities + 1) - *(_QWORD *)megaListPriorities;
    if ( v13 )
    {
      if ( (unsigned __int64)(v13 >> 2) >> 62 )
      {
        v16 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(v17);
        __cxa_guard_abort(&byte_29FD860);
        _Unwind_Resume(v16);
      }
      v14 = (char *)operator new(v13);
      v17[1] = v14;
      v17[0] = v14;
      v18 = &v14[4 * (v13 >> 2)];
      if ( v13 > 0 )
      {
        memcpy(v14, v12, v13);
        v17[1] = &v14[v13];
      }
    }
    boost::bind<bool,int,int,std::vector<float> &,bool,boost::arg<1>,boost::arg<2>,std::vector<float>,bool>(
      v23,
      RBX::Network::NetworkPhysicsMegaJob::priorityCompareWithIndices,
      v17,
      *((_DWORD *)v19 + 32) != 3);
    v6 = token;
    std::__nth_element<boost::_bi::bind_t<bool,bool (*)(int,int,std::vector<float> &,bool),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::vector<float>>,boost::_bi::value<bool>>> &,std::__wrap_iter<int *>>(
      (std::__wrap_iter<int *>)v11,
      (std::__wrap_iter<int *>)(v11 + 4LL * (unsigned int)v10),
      __last,
      (boost::_bi::bind_t<bool,bool (*)(int,int,std::vector<float> &,bool),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::vector<float> >,boost::_bi::value<bool> > > *)v23);
    v15 = v19;
    if ( ptr )
    {
      v25 = ptr;
      operator delete(ptr);
    }
    if ( v17[0] )
    {
      v17[1] = v17[0];
      operator delete(v17[0]);
    }
    LODWORD(v8) = v10 + *((_DWORD *)v15 + 40);
    v7 = enterTimestamp;
  }
  else
  {
    v15 = v19;
  }
  *((_DWORD *)v15 + 40) = v8;
  RBX::Profiler::leaveRegion(v6, v7);
}


// Address: 0xf42b80 | Name: _ZN3RBX7Network15PhysicsSenderS213sendMechanismERNS0_13NetworkStreamEPKNS_12PartInstanceEfbPNS0_20PhysicsAssemblyCacheE
void __fastcall RBX::Network::PhysicsSenderS2::sendMechanism(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::PartInstance *part,
        float timeOffsetDueToPhysics,
        _BOOL4 notMine,
        RBX::Network::PhysicsAssemblyCache *assemblyCache)
{
  int v9; // ebp
  const RBX::Assembly *ConstPrimitiveAssembly; // rax
  const RBX::Assembly *v11; // r13
  RBX::Network::PhysicsAssemblyCache_0 *v12; // rbx
  int num; // r12d
  bool IfUpToDate; // al
  RBX::Network::PhysicsSenderS2 *v15; // rbx
  RBX::PartInstance *ReplicationRootPart; // rax
  RBX::PartInstance *v17; // rax
  int v18; // eax
  int v19; // r15d
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v20; // rbp
  RBX::RunningAverage<int,double> *p_mechanismSize; // rbp
  int v22; // eax
  int v23; // eax
  char inByteArray; // [rsp+7h] [rbp-51h] BYREF
  _BOOL4 v25; // [rsp+8h] [rbp-50h]
  float v26; // [rsp+Ch] [rbp-4Ch]
  unsigned int startByte; // [rsp+10h] [rbp-48h]
  uint32_t newReadOffset; // [rsp+14h] [rbp-44h]
  RBX::Network::PhysicsAssemblyCache_0 *v29; // [rsp+18h] [rbp-40h]
  RBX::Network::PhysicsSenderS2 *v30; // [rsp+20h] [rbp-38h]

  v26 = timeOffsetDueToPhysics;
  v30 = this;
  v9 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(part->primitive.px);
  if ( !ConstPrimitiveAssembly )
    return;
  v11 = ConstPrimitiveAssembly;
  v25 = notMine;
  v12 = assemblyCache;
  num = ConstPrimitiveAssembly->children.array.num;
  inByteArray = ConstPrimitiveAssembly->networkHumanoidState | (32 * (num == 0));
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  v29 = v12;
  IfUpToDate = RBX::Network::PhysicsAssemblyCache::fetchIfUpToDate(v12, v11, bitStream);
  v15 = v30;
  if ( !IfUpToDate )
  {
    startByte = *((_DWORD *)bitStream + 12);
    ReplicationRootPart = RBX::PartInstance::getReplicationRootPart(part);
    if ( *((_BYTE *)v15 + 145) )
    {
      newReadOffset = *((_DWORD *)bitStream + 12);
      RBX::Network::PhysicsSenderS2::writeAssemblyWithFramebuffers(v15, bitStream, v11, v26, v25, ReplicationRootPart);
      RBX::Network::NetworkStream::SetReadOffsetBytes(bitStream, newReadOffset);
      if ( !num )
        goto LABEL_6;
    }
    else
    {
      RBX::Network::PhysicsSenderS2::writeAssemblyWithFramebuffers(v15, bitStream, v11, v26, v25, ReplicationRootPart);
      if ( !num )
      {
LABEL_6:
        if ( *((_BYTE *)v15 + 145) )
        {
          v18 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
          RBX::Network::PhysicsAssemblyCache::update(v29, v11, bitStream, startByte, v18 - startByte);
        }
        goto LABEL_8;
      }
    }
    v17 = RBX::PartInstance::getReplicationRootPart(part);
    RBX::Network::PhysicsSenderS2::sendChildAssemblyRecursive(v15, bitStream, v11, v26, v25, v17);
    RBX::Network::IdSerializer::serializeId(*((RBX::Network::IdSerializer **)v15 + 17), bitStream, 0);
    goto LABEL_6;
  }
LABEL_8:
  v19 = v9;
  if ( stru_29FD648.value && *((_BYTE *)v15 + 144) )
  {
    v20 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)v15 + 17));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v20->details.mechanism.timer.start.sec >= v20->details.mechanism.interval )
    {
      *(_QWORD *)&v20->details.mechanism.valueLastInterval = (unsigned int)v20->details.mechanism.valueCurrentInterval;
      v20->details.mechanism.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++v20->details.mechanism.valueCurrentInterval;
    p_mechanismSize = &RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)v15 + 17))->details.mechanismSize;
    v22 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    RBX::RunningAverage<int,double>::sample(p_mechanismSize, v22 - v19);
  }
  if ( stru_29FDC88.value )
  {
    v23 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    *(_DWORD *)(*((_QWORD *)v30 + 17) + 30536LL) = v23 - v19;
  }
}


// Address: 0xf42dc0 | Name: _ZN3RBX7Network15PhysicsSenderS215writeAssemblyS2ERNS0_13NetworkStreamEPKNS_8AssemblyEfbPNS_12PartInstanceE
void __fastcall RBX::Network::PhysicsSenderS2::writeAssemblyS2(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Assembly *assembly,
        float timeOffsetDueToPhysics,
        bool notMine,
        RBX::PartInstance *replicationRoot)
{
  uint32_t v6; // ebp

  if ( *((_BYTE *)this + 145) )
  {
    v6 = *((_DWORD *)bitStream + 12);
    RBX::Network::PhysicsSenderS2::writeAssemblyWithFramebuffers(
      this,
      bitStream,
      assembly,
      timeOffsetDueToPhysics,
      notMine,
      replicationRoot);
    RBX::Network::NetworkStream::SetReadOffsetBytes(bitStream, v6);
  }
  else
  {
    RBX::Network::PhysicsSenderS2::writeAssemblyWithFramebuffers(
      this,
      bitStream,
      assembly,
      timeOffsetDueToPhysics,
      notMine,
      replicationRoot);
  }
}


// Address: 0xf42e00 | Name: _ZN3RBX7Network15PhysicsSenderS226sendChildAssemblyRecursiveEPNS0_13NetworkStreamEPKNS_8AssemblyEfbPNS_12PartInstanceE
void __fastcall RBX::Network::PhysicsSenderS2::sendChildAssemblyRecursive(
        RBX::Network::IdSerializer **this,
        uint32_t *bitStream,
        const RBX::Assembly *assembly,
        float timeOffsetDueToPhysics,
        bool notMine,
        RBX::PartInstance *replicationRoot)
{
  const RBX::Assembly *v6; // rbx
  __int64 v7; // r13
  RBX::IndexedTree *v8; // rax
  const RBX::Assembly *p_children; // rbp
  const RBX::PartInstance *v10; // r14
  bool v11; // r14
  RBX::PartInstance *v12; // rbx
  uint32_t newReadOffset; // [rsp+14h] [rbp-44h]

  if ( assembly->children.array.num > 0 )
  {
    v6 = assembly;
    v7 = 0;
    do
    {
      v8 = v6->children.array.data[v7];
      p_children = (const RBX::Assembly *)&v8[-1].children;
      if ( !v8 )
        p_children = 0;
      v10 = RBX::PartInstance::fromConstAssembly(p_children);
      if ( RBX::Network::IdSerializer::canSerializeId(*(this + 17), v10) )
      {
        RBX::Network::IdSerializer::serializeId(*(this + 17), (RBX::Network::NetworkStream *)bitStream, v10);
        if ( *((_BYTE *)this + 145) )
        {
          newReadOffset = bitStream[12];
          v11 = notMine;
          v12 = replicationRoot;
          RBX::Network::PhysicsSenderS2::writeAssemblyWithFramebuffers(
            (RBX::Network::PhysicsSenderS2 *)this,
            (RBX::Network::NetworkStream *)bitStream,
            p_children,
            timeOffsetDueToPhysics,
            notMine,
            replicationRoot);
          RBX::Network::NetworkStream::SetReadOffsetBytes((RBX::Network::NetworkStream *)bitStream, newReadOffset);
        }
        else
        {
          v11 = notMine;
          v12 = replicationRoot;
          RBX::Network::PhysicsSenderS2::writeAssemblyWithFramebuffers(
            (RBX::Network::PhysicsSenderS2 *)this,
            (RBX::Network::NetworkStream *)bitStream,
            p_children,
            timeOffsetDueToPhysics,
            notMine,
            replicationRoot);
        }
        RBX::Network::PhysicsSenderS2::sendChildAssemblyRecursive(
          (RBX::Network::PhysicsSenderS2 *)this,
          (RBX::Network::NetworkStream *)bitStream,
          p_children,
          timeOffsetDueToPhysics,
          v11,
          v12);
        v6 = assembly;
      }
      ++v7;
    }
    while ( v7 < v6->children.array.num );
  }
}


// Address: 0xf42f30 | Name: _ZN3RBX7Network15PhysicsSenderS229writeAssemblyWithFramebuffersERNS0_13NetworkStreamEPKNS_8AssemblyEfbPNS_12PartInstanceE
void __fastcall RBX::Network::PhysicsSenderS2::writeAssemblyWithFramebuffers(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Assembly *assembly,
        float timeOffsetDueToPhysics,
        bool notMine,
        RBX::PartInstance *replicationRoot)
{
  const RBX::CompactCFrame *v8; // rbp
  __int64 v9; // r14
  char inByteArray; // [rsp+Fh] [rbp-49h] BYREF
  float v11; // [rsp+10h] [rbp-48h]
  unsigned __int8 v12[4]; // [rsp+14h] [rbp-44h] BYREF
  RBX::PartInstance *v13; // [rsp+18h] [rbp-40h]
  unsigned __int8 outByteArray[52]; // [rsp+24h] [rbp-34h] BYREF

  v13 = replicationRoot;
  v11 = timeOffsetDueToPhysics;
  G3D::Array<RBX::CompactCFrame,10,32ul>::resize((G3D::Array<RBX::CompactCFrame,10,32> *)((char *)this + 72), 0, 1);
  RBX::Assembly::getPhysics(assembly, (G3D::Array<RBX::CompactCFrame,10,32> *)((char *)this + 72));
  RBX::Network::serializeUnsignedVarint(*((_DWORD *)this + 20), bitStream);
  if ( *((_DWORD *)this + 20) )
  {
    v8 = (const RBX::CompactCFrame *)*((_QWORD *)this + 9);
    v9 = 28LL * *((int *)this + 20);
    do
    {
      RBX::Network::PhysicsSenderS2::writeCompactCFrame(this, bitStream, v8++);
      v9 -= 28;
    }
    while ( v9 );
  }
  if ( *((_BYTE *)this + 145) )
  {
    if ( notMine )
    {
      RBX::Network::PhysicsSenderS2::SendFrameBuffers(this, bitStream, assembly);
    }
    else
    {
      inByteArray = 1;
      RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
      *(float *)v12 = v11;
      RBX::Network::NetworkStream::ReverseBytes(v12, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
      RBX::Network::PhysicsSenderS2::writePVS2(this, bitStream, assembly, v13);
    }
  }
  else
  {
    RBX::Network::PhysicsSenderS2::writePVS2(this, bitStream, assembly, v13);
  }
}


// Address: 0xf43070 | Name: _ZN3RBX7Network15PhysicsSenderS216writeMotorAnglesERNS0_13NetworkStreamEPKNS_8AssemblyE
void __fastcall RBX::Network::PhysicsSenderS2::writeMotorAngles(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Assembly *assembly)
{
  const RBX::CompactCFrame *v4; // rbx
  __int64 v5; // r12

  G3D::Array<RBX::CompactCFrame,10,32ul>::resize((G3D::Array<RBX::CompactCFrame,10,32> *)((char *)this + 72), 0, 1);
  RBX::Assembly::getPhysics(assembly, (G3D::Array<RBX::CompactCFrame,10,32> *)((char *)this + 72));
  RBX::Network::serializeUnsignedVarint(*((_DWORD *)this + 20), bitStream);
  if ( *((_DWORD *)this + 20) )
  {
    v4 = (const RBX::CompactCFrame *)*((_QWORD *)this + 9);
    v5 = 28LL * *((int *)this + 20);
    do
    {
      RBX::Network::PhysicsSenderS2::writeCompactCFrame(this, bitStream, v4++);
      v5 -= 28;
    }
    while ( v5 );
  }
}


// Address: 0xf43100 | Name: _ZN3RBX7Network15PhysicsSenderS216SendFrameBuffersERNS0_13NetworkStreamEPKNS_8AssemblyE
void __fastcall RBX::Network::PhysicsSenderS2::SendFrameBuffers(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Assembly *assembly)
{
  _QWORD *v4; // rbx
  _BYTE *v5; // rax
  unsigned __int8 v6; // bp
  int v7; // r15d
  int v8; // esi
  __int64 v9; // r12
  float v10; // xmm0_4
  char inByteArray; // [rsp+Eh] [rbp-3Ah] BYREF
  unsigned __int8 v12; // [rsp+Fh] [rbp-39h] BYREF
  unsigned __int8 v13[4]; // [rsp+10h] [rbp-38h] BYREF
  unsigned __int8 outByteArray[52]; // [rsp+14h] [rbp-34h] BYREF

  v4 = (_QWORD *)*((_QWORD *)RBX::Assembly::getConstAssemblyPrimitive(assembly) + 16);
  if ( v4 )
  {
    if ( v4[8] && (v5 = (_BYTE *)v4[6]) != 0 )
    {
      v6 = 0;
      v7 = 0;
      do
      {
        if ( *v5 )
        {
          v8 = 1;
          if ( !*((_BYTE *)this + 108) )
            v8 = dword_284B460;
          if ( v8 <= v6 )
            ++v7;
          else
            ++v6;
        }
        v5 += 96;
        if ( v5 == (_BYTE *)v4[5] )
          v5 = (_BYTE *)v4[4];
        if ( v5 == (_BYTE *)v4[7] )
          v5 = 0;
      }
      while ( v5 );
    }
    else
    {
      v7 = 0;
      v6 = 0;
    }
    v12 = v6;
    RBX::Network::NetworkStream::writeBytes(bitStream, &v12, 1u);
    if ( v4[8] && (v9 = v4[6]) != 0 )
    {
      while ( v6 )
      {
        if ( *(_BYTE *)v9 )
        {
          if ( v7 )
          {
            --v7;
          }
          else
          {
            --v6;
            v10 = *((double *)this + 32) - *(double *)(v9 + 88);
            *(float *)v13 = v10;
            RBX::Network::NetworkStream::ReverseBytes(v13, outByteArray, 4u);
            RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
            RBX::Network::PhysicsSenderS2::writeCoordinateFrame(
              this,
              bitStream,
              (const RBX::CoordinateFrame *)(v9 + 12));
            RBX::Network::PhysicsSenderS2::writeVelocity(this, bitStream, (const RBX::Velocity *)(v9 + 60));
            RBX::Network::IdSerializer::serializeId(
              *((RBX::Network::IdSerializer **)this + 17),
              bitStream,
              (const RBX::Guid *)(v9 + 4));
            v7 = 0;
          }
        }
        v9 += 96;
        if ( v9 == v4[5] )
          v9 = v4[4];
        if ( v9 == v4[7] )
          v9 = 0;
        if ( !v9 )
          goto LABEL_31;
      }
    }
    else
    {
LABEL_31:
      if ( v6 )
      {
        if ( byte_29FD7E0 )
          FLog::FastLogFormatted(byte_29FD7E0, "to many left 0x%x", v6);
      }
    }
  }
  else
  {
    inByteArray = 0;
    RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  }
}


// Address: 0xf43310 | Name: _ZN3RBX7Network15PhysicsSenderS220SendPVAsFrameBuffersERNS0_13NetworkStreamEPKNS_8AssemblyEfPNS_12PartInstanceE
void __fastcall RBX::Network::PhysicsSenderS2::SendPVAsFrameBuffers(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Assembly *assembly,
        float timeOffsetDueToPhysics,
        RBX::PartInstance *replicationRoot)
{
  char inByteArray; // [rsp+3h] [rbp-35h] BYREF
  float v8; // [rsp+4h] [rbp-34h]
  unsigned __int8 v9[4]; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int8 outByteArray[44]; // [rsp+Ch] [rbp-2Ch] BYREF

  v8 = timeOffsetDueToPhysics;
  inByteArray = 1;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  *(float *)v9 = v8;
  RBX::Network::NetworkStream::ReverseBytes(v9, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  RBX::Network::PhysicsSenderS2::writePVS2(this, bitStream, assembly, replicationRoot);
}


// Address: 0xf433a0 | Name: _ZN3RBX7Network15PhysicsSenderS29writePVS2ERNS0_13NetworkStreamEPKNS_8AssemblyEPNS_12PartInstanceE
void __fastcall RBX::Network::PhysicsSenderS2::writePVS2(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Assembly *a,
        RBX::PartInstance *replicationRoot)
{
  const RBX::PV *PV; // rbx
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  float v8; // xmm2_4
  float y; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm1_4
  __m128 y_low; // xmm5
  float z; // xmm9_4
  float x; // xmm7_4
  __m128 x_low; // xmm6
  __m128 v16; // xmm4
  __m128 z_low; // xmm3
  __m128 v18; // xmm11
  __m128 v19; // xmm10
  __m128 v20; // xmm8
  __m128 v21; // xmm1
  float v22; // xmm2_4
  float v23; // xmm0_4
  __m128 v24; // xmm4
  __m128 v25; // xmm7
  float v26; // xmm0_4
  const RBX::Primitive *v27; // rax
  const RBX::Primitive *v28; // rax
  RBX::Network::IdSerializer *v29; // rdi
  RBX::PV v30; // [rsp+8h] [rbp-F0h] BYREF
  RBX::PV cFrame; // [rsp+50h] [rbp-A8h] BYREF
  G3D::CoordinateFrame v32; // [rsp+A0h] [rbp-58h] BYREF

  if ( replicationRoot
    && ((*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 432LL))(*((_QWORD *)this + 17))
     || replicationRoot->guid.scope.peerId.peerId) )
  {
    PV = RBX::Primitive::getPV(replicationRoot->primitive.px);
    ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(a);
    RBX::Primitive::getLatestNetworkedPVorCurrentState(&v30, ConstAssemblyPrimitive);
    G3D::CoordinateFrame::toObjectSpace(&v32, &PV->position, &v30.position);
    v8 = v30.position.translation.z - PV->position.translation.z;
    y = PV->velocity.rotational.y;
    v10 = v30.position.translation.x - PV->position.translation.x;
    v11 = v10 * y;
    y_low = (__m128)LODWORD(v30.velocity.rotational.y);
    y_low.m128_f32[0] = v30.velocity.rotational.y - y;
    z = PV->velocity.rotational.z;
    x = PV->velocity.rotational.x;
    x_low = (__m128)LODWORD(v30.velocity.linear.x);
    x_low.m128_f32[0] = v30.velocity.linear.x
                      - (float)((float)((float)(y * v8)
                                      - (float)((float)(v30.position.translation.y - PV->position.translation.y) * z))
                              + PV->velocity.linear.x);
    v16 = (__m128)LODWORD(v30.velocity.linear.y);
    v16.m128_f32[0] = v30.velocity.linear.y
                    - (float)((float)((float)(v10 * z) - (float)(v8 * x)) + PV->velocity.linear.y);
    z_low = (__m128)LODWORD(v30.velocity.linear.z);
    z_low.m128_f32[0] = v30.velocity.linear.z
                      - (float)((float)((float)((float)(v30.position.translation.y - PV->position.translation.y) * x)
                                      - v11)
                              + PV->velocity.linear.z);
    v18 = (__m128)*(unsigned __int64 *)&PV->position.rotation.elt[0][0];
    v19 = (__m128)*(unsigned __int64 *)&PV->position.rotation.elt[1][0];
    v20 = (__m128)*(unsigned __int64 *)&PV->position.rotation.elt[2][0];
    v21 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v20),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v19),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v18)));
    v22 = PV->position.rotation.elt[0][2];
    v23 = PV->position.rotation.elt[1][2];
    v16.m128_f32[0] = (float)(v16.m128_f32[0] * v23) + (float)(x_low.m128_f32[0] * v22);
    x_low.m128_i32[0] = LODWORD(PV->position.rotation.elt[2][2]);
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + v16.m128_f32[0];
    v24 = (__m128)LODWORD(v30.velocity.rotational.x);
    v24.m128_f32[0] = v30.velocity.rotational.x - x;
    v25 = (__m128)LODWORD(v30.velocity.rotational.z);
    v25.m128_f32[0] = v30.velocity.rotational.z - z;
    v26 = (float)((float)(v23 * y_low.m128_f32[0]) + (float)(v22 * v24.m128_f32[0]))
        + (float)(x_low.m128_f32[0] * (float)(v30.velocity.rotational.z - z));
    cFrame.position = v32;
    _mm_storel_ps((double *)&cFrame.velocity.linear.x, v21);
    LODWORD(cFrame.velocity.linear.z) = z_low.m128_i32[0];
    _mm_storel_ps(
      (double *)&cFrame.velocity.rotational.x,
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v20),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v19), _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v18))));
    cFrame.velocity.rotational.z = v26;
    RBX::Network::PhysicsSenderS2::writeCoordinateFrame(this, bitStream, &cFrame.position);
    RBX::Network::PhysicsSenderS2::writeVelocity(this, bitStream, &cFrame.velocity);
    RBX::Network::IdSerializer::serializeId(*((RBX::Network::IdSerializer **)this + 17), bitStream, replicationRoot);
  }
  else
  {
    v27 = RBX::Assembly::getConstAssemblyPrimitive(a);
    RBX::Primitive::getLatestNetworkedPVorCurrentState(&v30, v27);
    v28 = RBX::Assembly::getConstAssemblyPrimitive(a);
    RBX::Primitive::getLatestNetworkedPVorCurrentState(&cFrame, v28);
    RBX::Network::PhysicsSenderS2::writeCoordinateFrame(this, bitStream, &v30.position);
    RBX::Network::PhysicsSenderS2::writeVelocity(this, bitStream, &cFrame.velocity);
    v29 = (RBX::Network::IdSerializer *)*((_QWORD *)this + 17);
    *(_QWORD *)&v32.rotation.elt[0][0] = 0xFFFFFFFFLL;
    RBX::Network::IdSerializer::serializeId(v29, bitStream, (const RBX::Guid *)&v32);
  }
}


// Address: 0xf43690 | Name: _ZN3RBX7Network15PhysicsSenderS220writeCoordinateFrameERNS0_13NetworkStreamERKN3G3D15CoordinateFrameE
void __fastcall RBX::Network::PhysicsSenderS2::writeCoordinateFrame(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::CoordinateFrame *cFrame)
{
  int v5; // r13d
  int v6; // r14d
  int v7; // r15d
  int v8; // ebp
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v9; // rbx
  int v10; // r15d
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v11; // rax
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v12; // rbx
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v13; // rax
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v14; // rbx
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v15; // rax

  v5 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  RBX::Network::Compressor::writeTranslation(bitStream, &cFrame->translation);
  v6 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  RBX::Network::Compressor::writeRotation(bitStream, &cFrame->rotation);
  v7 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  if ( stru_29FD648.value && *((_BYTE *)this + 144) )
  {
    v8 = v6 - v5;
    v9 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v9->details.translation.timer.start.sec >= v9->details.translation.interval )
    {
      *(_QWORD *)&v9->details.translation.valueLastInterval = (unsigned int)v9->details.translation.valueCurrentInterval;
      v9->details.translation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    v10 = v7 - v6;
    ++v9->details.translation.valueCurrentInterval;
    v11 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
    RBX::RunningAverage<int,double>::sample(&v11->details.translationSize, v8);
    v12 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v12->details.rotation.timer.start.sec >= v12->details.rotation.interval )
    {
      *(_QWORD *)&v12->details.rotation.valueLastInterval = (unsigned int)v12->details.rotation.valueCurrentInterval;
      v12->details.rotation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++v12->details.rotation.valueCurrentInterval;
    v13 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
    RBX::RunningAverage<int,double>::sample(&v13->details.rotationSize, v10);
    v14 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v14->details.mechanismCFrame.timer.start.sec >= v14->details.mechanismCFrame.interval )
    {
      *(_QWORD *)&v14->details.mechanismCFrame.valueLastInterval = (unsigned int)v14->details.mechanismCFrame.valueCurrentInterval;
      v14->details.mechanismCFrame.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++v14->details.mechanismCFrame.valueCurrentInterval;
    v15 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
    RBX::RunningAverage<int,double>::sample(&v15->details.mechanismCFrameSize, v8 + v10);
  }
}


// Address: 0xf43870 | Name: _ZN3RBX7Network15PhysicsSenderS213writeVelocityERNS0_13NetworkStreamERKNS_8VelocityE
void __fastcall RBX::Network::PhysicsSenderS2::writeVelocity(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Velocity *velocity)
{
  int v4; // r14d
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v5; // rbp
  RBX::RunningAverage<int,double> *p_velocitySize; // rbp
  int v7; // eax

  v4 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  RBX::Network::Compressor::writeVelocity(bitStream, &velocity->linear);
  RBX::Network::Compressor::writeVelocity(bitStream, &velocity->rotational);
  if ( stru_29FD648.value && *((_BYTE *)this + 144) )
  {
    v5 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v5->details.velocity.timer.start.sec >= v5->details.velocity.interval )
    {
      *(_QWORD *)&v5->details.velocity.valueLastInterval = (unsigned int)v5->details.velocity.valueCurrentInterval;
      v5->details.velocity.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++v5->details.velocity.valueCurrentInterval;
    p_velocitySize = &RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17))->details.velocitySize;
    v7 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    RBX::RunningAverage<int,double>::sample(p_velocitySize, v7 - v4);
  }
}


// Address: 0xf43950 | Name: _ZN3RBX7Network15PhysicsSenderS218writeCompactCFrameERNS0_13NetworkStreamERKNS_13CompactCFrameE
void __fastcall RBX::Network::PhysicsSenderS2::writeCompactCFrame(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::CompactCFrame *cFrame)
{
  __m128 v4; // xmm0
  float v5; // xmm1_4
  __m128 v6; // xmm0
  bool v7; // r13
  bool v8; // bp
  __m128d v9; // xmm0
  __m128d rotationangle_low; // xmm0
  __m128d v11; // xmm0
  int v12; // ebp
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v13; // rbp
  RBX::RunningAverage<int,double> *p_translationSize; // rbp
  int v15; // eax
  int v16; // ebp
  RBX::Network::ReplicatorStats::PhysicsSenderStats *v17; // rbx
  RBX::RunningAverage<int,double> *p_rotationSize; // rbx
  int v19; // eax
  double v20; // [rsp+8h] [rbp-A0h]
  double v21; // [rsp+8h] [rbp-A0h]
  int v22; // [rsp+8h] [rbp-A0h]
  unsigned __int64 v23; // [rsp+10h] [rbp-98h]
  unsigned __int64 v24; // [rsp+10h] [rbp-98h]
  RBX::Matrix3 inByteArray; // [rsp+20h] [rbp-88h] BYREF
  __int64 v26; // [rsp+44h] [rbp-64h]
  float z; // [rsp+4Ch] [rbp-5Ch]
  G3D::Matrix3 v28; // [rsp+50h] [rbp-58h] BYREF

  v4 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&cFrame->translation.y,
         (__m128)*(unsigned __int64 *)&cFrame->translation.y);
  v5 = (float)(cFrame->translation.x * cFrame->translation.x) + v4.m128_f32[0];
  v6 = _mm_shuffle_ps(v4, v4, 229);
  v6.m128_f32[0] = v6.m128_f32[0] + v5;
  v7 = 1;
  v8 = 1;
  if ( v6.m128_f32[0] != 0.0 )
  {
    v9 = (__m128d)_mm_and_ps(v6, (__m128)xmmword_3E5B40);
    v20 = *(float *)v9.m128d_f64;
    *(double *)&v23 = *(float *)v9.m128d_f64 + 1.0;
    v9.m128d_f64[0] = G3D::inf();
    v9.m128d_f64[0] = _mm_cmpeq_sd(v9, (__m128d)v23).m128d_f64[0];
    v8 = COERCE_DOUBLE(
           *(_QWORD *)&v9.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v9.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v23 * 0.000009999999747378752)) >= v20;
  }
  rotationangle_low = (__m128d)LODWORD(cFrame->rotationangle);
  if ( *(float *)rotationangle_low.m128d_f64 != 0.0 )
  {
    v11 = _mm_and_pd(rotationangle_low, (__m128d)xmmword_3E5B40);
    v21 = *(float *)v11.m128d_f64;
    *(double *)&v24 = *(float *)v11.m128d_f64 + 1.0;
    v11.m128d_f64[0] = G3D::inf();
    v11.m128d_f64[0] = _mm_cmpeq_sd(v11, (__m128d)v24).m128d_f64[0];
    v7 = COERCE_DOUBLE(
           *(_QWORD *)&v11.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v11.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v24 * 0.000009999999747378752)) >= v21;
  }
  LOBYTE(inByteArray.elt[0][0]) = !v8 | (2 * !v7);
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  if ( !v8 )
  {
    v12 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    RBX::Network::Compressor::writeTranslation(bitStream, &cFrame->translation);
    if ( stru_29FD648.value )
    {
      if ( *((_BYTE *)this + 144) )
      {
        v22 = v12;
        v13 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
        if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v13->details.translation.timer.start.sec >= v13->details.translation.interval )
        {
          *(_QWORD *)&v13->details.translation.valueLastInterval = (unsigned int)v13->details.translation.valueCurrentInterval;
          v13->details.translation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
        }
        ++v13->details.translation.valueCurrentInterval;
        p_translationSize = &RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17))->details.translationSize;
        v15 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
        RBX::RunningAverage<int,double>::sample(p_translationSize, v15 - v22);
      }
    }
  }
  if ( !v7 )
  {
    v16 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    G3D::Matrix3::fromAxisAngleFast(&v28, &cFrame->rotationaxis, cFrame->rotationangle);
    inByteArray = v28;
    v26 = *(_QWORD *)&cFrame->translation.x;
    z = cFrame->translation.z;
    RBX::Network::Compressor::writeRotationCompact(bitStream, &inByteArray);
    if ( stru_29FD648.value )
    {
      if ( *((_BYTE *)this + 144) )
      {
        v17 = RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17));
        if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v17->details.rotation.timer.start.sec >= v17->details.rotation.interval )
        {
          *(_QWORD *)&v17->details.rotation.valueLastInterval = (unsigned int)v17->details.rotation.valueCurrentInterval;
          v17->details.rotation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
        }
        ++v17->details.rotation.valueCurrentInterval;
        p_rotationSize = &RBX::Network::Replicator::physicsSenderStats(*((RBX::Network::Replicator **)this + 17))->details.rotationSize;
        v19 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
        RBX::RunningAverage<int,double>::sample(p_rotationSize, v19 - v16);
      }
    }
  }
}


// Address: 0xf43c50 | Name: _ZN3RBX7Network15PhysicsSenderS212writeTouchesINSt3__14listINS_9TouchPairENS3_9allocatorIS5_EEEEEEbRNS0_13NetworkStreamEjRT_
bool __fastcall RBX::Network::PhysicsSenderS2::writeTouches<std::list<RBX::TouchPair>>(
        RBX::Network::PhysicsSenderS2 *this,
        RBX::Network::NetworkStream *bitStream,
        unsigned int maxBitStreamSize,
        std::list<RBX::TouchPair> *touchPairList)
{
  std::__list_node_base<RBX::TouchPair,void *>::__link_pointer next; // rbx
  bool v7; // bp
  int prev; // r12d
  RBX::Network::PhysicsSenderS2 *v9; // rbp
  __int64 v10; // rsi
  std::__list_node_base<RBX::TouchPair,void *>::__link_pointer v11; // rcx
  const char *v12; // rcx
  std::__list_node_base<RBX::TouchPair,void *>::__link_pointer v13; // r15
  const char *v14; // r15
  const RakNet::SystemAddress *v15; // rsi
  bool v16; // r14
  const char *v17; // r12
  int v18; // ebp
  bool v19; // r14
  const char *v20; // r12
  int v21; // ebp
  unsigned int v22; // eax
  bool v24; // [rsp+0h] [rbp-78h] BYREF
  _BYTE v25[15]; // [rsp+1h] [rbp-77h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  int v27; // [rsp+1Ch] [rbp-5Ch]
  RBX::SystemAddress right; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v29; // [rsp+2Ch] [rbp-4Ch]
  std::list<RBX::TouchPair> *v30; // [rsp+30h] [rbp-48h]
  const char *v31; // [rsp+38h] [rbp-40h]
  RBX::Network::PhysicsSenderS2 *v32; // [rsp+40h] [rbp-38h]

  v29 = maxBitStreamSize;
  v32 = this;
  right = RBX::Network::RakNetToRbxAddress((const RakNet::SystemAddress *)(*((_QWORD *)this + 17) + 200LL));
  next = touchPairList->__end_.__next_;
  if ( touchPairList == (std::list<RBX::TouchPair> *)next )
  {
    v7 = 0;
  }
  else
  {
    v7 = 0;
    v30 = touchPairList;
    while ( 1 )
    {
      if ( !RBX::SystemAddress::operator==((const RBX::SystemAddress *)((char *)&next[3].__prev_ + 4), &right) )
      {
        prev = (int)next[3].__prev_;
        v27 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
        v9 = v32;
        RBX::Network::IdSerializer::serializeId(
          *((RBX::Network::IdSerializer **)v32 + 17),
          bitStream,
          (const RBX::Instance *)next[1].__prev_);
        RBX::Network::IdSerializer::serializeId(
          *((RBX::Network::IdSerializer **)v9 + 17),
          bitStream,
          (const RBX::Instance *)next[2].__prev_);
        v24 = prev == 0;
        RBX::Network::NetworkStream::writeBytes(bitStream, &v24, 1u);
        v10 = *((_QWORD *)v9 + 17);
        if ( *(_BYTE *)(*(_QWORD *)(v10 + 8648) + 133LL) )
        {
          v11 = next[1].__prev_[4].__prev_;
          if ( ((__int64)v11->__prev_ & 1) != 0 )
            v12 = (const char *)v11[1].__prev_;
          else
            v12 = (char *)&v11->__prev_ + 1;
          v13 = next[2].__prev_[4].__prev_;
          if ( ((__int64)v13->__prev_ & 1) != 0 )
            v14 = (const char *)v13[1].__prev_;
          else
            v14 = (char *)&v13->__prev_ + 1;
          v31 = v12;
          v15 = (const RakNet::SystemAddress *)(v10 + 200);
          if ( prev )
          {
            RBX::Network::RakNetAddressToString((RBX::Network *)&v24, v15, 1, 124);
            v16 = v24;
            v17 = (const char *)ptr;
            v18 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
            if ( !v16 )
              v17 = v25;
            RBX::StandardOut::printf(
              MESSAGE_SENSITIVE,
              "Replication: Untouch:%s->%s >> %s, bytes: %d",
              v31,
              v14,
              v17,
              v18 - v27);
          }
          else
          {
            RBX::Network::RakNetAddressToString((RBX::Network *)&v24, v15, 1, 124);
            v19 = v24;
            v20 = (const char *)ptr;
            v21 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
            if ( !v19 )
              v20 = v25;
            RBX::StandardOut::printf(
              MESSAGE_SENSITIVE,
              "Replication: Touch:%s->%s >> %s, bytes: %d",
              v31,
              v14,
              v20,
              v21 - v27);
          }
          if ( v24 )
            operator delete(ptr);
          touchPairList = v30;
        }
        v22 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
        v7 = 1;
        if ( v22 > v29 )
          break;
      }
      next = next->__next_;
      if ( touchPairList == (std::list<RBX::TouchPair> *)next )
        goto LABEL_25;
    }
    if ( touchPairList != (std::list<RBX::TouchPair> *)next )
    {
      std::list<RBX::TouchPair>::erase(
        touchPairList,
        (std::list<RBX::TouchPair>::const_iterator)touchPairList->__end_.__next_,
        (std::list<RBX::TouchPair>::const_iterator)next);
      return 1;
    }
    v7 = 1;
  }
LABEL_25:
  std::__list_imp<RBX::TouchPair>::clear(touchPairList);
  return v7;
}


// Address: 0xf44310 | Name: _ZN3RBX7Network15PhysicsSenderS210TouchJobS2D2Ev
void __fastcall RBX::Network::PhysicsSenderS2::TouchJobS2::~TouchJobS2(RBX::Network::PhysicsSenderS2::TouchJobS2 *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rbx

  *(_QWORD *)this = off_2884320;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  *(_QWORD *)this = &off_2884398;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xf44390 | Name: _ZN3RBX7Network15PhysicsSenderS210TouchJobS2D0Ev
void __fastcall RBX::Network::PhysicsSenderS2::TouchJobS2::~TouchJobS2(RBX::Network::PhysicsSenderS2::TouchJobS2 *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = off_2884320;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  *(_QWORD *)this = &off_2884398;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0xf44420 | Name: _ZN3RBX7Network15PhysicsSenderS210TouchJobS216stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::PhysicsSenderS2::TouchJobS2::stepDataModelJob(
        RBX::Network::PhysicsSenderS2::TouchJobS2 *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  unsigned int v2; // r14d
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  RBX::Network::PhysicsSenderS2 *v5; // r15
  signed __int32 v6; // ett
  float v7; // xmm4_4
  RBX::TaskSchedulerStepResult v8; // r13d

  v2 = RBX::Memory::setCurrentCategory(dword_29FD824);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    v5 = 0;
    while ( v4 )
    {
      v6 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v6 == v4 )
      {
        v5 = (RBX::Network::PhysicsSenderS2 *)*((_QWORD *)this + 60);
        goto LABEL_8;
      }
    }
    v3 = 0;
  }
  else
  {
    v3 = 0;
    v5 = 0;
  }
LABEL_8:
  if ( !stru_2CE46C8.value
    && !stru_29FFE88.value
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 432LL))(*((_QWORD *)this + 58)) )
  {
    RBX::Memory::synchronizeCounters();
  }
  if ( v5 )
  {
    v8 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
    if ( RBX::Network::ReplicatorJob::canSendPacket(
           (boost::shared_ptr<RBX::Network::Replicator> *)this + 29,
           *((PacketPriority *)this + 125))
      && *(_QWORD *)(*((_QWORD *)v5 + 22) + 184LL) + *((_QWORD *)v5 + 4)
      && RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
           this,
           *((float *)this + 124),
           COERCE_DOUBLE(1065353216),
           1.0,
           v7) >= 1.0 )
    {
      RBX::Network::PhysicsSenderS2::sendTouches(v5, *((PacketPriority *)this + 125));
    }
  }
  else
  {
    v8 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  }
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Memory::setCurrentCategory(v2);
  return v8;
}


// Address: 0xf453f0 | Name: _GLOBAL__sub_I_PhysicsSenderS2.cpp
void __cdecl GLOBAL__sub_I_PhysicsSenderS2_cpp()
{
  qword_29FD660 = (__int64)boost::system::generic_category();
  qword_29FD668 = (__int64)boost::system::generic_category();
  qword_29FD670 = (__int64)boost::system::system_category();
  qword_29FD678 = 0x400000004LL;
  dword_29FD680 = 4;
  qword_29FD684 = 0x600000006LL;
  dword_29FD68C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FD690);
  qword_29FD6B0 = -1;
  word_29FD6B8 = -1;
  xmmword_29FD6C0 = 0;
  qword_29FD6D0 = 0;
  qword_29FD6D0 = (__int64)operator new(0x30u);
  xmmword_29FD6C0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FD6D0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FD6C0, &dso_handle);
  dword_29FD6D8 = FLog::RegisterInt("NumPhysicsTouchPacketsPerStep", &dword_284B3C0, FastVarType::FASTVARTYPE_STATIC);
  dword_29FD6DC = FLog::RegisterInt("S2NumPhysicsPacketsPerStep", &dword_284B3D0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD6E0 = FLog::RegisterInt("S2PhysicsSenderRate", &dword_284B3E0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD6E4 = FLog::RegisterInt(
                    "PhysicsPacketsPerStepAdjustPeriodTenths",
                    &dword_284B3F0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD6E8 = FLog::RegisterInt("PercentSentAlways", &dword_284B400, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD6F0.value = 0;
  stru_29FD6F0.name = "SendAllPhysicsPackets";
  dword_29FD700 = FLog::RegisterFlag("SendAllPhysicsPackets", &stru_29FD6F0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD708.value = 0;
  stru_29FD708.name = "NewSortAndFilter";
  dword_29FD718 = FLog::RegisterFlag("NewSortAndFilter", &stru_29FD708, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD720.value = 0;
  stru_29FD720.name = "UseSort";
  dword_29FD730 = FLog::RegisterFlag("UseSort", &stru_29FD720, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD738.value = 0;
  stru_29FD738.name = "UseRoundRobin";
  dword_29FD748 = FLog::RegisterFlag("UseRoundRobin", &stru_29FD738, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD750.value = 0;
  stru_29FD750.name = "UseDistanceThinning";
  dword_29FD760 = FLog::RegisterFlag("UseDistanceThinning", &stru_29FD750, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD768.value = 0;
  stru_29FD768.name = "UseMomentumThinning";
  dword_29FD778 = FLog::RegisterFlag("UseMomentumThinning", &stru_29FD768, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD780.value = 0;
  stru_29FD780.name = "UseSortForClient";
  dword_29FD790 = FLog::RegisterFlag("UseSortForClient", &stru_29FD780, FastVarType::FASTVARTYPE_STATIC);
  stru_29FD798.value = 0;
  stru_29FD798.name = "UseRoundRobinForClient";
  dword_29FD7A8 = FLog::RegisterFlag("UseRoundRobinForClient", &stru_29FD798, FastVarType::FASTVARTYPE_STATIC);
  stru_29FD7B0.value = 1;
  stru_29FD7B0.name = "DistanceThinningForClient";
  dword_29FD7C0 = FLog::RegisterFlag("DistanceThinningForClient", &stru_29FD7B0, FastVarType::FASTVARTYPE_STATIC);
  stru_29FD7C8.value = 0;
  stru_29FD7C8.name = "UseBitCountLimit";
  dword_29FD7D8 = FLog::RegisterFlag("UseBitCountLimit", &stru_29FD7C8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD7DC = FLog::RegisterInt("MaxFramesToSend", &dword_284B460, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD7E4 = FLog::RegisterLogGroup("PhysicsNetwork", &byte_29FD7E0, FastVarType::FASTVARTYPE_STATIC);
  dword_29FD7E8 = FLog::RegisterInt("DebugSendDistInSteps", &dword_284B478, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD7EC = FLog::RegisterInt("DebugSendMomentInSteps", &dword_284B488, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD7F0 = FLog::RegisterInt(
                    "DistanceWeightTuneInMixedPriorityHundredths",
                    &dword_284B498,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD7F8.value = 0;
  stru_29FD7F8.name = "UseVelocityGateForMoment";
  dword_29FD808 = FLog::RegisterFlag("UseVelocityGateForMoment", &stru_29FD7F8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FD810.value = 0;
  stru_29FD810.name = "FixPhysSenderParallelSimDistanceUpdateValue";
  dword_29FD820 = FLog::RegisterFlag(
                    "FixPhysSenderParallelSimDistanceUpdateValue",
                    &stru_29FD810,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD824 = RBX::Memory::registerCategory(
                    "network/touchReplication",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


