// Address: 0xe6b530 | Name: _ZNK6RakNet13SystemAddress19EqualsExcludingPortERKS0_
bool __fastcall RakNet::SystemAddress::EqualsExcludingPort(
        const RakNet::SystemAddress *this,
        const RakNet::SystemAddress *right)
{
  sa_family_t sin6_family; // ax

  sin6_family = this->address.addr6.sin6_family;
  if ( !stru_29F8238.value )
    return sin6_family == 2 && this->address.addr6.sin6_flowinfo == right->address.addr6.sin6_flowinfo;
  if ( sin6_family == right->address.addr6.sin6_family )
  {
    if ( sin6_family == 10 )
      return _mm_movemask_epi8(
               _mm_cmpeq_epi8(
                 _mm_loadu_si128((const __m128i *)right->address.addr4.sin_zero),
                 _mm_loadu_si128((const __m128i *)this->address.addr4.sin_zero))) == 0xFFFF;
    else
      return sin6_family == 2 && this->address.addr6.sin6_flowinfo == right->address.addr6.sin6_flowinfo;
  }
  else
  {
    return 0;
  }
}


// Address: 0xe6b7b0 | Name: _ZN6RakNet13SystemAddress4sizeEv
int __cdecl RakNet::SystemAddress::size()
{
  int result; // eax

  result = 29;
  if ( !stru_29F8238.value )
    return 11;
  return result;
}


// Address: 0xe6b7e0 | Name: _ZNK6RakNet13SystemAddress10GetIPPROTOEv
unsigned int __fastcall RakNet::SystemAddress::GetIPPROTO(const RakNet::SystemAddress *this)
{
  unsigned int result; // eax

  if ( !stru_29F8238.value )
    return 0;
  result = 41;
  if ( this->address.addr6.sin6_family == 2 )
    return 0;
  return result;
}


// Address: 0xe782c0 | Name: _ZN6RakNet16ReliabilityLayer16ResendListRemoveEPNS_14InternalPacketEb
void __fastcall RakNet::ReliabilityLayer::ResendListRemove(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket,
        bool modifyUnacknowledgedBytes)
{
  RakNet::InternalPacket *resendPrev; // rcx
  RakNet::InternalPacket *resendNext; // rax
  int v5; // eax

  resendPrev = internalPacket->resendPrev;
  resendPrev->resendNext = internalPacket->resendNext;
  resendNext = internalPacket->resendNext;
  resendNext->resendPrev = resendPrev;
  if ( *((RakNet::InternalPacket **)this + 23) == internalPacket
    && (*((_QWORD *)this + 23) = resendNext, resendNext == internalPacket) )
  {
    *((_QWORD *)this + 23) = 0;
    if ( !modifyUnacknowledgedBytes )
      return;
  }
  else if ( !modifyUnacknowledgedBytes )
  {
    return;
  }
  *((_DWORD *)this + 558) -= (internalPacket->headerLength + internalPacket->dataBitLength + 7) >> 3;
  v5 = *((_DWORD *)this + 559);
  if ( v5 )
    *((_DWORD *)this + 559) = v5 - 1;
}


// Address: 0xe87a90 | Name: _ZN6RakNet7RakPeer24IsNetworkSimulatorActiveEv
bool __fastcall RakNet::RakPeer::IsNetworkSimulatorActive(RakNet::RakPeer *this)
{
  bool result; // al

  if ( !stru_29F54C8.value )
    return 0;
  result = 1;
  if ( this->_packetloss <= 0.0 && !this->_minExtraPing )
    return this->_extraPingVariance != 0;
  return result;
}


// Address: 0xea24f0 | Name: _ZNK6RakNet11CCRakNetUDT29includeTimestampWithDatagramsEv
bool __fastcall RakNet::CCRakNetUDT::includeTimestampWithDatagrams(const RakNet::CCRakNetUDT *this)
{
  return !stru_29F7F50.value;
}


// Address: 0xf30000 | Name: _ZN3RBX15NetworkSettings18setEnableHttpProxyEb
void __fastcall RBX::NetworkSettings::setEnableHttpProxy(RBX::NetworkSettings *this, bool value)
{
  if ( stru_2A13430.value && value != *((_BYTE *)this + 224) )
  {
    *((_BYTE *)this + 224) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FD2B0);
  }
}


// Address: 0xfdd660 | Name: _ZNK3RBX7Network16ServerReplicator20acceptsStudioClientsEv
bool __fastcall RBX::Network::ServerReplicator::acceptsStudioClients(const RBX::Network::ServerReplicator *this)
{
  if ( stru_29FF9A8.value )
    return (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 3880) + 2936LL) - 1) < 2;
  else
    return (*(bool (__fastcall **)(const RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this);
}


// Address: 0x1005dd0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator36onClientScanReportFirstRoundFinishedEjmjjRNS0_13NetworkStreamE
void __fastcall RBX::Network::CheatHandlingServerReplicator::onClientScanReportFirstRoundFinished(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t type,
        uint64_t time,
        uint32_t version,
        uint32_t flags,
        RBX::Network::NetworkStream *inBitstream)
{
  if ( stru_2A00928.value )
    *((_BYTE *)this + 32122) = 1;
}


// Address: 0x103f720 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_8AnimatorEFvNS_9ContentIdEbffffiEN3rbx13remote_signalIS4_EEMS2_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Animator,void ()(RBX::ContentId,bool,float,float,float,float,int),rbx::remote_signal<void ()(RBX::ContentId,bool,float,float,float,float,int)>,rbx::remote_signal<void ()(RBX::ContentId,bool,float,float,float,float,int)> RBX::Animator::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Animator,void (RBX::ContentId,bool,float,float,float,float,int),rbx::remote_signal<void (RBX::ContentId,bool,float,float,float,float,int)>,rbx::remote_signal<void (RBX::ContentId,bool,float,float,float,float,int)> RBX::Animator::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x104e280 | Name: _ZNK3RBX16KeyframeSequence5Cache14findPoseBeforeEmm
const RBX::KeyframeSequence::CachedKeyframe *__fastcall RBX::KeyframeSequence::Cache::findPoseBefore(
        const RBX::KeyframeSequence::Cache *this,
        size_t keyframe,
        size_t joint)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  const RBX::KeyframeSequence::CachedKeyframe *v5; // rsi
  const RBX::KeyframeSequence::CachedKeyframe *result; // rax
  _QWORD *v7; // rax

  v3 = *((_QWORD *)this + 11);
  if ( stru_2A035D0.value )
  {
    if ( keyframe )
    {
      v4 = (_QWORD *)(v3 + 104 * keyframe + 56);
      while ( *(_DWORD *)(*v4 + 4 * joint) == -1 )
      {
        v4 -= 13;
        if ( !--keyframe )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      keyframe = 0;
    }
    v5 = (const RBX::KeyframeSequence::CachedKeyframe *)(v3 + 104 * keyframe);
    result = 0;
    if ( *(_DWORD *)(*((_QWORD *)v5 + 7) + 4 * joint) != -1 )
      return v5;
  }
  else
  {
    if ( keyframe )
    {
      v7 = (_QWORD *)(v3 + 104 * keyframe + 32);
      while ( !*(_QWORD *)(*v7 + 8 * joint) )
      {
        v7 -= 13;
        if ( !--keyframe )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      keyframe = 0;
    }
    result = (const RBX::KeyframeSequence::CachedKeyframe *)(v3 + 104 * keyframe);
    if ( !*(_QWORD *)(*((_QWORD *)result + 4) + 8 * joint) )
      return 0;
  }
  return result;
}


// Address: 0x104e4a0 | Name: _ZNK3RBX16KeyframeSequence8isFrozenEv
bool __fastcall RBX::KeyframeSequence::isFrozen(const RBX::KeyframeSequence *this)
{
  return stru_2A035B8.value && this->frozen;
}


// Address: 0x106ef70 | Name: _ZN3RBX8Humanoid21setBreakJointsOnDeathEb
void __fastcall RBX::Humanoid::setBreakJointsOnDeath(RBX::Humanoid *this, bool value)
{
  if ( stru_2A050E0.value && value != *((_BYTE *)this + 733) )
  {
    *((_BYTE *)this + 733) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A05D50);
  }
}


// Address: 0x1077f70 | Name: _ZNK3RBX8Humanoid20shouldBreakCharacterEv
bool __fastcall RBX::Humanoid::shouldBreakCharacter(const RBX::Humanoid *this)
{
  if ( stru_2A050E0.value )
  {
    if ( *((_BYTE *)this + 733) )
    {
      if ( !*((_BYTE *)this + 940) )
        return 0;
      return *((_BYTE *)this + 941) != 0;
    }
    return 0;
  }
  else
  {
    if ( *((_BYTE *)this + 940) )
      return *((_BYTE *)this + 941) != 0;
    return 0;
  }
}


// Address: 0x10c0f00 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_8HumanoidEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Humanoid,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Humanoid::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Humanoid,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Humanoid::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x10c1790 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_8HumanoidEFvbEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Humanoid,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Humanoid::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Humanoid,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Humanoid::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x10c4640 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_8HumanoidEFviEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Humanoid,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::Humanoid::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Humanoid,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::Humanoid::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x10e0ff0 | Name: _ZN3RBX5HUMAN13HumanoidState45isValidPlatformSubscriptionResetHumanoidStateENS0_9StateTypeE
bool __fastcall RBX::HUMAN::HumanoidState::isValidPlatformSubscriptionResetHumanoidState(RBX::HUMAN::StateType state)
{
  return !stru_2A08D48.value && state == RBX::HUMAN::StateType::CLIMBING || (state | 2) == 15;
}


// Address: 0x10e5ee0 | Name: _ZN3RBX5HUMAN9Balancing17balanceRateForPGSEv
int __cdecl RBX::HUMAN::Balancing::balanceRateForPGS()
{
  return !stru_2A10FE8.value;
}


// Address: 0x1111a50 | Name: _ZN3RBX10Reflection7Logging18ReflectionObserver19decideShouldObserveERKl
void __fastcall RBX::Reflection::Logging::ReflectionObserver::decideShouldObserve(const int64_t *userId)
{
  byte_2A0AEA0 = stru_2A0ADD8.value && stru_2A0AE28.value && *userId % 1000000 < (unsigned __int64)dword_2A0ADEC;
}


// Address: 0x11a9c60 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18LuaSourceContainerEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::LuaSourceContainer::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::LuaSourceContainer::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x11aa1c0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18LuaSourceContainerEFvbEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::LuaSourceContainer::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::LuaSourceContainer::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x11aa790 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18LuaSourceContainerEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::LuaSourceContainer::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void (std::string),rbx::remote_signal<void (std::string)>,rbx::remote_signal<void (std::string)> RBX::LuaSourceContainer::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x11eeb80 | Name: _ZNK3RBX8Security7CsrHkTp10getVersionEv
uint32_t __fastcall RBX::Security::CsrHkTp::getVersion(const RBX::Security::CsrHkTp *this)
{
  return stru_29FF138.value;
}


// Address: 0x123c8a0 | Name: _ZN3RBX15ContentProvider54setAllowRbxCdnUrlsBecauseRobloxControlsEntireDataModelEv
void __fastcall RBX::ContentProvider::setAllowRbxCdnUrlsBecauseRobloxControlsEntireDataModel(
        RBX::ContentProvider *this)
{
  if ( stru_2A11AA8.value )
    RBX::AsyncHttpQueue::setAllowRbxCdnUrlsBecauseRobloxControlsEntireDataModel(*((RBX::AsyncHttpQueue **)this + 19));
}


// Address: 0x129ae90 | Name: _ZN3RBX11HttpRequest11setBodyDataEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall RBX::HttpRequest::setBodyData(RBX::HttpRequest *this, boost::string_view body)
{
  if ( stru_2A13550.value )
    RBX::HttpRequest::setBodyData(this, body, body.len_ > 0x40);
  else
    RBX::HttpRequest::setBodyData(this, body, 1);
}


// Address: 0x131cc20 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10Soundscape12SoundChannelEFvddEN3rbx13remote_signalIS4_EEMS3_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(double,double),rbx::remote_signal<void ()(double,double)>,rbx::remote_signal<void ()(double,double)> RBX::Soundscape::SoundChannel::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (double,double),rbx::remote_signal<void (double,double)>,rbx::remote_signal<void (double,double)> RBX::Soundscape::SoundChannel::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x131d4e0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10Soundscape12SoundChannelEFvbEN3rbx13remote_signalIS4_EEMS3_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Soundscape::SoundChannel::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Soundscape::SoundChannel::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x131d850 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10Soundscape12SoundChannelEFviEN3rbx13remote_signalIS4_EEMS3_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::Soundscape::SoundChannel::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::Soundscape::SoundChannel::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x13e8fd0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_12AccoutrementEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Accoutrement,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Accoutrement::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Accoutrement,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Accoutrement::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x13ee9d0 | Name: _ZN3RBX16AdvArrowToolBase20getJointCreationModeEv
RBX::AdvArrowToolJointCreationMode __cdecl RBX::AdvArrowToolBase::getJointCreationMode()
{
  if ( stru_2A57098.value )
    return 2 * (byte_285C048 == 0);
  if ( byte_285C04A )
    return (unsigned __int8)byte_285C048 ^ 1;
  return RBX::AdvArrowToolJointCreationMode::NoJoin;
}


// Address: 0x1437270 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10ArcHandlesEFvN3G3D7Vector34AxisEEN3rbx13remote_signalIS6_EEMS2_S9_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis),rbx::remote_signal<void ()(G3D::Vector3::Axis)>,rbx::remote_signal<void ()(G3D::Vector3::Axis)> RBX::ArcHandles::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis),rbx::remote_signal<void (G3D::Vector3::Axis)>,rbx::remote_signal<void (G3D::Vector3::Axis)> RBX::ArcHandles::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1437bd0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10ArcHandlesEFvN3G3D7Vector34AxisEffEN3rbx13remote_signalIS6_EEMS2_S9_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float),rbx::remote_signal<void ()(G3D::Vector3::Axis,float,float)>,rbx::remote_signal<void ()(G3D::Vector3::Axis,float,float)> RBX::ArcHandles::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float),rbx::remote_signal<void (G3D::Vector3::Axis,float,float)>,rbx::remote_signal<void (G3D::Vector3::Axis,float,float)> RBX::ArcHandles::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x148fbd0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_12BadgeServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEllEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::BadgeService,void ()(std::string,long,long),rbx::remote_signal<void ()(std::string,long,long)>,rbx::remote_signal<void ()(std::string,long,long)> RBX::BadgeService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::BadgeService,void (std::string,long,long),rbx::remote_signal<void (std::string,long,long)>,rbx::remote_signal<void (std::string,long,long)> RBX::BadgeService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x14908f0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_12BadgeServiceEFvlllEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::BadgeService,void ()(long,long,long),rbx::remote_signal<void ()(long,long,long)>,rbx::remote_signal<void ()(long,long,long)> RBX::BadgeService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::BadgeService,void (long,long,long),rbx::remote_signal<void (long,long,long)>,rbx::remote_signal<void (long,long,long)> RBX::BadgeService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x14d13d0 | Name: _ZNK3RBX11ChatService24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::ChatService::isPropertyHiddenInStudio(
        const RBX::ChatService *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return !stru_2A26A78.value && p == &stru_2A270B0;
}


// Address: 0x14dfd20 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11ChatServiceEFvN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS2_9ChatColorEEN3rbx13remote_signalISF_EEMS2_SI_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)> RBX::ChatService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::ChatService,void (boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)> RBX::ChatService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x14e0d30 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11ChatServiceEFvN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEbSD_SD_SD_EN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)> RBX::ChatService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::ChatService,void (boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)> RBX::ChatService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x14e2700 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11ChatServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_S9_S9_EN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(std::string,std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string,std::string)> RBX::ChatService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::ChatService,void (std::string,std::string,std::string,std::string),rbx::remote_signal<void (std::string,std::string,std::string,std::string)>,rbx::remote_signal<void (std::string,std::string,std::string,std::string)> RBX::ChatService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x14e3a50 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11ChatServiceEFvN5boost10shared_ptrINS_8InstanceEEES6_NSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)> RBX::ChatService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::ChatService,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)> RBX::ChatService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x150f320 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_19LocalizationServiceEFviN5boost10shared_ptrINS_8InstanceEEENS4_IKNS0_5TupleEEEEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LocalizationService,void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::LocalizationService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LocalizationService,void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::LocalizationService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x153b0c0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_13ClickDetectorEFvN5boost10shared_ptrINS_8InstanceEEEiEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1558690 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_21CustomParticleEmitterEFviEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::CustomParticleEmitter,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::CustomParticleEmitter::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::CustomParticleEmitter,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::CustomParticleEmitter::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1558920 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_21CustomParticleEmitterEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::CustomParticleEmitter,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::CustomParticleEmitter::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::CustomParticleEmitter,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::CustomParticleEmitter::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x16440f0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_13FriendServiceEFvllNS_29FriendService_FriendEventTypeEEN3rbx13remote_signalIS4_EEMS2_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::FriendService,void (long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1644e80 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_13FriendServiceEFvllNS_26FriendService_FriendStatusEEN3rbx13remote_signalIS4_EEMS2_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendStatus),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendStatus)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendStatus)> RBX::FriendService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::FriendService,void (long,long,RBX::FriendService_FriendStatus),rbx::remote_signal<void (long,long,RBX::FriendService_FriendStatus)>,rbx::remote_signal<void (long,long,RBX::FriendService_FriendStatus)> RBX::FriendService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x165a210 | Name: _ZNK3RBX25TurnOnManualJointCreation9isEnabledEv
bool __fastcall RBX::TurnOnManualJointCreation::isEnabled(const RBX::TurnOnManualJointCreation *this)
{
  return !stru_2A57098.value;
}


// Address: 0x165a220 | Name: _ZNK3RBX25TurnOnManualJointCreation9isCheckedEv
bool __fastcall RBX::TurnOnManualJointCreation::isChecked(const RBX::TurnOnManualJointCreation *this)
{
  if ( stru_2A57098.value )
    return 0;
  else
    return byte_285C048 & (byte_285C04A != 0);
}


// Address: 0x1668e00 | Name: _ZN3RBX6Solver20ConstraintAlign2Axes13updateLDLMaskEv
void __fastcall RBX::Solver::ConstraintAlign2Axes::updateLDLMask(RBX::Solver::ConstraintAlign2Axes *this)
{
  int dimensions; // eax
  uint8_t v2; // dl
  int v3; // ecx
  unsigned int v4; // esi
  __m128i v5; // xmm2
  __m128i v6; // xmm0
  __m128i v7; // xmm8
  __m128i v8; // xmm12
  __m128i v9; // xmm14
  __m128i v10; // xmm9
  __m128i v11; // xmm10
  __m128i v12; // xmm11
  __m128i v13; // xmm1
  __m128i v14; // xmm3
  __m128i v15; // xmm5
  double v16; // xmm7_8
  __m128d v17; // xmm5
  double v18; // xmm6_8
  __m128d v19; // xmm3
  __m128i v20; // xmm5
  __m128i v21; // xmm0
  __m128i v22; // xmm4
  double v23; // xmm6_8
  __m128d v24; // xmm0
  __m128i v25; // xmm3
  __m128d v26; // xmm1
  __m128i si128; // xmm3
  __m128i v28; // xmm4
  __m128i v29; // xmm2
  __m128i v30; // xmm5
  __m128i v31; // xmm4
  __m128d v32; // xmm3
  double v33; // xmm6_8
  __m128d v34; // xmm5
  __m128i v35; // xmm0

  if ( stru_2AABD38.value )
  {
    if ( this->isCompliant )
    {
      *(_WORD *)&this->ldlDimensions = 0;
      return;
    }
    *(_WORD *)&this->ldlDimensions = 768;
    dimensions = this->dimensions;
    if ( this->dimensions )
    {
      v2 = 0;
      v3 = 0;
      if ( (unsigned __int8)dimensions <= 3u )
        goto LABEL_12;
      v3 = dimensions & 0xFC;
      if ( (dimensions & 0xFFFFFFFC) == 4 )
      {
        v5 = _mm_slli_si128((__m128i)1uLL, 8);
        v6 = 0;
        v13 = 0;
        if ( (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_10:
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E85C0);
          v28 = v5;
          v29 = _mm_and_si128(_mm_add_epi64(v5, (__m128i)xmmword_3EA880), si128);
          v30 = _mm_load_si128((const __m128i *)&xmmword_3E9CC0);
          v31 = _mm_and_si128(v28, si128);
          v32 = (__m128d)_mm_srl_epi64(v30, _mm_shuffle_epi32(v29, 78));
          *(_QWORD *)&v32.m128d_f64[0] = (unsigned __int64)v30.m128i_i64[0] >> v29.m128i_i8[0];
          *(_QWORD *)&v33 = (unsigned __int64)v30.m128i_i64[0] >> v31.m128i_i8[0];
          v34 = (__m128d)_mm_srl_epi64(v30, _mm_shuffle_epi32(v31, 78));
          v13 = _mm_add_epi64(v13, (__m128i)_mm_and_pd(v32, (__m128d)xmmword_3E95F0));
          v34.m128d_f64[0] = v33;
          v6 = _mm_add_epi64(v6, (__m128i)_mm_and_pd(v34, (__m128d)xmmword_3E95F0));
        }
      }
      else
      {
        v4 = (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1)
           - ((((dimensions & 0xFFFFFFFC) - 4) >> 2)
            + 1);
        v5 = _mm_slli_si128((__m128i)1uLL, 8);
        v6 = 0;
        v7 = _mm_load_si128((const __m128i *)&xmmword_3EA880);
        v8 = _mm_load_si128((const __m128i *)&xmmword_3E85C0);
        v9 = _mm_load_si128((const __m128i *)&xmmword_3E9CC0);
        v10 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
        v11 = _mm_load_si128((const __m128i *)&xmmword_3EA510);
        v12 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
        v13 = 0;
        do
        {
          v14 = _mm_and_si128(_mm_add_epi64(v5, v7), v8);
          v15 = _mm_and_si128(v5, v8);
          *(_QWORD *)&v16 = (unsigned __int64)v9.m128i_i64[0] >> v15.m128i_i8[0];
          v17 = (__m128d)_mm_srl_epi64(v9, _mm_shuffle_epi32(v15, 78));
          *(_QWORD *)&v18 = (unsigned __int64)v9.m128i_i64[0] >> v14.m128i_i8[0];
          v19 = (__m128d)_mm_srl_epi64(v9, _mm_shuffle_epi32(v14, 78));
          v17.m128d_f64[0] = v16;
          v19.m128d_f64[0] = v18;
          v20 = _mm_add_epi64((__m128i)_mm_and_pd(v17, (__m128d)xmmword_3E95F0), v6);
          v21 = _mm_and_si128(_mm_add_epi64(v5, v10), v8);
          v22 = _mm_and_si128(_mm_add_epi64(v5, v11), v8);
          *(_QWORD *)&v23 = (unsigned __int64)v9.m128i_i64[0] >> v21.m128i_i8[0];
          v24 = (__m128d)_mm_srl_epi64(v9, _mm_shuffle_epi32(v21, 78));
          v25 = _mm_add_epi64((__m128i)_mm_and_pd(v19, (__m128d)xmmword_3E95F0), v13);
          v26 = (__m128d)_mm_srl_epi64(v9, _mm_shuffle_epi32(v22, 78));
          v24.m128d_f64[0] = v23;
          *(_QWORD *)&v26.m128d_f64[0] = (unsigned __int64)v9.m128i_i64[0] >> v22.m128i_i8[0];
          v6 = _mm_add_epi64((__m128i)_mm_and_pd(v24, (__m128d)xmmword_3E95F0), v20);
          v13 = _mm_add_epi64((__m128i)_mm_and_pd(v26, (__m128d)xmmword_3E95F0), v25);
          v5 = _mm_add_epi64(v5, v12);
          v4 += 2;
        }
        while ( v4 );
        if ( (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_10;
      }
      v35 = _mm_add_epi64(v6, v13);
      v2 = _mm_cvtsi128_si32(_mm_add_epi64(_mm_shuffle_epi32(v35, 78), v35));
      if ( v3 == dimensions )
      {
LABEL_13:
        this->ldlDimensions = v2;
        return;
      }
      do
LABEL_12:
        v2 += (3u >> v3++) & 1;
      while ( dimensions != v3 );
      goto LABEL_13;
    }
  }
}


// Address: 0x1679b80 | Name: _ZN3RBX6Solver21ConstraintOrientation13updateLDLMaskEv
void __fastcall RBX::Solver::ConstraintOrientation::updateLDLMask(RBX::Solver::ConstraintOrientation *this)
{
  int dimensions; // eax
  uint8_t v2; // dl
  int v3; // ecx
  unsigned int v4; // esi
  __m128i v5; // xmm2
  __m128i v6; // xmm0
  __m128i v7; // xmm8
  __m128i v8; // xmm12
  __m128i v9; // xmm14
  __m128i v10; // xmm9
  __m128i v11; // xmm10
  __m128i v12; // xmm11
  __m128i v13; // xmm1
  __m128i v14; // xmm3
  __m128i v15; // xmm5
  double v16; // xmm7_8
  __m128d v17; // xmm5
  double v18; // xmm6_8
  __m128d v19; // xmm3
  __m128i v20; // xmm5
  __m128i v21; // xmm0
  __m128i v22; // xmm4
  double v23; // xmm6_8
  __m128d v24; // xmm0
  __m128i v25; // xmm3
  __m128d v26; // xmm1
  __m128i si128; // xmm3
  __m128i v28; // xmm4
  __m128i v29; // xmm2
  __m128i v30; // xmm5
  __m128i v31; // xmm4
  __m128d v32; // xmm3
  double v33; // xmm6_8
  __m128d v34; // xmm5
  __m128i v35; // xmm0

  if ( stru_2AABD38.value )
  {
    if ( this->isCompliant )
    {
      *(_WORD *)&this->ldlDimensions = 0;
      return;
    }
    *(_WORD *)&this->ldlDimensions = 1792;
    dimensions = this->dimensions;
    if ( this->dimensions )
    {
      v2 = 0;
      v3 = 0;
      if ( (unsigned __int8)dimensions <= 3u )
        goto LABEL_12;
      v3 = dimensions & 0xFC;
      if ( (dimensions & 0xFFFFFFFC) == 4 )
      {
        v5 = _mm_slli_si128((__m128i)1uLL, 8);
        v6 = 0;
        v13 = 0;
        if ( (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_10:
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E85C0);
          v28 = v5;
          v29 = _mm_and_si128(_mm_add_epi64(v5, (__m128i)xmmword_3EA880), si128);
          v30 = _mm_load_si128((const __m128i *)&xmmword_3E5EF0);
          v31 = _mm_and_si128(v28, si128);
          v32 = (__m128d)_mm_srl_epi64(v30, _mm_shuffle_epi32(v29, 78));
          *(_QWORD *)&v32.m128d_f64[0] = (unsigned __int64)v30.m128i_i64[0] >> v29.m128i_i8[0];
          *(_QWORD *)&v33 = (unsigned __int64)v30.m128i_i64[0] >> v31.m128i_i8[0];
          v34 = (__m128d)_mm_srl_epi64(v30, _mm_shuffle_epi32(v31, 78));
          v13 = _mm_add_epi64(v13, (__m128i)_mm_and_pd(v32, (__m128d)xmmword_3E95F0));
          v34.m128d_f64[0] = v33;
          v6 = _mm_add_epi64(v6, (__m128i)_mm_and_pd(v34, (__m128d)xmmword_3E95F0));
        }
      }
      else
      {
        v4 = (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1)
           - ((((dimensions & 0xFFFFFFFC) - 4) >> 2)
            + 1);
        v5 = _mm_slli_si128((__m128i)1uLL, 8);
        v6 = 0;
        v7 = _mm_load_si128((const __m128i *)&xmmword_3EA880);
        v8 = _mm_load_si128((const __m128i *)&xmmword_3E85C0);
        v9 = _mm_load_si128((const __m128i *)&xmmword_3E5EF0);
        v10 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
        v11 = _mm_load_si128((const __m128i *)&xmmword_3EA510);
        v12 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
        v13 = 0;
        do
        {
          v14 = _mm_and_si128(_mm_add_epi64(v5, v7), v8);
          v15 = _mm_and_si128(v5, v8);
          *(_QWORD *)&v16 = (unsigned __int64)v9.m128i_i64[0] >> v15.m128i_i8[0];
          v17 = (__m128d)_mm_srl_epi64(v9, _mm_shuffle_epi32(v15, 78));
          *(_QWORD *)&v18 = (unsigned __int64)v9.m128i_i64[0] >> v14.m128i_i8[0];
          v19 = (__m128d)_mm_srl_epi64(v9, _mm_shuffle_epi32(v14, 78));
          v17.m128d_f64[0] = v16;
          v19.m128d_f64[0] = v18;
          v20 = _mm_add_epi64((__m128i)_mm_and_pd(v17, (__m128d)xmmword_3E95F0), v6);
          v21 = _mm_and_si128(_mm_add_epi64(v5, v10), v8);
          v22 = _mm_and_si128(_mm_add_epi64(v5, v11), v8);
          *(_QWORD *)&v23 = (unsigned __int64)v9.m128i_i64[0] >> v21.m128i_i8[0];
          v24 = (__m128d)_mm_srl_epi64(v9, _mm_shuffle_epi32(v21, 78));
          v25 = _mm_add_epi64((__m128i)_mm_and_pd(v19, (__m128d)xmmword_3E95F0), v13);
          v26 = (__m128d)_mm_srl_epi64(v9, _mm_shuffle_epi32(v22, 78));
          v24.m128d_f64[0] = v23;
          *(_QWORD *)&v26.m128d_f64[0] = (unsigned __int64)v9.m128i_i64[0] >> v22.m128i_i8[0];
          v6 = _mm_add_epi64((__m128i)_mm_and_pd(v24, (__m128d)xmmword_3E95F0), v20);
          v13 = _mm_add_epi64((__m128i)_mm_and_pd(v26, (__m128d)xmmword_3E95F0), v25);
          v5 = _mm_add_epi64(v5, v12);
          v4 += 2;
        }
        while ( v4 );
        if ( (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_10;
      }
      v35 = _mm_add_epi64(v6, v13);
      v2 = _mm_cvtsi128_si32(_mm_add_epi64(_mm_shuffle_epi32(v35, 78), v35));
      if ( v3 == dimensions )
      {
LABEL_13:
        this->ldlDimensions = v2;
        return;
      }
      do
LABEL_12:
        v2 += (7u >> v3++) & 1;
      while ( dimensions != v3 );
      goto LABEL_13;
    }
  }
}


// Address: 0x16a5a50 | Name: _ZN3RBX6Solver14LDLPGSSolverMT7dumpLogEb
void __fastcall RBX::Solver::LDLPGSSolverMT::dumpLog(RBX::Solver::LDLPGSSolverMT *this, bool enable)
{
  if ( stru_2A370B8.value )
    *((_BYTE *)this + 1664) = enable;
}


// Address: 0x16df720 | Name: _ZN3RBX6Solver9PGSSolver7dumpLogEb
void __fastcall RBX::Solver::PGSSolver::dumpLog(RBX::Solver::PGSSolver *this, bool enable)
{
  if ( stru_2A370B8.value )
    *((_BYTE *)this + 2104) = enable;
}


// Address: 0x17af6f0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_9GuiObjectEFviiEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiObject::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x17aff90 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_9GuiObjectEFvNS_5UDim2EEN3rbx13remote_signalIS4_EEMS2_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void ()(RBX::UDim2),rbx::remote_signal<void ()(RBX::UDim2)>,rbx::remote_signal<void ()(RBX::UDim2)> RBX::GuiObject::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (RBX::UDim2),rbx::remote_signal<void (RBX::UDim2)>,rbx::remote_signal<void (RBX::UDim2)> RBX::GuiObject::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x17b6de0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_9GuiButtonEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::GuiButton::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::GuiButton::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x17b7240 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_9GuiButtonEFviiEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiButton::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x17c17b0 | Name: _ZN3RBX10GuiService28setDefaultInspectMenuEnabledEb
void __fastcall RBX::GuiService::setDefaultInspectMenuEnabled(RBX::GuiService *this, bool enabled)
{
  if ( stru_2A3E798.value )
  {
    *((_BYTE *)this + 608) = enabled;
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)this + 45, enabled);
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "The Inspect menu is not currently available.");
  }
}


// Address: 0x17c1c50 | Name: _ZN3RBX10GuiService16closeInspectMenuEv
void __fastcall RBX::GuiService::closeInspectMenu(RBX::GuiService *this)
{
  if ( stru_2A3E798.value )
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 44);
  else
    RBX::StandardOut::printf(MESSAGE_ERROR, "The Inspect menu is not currently available.");
}


// Address: 0x17e7d10 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10DialogRootEFvN5boost10shared_ptrINS_8InstanceEEES6_EN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::DialogRoot,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::DialogRoot::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::DialogRoot,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::DialogRoot::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x17fee30 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6RocketEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Rocket,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Rocket::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Rocket,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Rocket::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x17ff7c0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_12BodyPositionEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::BodyPosition,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::BodyPosition::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::BodyPosition,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::BodyPosition::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1808080 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_15HandleAdornmentEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::HandleAdornment,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::HandleAdornment::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::HandleAdornment,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::HandleAdornment::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x180c140 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_7HandlesEFvNS_8NormalIdEEN3rbx13remote_signalIS4_EEMS2_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Handles,void ()(RBX::NormalId),rbx::remote_signal<void ()(RBX::NormalId)>,rbx::remote_signal<void ()(RBX::NormalId)> RBX::Handles::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId),rbx::remote_signal<void (RBX::NormalId)>,rbx::remote_signal<void (RBX::NormalId)> RBX::Handles::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x180c9a0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_7HandlesEFvNS_8NormalIdEfEN3rbx13remote_signalIS4_EEMS2_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Handles,void ()(RBX::NormalId,float),rbx::remote_signal<void ()(RBX::NormalId,float)>,rbx::remote_signal<void ()(RBX::NormalId,float)> RBX::Handles::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId,float),rbx::remote_signal<void (RBX::NormalId,float)>,rbx::remote_signal<void (RBX::NormalId,float)> RBX::Handles::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1813170 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_9HopperBinEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::HopperBin,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::HopperBin::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::HopperBin,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::HopperBin::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x184b910 | Name: _ZNK3RBX11InputObject29DEPRECATED_isTextCharacterKeyEv
bool __fastcall RBX::InputObject::DEPRECATED_isTextCharacterKey(const RBX::InputObject *this)
{
  return !stru_2AAB438.value && *((_BYTE *)this + 240) != 0;
}


// Address: 0x1859400 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_13InsertServiceEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::InsertService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::InsertService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::InsertService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::InsertService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x187ae50 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10LogServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS_11MessageTypeEiEN3rbx13remote_signalISB_EEMS2_SE_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(std::string,RBX::MessageType,int),rbx::remote_signal<void ()(std::string,RBX::MessageType,int)>,rbx::remote_signal<void ()(std::string,RBX::MessageType,int)> RBX::LogService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (std::string,RBX::MessageType,int),rbx::remote_signal<void (std::string,RBX::MessageType,int)>,rbx::remote_signal<void (std::string,RBX::MessageType,int)> RBX::LogService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x187bad0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10LogServiceEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::LogService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::LogService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x187c0d0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10LogServiceEFvN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::LogService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)> RBX::LogService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x187cf30 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10LogServiceEFvN5boost10shared_ptrIKNS3_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS0_7VariantENS3_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SE_EEEEEEEEEN3rbx13remote_signalISQ_EEMS2_ST_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::LogService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::LogService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x187d7c0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10LogServiceEFvbEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::LogService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::LogService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18aad50 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrINS_8InstanceEEENS_12AssetService9AssetTypeEEN3rbx13remote_signalIS9_EEMS2_SC_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18abc30 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrINS_8InstanceEEElbNS2_12CurrencyTypeEEN3rbx13remote_signalIS8_EEMS2_SB_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18acc70 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrINS_8InstanceEEElEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18ade40 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEllEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(std::string,long,long),rbx::remote_signal<void ()(std::string,long,long)>,rbx::remote_signal<void ()(std::string,long,long)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (std::string,long,long),rbx::remote_signal<void (std::string,long,long)>,rbx::remote_signal<void (std::string,long,long)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18ae2d0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrIKNS3_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS0_7VariantENS3_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SE_EEEEEEEEEN3rbx13remote_signalISQ_EEMS2_ST_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18ae8d0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18afaa0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEbEN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string,bool),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,bool)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,bool)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18b0d40 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEESD_bEN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string,std::string,bool),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18b2cc0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrINS_8InstanceEEElbEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18b3c50 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvllbEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(long,long,bool),rbx::remote_signal<void ()(long,long,bool)>,rbx::remote_signal<void ()(long,long,bool)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (long,long,bool),rbx::remote_signal<void (long,long,bool)>,rbx::remote_signal<void (long,long,bool)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18b4a00 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrIKNS0_5TupleEEEEN3rbx13remote_signalIS8_EEMS2_SB_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18b5310 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvbN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(bool,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(bool,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(bool,boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (bool,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18b6360 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18b66a0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18MarketplaceServiceEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::MarketplaceService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::MarketplaceService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x18f93b0 | Name: _ZN3RBX13ModelInstance11moveToPointEN3G3D7Vector3E
void __fastcall RBX::ModelInstance::moveToPoint(RBX::PVInstance *this, double a2, RBX::Vector3 point)
{
  if ( stru_2A5B4A8.value )
    RBX::PVInstance::moveToPointNoJoin(this, *(RBX::Vector3 *)&point.z);
  else
    RBX::PVInstance::moveToPointAndJoin(this, *(RBX::Vector3 *)&point.z);
}


// Address: 0x18fad20 | Name: _ZN3RBX13ModelInstance18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::ModelInstance::processRemoteEvent(
        RBX::ModelInstance *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  if ( stru_2A5B490.value )
  {
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2862270 )
    {
      *((_BYTE *)this + 336) = 1;
      descriptor = (const RBX::Reflection::EventDescriptor *)&qword_2862270;
    }
    else if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_28622E0 )
    {
      *((_BYTE *)this + 336) = 0;
      descriptor = (const RBX::Reflection::EventDescriptor *)&qword_28622E0;
    }
  }
  RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
}


// Address: 0x18fe0d0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_13ModelInstanceEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::ModelInstance,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::ModelInstance::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::ModelInstance,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::ModelInstance::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1928d60 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_12PartInstanceEFvNS_13SystemAddressEEN3rbx13remote_signalIS4_EEMS2_FPS7_bEE11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::PartInstance,void ()(RBX::SystemAddress),rbx::remote_signal<void ()(RBX::SystemAddress)>,rbx::remote_signal<void ()(RBX::SystemAddress)>* (RBX::PartInstance::*)(bool)>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::PartInstance,void (RBX::SystemAddress),rbx::remote_signal<void (RBX::SystemAddress)>,rbx::remote_signal<void (RBX::SystemAddress)> *(RBX::PartInstance::*)(bool)> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 28);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1944720 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_8PlatformEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Platform,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Platform::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Platform,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Platform::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1944b10 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_8PlatformEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Platform,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Platform::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Platform,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Platform::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x19508f0 | Name: _ZN3RBX6Player26setCharacterRegionPositionEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Player::setCharacterRegionPosition(RBX::Player *this, RBX::Vector3 regionPosition)
{
  if ( regionPosition.x != *((float *)this + 127)
    || _mm_shuffle_ps(*(__m128 *)&regionPosition.x, *(__m128 *)&regionPosition.x, 229).m128_f32[0] != *((float *)this + 128)
    || *((float *)this + 129) != regionPosition.z )
  {
    _mm_storel_ps((double *)((char *)this + 508), *(__m128 *)&regionPosition.x);
    *((_DWORD *)this + 129) = LODWORD(regionPosition.z);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Player::prop_CharacterRegionPosition);
  }
}


// Address: 0x196e5f0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvlNS_29FriendService_FriendEventTypeEEN3rbx13remote_signalIS4_EEMS2_S7_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(long,RBX::FriendService_FriendEventType),rbx::remote_signal<void ()(long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void ()(long,RBX::FriendService_FriendEventType)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (long,RBX::FriendService_FriendEventType),rbx::remote_signal<void (long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void (long,RBX::FriendService_FriendEventType)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1970eb0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (std::string),rbx::remote_signal<void (std::string)>,rbx::remote_signal<void (std::string)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1972920 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvfEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(float),rbx::remote_signal<void ()(float)>,rbx::remote_signal<void ()(float)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (float),rbx::remote_signal<void (float)>,rbx::remote_signal<void (float)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1973eb0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1975510 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1975a70 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_S9_EN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (std::string,std::string,std::string),rbx::remote_signal<void (std::string,std::string,std::string)>,rbx::remote_signal<void (std::string,std::string,std::string)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1976a60 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEN3G3D7Vector3EEN3rbx13remote_signalISC_EEMS2_SF_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(std::string,G3D::Vector3),rbx::remote_signal<void ()(std::string,G3D::Vector3)>,rbx::remote_signal<void ()(std::string,G3D::Vector3)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (std::string,G3D::Vector3),rbx::remote_signal<void (std::string,G3D::Vector3)>,rbx::remote_signal<void (std::string,G3D::Vector3)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1978510 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvN5boost10shared_ptrIKNSt3__16vectorINS0_7VariantENS5_9allocatorIS7_EEEEEEEN3rbx13remote_signalISD_EEMS2_SG_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),rbx::remote_signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),rbx::remote_signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,rbx::remote_signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1978fd0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvNS_29TeleportService_TeleportStateElNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEN3rbx13remote_signalISB_EEMS2_SE_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(RBX::TeleportService_TeleportState,long,std::string),rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,long,std::string)>,rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,long,std::string)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (RBX::TeleportService_TeleportState,long,std::string),rbx::remote_signal<void (RBX::TeleportService_TeleportState,long,std::string)>,rbx::remote_signal<void (RBX::TeleportService_TeleportState,long,std::string)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1979eb0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_6PlayerEFvNS_29TeleportService_TeleportStateEN5boost10shared_ptrIKNS4_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS0_7VariantENS4_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SF_EEEEEEEENS5_INS_8InstanceEEEEN3rbx13remote_signalIST_EEMS2_SW_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Player,void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x19c0b50 | Name: _ZNK3RBX12BillboardGui24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::BillboardGui::isPropertyHiddenInStudio(
        const RBX::BillboardGui *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return !stru_2A68228.value && (p == &stru_2A68790 || p == &stru_2A68738 || p == &stru_2A686E0 || p == &stru_2A68688)
      || RBX::GuiLayerCollector::isPropertyHiddenInStudio(this, p);
}


// Address: 0x1a03670 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_7PlayersEFvlEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(long),rbx::remote_signal<void ()(long)>,rbx::remote_signal<void ()(long)> RBX::Players::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Players,void (long),rbx::remote_signal<void (long)>,rbx::remote_signal<void (long)> RBX::Players::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a03cc0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_7PlayersEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Players::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Players,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Players::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a04120 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_7PlayersEFvNS_11MessageTypeENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEN3rbx13remote_signalISB_EEMS2_SE_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(RBX::MessageType,std::string),rbx::remote_signal<void ()(RBX::MessageType,std::string)>,rbx::remote_signal<void ()(RBX::MessageType,std::string)> RBX::Players::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Players,void (RBX::MessageType,std::string),rbx::remote_signal<void (RBX::MessageType,std::string)>,rbx::remote_signal<void (RBX::MessageType,std::string)> RBX::Players::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a04d40 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_7PlayersEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_EN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(std::string,std::string),rbx::remote_signal<void ()(std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string)> RBX::Players::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Players,void (std::string,std::string),rbx::remote_signal<void (std::string,std::string)>,rbx::remote_signal<void (std::string,std::string)> RBX::Players::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a05740 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_7PlayersEFvbEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Players::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Players,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Players::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a63f60 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_13PointsServiceEFvliiiEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::PointsService,void ()(long,int,int,int),rbx::remote_signal<void ()(long,int,int,int)>,rbx::remote_signal<void ()(long,int,int,int)> RBX::PointsService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::PointsService,void (long,int,int,int),rbx::remote_signal<void (long,int,int,int)>,rbx::remote_signal<void (long,int,int,int)> RBX::PointsService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a78c20 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_14RemoteFunctionEFviN5boost10shared_ptrINS_8InstanceEEENS4_IKNS0_5TupleEEEEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::RemoteFunction::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::RemoteFunction::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a79390 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_14RemoteFunctionEFviN5boost10shared_ptrIKNS0_5TupleEEEEN3rbx13remote_signalIS8_EEMS2_SB_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::RemoteFunction::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void (int,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::RemoteFunction::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a7a0b0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_14RemoteFunctionEFviNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void ()(int,std::string),rbx::remote_signal<void ()(int,std::string)>,rbx::remote_signal<void ()(int,std::string)> RBX::RemoteFunction::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void (int,std::string),rbx::remote_signal<void (int,std::string)>,rbx::remote_signal<void (int,std::string)> RBX::RemoteFunction::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a7b140 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11RemoteEventEFvN5boost10shared_ptrINS_8InstanceEEENS4_IKNS0_5TupleEEEENS_13LatchedSignalIN3rbx13remote_signalESA_EEMS2_FPSE_bEE11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>* (RBX::RemoteEvent::*)(bool)>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *(RBX::RemoteEvent::*)(bool)> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 28);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a7bd60 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11RemoteEventEFvN5boost10shared_ptrIKNS0_5TupleEEEENS_13LatchedSignalIN3rbx13remote_signalES8_EEMS2_FPSC_bEE11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>* (RBX::RemoteEvent::*)(bool)>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void (boost::shared_ptr<const RBX::Reflection::Tuple>),RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *(RBX::RemoteEvent::*)(bool)> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 28);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1a86e20 | Name: _ZN3RBX9WorldRoot27IsWorldModelRefactorEnabledEv
bool __cdecl RBX::WorldRoot::IsWorldModelRefactorEnabled()
{
  return stru_2A95018.value && stru_2A73530.value;
}


// Address: 0x1a8ad40 | Name: _ZN3RBX9WorldRoot19IsWorldModelEnabledEv
bool __cdecl RBX::WorldRoot::IsWorldModelEnabled()
{
  return stru_2A95018.value;
}


// Address: 0x1a953a0 | Name: _ZNK3RBX9ScreenGui15getDisplayOrderEv
int __fastcall RBX::ScreenGui::getDisplayOrder(const RBX::ScreenGui *this)
{
  int result; // eax

  if ( stru_2A73F20.value )
    return *((_DWORD *)this + 40);
  result = 0x7FFFFFFF;
  if ( !*((_BYTE *)this + 858) )
    return *((_DWORD *)this + 40);
  return result;
}


// Address: 0x1aa9470 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_4SeatEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Seat,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Seat::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Seat,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Seat::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1aa9860 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_4SeatEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Seat,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Seat::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Seat,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Seat::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1ab9250 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18SkateboardPlatformEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::SkateboardPlatform,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::SkateboardPlatform,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1ab9640 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_18SkateboardPlatformEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::SkateboardPlatform,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::SkateboardPlatform::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::SkateboardPlatform,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::SkateboardPlatform::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1abff20 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_5TrailEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Trail,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Trail::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Trail,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Trail::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1ac92d0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_13SocialServiceEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SocialService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::SocialService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1ac9820 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_13SocialServiceEFvN5boost10shared_ptrINS_8InstanceEEENS4_IKNSt3__16vectorINS0_7VariantENS7_9allocatorIS9_EEEEEEEN3rbx13remote_signalISF_EEMS2_SI_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)> RBX::SocialService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> RBX::SocialService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1aea780 | Name: _ZNK3RBX13StudioService11getGridSizeEv
float __fastcall RBX::StudioService::getGridSize(const RBX::StudioService *this)
{
  if ( stru_2A7DD50.value )
    return RBX::DragUtilities::getDraggerGridSize();
  else
    return 0.0;
}


// Address: 0x1aea810 | Name: _ZNK3RBX13StudioService18getRotateIncrementEv
float __fastcall RBX::StudioService::getRotateIncrement(const RBX::StudioService *this)
{
  if ( stru_2A7DD50.value )
    return RBX::DragUtilities::getRotateIncrement();
  else
    return 0.0;
}


// Address: 0x1aea830 | Name: _ZNK3RBX13StudioService20getLocalSpaceSettingEv
bool __fastcall RBX::StudioService::getLocalSpaceSetting(const RBX::StudioService *this)
{
  return stru_2A7DD50.value && unk_285C038 != 0;
}


// Address: 0x1aea850 | Name: _ZN3RBX13StudioService20setLocalSpaceSettingEb
void __fastcall RBX::StudioService::setLocalSpaceSetting(RBX::StudioService *this, bool localSpaceSetting)
{
  if ( stru_2A7DD50.value )
    unk_285C038 = localSpaceSetting;
}


// Address: 0x1b74420 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_15TeleportServiceEFvN5boost10shared_ptrINS_8InstanceEEENS2_14TeleportResultENSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEN3rbx13remote_signalISF_EEMS2_SI_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::TeleportService,void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)> RBX::TeleportService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::TeleportService,void (boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)> RBX::TeleportService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1b90b80 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11TestServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEiEN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::TestService,void ()(std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::TestService,void (std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1b91cd0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11TestServiceEFvbNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEiEN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::TestService,void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(bool,std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::TestService,void (bool,std::string,boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (bool,std::string,boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (bool,std::string,boost::shared_ptr<RBX::Instance>,int)> RBX::TestService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1be0900 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_4ToolEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::Tool,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Tool::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::Tool,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Tool::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1be7490 | Name: _ZNK3RBX16TriangleMeshPart15getLastLODErrorEv
float __fastcall RBX::TriangleMeshPart::getLastLODError(const RBX::TriangleMeshPart *this)
{
  int v1; // eax
  float result; // xmm0_4

  v1 = *((_DWORD *)this + 100);
  if ( !stru_2A8A590.value )
    return *((float *)this + (unsigned int)(v1 - 1) + 101);
  result = 0.0;
  if ( v1 )
    return *((float *)this + (unsigned int)(v1 - 1) + 101);
  return result;
}


// Address: 0x1c278e0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11VehicleSeatEFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalIS7_EEMS2_SA_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VehicleSeat,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::VehicleSeat::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VehicleSeat,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::VehicleSeat::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1c27cd0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_11VehicleSeatEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VehicleSeat,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::VehicleSeat::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VehicleSeat,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::VehicleSeat::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1c2ddf0 | Name: _ZNK3RBX10VideoFrame12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::VideoFrame::askSetParent(const RBX::VideoFrame *this, const RBX::Instance *instance)
{
  return stru_2A920E8.value && RBX::GuiObject::askSetParent((const RBX::GuiObject *)this, instance);
}


// Address: 0x1c32410 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10VideoFrameEFvbEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VideoFrame,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::VideoFrame::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VideoFrame,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::VideoFrame::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1c32780 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_10VideoFrameEFvdEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VideoFrame,void ()(double),rbx::remote_signal<void ()(double)>,rbx::remote_signal<void ()(double)> RBX::VideoFrame::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VideoFrame,void (double),rbx::remote_signal<void (double)>,rbx::remote_signal<void (double)> RBX::VideoFrame::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1cc7f50 | Name: _ZN3RBX19RbxAnalyticsService25reportToDiagByCountryCodeENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_d
void __fastcall RBX::RbxAnalyticsService::reportToDiagByCountryCode(
        double a1,
        double a2,
        __int64 a3,
        const std::string *a4,
        const std::string *a5)
{
  if ( stru_2A112B0.value )
    RBX::Analytics::EphemeralCounter::reportDiagByCountryCode(a4, a5, a1, a2);
}


// Address: 0x1d19960 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_21VersionControlServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::VersionControlService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void (std::string),rbx::remote_signal<void (std::string)>,rbx::remote_signal<void (std::string)> RBX::VersionControlService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1d19fb0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_21VersionControlServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_S9_EN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string)> RBX::VersionControlService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void (std::string,std::string,std::string),rbx::remote_signal<void (std::string,std::string,std::string)>,rbx::remote_signal<void (std::string,std::string,std::string)> RBX::VersionControlService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1d1a8b0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_21VersionControlServiceEFvN5boost10shared_ptrIKNS0_5TupleEEES7_S7_NSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEN3rbx13remote_signalISF_EEMS2_SI_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string)> RBX::VersionControlService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple>,std::string),rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple>,std::string)>,rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple>,std::string)> RBX::VersionControlService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1d1bcd0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_21VersionControlServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEbEN3rbx13remote_signalISA_EEMS2_SD_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,bool),rbx::remote_signal<void ()(std::string,bool)>,rbx::remote_signal<void ()(std::string,bool)> RBX::VersionControlService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void (std::string,bool),rbx::remote_signal<void (std::string,bool)>,rbx::remote_signal<void (std::string,bool)> RBX::VersionControlService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1d1c920 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_21VersionControlServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEEN3rbx13remote_signalISE_EEMS2_SH_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void (std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1d1d2e0 | Name: _ZNK3RBX10Reflection15RemoteEventDescINS_21VersionControlServiceEFvvEN3rbx13remote_signalIS3_EEMS2_S6_E11isBroadcastEv
bool __fastcall RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::VersionControlService::*>::isBroadcast(
        const RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::VersionControlService::*> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 26);
  if ( stru_2A0A8D0.value )
    return v1 & 1 & (v1 != 3);
  else
    return v1 & 1;
}


// Address: 0x1df6470 | Name: _ZN3RBX9CollisionL12computeLevelEPNS_9PrimitiveERKNS_7ExtentsE
int __fastcall RBX::Collision::computeLevel(RBX::Primitive *p, const RBX::Extents *extents)
{
  int *v2; // rax
  float v3; // xmm1_4
  __int64 v4; // rax
  __m128 v5; // xmm2
  float v6; // xmm0_4
  int result; // eax
  float v8; // xmm1_4
  int v9; // ecx
  float v10; // xmm0_4
  float v11; // xmm1_4
  int v12; // ecx

  if ( stru_2AAF5E8.value )
  {
    if ( *((_BYTE *)p + 594) || *((_BYTE *)p + 595) )
      v2 = &dword_2868B28;
    else
      v2 = &dword_2868B38;
    v3 = (float)*v2;
    if ( stru_2AAF600.value )
    {
      v4 = *((_QWORD *)p + 18);
      v5 = (__m128)*(unsigned __int64 *)(v4 + 8);
      v6 = *(float *)(v4 + 16);
    }
    else
    {
      v5 = _mm_sub_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x);
      v6 = extents->high.z - extents->low.z;
    }
    result = dword_2868B18 - 1;
    if ( dword_2868B18 >= 2 )
    {
      v10 = (float)((float)((float)(v6 + (float)dword_2868B48) * (float)(v3 * 0.0099999998))
                  * (float)((float)(v5.m128_f32[0] + (float)dword_2868B48) * (float)(v3 * 0.0099999998)))
          * (float)((float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + (float)dword_2868B48) * (float)(v3 * 0.0099999998));
      v11 = (float)((float)(1 << dword_2868B08) * (float)(1 << dword_2868B08)) * (float)(1 << dword_2868B08);
      v12 = 0;
      while ( v11 < v10 )
      {
        v11 = v11 * 8.0;
        if ( ++v12 >= result )
          return result;
      }
      return v12;
    }
  }
  else
  {
    result = dword_2868B18 - 1;
    if ( dword_2868B18 >= 2 )
    {
      v8 = 51200.0;
      v9 = 0;
      while ( v8 <= (float)((float)((float)(extents->high.z - extents->low.z) + 16.0)
                          * (float)((float)((float)(extents->high.y - extents->low.y) + 16.0)
                                  * (float)((float)(extents->high.x - extents->low.x) + 16.0))) )
      {
        v8 = v8 * 8.0;
        if ( ++v9 >= result )
          return result;
      }
      return v9;
    }
  }
  return result;
}


// Address: 0x1dfd740 | Name: _ZNK3RBX9Collision23SpatialHashHierarchical11reportStatsEv
void __fastcall RBX::Collision::SpatialHashHierarchical::reportStats(
        const RBX::Collision::SpatialHashHierarchical *this)
{
  if ( stru_2AAF660.value )
    RBX::Collision::StatReporter::update((RBX::Collision::StatReporter *)(*((_QWORD *)this + 8) + 168LL));
}


// Address: 0x1e16520 | Name: _ZN3RBX18NetworkPhysicsData30getMTInterpolationFlagsEnabledEv
bool __cdecl RBX::NetworkPhysicsData::getMTInterpolationFlagsEnabled()
{
  return stru_2AAF978.value;
}


// Address: 0x1e16ce0 | Name: _ZNK3RBX18NetworkPhysicsData12Interpolator23computeSampleTargetTimeERKNS_4TimeE
RBX::RemoteTime __fastcall RBX::NetworkPhysicsData::Interpolator::computeSampleTargetTime(
        const RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::Time *now)
{
  RBX::RemoteTime result; // xmm0_8
  RBX::NetworkPhysicsData *sourceData; // rax
  float avgFrameInterval; // xmm1_4
  double v5; // xmm2_8

  if ( stru_2AAF930.value )
    return RBX::NetworkPhysicsData::Interpolator::computeInterpolationAwareTargetTime(this, now);
  sourceData = this->sourceData;
  avgFrameInterval = sourceData->avgFrameInterval;
  v5 = 0.0;
  if ( avgFrameInterval >= 0.000001 )
    v5 = (float)(avgFrameInterval * (float)((float)dword_2868C70 / 10.0));
  result.sec = now->sec - sourceData->localToRemoteTimeOffset - v5;
  return result;
}


// Address: 0x1e2cf70 | Name: _ZN3RBX9Primitive20getFirstSpanningEdgeEv
RBX::SpanningEdge *__fastcall RBX::Primitive::getFirstSpanningEdge(RBX::Primitive *this)
{
  RBX::SpanningEdge *v1; // rax
  RBX::Joint **v3; // rax

  if ( stru_2AAFBA0.value )
  {
    v1 = (RBX::SpanningEdge *)*((_QWORD *)this + 56);
    if ( v1 )
      return v1 + 6;
  }
  v3 = (RBX::Joint **)*((_QWORD *)this + 62);
  if ( *((RBX::Joint ***)this + 63) == v3 )
    return RBX::Primitive::nextSpanningEdgeFromJoint(this, 0);
  else
    return RBX::Primitive::nextSpanningEdgeFromJoint(this, *v3);
}


// Address: 0x1e2cff0 | Name: _ZN3RBX9Primitive19getNextSpanningEdgeEPNS_12SpanningEdgeE
RBX::SpanningEdge *__fastcall RBX::Primitive::getNextSpanningEdge(RBX::Primitive *this, RBX::SpanningEdge *edge)
{
  RBX::SpanningEdge *v2; // rax
  RBX::SpanningEdge *v3; // rcx
  RBX::SpanningEdge *v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  RBX::Joint **v8; // rax

  if ( !stru_2AAFBA0.value )
    goto LABEL_5;
  v2 = (RBX::SpanningEdge *)*((_QWORD *)this + 56);
  v3 = v2 + 6;
  if ( !v2 )
    v3 = 0;
  if ( v3 != edge )
  {
LABEL_5:
    v4 = edge - 6;
    if ( !edge )
      v4 = 0;
    v5 = (unsigned int)(*((_DWORD *)&v4[5]._vptr$SpanningEdge + (v4[3]._vptr$SpanningEdge != (int (**)(void))this)) + 1);
    v6 = *((_QWORD *)this + 62);
    if ( (*((_QWORD *)this + 63) - v6) >> 4 > v5 )
      return RBX::Primitive::nextSpanningEdgeFromJoint(this, *(RBX::Joint **)(v6 + 16 * v5));
    return RBX::Primitive::nextSpanningEdgeFromJoint(this, 0);
  }
  v8 = (RBX::Joint **)*((_QWORD *)this + 62);
  if ( *((RBX::Joint ***)this + 63) == v8 )
    return RBX::Primitive::nextSpanningEdgeFromJoint(this, 0);
  return RBX::Primitive::nextSpanningEdgeFromJoint(this, *v8);
}


// Address: 0x1e2f0c0 | Name: _ZNK3RBX8Cylinder9getRadiusEv
float __fastcall RBX::Cylinder::getRadius(const RBX::Cylinder *this)
{
  float realLength; // xmm0_4
  float realWidth; // xmm1_4

  realLength = this->realLength;
  realWidth = this->realWidth;
  if ( stru_2AAFCA8.value )
    return fsqrt((float)(realWidth * realWidth) + (float)(realLength * realLength)) * 0.5;
  else
    return fsqrt(
             (float)((float)((float)(realLength * 0.5) * (float)(realLength * 0.5))
                   + (float)((float)(realWidth * 0.5) * (float)(realWidth * 0.5)))
           + (float)((float)(realWidth * 0.5) * (float)(realWidth * 0.5)));
}


// Address: 0x1e4f5f0 | Name: _ZNK3RBX5World9getMetricENS_11IWorldStage10MetricTypeE
int __fastcall RBX::World::getMetric(const RBX::World *this, RBX::IWorldStage::MetricType metricType)
{
  int result; // eax

  if ( stru_2A93E20.value )
  {
    result = -1;
    switch ( metricType )
    {
      case NUM_CONTACTSTAGE_CONTACTS:
        return RBX::ContactManager::getNumContacts(*((const RBX::ContactManager **)this + 98));
      case NUM_STEPPING_CONTACTS:
        return RBX::ContactManager::getNumSteppingContacts(*((const RBX::ContactManager **)this + 98));
      case MAX_TREE_DEPTH:
        result = (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 100) + 40LL))(*((_QWORD *)this + 100), 3);
        break;
      case NUM_SLEEPSTAGE_ASSEMBLIES:
        result = *(_DWORD *)(*((_QWORD *)this + 113) + 336LL)
               + *(_DWORD *)(*((_QWORD *)this + 113) + 312LL)
               + *(_DWORD *)(*((_QWORD *)this + 113) + 288LL)
               + *(_DWORD *)(*((_QWORD *)this + 113) + 240LL)
               + *(_DWORD *)(*((_QWORD *)this + 113) + 264LL);
        break;
      case NUM_SLEEPING_ASSEMBLIES:
        result = *(_DWORD *)(*((_QWORD *)this + 113) + 336LL);
        break;
      case NUM_SLEEPING_CHECKING_ASSEMBLIES:
        result = *(_DWORD *)(*((_QWORD *)this + 113) + 312LL);
        break;
      case NUM_AWAKE_ASSEMBLIES:
        result = *(_DWORD *)(*((_QWORD *)this + 113) + 288LL);
        break;
      default:
        return result;
    }
  }
  else if ( (unsigned int)metricType > NUM_TOUCHING_CONTACTS )
  {
    return (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 100) + 40LL))(*((_QWORD *)this + 100));
  }
  else if ( metricType == NUM_STEPPING_CONTACTS )
  {
    return RBX::ContactManager::getNumSteppingContacts(*((const RBX::ContactManager **)this + 98));
  }
  else
  {
    result = -1;
    if ( metricType == NUM_CONTACTSTAGE_CONTACTS )
      return RBX::ContactManager::getNumContacts(*((const RBX::ContactManager **)this + 98));
  }
  return result;
}


// Address: 0x1e5f480 | Name: _ZNK3RBX12TriangleMesh28getGeomScaleForOriginalAABBsEv
RBX::Vector3 __fastcall RBX::TriangleMesh::getGeomScaleForOriginalAABBs(const RBX::TriangleMesh *this)
{
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // rax
  RBX::BulletDecompWrapper::ShapeType *decomp; // rax
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( stru_2AAF458.value && (entry = this->compound.entry) != 0 )
  {
    decomp = entry->value.decomp;
    *(_QWORD *)&result.x = _mm_div_ps(
                             _mm_mul_ps(
                               (__m128)*(unsigned __int64 *)&this->geometryScale.x,
                               (__m128)*(unsigned __int64 *)decomp->rawInitialHalfSize.m_floats),
                             _mm_max_ps(
                               _mm_and_ps(
                                 (__m128)*(unsigned __int64 *)decomp->m_localAABB.m_min.m_floats,
                                 (__m128)xmmword_3E5B40),
                               _mm_and_ps(
                                 (__m128)*(unsigned __int64 *)decomp->m_localAABB.m_max.m_floats,
                                 (__m128)xmmword_3E5B40))).m128_u64[0];
    result.z = (float)(decomp->rawInitialHalfSize.m_floats[2] * this->geometryScale.z)
             / fmaxf(fabs(decomp->m_localAABB.m_min.m_floats[2]), fabs(decomp->m_localAABB.m_max.m_floats[2]));
  }
  else
  {
    *(_QWORD *)&result.x = *(_QWORD *)&this->geometryScale.x;
    result.z = this->geometryScale.z;
  }
  return result;
}


// Address: 0x1f7c700 | Name: _ZN3RBX13WriteFileMeshERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKNS_12FileMeshDataE
void __fastcall RBX::WriteFileMesh(std::string *buf, const RBX::FileMeshData *data)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax

  if ( stru_2AB7F50.value
    && (v2 = *((_QWORD *)data + 9), (unsigned __int64)((*((_QWORD *)data + 10) - v2) >> 2) >= 3)
    && (v3 = *(unsigned int *)(v2 + 4)) != 0
    && 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)data + 4) - *((_QWORD *)data + 3)) >> 2) >= v3 )
  {
    RBX::WriteFileMeshV3(buf, data);
  }
  else
  {
    RBX::WriteFileMeshV2(buf, data);
  }
}


// Address: 0x1fbcfc0 | Name: _ZN3RBX8Graphics10GuiCluster16onDeviceRestoredEv
void __fastcall RBX::Graphics::GuiCluster::onDeviceRestored(RBX::Graphics::GuiCluster *this)
{
  if ( stru_2AB8B80.value )
    *((_BYTE *)this + 201) = 0;
}


// Address: 0x1fbcfe0 | Name: _ZThn8_N3RBX8Graphics10GuiCluster16onDeviceRestoredEv
void __fastcall `non-virtual thunk to'RBX::Graphics::GuiCluster::onDeviceRestored(RBX::Graphics::GuiCluster *this)
{
  if ( stru_2AB8B80.value )
    *((_BYTE *)this + 193) = 0;
}


// Address: 0x210af60 | Name: _ZN3G3D5isNaNEf
bool __fastcall G3D::isNaN(__m128i a1, float x)
{
  if ( stru_2AD5BC0.value )
    return __isnanf(*(float *)a1.m128i_i32) != 0;
  else
    return _mm_cvtsi128_si32(a1) == 2143289344;
}


// Address: 0x210afa0 | Name: _ZN3G3D8isFiniteEf
bool __fastcall G3D::isFinite(__m128i a1, float x)
{
  if ( stru_2AD5BC0.value )
    return fabs(*(float *)a1.m128i_i32) != INFINITY;
  else
    return _mm_cvtsi128_si32(a1) != 2143289344
        && *(float *)a1.m128i_i32 < INFINITY
        && *(float *)a1.m128i_i32 > -INFINITY;
}


// Address: 0x27a0930 | Name: _Z31getMicroprofileGroupAtLastStackv
bool __cdecl getMicroprofileGroupAtLastStack()
{
  return stru_2BABD20.value;
}


// Address: 0x27b41d0 | Name: _ZN3RBX8Profiler8addLabelEmPKc
void __fastcall RBX::Profiler::addLabel(RBX::Profiler::Token token, const char *name)
{
  if ( !stru_2BABD08.value && ((token >> 16) & g_MicroProfile.nActiveGroup) != 0 )
    MicroProfilePutLabel(token, name);
}


// Address: 0x27b4300 | Name: _ZN3RBX8Profiler15addLabelLiteralEmPKc
void __fastcall RBX::Profiler::addLabelLiteral(RBX::Profiler::Token token, const char *name)
{
  if ( !stru_2BABD08.value && ((token >> 16) & g_MicroProfile.nActiveGroup) != 0 )
    MicroProfilePutLabelLiteral(token, name);
}


// Address: 0x27b4320 | Name: _ZN3RBX8Profiler11leaveRegionEmm
void __fastcall RBX::Profiler::leaveRegion(RBX::Profiler::Token token, uint64_t enterTimestamp)
{
  if ( !stru_2BABD08.value )
    MicroProfileLeave(token, enterTimestamp);
}


// Address: 0x27b4330 | Name: _ZN3RBX8Profiler10counterAddEmx
void __fastcall RBX::Profiler::counterAdd(RBX::Profiler::Token token, __int64 count)
{
  if ( !stru_2BABD08.value )
    _InterlockedAdd64(&g_MicroProfile.Counters[token].__a_, count);
}


// Address: 0x27b4350 | Name: _ZN3RBX8Profiler10counterSetEmx
void __fastcall RBX::Profiler::counterSet(RBX::Profiler::Token token, __int64 count)
{
  if ( !stru_2BABD08.value )
    _InterlockedExchange64(&g_MicroProfile.Counters[token].__a_, count);
}


// Address: 0x27b43d0 | Name: _ZN3RBX8Profiler12onThreadExitEv
void __cdecl RBX::Profiler::onThreadExit()
{
  if ( !stru_2BABD08.value )
    MicroProfileOnThreadExit();
}


// Address: 0x27b45b0 | Name: _ZN3RBX8Profiler21isCapturingMouseInputEv
bool __cdecl RBX::Profiler::isCapturingMouseInput()
{
  return !stru_2BABD08.value && g_MicroProfile.nDisplay != 0 && g_MicroProfile.nRunning == 0;
}


// Address: 0x27b45e0 | Name: _ZN3RBX8Profiler11handleMouseEjiiii
bool __fastcall RBX::Profiler::handleMouse(unsigned int flags, int mouseX, int mouseY, int mouseWheel, int mouseButton)
{
  uint32_t v6; // eax
  uint32_t v7; // ecx
  uint32_t v8; // r9d
  uint32_t v9; // esi
  uint32_t v10; // edi
  int v11; // edi
  uint32_t v12; // r11d
  uint32_t nMouseDownLeft; // r8d
  uint32_t nMouseDownRight; // esi

  if ( stru_2BABD08.value )
    return 0;
  if ( (flags & 1) != 0 )
  {
    gInputState.mouseX = mouseX;
    gInputState.mouseY = mouseY;
    if ( (flags & 2) == 0 )
    {
LABEL_5:
      if ( (flags & 4) == 0 )
        goto LABEL_6;
LABEL_30:
      gInputState.mouseButton[mouseButton] = 1;
      if ( (flags & 8) == 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
  }
  else if ( (flags & 2) == 0 )
  {
    goto LABEL_5;
  }
  gInputState.mouseWheel = mouseWheel;
  if ( (flags & 4) != 0 )
    goto LABEL_30;
LABEL_6:
  if ( (flags & 8) != 0 )
LABEL_7:
    gInputState.mouseButton[mouseButton] = 0;
LABEL_8:
  v6 = gInputState.mouseX;
  v7 = 0;
  if ( gInputState.mouseX < 0 )
    v6 = 0;
  if ( gInputState.mouseY >= 0 )
    v7 = gInputState.mouseY;
  g_MicroProfileUI.nMouseX = v6;
  g_MicroProfileUI.nMouseY = v7;
  g_MicroProfileUI.nMouseWheelDelta = gInputState.mouseWheel;
  v8 = gInputState.mouseButton[0];
  v9 = v6 - g_MicroProfileUI.nMouseDownX;
  if ( (int)(v6 - g_MicroProfileUI.nMouseDownX) < 1 )
    v9 = g_MicroProfileUI.nMouseDownX - v6;
  v10 = v7 - g_MicroProfileUI.nMouseDownY;
  if ( (int)(v7 - g_MicroProfileUI.nMouseDownY) < 1 )
    v10 = g_MicroProfileUI.nMouseDownY - v7;
  v11 = v9 + v10;
  v12 = gInputState.mouseButton[1];
  nMouseDownLeft = g_MicroProfileUI.nMouseDownLeft;
  if ( !gInputState.mouseButton[0] && g_MicroProfileUI.nMouseDownLeft && v11 <= 2 )
    *(&g_MicroProfileUI.nMouseLeft + 2 * (g_MicroProfileUI.nModDown != 0)) = 1;
  nMouseDownRight = g_MicroProfileUI.nMouseDownRight;
  if ( v11 <= 2 && !(_BYTE)v12 && g_MicroProfileUI.nMouseDownRight )
    *(&g_MicroProfileUI.nMouseRight + 2 * (g_MicroProfileUI.nModDown != 0)) = 1;
  if ( (unsigned __int8)v8 | (unsigned __int8)v12 )
  {
    if ( !(nMouseDownLeft | nMouseDownRight) )
    {
      g_MicroProfileUI.nMouseDownX = v6;
      g_MicroProfileUI.nMouseDownY = v7;
    }
  }
  g_MicroProfileUI.nMouseDownLeft = v8;
  g_MicroProfileUI.nMouseDownRight = v12;
  return g_MicroProfile.nDisplay != 0 && g_MicroProfile.nRunning == 0;
}


// Address: 0x27b47a0 | Name: _ZN3RBX8Profiler10setVisibleEb
void __fastcall RBX::Profiler::setVisible(bool value)
{
  if ( !stru_2BABD08.value )
  {
    if ( value )
    {
      g_MicroProfile.nDisplay = 4;
      g_MicroProfileUI.nOffsetY[4] = 0;
    }
    else
    {
      g_MicroProfile.nDisplay = 0;
      g_MicroProfileUI.nOffsetY[0] = 0;
      if ( !g_MicroProfile.nRunning )
        g_MicroProfile.nToggleRunning = 1;
    }
  }
}


// Address: 0x27b4860 | Name: _ZN3RBX8Profiler9isVisibleEv
bool __cdecl RBX::Profiler::isVisible()
{
  return !stru_2BABD08.value && g_MicroProfile.nDisplay != 0;
}


// Address: 0x27b4880 | Name: _ZN3RBX8Profiler11togglePauseEv
bool __cdecl RBX::Profiler::togglePause()
{
  int *v1; // rax
  uint32_t v2; // ecx

  if ( stru_2BABD08.value )
    return 0;
  if ( !g_MicroProfile.nDisplay )
    return 0;
  if ( g_MicroProfile.nDisplay == 4 && g_MicroProfile.nRunning )
  {
    v1 = &g_MicroProfileUI.nOffsetY[2];
    v2 = 2;
  }
  else
  {
    if ( g_MicroProfile.nDisplay != 2 || g_MicroProfile.nRunning )
      goto LABEL_12;
    v1 = &g_MicroProfileUI.nOffsetY[4];
    v2 = 4;
  }
  g_MicroProfile.nDisplay = v2;
  *v1 = 0;
LABEL_12:
  g_MicroProfile.nToggleRunning = 1;
  return 1;
}


