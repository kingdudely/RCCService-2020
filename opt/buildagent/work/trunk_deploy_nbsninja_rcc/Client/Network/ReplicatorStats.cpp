// Address: 0xfabc70 | Name: _ZN3RBX7Network15ReplicatorStats18PhysicsSenderStatsC2Ev
void __fastcall RBX::Network::ReplicatorStats::PhysicsSenderStats::PhysicsSenderStats(
        RBX::Network::ReplicatorStats::PhysicsSenderStats *this)
{
  this->physicsPacketsSent.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->physicsPacketsSent.firstTime = 1;
  this->physicsPacketsSent.average.buffer = 0;
  this->physicsPacketsSent.average.lerp = 0.05;
  *(_OWORD *)&this->physicsPacketsSent.average.lastSampleValue = 0;
  this->physicsPacketsSent.average.averageVariance = 0.0;
  this->physicsPacketsSent.average.firstTime = 1;
  this->physicsPacketsSent.ignoreTimeSinceLastSample = 0;
  this->physicsPacketsSentSmooth.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->physicsPacketsSentSmooth.firstTime = 1;
  this->physicsPacketsSentSmooth.average.buffer = 0;
  this->physicsPacketsSentSmooth.average.lerp = 0.01;
  *(_OWORD *)&this->physicsPacketsSentSmooth.average.lastSampleValue = 0;
  this->physicsPacketsSentSmooth.average.averageVariance = 0.0;
  this->physicsPacketsSentSmooth.average.firstTime = 1;
  *(_OWORD *)&this->physicsPacketsSentSmooth.ignoreTimeSinceLastSample = 0;
  this->physicsSentThrottle.buffer.pn.pi_ = 0;
  this->physicsSentThrottle.lerp = 0.05;
  *(_OWORD *)&this->physicsSentThrottle.lastSampleValue = 0;
  this->physicsSentThrottle.averageVariance = 0.0;
  this->physicsSentThrottle.firstTime = 1;
  this->physicsPacketsSentSize.buffer = 0;
  this->physicsPacketsSentSize.lerp = 0.05;
  this->physicsPacketsSentSize.lastSampleValue = 0;
  *(_OWORD *)&this->physicsPacketsSentSize.averageValue = 0;
  this->physicsPacketsSentSize.firstTime = 1;
  this->physicsItemsPerPacket.buffer = 0;
  this->physicsItemsPerPacket.lerp = 0.05;
  this->physicsItemsPerPacket.lastSampleValue = 0;
  *(_OWORD *)&this->physicsItemsPerPacket.averageValue = 0;
  this->physicsItemsPerPacket.firstTime = 1;
  this->touchPacketsSent.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->touchPacketsSent.firstTime = 1;
  this->touchPacketsSent.average.buffer = 0;
  this->touchPacketsSent.average.lerp = 0.05;
  *(_OWORD *)&this->touchPacketsSent.average.lastSampleValue = 0;
  this->touchPacketsSent.average.averageVariance = 0.0;
  this->touchPacketsSent.average.firstTime = 1;
  *(_OWORD *)&this->touchPacketsSent.ignoreTimeSinceLastSample = 0;
  this->touchPacketsSentSize.buffer.pn.pi_ = 0;
  this->touchPacketsSentSize.lerp = 0.05;
  this->touchPacketsSentSize.lastSampleValue = 0;
  *(_OWORD *)&this->touchPacketsSentSize.averageValue = 0;
  this->touchPacketsSentSize.firstTime = 1;
  this->waitingTouches.buffer = 0;
  this->waitingTouches.lerp = 0.05;
  this->waitingTouches.lastSampleValue = 0;
  *(_OWORD *)&this->waitingTouches.averageValue = 0;
  this->waitingTouches.firstTime = 1;
  RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats::PhysicsPacketDetailedStats(&this->details);
}


// Address: 0xfabfd0 | Name: _ZN3RBX7Network15ReplicatorStats20PhysicsReceiverStatsC2Ev
void __fastcall RBX::Network::ReplicatorStats::PhysicsReceiverStats::PhysicsReceiverStats(
        RBX::Network::ReplicatorStats::PhysicsReceiverStats *this)
{
  this->physicsReceiverAverageLag.buffer = 0;
  this->physicsReceiverAverageLag.lerp = 0.05;
  *(_OWORD *)&this->physicsReceiverAverageLag.lastSampleValue = 0;
  this->physicsReceiverAverageLag.averageVariance = 0.0;
  this->physicsReceiverAverageLag.firstTime = 1;
  RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats::PhysicsPacketDetailedStats(&this->details);
}


// Address: 0xfac050 | Name: _ZN3RBX7Network15ReplicatorStats26PhysicsPacketDetailedStatsC2Ev
void __fastcall RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats::PhysicsPacketDetailedStats(
        RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats *this)
{
  this->mechanismCFrame.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->mechanismCFrame.interval = 1.0;
  *(_OWORD *)&this->mechanismCFrame.valueLastInterval = 0;
  this->mechanismCFrameSize.buffer.pn.pi_ = 0;
  this->mechanismCFrameSize.lerp = 0.05;
  this->mechanismCFrameSize.lastSampleValue = 0;
  *(_OWORD *)&this->mechanismCFrameSize.averageValue = 0;
  this->mechanismCFrameSize.firstTime = 1;
  this->mechanism.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->mechanism.interval = 1.0;
  *(_OWORD *)&this->mechanism.valueLastInterval = 0;
  this->mechanismSize.buffer.pn.pi_ = 0;
  this->mechanismSize.lerp = 0.05;
  this->mechanismSize.lastSampleValue = 0;
  *(_OWORD *)&this->mechanismSize.averageValue = 0;
  this->mechanismSize.firstTime = 1;
  this->translation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->translation.interval = 1.0;
  *(_OWORD *)&this->translation.valueLastInterval = 0;
  this->translationSize.buffer.pn.pi_ = 0;
  this->translationSize.lerp = 0.05;
  this->translationSize.lastSampleValue = 0;
  *(_OWORD *)&this->translationSize.averageValue = 0;
  this->translationSize.firstTime = 1;
  this->rotation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->rotation.interval = 1.0;
  *(_OWORD *)&this->rotation.valueLastInterval = 0;
  this->rotationSize.buffer.pn.pi_ = 0;
  this->rotationSize.lerp = 0.05;
  this->rotationSize.lastSampleValue = 0;
  *(_OWORD *)&this->rotationSize.averageValue = 0;
  this->rotationSize.firstTime = 1;
  this->velocity.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->velocity.interval = 1.0;
  *(_OWORD *)&this->velocity.valueLastInterval = 0;
  this->velocitySize.buffer.pn.pi_ = 0;
  this->velocitySize.lerp = 0.05;
  this->velocitySize.lastSampleValue = 0;
  *(_OWORD *)&this->velocitySize.averageValue = 0;
  this->velocitySize.firstTime = 1;
}


// Address: 0xfac2a0 | Name: _ZNK3RBX7Network15ReplicatorStats26PhysicsPacketDetailedStats16CreateStatsItemsEPNS_5Stats4ItemE
void __fastcall RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats::CreateStatsItems(
        const RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats *this,
        RBX::Stats::Item *parent)
{
  boost::shared_ptr<RBX::Stats::Item> BoundChild; // rax
  boost::shared_ptr<RBX::Stats::Item> v3; // rax
  boost::shared_ptr<RBX::Stats::Item> v4; // rax
  boost::shared_ptr<RBX::Stats::Item> v5; // rax
  boost::shared_ptr<RBX::Stats::Item> v6; // rax
  boost::shared_ptr<RBX::Stats::Item> v7; // rax
  boost::shared_ptr<RBX::Stats::Item> v8; // rax
  RBX::Stats::Item *v9; // [rsp+0h] [rbp-98h]
  volatile signed __int32 *v10; // [rsp+8h] [rbp-90h]
  volatile signed __int32 *v11; // [rsp+20h] [rbp-78h]
  volatile signed __int32 *v12; // [rsp+30h] [rbp-68h]
  volatile signed __int32 *v13; // [rsp+40h] [rbp-58h]
  volatile signed __int32 *v14; // [rsp+50h] [rbp-48h]
  volatile signed __int32 *v15; // [rsp+60h] [rbp-38h]

  RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(parent, "CFrameOnly", &this->mechanismCFrame);
  BoundChild = RBX::Stats::Item::createBoundChildItem<int,double>(v9, "Size", &this->mechanismCFrameSize);
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        v9,
        BoundChild.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v15 + 24LL))();
    }
  }
  v3 = RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(parent, "Mechanism", &this->mechanism);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        parent,
        v3.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v10 + 24LL))();
    }
  }
  v4 = RBX::Stats::Item::createBoundChildItem<int,double>(v9, "Size", &this->mechanismSize);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        v9,
        v4.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
    }
  }
  v5 = RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(parent, "Translation", &this->translation);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        parent,
        v5.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v10 + 24LL))();
    }
  }
  v6 = RBX::Stats::Item::createBoundChildItem<int,double>(0, "Size", &this->translationSize);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
        v13,
        0,
        v6.pn.pi_);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v13 + 24LL))();
    }
  }
  RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(parent, "Rotation", &this->rotation);
  v7 = RBX::Stats::Item::createBoundChildItem<int,double>(0, "Size", &this->rotationSize);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        0,
        v7.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v12 + 24LL))();
    }
  }
  RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(parent, "Velocity", &this->velocity);
  v8 = RBX::Stats::Item::createBoundChildItem<int,double>(0, "Size", &this->velocitySize);
  if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
      v11,
      0,
      v8.pn.pi_);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v11 + 24LL))();
  }
}


// Address: 0xfac720 | Name: _ZN3RBX7Network15ReplicatorStatsC2Ev
void __fastcall RBX::Network::ReplicatorStats::ReplicatorStats(RBX::Network::ReplicatorStats *this)
{
  bool *p_firstTime; // rax
  __int64 i; // rcx
  bool *v3; // rax
  __int64 j; // rcx

  this->dataPacketSentTypes[0].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[0].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[0].valueLastInterval = 0;
  this->dataPacketSentTypes[1].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[1].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[1].valueLastInterval = 0;
  this->dataPacketSentTypes[2].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[2].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[2].valueLastInterval = 0;
  this->dataPacketSentTypes[3].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[3].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[3].valueLastInterval = 0;
  this->dataPacketSentTypes[4].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[4].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[4].valueLastInterval = 0;
  this->dataPacketSentTypes[5].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[5].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[5].valueLastInterval = 0;
  this->dataPacketSentTypes[6].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[6].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[6].valueLastInterval = 0;
  this->dataPacketSentTypes[7].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[7].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[7].valueLastInterval = 0;
  this->dataPacketSentTypes[8].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[8].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[8].valueLastInterval = 0;
  this->dataPacketSentTypes[9].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[9].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[9].valueLastInterval = 0;
  this->dataPacketSentTypes[10].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketSentTypes[10].interval = 1.0;
  *(_QWORD *)&this->dataPacketSentTypes[10].valueLastInterval = 0;
  this->dataPacketReceiveTypes[0].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[0].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[0].valueLastInterval = 0;
  this->dataPacketReceiveTypes[1].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[1].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[1].valueLastInterval = 0;
  this->dataPacketReceiveTypes[2].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[2].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[2].valueLastInterval = 0;
  this->dataPacketReceiveTypes[3].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[3].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[3].valueLastInterval = 0;
  this->dataPacketReceiveTypes[4].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[4].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[4].valueLastInterval = 0;
  this->dataPacketReceiveTypes[5].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[5].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[5].valueLastInterval = 0;
  this->dataPacketReceiveTypes[6].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[6].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[6].valueLastInterval = 0;
  this->dataPacketReceiveTypes[7].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[7].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[7].valueLastInterval = 0;
  this->dataPacketReceiveTypes[8].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[8].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[8].valueLastInterval = 0;
  this->dataPacketReceiveTypes[9].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[9].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[9].valueLastInterval = 0;
  this->dataPacketReceiveTypes[10].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketReceiveTypes[10].interval = 1.0;
  *(_QWORD *)&this->dataPacketReceiveTypes[10].valueLastInterval = 0;
  p_firstTime = &this->dataPacketSizeSentTypes[0].firstTime;
  for ( i = 0; i != 616; i += 56 )
  {
    *(_OWORD *)&p_firstTime[i - 48] = 0;
    *(_QWORD *)&p_firstTime[i - 32] = 0x3FA999999999999ALL;
    *(_DWORD *)&p_firstTime[i - 24] = 0;
    *(_OWORD *)&p_firstTime[i - 16] = 0;
    p_firstTime[i] = 1;
  }
  v3 = &this->dataPacketSizeReceiveTypes[0].firstTime;
  for ( j = 0; j != 616; j += 56 )
  {
    *(_OWORD *)&v3[j - 48] = 0;
    *(_QWORD *)&v3[j - 32] = 0x3FA999999999999ALL;
    *(_DWORD *)&v3[j - 24] = 0;
    *(_OWORD *)&v3[j - 16] = 0;
    v3[j] = 1;
  }
  this->kiloBytesReceivedPerSecond = 0.05;
  this->packetsReceived.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->packetsReceived.firstTime = 1;
  this->packetsReceived.average.buffer = 0;
  this->packetsReceived.average.lerp = 0.05;
  *(_OWORD *)&this->packetsReceived.average.lastSampleValue = 0;
  this->packetsReceived.average.averageVariance = 0.0;
  this->packetsReceived.average.firstTime = 1;
  this->packetsReceived.ignoreTimeSinceLastSample = (bool *)&unk_284BAC8;
  this->dataPacketsReceived.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketsReceived.firstTime = 1;
  this->dataPacketsReceived.average.buffer = 0;
  this->dataPacketsReceived.average.lerp = 0.05;
  *(_OWORD *)&this->dataPacketsReceived.average.lastSampleValue = 0;
  this->dataPacketsReceived.average.averageVariance = 0.0;
  this->dataPacketsReceived.average.firstTime = 1;
  this->dataPacketsReceived.ignoreTimeSinceLastSample = (bool *)&unk_284BAC8;
  this->dataPacketsReceivedSize.buffer = 0;
  this->dataPacketsReceivedSize.lerp = 0.05;
  *(_OWORD *)&this->dataPacketsReceivedSize.lastSampleValue = 0;
  this->dataPacketsReceivedSize.averageVariance = 0.0;
  this->dataPacketsReceivedSize.firstTime = 1;
  this->physicsPacketsReceived.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->physicsPacketsReceived.firstTime = 1;
  this->physicsPacketsReceived.average.buffer = 0;
  this->physicsPacketsReceived.average.lerp = 0.05;
  *(_OWORD *)&this->physicsPacketsReceived.average.lastSampleValue = 0;
  this->physicsPacketsReceived.average.averageVariance = 0.0;
  this->physicsPacketsReceived.average.firstTime = 1;
  this->physicsPacketsReceived.ignoreTimeSinceLastSample = (bool *)&unk_284BAC8;
  this->physicsPacketsReceivedSize.buffer = 0;
  this->physicsPacketsReceivedSize.lerp = 0.05;
  *(_OWORD *)&this->physicsPacketsReceivedSize.lastSampleValue = 0;
  this->physicsPacketsReceivedSize.averageVariance = 0.0;
  this->physicsPacketsReceivedSize.firstTime = 1;
  this->clusterPacketsReceived.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->clusterPacketsReceived.firstTime = 1;
  this->clusterPacketsReceived.average.buffer = 0;
  this->clusterPacketsReceived.average.lerp = 0.05;
  *(_OWORD *)&this->clusterPacketsReceived.average.lastSampleValue = 0;
  this->clusterPacketsReceived.average.averageVariance = 0.0;
  this->clusterPacketsReceived.average.firstTime = 1;
  this->clusterPacketsReceived.ignoreTimeSinceLastSample = (bool *)&unk_284BAC8;
  this->clusterPacketsReceivedSize.buffer = 0;
  this->clusterPacketsReceivedSize.lerp = 0.05;
  *(_OWORD *)&this->clusterPacketsReceivedSize.lastSampleValue = 0;
  this->clusterPacketsReceivedSize.averageVariance = 0.0;
  this->clusterPacketsReceivedSize.firstTime = 1;
  this->touchPacketsReceived.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->touchPacketsReceived.firstTime = 1;
  this->touchPacketsReceived.average.buffer = 0;
  this->touchPacketsReceived.average.lerp = 0.05;
  *(_OWORD *)&this->touchPacketsReceived.average.lastSampleValue = 0;
  this->touchPacketsReceived.average.averageVariance = 0.0;
  this->touchPacketsReceived.average.firstTime = 1;
  *(_OWORD *)&this->touchPacketsReceived.ignoreTimeSinceLastSample = 0;
  this->touchPacketsReceivedSize.buffer.pn.pi_ = 0;
  this->touchPacketsReceivedSize.lerp = 0.05;
  *(_OWORD *)&this->touchPacketsReceivedSize.lastSampleValue = 0;
  this->touchPacketsReceivedSize.averageVariance = 0.0;
  this->touchPacketsReceivedSize.firstTime = 1;
  *(_OWORD *)&this->kiloBytesSentPerSecond = xmmword_3E9C90;
  this->dataPacketsSent.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataPacketsSent.firstTime = 1;
  this->dataPacketsSent.average.buffer = 0;
  this->dataPacketsSent.average.lerp = 0.05;
  *(_OWORD *)&this->dataPacketsSent.average.lastSampleValue = 0;
  this->dataPacketsSent.average.averageVariance = 0.0;
  this->dataPacketsSent.average.firstTime = 1;
  this->dataPacketsSent.ignoreTimeSinceLastSample = (bool *)&unk_284BAC8;
  this->dataPacketSendThrottle.buffer = 0;
  this->dataPacketSendThrottle.lerp = 0.05;
  *(_OWORD *)&this->dataPacketSendThrottle.lastSampleValue = 0;
  this->dataPacketSendThrottle.averageVariance = 0.0;
  this->dataPacketSendThrottle.firstTime = 1;
  this->dataPacketsSentSize.buffer = 0;
  this->dataPacketsSentSize.lerp = 0.05;
  this->dataPacketsSentSize.lastSampleValue = 0;
  *(_OWORD *)&this->dataPacketsSentSize.averageValue = 0;
  this->dataPacketsSentSize.firstTime = 1;
  this->dataTimeInQueue.buffer = 0;
  this->dataTimeInQueue.lerp = 0.05;
  *(_OWORD *)&this->dataTimeInQueue.lastSampleValue = 0;
  this->dataTimeInQueue.averageVariance = 0.0;
  this->dataTimeInQueue.firstTime = 1;
  this->dataNewItemsPerSec.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataNewItemsPerSec.interval = 1.0;
  *(_QWORD *)&this->dataNewItemsPerSec.valueLastInterval = 0;
  this->dataItemsSentPerSec.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->dataItemsSentPerSec.interval = 1.0;
  *(_QWORD *)&this->dataItemsSentPerSec.valueLastInterval = 0;
  this->clusterPacketsSent.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->clusterPacketsSent.firstTime = 1;
  this->clusterPacketsSent.average.buffer = 0;
  this->clusterPacketsSent.average.lerp = 0.05;
  *(_OWORD *)&this->clusterPacketsSent.average.lastSampleValue = 0;
  this->clusterPacketsSent.average.averageVariance = 0.0;
  this->clusterPacketsSent.average.firstTime = 1;
  this->clusterPacketsSent.ignoreTimeSinceLastSample = (bool *)&unk_284BAC8;
  this->clusterPacketsSentSize.buffer = 0;
  this->clusterPacketsSentSize.lerp = 0.05;
  this->clusterPacketsSentSize.lastSampleValue = 0;
  *(_OWORD *)&this->clusterPacketsSentSize.averageValue = 0;
  this->clusterPacketsSentSize.firstTime = 1;
  *(_OWORD *)&this->numberOfUnsplitMessages = 0;
  this->dataPing.buffer.pn.pi_ = 0;
  this->dataPing.lerp = 0.25;
  this->dataPing.lastSampleValue = 0;
  *(_OWORD *)&this->dataPing.averageValue = 0;
  this->dataPing.firstTime = 1;
  this->dataPingMax = 0;
  this->dataPingMin = 1000000;
  this->rakPing.buffer = 0;
  this->rakPing.lerp = 0.25;
  this->rakPing.lastSampleValue = 0;
  *(_OWORD *)&this->rakPing.averageValue = 0;
  this->rakPing.firstTime = 1;
  this->rakPingMax = 0;
  this->rakPingMin = 1000000;
  RBX::Network::ReplicatorStats::PhysicsSenderStats::PhysicsSenderStats(&this->physicsSenderStats);
  this->physicsReceiverStats.physicsReceiverAverageLag.buffer = 0;
  this->physicsReceiverStats.physicsReceiverAverageLag.lerp = 0.05;
  *(_OWORD *)&this->physicsReceiverStats.physicsReceiverAverageLag.lastSampleValue = 0;
  this->physicsReceiverStats.physicsReceiverAverageLag.averageVariance = 0.0;
  this->physicsReceiverStats.physicsReceiverAverageLag.firstTime = 1;
  RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats::PhysicsPacketDetailedStats(&this->physicsReceiverStats.details);
  this->peerStats.mtuSize = 1492;
  this->peerStats.bufferHealth.buffer = 0;
  *(_OWORD *)&this->peerStats.averagePing = 0;
  *(_OWORD *)&this->peerStats.bufferHealth.lerp = xmmword_3E61D0;
  *(_OWORD *)&this->peerStats.bufferHealth.averageValue = 0x3FF0000000000000uLL;
  this->peerStats.bufferHealth.firstTime = 1;
  this->peerStats.prevBufferSize = 0;
  this->peerStats.averageBandwidthExceeded.buffer = 0;
  this->peerStats.averageBandwidthExceeded.lerp = 0.1;
  *(_OWORD *)&this->peerStats.averageBandwidthExceeded.lastSampleValue = 0;
  this->peerStats.averageBandwidthExceeded.averageVariance = 0.0;
  this->peerStats.averageBandwidthExceeded.firstTime = 1;
  this->peerStats.averageCongestionControlExceeded.buffer = 0;
  this->peerStats.averageCongestionControlExceeded.lerp = 0.1;
  *(_OWORD *)&this->peerStats.averageCongestionControlExceeded.lastSampleValue = 0;
  this->peerStats.averageCongestionControlExceeded.averageVariance = 0.0;
  this->peerStats.averageCongestionControlExceeded.firstTime = 1;
  this->peerStats.kiloBytesSentPerSecond.buffer = 0;
  this->peerStats.kiloBytesSentPerSecond.lerp = 0.05;
  *(_OWORD *)&this->peerStats.kiloBytesSentPerSecond.lastSampleValue = 0;
  this->peerStats.kiloBytesSentPerSecond.averageVariance = 0.0;
  this->peerStats.kiloBytesSentPerSecond.firstTime = 1;
  this->peerStats.kiloBytesReceivedPerSecond.buffer = 0;
  this->peerStats.kiloBytesReceivedPerSecond.lerp = 0.05;
  *(_OWORD *)&this->peerStats.kiloBytesReceivedPerSecond.lastSampleValue = 0;
  this->peerStats.kiloBytesReceivedPerSecond.averageVariance = 0.0;
  this->peerStats.kiloBytesReceivedPerSecond.firstTime = 1;
  this->lastReceivedPingTime = RakNet::GetTimeMS();
  this->lastReceivedHashTime = RakNet::GetTimeMS();
  this->lastReceivedMccTime = RakNet::GetTimeMS();
  this->lastPingCheckTime = RakNet::GetTimeMS();
  *(_OWORD *)((char *)&this->lastBitsSent + 4) = 0;
  *(_OWORD *)&this->lastStatsSampleTime.sec = 0;
  *(_OWORD *)&this->lastPossibleBotTransitionTime.sec = 0;
  this->lastPacketType = -1;
  this->startTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->avgMccTime.buffer = 0;
  this->avgMccTime.lerp = 0.25;
  this->avgMccTime.lastSampleValue = 0;
  *(_OWORD *)&this->avgMccTime.averageValue = 0;
  this->avgMccTime.firstTime = 1;
  *(_QWORD *)&this->maxMccTime = 0xF424000000000LL;
  this->avgHashTime.buffer = 0;
  this->avgHashTime.lerp = 0.25;
  this->avgHashTime.lastSampleValue = 0;
  *(_OWORD *)&this->avgHashTime.averageValue = 0;
  this->avgHashTime.firstTime = 1;
  *(_QWORD *)&this->maxHashTime = 0xF424000000000LL;
  this->avgPingTime.buffer = 0;
  this->avgPingTime.lerp = 0.25;
  this->avgPingTime.lastSampleValue = 0;
  *(_OWORD *)&this->avgPingTime.averageValue = 0;
  this->avgPingTime.firstTime = 1;
  *(_QWORD *)&this->maxPingTime = 0xF424000000000LL;
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(this->totalPropertyChanges);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[1]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[2]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[3]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[4]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[5]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[6]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[7]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[8]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[9]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[10]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[11]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[12]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[13]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[14]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[15]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[16]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[17]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[18]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[19]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[20]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[21]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[22]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[23]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[24]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[25]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[26]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[27]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[28]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[29]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[30]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[31]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[32]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[33]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[34]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[35]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[36]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[37]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[38]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[39]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[40]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[41]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[42]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[43]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[44]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[45]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[46]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->totalPropertyChanges[47]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(this->coalescedPropertyChanges);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[1]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[2]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[3]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[4]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[5]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[6]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[7]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[8]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[9]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[10]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[11]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[12]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[13]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[14]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[15]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[16]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[17]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[18]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[19]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[20]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[21]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[22]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[23]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[24]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[25]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[26]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[27]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[28]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[29]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[30]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[31]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[32]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[33]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[34]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[35]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[36]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[37]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[38]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[39]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[40]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[41]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[42]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[43]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[44]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[45]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[46]);
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->coalescedPropertyChanges[47]);
  this->maxCoalesceIntervalMs = 0.0;
  RBX::Network::TimeIntervalMeter::TimeIntervalMeter(&this->preSerializationCoalescedChanges);
}


// Address: 0xfadb40 | Name: _ZN3RBX7Network15ReplicatorStats20incrementPacketsSentENS1_10PacketTypeE
void __fastcall RBX::Network::ReplicatorStats::incrementPacketsSent(
        RBX::Network::ReplicatorStats *this,
        RBX::Network::ReplicatorStats::PacketType type)
{
  __int64 v2; // rax
  int *p_valueCurrentInterval; // r14

  p_valueCurrentInterval = &this->dataPacketSentTypes[type].valueCurrentInterval;
  if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - this->dataPacketSentTypes[type].timer.start.sec >= this->dataPacketSentTypes[type].interval )
  {
    this->dataPacketSentTypes[type].valueLastInterval = *p_valueCurrentInterval;
    *p_valueCurrentInterval = 0;
    v2 = (unsigned int)type;
    this->dataPacketSentTypes[v2].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  }
  ++*p_valueCurrentInterval;
}


// Address: 0xfadb90 | Name: _ZN3RBX7Network15ReplicatorStats20incrementPacketsSentERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::ReplicatorStats::incrementPacketsSent(
        RBX::Network::ReplicatorStats *this,
        const std::string *categoryName)
{
  int *p_valueCurrentInterval; // r12
  const char **v3; // r13
  unsigned __int64 v4; // rbx
  const char *v5; // r15
  size_t v6; // rax
  unsigned __int64 v7; // rcx

  p_valueCurrentInterval = &this->dataPacketSentTypes[0].valueCurrentInterval;
  v3 = (const char **)off_284BA70;
  v4 = 0;
  while ( 1 )
  {
    v5 = *v3;
    v6 = strlen(*v3);
    v7 = *(unsigned __int8 *)categoryName;
    if ( (v7 & 1) != 0 )
      break;
    if ( v6 == v7 >> 1 )
      goto LABEL_6;
LABEL_7:
    ++v4;
    p_valueCurrentInterval += 6;
    ++v3;
    if ( v4 >= 0xB )
      return;
  }
  if ( v6 != *((_QWORD *)categoryName + 1) )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(categoryName, 0, -1, v5, v6) )
    goto LABEL_7;
  if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(p_valueCurrentInterval - 5) >= *(double *)(p_valueCurrentInterval - 3) )
  {
    *(_QWORD *)(p_valueCurrentInterval - 1) = (unsigned int)*p_valueCurrentInterval;
    *(RBX::Time *)(p_valueCurrentInterval - 5) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  }
  ++*p_valueCurrentInterval;
}


// Address: 0xfadc50 | Name: _ZN3RBX7Network15ReplicatorStats17samplePacketsSentENS1_10PacketTypeEi
void __fastcall RBX::Network::ReplicatorStats::samplePacketsSent(
        RBX::Network::ReplicatorStats *this,
        RBX::Network::ReplicatorStats::PacketType type,
        int size)
{
  RBX::RunningAverage<int,double>::sample(&this->dataPacketSizeSentTypes[type], size);
}


// Address: 0xfadc70 | Name: _ZN3RBX7Network15ReplicatorStats17samplePacketsSentERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEi
void __fastcall RBX::Network::ReplicatorStats::samplePacketsSent(
        RBX::Network::ReplicatorStats *this,
        const std::string *categoryName,
        int size)
{
  RBX::RunningAverage<int,double> *dataPacketSizeSentTypes; // r13
  const char **v5; // rbp
  unsigned __int64 v6; // rbx
  const char *v7; // r12
  size_t v8; // rax
  unsigned __int64 v9; // rcx

  dataPacketSizeSentTypes = this->dataPacketSizeSentTypes;
  v5 = (const char **)off_284BA70;
  v6 = 0;
  while ( 1 )
  {
    v7 = *v5;
    v8 = strlen(*v5);
    v9 = *(unsigned __int8 *)categoryName;
    if ( (v9 & 1) != 0 )
      break;
    if ( v8 == v9 >> 1 )
      goto LABEL_6;
LABEL_7:
    ++v6;
    ++dataPacketSizeSentTypes;
    ++v5;
    if ( v6 >= 0xB )
      return;
  }
  if ( v8 != *((_QWORD *)categoryName + 1) )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(categoryName, 0, -1, v7, v8) )
    goto LABEL_7;
  RBX::RunningAverage<int,double>::sample(dataPacketSizeSentTypes, size);
}


// Address: 0xfadd30 | Name: _ZN3RBX7Network15ReplicatorStats24incrementPacketsReceivedENS1_10PacketTypeE
void __fastcall RBX::Network::ReplicatorStats::incrementPacketsReceived(
        RBX::Network::ReplicatorStats *this,
        RBX::Network::ReplicatorStats::PacketType type)
{
  __int64 v2; // rax
  int *p_valueCurrentInterval; // r14

  p_valueCurrentInterval = &this->dataPacketReceiveTypes[type].valueCurrentInterval;
  if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - this->dataPacketReceiveTypes[type].timer.start.sec >= this->dataPacketReceiveTypes[type].interval )
  {
    this->dataPacketReceiveTypes[type].valueLastInterval = *p_valueCurrentInterval;
    *p_valueCurrentInterval = 0;
    v2 = (unsigned int)type;
    this->dataPacketReceiveTypes[v2].timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  }
  ++*p_valueCurrentInterval;
}


// Address: 0xfadd90 | Name: _ZN3RBX7Network15ReplicatorStats24incrementPacketsReceivedERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::ReplicatorStats::incrementPacketsReceived(
        RBX::Network::ReplicatorStats *this,
        const std::string *categoryName)
{
  int *p_valueCurrentInterval; // r12
  const char **v3; // r13
  unsigned __int64 v4; // rbx
  const char *v5; // r15
  size_t v6; // rax
  unsigned __int64 v7; // rcx

  p_valueCurrentInterval = &this->dataPacketReceiveTypes[0].valueCurrentInterval;
  v3 = (const char **)off_284BA70;
  v4 = 0;
  while ( 1 )
  {
    v5 = *v3;
    v6 = strlen(*v3);
    v7 = *(unsigned __int8 *)categoryName;
    if ( (v7 & 1) != 0 )
      break;
    if ( v6 == v7 >> 1 )
      goto LABEL_6;
LABEL_7:
    ++v4;
    p_valueCurrentInterval += 6;
    ++v3;
    if ( v4 >= 0xB )
      return;
  }
  if ( v6 != *((_QWORD *)categoryName + 1) )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(categoryName, 0, -1, v5, v6) )
    goto LABEL_7;
  if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(p_valueCurrentInterval - 5) >= *(double *)(p_valueCurrentInterval - 3) )
  {
    *(_QWORD *)(p_valueCurrentInterval - 1) = (unsigned int)*p_valueCurrentInterval;
    *(RBX::Time *)(p_valueCurrentInterval - 5) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  }
  ++*p_valueCurrentInterval;
}


// Address: 0xfade50 | Name: _ZN3RBX7Network15ReplicatorStats21samplePacketsReceivedENS1_10PacketTypeEi
void __fastcall RBX::Network::ReplicatorStats::samplePacketsReceived(
        RBX::Network::ReplicatorStats *this,
        RBX::Network::ReplicatorStats::PacketType type,
        int size)
{
  RBX::RunningAverage<int,double>::sample(&this->dataPacketSizeReceiveTypes[type], size);
}


// Address: 0xfade70 | Name: _ZN3RBX7Network15ReplicatorStats21samplePacketsReceivedERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEi
void __fastcall RBX::Network::ReplicatorStats::samplePacketsReceived(
        RBX::Network::ReplicatorStats *this,
        const std::string *categoryName,
        int size)
{
  RBX::RunningAverage<int,double> *dataPacketSizeReceiveTypes; // r13
  const char **v5; // rbp
  unsigned __int64 v6; // rbx
  const char *v7; // r12
  size_t v8; // rax
  unsigned __int64 v9; // rcx

  dataPacketSizeReceiveTypes = this->dataPacketSizeReceiveTypes;
  v5 = (const char **)off_284BA70;
  v6 = 0;
  while ( 1 )
  {
    v7 = *v5;
    v8 = strlen(*v5);
    v9 = *(unsigned __int8 *)categoryName;
    if ( (v9 & 1) != 0 )
      break;
    if ( v8 == v9 >> 1 )
      goto LABEL_6;
LABEL_7:
    ++v6;
    ++dataPacketSizeReceiveTypes;
    ++v5;
    if ( v6 >= 0xB )
      return;
  }
  if ( v8 != *((_QWORD *)categoryName + 1) )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(categoryName, 0, -1, v7, v8) )
    goto LABEL_7;
  RBX::RunningAverage<int,double>::sample(dataPacketSizeReceiveTypes, size);
}


// Address: 0xfadf30 | Name: _ZN3RBX7Network15ReplicatorStats18resetSecurityTimesEv
void __fastcall RBX::Network::ReplicatorStats::resetSecurityTimes(RBX::Network::ReplicatorStats *this)
{
  RakNet::TimeMS TimeMS; // eax

  TimeMS = RakNet::GetTimeMS();
  this->lastReceivedPingTime = TimeMS;
  this->lastReceivedHashTime = TimeMS;
  this->lastReceivedMccTime = TimeMS;
}


// Address: 0xfadf60 | Name: _ZN3RBX7Network15ReplicatorStats22recordPropertyCoalesceENS0_18NetworkValueFormatEd
void __fastcall RBX::Network::ReplicatorStats::recordPropertyCoalesce(
        RBX::Network::ReplicatorStats *this,
        unsigned int valueFormat,
        double a3,
        double interval)
{
  __int64 v4; // rax

  v4 = valueFormat;
  ++this->totalPropertyChanges[v4].count;
  ++this->coalescedPropertyChanges[v4].count;
  if ( a3 > this->maxCoalesceIntervalMs )
    this->maxCoalesceIntervalMs = a3;
}


// Address: 0xfadf90 | Name: _ZN3RBX7Network15ReplicatorStats20recordPropertyChangeENS0_18NetworkValueFormatE
void __fastcall RBX::Network::ReplicatorStats::recordPropertyChange(
        RBX::Network::ReplicatorStats *this,
        RBX::Network::NetworkValueFormat valueFormat)
{
  ++this->totalPropertyChanges[valueFormat].count;
}


// Address: 0xfadfa0 | Name: _GLOBAL__sub_I_ReplicatorStats.cpp
void __cdecl GLOBAL__sub_I_ReplicatorStats_cpp()
{
  qword_29FF580 = (__int64)boost::system::generic_category();
  qword_29FF588 = (__int64)boost::system::generic_category();
  qword_29FF590 = (__int64)boost::system::system_category();
  qword_29FF598 = 0x400000004LL;
  dword_29FF5A0 = 4;
  qword_29FF5A4 = 0x600000006LL;
  dword_29FF5AC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF5B0);
  qword_29FF5D0 = -1;
  word_29FF5D8 = -1;
  xmmword_29FF5E0 = 0;
  qword_29FF5F0 = 0;
  qword_29FF5F0 = (__int64)operator new(0x30u);
  xmmword_29FF5E0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF5F0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF5E0, &dso_handle);
}


