// Address: 0xf3d6d0 | Name: _ZN3RBX7Network23DeserializedTouchItemS27processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedTouchItemS2::process(
        RBX::Network::DeserializedTouchItemS2 *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::PhysicsReceiverS2 *v3; // rdi
  const RBX::TouchPair *v4; // rbx
  const RBX::TouchPair *v5; // r15
  const RBX::TouchPair *i; // rbx

  v3 = (RBX::Network::PhysicsReceiverS2 *)*((_QWORD *)replicator + 3689);
  if ( v3 )
  {
    v4 = (const RBX::TouchPair *)*((_QWORD *)this + 2);
    v5 = (const RBX::TouchPair *)*((_QWORD *)this + 3);
    if ( v4 != v5 )
    {
      RBX::Network::PhysicsReceiverS2::processTouchPair(v3, *((const RBX::TouchPair **)this + 2));
      for ( i = v4 + 1; v5 != i; ++i )
        RBX::Network::PhysicsReceiverS2::processTouchPair(*((RBX::Network::PhysicsReceiverS2 **)replicator + 3689), i);
    }
  }
  return 1;
}


// Address: 0xf3d730 | Name: _ZN3RBX7Network17PhysicsReceiverS216processTouchPairERKNS_9TouchPairE
void __fastcall RBX::Network::PhysicsReceiverS2::processTouchPair(
        RBX::Network::PhysicsReceiverS2 *this,
        const RBX::TouchPair *tp)
{
  const RBX::Player *v4; // rax
  RBX::Primitive *RootMovingPrimitive; // rax
  RBX::PartInstance *v6; // r13
  RBX::Primitive *v7; // rax
  RBX::PartInstance *v8; // r12
  __int64 v9; // r12
  bool v10; // bp
  bool v11; // al
  RBX::PartInstance *px; // rdi
  boost::shared_ptr<RBX::PartInstance> *p_p2; // rsi
  RBX::PhysicsService *v14; // rdi
  const RBX::ServiceProvider *v15; // rbp
  const RBX::ServiceProvider *i; // rax
  __int64 v17; // r12
  boost::shared_ptr<RBX::Instance>::element_type *v18; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::PhysicsService> v20; // rax
  __int128 v21; // xmm0
  volatile signed __int32 *v22; // rbp
  volatile signed __int32 *v23; // rbp
  __int128 v24; // [rsp+0h] [rbp-58h] BYREF
  RBX::PartInstance *v25; // [rsp+10h] [rbp-48h]
  RBX::SystemAddress v26; // [rsp+18h] [rbp-40h] BYREF
  RBX::SystemAddress NetworkOwner; // [rsp+20h] [rbp-38h] BYREF

  if ( RBX::PartInstance::nonNullInWorkspace(&tp->p1) && RBX::PartInstance::nonNullInWorkspace(&tp->p2) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 432LL))(*((_QWORD *)this + 3)) )
      goto LABEL_18;
    v4 = (const RBX::Player *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 336LL))(*((_QWORD *)this + 3));
    if ( v4 )
    {
      *(RBX::SystemAddress *)&v24 = RBX::Player::getRemoteAddressAsRbxAddress(v4);
      RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(tp->p1.px->primitive.px);
      v6 = RBX::PartInstance::fromPrimitive(RootMovingPrimitive);
      v7 = RBX::Primitive::getRootMovingPrimitive(tp->p2.px->primitive.px);
      v8 = RBX::PartInstance::fromPrimitive(v7);
      if ( v6 )
      {
        NetworkOwner = RBX::PartInstance::getNetworkOwner(v6);
        if ( RBX::SystemAddress::operator==(&NetworkOwner, (const RBX::SystemAddress *)&v24) )
          goto LABEL_18;
      }
      if ( v8 )
      {
        v26 = RBX::PartInstance::getNetworkOwner(v8);
        if ( RBX::SystemAddress::operator==(&v26, (const RBX::SystemAddress *)&v24) )
          goto LABEL_18;
      }
      v25 = v8;
      v9 = (unsigned int)v24 + WORD2(v24);
      v10 = v6 && v6->lastNetworkOwnerHash == v9 && !RBX::PartInstance::networkOwnerTimeUp(v6);
      v11 = v25 && v25->lastNetworkOwnerHash == v9 && !RBX::PartInstance::networkOwnerTimeUp(v25);
      if ( v11 || v10 )
      {
LABEL_18:
        px = tp->p1.px;
        p_p2 = &tp->p2;
        if ( *(_DWORD *)tp->gap20 )
          RBX::PartInstance::reportUntouch(px, p_p2);
        else
          RBX::PartInstance::reportTouch(px, p_p2);
        v14 = *(RBX::PhysicsService **)this;
        if ( !*(_QWORD *)this )
        {
          v15 = (const RBX::ServiceProvider *)*((_QWORD *)this + 3);
          if ( v15 )
          {
            for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v15 + 11);
                  i;
                  i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
            {
              v15 = i;
            }
            v17 = *((_QWORD *)v15 + 3);
            v18 = 0;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              v18 = RBX::ServiceProvider::refByClass<RBX::PhysicsService>(v15)->px;
          }
          else
          {
            v18 = 0;
          }
          v20 = RBX::shared_from<RBX::PhysicsService>((RBX::PhysicsService *)v18);
          v21 = v24;
          v24 = 0;
          v22 = (volatile signed __int32 *)*((_QWORD *)this + 1);
          *(_OWORD *)this = v21;
          if ( v22 )
          {
            if ( !_InterlockedSub(v22 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
                v22,
                v18,
                v20.pn.pi_);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
            }
          }
          v23 = (volatile signed __int32 *)*((_QWORD *)&v24 + 1);
          if ( *((_QWORD *)&v24 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
              v23,
              v18,
              v20.pn.pi_);
            if ( !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
          }
          v14 = *(RBX::PhysicsService **)this;
        }
        RBX::PhysicsService::onTouchStep(v14, tp);
      }
    }
  }
}


// Address: 0xf3d9b0 | Name: _ZN3RBX7Network17PhysicsReceiverS27setTimeENS_4TimeE
void __fastcall RBX::Network::PhysicsReceiverS2::setTime(
        RBX::Network::PhysicsReceiverS2 *this,
        double a2,
        RBX::Time now_)
{
  *((double *)this + 4) = a2;
}


// Address: 0xf3d9c0 | Name: _ZN3RBX7Network17PhysicsReceiverS224cumulateFrameBufferDeltaEPNS_9PrimitiveE
void __fastcall RBX::Network::PhysicsReceiverS2::cumulateFrameBufferDelta(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Primitive *prim)
{
  float LastFramesDeltaTime; // xmm0_4
  __int64 v3; // rdi
  float v4; // xmm1_4

  if ( *(_BYTE *)(*((_QWORD *)this + 3) + 29960LL) && !*((_BYTE *)prim + 597) )
  {
    LastFramesDeltaTime = RBX::Primitive::getLastFramesDeltaTime(prim);
    if ( LastFramesDeltaTime != 0.0 )
    {
      v3 = *((_QWORD *)this + 3);
      v4 = fmaxf(*(float *)(v3 + 30200), LastFramesDeltaTime);
      *(float *)(v3 + 30200) = v4;
      RBX::RunningAverage<float,double>::sample((RBX::RunningAverage<float,double> *)(v3 + 30208), v4);
    }
  }
}


// Address: 0xf3da20 | Name: _ZN3RBX7Network17PhysicsReceiverS2C2ERNS0_10ReplicatorEb
void __fastcall RBX::Network::PhysicsReceiverS2::PhysicsReceiverS2(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::Replicator *replicator,
        bool isServer)
{
  *(_OWORD *)this = 0;
  *((_BYTE *)this + 16) = isServer;
  *((_QWORD *)this + 3) = replicator;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_BYTE *)this + 64) = 0;
  *((RBX::Time *)this + 4) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0xf3dab0 | Name: _ZN3RBX7Network17PhysicsReceiverS216receiveMechanismERNS0_13NetworkStreamEPNS_12PartInstanceENS_10RemoteTimeE
void __fastcall RBX::Network::PhysicsReceiverS2::receiveMechanism(
        RBX::Network::Replicator **this,
        RBX::Network::NetworkStream *bitStream,
        RBX::PartInstance *rootPart,
        RBX::RemoteTime remoteSendTime)
{
  int v5; // r14d
  int v6; // r13d
  RBX::PartInstance *v7; // r8
  uint8_t v8; // bp
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::PartInstance *v10; // r8
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v12; // rbp
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v13; // rbp
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v14; // rax
  uint8_t result; // [rsp+Fh] [rbp-49h] BYREF
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+10h] [rbp-48h] BYREF
  RBX::RemoteTime v17; // [rsp+20h] [rbp-38h]

  v17.sec = remoteSendTime.sec;
  v5 = *((_DWORD *)bitStream + 12);
  v6 = *((_DWORD *)bitStream + 14);
  RBX::Network::readFastT<unsigned char>(bitStream, &result);
  v8 = result;
  if ( rootPart )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(rootPart->primitive.px);
    if ( PrimitiveAssembly )
      PrimitiveAssembly->networkHumanoidState = v8 & 0x1F;
  }
  RBX::Network::PhysicsReceiverS2::readAssembly(
    (RBX::Network::PhysicsReceiverS2 *)this,
    bitStream,
    rootPart,
    v17,
    0,
    v7);
  if ( (v8 & 0x20) == 0 )
  {
    part = 0;
    while ( RBX::Network::PhysicsReceiverS2::receivePart((RBX::Network::PhysicsReceiverS2 *)this, &part, bitStream) )
    {
      RBX::Network::PhysicsReceiverS2::readAssembly(
        (RBX::Network::PhysicsReceiverS2 *)this,
        bitStream,
        part.px,
        v17,
        0,
        v10);
      pi = part.pn.pi_;
      part = 0;
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v12 = part.pn.pi_;
    if ( part.pn.pi_ )
    {
      if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
  }
  if ( stru_29FD648.value && *((_BYTE *)this + 64) )
  {
    v13 = RBX::Network::Replicator::physicsReceiverStats(*(this + 3));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v13->details.mechanism.timer.start.sec >= v13->details.mechanism.interval )
    {
      *(_QWORD *)&v13->details.mechanism.valueLastInterval = (unsigned int)v13->details.mechanism.valueCurrentInterval;
      v13->details.mechanism.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++v13->details.mechanism.valueCurrentInterval;
    v14 = RBX::Network::Replicator::physicsReceiverStats(*(this + 3));
    RBX::RunningAverage<int,double>::sample(
      &v14->details.mechanismSize,
      *((_DWORD *)bitStream + 14) + v5 - v6 - *((_DWORD *)bitStream + 12));
  }
}


// Address: 0xf3dcb0 | Name: _ZN3RBX7Network17PhysicsReceiverS212readAssemblyERNS0_13NetworkStreamEPNS_12PartInstanceENS_10RemoteTimeEbS5_
void __fastcall RBX::Network::PhysicsReceiverS2::readAssembly(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::PartInstance *rootPart,
        RBX::RemoteTime remoteSendTime,
        bool ignore,
        RBX::PartInstance *rootForReplication)
{
  __int64 v8; // rax
  RBX::Primitive *px; // r12
  RBX::Assembly *PrimitiveAssembly; // rbp
  const RBX::PV *PV; // rax
  RBX::Guid v12; // rax
  float LastFramesDeltaTime; // xmm0_4
  __int64 v14; // rdi
  float v15; // xmm1_4
  void *ptr[2]; // [rsp+0h] [rbp-98h] BYREF
  RBX::RemoteTime timeStamp; // [rsp+18h] [rbp-80h] BYREF
  RBX::PV cFrame; // [rsp+20h] [rbp-78h] BYREF

  timeStamp.sec = remoteSendTime.sec;
  *(_OWORD *)&cFrame.position.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cFrame.position.rotation.elt[1][1] = 0x3F800000u;
  cFrame.position.rotation.elt[2][2] = 1.0;
  memset(&cFrame.position.translation, 0, 36);
  *(_OWORD *)ptr = 0;
  RBX::Network::PhysicsReceiverS2::readMotorAngles(this, bitStream, (G3D::Array<RBX::CompactCFrame,10,32> *)ptr);
  if ( !rootPart )
    goto LABEL_6;
  v8 = *((_QWORD *)rootPart->primitive.px + 10);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 - 48) + 104LL))(v8 - 48);
  if ( ignore
    || (*(unsigned int (__fastcall **)(_QWORD, RBX::PartInstance *))(**((_QWORD **)this + 3) + 656LL))(
         *((_QWORD *)this + 3),
         rootPart) == 1 )
  {
LABEL_6:
    if ( byte_29FD7E0 )
      FLog::FastLogFormatted(byte_29FD7E0, "ignore or null root part or filtered or grounded, skipping framebuffers");
    if ( *((_BYTE *)this + 16) )
    {
      RBX::Network::PhysicsReceiverS2::readCoordinateFrame(this, bitStream, &cFrame.position);
      RBX::Network::PhysicsReceiverS2::readVelocity(this, bitStream, &cFrame.velocity);
      RBX::Network::IdSerializer::deserializeId(*((RBX::Network::IdSerializer **)this + 3), bitStream);
    }
    else
    {
      RBX::Network::PhysicsReceiverS2::discardFrameBuffers(this, bitStream);
    }
  }
  else
  {
    px = rootPart->primitive.px;
    if ( LODWORD(ptr[1]) )
    {
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(rootPart->primitive.px);
      PV = RBX::Primitive::getPV(px);
      RBX::Assembly::setPhysics(PrimitiveAssembly, (const G3D::Array<RBX::CompactCFrame,10,32> *)ptr, PV);
    }
    if ( *((_BYTE *)this + 16) )
    {
      RBX::Network::PhysicsReceiverS2::readCoordinateFrame(this, bitStream, &cFrame.position);
      RBX::Network::PhysicsReceiverS2::readVelocity(this, bitStream, &cFrame.velocity);
      v12 = RBX::Network::IdSerializer::deserializeId(*((RBX::Network::IdSerializer **)this + 3), bitStream);
      RBX::Primitive::addNetworkUpdateFrame(px, &cFrame, &timeStamp, *(RBX::Time *)((char *)this + 32), 0.0, v12);
      if ( *(_BYTE *)(*((_QWORD *)this + 3) + 29960LL) )
      {
        if ( !*((_BYTE *)px + 597) )
        {
          LastFramesDeltaTime = RBX::Primitive::getLastFramesDeltaTime(px);
          if ( LastFramesDeltaTime != 0.0 )
          {
            v14 = *((_QWORD *)this + 3);
            v15 = fmaxf(*(float *)(v14 + 30200), LastFramesDeltaTime);
            *(float *)(v14 + 30200) = v15;
            RBX::RunningAverage<float,double>::sample((RBX::RunningAverage<float,double> *)(v14 + 30208), v15);
          }
        }
      }
    }
    else
    {
      RBX::Network::PhysicsReceiverS2::receiveFrameBuffers(this, bitStream, rootPart, timeStamp);
    }
  }
  RBX::Memory::deallocate(ptr[0]);
}


// Address: 0xf3dee0 | Name: _ZN3RBX7Network17PhysicsReceiverS211receivePartERN5boost10shared_ptrINS_12PartInstanceEEERNS0_13NetworkStreamE
bool __fastcall RBX::Network::PhysicsReceiverS2::receivePart(
        RBX::Network::PhysicsReceiverS2 *this,
        boost::shared_ptr<RBX::PartInstance> *part,
        RBX::Network::NetworkStream *inBitstream)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rcx
  const char *v7; // rdx
  bool v8; // r15
  boost::detail::sp_counted_base *v9; // rbp
  const char *v10; // rdx
  boost::detail::sp_counted_base *v11; // rbp
  boost::detail::sp_counted_base *v12; // rbx
  RBX::Guid v14[2]; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::Guid id; // [rsp+18h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+20h] [rbp-38h] BYREF

  instance = 0;
  id = (RBX::Guid)0xFFFFFFFFLL;
  if ( RBX::Network::IdSerializer::deserializeInstanceRef(
         *((RBX::Network::IdSerializer **)this + 3),
         inBitstream,
         &instance,
         &id) )
  {
    if ( !instance.px )
    {
      v8 = 0;
      goto LABEL_30;
    }
    descriptor = instance.px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (boost::shared_ptr<RBX::PartInstance>::element_type *)instance.px;
      pi = instance.pn.pi_;
      if ( instance.pn.pi_ )
        _InterlockedAdd(&instance.pn.pi_->use_count_, 1u);
    }
    else
    {
      pi = 0;
      px = 0;
    }
    part->px = px;
    v9 = part->pn.pi_;
    part->pn.pi_ = pi;
    if ( v9 )
    {
      if ( !_InterlockedSub(&v9->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
  }
  else if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 8648LL) + 130LL) )
  {
    RBX::Guid::readableString(v14, (int)&id);
    v7 = (v14[0].scope.peerId.peerId & 1) != 0 ? (const char *)ptr : (char *)&v14[0].scope.peerId.peerId + 1;
    RBX::StandardOut::printf(MESSAGE_WARNING, "Physics-in of unidentified %s", v7);
    if ( (v14[0].scope.peerId.peerId & 1) != 0 )
      operator delete(ptr);
  }
  v8 = 1;
  if ( part->px && !RBX::PartInstance::nonNullInWorkspace(part) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 8648LL) + 130LL) )
    {
      RBX::Guid::readableString(v14, (int)&id);
      v10 = (v14[0].scope.peerId.peerId & 1) != 0 ? (const char *)ptr : (char *)&v14[0].scope.peerId.peerId + 1;
      RBX::StandardOut::printf(MESSAGE_INFO, "Physics-in of part not in workspace %s", v10);
      if ( (v14[0].scope.peerId.peerId & 1) != 0 )
        operator delete(ptr);
    }
    v11 = part->pn.pi_;
    *part = 0;
    if ( v11 )
    {
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
  }
LABEL_30:
  v12 = instance.pn.pi_;
  if ( instance.pn.pi_ )
  {
    if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  return v8;
}


// Address: 0xf3e160 | Name: _ZN3RBX7Network17PhysicsReceiverS213receivePacketERNS0_13NetworkStreamEm
void __fastcall RBX::Network::PhysicsReceiverS2::receivePacket(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *inBitstream,
        RakNet::Time timeStamp)
{
  double v3; // xmm1_8
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v4; // rax
  bool v5; // al
  double sec; // xmm0_8
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  RBX::PartInstance *rootPart[2]; // [rsp+0h] [rbp-48h] BYREF
  RBX::RemoteTime remoteSendTime; // [rsp+18h] [rbp-30h]
  RakNet::Time time[5]; // [rsp+20h] [rbp-28h] BYREF

  time[0] = timeStamp;
  remoteSendTime.sec = RBX::Network::Replicator::raknetTimeToRbxTime(*((RBX::Network::Replicator **)this + 3), time).sec;
  if ( stru_29FD648.value )
  {
    v4 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    RBX::RunningAverage<double,double>::sample(
      &v4->physicsReceiverAverageLag,
      (*((double *)this + 4) - remoteSendTime.sec) * 1000.0,
      v3);
  }
  while ( 1 )
  {
    *(_OWORD *)rootPart = 0;
    v5 = RBX::Network::PhysicsReceiverS2::receiveRootPart(
           this,
           (boost::shared_ptr<RBX::PartInstance> *)rootPart,
           inBitstream);
    sec = remoteSendTime.sec;
    if ( !v5 )
      break;
    RBX::Network::PhysicsReceiverS2::receiveMechanism(
      (RBX::Network::Replicator **)this,
      inBitstream,
      rootPart[0],
      remoteSendTime);
    v7 = (volatile signed __int32 *)rootPart[1];
    if ( rootPart[1]
      && !_InterlockedSub(
            (volatile signed __int32 *)&rootPart[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)rootPart[1];
  if ( rootPart[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&rootPart[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v8 + 16LL))(v8, sec);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
}


// Address: 0xf3e2a0 | Name: _ZN3RBX7Network17PhysicsReceiverS215receiveRootPartERN5boost10shared_ptrINS_12PartInstanceEEERNS0_13NetworkStreamE
bool __fastcall RBX::Network::PhysicsReceiverS2::receiveRootPart(
        RBX::Network::PhysicsReceiverS2 *this,
        boost::shared_ptr<RBX::PartInstance> *part,
        RBX::Network::NetworkStream *inBitstream)
{
  bool v3; // r14
  RBX::Assembly *PrimitiveAssembly; // rax
  boost::detail::sp_counted_base *pi; // rbp

  v3 = RBX::Network::PhysicsReceiverS2::receivePart(this, part, inBitstream);
  if ( part->px )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(part->px->primitive.px);
    if ( RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
    {
      pi = part->pn.pi_;
      *part = 0;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_11:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    else if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::PartInstance>::element_type *))(**((_QWORD **)this + 3) + 304LL))(
                 *((_QWORD *)this + 3),
                 part->px) )
    {
      pi = part->pn.pi_;
      *part = 0;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            goto LABEL_11;
        }
      }
    }
  }
  return v3;
}


// Address: 0xf3e370 | Name: _ZN3RBX7Network17PhysicsReceiverS215readMotorAnglesERNS0_13NetworkStreamERN3G3D5ArrayINS_13CompactCFrameELi10ELm32EEE
void __fastcall RBX::Network::PhysicsReceiverS2::readMotorAngles(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        G3D::Array<RBX::CompactCFrame,10,32> *motorAngles)
{
  RBX::CompactCFrame *data; // rbx
  __int64 v5; // r15
  _QWORD *exception; // rbx
  uint32_t value; // [rsp+Ch] [rbp-4Ch] BYREF
  __int128 v8; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  RBX::Network::deserializeUnsignedVarint(&value, bitStream);
  if ( value >= 0x10001 )
  {
    exception = __cxa_allocate_exception(0x20u);
    v8 = 0;
    ptr = 0;
    ptr = operator new(0x20u);
    v8 = xmmword_3E8C30;
    strcpy((char *)ptr, "numMotors is excessive.");
    *exception = off_28842F8;
    std::string::basic_string(exception + 1, &v8);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::physics_receiver_exception,
      (void (*)(void *))RBX::physics_receiver_exception::~physics_receiver_exception);
  }
  G3D::Array<RBX::CompactCFrame,10,32ul>::resize(motorAngles, value, 1);
  if ( motorAngles->num )
  {
    data = motorAngles->data;
    v5 = 28LL * motorAngles->num;
    do
    {
      RBX::Network::PhysicsReceiverS2::readCompactCFrame(this, bitStream, data++);
      v5 -= 28;
    }
    while ( v5 );
  }
}


// Address: 0xf3e4c0 | Name: _ZN3RBX7Network17PhysicsReceiverS219readCoordinateFrameERNS0_13NetworkStreamERN3G3D15CoordinateFrameE
void __fastcall RBX::Network::PhysicsReceiverS2::readCoordinateFrame(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::CoordinateFrame *cFrame)
{
  int v4; // r14d
  int v5; // r13d
  int v6; // r15d
  int v7; // ebp
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v8; // rbx
  int v9; // r13d
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v10; // rax
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v11; // rbx
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v12; // rax
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v13; // rbx
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v14; // rax

  v4 = *((_DWORD *)bitStream + 12) - *((_DWORD *)bitStream + 14);
  RBX::Network::Compressor::readTranslation(bitStream, &cFrame->translation);
  v5 = *((_DWORD *)bitStream + 12) - *((_DWORD *)bitStream + 14);
  RBX::Network::Compressor::readRotation(bitStream, &cFrame->rotation);
  if ( stru_29FD648.value && *((_BYTE *)this + 64) )
  {
    v6 = v4 - v5;
    v7 = *((_DWORD *)bitStream + 14) - *((_DWORD *)bitStream + 12);
    v8 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v8->details.translation.timer.start.sec >= v8->details.translation.interval )
    {
      *(_QWORD *)&v8->details.translation.valueLastInterval = (unsigned int)v8->details.translation.valueCurrentInterval;
      v8->details.translation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    v9 = v7 + v5;
    ++v8->details.translation.valueCurrentInterval;
    v10 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    RBX::RunningAverage<int,double>::sample(&v10->details.translationSize, v6);
    v11 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v11->details.rotation.timer.start.sec >= v11->details.rotation.interval )
    {
      *(_QWORD *)&v11->details.rotation.valueLastInterval = (unsigned int)v11->details.rotation.valueCurrentInterval;
      v11->details.rotation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++v11->details.rotation.valueCurrentInterval;
    v12 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    RBX::RunningAverage<int,double>::sample(&v12->details.rotationSize, v9);
    v13 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v13->details.mechanismCFrame.timer.start.sec >= v13->details.mechanismCFrame.interval )
    {
      *(_QWORD *)&v13->details.mechanismCFrame.valueLastInterval = (unsigned int)v13->details.mechanismCFrame.valueCurrentInterval;
      v13->details.mechanismCFrame.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++v13->details.mechanismCFrame.valueCurrentInterval;
    v14 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    RBX::RunningAverage<int,double>::sample(&v14->details.mechanismCFrameSize, v4 + v7);
  }
}


// Address: 0xf3e660 | Name: _ZN3RBX7Network17PhysicsReceiverS212readVelocityERNS0_13NetworkStreamERNS_8VelocityE
void __fastcall RBX::Network::PhysicsReceiverS2::readVelocity(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::Velocity *velocity)
{
  int v4; // r15d
  int v5; // r12d
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v6; // rbp
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v7; // rax

  v4 = *((_DWORD *)bitStream + 12);
  v5 = *((_DWORD *)bitStream + 14);
  RBX::Network::Compressor::readVelocity(bitStream, &velocity->linear);
  RBX::Network::Compressor::readVelocity(bitStream, &velocity->rotational);
  if ( stru_29FD648.value && *((_BYTE *)this + 64) )
  {
    v6 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v6->details.velocity.timer.start.sec >= v6->details.velocity.interval )
    {
      *(_QWORD *)&v6->details.velocity.valueLastInterval = (unsigned int)v6->details.velocity.valueCurrentInterval;
      v6->details.velocity.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++v6->details.velocity.valueCurrentInterval;
    v7 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
    RBX::RunningAverage<int,double>::sample(
      &v7->details.velocitySize,
      *((_DWORD *)bitStream + 14) + v4 - v5 - *((_DWORD *)bitStream + 12));
  }
}


// Address: 0xf3e730 | Name: _ZN3RBX7Network17PhysicsReceiverS219discardFrameBuffersERNS0_13NetworkStreamE
void __fastcall RBX::Network::PhysicsReceiverS2::discardFrameBuffers(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream)
{
  unsigned int i; // ebp
  uint8_t value; // [rsp+Bh] [rbp-7Dh] BYREF
  float v4; // [rsp+Ch] [rbp-7Ch] BYREF
  _OWORD cFrame[2]; // [rsp+10h] [rbp-78h] BYREF
  int cFrame_32; // [rsp+30h] [rbp-58h]
  _DWORD cFrame_36[21]; // [rsp+34h] [rbp-54h] BYREF

  value = 0;
  cFrame[0] = 0x3F800000u;
  cFrame[1] = 0x3F800000u;
  cFrame_32 = 1065353216;
  memset(cFrame_36, 0, 36);
  RBX::operator>>(bitStream, &value);
  if ( value )
  {
    for ( i = 0; i < value; ++i )
    {
      RBX::operator>>(bitStream, &v4);
      RBX::Network::PhysicsReceiverS2::readCoordinateFrame(this, bitStream, (RBX::CoordinateFrame *)cFrame);
      RBX::Network::PhysicsReceiverS2::readVelocity(this, bitStream, (RBX::Velocity *)&cFrame_36[3]);
      RBX::Network::IdSerializer::deserializeId(*((RBX::Network::IdSerializer **)this + 3), bitStream);
    }
  }
}


// Address: 0xf3e800 | Name: _ZN3RBX7Network17PhysicsReceiverS219receiveFrameBuffersERNS0_13NetworkStreamEPNS_12PartInstanceENS_10RemoteTimeE
void __fastcall RBX::Network::PhysicsReceiverS2::receiveFrameBuffers(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::PartInstance *rootPart,
        RBX::RemoteTime remoteSendTime)
{
  unsigned int v6; // r12d
  RBX::Primitive *px; // r15
  RBX::Guid v8; // rax
  double v9; // xmm0_8
  __int64 v10; // rcx
  float LastFramesDeltaTime; // xmm0_4
  __int64 v12; // rdi
  float v13; // xmm1_4
  uint8_t value; // [rsp+Bh] [rbp-8Dh] BYREF
  float v15; // [rsp+Ch] [rbp-8Ch] BYREF
  RBX::RemoteTime timeStamp; // [rsp+10h] [rbp-88h] BYREF
  double sec; // [rsp+18h] [rbp-80h]
  RBX::PV cFrame; // [rsp+20h] [rbp-78h] BYREF

  sec = remoteSendTime.sec;
  timeStamp.sec = 0.0;
  value = 0;
  *(_OWORD *)&cFrame.position.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cFrame.position.rotation.elt[1][1] = 0x3F800000u;
  cFrame.position.rotation.elt[2][2] = 1.0;
  memset(&cFrame.position.translation, 0, 36);
  RBX::operator>>(bitStream, &value);
  if ( value )
  {
    v6 = 0;
    if ( rootPart )
      px = rootPart->primitive.px;
    else
      px = 0;
    do
    {
      RBX::operator>>(bitStream, &v15);
      RBX::Network::PhysicsReceiverS2::readCoordinateFrame(this, bitStream, &cFrame.position);
      RBX::Network::PhysicsReceiverS2::readVelocity(this, bitStream, &cFrame.velocity);
      v8 = RBX::Network::IdSerializer::deserializeId(*((RBX::Network::IdSerializer **)this + 3), bitStream);
      v9 = sec - v15;
      timeStamp.sec = v9;
      if ( !*((_BYTE *)this + 16) )
      {
        v10 = *((_QWORD *)px + 16);
        if ( !v10 || v9 >= *(double *)(v10 + 216) )
        {
          RBX::Primitive::addNetworkUpdateFrame(px, &cFrame, &timeStamp, *(RBX::Time *)((char *)this + 32), 0.0, v8);
          if ( *(_BYTE *)(*((_QWORD *)this + 3) + 29960LL) && !*((_BYTE *)px + 597) )
          {
            LastFramesDeltaTime = RBX::Primitive::getLastFramesDeltaTime(px);
            if ( LastFramesDeltaTime != 0.0 )
            {
              v12 = *((_QWORD *)this + 3);
              v13 = fmaxf(*(float *)(v12 + 30200), LastFramesDeltaTime);
              *(float *)(v12 + 30200) = v13;
              RBX::RunningAverage<float,double>::sample((RBX::RunningAverage<float,double> *)(v12 + 30208), v13);
            }
          }
        }
      }
      ++v6;
    }
    while ( v6 < value );
  }
}


// Address: 0xf3e9d0 | Name: _ZN3RBX7Network17PhysicsReceiverS218deserializeTouchesERNS0_13NetworkStreamERKN6RakNet13SystemAddressERNSt3__16vectorINS_9TouchPairENS8_9allocatorISA_EEEE
void __fastcall RBX::Network::PhysicsReceiverS2::deserializeTouches(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RakNet::SystemAddress *from,
        std::vector<RBX::TouchPair> *touchPairs)
{
  __int64 v6; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v8; // rcx
  boost::detail::sp_counted_base *v9; // rbp
  boost::detail::sp_counted_base *v10; // rbp
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  RBX::TouchPair v13[2]; // [rsp+0h] [rbp-68h] BYREF

  while ( 1 )
  {
    memset(v13, 0, 32);
    v13[0].originator.binaryAddress = -1;
    v13[0].originator.port = -1;
    if ( !RBX::Network::PhysicsReceiverS2::deserializeTouch(this, bitStream, from, v13) )
      break;
    if ( v13[0].p1.px && v13[0].p2.px )
    {
      v6 = *((_QWORD *)touchPairs + 1);
      if ( v6 == *((_QWORD *)touchPairs + 2) )
      {
        std::vector<RBX::TouchPair>::__push_back_slow_path<RBX::TouchPair const&>(touchPairs, v13);
      }
      else
      {
        *(_QWORD *)v6 = v13[0].p1.px;
        pi = v13[0].p1.pn.pi_;
        *(_QWORD *)(v6 + 8) = v13[0].p1.pn.pi_;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        *(_QWORD *)(v6 + 16) = v13[0].p2.px;
        v8 = v13[0].p2.pn.pi_;
        *(_QWORD *)(v6 + 24) = v13[0].p2.pn.pi_;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        *(_WORD *)(v6 + 40) = v13[0].originator.port;
        *(_QWORD *)(v6 + 32) = *(_QWORD *)v13[0].gap20;
        *((_QWORD *)touchPairs + 1) += 48LL;
      }
    }
    v9 = v13[0].p2.pn.pi_;
    if ( v13[0].p2.pn.pi_ )
    {
      if ( !_InterlockedSub(&v13[0].p2.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
    v10 = v13[0].p1.pn.pi_;
    if ( v13[0].p1.pn.pi_ && !_InterlockedSub(&v13[0].p1.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v11 = v13[0].p2.pn.pi_;
  if ( v13[0].p2.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13[0].p2.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = v13[0].p1.pn.pi_;
  if ( v13[0].p1.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13[0].p1.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
}


// Address: 0xf3ec00 | Name: _ZN3RBX7Network17PhysicsReceiverS216deserializeTouchERNS0_13NetworkStreamERKN6RakNet13SystemAddressERNS_9TouchPairE
bool __fastcall RBX::Network::PhysicsReceiverS2::deserializeTouch(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RakNet::SystemAddress *from,
        RBX::TouchPair *touchPair)
{
  RBX::Network::NetworkStream *v6; // rbp
  RBX::Network::IdSerializer *v8; // rdi
  bool v9; // al
  __int64 v10; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  boost::detail::sp_counted_base *v12; // r13
  boost::detail::sp_counted_base *pi; // r14
  bool v14; // bl
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Network::IdSerializer *v17; // rdi
  const RBX::Reflection::ClassDescriptor *v18; // rbx
  RBX::Reflection::ClassDescriptor *v19; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v20; // rbx
  boost::shared_ptr<RBX::PartInstance>::element_type *v21; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rbx
  char v23; // al
  const char *v24; // rbx
  const char *v25; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v26; // rbp
  const char *v27; // rbp
  const char *v28; // r8
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v29; // rbp
  const char *v30; // rbp
  const char *v31; // r8
  _BOOL4 v32; // r12d
  RBX::SystemAddress v33; // rbx
  boost::detail::sp_counted_base *v34; // rbp
  boost::detail::sp_counted_base *v35; // rbp
  boost::detail::sp_counted_base *v36; // rbp
  bool value; // [rsp+Fh] [rbp-79h] BYREF
  RBX::Guid id; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  boost::shared_ptr<RBX::Instance>::element_type *v41; // [rsp+28h] [rbp-60h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::PartInstance>::element_type *v43; // [rsp+48h] [rbp-40h]
  RakNet::SystemAddress *raknetAddress; // [rsp+50h] [rbp-38h]

  v6 = bitStream;
  instance = 0;
  v8 = (RBX::Network::IdSerializer *)*((_QWORD *)this + 3);
  id = (RBX::Guid)0xFFFFFFFFLL;
  v9 = RBX::Network::IdSerializer::deserializeInstanceRef(v8, bitStream, &instance, &id);
  px = instance.px;
  if ( v9 )
  {
    if ( !instance.px )
    {
      v12 = 0;
      pi = 0;
      v14 = 0;
      goto LABEL_54;
    }
  }
  else if ( !instance.px )
  {
    goto LABEL_6;
  }
  descriptor = instance.px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v41 = instance.px;
    pi = instance.pn.pi_;
    if ( instance.pn.pi_ )
      _InterlockedAdd(&instance.pn.pi_->use_count_, 1u);
    goto LABEL_9;
  }
LABEL_6:
  pi = 0;
  v41 = 0;
LABEL_9:
  v17 = (RBX::Network::IdSerializer *)*((_QWORD *)this + 3);
  id = (RBX::Guid)0xFFFFFFFFLL;
  RBX::Network::IdSerializer::deserializeInstanceRef(v17, bitStream, &instance, &id);
  raknetAddress = (RakNet::SystemAddress *)from;
  if ( instance.px
    && (v18 = instance.px->descriptor,
        v19 = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v18 + 363) - (unsigned int)*((unsigned __int16 *)v19 + 363) <= *((unsigned __int16 *)v19
                                                                                             + 364)) )
  {
    v20 = instance.px;
    v12 = instance.pn.pi_;
    if ( instance.pn.pi_ )
      _InterlockedAdd(&instance.pn.pi_->use_count_, 1u);
  }
  else
  {
    v12 = 0;
    v20 = 0;
  }
  bitStream = (RBX::Network::NetworkStream *)&value;
  RBX::operator>>(v6, &value);
  v21 = (boost::shared_ptr<RBX::PartInstance>::element_type *)v41;
  if ( v41 && v20 )
  {
    v43 = (boost::shared_ptr<RBX::PartInstance>::element_type *)v20;
    bitStream = (RBX::Network::NetworkStream *)*((_QWORD *)this + 3);
    if ( *(_BYTE *)(*((_QWORD *)bitStream + 1081) + 133LL) )
    {
      h = v41->name.h.h;
      v23 = *(_BYTE *)h;
      if ( value )
      {
        v24 = (v23 & 1) != 0 ? (const char *)*((_QWORD *)h + 2) : (char *)h + 1;
        v26 = v43->name.h.h;
        v27 = (*(_BYTE *)v26 & 1) != 0 ? (const char *)*((_QWORD *)v26 + 2) : (char *)v26 + 1;
        RBX::Network::RakNetAddressToString(
          (RBX::Network *)&id,
          (const RakNet::SystemAddress *)((char *)bitStream + 200),
          1,
          124);
        v28 = (id.scope.peerId.peerId & 1) != 0 ? (const char *)ptr : (char *)&id.scope.peerId.peerId + 1;
        bitStream = (RBX::Network::NetworkStream *)"Replication: Touch:%s->%s << %s";
        RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Replication: Touch:%s->%s << %s", v24, v27, v28);
      }
      else
      {
        v25 = (v23 & 1) != 0 ? (const char *)*((_QWORD *)h + 2) : (char *)h + 1;
        v29 = v43->name.h.h;
        v30 = (*(_BYTE *)v29 & 1) != 0 ? (const char *)*((_QWORD *)v29 + 2) : (char *)v29 + 1;
        RBX::Network::RakNetAddressToString(
          (RBX::Network *)&id,
          (const RakNet::SystemAddress *)((char *)bitStream + 200),
          1,
          124);
        v31 = (id.scope.peerId.peerId & 1) != 0 ? (const char *)ptr : (char *)&id.scope.peerId.peerId + 1;
        bitStream = (RBX::Network::NetworkStream *)"Replication: Untouch:%s->%s << %s";
        RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Replication: Untouch:%s->%s << %s", v25, v30, v31);
      }
      v21 = (boost::shared_ptr<RBX::PartInstance>::element_type *)v41;
      if ( (id.scope.peerId.peerId & 1) != 0 )
        operator delete(ptr);
    }
    v32 = value;
    v33 = RBX::Network::RakNetToRbxAddress(raknetAddress);
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    touchPair->p1.px = v21;
    v34 = touchPair->p1.pn.pi_;
    touchPair->p1.pn.pi_ = pi;
    if ( v34 )
    {
      if ( !_InterlockedSub(&v34->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
        if ( !_InterlockedSub(&v34->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
      }
    }
    touchPair->p2.px = v43;
    v35 = touchPair->p2.pn.pi_;
    touchPair->p2.pn.pi_ = v12;
    if ( v35 )
    {
      if ( !_InterlockedSub(&v35->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
        if ( !_InterlockedSub(&v35->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
      }
    }
    *(_DWORD *)touchPair->gap20 = !v32;
    touchPair->originator = v33;
  }
  v14 = 1;
LABEL_54:
  v36 = instance.pn.pi_;
  if ( instance.pn.pi_ )
  {
    if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Network::NetworkStream *, __int64, boost::shared_ptr<RBX::Instance>::element_type *))v36->_vptr$sp_counted_base
       + 2))(
        v36,
        bitStream,
        v10,
        px);
      if ( !_InterlockedSub(&v36->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
    }
  }
  if ( v12 )
  {
    if ( !_InterlockedSub(&v12->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Network::NetworkStream *, __int64, boost::shared_ptr<RBX::Instance>::element_type *))v12->_vptr$sp_counted_base
       + 2))(
        v12,
        bitStream,
        v10,
        px);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Network::NetworkStream *, __int64, boost::shared_ptr<RBX::Instance>::element_type *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        bitStream,
        v10,
        px);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v14;
}


// Address: 0xf3f0a0 | Name: _ZN3RBX7Network17PhysicsReceiverS211readTouchesERNS0_13NetworkStreamERKN6RakNet13SystemAddressE
void __fastcall RBX::Network::PhysicsReceiverS2::readTouches(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        const RakNet::SystemAddress *from)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  RBX::TouchPair v8; // [rsp+0h] [rbp-58h] BYREF

  while ( 1 )
  {
    memset(&v8, 0, 32);
    v8.originator.binaryAddress = -1;
    v8.originator.port = -1;
    if ( !RBX::Network::PhysicsReceiverS2::deserializeTouch(this, bitStream, from, &v8) )
      break;
    if ( v8.p1.px && v8.p2.px )
      RBX::Network::PhysicsReceiverS2::processTouchPair(this, &v8);
    pi = v8.p2.pn.pi_;
    if ( v8.p2.pn.pi_ )
    {
      if ( !_InterlockedSub(&v8.p2.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v5 = v8.p1.pn.pi_;
    if ( v8.p1.pn.pi_ && !_InterlockedSub(&v8.p1.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = v8.p2.pn.pi_;
  if ( v8.p2.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.p2.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  v7 = v8.p1.pn.pi_;
  if ( v8.p1.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.p1.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
}


// Address: 0xf3f270 | Name: _ZN3RBX7Network17PhysicsReceiverS217readCompactCFrameERNS0_13NetworkStreamERNS_13CompactCFrameE
void __fastcall RBX::Network::PhysicsReceiverS2::readCompactCFrame(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::CompactCFrame *cFrame)
{
  int v4; // r12d
  int v5; // r13d
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v6; // rbp
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v7; // rax
  int v8; // r12d
  int v9; // r13d
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v10; // rbx
  RBX::Network::ReplicatorStats::PhysicsReceiverStats *v11; // rax
  uint8_t value; // [rsp+Fh] [rbp-59h] BYREF
  RBX::Matrix3 rotation; // [rsp+10h] [rbp-58h] BYREF

  *(_OWORD *)&cFrame->rotationangle = 0;
  *(_OWORD *)&cFrame->rotationaxis.x = 0;
  RBX::operator>>(bitStream, &value);
  if ( (value & 1) != 0 )
  {
    v4 = *((_DWORD *)bitStream + 12);
    v5 = *((_DWORD *)bitStream + 14);
    RBX::Network::Compressor::readTranslation(bitStream, &cFrame->translation);
    if ( stru_29FD648.value )
    {
      if ( *((_BYTE *)this + 64) )
      {
        v6 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
        if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v6->details.translation.timer.start.sec >= v6->details.translation.interval )
        {
          *(_QWORD *)&v6->details.translation.valueLastInterval = (unsigned int)v6->details.translation.valueCurrentInterval;
          v6->details.translation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
        }
        ++v6->details.translation.valueCurrentInterval;
        v7 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
        RBX::RunningAverage<int,double>::sample(
          &v7->details.translationSize,
          *((_DWORD *)bitStream + 14) + v4 - v5 - *((_DWORD *)bitStream + 12));
      }
    }
  }
  if ( (value & 2) != 0 )
  {
    v8 = *((_DWORD *)bitStream + 12);
    v9 = *((_DWORD *)bitStream + 14);
    RBX::Network::Compressor::readRotationCompact(bitStream, &rotation);
    G3D::Matrix3::toAxisAngle(&rotation, &cFrame->rotationaxis, &cFrame->rotationangle);
    if ( stru_29FD648.value )
    {
      if ( *((_BYTE *)this + 64) )
      {
        v10 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
        if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - v10->details.rotation.timer.start.sec >= v10->details.rotation.interval )
        {
          *(_QWORD *)&v10->details.rotation.valueLastInterval = (unsigned int)v10->details.rotation.valueCurrentInterval;
          v10->details.rotation.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
        }
        ++v10->details.rotation.valueCurrentInterval;
        v11 = RBX::Network::Replicator::physicsReceiverStats(*((RBX::Network::Replicator **)this + 3));
        RBX::RunningAverage<int,double>::sample(
          &v11->details.rotationSize,
          *((_DWORD *)bitStream + 14) + v8 - v9 - *((_DWORD *)bitStream + 12));
      }
    }
  }
}


// Address: 0xf3f410 | Name: _ZN3RBX7Network17PhysicsReceiverS213receivePartIdERNS0_13NetworkStreamE
RBX::Guid __fastcall RBX::Network::PhysicsReceiverS2::receivePartId(
        RBX::Network::PhysicsReceiverS2 *this,
        RBX::Network::NetworkStream *inBitstream)
{
  const char *v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Guid v4; // [rsp+0h] [rbp-48h] BYREF
  RBX::Guid v5; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+20h] [rbp-28h] BYREF

  instance = 0;
  v4 = (RBX::Guid)0xFFFFFFFFLL;
  if ( !RBX::Network::IdSerializer::deserializeInstanceRef(
          *((RBX::Network::IdSerializer **)this + 3),
          inBitstream,
          &instance,
          &v4)
    && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 8648LL) + 130LL) )
  {
    RBX::Guid::readableString(&v5, (int)&v4);
    v2 = (v5.scope.peerId.peerId & 1) != 0 ? (const char *)ptr : (char *)&v5.scope.peerId.peerId + 1;
    RBX::StandardOut::printf(MESSAGE_WARNING, "Physics-in of unidentified %s", v2);
    if ( (v5.scope.peerId.peerId & 1) != 0 )
      operator delete(ptr);
  }
  pi = instance.pn.pi_;
  if ( instance.pn.pi_ )
  {
    if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v4;
}


// Address: 0xf3fdc0 | Name: _GLOBAL__sub_I_PhysicsReceiverS2.cpp
void __cdecl GLOBAL__sub_I_PhysicsReceiverS2_cpp()
{
  qword_29FD5D0 = (__int64)boost::system::generic_category();
  qword_29FD5D8 = (__int64)boost::system::generic_category();
  qword_29FD5E0 = (__int64)boost::system::system_category();
  qword_29FD5E8 = 0x400000004LL;
  dword_29FD5F0 = 4;
  qword_29FD5F4 = 0x600000006LL;
  dword_29FD5FC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FD600);
  qword_29FD620 = -1;
  word_29FD628 = -1;
  xmmword_29FD630 = 0;
  qword_29FD640 = 0;
  qword_29FD640 = (__int64)operator new(0x30u);
  xmmword_29FD630 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FD640, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FD630, &dso_handle);
  stru_29FD648.value = 0;
  stru_29FD648.name = "ReportPhysicsStatsToHUD";
  dword_29FD658 = FLog::RegisterFlag("ReportPhysicsStatsToHUD", &stru_29FD648, FastVarType::FASTVARTYPE_DYNAMIC);
}


