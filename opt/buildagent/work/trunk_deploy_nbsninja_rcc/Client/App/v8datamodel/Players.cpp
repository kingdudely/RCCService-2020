// Address: 0x19ca560 | Name: _ZNK3RBX7Players13getMaxPlayersEv
int __fastcall RBX::Players::getMaxPlayers(const RBX::Players *this)
{
  return *((_DWORD *)this + 84);
}


// Address: 0x19ca570 | Name: _ZN3RBX7Players13setMaxPlayersEi
void __fastcall RBX::Players::setMaxPlayers(RBX::Players *this, int value)
{
  int v2; // eax

  v2 = 1;
  if ( value >= 0 )
    v2 = value;
  if ( v2 != *((_DWORD *)this + 84) )
  {
    *((_DWORD *)this + 84) = v2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A691D8);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A69230);
  }
}


// Address: 0x19ca5b0 | Name: _ZNK3RBX7Players19getPreferredPlayersEv
int __fastcall RBX::Players::getPreferredPlayers(const RBX::Players *this)
{
  return *((_DWORD *)this + 85);
}


// Address: 0x19ca5c0 | Name: _ZN3RBX7Players19setPreferredPlayersEi
void __fastcall RBX::Players::setPreferredPlayers(RBX::Players *this, int value)
{
  int v2; // eax

  v2 = 1;
  if ( value >= 0 )
    v2 = value;
  if ( v2 != *((_DWORD *)this + 85) )
  {
    *((_DWORD *)this + 85) = v2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A69288);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A692E0);
  }
}


// Address: 0x19ca610 | Name: _ZN3RBX7Players29setCharacterAutoSpawnPropertyEb
void __fastcall RBX::Players::setCharacterAutoSpawnProperty(RBX::Players *this, bool value)
{
  if ( value != *((_BYTE *)this + 265) )
  {
    *((_BYTE *)this + 265) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A693F8);
  }
}


// Address: 0x19ca630 | Name: _ZN3RBX7Players14setRespawnTimeEf
void __fastcall RBX::Players::setRespawnTime(RBX::Players *this, float a2, float value)
{
  if ( *((float *)this + 67) != a2 )
  {
    *((float *)this + 67) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A69450);
  }
}


// Address: 0x19ca660 | Name: _ZN3RBX7Players4chatENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Players::chat(RBX::Players *this, std::string *value)
{
  unsigned __int64 v3; // r8
  RBX::DataModel *v4; // rax
  RBX::PeerId::Type LocalPeerId; // r13d
  RBX::Network::NetworkStream *px; // r15
  const RBX::Instance *v7; // rbp
  volatile signed __int32 *v8; // r12
  int v9; // ebp
  boost::detail::sp_counted_base *v10; // rbx
  const RBX::ServiceProvider *v11; // rax
  const RBX::ServiceProvider *v12; // rbp
  RBX::Time v13; // xmm0_8
  double v14; // xmm1_8
  RBX::Network::ConcurrentRakPeer *v15; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v17; // rbp
  const char *v18; // r14
  boost::detail::sp_counted_base *v19; // rbp
  const RBX::Player *v20; // rdi
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *v23; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v24; // rbp
  int inByteArray; // [rsp+28h] [rbp-B0h] BYREF
  unsigned __int8 outByteArray[4]; // [rsp+2Ch] [rbp-ACh] BYREF
  boost::shared_ptr<const RBX::Network::NetworkStream> bitStream; // [rsp+30h] [rbp-A8h] BYREF
  boost::shared_ptr<const RBX::Network::NetworkStream> stream; // [rsp+40h] [rbp-98h] BYREF
  void *v29; // [rsp+50h] [rbp-88h]
  char v30; // [rsp+58h] [rbp-80h]
  void *ptr; // [rsp+68h] [rbp-70h]
  volatile signed __int32 *v32; // [rsp+80h] [rbp-58h]
  volatile signed __int32 *v33; // [rsp+90h] [rbp-48h]
  boost::shared_ptr<RBX::Player> source; // [rsp+98h] [rbp-40h] BYREF

  RBX::Players::checkChat(this, value);
  if ( *(_DWORD *)(*((_QWORD *)this + 44) + 344LL) == 1 )
    return;
  if ( !*((_QWORD *)this + 41) )
    goto LABEL_31;
  boost::make_shared<RBX::Network::NetworkStream>();
  LOBYTE(inByteArray) = -121;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)stream.px, &inByteArray, 1u);
  v4 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v4 )
  {
    LocalPeerId = RBX::DataModel::getLocalPeerId(v4);
    px = (RBX::Network::NetworkStream *)stream.px;
    if ( !*((_QWORD *)this + 35) )
    {
      v11 = (const RBX::ServiceProvider *)*((_QWORD *)this + 11);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = (const RBX::ServiceProvider *)*((_QWORD *)v11 + 11);
        }
        while ( v11 );
      }
      else
      {
        v12 = this;
      }
      Class_getDescriptorPtr(0);
      v23 = RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(v12)->registry.px;
      if ( v23 )
        _InterlockedAdd(&v23->refs.v, 1u);
      v24 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
      *((_QWORD *)this + 35) = v23;
      if ( v24 && !_InterlockedSub(&v24->refs.v, 1u) )
      {
        RBX::GuidItem<RBX::Instance>::Registry::~Registry(v24);
        operator delete(v24);
      }
    }
    v7 = (const RBX::Instance *)*((_QWORD *)this + 44);
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 45);
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    RBX::GuidItem<RBX::Instance>::Registry::reg(*((RBX::GuidItem<RBX::Instance>::Registry **)this + 35), v7);
    RBX::Network::serializeGuidScope(px, LocalPeerId, (const RBX::Guid::Scope *)&v7->guid);
    inByteArray = v7->guid.index;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(px, outByteArray, 4u);
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    RBX::Network::NetworkStream::writeString((RBX::Network::NetworkStream *)stream.px, value);
    v9 = (*(__int64 (__fastcall **)(boost::shared_ptr<const RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)stream.px + 24LL))(stream.px);
    if ( *((_BYTE *)this + 560) )
    {
      *((RBX::Time *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
      *((_BYTE *)this + 560) = 0;
    }
    else
    {
      v13.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
      v14 = v13.sec - *((double *)this + 69);
      *((double *)this + 69) = v13.sec;
      RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 568), v14, v14);
    }
    RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this + 632), v9);
    v15 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 41);
    bitStream = stream;
    if ( stream.pn.pi_ )
      _InterlockedAdd(&stream.pn.pi_->use_count_, 1u);
    RBX::Network::ConcurrentRakPeer::Send(
      v15,
      (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__(1, &bitStream),
      PacketReliability::RELIABLE,
      PacketReliability::RELIABLE,
      1,
      systemAddress,
      0);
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
    v17 = stream.pn.pi_;
    if ( stream.pn.pi_ )
    {
      if ( !_InterlockedSub(&stream.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
LABEL_31:
    if ( (*(_BYTE *)value & 1) != 0 )
      v18 = (const char *)*((_QWORD *)value + 2);
    else
      v18 = (char *)value + 1;
    source.px = (boost::shared_ptr<RBX::Player>::element_type *)*((_QWORD *)this + 44);
    v19 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 45);
    source.pn.pi_ = v19;
    if ( v19 )
      _InterlockedAdd(&v19->use_count_, 1u);
    RBX::ChatMessage::ChatMessage(
      (RBX::ChatMessage *)&stream,
      v18,
      RBX::ChatMessage::ChatType::CHAT_TYPE_ALL,
      (boost::shared_ptr<RBX::Player>)__PAIR128__(v3, &source));
    if ( v19 )
    {
      if ( !_InterlockedSub(&v19->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    v20 = (const RBX::Player *)*((_QWORD *)this + 44);
    if ( !v20 || !RBX::Player::getSuperSafeChat(v20) )
    {
      rbx::signal<void ()(RBX::ChatMessage const&)>::operator()(
        (rbx::signal<void (const RBX::ChatMessage &)> *)this + 96,
        (const RBX::ChatMessage *)&stream);
      RBX::Players::raisePlayerChattedSignal(this, (const RBX::ChatMessage *)&stream);
    }
    v21 = v33;
    if ( v33 )
    {
      if ( !_InterlockedSub(v33 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v22 = v32;
    if ( v32 )
    {
      if ( !_InterlockedSub(v32 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    if ( (v30 & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)stream.px & 1) != 0 )
      operator delete(v29);
    return;
  }
  v10 = stream.pn.pi_;
  if ( stream.pn.pi_ )
  {
    if ( !_InterlockedSub(&stream.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
}


// Address: 0x19cac90 | Name: _ZN3RBX7Players8teamChatENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Players::teamChat(RBX::Players *this, std::string *value)
{
  RBX::DataModel *v3; // rax
  RBX::PeerId::Type LocalPeerId; // r13d
  const RBX::Instance *v5; // rbp
  volatile signed __int32 *v6; // r12
  int v7; // ebp
  const RBX::ServiceProvider *v8; // rax
  const RBX::ServiceProvider *v9; // rbp
  RBX::Time v10; // xmm0_8
  double v11; // xmm1_8
  RBX::Network::ConcurrentRakPeer *v12; // rdi
  unsigned __int64 v13; // r8
  boost::detail::sp_counted_base *pi; // rbp
  const char *v15; // r14
  boost::detail::sp_counted_base *v16; // rbp
  const RBX::Player *v17; // rdi
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *px; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v21; // rbp
  boost::shared_ptr<const RBX::Network::NetworkStream> stream; // [rsp+28h] [rbp-C0h]
  unsigned __int8 outByteArray[4]; // [rsp+3Ch] [rbp-ACh] BYREF
  boost::shared_ptr<const RBX::Network::NetworkStream> bitStream; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int8 inByteArray[16]; // [rsp+50h] [rbp-98h] BYREF
  void *v26; // [rsp+60h] [rbp-88h]
  char v27; // [rsp+68h] [rbp-80h]
  void *ptr; // [rsp+78h] [rbp-70h]
  volatile signed __int32 *v29; // [rsp+90h] [rbp-58h]
  volatile signed __int32 *v30; // [rsp+A0h] [rbp-48h]
  boost::shared_ptr<RBX::Player> source; // [rsp+A8h] [rbp-40h] BYREF

  RBX::Players::checkChat(this, value);
  if ( *(_DWORD *)(*((_QWORD *)this + 44) + 344LL) != 1 )
  {
    boost::make_shared<RBX::Network::NetworkStream>();
    inByteArray[0] = -120;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)stream.px, inByteArray, 1u);
    v3 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v3 )
    {
      LocalPeerId = RBX::DataModel::getLocalPeerId(v3);
      if ( !*((_QWORD *)this + 35) )
      {
        v8 = (const RBX::ServiceProvider *)*((_QWORD *)this + 11);
        if ( v8 )
        {
          do
          {
            v9 = v8;
            v8 = (const RBX::ServiceProvider *)*((_QWORD *)v8 + 11);
          }
          while ( v8 );
        }
        else
        {
          v9 = this;
        }
        Class_getDescriptorPtr(0);
        px = RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(v9)->registry.px;
        if ( px )
          _InterlockedAdd(&px->refs.v, 1u);
        v21 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
        *((_QWORD *)this + 35) = px;
        if ( v21 && !_InterlockedSub(&v21->refs.v, 1u) )
        {
          RBX::GuidItem<RBX::Instance>::Registry::~Registry(v21);
          operator delete(v21);
        }
      }
      v5 = (const RBX::Instance *)*((_QWORD *)this + 44);
      v6 = (volatile signed __int32 *)*((_QWORD *)this + 45);
      if ( v6 )
        _InterlockedAdd(v6 + 2, 1u);
      RBX::GuidItem<RBX::Instance>::Registry::reg(*((RBX::GuidItem<RBX::Instance>::Registry **)this + 35), v5);
      RBX::Network::serializeGuidScope(
        (RBX::Network::NetworkStream *)stream.px,
        LocalPeerId,
        (const RBX::Guid::Scope *)&v5->guid);
      *(_DWORD *)inByteArray = v5->guid.index;
      RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)stream.px, outByteArray, 4u);
      if ( v6 )
      {
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
      RBX::Network::NetworkStream::writeString((RBX::Network::NetworkStream *)stream.px, value);
      v7 = (*(__int64 (__fastcall **)())(*(_QWORD *)stream.px + 24LL))();
      if ( *((_BYTE *)this + 560) )
      {
        *((RBX::Time *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
        *((_BYTE *)this + 560) = 0;
      }
      else
      {
        v10.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
        v11 = v10.sec - *((double *)this + 69);
        *((double *)this + 69) = v10.sec;
        RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 568), v11, v11);
      }
      RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this + 632), v7);
      v12 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 41);
      bitStream = stream;
      if ( stream.pn.pi_ )
        _InterlockedAdd(&stream.pn.pi_->use_count_, 1u);
      RBX::Network::ConcurrentRakPeer::Send(
        v12,
        (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__(1, &bitStream),
        PacketReliability::RELIABLE,
        PacketReliability::RELIABLE,
        1,
        systemAddress,
        0);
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
      if ( (*(_BYTE *)value & 1) != 0 )
        v15 = (const char *)*((_QWORD *)value + 2);
      else
        v15 = (char *)value + 1;
      source.px = (boost::shared_ptr<RBX::Player>::element_type *)*((_QWORD *)this + 44);
      v16 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 45);
      source.pn.pi_ = v16;
      if ( v16 )
        _InterlockedAdd(&v16->use_count_, 1u);
      RBX::ChatMessage::ChatMessage(
        (RBX::ChatMessage *)inByteArray,
        v15,
        RBX::ChatMessage::ChatType::CHAT_TYPE_TEAM,
        (boost::shared_ptr<RBX::Player>)__PAIR128__(v13, &source));
      if ( v16 )
      {
        if ( !_InterlockedSub(&v16->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      v17 = (const RBX::Player *)*((_QWORD *)this + 44);
      if ( !v17 || !RBX::Player::getSuperSafeChat(v17) )
      {
        rbx::signal<void ()(RBX::ChatMessage const&)>::operator()(
          (rbx::signal<void (const RBX::ChatMessage &)> *)this + 96,
          (const RBX::ChatMessage *)inByteArray);
        RBX::Players::raisePlayerChattedSignal(this, (const RBX::ChatMessage *)inByteArray);
      }
      v18 = v30;
      if ( v30 )
      {
        if ( !_InterlockedSub(v30 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      v19 = v29;
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      if ( (v27 & 1) != 0 )
        operator delete(ptr);
      if ( (inByteArray[0] & 1) != 0 )
        operator delete(v26);
    }
    if ( stream.pn.pi_ && !_InterlockedSub(&stream.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)())stream.pn.pi_->_vptr$sp_counted_base + 2))();
      if ( !_InterlockedSub(&stream.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)())stream.pn.pi_->_vptr$sp_counted_base + 3))();
    }
  }
}


// Address: 0x19cb260 | Name: _ZN3RBX7Players11whisperChatENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Players::whisperChat(RBX::Players *this, std::string *value, RBX::Instance **a3)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v7; // rbx
  volatile signed __int32 *v8; // r14
  RBX::Players *parent; // rbp
  RBX::DataModel *v10; // rax
  RBX::Network::NetworkStream *px; // r13
  const RBX::Instance *v12; // r14
  volatile signed __int32 *v13; // r12
  RBX::Network::NetworkStream *v14; // r13
  RBX::Instance *v15; // rbx
  int v16; // ebp
  const RBX::ServiceProvider *v17; // rax
  const RBX::ServiceProvider *i; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *v19; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v20; // rbx
  RBX::Players *j; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v22; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v23; // rbx
  RBX::Time v24; // xmm0_8
  double v25; // xmm1_8
  RBX::Network::ConcurrentRakPeer *v26; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Instance *v28; // rbx
  const char *v29; // r12
  boost::detail::sp_counted_base *v30; // rax
  boost::detail::sp_counted_base *v31; // rbp
  const RBX::Player *v32; // rdi
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  boost::detail::sp_counted_base *v35; // rbx
  std::runtime_error *exception; // rbp
  boost::shared_ptr<RBX::Player> systemAddress; // [rsp+0h] [rbp-108h]
  volatile signed __int32 *meter; // [rsp+28h] [rbp-E0h]
  unsigned __int8 outByteArray[4]; // [rsp+30h] [rbp-D8h] BYREF
  RBX::PeerId::Type localPeerId; // [rsp+34h] [rbp-D4h]
  boost::shared_ptr<const RBX::Network::NetworkStream> stream; // [rsp+38h] [rbp-D0h]
  RBX::Instance *item; // [rsp+48h] [rbp-C0h]
  boost::shared_ptr<RBX::Player> v43; // [rsp+50h] [rbp-B8h] BYREF
  boost::shared_ptr<const RBX::Network::NetworkStream> bitStream; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int8 inByteArray[16]; // [rsp+70h] [rbp-98h] BYREF
  void *v46; // [rsp+80h] [rbp-88h]
  char v47; // [rsp+88h] [rbp-80h]
  void *ptr; // [rsp+98h] [rbp-70h]
  volatile signed __int32 *v49; // [rsp+B0h] [rbp-58h]
  volatile signed __int32 *v50; // [rsp+C0h] [rbp-48h]
  _QWORD source[8]; // [rsp+C8h] [rbp-40h] BYREF

  RBX::Players::checkChat(this, value);
  if ( *(_DWORD *)(*((_QWORD *)this + 44) + 344LL) == 1 )
    return;
  if ( !*a3 )
    goto LABEL_86;
  descriptor = (*a3)->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_86;
  v7 = *a3;
  v8 = (volatile signed __int32 *)a3[1];
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  if ( !v7 || (parent = (RBX::Players *)v7->parent, parent != this) )
  {
LABEL_86:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Player object is not a player to chat to");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  boost::make_shared<RBX::Network::NetworkStream>();
  inByteArray[0] = -116;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)stream.px, inByteArray, 1u);
  v10 = RBX::DataModel::get((RBX::Instance *)parent);
  if ( v10 )
  {
    item = v7;
    meter = v8;
    localPeerId = RBX::DataModel::getLocalPeerId(v10);
    px = (RBX::Network::NetworkStream *)stream.px;
    if ( !*((_QWORD *)this + 35) )
    {
      v17 = (const RBX::ServiceProvider *)*((_QWORD *)this + 11);
      for ( i = parent; v17; v17 = (const RBX::ServiceProvider *)*((_QWORD *)v17 + 11) )
        i = v17;
      Class_getDescriptorPtr(0);
      v19 = RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(i)->registry.px;
      if ( v19 )
        _InterlockedAdd(&v19->refs.v, 1u);
      v20 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
      *((_QWORD *)this + 35) = v19;
      if ( v20 && !_InterlockedSub(&v20->refs.v, 1u) )
      {
        RBX::GuidItem<RBX::Instance>::Registry::~Registry(v20);
        operator delete(v20);
      }
    }
    v12 = (const RBX::Instance *)*((_QWORD *)this + 44);
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 45);
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    RBX::GuidItem<RBX::Instance>::Registry::reg(*((RBX::GuidItem<RBX::Instance>::Registry **)this + 35), v12);
    RBX::Network::serializeGuidScope(px, localPeerId, (const RBX::Guid::Scope *)&v12->guid);
    *(_DWORD *)inByteArray = v12->guid.index;
    RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(px, outByteArray, 4u);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    v14 = (RBX::Network::NetworkStream *)stream.px;
    v8 = meter;
    if ( *((_QWORD *)this + 35) )
      goto LABEL_17;
    for ( j = (RBX::Players *)*((_QWORD *)this + 11); j; j = (RBX::Players *)*((_QWORD *)j + 11) )
      parent = j;
    Class_getDescriptorPtr(0);
    v22 = RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(parent)->registry.px;
    if ( v22 )
      _InterlockedAdd(&v22->refs.v, 1u);
    v23 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
    *((_QWORD *)this + 35) = v22;
    if ( !v23 || _InterlockedSub(&v23->refs.v, 1u) )
    {
LABEL_17:
      if ( !meter )
        goto LABEL_19;
    }
    else
    {
      RBX::GuidItem<RBX::Instance>::Registry::~Registry(v23);
      operator delete(v23);
      if ( !meter )
      {
LABEL_19:
        v15 = item;
        RBX::GuidItem<RBX::Instance>::Registry::reg(*((RBX::GuidItem<RBX::Instance>::Registry **)this + 35), item);
        RBX::Network::serializeGuidScope(v14, localPeerId, (const RBX::Guid::Scope *)&v15->guid);
        *(_DWORD *)inByteArray = v15->guid.index;
        RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 4u);
        RBX::Network::NetworkStream::writeBytes(v14, outByteArray, 4u);
        if ( meter )
        {
          if ( !_InterlockedSub(meter + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)meter + 16LL))(meter);
            if ( !_InterlockedSub(meter + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)meter + 24LL))(meter);
          }
        }
        RBX::Network::NetworkStream::writeString((RBX::Network::NetworkStream *)stream.px, value);
        v16 = (*(__int64 (__fastcall **)(boost::shared_ptr<const RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)stream.px + 24LL))(stream.px);
        if ( *((_BYTE *)this + 560) )
        {
          *((RBX::Time *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
          *((_BYTE *)this + 560) = 0;
        }
        else
        {
          v24.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
          v25 = v24.sec - *((double *)this + 69);
          *((double *)this + 69) = v24.sec;
          RBX::RunningAverage<double,double>::sample(
            (RBX::RunningAverage<double,double> *)((char *)this + 568),
            v25,
            v25);
        }
        RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this + 632), v16);
        v26 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 41);
        bitStream = stream;
        if ( stream.pn.pi_ )
          _InterlockedAdd(&stream.pn.pi_->use_count_, 1u);
        RBX::Network::ConcurrentRakPeer::Send(
          v26,
          (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__(1, &bitStream),
          PacketReliability::RELIABLE,
          PacketReliability::RELIABLE,
          1,
          ::systemAddress,
          0);
        pi = bitStream.pn.pi_;
        v28 = item;
        if ( bitStream.pn.pi_ )
        {
          if ( !_InterlockedSub(&bitStream.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( (*(_BYTE *)value & 1) != 0 )
          v29 = (const char *)*((_QWORD *)value + 2);
        else
          v29 = (char *)value + 1;
        v43.px = (boost::shared_ptr<RBX::Player>::element_type *)*((_QWORD *)this + 44);
        v30 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 45);
        v43.pn.pi_ = v30;
        if ( v30 )
          _InterlockedAdd(&v30->use_count_, 1u);
        source[0] = v28;
        source[1] = meter;
        if ( meter )
          _InterlockedAdd(meter + 2, 1u);
        RBX::ChatMessage::ChatMessage(
          (RBX::ChatMessage *)inByteArray,
          v29,
          RBX::ChatMessage::ChatType::CHAT_TYPE_WHISPER,
          (boost::shared_ptr<RBX::Player>)__PAIR128__(source, &v43),
          systemAddress);
        if ( meter )
        {
          if ( !_InterlockedSub(meter + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)meter + 16LL))(meter);
            if ( !_InterlockedSub(meter + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)meter + 24LL))(meter);
          }
        }
        v31 = v43.pn.pi_;
        if ( v43.pn.pi_ )
        {
          if ( !_InterlockedSub(&v43.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
            if ( !_InterlockedSub(&v31->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
          }
        }
        v32 = (const RBX::Player *)*((_QWORD *)this + 44);
        if ( !v32 || !RBX::Player::getSuperSafeChat(v32) )
        {
          rbx::signal<void ()(RBX::ChatMessage const&)>::operator()(
            (rbx::signal<void (const RBX::ChatMessage &)> *)this + 96,
            (const RBX::ChatMessage *)inByteArray);
          RBX::Players::raisePlayerChattedSignal(this, (const RBX::ChatMessage *)inByteArray);
        }
        v33 = v50;
        if ( v50 )
        {
          if ( !_InterlockedSub(v50 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
        }
        v34 = v49;
        if ( v49 )
        {
          if ( !_InterlockedSub(v49 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        if ( (v47 & 1) != 0 )
          operator delete(ptr);
        if ( (inByteArray[0] & 1) != 0 )
          operator delete(v46);
        goto LABEL_77;
      }
    }
    _InterlockedAdd(meter + 2, 1u);
    goto LABEL_19;
  }
LABEL_77:
  v35 = stream.pn.pi_;
  if ( stream.pn.pi_ )
  {
    if ( !_InterlockedSub(&stream.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0x19cbba0 | Name: _ZN3RBX7Players14reportAbuseLuaEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_
int64_t __fastcall RBX::Players::reportAbuseLua(
        RBX::Players *this,
        RBX::Player **a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *v9; // r15
  volatile signed __int32 *v10; // rbx
  const RBX::Player *v11; // rdi
  int64_t result; // rax
  unsigned __int64 v13; // rdx
  size_t v14; // rdx
  const char *v15; // r14
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  unsigned __int64 v18; // rdx
  size_t v19; // rdx
  const char *v20; // r12
  RBX *v21; // rbp
  RBX *exception; // rbp
  _BYTE v23[16]; // [rsp+8h] [rbp-150h] BYREF
  void *ptr; // [rsp+18h] [rbp-140h]
  __int64 (__fastcall **v25)(); // [rsp+20h] [rbp-138h] BYREF
  _QWORD v26[8]; // [rsp+28h] [rbp-130h] BYREF
  __int128 v27; // [rsp+68h] [rbp-F0h]
  void *v28[2]; // [rsp+78h] [rbp-E0h]
  int v29; // [rsp+88h] [rbp-D0h]
  _QWORD v30[18]; // [rsp+90h] [rbp-C8h] BYREF
  int v31; // [rsp+120h] [rbp-38h]

  if ( *a2 )
  {
    v7 = *((_QWORD *)*a2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_27;
    v9 = *a2;
    v10 = (volatile signed __int32 *)a2[1];
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    if ( !v9 )
    {
LABEL_27:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "player must be a Player object or null");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else
  {
    v10 = 0;
    v9 = 0;
  }
  v11 = (const RBX::Player *)*((_QWORD *)this + 44);
  if ( !v11 )
  {
    v21 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v21, "You can only report-abuse from a client machine");
    __cxa_throw(
      v21,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  result = RBX::Player::getUserID(v11);
  if ( result > 0 )
  {
    v30[0] = &off_2876B60;
    std::ios_base::init((std::ios_base *)v30, v26);
    v30[17] = 0;
    v31 = -1;
    v25 = &off_2876AC8;
    v30[0] = off_2876AF0;
    std::streambuf::basic_streambuf(v26);
    v26[0] = &off_28753A8;
    *(_OWORD *)v28 = 0;
    v27 = 0;
    v29 = 16;
    v13 = *a3;
    if ( (v13 & 1) != 0 )
    {
      v14 = *((_QWORD *)a3 + 1);
      v15 = (const char *)*((_QWORD *)a3 + 2);
    }
    else
    {
      v15 = (const char *)(a3 + 1);
      v14 = v13 >> 1;
    }
    v16 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v25, v15, v14);
    v17 = std::__put_character_sequence<char,std::char_traits<char>>(v16, ";", 1u);
    v18 = *a4;
    if ( (v18 & 1) != 0 )
    {
      v19 = *((_QWORD *)a4 + 1);
      v20 = (const char *)*((_QWORD *)a4 + 2);
    }
    else
    {
      v20 = (const char *)(a4 + 1);
      v19 = v18 >> 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(v17, v20, v19);
    std::stringbuf::str((__int64)v23, (__int64)v26);
    RBX::Players::reportAbuse(this, v9, (const std::string *)v23);
    if ( (v23[0] & 1) != 0 )
      operator delete(ptr);
    v25 = &off_2876AC8;
    v30[0] = off_2876AF0;
    v26[0] = &off_28753A8;
    if ( (v27 & 1) != 0 )
      operator delete(v28[0]);
    std::streambuf::~streambuf();
    std::ostream::~ostream(&v25, data);
    result = std::ios::~ios();
  }
  if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
  {
    result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
  return result;
}


// Address: 0x19cbf40 | Name: _ZN3RBX7Players20createLocalPlayerLuaEv
__int64 __fastcall RBX::Players::createLocalPlayerLua(__int64 a1, RBX::Players *this)
{
  __int64 v3; // [rsp+0h] [rbp-98h] BYREF
  char v4; // [rsp+8h] [rbp-90h]
  void *v5[4]; // [rsp+10h] [rbp-88h] BYREF
  __int128 v6; // [rsp+30h] [rbp-68h]
  void *v7[2]; // [rsp+40h] [rbp-58h]
  void *v8[2]; // [rsp+50h] [rbp-48h]
  __int128 v9; // [rsp+60h] [rbp-38h]
  void *v10[2]; // [rsp+70h] [rbp-28h]
  void *ptr[2]; // [rsp+80h] [rbp-18h]

  v3 = 0;
  v4 = 1;
  memset(v5, 0, 28);
  *(_OWORD *)ptr = 0;
  *(_OWORD *)v10 = 0;
  v9 = 0;
  *(_OWORD *)v8 = 0;
  *(_OWORD *)v7 = 0;
  v6 = 0;
  RBX::Players::createLocalPlayer(this, (const RBX::UserInfo *)&v3, 0);
  if ( ((__int64)v10[1] & 1) != 0 )
  {
    operator delete(ptr[1]);
    if ( (v9 & 1) == 0 )
    {
LABEL_3:
      if ( ((__int64)v7[1] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (v9 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v10[0]);
  if ( ((__int64)v7[1] & 1) == 0 )
  {
LABEL_4:
    if ( (v6 & 1) == 0 )
      goto LABEL_5;
LABEL_11:
    operator delete(v7[0]);
    if ( ((__int64)v5[0] & 1) == 0 )
      return a1;
    goto LABEL_6;
  }
LABEL_10:
  operator delete(v8[1]);
  if ( (v6 & 1) != 0 )
    goto LABEL_11;
LABEL_5:
  if ( ((__int64)v5[0] & 1) != 0 )
LABEL_6:
    operator delete(v5[2]);
  return a1;
}


// Address: 0x19cc0a0 | Name: _ZN3RBX7Players19playerFromCharacterEN5boost10shared_ptrINS_8InstanceEEE
RBX::Players *__fastcall RBX::Players::playerFromCharacter(
        RBX::Players *this,
        boost::shared_ptr<RBX::Instance> character)
{
  __int64 v2; // rcx
  volatile signed __int32 *h; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  int (**v6)(void); // rdx
  __int64 v7; // rax

  if ( !character.pn.pi_->_vptr$sp_counted_base )
  {
    *(_OWORD *)this = 0;
    return this;
  }
  v2 = *(_QWORD *)&character.px[2].archivable;
  h = (volatile signed __int32 *)character.px[2].name.h.h;
  if ( h )
    _InterlockedAdd(h + 2, 1u);
  v4 = *(_QWORD **)v2;
  v5 = *(_QWORD **)(v2 + 8);
  if ( v4 == v5 )
  {
LABEL_8:
    *(_OWORD *)this = 0;
    if ( !h )
      return this;
    goto LABEL_14;
  }
  v6 = character.pn.pi_->_vptr$sp_counted_base;
  while ( *(int (***)(void))(*v4 + 160LL) != v6 )
  {
    v4 += 2;
    if ( v5 == v4 )
      goto LABEL_8;
  }
  *(_QWORD *)this = *v4;
  v7 = v4[1];
  *((_QWORD *)this + 1) = v7;
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  if ( h )
  {
LABEL_14:
    if ( !_InterlockedSub(h + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
      if ( !_InterlockedSub(h + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
    }
  }
  return this;
}


// Address: 0x19cc160 | Name: _ZN3RBX7Players13setChatOptionENS0_10ChatOptionE
void __fastcall RBX::Players::setChatOption(RBX::Players *this, RBX::Players::ChatOption value)
{
  *((_DWORD *)this + 114) = value;
}


// Address: 0x19cc170 | Name: _ZN3RBX7Players17getUserIdFromNameENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvlEEENS9_IFvS7_EEE
void __fastcall RBX::Players::getUserIdFromName(RBX::Instance *context, __int64 a2, __int64 *a3, __int64 *a4)
{
  RBX::Player *v7; // rbx
  int64_t UserID; // rax
  RBX::Instance *parent; // rax
  RBX::Instance *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 *px; // rbx
  const char *v14; // rsi
  __int64 v15; // r15
  RBX::DataModel *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  boost::weak_ptr<RBX::DataModel> v19; // rdx
  RBX::DataModel *v20; // rax
  boost::arg<1> v21; // r8
  __int64 v22; // rax
  boost::weak_ptr<RBX::DataModel> v23; // rdx
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v27)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *v28; // rdi
  void (__fastcall *v29)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v30)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v31)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v32; // rdi
  void (__fastcall *v33)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v34)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *v35; // rdi
  volatile signed __int32 *v36; // rbx
  _BYTE v37[96]; // [rsp+0h] [rbp-1D8h] BYREF
  __int64 v38; // [rsp+60h] [rbp-178h]
  boost::weak_ptr<RBX::DataModel> v39; // [rsp+68h] [rbp-170h] BYREF
  boost::function<void (std::string)>_0 v40; // [rsp+78h] [rbp-160h] BYREF
  boost::weak_ptr<RBX::DataModel> v41; // [rsp+98h] [rbp-140h] BYREF
  boost::function<void (std::string)>_0 v42; // [rsp+A8h] [rbp-130h] BYREF
  unsigned __int8 v43[16]; // [rsp+C8h] [rbp-110h] BYREF
  void *v44; // [rsp+D8h] [rbp-100h]
  RBX::Player *v45; // [rsp+E0h] [rbp-F8h] BYREF
  volatile signed __int32 *v46; // [rsp+E8h] [rbp-F0h]
  _QWORD v47[2]; // [rsp+F0h] [rbp-E8h] BYREF
  _BYTE v48[16]; // [rsp+100h] [rbp-D8h] BYREF
  void *ptr; // [rsp+110h] [rbp-C8h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void (long)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (long)> >,boost::_bi::value<boost::function<void (std::string)> > > > v50; // [rsp+118h] [rbp-C0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v51; // [rsp+170h] [rbp-68h] BYREF

  std::string::basic_string(v48, a2);
  RBX::Players::getPlayerByName(&v45, context, v48);
  if ( (v48[0] & 1) != 0 )
    operator delete(ptr);
  v7 = v45;
  if ( v45 && RBX::Player::getUserID(v45) > 0 )
  {
    UserID = RBX::Player::getUserID(v7);
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v47, "call to empty boost::function");
      v47[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v47);
    }
    (*(void (__fastcall **)(__int64 *, int64_t))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, UserID);
    goto LABEL_85;
  }
  if ( !context )
    goto LABEL_85;
  parent = context->parent;
  if ( parent )
  {
    do
    {
      v10 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v10 = context;
  }
  descriptor = v10->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_85;
  px = (unsigned __int8 *)RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v10)->px;
  if ( !px )
    goto LABEL_85;
  if ( (xmmword_2A68FE0 & 1) == 0 )
  {
    v14 = (char *)&xmmword_2A68FE0 + 1;
    if ( (*(_BYTE *)a2 & 1) != 0 )
      goto LABEL_16;
LABEL_18:
    v15 = a2 + 1;
    goto LABEL_19;
  }
  v14 = (const char *)qword_2A68FF0;
  if ( (*(_BYTE *)a2 & 1) == 0 )
    goto LABEL_18;
LABEL_16:
  v15 = *(_QWORD *)(a2 + 16);
LABEL_19:
  RBX::format((RBX *)v43, v14, v15);
  v16 = RBX::DataModel::get(context);
  RBX::weak_from<RBX::DataModel>(&v41, v16);
  *(_QWORD *)&v37[72] = 0;
  v17 = *a3;
  if ( *a3 )
  {
    *(_QWORD *)&v37[72] = *a3;
    if ( (v17 & 1) != 0 )
    {
      v38 = a3[3];
      *(_OWORD *)&v37[80] = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v37[80], 0);
    }
  }
  *(_QWORD *)&v37[40] = 0;
  v18 = *a4;
  if ( *a4 )
  {
    *(_QWORD *)&v37[40] = *a4;
    if ( (v18 & 1) != 0 )
    {
      *(_QWORD *)&v37[64] = a4[3];
      *(_OWORD *)&v37[48] = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v37[48], 0);
    }
  }
  v19.px = &v41;
  v19.pn.pi_ = (boost::detail::sp_counted_base *)&v37[72];
  boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(long)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::DataModel>,boost::arg<1>,boost::function<void ()(long)>,boost::function<void ()(std::string)>>(
    &v50,
    (void (*)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void (long)>, boost::function<void (std::string)>))&RBX::Players::onReceivedRawGetUserIdSuccess,
    v19,
    (boost::arg<1>)&v37[40],
    *(boost::function<void (long)>_0 *)v37,
    *(boost::function<void (std::string)>_0 *)&v37[32]);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(long)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(long)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &v42,
    *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void (long)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (long)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)v37,
    (boost::enable_if_c<true,int>::type)&v50);
  v20 = RBX::DataModel::get(context);
  RBX::weak_from<RBX::DataModel>(&v39, v20);
  *(_QWORD *)&v37[8] = 0;
  v22 = *a4;
  if ( *a4 )
  {
    *(_QWORD *)&v37[8] = *a4;
    if ( (v22 & 1) != 0 )
    {
      *(_QWORD *)&v37[32] = a4[3];
      *(_OWORD *)&v37[16] = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v37[16], 0);
    }
  }
  v23.px = &v39;
  v23.pn.pi_ = (boost::detail::sp_counted_base *)&v37[8];
  boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::DataModel>,boost::arg<1>,boost::function<void ()(std::string)>>(
    &v51,
    (void (*)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void (std::string)>))RBX::Players::onReceivedRawGetUserIdError,
    v23,
    v21);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(std::string)>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &v40,
    (__int64)&v51);
  RBX::HttpRbxApiService::getAsync(px, v43, 0, 7, (__int64 *)&v42, (__int64 *)&v40);
  if ( v40.vtable )
  {
    if ( ((__int64)v40.vtable & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v40.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v40.functor, &v40.functor, 2);
    }
    v40.vtable = 0;
  }
  if ( v51.l_.a3_.t_.vtable )
  {
    if ( ((__int64)v51.l_.a3_.t_.vtable & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v51.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v51.l_.a3_.t_.functor, &v51.l_.a3_.t_.functor, 2);
    }
    v51.l_.a3_.t_.vtable = 0;
  }
  pi = v51.l_.a1_.t_.pn.pi_;
  if ( v51.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v51.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  if ( *(_QWORD *)&v37[8] )
  {
    if ( (v37[8] & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v37[8] & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v37[16], &v37[16], 2);
    }
    *(_QWORD *)&v37[8] = 0;
  }
  v28 = v39.pn.pi_;
  if ( v39.pn.pi_ && !_InterlockedSub(&v39.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
  if ( v42.vtable )
  {
    if ( ((__int64)v42.vtable & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v42.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v42.functor, &v42.functor, 2);
    }
    v42.vtable = 0;
  }
  if ( v50.l_.a4_.t_.vtable )
  {
    if ( ((__int64)v50.l_.a4_.t_.vtable & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v50.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v50.l_.a4_.t_.functor, &v50.l_.a4_.t_.functor, 2);
    }
    v50.l_.a4_.t_.vtable = 0;
  }
  if ( v50.l_.a3_.t_.vtable )
  {
    if ( ((__int64)v50.l_.a3_.t_.vtable & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v50.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v50.l_.a3_.t_.functor, &v50.l_.a3_.t_.functor, 2);
    }
    v50.l_.a3_.t_.vtable = 0;
  }
  v32 = v50.l_.a1_.t_.pn.pi_;
  if ( v50.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v50.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
  if ( *(_QWORD *)&v37[40] )
  {
    if ( (v37[40] & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v37[40] & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v37[48], &v37[48], 2);
    }
    *(_QWORD *)&v37[40] = 0;
  }
  if ( *(_QWORD *)&v37[72] )
  {
    if ( (v37[72] & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v37[72] & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v37[80], &v37[80], 2);
    }
    *(_QWORD *)&v37[72] = 0;
  }
  v35 = v41.pn.pi_;
  if ( v41.pn.pi_ && !_InterlockedSub(&v41.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
  if ( (v43[0] & 1) != 0 )
    operator delete(v44);
LABEL_85:
  v36 = v46;
  if ( v46 && !_InterlockedSub(v46 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
    if ( !_InterlockedSub(v36 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
  }
}


// Address: 0x19cca90 | Name: _ZN3RBX7Players17getNameFromUserIdElN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEESB_
void __fastcall RBX::Players::getNameFromUserId(RBX::Players **this, int64_t userId, __int64 *a3, __int64 *a4)
{
  boost::shared_ptr<RBX::Player> PlayerByID; // rax
  RBX::Players *v7; // rax
  RBX::Players *v8; // rbx
  __int64 v9; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 *px; // r15
  RBX::DataModel *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  boost::weak_ptr<RBX::DataModel> v15; // rdx
  RBX::DataModel *v16; // rax
  boost::arg<1> v17; // r8
  __int64 v18; // rax
  boost::weak_ptr<RBX::DataModel> v19; // rdx
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v23)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *v24; // rdi
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v28; // rdi
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *v31; // rdi
  _BYTE v32[96]; // [rsp+0h] [rbp-1C8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-168h]
  __int64 v34; // [rsp+68h] [rbp-160h]
  volatile signed __int32 *v35; // [rsp+70h] [rbp-158h]
  boost::weak_ptr<RBX::DataModel> v36; // [rsp+78h] [rbp-150h] BYREF
  boost::function<void (std::string)>_0 v37; // [rsp+88h] [rbp-140h] BYREF
  boost::weak_ptr<RBX::DataModel> v38; // [rsp+A8h] [rbp-120h] BYREF
  boost::function<void (std::string)>_0 v39; // [rsp+B8h] [rbp-110h] BYREF
  unsigned __int8 v40[16]; // [rsp+D8h] [rbp-F0h] BYREF
  void *v41; // [rsp+E8h] [rbp-E0h]
  __int128 v42; // [rsp+F0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+100h] [rbp-C8h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v44; // [rsp+108h] [rbp-C0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v45; // [rsp+160h] [rbp-68h] BYREF

  if ( userId > 0 )
  {
    PlayerByID = RBX::Players::getPlayerByID((RBX::Players *)this, userId);
    if ( v34 )
    {
      std::string::basic_string(&v42, *(_QWORD *)(v34 + 64));
      boost::function1<void,std::string>::operator()(a3, &v42);
      if ( (v42 & 1) != 0 )
        operator delete(ptr);
      if ( v35 && !_InterlockedSub(v35 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
      return;
    }
    if ( v35 )
    {
      if ( !_InterlockedSub(v35 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Players **, boost::detail::sp_counted_base *))(*(_QWORD *)v35 + 16LL))(
          v35,
          this,
          PlayerByID.pn.pi_);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
  }
  if ( this )
  {
    v7 = *(this + 11);
    if ( v7 )
    {
      do
      {
        v8 = v7;
        v7 = (RBX::Players *)*((_QWORD *)v7 + 11);
      }
      while ( v7 );
    }
    else
    {
      v8 = (RBX::Players *)this;
    }
    v9 = *((_QWORD *)v8 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (unsigned __int8 *)RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(v8)->px;
      if ( px )
      {
        ApiUsersUrlConstruction::constructGetPlayerByIdUrlPathOnly((ApiUsersUrlConstruction *)v40, userId);
        v12 = RBX::DataModel::get((RBX::Instance *)this);
        RBX::weak_from<RBX::DataModel>(&v38, v12);
        *(_QWORD *)&v32[72] = 0;
        v13 = *a3;
        if ( *a3 )
        {
          *(_QWORD *)&v32[72] = *a3;
          if ( (v13 & 1) != 0 )
          {
            v33 = a3[3];
            *(_OWORD *)&v32[80] = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v32[80], 0);
          }
        }
        *(_QWORD *)&v32[40] = 0;
        v14 = *a4;
        if ( *a4 )
        {
          *(_QWORD *)&v32[40] = *a4;
          if ( (v14 & 1) != 0 )
          {
            *(_QWORD *)&v32[64] = a4[3];
            *(_OWORD *)&v32[48] = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v32[48], 0);
          }
        }
        v15.px = &v38;
        v15.pn.pi_ = (boost::detail::sp_counted_base *)&v32[72];
        boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::DataModel>,boost::arg<1>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
          &v44,
          (void (*)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void (std::string)>, boost::function<void (std::string)>))&RBX::Players::onReceivedRawGetUserNameSuccess,
          v15,
          (boost::arg<1>)&v32[40],
          *(boost::function<void (std::string)>_0 *)v32,
          *(boost::function<void (std::string)>_0 *)&v32[32]);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v39,
          *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)v32,
          (boost::enable_if_c<true,int>::type)&v44);
        v16 = RBX::DataModel::get((RBX::Instance *)this);
        RBX::weak_from<RBX::DataModel>(&v36, v16);
        *(_QWORD *)&v32[8] = 0;
        v18 = *a4;
        if ( *a4 )
        {
          *(_QWORD *)&v32[8] = *a4;
          if ( (v18 & 1) != 0 )
          {
            *(_QWORD *)&v32[32] = a4[3];
            *(_OWORD *)&v32[16] = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v32[16], 0);
          }
        }
        v19.px = &v36;
        v19.pn.pi_ = (boost::detail::sp_counted_base *)&v32[8];
        boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::DataModel>,boost::arg<1>,boost::function<void ()(std::string)>>(
          &v45,
          (void (*)(boost::weak_ptr<RBX::DataModel>, std::string, boost::function<void (std::string)>))RBX::Players::onReceivedRawGetUserNameError,
          v19,
          v17);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::string,boost::function<void ()(std::string)>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v37,
          (__int64)&v45);
        RBX::HttpRbxApiService::getAsync(px, v40, 0, 7, (__int64 *)&v39, (__int64 *)&v37);
        if ( v37.vtable )
        {
          if ( ((__int64)v37.vtable & 1) == 0 )
          {
            v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v37.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v20 )
              v20(&v37.functor, &v37.functor, 2);
          }
          v37.vtable = 0;
        }
        if ( v45.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v45.l_.a3_.t_.vtable & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&v45.l_.a3_.t_.functor, &v45.l_.a3_.t_.functor, 2);
          }
          v45.l_.a3_.t_.vtable = 0;
        }
        pi = v45.l_.a1_.t_.pn.pi_;
        if ( v45.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v45.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        if ( *(_QWORD *)&v32[8] )
        {
          if ( (v32[8] & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v32[8] & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(&v32[16], &v32[16], 2);
          }
          *(_QWORD *)&v32[8] = 0;
        }
        v24 = v36.pn.pi_;
        if ( v36.pn.pi_ && !_InterlockedSub(&v36.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
        if ( v39.vtable )
        {
          if ( ((__int64)v39.vtable & 1) == 0 )
          {
            v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v39.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v25 )
              v25(&v39.functor, &v39.functor, 2);
          }
          v39.vtable = 0;
        }
        if ( v44.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v44.l_.a4_.t_.vtable & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
              v26(&v44.l_.a4_.t_.functor, &v44.l_.a4_.t_.functor, 2);
          }
          v44.l_.a4_.t_.vtable = 0;
        }
        if ( v44.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v44.l_.a3_.t_.vtable & 1) == 0 )
          {
            v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v27 )
              v27(&v44.l_.a3_.t_.functor, &v44.l_.a3_.t_.functor, 2);
          }
          v44.l_.a3_.t_.vtable = 0;
        }
        v28 = v44.l_.a1_.t_.pn.pi_;
        if ( v44.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v44.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
        if ( *(_QWORD *)&v32[40] )
        {
          if ( (v32[40] & 1) == 0 )
          {
            v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v32[40] & 0xFFFFFFFFFFFFFFFELL);
            if ( v29 )
              v29(&v32[48], &v32[48], 2);
          }
          *(_QWORD *)&v32[40] = 0;
        }
        if ( *(_QWORD *)&v32[72] )
        {
          if ( (v32[72] & 1) == 0 )
          {
            v30 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v32[72] & 0xFFFFFFFFFFFFFFFELL);
            if ( v30 )
              v30(&v32[80], &v32[80], 2);
          }
          *(_QWORD *)&v32[72] = 0;
        }
        v31 = v38.pn.pi_;
        if ( v38.pn.pi_ && !_InterlockedSub(&v38.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
        if ( (v40[0] & 1) != 0 )
          operator delete(v41);
      }
    }
  }
}


// Address: 0x19cd380 | Name: _ZN3RBX7Players10getFriendsElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::Players::getFriends(RBX::Instance *this, int64_t userId, __int64 *a3, __int64 *a4)
{
  RBX::DataModel *v6; // rax
  boost::shared_ptr<RBX::FriendPages> v7; // rax
  unsigned __int128 v8; // kr00_16
  void *v9; // rdi
  RBX::DataModel *v10; // rax
  boost::shared_ptr<RBX::FriendPages> v11; // rax
  boost::detail::function::vtable_base *vtable; // rbx
  void *obj_ptr; // r15
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v19; // rbx
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  void (__fastcall *v22)(_QWORD *, _QWORD *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 f; // [rsp+0h] [rbp-118h] BYREF
  unsigned __int128 v24; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int64 v26; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-C0h]
  _QWORD v29[4]; // [rsp+60h] [rbp-B8h] BYREF
  boost::weak_ptr<RBX::DataModel> args; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int128 a1; // [rsp+90h] [rbp-88h] BYREF
  boost::function<void ()>_0 v32; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-58h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages> > > >_0 v34; // [rsp+C8h] [rbp-50h] BYREF

  v33 = userId;
  if ( userId % 100 >= dword_2A13A7C )
  {
    ApiFriendsUrlConstruction::constructGetFriendsUrl((ApiFriendsUrlConstruction *)&v24, userId);
    v10 = RBX::DataModel::get(this);
    RBX::weak_from<RBX::DataModel>(&args, v10);
    *((_DWORD *)&f.functor.data + 5) = 7;
    v11 = RBX::Creatable<RBX::Instance>::create<RBX::FriendPages,boost::weak_ptr<RBX::DataModel>,std::string &,RBX::HttpRequestType>(
            &args,
            (std::string *)&v24,
            (RBX::HttpRequestType *)&f.functor.data + 5);
    vtable = f.vtable;
    obj_ptr = f.functor.obj_ptr;
    *(_OWORD *)&f.vtable = 0;
    pi = args.pn.pi_;
    v8 = __PAIR128__((unsigned __int64)obj_ptr, (unsigned __int64)vtable);
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        &args,
        v11.pn.pi_);
    if ( (v24 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    v6 = RBX::DataModel::get(this);
    RBX::weak_from<RBX::DataModel>(&f, v6);
    LODWORD(args.px) = 7;
    v7 = RBX::Creatable<RBX::Instance>::create<RBX::FriendPages,boost::weak_ptr<RBX::DataModel>,long &,RBX::HttpRequestType>(
           (boost::weak_ptr<RBX::DataModel> *)&f,
           &v33,
           (RBX::HttpRequestType *)&args);
    v8 = v24;
    v24 = 0;
    v9 = f.functor.obj_ptr;
    if ( f.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)f.functor.obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(void *, boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 24LL))(
        v9,
        &f,
        v7.pn.pi_);
  }
  v29[0] = 0;
  v15 = *a3;
  if ( *a3 )
  {
    v29[0] = *a3;
    if ( (v15 & 1) != 0 )
    {
      v29[3] = a3[3];
      *(_OWORD *)&v29[1] = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v29[1], 0);
    }
  }
  a1 = v8;
  if ( *((_QWORD *)&v8 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL), 1u);
  boost::bind<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::shared_ptr<RBX::Pages>>(
    &v34,
    (boost::shared_ptr<RBX::Pages>)__PAIR128__(&a1, v29));
  boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages>>>>>(
    &v32,
    (__int64)&v34);
  v26 = 0;
  v16 = *a4;
  if ( *a4 )
  {
    v26 = *a4;
    if ( (v16 & 1) != 0 )
    {
      v28 = a4[3];
      v27 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v27, 0);
    }
  }
  (*(void (__fastcall **)(_QWORD, boost::function<void ()>_0 *, __int64 *))(*(_QWORD *)v8 + 304LL))(v8, &v32, &v26);
  if ( v26 )
  {
    if ( (v26 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v26 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v27, &v27, 2);
    }
    v26 = 0;
  }
  if ( v32.vtable )
  {
    if ( ((__int64)v32.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v32.functor, &v32.functor, 2);
    }
    v32.vtable = 0;
  }
  v19 = v34.l_.a1_.t_.pn.pi_;
  if ( v34.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v34.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  if ( v34.f_.vtable )
  {
    if ( ((__int64)v34.f_.vtable & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v34.f_.functor, &v34.f_.functor, 2);
    }
    v34.f_.vtable = 0;
  }
  v21 = (volatile signed __int32 *)*((_QWORD *)&a1 + 1);
  if ( *((_QWORD *)&a1 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( v29[0] )
  {
    if ( (v29[0] & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v29[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v29[1], &v29[1], 2);
    }
    v29[0] = 0;
  }
  if ( *((_QWORD *)&v8 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v8 + 1) + 16LL))(*((_QWORD *)&v8 + 1));
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v8 + 1) + 24LL))(*((_QWORD *)&v8 + 1));
  }
}


// Address: 0x19cd9c0 | Name: _ZN3RBX7Players22getCharacterAppearanceElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::Players::getCharacterAppearance(RBX::Instance *this, int64_t userId, __int64 *a3, __int64 *rcx0)
{
  RBX::Instance *parent; // rax
  RBX::Instance *v7; // rbx
  void *v8; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::HttpRbxApiService *v11; // rax
  RBX::Instance *v12; // rbp
  const std::string *ApiBaseUrl; // rax
  unsigned __int64 v14; // rcx
  RBX::DataModel *v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v28)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  _BYTE a4[104]; // [rsp+0h] [rbp-208h] BYREF
  __int64 v32; // [rsp+68h] [rbp-1A0h]
  __int64 v33; // [rsp+70h] [rbp-198h]
  __int128 v34; // [rsp+78h] [rbp-190h] BYREF
  __int64 v35; // [rsp+88h] [rbp-180h]
  __int128 v36; // [rsp+90h] [rbp-178h] BYREF
  void *ptr; // [rsp+A0h] [rbp-168h]
  boost::function<void (std::string)>_0 v38; // [rsp+A8h] [rbp-160h] BYREF
  boost::function<void (std::string)>_0 v39; // [rsp+C8h] [rbp-140h] BYREF
  _BYTE v40[16]; // [rsp+E8h] [rbp-120h] BYREF
  void *v41; // [rsp+F8h] [rbp-110h]
  _BYTE v42[16]; // [rsp+100h] [rbp-108h] BYREF
  void *v43; // [rsp+110h] [rbp-F8h]
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::Players *>,boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v44; // [rsp+118h] [rbp-F0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::Players *>,boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v45; // [rsp+178h] [rbp-90h] BYREF

  if ( userId <= 0 )
  {
    ptr = operator new(0x40u);
    v36 = xmmword_3E6250;
    strcpy((char *)ptr, "Players:GetCharacterAppearanceAsync() got negative userId");
    boost::function1<void,std::string>::operator()(rcx0, &v36);
    if ( (v36 & 1) == 0 )
      return;
    v8 = ptr;
LABEL_8:
    operator delete(v8);
    return;
  }
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v7 = parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v7 = this;
    }
    descriptor = v7->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v11 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v7);
      if ( v11 )
      {
        v12 = (RBX::Instance *)v11;
        ApiBaseUrl = RBX::HttpRbxApiService::getApiBaseUrl(v11);
        v14 = *(unsigned __int8 *)ApiBaseUrl;
        if ( (v14 & 1) != 0 )
        {
          if ( !*((_QWORD *)ApiBaseUrl + 1) )
            return;
        }
        else if ( !(v14 >> 1) )
        {
          return;
        }
        v15 = RBX::DataModel::get(this);
        if ( v15 )
          v16 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v15 + 230) + 4LL) - (unsigned int)*((_QWORD *)v15 + 230)) << 32)
              | (**((_DWORD **)v15 + 230) - (unsigned int)*((_QWORD *)v15 + 230));
        else
          v16 = 0;
        ApiUsersUrlConstruction::constructFetchAvatarUrl((ApiUsersUrlConstruction *)v42, userId, v16);
        std::string::basic_string(v40, v42);
        v33 = 0;
        v17 = *a3;
        if ( *a3 )
        {
          v33 = *a3;
          if ( (v17 & 1) != 0 )
          {
            v35 = a3[3];
            v34 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v34, 0);
          }
        }
        *(_QWORD *)&a4[80] = 0;
        v18 = *rcx0;
        if ( *rcx0 )
        {
          *(_QWORD *)&a4[80] = *rcx0;
          if ( (v18 & 1) != 0 )
          {
            v32 = rcx0[3];
            *(_OWORD *)&a4[88] = *(_OWORD *)(rcx0 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(rcx0 + 1, &a4[88], 0);
          }
        }
        *(_QWORD *)a4 = &a4[80];
        boost::bind<void,RBX::Players,std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,RBX::Players*,boost::arg<1>,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>(
          &v45,
          (void (*)(RBX::Players *, std::string, bool, boost::function<void (boost::shared_ptr<RBX::Instance>)>, boost::function<void (std::string)>))&RBX::Players::getCharacterAppearanceHelper,
          0,
          (boost::arg<1>)this,
          1,
          *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)a4,
          *(boost::function<void (std::string)>_0 *)&a4[32]);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>,boost::_bi::list5<boost::_bi::value<RBX::Players*>,boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v39,
          *(boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::Players *>,boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a4,
          (boost::enable_if_c<true,int>::type)&v45);
        *(_QWORD *)&a4[48] = 0;
        v19 = *a3;
        if ( *a3 )
        {
          *(_QWORD *)&a4[48] = *a3;
          if ( (v19 & 1) != 0 )
          {
            *(_QWORD *)&a4[72] = a3[3];
            *(_OWORD *)&a4[56] = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &a4[56], 0);
          }
        }
        *(_QWORD *)&a4[16] = 0;
        v20 = *rcx0;
        if ( *rcx0 )
        {
          *(_QWORD *)&a4[16] = *rcx0;
          if ( (v20 & 1) != 0 )
          {
            *(_QWORD *)&a4[40] = rcx0[3];
            *(_OWORD *)&a4[24] = *(_OWORD *)(rcx0 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(rcx0 + 1, &a4[24], 0);
          }
        }
        *(_QWORD *)a4 = &a4[16];
        boost::bind<void,RBX::Players,std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,RBX::Players*,boost::arg<1>,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>(
          &v44,
          (void (*)(RBX::Players *, std::string, bool, boost::function<void (boost::shared_ptr<RBX::Instance>)>, boost::function<void (std::string)>))&RBX::Players::getCharacterAppearanceHelper,
          0,
          (boost::arg<1>)this,
          0,
          *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)a4,
          *(boost::function<void (std::string)>_0 *)&a4[32]);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>,boost::_bi::list5<boost::_bi::value<RBX::Players*>,boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v38,
          *(boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::Players *>,boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a4,
          (boost::enable_if_c<true,int>::type)&v44);
        RBX::HttpRbxApiService::getAsyncFullUrl(
          v12,
          (const std::string *)v40,
          RBX::ThrottlingPriority::PRIORITY_DEFAULT,
          RBX::HttpRequestType::Http_RequestPlayers,
          (__int64)&v39,
          (__int64)&v38);
        if ( v38.vtable )
        {
          if ( ((__int64)v38.vtable & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&v38.functor, &v38.functor, 2);
          }
          v38.vtable = 0;
        }
        if ( v44.l_.a5_.t_.vtable )
        {
          if ( ((__int64)v44.l_.a5_.t_.vtable & 1) == 0 )
          {
            v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44.l_.a5_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v22 )
              v22(&v44.l_.a5_.t_.functor, &v44.l_.a5_.t_.functor, 2);
          }
          v44.l_.a5_.t_.vtable = 0;
        }
        if ( v44.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v44.l_.a4_.t_.vtable & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(&v44.l_.a4_.t_.functor, &v44.l_.a4_.t_.functor, 2);
          }
          v44.l_.a4_.t_.vtable = 0;
        }
        if ( *(_QWORD *)&a4[16] )
        {
          if ( (a4[16] & 1) == 0 )
          {
            v24 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a4[16] & 0xFFFFFFFFFFFFFFFELL);
            if ( v24 )
              v24(&a4[24], &a4[24], 2);
          }
          *(_QWORD *)&a4[16] = 0;
        }
        if ( *(_QWORD *)&a4[48] )
        {
          if ( (a4[48] & 1) == 0 )
          {
            v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a4[48] & 0xFFFFFFFFFFFFFFFELL);
            if ( v25 )
              v25(&a4[56], &a4[56], 2);
          }
          *(_QWORD *)&a4[48] = 0;
        }
        if ( v39.vtable )
        {
          if ( ((__int64)v39.vtable & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v39.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
              v26(&v39.functor, &v39.functor, 2);
          }
          v39.vtable = 0;
        }
        if ( v45.l_.a5_.t_.vtable )
        {
          if ( ((__int64)v45.l_.a5_.t_.vtable & 1) == 0 )
          {
            v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.l_.a5_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v27 )
              v27(&v45.l_.a5_.t_.functor, &v45.l_.a5_.t_.functor, 2);
          }
          v45.l_.a5_.t_.vtable = 0;
        }
        if ( v45.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v45.l_.a4_.t_.vtable & 1) == 0 )
          {
            v28 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v28 )
              v28(&v45.l_.a4_.t_.functor, &v45.l_.a4_.t_.functor, 2);
          }
          v45.l_.a4_.t_.vtable = 0;
        }
        if ( *(_QWORD *)&a4[80] )
        {
          if ( (a4[80] & 1) == 0 )
          {
            v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a4[80] & 0xFFFFFFFFFFFFFFFELL);
            if ( v29 )
              v29(&a4[88], &a4[88], 2);
          }
          *(_QWORD *)&a4[80] = 0;
        }
        if ( v33 )
        {
          if ( (v33 & 1) == 0 )
          {
            v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v33 & 0xFFFFFFFFFFFFFFFELL);
            if ( v30 )
              v30(&v34, &v34, 2);
          }
          v33 = 0;
        }
        if ( (v40[0] & 1) != 0 )
          operator delete(v41);
        if ( (v42[0] & 1) != 0 )
        {
          v8 = v43;
          goto LABEL_8;
        }
      }
    }
  }
}


// Address: 0x19ce2f0 | Name: _ZN3RBX7Players26getCharacterAppearanceInfoElN5boost8functionIFvNS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEEEEENS2_IFvSC_EEE
void __fastcall RBX::Players::getCharacterAppearanceInfo(
        RBX::Instance *this,
        int64_t userId,
        __int64 *rdx0,
        __int64 *rcx0)
{
  RBX::DataModel *v7; // rax
  RBX::Time v8; // xmm0_8
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int *v12; // rdx
  int v13; // edx
  _DWORD *v14; // rsi
  boost::weak_ptr<RBX::DataModel>::element_type *v15; // rbx
  boost::detail::sp_counted_base *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rax
  boost::weak_ptr<RBX::DataModel> v19; // rdx
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v25; // rdi
  __int64 v26; // rax
  char *v27; // rbx
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdi
  void (__fastcall *v31)(void **, void **, __int64); // rax
  __int64 v32; // rdi
  void (__fastcall *v33)(boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > *, boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > *, __int64); // rax
  void *v34; // rdi
  void (__fastcall *v35)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, __int64); // rax
  volatile signed __int32 *v36; // rdi
  void (__fastcall *v37)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, __int64); // rax
  volatile signed __int32 *v38; // rdi
  void (__fastcall *v39)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, __int64); // rax
  boost::detail::sp_counted_base *v40; // rdi
  void (__fastcall *v41)(boost::_bi::value<boost::function<void (std::string)> >_0 *, boost::_bi::value<boost::function<void (std::string)> >_0 *, __int64); // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  void (__fastcall *v45)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v46)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v47)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v49)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v50; // r14
  __int64 v51; // r13
  void **v52; // rbx
  void (__fastcall *v53)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v54)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v55; // rbx
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)>,std::string),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > > a3; // [rsp+0h] [rbp-398h] BYREF
  boost::detail::sp_counted_base *v57; // [rsp+58h] [rbp-340h]
  boost::weak_ptr<RBX::DataModel> v58; // [rsp+60h] [rbp-338h] BYREF
  unsigned __int64 obj_ptr; // [rsp+70h] [rbp-328h]
  boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > v60; // [rsp+78h] [rbp-320h] BYREF
  boost::detail::function::vtable_base *v61; // [rsp+88h] [rbp-310h]
  boost::detail::function::vtable_base *v62; // [rsp+90h] [rbp-308h]
  volatile signed __int32 *v63; // [rsp+98h] [rbp-300h]
  unsigned __int64 v64; // [rsp+A0h] [rbp-2F8h]
  boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > v65; // [rsp+A8h] [rbp-2F0h] BYREF
  boost::detail::function::vtable_base *v66; // [rsp+B8h] [rbp-2E0h]
  boost::detail::function::vtable_base *v67; // [rsp+C0h] [rbp-2D8h]
  volatile signed __int32 *v68; // [rsp+C8h] [rbp-2D0h]
  unsigned __int64 v69; // [rsp+D0h] [rbp-2C8h]
  boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > v70; // [rsp+D8h] [rbp-2C0h] BYREF
  boost::detail::function::vtable_base *v71; // [rsp+E8h] [rbp-2B0h]
  boost::function<void (std::string)> v72; // [rsp+F0h] [rbp-2A8h] BYREF
  void *v73; // [rsp+110h] [rbp-288h]
  boost::arg<2> a2[8]; // [rsp+118h] [rbp-280h] BYREF
  __int128 v75; // [rsp+120h] [rbp-278h] BYREF
  __int64 v76; // [rsp+130h] [rbp-268h]
  boost::arg<1> v77[8]; // [rsp+138h] [rbp-260h] BYREF
  boost::detail::function::function_buffer functor; // [rsp+140h] [rbp-258h] BYREF
  boost::arg<1> a4[8]; // [rsp+158h] [rbp-240h] BYREF
  __int128 v80; // [rsp+160h] [rbp-238h] BYREF
  __int64 v81; // [rsp+170h] [rbp-228h]
  __int64 a1; // [rsp+178h] [rbp-220h] BYREF
  __int128 v83; // [rsp+180h] [rbp-218h] BYREF
  __int64 v84; // [rsp+190h] [rbp-208h]
  boost::weak_ptr<RBX::DataModel>::element_type *v85; // [rsp+198h] [rbp-200h] BYREF
  boost::detail::sp_counted_base *v86; // [rsp+1A0h] [rbp-1F8h]
  unsigned __int64 f; // [rsp+1A8h] [rbp-1F0h] BYREF
  void *v88[2]; // [rsp+1B0h] [rbp-1E8h] BYREF
  boost::detail::function::vtable_base *vtable; // [rsp+1C0h] [rbp-1D8h]
  __int128 v90; // [rsp+1C8h] [rbp-1D0h]
  __int64 v91; // [rsp+1E8h] [rbp-1B0h]
  __int64 v92; // [rsp+1F0h] [rbp-1A8h]
  __int128 v93; // [rsp+200h] [rbp-198h]
  char v94; // [rsp+210h] [rbp-188h]
  void *v95; // [rsp+220h] [rbp-178h]
  boost::function<void (std::string)>_0 v96; // [rsp+230h] [rbp-168h] BYREF
  unsigned __int64 v97; // [rsp+250h] [rbp-148h]
  __int128 v98; // [rsp+258h] [rbp-140h] BYREF
  __int64 v99; // [rsp+268h] [rbp-130h]
  __int128 v100; // [rsp+270h] [rbp-128h] BYREF
  void *ptr; // [rsp+280h] [rbp-118h]
  boost::function<void (std::string *,std::exception *)> v102; // [rsp+290h] [rbp-108h] BYREF
  __int128 v103; // [rsp+2B0h] [rbp-E8h] BYREF
  void *v104; // [rsp+2C0h] [rbp-D8h]
  boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v105; // [rsp+2C8h] [rbp-D0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)>,std::string),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > > v106; // [rsp+310h] [rbp-88h] BYREF

  if ( userId <= 0 )
  {
    ptr = operator new(0x50u);
    v100 = xmmword_3EA850;
    strcpy((char *)ptr, "Players:GetCharacterAppearanceInfoAsync() must be called with a positive userId");
    boost::function1<void,std::string>::operator()(rcx0, &v100);
    if ( (v100 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    v7 = RBX::DataModel::get(this);
    RBX::shared_from<RBX::DataModel>(&v85, v7);
    if ( v85 )
    {
      v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( v8.sec - *((double *)this + 56) <= 60.0 )
      {
        v9 = *((_DWORD *)this + 104);
        v11 = *((_DWORD *)this + 105);
        *((_DWORD *)this + 104) = v9 + 1;
        v10 = 0;
        if ( v11 >= 0 )
          v10 = v11;
      }
      else
      {
        *((double *)this + 56) = v8.sec;
        *((_QWORD *)this + 52) = 1;
        v9 = 0;
        v10 = 0;
      }
      *((_DWORD *)this + 105) = v10;
      v12 = (int *)*((_QWORD *)this + 55);
      if ( !v12 )
        v12 = (int *)*((_QWORD *)this + 53);
      v13 = *v12;
      v14 = (_DWORD *)*((_QWORD *)this + 54);
      if ( v14 )
        v13 += *v14 * v10;
      if ( v9 >= v13 )
      {
        RBX::format(
          (RBX *)&f,
          "Players:GetCharacterAppearanceInfoAsync() request was throttled. This API is limited to %d requests per minute.",
          dword_28635C0);
        std::string::basic_string(&v103, &f);
        boost::function1<void,std::string>::operator()(rcx0, &v103);
        if ( (v103 & 1) != 0 )
          operator delete(v104);
        if ( (f & 1) != 0 )
          operator delete(v88[1]);
      }
      else
      {
        v15 = v85;
        v16 = v86;
        if ( v86 )
        {
          _InterlockedAdd(&v86->weak_count_, 1u);
          v58.px = v15;
          v58.pn.pi_ = v16;
          _InterlockedAdd(&v16->weak_count_, 1u);
        }
        else
        {
          v58.px = v85;
          v58.pn.pi_ = 0;
        }
        a1 = 0;
        v17 = *rdx0;
        if ( *rdx0 )
        {
          a1 = *rdx0;
          if ( (v17 & 1) != 0 )
          {
            v84 = rdx0[3];
            v83 = *(_OWORD *)(rdx0 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &v83, 0);
          }
        }
        *(_QWORD *)&a4[0].gap0 = 0;
        v18 = *rcx0;
        if ( *rcx0 )
        {
          *(_QWORD *)&a4[0].gap0 = *rcx0;
          if ( (v18 & 1) != 0 )
          {
            v81 = rcx0[3];
            v80 = *(_OWORD *)(rcx0 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(rcx0 + 1, &v80, 0);
          }
        }
        v19.px = &v58;
        v19.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
        boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>,boost::arg<1>>(
          &v106,
          (void (*)(boost::weak_ptr<RBX::DataModel>, boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>, boost::function<void (std::string)>, std::string))&RBX::getCharacterAppearanceInfoHelper,
          v19,
          *(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0 *)&a3.f_,
          *(boost::function<void (std::string)>_0 *)&a3.l_.a2_.t_.functor.obj_ptr,
          (boost::arg<1>)a4);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>,std::string),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::arg<1>>>>(
          &v96,
          a3,
          (boost::enable_if_c<true,int>::type)&v106);
        if ( v106.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v106.l_.a3_.t_.vtable & 1) == 0 )
          {
            v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v106.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v20 )
              v20(&v106.l_.a3_.t_.functor, &v106.l_.a3_.t_.functor, 2);
          }
          v106.l_.a3_.t_.vtable = 0;
        }
        if ( v106.l_.a2_.t_.vtable )
        {
          if ( ((__int64)v106.l_.a2_.t_.vtable & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v106.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&v106.l_.a2_.t_.functor, &v106.l_.a2_.t_.functor, 2);
          }
          v106.l_.a2_.t_.vtable = 0;
        }
        pi = v106.l_.a1_.t_.pn.pi_;
        if ( v106.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v106.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        if ( *(_QWORD *)&a4[0].gap0 )
        {
          if ( (a4[0].gap0 & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a4[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(&v80, &v80, 2);
          }
          *(_QWORD *)&a4[0].gap0 = 0;
        }
        if ( a1 )
        {
          if ( (a1 & 1) == 0 )
          {
            v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a1 & 0xFFFFFFFFFFFFFFFELL);
            if ( v24 )
              v24(&v83, &v83, 2);
          }
          a1 = 0;
        }
        v25 = v58.pn.pi_;
        if ( v58.pn.pi_ && !_InterlockedSub(&v58.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
        a3.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
        v26 = *rcx0;
        if ( *rcx0 )
        {
          a3.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr = (void *)*rcx0;
          if ( (v26 & 1) != 0 )
          {
            *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1) = rcx0[3];
            *(_OWORD *)&a3.l_.a3_.t_.vtable = *(_OWORD *)(rcx0 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, boost::_bi::value<boost::function<void (std::string)> >_0 *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(
              rcx0 + 1,
              &a3.l_.a3_,
              0);
          }
        }
        a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr = v15;
        v57 = v16;
        if ( v16 )
          _InterlockedAdd(&v16->weak_count_, 1u);
        obj_ptr = 0;
        if ( a3.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr )
        {
          obj_ptr = (unsigned __int64)a3.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr;
          if ( (*(&a3.l_.a2_.t_.functor.data + 16) & 1) != 0 )
          {
            v61 = (boost::detail::function::vtable_base *)*((_QWORD *)&a3.l_.a3_.t_.functor.data + 1);
            v60 = *(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *)&a3.l_.a3_.t_.vtable;
          }
          else
          {
            (*(void (__fastcall **)(boost::_bi::value<boost::function<void (std::string)> >_0 *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, _QWORD))((unsigned __int64)a3.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
              &a3.l_.a3_,
              &v60,
              0);
          }
        }
        v62 = (boost::detail::function::vtable_base *)a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr;
        v63 = (volatile signed __int32 *)v57;
        if ( v57 )
          _InterlockedAdd(&v57->weak_count_, 1u);
        v97 = 0;
        v64 = 0;
        if ( obj_ptr )
        {
          v64 = obj_ptr;
          if ( (obj_ptr & 1) != 0 )
          {
            v66 = v61;
            v65 = v60;
          }
          else
          {
            (*(void (__fastcall **)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
              &v60,
              &v65,
              0);
          }
        }
        v67 = v62;
        v68 = v63;
        if ( v63 )
          _InterlockedAdd(v63 + 3, 1u);
        v69 = 0;
        if ( v64 )
        {
          v69 = v64;
          if ( (v64 & 1) != 0 )
          {
            v71 = v66;
            v70 = v65;
          }
          else
          {
            (*(void (__fastcall **)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(
              &v65,
              &v70,
              0);
          }
        }
        v72.vtable = v67;
        v72.functor.obj_ptr = (void *)v68;
        if ( v68 )
          _InterlockedAdd(v68 + 3, 1u);
        a3.f_ = 0;
        if ( v69 )
        {
          a3.f_ = (void (*)(boost::weak_ptr<RBX::DataModel>, boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>, boost::function<void (std::string)>, std::string))v69;
          if ( (v69 & 1) != 0 )
          {
            a3.l_.a2_.t_.vtable = v71;
            a3.l_.boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > = v70;
          }
          else
          {
            (*(void (__fastcall **)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(
              &v70,
              &a3.l_,
              0);
          }
        }
        *(_OWORD *)&a3.l_.a2_.t_.functor.obj_ptr = *(_OWORD *)&v72.vtable;
        if ( v72.functor.obj_ptr )
          _InterlockedAdd((volatile signed __int32 *)v72.functor.obj_ptr + 3, 1u);
        f = 0;
        if ( a3.f_ )
        {
          f = (unsigned __int64)a3.f_;
          if ( ((__int64)a3.f_ & 1) != 0 )
          {
            vtable = a3.l_.a2_.t_.vtable;
            *(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *)v88 = a3.l_.boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > >;
          }
          else
          {
            (*(void (__fastcall **)(boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > *, void **, _QWORD))((unsigned __int64)a3.f_ & 0xFFFFFFFFFFFFFFFELL))(
              &a3.l_,
              v88,
              0);
          }
        }
        v90 = *(_OWORD *)&a3.l_.a2_.t_.functor.obj_ptr;
        if ( *((_QWORD *)&a3.l_.a2_.t_.functor.data + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&a3.l_.a2_.t_.functor.data + 1) + 12LL), 1u);
        v27 = (char *)operator new(0x30u);
        *(_QWORD *)v27 = 0;
        v28 = f;
        if ( f )
        {
          *(_QWORD *)v27 = f;
          if ( (v28 & 1) != 0 )
          {
            *((_QWORD *)v27 + 3) = vtable;
            *(_OWORD *)(v27 + 8) = *(_OWORD *)v88;
          }
          else
          {
            (*(void (__fastcall **)(void **, char *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(v88, v27 + 8, 0);
          }
        }
        *((_QWORD *)v27 + 4) = v90;
        v29 = *((_QWORD *)&v90 + 1);
        *((_QWORD *)v27 + 5) = *((_QWORD *)&v90 + 1);
        if ( v29 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v29 + 12), 1u);
          v30 = *((_QWORD *)&v90 + 1);
          *(_QWORD *)&v98 = v27;
          if ( *((_QWORD *)&v90 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v90 + 1) + 12LL), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
        }
        else
        {
          *(_QWORD *)&v98 = v27;
        }
        if ( f )
        {
          if ( (f & 1) == 0 )
          {
            v31 = *(void (__fastcall **)(void **, void **, __int64))(f & 0xFFFFFFFFFFFFFFFELL);
            if ( v31 )
              v31(v88, v88, 2);
          }
          f = 0;
        }
        v32 = *((_QWORD *)&a3.l_.a2_.t_.functor.data + 1);
        if ( *((_QWORD *)&a3.l_.a2_.t_.functor.data + 1)
          && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a3.l_.a2_.t_.functor.data + 1) + 12LL), 1u) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32);
        }
        if ( a3.f_ )
        {
          if ( ((__int64)a3.f_ & 1) == 0 )
          {
            v33 = *(void (__fastcall **)(boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > *, boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > *, __int64))((unsigned __int64)a3.f_ & 0xFFFFFFFFFFFFFFFELL);
            if ( v33 )
              v33(&a3.l_, &a3.l_, 2);
          }
          a3.f_ = 0;
        }
        v34 = v72.functor.obj_ptr;
        if ( v72.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)v72.functor.obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 24LL))(v34);
        if ( v69 )
        {
          if ( (v69 & 1) == 0 )
          {
            v35 = *(void (__fastcall **)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
            if ( v35 )
              v35(&v70, &v70, 2);
          }
          v69 = 0;
        }
        v97 = (unsigned __int64)off_292BDE8;
        v36 = v68;
        if ( v68 && !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        if ( v64 )
        {
          if ( (v64 & 1) == 0 )
          {
            v37 = *(void (__fastcall **)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
            if ( v37 )
              v37(&v65, &v65, 2);
          }
          v64 = 0;
        }
        v38 = v63;
        if ( v63 && !_InterlockedSub(v63 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
        if ( obj_ptr )
        {
          if ( (obj_ptr & 1) == 0 )
          {
            v39 = *(void (__fastcall **)(boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, boost::_bi::storage1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > *, __int64))(obj_ptr & 0xFFFFFFFFFFFFFFFELL);
            if ( v39 )
              v39(&v60, &v60, 2);
          }
          obj_ptr = 0;
        }
        v40 = v57;
        if ( v57 && !_InterlockedSub(&v57->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
        if ( a3.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr )
        {
          if ( (*(&a3.l_.a2_.t_.functor.data + 16) & 1) == 0 )
          {
            v41 = *(void (__fastcall **)(boost::_bi::value<boost::function<void (std::string)> >_0 *, boost::_bi::value<boost::function<void (std::string)> >_0 *, __int64))((unsigned __int64)a3.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
            if ( v41 )
              v41(&a3.l_.a3_, &a3.l_.a3_, 2);
          }
          a3.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
        }
        ApiUsersUrlConstruction::constructFetchCharacterAppearanceInfoUrl((ApiUsersUrlConstruction *)&a3, userId);
        RBX::Http::Http((RBX::Http *)&f, (const std::string *)&a3, RBX::HttpRequestType::Http_RequestDefault);
        *(_QWORD *)&v77[0].gap0 = 0;
        if ( v96.vtable )
        {
          *(_QWORD *)&v77[0].gap0 = v96.vtable;
          if ( ((__int64)v96.vtable & 1) != 0 )
            functor = v96.functor;
          else
            (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v96.vtable & 0xFFFFFFFFFFFFFFFELL))(
              &v96.functor,
              &functor,
              0);
        }
        *(_QWORD *)&a2[0].gap0 = 0;
        if ( v97 )
        {
          *(_QWORD *)&a2[0].gap0 = v97;
          if ( (v97 & 1) != 0 )
          {
            v76 = v99;
            v75 = v98;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v97 & 0xFFFFFFFFFFFFFFFELL))(&v98, &v75, 0);
          }
        }
        boost::bind<void,std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::arg<1>,boost::arg<2>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
          &v105,
          (void (*)(std::string *, std::exception *, boost::function<void (std::string)>, boost::function<void (std::string)>))RBX::DataModel::HttpHelper,
          (__int64)v77,
          (__int64)a2);
        boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(std::string *,std::exception *,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v102,
          (__int64)&v105);
        RBX::Http::get((RBX::Http *)&f, (__int64 *)&v102, 0, v42, v43, v44);
        if ( v102.vtable )
        {
          if ( ((__int64)v102.vtable & 1) == 0 )
          {
            v45 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v102.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v45 )
              v45(&v102.functor, &v102.functor, 2);
          }
          v102.vtable = 0;
        }
        if ( v105.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v105.l_.a4_.t_.vtable & 1) == 0 )
          {
            v46 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v105.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v46 )
              v46(&v105.l_.a4_.t_.functor, &v105.l_.a4_.t_.functor, 2);
          }
          v105.l_.a4_.t_.vtable = 0;
        }
        if ( v105.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v105.l_.a3_.t_.vtable & 1) == 0 )
          {
            v47 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v105.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v47 )
              v47(&v105.l_.a3_.t_.functor, &v105.l_.a3_.t_.functor, 2);
          }
          v105.l_.a3_.t_.vtable = 0;
        }
        if ( *(_QWORD *)&a2[0].gap0 )
        {
          if ( (a2[0].gap0 & 1) == 0 )
          {
            v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
            if ( v48 )
              v48(&v75, &v75, 2);
          }
          *(_QWORD *)&a2[0].gap0 = 0;
        }
        if ( *(_QWORD *)&v77[0].gap0 )
        {
          if ( (v77[0].gap0 & 1) == 0 )
          {
            v49 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(*(_QWORD *)&v77[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
            if ( v49 )
              v49(&functor, &functor, 2);
          }
          *(_QWORD *)&v77[0].gap0 = 0;
        }
        if ( (v94 & 1) != 0 )
          operator delete(v95);
        v50 = (_QWORD *)*((_QWORD *)&v93 + 1);
        if ( *((_QWORD *)&v93 + 1) )
        {
          if ( v92 )
          {
            v51 = v91;
            v52 = *(void ***)(*((_QWORD *)&v93 + 1) + 8 * v91);
            do
            {
              v50[v51] = *v52;
              if ( ((_BYTE)v52[5] & 1) != 0 )
                operator delete(v52[7]);
              if ( ((_BYTE)v52[2] & 1) != 0 )
                operator delete(v52[4]);
              operator delete(v52);
              --v92;
              v52 = (void **)v50[v51];
            }
            while ( v52 );
            v50 = (_QWORD *)*((_QWORD *)&v93 + 1);
          }
          operator delete(v50);
          v93 = 0;
        }
        if ( ((unsigned __int8)vtable & 1) != 0 )
          operator delete(*((void **)&v90 + 1));
        if ( ((__int64)a3.f_ & 1) != 0 )
          operator delete(a3.l_.a1_.t_.pn.pi_);
        if ( v97 )
        {
          if ( (v97 & 1) == 0 )
          {
            v53 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v97 & 0xFFFFFFFFFFFFFFFELL);
            if ( v53 )
              v53(&v98, &v98, 2);
          }
          v97 = 0;
        }
        if ( v96.vtable )
        {
          if ( ((__int64)v96.vtable & 1) == 0 )
          {
            v54 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v96.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v54 )
              v54(&v96.functor, &v96.functor, 2);
          }
          v96.vtable = 0;
        }
        if ( v16 && !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    else
    {
      v73 = operator new(0x40u);
      *(_OWORD *)(&v72.functor.data + 8) = xmmword_3E4DA0;
      strcpy((char *)v73, "Players:GetCharacterAppearanceInfoAsync() cannot find DataModel");
      boost::function1<void,std::string>::operator()(rcx0, (__int128 *)(&v72.functor.data + 8));
      if ( v72.functor.type.const_qualified )
        operator delete(v73);
    }
    v55 = (volatile signed __int32 *)v86;
    if ( v86 && !_InterlockedSub(&v86->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
      if ( !_InterlockedSub(v55 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
    }
  }
}


// Address: 0x19cf960 | Name: _ZN3RBX7Players38createCharacterHumanoidModelFromUserIdElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::Players::createCharacterHumanoidModelFromUserId(
        RBX::Players *this,
        int64_t userId,
        __int64 *a3,
        __int64 *a4)
{
  RBX::Players *v6; // rax
  RBX::Players *v7; // rbx
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::HttpRbxApiService *v10; // rax
  RBX::Instance *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // rbx
  volatile signed __int32 *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v20; // rdi
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v23; // rdi
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v26; // rdi
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v29; // rdi
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  __int64 v32; // rax
  __int64 v33; // rax
  char *v34; // rbx
  volatile signed __int32 *v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v40; // rdi
  void (__fastcall *v41)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v42)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v43; // rdi
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v45)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v46; // rdi
  void (__fastcall *v47)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v49; // rdi
  void (__fastcall *v50)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v51)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v52)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v53)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v54)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v55; // rdi
  void (__fastcall *v56)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v57)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v58)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v59; // rdi
  volatile signed __int32 *v60; // rdi
  __int64 v61; // [rsp+0h] [rbp-2E8h]
  __int64 v62; // [rsp+0h] [rbp-2E8h]
  volatile signed __int32 *v63; // [rsp+8h] [rbp-2E0h]
  volatile signed __int32 *v64; // [rsp+8h] [rbp-2E0h]
  __int64 v65; // [rsp+10h] [rbp-2D8h]
  __int64 v66; // [rsp+10h] [rbp-2D8h]
  __int128 v67; // [rsp+18h] [rbp-2D0h] BYREF
  __int64 v68; // [rsp+28h] [rbp-2C0h]
  __int64 v69; // [rsp+30h] [rbp-2B8h]
  __int128 v70; // [rsp+38h] [rbp-2B0h] BYREF
  __int64 v71; // [rsp+48h] [rbp-2A0h]
  __int64 v72; // [rsp+50h] [rbp-298h]
  volatile signed __int32 *v73; // [rsp+58h] [rbp-290h]
  __int64 v74; // [rsp+60h] [rbp-288h]
  __int128 v75; // [rsp+68h] [rbp-280h] BYREF
  __int64 v76; // [rsp+78h] [rbp-270h]
  __int64 v77; // [rsp+80h] [rbp-268h]
  __int128 v78; // [rsp+88h] [rbp-260h] BYREF
  __int64 v79; // [rsp+98h] [rbp-250h]
  __int64 v80; // [rsp+A0h] [rbp-248h]
  volatile signed __int32 *v81; // [rsp+A8h] [rbp-240h]
  __int64 v82; // [rsp+B0h] [rbp-238h]
  __int128 v83; // [rsp+B8h] [rbp-230h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-220h]
  __int64 v85; // [rsp+D0h] [rbp-218h]
  __int128 v86; // [rsp+D8h] [rbp-210h] BYREF
  __int64 v87; // [rsp+E8h] [rbp-200h]
  __int64 v88; // [rsp+F0h] [rbp-1F8h]
  volatile signed __int32 *v89; // [rsp+F8h] [rbp-1F0h]
  __int64 v90; // [rsp+100h] [rbp-1E8h]
  __int128 v91; // [rsp+108h] [rbp-1E0h] BYREF
  __int64 v92; // [rsp+118h] [rbp-1D0h]
  __int64 v93; // [rsp+120h] [rbp-1C8h]
  __int128 v94; // [rsp+128h] [rbp-1C0h] BYREF
  __int64 v95; // [rsp+138h] [rbp-1B0h]
  __int64 v96; // [rsp+140h] [rbp-1A8h]
  volatile signed __int32 *v97; // [rsp+148h] [rbp-1A0h]
  __int64 v98; // [rsp+150h] [rbp-198h]
  __int128 v99; // [rsp+158h] [rbp-190h] BYREF
  __int64 v100; // [rsp+168h] [rbp-180h]
  __int64 v101; // [rsp+170h] [rbp-178h]
  __int128 v102; // [rsp+178h] [rbp-170h] BYREF
  __int64 v103; // [rsp+188h] [rbp-160h]
  __int64 v104; // [rsp+190h] [rbp-158h]
  volatile signed __int32 *v105; // [rsp+198h] [rbp-150h]
  __int64 v106; // [rsp+1A0h] [rbp-148h]
  __int128 v107; // [rsp+1A8h] [rbp-140h] BYREF
  __int64 v108; // [rsp+1B8h] [rbp-130h]
  __int64 v109; // [rsp+1C0h] [rbp-128h]
  __int128 v110; // [rsp+1C8h] [rbp-120h] BYREF
  __int64 v111; // [rsp+1D8h] [rbp-110h]
  __int64 v112; // [rsp+1E0h] [rbp-108h]
  volatile signed __int32 *v113; // [rsp+1E8h] [rbp-100h]
  __int64 v114; // [rsp+1F0h] [rbp-F8h]
  __int128 v115; // [rsp+1F8h] [rbp-F0h] BYREF
  __int64 v116; // [rsp+208h] [rbp-E0h]
  __int64 v117; // [rsp+210h] [rbp-D8h]
  __int128 v118; // [rsp+218h] [rbp-D0h] BYREF
  __int64 v119; // [rsp+228h] [rbp-C0h]
  __int64 v120; // [rsp+230h] [rbp-B8h]
  volatile signed __int32 *v121; // [rsp+238h] [rbp-B0h]
  unsigned __int64 v122; // [rsp+240h] [rbp-A8h] BYREF
  _QWORD v123[3]; // [rsp+248h] [rbp-A0h] BYREF
  unsigned __int64 v124; // [rsp+260h] [rbp-88h] BYREF
  _QWORD v125[3]; // [rsp+268h] [rbp-80h] BYREF
  __int128 v126; // [rsp+280h] [rbp-68h] BYREF
  void *ptr; // [rsp+290h] [rbp-58h]
  _BYTE v128[16]; // [rsp+2A0h] [rbp-48h] BYREF
  void *v129; // [rsp+2B0h] [rbp-38h]

  if ( userId > 0 )
  {
    if ( !this )
      return;
    v6 = (RBX::Players *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      do
      {
        v7 = v6;
        v6 = (RBX::Players *)*((_QWORD *)v6 + 11);
      }
      while ( v6 );
    }
    else
    {
      v7 = this;
    }
    v8 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      return;
    v10 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>(v7);
    if ( !v10 )
      return;
    v11 = (RBX::Instance *)v10;
    RBX::weak_from<RBX::Players>(this);
    ApiUsersUrlConstruction::constructFetchAvatarUrl((ApiUsersUrlConstruction *)v128, userId, 0);
    v112 = v120;
    v113 = v121;
    if ( v121 )
      _InterlockedAdd(v121 + 3, 1u);
    v114 = 0;
    v12 = *a3;
    if ( *a3 )
    {
      v114 = *a3;
      if ( (v12 & 1) != 0 )
      {
        v116 = a3[3];
        v115 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v115, 0);
      }
    }
    v117 = 0;
    v13 = *a4;
    if ( *a4 )
    {
      v117 = *a4;
      if ( (v13 & 1) != 0 )
      {
        v119 = a4[3];
        v118 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v118, 0);
      }
    }
    v61 = v112;
    v63 = v113;
    if ( v113 )
      _InterlockedAdd(v113 + 3, 1u);
    v65 = 0;
    if ( v114 )
    {
      v65 = v114;
      if ( (v114 & 1) != 0 )
      {
        v68 = v116;
        v67 = v115;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v114 & 0xFFFFFFFFFFFFFFFELL))(&v115, &v67, 0);
      }
    }
    v69 = 0;
    if ( v117 )
    {
      v69 = v117;
      if ( (v117 & 1) != 0 )
      {
        v71 = v119;
        v70 = v118;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v117 & 0xFFFFFFFFFFFFFFFELL))(&v118, &v70, 0);
      }
    }
    v124 = 0;
    v72 = v61;
    v73 = v63;
    if ( v63 )
      _InterlockedAdd(v63 + 3, 1u);
    v74 = 0;
    if ( v65 )
    {
      v74 = v65;
      if ( (v65 & 1) != 0 )
      {
        v76 = v68;
        v75 = v67;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v65 & 0xFFFFFFFFFFFFFFFELL))(&v67, &v75, 0);
      }
    }
    v77 = 0;
    if ( v69 )
    {
      v77 = v69;
      if ( (v69 & 1) != 0 )
      {
        v79 = v71;
        v78 = v70;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v78, 0);
      }
    }
    v80 = v72;
    v81 = v73;
    if ( v73 )
      _InterlockedAdd(v73 + 3, 1u);
    v82 = 0;
    if ( v74 )
    {
      v82 = v74;
      if ( (v74 & 1) != 0 )
      {
        v84 = v76;
        v83 = v75;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v74 & 0xFFFFFFFFFFFFFFFELL))(&v75, &v83, 0);
      }
    }
    v85 = 0;
    if ( v77 )
    {
      v85 = v77;
      if ( (v77 & 1) != 0 )
      {
        v87 = v79;
        v86 = v78;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v86, 0);
      }
    }
    v88 = v80;
    v89 = v81;
    if ( v81 )
      _InterlockedAdd(v81 + 3, 1u);
    v90 = 0;
    if ( v82 )
    {
      v90 = v82;
      if ( (v82 & 1) != 0 )
      {
        v92 = v84;
        v91 = v83;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v82 & 0xFFFFFFFFFFFFFFFELL))(&v83, &v91, 0);
      }
    }
    v93 = 0;
    if ( v85 )
    {
      v93 = v85;
      if ( (v85 & 1) != 0 )
      {
        v95 = v87;
        v94 = v86;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v94, 0);
      }
    }
    v96 = v88;
    v97 = v89;
    if ( v89 )
      _InterlockedAdd(v89 + 3, 1u);
    v98 = 0;
    if ( v90 )
    {
      v98 = v90;
      if ( (v90 & 1) != 0 )
      {
        v100 = v92;
        v99 = v91;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v90 & 0xFFFFFFFFFFFFFFFELL))(&v91, &v99, 0);
      }
    }
    v101 = 0;
    if ( v93 )
    {
      v101 = v93;
      if ( (v93 & 1) != 0 )
      {
        v103 = v95;
        v102 = v94;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v93 & 0xFFFFFFFFFFFFFFFELL))(&v94, &v102, 0);
      }
    }
    v14 = (char *)operator new(0x50u);
    *(_QWORD *)v14 = v96;
    v15 = v97;
    *((_QWORD *)v14 + 1) = v97;
    if ( v15 )
      _InterlockedAdd(v15 + 3, 1u);
    *((_QWORD *)v14 + 2) = 0;
    v16 = v98;
    if ( v98 )
    {
      *((_QWORD *)v14 + 2) = v98;
      if ( (v16 & 1) != 0 )
      {
        *((_QWORD *)v14 + 5) = v100;
        *(_OWORD *)(v14 + 24) = v99;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v99, v14 + 24, 0);
      }
    }
    *((_QWORD *)v14 + 6) = 0;
    v17 = v101;
    if ( v101 )
    {
      *((_QWORD *)v14 + 6) = v101;
      if ( (v17 & 1) != 0 )
      {
        *((_QWORD *)v14 + 9) = v103;
        *(_OWORD *)(v14 + 56) = v102;
        v125[0] = v14;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(&v102, v14 + 56, 0);
        v125[0] = v14;
        if ( !v101 )
          goto LABEL_87;
        if ( (v101 & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(&v102, &v102, 2);
        }
      }
      v101 = 0;
    }
    else
    {
      v125[0] = v14;
    }
LABEL_87:
    if ( v98 )
    {
      if ( (v98 & 1) == 0 )
      {
        v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v98 & 0xFFFFFFFFFFFFFFFELL);
        if ( v19 )
          v19(&v99, &v99, 2);
      }
      v98 = 0;
    }
    v20 = v97;
    if ( v97 && !_InterlockedSub(v97 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    if ( v93 )
    {
      if ( (v93 & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v94, &v94, 2);
      }
      v93 = 0;
    }
    if ( v90 )
    {
      if ( (v90 & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v91, &v91, 2);
      }
      v90 = 0;
    }
    v23 = v89;
    if ( v89 && !_InterlockedSub(v89 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    if ( v85 )
    {
      if ( (v85 & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v86, &v86, 2);
      }
      v85 = 0;
    }
    if ( v82 )
    {
      if ( (v82 & 1) == 0 )
      {
        v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v82 & 0xFFFFFFFFFFFFFFFELL);
        if ( v25 )
          v25(&v83, &v83, 2);
      }
      v82 = 0;
    }
    v26 = v81;
    if ( v81 && !_InterlockedSub(v81 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    v124 = (unsigned __int64)off_292BE08;
    if ( v77 )
    {
      if ( (v77 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&v78, &v78, 2);
      }
      v77 = 0;
    }
    if ( v74 )
    {
      if ( (v74 & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v74 & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&v75, &v75, 2);
      }
      v74 = 0;
    }
    v29 = v73;
    if ( v73 && !_InterlockedSub(v73 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    if ( v69 )
    {
      if ( (v69 & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(&v70, &v70, 2);
      }
      v69 = 0;
    }
    if ( v65 )
    {
      if ( (v65 & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(&v67, &v67, 2);
      }
    }
    if ( v63 && !_InterlockedSub(v63 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
    v104 = v120;
    v105 = v121;
    if ( v121 )
      _InterlockedAdd(v121 + 3, 1u);
    v106 = 0;
    v32 = *a3;
    if ( *a3 )
    {
      v106 = *a3;
      if ( (v32 & 1) != 0 )
      {
        v108 = a3[3];
        v107 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v107, 0);
      }
    }
    v109 = 0;
    v33 = *a4;
    if ( *a4 )
    {
      v109 = *a4;
      if ( (v33 & 1) != 0 )
      {
        v111 = a4[3];
        v110 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v110, 0);
      }
    }
    v62 = v104;
    v64 = v105;
    if ( v105 )
      _InterlockedAdd(v105 + 3, 1u);
    v66 = 0;
    if ( v106 )
    {
      v66 = v106;
      if ( (v106 & 1) != 0 )
      {
        v68 = v108;
        v67 = v107;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v106 & 0xFFFFFFFFFFFFFFFELL))(&v107, &v67, 0);
      }
    }
    v69 = 0;
    if ( v109 )
    {
      v69 = v109;
      if ( (v109 & 1) != 0 )
      {
        v71 = v111;
        v70 = v110;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v109 & 0xFFFFFFFFFFFFFFFELL))(&v110, &v70, 0);
      }
    }
    v122 = 0;
    v72 = v62;
    v73 = v64;
    if ( v64 )
      _InterlockedAdd(v64 + 3, 1u);
    v74 = 0;
    if ( v66 )
    {
      v74 = v66;
      if ( (v66 & 1) != 0 )
      {
        v76 = v68;
        v75 = v67;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v66 & 0xFFFFFFFFFFFFFFFELL))(&v67, &v75, 0);
      }
    }
    v77 = 0;
    if ( v69 )
    {
      v77 = v69;
      if ( (v69 & 1) != 0 )
      {
        v79 = v71;
        v78 = v70;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v78, 0);
      }
    }
    v80 = v72;
    v81 = v73;
    if ( v73 )
      _InterlockedAdd(v73 + 3, 1u);
    v82 = 0;
    if ( v74 )
    {
      v82 = v74;
      if ( (v74 & 1) != 0 )
      {
        v84 = v76;
        v83 = v75;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v74 & 0xFFFFFFFFFFFFFFFELL))(&v75, &v83, 0);
      }
    }
    v85 = 0;
    if ( v77 )
    {
      v85 = v77;
      if ( (v77 & 1) != 0 )
      {
        v87 = v79;
        v86 = v78;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v86, 0);
      }
    }
    v88 = v80;
    v89 = v81;
    if ( v81 )
      _InterlockedAdd(v81 + 3, 1u);
    v90 = 0;
    if ( v82 )
    {
      v90 = v82;
      if ( (v82 & 1) != 0 )
      {
        v92 = v84;
        v91 = v83;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v82 & 0xFFFFFFFFFFFFFFFELL))(&v83, &v91, 0);
      }
    }
    v93 = 0;
    if ( v85 )
    {
      v93 = v85;
      if ( (v85 & 1) != 0 )
      {
        v95 = v87;
        v94 = v86;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v94, 0);
      }
    }
    v96 = v88;
    v97 = v89;
    if ( v89 )
      _InterlockedAdd(v89 + 3, 1u);
    v98 = 0;
    if ( v90 )
    {
      v98 = v90;
      if ( (v90 & 1) != 0 )
      {
        v100 = v92;
        v99 = v91;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v90 & 0xFFFFFFFFFFFFFFFELL))(&v91, &v99, 0);
      }
    }
    v101 = 0;
    if ( v93 )
    {
      v101 = v93;
      if ( (v93 & 1) != 0 )
      {
        v103 = v95;
        v102 = v94;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v93 & 0xFFFFFFFFFFFFFFFELL))(&v94, &v102, 0);
      }
    }
    v34 = (char *)operator new(0x50u);
    *(_QWORD *)v34 = v96;
    v35 = v97;
    *((_QWORD *)v34 + 1) = v97;
    if ( v35 )
      _InterlockedAdd(v35 + 3, 1u);
    *((_QWORD *)v34 + 2) = 0;
    v36 = v98;
    if ( v98 )
    {
      *((_QWORD *)v34 + 2) = v98;
      if ( (v36 & 1) != 0 )
      {
        *((_QWORD *)v34 + 5) = v100;
        *(_OWORD *)(v34 + 24) = v99;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v36 & 0xFFFFFFFFFFFFFFFELL))(&v99, v34 + 24, 0);
      }
    }
    *((_QWORD *)v34 + 6) = 0;
    v37 = v101;
    if ( v101 )
    {
      *((_QWORD *)v34 + 6) = v101;
      if ( (v37 & 1) != 0 )
      {
        *((_QWORD *)v34 + 9) = v103;
        *(_OWORD *)(v34 + 56) = v102;
        v123[0] = v34;
LABEL_221:
        v101 = 0;
        goto LABEL_222;
      }
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v37 & 0xFFFFFFFFFFFFFFFELL))(&v102, v34 + 56, 0);
      v123[0] = v34;
      if ( v101 )
      {
        if ( (v101 & 1) == 0 )
        {
          v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
          if ( v38 )
            v38(&v102, &v102, 2);
        }
        goto LABEL_221;
      }
    }
    else
    {
      v123[0] = v34;
    }
LABEL_222:
    if ( v98 )
    {
      if ( (v98 & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v98 & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(&v99, &v99, 2);
      }
      v98 = 0;
    }
    v40 = v97;
    if ( v97 && !_InterlockedSub(v97 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    if ( v93 )
    {
      if ( (v93 & 1) == 0 )
      {
        v41 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
        if ( v41 )
          v41(&v94, &v94, 2);
      }
      v93 = 0;
    }
    if ( v90 )
    {
      if ( (v90 & 1) == 0 )
      {
        v42 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
        if ( v42 )
          v42(&v91, &v91, 2);
      }
      v90 = 0;
    }
    v43 = v89;
    if ( v89 && !_InterlockedSub(v89 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    if ( v85 )
    {
      if ( (v85 & 1) == 0 )
      {
        v44 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
        if ( v44 )
          v44(&v86, &v86, 2);
      }
      v85 = 0;
    }
    if ( v82 )
    {
      if ( (v82 & 1) == 0 )
      {
        v45 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v82 & 0xFFFFFFFFFFFFFFFELL);
        if ( v45 )
          v45(&v83, &v83, 2);
      }
      v82 = 0;
    }
    v46 = v81;
    if ( v81 && !_InterlockedSub(v81 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    v122 = (unsigned __int64)off_292BE28;
    if ( v77 )
    {
      if ( (v77 & 1) == 0 )
      {
        v47 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
        if ( v47 )
          v47(&v78, &v78, 2);
      }
      v77 = 0;
    }
    if ( v74 )
    {
      if ( (v74 & 1) == 0 )
      {
        v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v74 & 0xFFFFFFFFFFFFFFFELL);
        if ( v48 )
          v48(&v75, &v75, 2);
      }
      v74 = 0;
    }
    v49 = v73;
    if ( v73 && !_InterlockedSub(v73 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    if ( v69 )
    {
      if ( (v69 & 1) == 0 )
      {
        v50 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
        if ( v50 )
          v50(&v70, &v70, 2);
      }
      v69 = 0;
    }
    if ( v66 )
    {
      if ( (v66 & 1) == 0 )
      {
        v51 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v66 & 0xFFFFFFFFFFFFFFFELL);
        if ( v51 )
          v51(&v67, &v67, 2);
      }
    }
    if ( v64 && !_InterlockedSub(v64 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
    RBX::HttpRbxApiService::getAsyncFullUrl(
      v11,
      (const std::string *)v128,
      RBX::ThrottlingPriority::PRIORITY_DEFAULT,
      RBX::HttpRequestType::Http_RequestPlayers,
      (__int64)&v124,
      (__int64)&v122);
    if ( v122 )
    {
      if ( (v122 & 1) == 0 )
      {
        v52 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v122 & 0xFFFFFFFFFFFFFFFELL);
        if ( v52 )
          v52(v123, v123, 2);
      }
      v122 = 0;
    }
    if ( v109 )
    {
      if ( (v109 & 1) == 0 )
      {
        v53 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v109 & 0xFFFFFFFFFFFFFFFELL);
        if ( v53 )
          v53(&v110, &v110, 2);
      }
      v109 = 0;
    }
    if ( v106 )
    {
      if ( (v106 & 1) == 0 )
      {
        v54 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v106 & 0xFFFFFFFFFFFFFFFELL);
        if ( v54 )
          v54(&v107, &v107, 2);
      }
      v106 = 0;
    }
    v55 = v105;
    if ( v105 && !_InterlockedSub(v105 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
    if ( v124 )
    {
      if ( (v124 & 1) == 0 )
      {
        v56 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v124 & 0xFFFFFFFFFFFFFFFELL);
        if ( v56 )
          v56(v125, v125, 2);
      }
      v124 = 0;
    }
    if ( v117 )
    {
      if ( (v117 & 1) == 0 )
      {
        v57 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v117 & 0xFFFFFFFFFFFFFFFELL);
        if ( v57 )
          v57(&v118, &v118, 2);
      }
      v117 = 0;
    }
    if ( v114 )
    {
      if ( (v114 & 1) == 0 )
      {
        v58 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v114 & 0xFFFFFFFFFFFFFFFELL);
        if ( v58 )
          v58(&v115, &v115, 2);
      }
      v114 = 0;
    }
    v59 = v113;
    if ( v113 && !_InterlockedSub(v113 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
    if ( (v128[0] & 1) != 0 )
      operator delete(v129);
    v60 = v121;
    if ( v121 )
    {
      if ( !_InterlockedSub(v121 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
    }
    return;
  }
  ptr = operator new(0x40u);
  v126 = xmmword_3E9280;
  strcpy((char *)ptr, "Players:CreateHumanoidFromUserId() got invalid userId");
  boost::function1<void,std::string>::operator()(a4, &v126);
  if ( (v126 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x19d1e20 | Name: _ZN3RBX7Players43createCharacterHumanoidModelFromDescriptionEN5boost10shared_ptrINS_8InstanceEEENS_15HumanoidRigTypeENS1_8functionIFvS4_EEENS6_IFvNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEE
void __fastcall RBX::Players::createCharacterHumanoidModelFromDescription(
        RBX::Players *this,
        boost::shared_ptr<RBX::Instance> description,
        __int64 *loadR15,
        __int64 *a4)
{
  unsigned int pi; // r14d
  volatile signed __int32 *px; // r15
  __int64 v8; // rax
  __int64 v9; // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v12; // rbx
  __int128 v13; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  __int64 v15; // [rsp+20h] [rbp-88h] BYREF
  __int128 v16; // [rsp+28h] [rbp-80h] BYREF
  __int64 v17; // [rsp+38h] [rbp-70h]
  __int64 v18; // [rsp+40h] [rbp-68h] BYREF
  __int128 v19; // [rsp+48h] [rbp-60h] BYREF
  __int64 v20; // [rsp+58h] [rbp-50h]
  __int64 v21; // [rsp+60h] [rbp-48h] BYREF
  volatile signed __int32 *v22; // [rsp+68h] [rbp-40h]
  _QWORD v23[7]; // [rsp+70h] [rbp-38h] BYREF

  pi = (unsigned int)description.pn.pi_;
  RBX::shared_from<RBX::Players>(&v21, this);
  v23[0] = description.px->_vptr$EventSource;
  px = (volatile signed __int32 *)description.px->weak_this_.px;
  v23[1] = px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  v18 = 0;
  v8 = *loadR15;
  if ( *loadR15 )
  {
    v18 = *loadR15;
    if ( (v8 & 1) != 0 )
    {
      v20 = loadR15[3];
      v19 = *(_OWORD *)(loadR15 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(loadR15 + 1, &v19, 0);
    }
  }
  v15 = 0;
  v9 = *a4;
  if ( *a4 )
  {
    v15 = *a4;
    if ( (v9 & 1) != 0 )
    {
      v17 = a4[3];
      v16 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v16, 0);
    }
  }
  ptr = operator new(0x30u);
  v13 = xmmword_3EB1A0;
  strcpy((char *)ptr, "CreateHumanoidModelFromDescription");
  RBX::createCharacterHumanoidModelFromDescriptionInternal(&v21, v23, pi, &v18, &v15, &v13);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  if ( v15 )
  {
    if ( (v15 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v16, &v16, 2);
    }
    v15 = 0;
  }
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( px )
  {
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
  v12 = v22;
  if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x19d2160 | Name: _ZN3RBX7Players41getCharacterHumanoidDescriptionFromUserIdElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::Players::getCharacterHumanoidDescriptionFromUserId(
        RBX::Players **this,
        int64_t userId,
        __int64 *rdx0,
        __int64 *a4)
{
  RBX::Players *v5; // rbx
  RBX::Players *i; // rax
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::HttpRbxApiService *v10; // rax
  RBX::Instance *v11; // r14
  __int64 v12; // rax
  void *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  _BYTE a3[88]; // [rsp+0h] [rbp-1B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-160h]
  bool a2[8]; // [rsp+60h] [rbp-158h] BYREF
  __int128 v30; // [rsp+68h] [rbp-150h] BYREF
  __int64 v31; // [rsp+78h] [rbp-140h]
  __int128 v32; // [rsp+80h] [rbp-138h] BYREF
  void *v33; // [rsp+90h] [rbp-128h]
  boost::function<void (std::string)>_0 v34; // [rsp+98h] [rbp-120h] BYREF
  boost::function<void (std::string)>_0 v35; // [rsp+B8h] [rbp-100h] BYREF
  _BYTE v36[16]; // [rsp+D8h] [rbp-E0h] BYREF
  void *ptr; // [rsp+E8h] [rbp-D0h]
  boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v38; // [rsp+F0h] [rbp-C8h] BYREF
  boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v39; // [rsp+140h] [rbp-78h] BYREF

  if ( userId <= 0 )
  {
    v33 = operator new(0x40u);
    v32 = xmmword_3E4980;
    strcpy((char *)v33, "Players:GetHumanoidDescriptionFromUserId() got invalid userId");
    boost::function1<void,std::string>::operator()(a4, &v32);
    if ( (v32 & 1) == 0 )
      return;
    v13 = v33;
    goto LABEL_78;
  }
  v5 = (RBX::Players *)this;
  if ( this )
  {
    for ( i = *(this + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
      v5 = i;
    v8 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v5 )
    {
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v10 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>(v5);
        if ( v10 )
        {
          v11 = (RBX::Instance *)v10;
          ApiUsersUrlConstruction::constructFetchAvatarUrl((ApiUsersUrlConstruction *)v36, userId, 0);
          *(_QWORD *)a2 = 0;
          v12 = *rdx0;
          if ( *rdx0 )
          {
            *(_QWORD *)a2 = *rdx0;
            if ( (v12 & 1) != 0 )
            {
              v31 = rdx0[3];
              v30 = *(_OWORD *)(rdx0 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &v30, 0);
            }
          }
          *(_QWORD *)&a3[64] = 0;
          v14 = *a4;
          if ( *a4 )
          {
            *(_QWORD *)&a3[64] = *a4;
            if ( (v14 & 1) != 0 )
            {
              v28 = a4[3];
              *(_OWORD *)&a3[72] = *(_OWORD *)(a4 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &a3[72], 0);
            }
          }
          boost::bind<void,std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,boost::arg<1>,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>(
            &v39,
            (void (*)(std::string, bool, boost::function<void (boost::shared_ptr<RBX::Instance>)>, boost::function<void (std::string)>))RBX::getCharacterHumanoidDescriptionFromUserIdHelper,
            (boost::arg<1>)1,
            (bool)a2,
            *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)a3,
            *(boost::function<void (std::string)>_0 *)&a3[32]);
          boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
            &v35,
            *(boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a3,
            (boost::enable_if_c<true,int>::type)&v39);
          *(_QWORD *)&a3[32] = 0;
          v15 = *rdx0;
          if ( *rdx0 )
          {
            *(_QWORD *)&a3[32] = *rdx0;
            if ( (v15 & 1) != 0 )
            {
              *(_QWORD *)&a3[56] = rdx0[3];
              *(_OWORD *)&a3[40] = *(_OWORD *)(rdx0 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &a3[40], 0);
            }
          }
          *(_QWORD *)a3 = 0;
          v16 = *a4;
          if ( *a4 )
          {
            *(_QWORD *)a3 = *a4;
            if ( (v16 & 1) != 0 )
            {
              *(_QWORD *)&a3[24] = a4[3];
              *(_OWORD *)&a3[8] = *(_OWORD *)(a4 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &a3[8], 0);
            }
          }
          boost::bind<void,std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,boost::arg<1>,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>(
            &v38,
            (void (*)(std::string, bool, boost::function<void (boost::shared_ptr<RBX::Instance>)>, boost::function<void (std::string)>))RBX::getCharacterHumanoidDescriptionFromUserIdHelper,
            0,
            (bool)&a3[32],
            *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)a3,
            *(boost::function<void (std::string)>_0 *)&a3[32]);
          boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
            &v34,
            *(boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a3,
            (boost::enable_if_c<true,int>::type)&v38);
          RBX::HttpRbxApiService::getAsyncFullUrl(
            v11,
            (const std::string *)v36,
            RBX::ThrottlingPriority::PRIORITY_DEFAULT,
            RBX::HttpRequestType::Http_RequestPlayers,
            (__int64)&v35,
            (__int64)&v34);
          if ( v34.vtable )
          {
            if ( ((__int64)v34.vtable & 1) == 0 )
            {
              v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v17 )
                v17(&v34.functor, &v34.functor, 2);
            }
            v34.vtable = 0;
          }
          if ( v38.l_.a4_.t_.vtable )
          {
            if ( ((__int64)v38.l_.a4_.t_.vtable & 1) == 0 )
            {
              v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v18 )
                v18(&v38.l_.a4_.t_.functor, &v38.l_.a4_.t_.functor, 2);
            }
            v38.l_.a4_.t_.vtable = 0;
          }
          if ( v38.l_.a3_.t_.vtable )
          {
            if ( ((__int64)v38.l_.a3_.t_.vtable & 1) == 0 )
            {
              v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v19 )
                v19(&v38.l_.a3_.t_.functor, &v38.l_.a3_.t_.functor, 2);
            }
            v38.l_.a3_.t_.vtable = 0;
          }
          if ( *(_QWORD *)a3 )
          {
            if ( (a3[0] & 1) == 0 )
            {
              v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)a3 & 0xFFFFFFFFFFFFFFFELL);
              if ( v20 )
                v20(&a3[8], &a3[8], 2);
            }
            *(_QWORD *)a3 = 0;
          }
          if ( *(_QWORD *)&a3[32] )
          {
            if ( (a3[32] & 1) == 0 )
            {
              v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[32] & 0xFFFFFFFFFFFFFFFELL);
              if ( v21 )
                v21(&a3[40], &a3[40], 2);
            }
            *(_QWORD *)&a3[32] = 0;
          }
          if ( v35.vtable )
          {
            if ( ((__int64)v35.vtable & 1) == 0 )
            {
              v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v22 )
                v22(&v35.functor, &v35.functor, 2);
            }
            v35.vtable = 0;
          }
          if ( v39.l_.a4_.t_.vtable )
          {
            if ( ((__int64)v39.l_.a4_.t_.vtable & 1) == 0 )
            {
              v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v39.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v23 )
                v23(&v39.l_.a4_.t_.functor, &v39.l_.a4_.t_.functor, 2);
            }
            v39.l_.a4_.t_.vtable = 0;
          }
          if ( v39.l_.a3_.t_.vtable )
          {
            if ( ((__int64)v39.l_.a3_.t_.vtable & 1) == 0 )
            {
              v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v39.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v24 )
                v24(&v39.l_.a3_.t_.functor, &v39.l_.a3_.t_.functor, 2);
            }
            v39.l_.a3_.t_.vtable = 0;
          }
          if ( *(_QWORD *)&a3[64] )
          {
            if ( (a3[64] & 1) == 0 )
            {
              v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[64] & 0xFFFFFFFFFFFFFFFELL);
              if ( v25 )
                v25(&a3[72], &a3[72], 2);
            }
            *(_QWORD *)&a3[64] = 0;
          }
          if ( *(_QWORD *)a2 )
          {
            if ( !a2[0] )
            {
              v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)a2 & 0xFFFFFFFFFFFFFFFELL);
              if ( v26 )
                v26(&v30, &v30, 2);
            }
            *(_QWORD *)a2 = 0;
          }
          if ( (v36[0] & 1) != 0 )
          {
            v13 = ptr;
LABEL_78:
            operator delete(v13);
          }
        }
      }
    }
  }
}


// Address: 0x19d29c0 | Name: _ZN3RBX7Players43getCharacterHumanoidDescriptionFromOutfitIdElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::Players::getCharacterHumanoidDescriptionFromOutfitId(
        RBX::Players **this,
        int64_t outfitId,
        __int64 *rdx0,
        __int64 *a4)
{
  RBX::Players *v5; // rbx
  RBX::Players *i; // rax
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::HttpRbxApiService *v10; // rax
  RBX::Instance *v11; // r14
  __int64 v12; // rax
  void *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  _BYTE a3[88]; // [rsp+0h] [rbp-1B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-160h]
  bool a2[8]; // [rsp+60h] [rbp-158h] BYREF
  __int128 v30; // [rsp+68h] [rbp-150h] BYREF
  __int64 v31; // [rsp+78h] [rbp-140h]
  __int128 v32; // [rsp+80h] [rbp-138h] BYREF
  void *v33; // [rsp+90h] [rbp-128h]
  boost::function<void (std::string)>_0 v34; // [rsp+98h] [rbp-120h] BYREF
  boost::function<void (std::string)>_0 v35; // [rsp+B8h] [rbp-100h] BYREF
  _BYTE v36[16]; // [rsp+D8h] [rbp-E0h] BYREF
  void *ptr; // [rsp+E8h] [rbp-D0h]
  boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v38; // [rsp+F0h] [rbp-C8h] BYREF
  boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v39; // [rsp+140h] [rbp-78h] BYREF

  if ( outfitId <= 0 )
  {
    v33 = operator new(0x50u);
    v32 = xmmword_3E5ED0;
    strcpy((char *)v33, "Players:GetHumanoidDescriptionFromOutfitId() got negative outfitId");
    boost::function1<void,std::string>::operator()(a4, &v32);
    if ( (v32 & 1) == 0 )
      return;
    v13 = v33;
    goto LABEL_78;
  }
  v5 = (RBX::Players *)this;
  if ( this )
  {
    for ( i = *(this + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
      v5 = i;
    v8 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v5 )
    {
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v10 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>(v5);
        if ( v10 )
        {
          v11 = (RBX::Instance *)v10;
          ApiUsersUrlConstruction::constructFetchOutfitUrl((ApiUsersUrlConstruction *)v36, outfitId);
          *(_QWORD *)a2 = 0;
          v12 = *rdx0;
          if ( *rdx0 )
          {
            *(_QWORD *)a2 = *rdx0;
            if ( (v12 & 1) != 0 )
            {
              v31 = rdx0[3];
              v30 = *(_OWORD *)(rdx0 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &v30, 0);
            }
          }
          *(_QWORD *)&a3[64] = 0;
          v14 = *a4;
          if ( *a4 )
          {
            *(_QWORD *)&a3[64] = *a4;
            if ( (v14 & 1) != 0 )
            {
              v28 = a4[3];
              *(_OWORD *)&a3[72] = *(_OWORD *)(a4 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &a3[72], 0);
            }
          }
          boost::bind<void,std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,boost::arg<1>,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>(
            &v39,
            (void (*)(std::string, bool, boost::function<void (boost::shared_ptr<RBX::Instance>)>, boost::function<void (std::string)>))RBX::getCharacterHumanoidDescriptionFromOutfitIdHelper,
            (boost::arg<1>)1,
            (bool)a2,
            *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)a3,
            *(boost::function<void (std::string)>_0 *)&a3[32]);
          boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
            &v35,
            *(boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a3,
            (boost::enable_if_c<true,int>::type)&v39);
          *(_QWORD *)&a3[32] = 0;
          v15 = *rdx0;
          if ( *rdx0 )
          {
            *(_QWORD *)&a3[32] = *rdx0;
            if ( (v15 & 1) != 0 )
            {
              *(_QWORD *)&a3[56] = rdx0[3];
              *(_OWORD *)&a3[40] = *(_OWORD *)(rdx0 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &a3[40], 0);
            }
          }
          *(_QWORD *)a3 = 0;
          v16 = *a4;
          if ( *a4 )
          {
            *(_QWORD *)a3 = *a4;
            if ( (v16 & 1) != 0 )
            {
              *(_QWORD *)&a3[24] = a4[3];
              *(_OWORD *)&a3[8] = *(_OWORD *)(a4 + 1);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &a3[8], 0);
            }
          }
          boost::bind<void,std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,boost::arg<1>,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>(
            &v38,
            (void (*)(std::string, bool, boost::function<void (boost::shared_ptr<RBX::Instance>)>, boost::function<void (std::string)>))RBX::getCharacterHumanoidDescriptionFromOutfitIdHelper,
            0,
            (bool)&a3[32],
            *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)a3,
            *(boost::function<void (std::string)>_0 *)&a3[32]);
          boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
            &v34,
            *(boost::_bi::bind_t<void,void (*)(std::string,bool,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<bool>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a3,
            (boost::enable_if_c<true,int>::type)&v38);
          RBX::HttpRbxApiService::getAsyncFullUrl(
            v11,
            (const std::string *)v36,
            RBX::ThrottlingPriority::PRIORITY_DEFAULT,
            RBX::HttpRequestType::Http_RequestPlayers,
            (__int64)&v35,
            (__int64)&v34);
          if ( v34.vtable )
          {
            if ( ((__int64)v34.vtable & 1) == 0 )
            {
              v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v17 )
                v17(&v34.functor, &v34.functor, 2);
            }
            v34.vtable = 0;
          }
          if ( v38.l_.a4_.t_.vtable )
          {
            if ( ((__int64)v38.l_.a4_.t_.vtable & 1) == 0 )
            {
              v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v18 )
                v18(&v38.l_.a4_.t_.functor, &v38.l_.a4_.t_.functor, 2);
            }
            v38.l_.a4_.t_.vtable = 0;
          }
          if ( v38.l_.a3_.t_.vtable )
          {
            if ( ((__int64)v38.l_.a3_.t_.vtable & 1) == 0 )
            {
              v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v19 )
                v19(&v38.l_.a3_.t_.functor, &v38.l_.a3_.t_.functor, 2);
            }
            v38.l_.a3_.t_.vtable = 0;
          }
          if ( *(_QWORD *)a3 )
          {
            if ( (a3[0] & 1) == 0 )
            {
              v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)a3 & 0xFFFFFFFFFFFFFFFELL);
              if ( v20 )
                v20(&a3[8], &a3[8], 2);
            }
            *(_QWORD *)a3 = 0;
          }
          if ( *(_QWORD *)&a3[32] )
          {
            if ( (a3[32] & 1) == 0 )
            {
              v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[32] & 0xFFFFFFFFFFFFFFFELL);
              if ( v21 )
                v21(&a3[40], &a3[40], 2);
            }
            *(_QWORD *)&a3[32] = 0;
          }
          if ( v35.vtable )
          {
            if ( ((__int64)v35.vtable & 1) == 0 )
            {
              v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v22 )
                v22(&v35.functor, &v35.functor, 2);
            }
            v35.vtable = 0;
          }
          if ( v39.l_.a4_.t_.vtable )
          {
            if ( ((__int64)v39.l_.a4_.t_.vtable & 1) == 0 )
            {
              v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v39.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v23 )
                v23(&v39.l_.a4_.t_.functor, &v39.l_.a4_.t_.functor, 2);
            }
            v39.l_.a4_.t_.vtable = 0;
          }
          if ( v39.l_.a3_.t_.vtable )
          {
            if ( ((__int64)v39.l_.a3_.t_.vtable & 1) == 0 )
            {
              v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v39.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v24 )
                v24(&v39.l_.a3_.t_.functor, &v39.l_.a3_.t_.functor, 2);
            }
            v39.l_.a3_.t_.vtable = 0;
          }
          if ( *(_QWORD *)&a3[64] )
          {
            if ( (a3[64] & 1) == 0 )
            {
              v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[64] & 0xFFFFFFFFFFFFFFFELL);
              if ( v25 )
                v25(&a3[72], &a3[72], 2);
            }
            *(_QWORD *)&a3[64] = 0;
          }
          if ( *(_QWORD *)a2 )
          {
            if ( !a2[0] )
            {
              v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)a2 & 0xFFFFFFFFFFFFFFFELL);
              if ( v26 )
                v26(&v30, &v30, 2);
            }
            *(_QWORD *)a2 = 0;
          }
          if ( (v36[0] & 1) != 0 )
          {
            v13 = ptr;
LABEL_78:
            operator delete(v13);
          }
        }
      }
    }
  }
}


// Address: 0x19d3230 | Name: _ZN3RBX7Players21getPlayerInstanceByIDEl
_OWORD *__fastcall RBX::Players::getPlayerInstanceByID(_OWORD *a1, RBX::Players *this, int64_t userID)
{
  __int128 v4; // [rsp+0h] [rbp-18h]

  RBX::Players::getPlayerByID(this, userID);
  *a1 = v4;
  return a1;
}


// Address: 0x19d3250 | Name: _ZN3RBX7Players21getUserThumbnailAsyncElNS0_13ThumbnailTypeENS0_13ThumbnailSizeEN5boost8functionIFvNS3_10shared_ptrIKNS_10Reflection5TupleEEEEEENS4_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEE
void __fastcall RBX::Players::getUserThumbnailAsync(
        RBX::Instance *this,
        int64_t userId,
        RBX::Players::ThumbnailType thumbnailType,
        unsigned int thumbnailSize,
        __int64 *a5,
        __int64 *a6)
{
  char *v9; // rax
  RBX::DataModel *v10; // rax
  int v11; // ebp
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *v12; // rbx
  volatile signed __int32 *v13; // r13
  __int64 v14; // rbx
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  __int64 v19; // rax
  __m128i *v20; // rax
  void *v21; // rdi
  __m128i *v22; // rax
  char *v23; // rdi
  __int64 v24; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  int requestCount; // ebx
  double v28; // xmm0_8
  double v29; // xmm0_8
  int v30; // ecx
  double v31; // xmm2_8
  double v32; // xmm1_8
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *v33; // r13
  __int64 v34; // rbx
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  int v37; // ebp
  int v38; // eax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::sp_counted_base *v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rax
  char *v44; // rbx
  double v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // rdi
  void (__fastcall *v53)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v54)(__m128i *, __m128i *, __int64); // rax
  double v55; // rdi
  __int64 v56; // rdi
  void (__fastcall *v57)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v58)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *v59; // rdi
  __int64 v60; // rdi
  void (__fastcall *v61)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v62)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *v63; // rdi
  __int64 v64; // rdi
  void (__fastcall *v65)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v66)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *v67; // rdi
  __int64 v68; // rdi
  void (__fastcall *v69)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v70)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *v71; // rdi
  void (__fastcall *v72)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v73; // rdi
  void (__fastcall *v74)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v75)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *v76; // rdi
  __int64 v77; // rdi
  _QWORD *v78; // r14
  __int64 v79; // rbx
  void **v80; // rbp
  volatile signed __int32 *v81; // rbx
  volatile signed __int32 *v82; // [rsp+8h] [rbp-4C0h]
  char v83[32]; // [rsp+10h] [rbp-4B8h] BYREF
  double sec; // [rsp+30h] [rbp-498h]
  RBX::Players::ThumbnailRequestRecord result; // [rsp+38h] [rbp-490h] BYREF
  __m128i v86; // [rsp+50h] [rbp-478h] BYREF
  __int64 v87; // [rsp+60h] [rbp-468h]
  __int64 v88; // [rsp+68h] [rbp-460h]
  __m128i v89; // [rsp+70h] [rbp-458h] BYREF
  __int64 v90; // [rsp+80h] [rbp-448h]
  _BYTE v91[16]; // [rsp+88h] [rbp-440h] BYREF
  void *v92; // [rsp+98h] [rbp-430h]
  __int64 v93; // [rsp+A0h] [rbp-428h]
  __int64 v94; // [rsp+A8h] [rbp-420h]
  boost::shared_ptr<const RBX::Reflection::Tuple> size; // [rsp+B0h] [rbp-418h] BYREF
  __int64 v96; // [rsp+C0h] [rbp-408h]
  __m128i v97; // [rsp+C8h] [rbp-400h] BYREF
  __int64 v98; // [rsp+D8h] [rbp-3F0h]
  __int64 v99; // [rsp+E0h] [rbp-3E8h]
  __m128i v100; // [rsp+E8h] [rbp-3E0h] BYREF
  __int64 v101; // [rsp+F8h] [rbp-3D0h]
  _BYTE v102[16]; // [rsp+100h] [rbp-3C8h] BYREF
  void *v103; // [rsp+110h] [rbp-3B8h]
  __int64 v104; // [rsp+118h] [rbp-3B0h]
  __int64 v105; // [rsp+120h] [rbp-3A8h]
  _BYTE v106[16]; // [rsp+128h] [rbp-3A0h] BYREF
  void *v107; // [rsp+138h] [rbp-390h]
  boost::shared_ptr<const RBX::Reflection::Tuple> args; // [rsp+140h] [rbp-388h] BYREF
  __int64 v109; // [rsp+150h] [rbp-378h]
  __m128i v110; // [rsp+158h] [rbp-370h] BYREF
  __int64 v111; // [rsp+168h] [rbp-360h]
  __int64 v112; // [rsp+170h] [rbp-358h]
  __m128i v113; // [rsp+178h] [rbp-350h] BYREF
  __int64 v114; // [rsp+188h] [rbp-340h]
  _BYTE v115[16]; // [rsp+190h] [rbp-338h] BYREF
  void *v116; // [rsp+1A0h] [rbp-328h]
  __int64 v117; // [rsp+1A8h] [rbp-320h]
  __int64 v118; // [rsp+1B0h] [rbp-318h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v119; // [rsp+1B8h] [rbp-310h]
  __int64 v120; // [rsp+1C8h] [rbp-300h]
  __m128i v121; // [rsp+1D0h] [rbp-2F8h] BYREF
  __int64 v122; // [rsp+1E0h] [rbp-2E8h]
  __int64 v123; // [rsp+1E8h] [rbp-2E0h]
  __m128i v124; // [rsp+1F0h] [rbp-2D8h] BYREF
  __int64 v125; // [rsp+200h] [rbp-2C8h]
  _BYTE v126[16]; // [rsp+208h] [rbp-2C0h] BYREF
  void *v127; // [rsp+218h] [rbp-2B0h]
  __int64 v128; // [rsp+220h] [rbp-2A8h]
  __int64 v129; // [rsp+228h] [rbp-2A0h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v130; // [rsp+230h] [rbp-298h]
  __int64 v131; // [rsp+240h] [rbp-288h]
  __m128i v132; // [rsp+248h] [rbp-280h] BYREF
  __int64 v133; // [rsp+258h] [rbp-270h]
  __int64 v134; // [rsp+260h] [rbp-268h]
  __m128i v135; // [rsp+268h] [rbp-260h] BYREF
  __int64 v136; // [rsp+278h] [rbp-250h]
  _BYTE v137[16]; // [rsp+280h] [rbp-248h] BYREF
  void *v138; // [rsp+290h] [rbp-238h]
  __int64 v139; // [rsp+298h] [rbp-230h]
  __int64 v140; // [rsp+2A0h] [rbp-228h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v141; // [rsp+2A8h] [rbp-220h]
  __int64 v142; // [rsp+2B8h] [rbp-210h]
  __m128i v143; // [rsp+2C0h] [rbp-208h] BYREF
  __int64 v144; // [rsp+2D0h] [rbp-1F8h]
  __int64 v145; // [rsp+2D8h] [rbp-1F0h]
  __m128i v146; // [rsp+2E0h] [rbp-1E8h] BYREF
  __int64 v147; // [rsp+2F0h] [rbp-1D8h]
  _BYTE v148[16]; // [rsp+2F8h] [rbp-1D0h] BYREF
  void *v149; // [rsp+308h] [rbp-1C0h]
  __int64 v150; // [rsp+310h] [rbp-1B8h]
  __int64 v151; // [rsp+318h] [rbp-1B0h]
  __int128 v152; // [rsp+320h] [rbp-1A8h] BYREF
  char *v153; // [rsp+330h] [rbp-198h]
  __int128 v154; // [rsp+340h] [rbp-188h] BYREF
  void *v155; // [rsp+350h] [rbp-178h]
  __int128 v156; // [rsp+360h] [rbp-168h] BYREF
  void *ptr; // [rsp+370h] [rbp-158h]
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *v158; // [rsp+380h] [rbp-148h]
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *v159; // [rsp+388h] [rbp-140h] BYREF
  volatile signed __int32 *v160; // [rsp+390h] [rbp-138h]
  bool externalRequest[8]; // [rsp+398h] [rbp-130h] BYREF
  _QWORD v162[4]; // [rsp+3A0h] [rbp-128h] BYREF
  __int64 v163; // [rsp+3C0h] [rbp-108h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v164; // [rsp+3C8h] [rbp-100h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> a0; // [rsp+3D8h] [rbp-F0h] BYREF
  double v166; // [rsp+3E8h] [rbp-E0h]
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *v167; // [rsp+3F0h] [rbp-D8h]
  _BYTE v168[16]; // [rsp+3F8h] [rbp-D0h] BYREF
  void *v169; // [rsp+408h] [rbp-C0h]
  char v170[8]; // [rsp+410h] [rbp-B8h] BYREF
  int v171; // [rsp+418h] [rbp-B0h]
  char v172; // [rsp+428h] [rbp-A0h]
  void *v173; // [rsp+438h] [rbp-90h]
  __int64 v174; // [rsp+450h] [rbp-78h]
  __int64 v175; // [rsp+458h] [rbp-70h]
  __int128 v176; // [rsp+468h] [rbp-60h]
  char v177; // [rsp+478h] [rbp-50h]
  void *v178; // [rsp+488h] [rbp-40h]

  if ( thumbnailType == RBX::Players::ThumbnailType::AvatarThumbnail )
  {
    *(_QWORD *)&v83[16] = 0;
    v83[0] = 32;
    *(__m128i *)&v83[1] = _mm_loadu_si128(&xmmword_46F27E);
    v9 = &v83[17];
  }
  else if ( thumbnailType == RBX::Players::ThumbnailType::AvatarBust )
  {
    *(_QWORD *)&v83[16] = 0;
    v83[0] = 28;
    qmemcpy(&v83[1], "bust-thumbnail", 14);
    v9 = &v83[15];
  }
  else
  {
    if ( thumbnailType )
    {
      memset(v83, 0, 24);
      v22 = (__m128i *)operator new(0x30u);
      ptr = v22;
      v156 = *(_OWORD *)&stru_3E79C0.vtable;
      strcpy(v22[1].m128i_i8, "r thumbnailType.");
      *v22 = _mm_loadu_si128((const __m128i *)&xmmword_474249);
      boost::function1<void,std::string>::operator()(a6, &v156);
      if ( (v156 & 1) == 0 )
        goto LABEL_297;
      v21 = ptr;
      goto LABEL_23;
    }
    *(_QWORD *)&v83[16] = 7104768;
    v83[0] = 36;
    *(__m128i *)&v83[1] = _mm_loadu_si128(&xmmword_418D36);
    v9 = &v83[19];
  }
  *v9 = 0;
  if ( thumbnailSize < 7 )
  {
    v10 = RBX::DataModel::get(this);
    RBX::shared_from<RBX::DataModel>(&v159, v10);
    if ( !v159 )
    {
      v152 = 0;
      v153 = 0;
      v153 = (char *)operator new(0x40u);
      v152 = xmmword_3E9280;
      strcpy(v153, "Players:GetUserThumbnailAsync() cannot find DataModel");
      boost::function1<void,std::string>::operator()(a6, &v152);
      if ( (v152 & 1) != 0 )
      {
        v23 = v153;
LABEL_292:
        operator delete(v23);
        goto LABEL_293;
      }
      goto LABEL_293;
    }
    v11 = *(_DWORD *)&a0_1[4 * thumbnailSize];
    ThumbnailUrlConstruction::constructGetUserJsonUrl((RBX::Url *)v168, (__int64)v83, userId, v11, v11);
    ThumbnailUrlConstruction::constructGetUserImageUrl((RBX::Url *)v106, (__int64)v83, userId, v11, v11);
    RBX::Http::Http((RBX::Http *)v170, (const std::string *)v168, RBX::HttpRequestType::Http_RequestPlayers);
    v171 = 6000;
    v12 = v159;
    v13 = v160;
    if ( v160 )
      _InterlockedAdd(v160 + 3, 1u);
    if ( stru_2A69020.value )
    {
      sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      result.lastRequestTime.sec = 0.0;
      size.px = 0;
      if ( RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::fetch(
             (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)((char *)this + 464),
             (const std::string *)v106,
             &result,
             (size_t *)&size,
             1) )
      {
        v158 = (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)((char *)this + 464);
        v167 = v12;
        v82 = v13;
        LODWORD(args.px) = 2;
        boost::make_shared<RBX::Reflection::Tuple,int>(&size, (int *)&args);
        v14 = *(_QWORD *)size.px;
        *(_QWORD *)v14 = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v19 = *(_QWORD *)(v14 + 8);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v19 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v14 + 16), (int)v106, v15, v16, v17, v18);
          if ( !result.isFinal )
            goto LABEL_35;
        }
        else
        {
          if ( v19 )
          {
            (*(void (__fastcall **)(__int64))(v19 + 16))(v14 + 16);
            *(_QWORD *)(v14 + 8) = 0;
          }
          std::string::basic_string(v14 + 16, v106);
          *(_QWORD *)(v14 + 8) = &xmmword_29F1EE8;
          if ( !result.isFinal )
            goto LABEL_35;
        }
        if ( (double)dword_2863580 > (sec - result.lastRequestTime.sec) * 1000.0 )
        {
          v24 = *(_QWORD *)size.px;
          *(_QWORD *)(v24 + 112) = RBX::Reflection::Type::getSingleton<bool>();
          if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
          {
            *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
            qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
            __cxa_guard_release(&byte_29F1F20);
          }
          v26 = *(_QWORD *)(v24 + 120);
          if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v26 == &xmmword_29F1F08 )
          {
            *(_BYTE *)(v24 + 128) = 1;
          }
          else
          {
            if ( v26 )
            {
              (*(void (__fastcall **)(__int64))(v26 + 16))(v24 + 128);
              *(_QWORD *)(v24 + 120) = 0;
            }
            *(_BYTE *)(v24 + 128) = 1;
            *(_QWORD *)(v24 + 120) = &xmmword_29F1F08;
          }
          a0 = size;
          if ( size.pn.pi_ )
            _InterlockedAdd(&size.pn.pi_->use_count_, 1u);
          boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
            (const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *)a5,
            (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v25, &a0));
          pi = a0.pn.pi_;
          v37 = 1;
          if ( a0.pn.pi_ )
          {
            if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
LABEL_65:
          v41 = size.pn.pi_;
          if ( size.pn.pi_ )
          {
            if ( !_InterlockedSub(&size.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
              if ( !_InterlockedSub(&v41->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
            }
          }
          v13 = v82;
          v12 = v167;
          if ( v37 )
            goto LABEL_270;
          goto LABEL_70;
        }
LABEL_35:
        requestCount = result.requestCount;
        if ( !result.requestCount )
        {
          result.requestCount = 1;
          result.lastRequestTime.sec = sec;
          v37 = 0;
          RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::sizeEnforcedInsert(
            v158,
            (const std::string *)v106,
            &result,
            dword_28635B0,
            0);
          goto LABEL_65;
        }
        v166 = (double)dword_2863570;
        v28 = pow((double)dword_28635A0 / 1000.0, (double)result.requestCount);
        v29 = v28 * v166;
        v30 = dword_2863580;
        if ( dword_2863590 <= dword_2863580 )
          v30 = dword_2863590;
        v31 = (double)v30;
        v32 = (sec - result.lastRequestTime.sec) * 1000.0;
        v33 = v158;
        if ( fmin(v29, (double)v30) > v32 )
        {
          v34 = *(_QWORD *)size.px;
          *(_QWORD *)(v34 + 112) = RBX::Reflection::Type::getSingleton<bool>();
          if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
          {
            *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
            qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
            __cxa_guard_release(&byte_29F1F20);
          }
          v36 = *(_QWORD *)(v34 + 120);
          if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v36 == &xmmword_29F1F08 )
          {
            *(_BYTE *)(v34 + 128) = 0;
          }
          else
          {
            if ( v36 )
            {
              (*(void (__fastcall **)(__int64))(v36 + 16))(v34 + 128);
              *(_QWORD *)(v34 + 120) = 0;
            }
            *(_BYTE *)(v34 + 128) = 0;
            *(_QWORD *)(v34 + 120) = &xmmword_29F1F08;
          }
          v164 = size;
          if ( size.pn.pi_ )
            _InterlockedAdd(&size.pn.pi_->use_count_, 1u);
          boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
            (const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *)a5,
            (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v35, &v164));
          v40 = v164.pn.pi_;
          if ( v164.pn.pi_ )
          {
            if ( !_InterlockedSub(&v164.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
              if ( !_InterlockedSub(&v40->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
            }
          }
          v37 = 1;
          RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::sizeEnforcedInsert(
            v33,
            (const std::string *)v106,
            &result,
            dword_28635B0,
            0);
          goto LABEL_65;
        }
        v38 = 1;
        if ( v32 <= v31 + v31 )
        {
          if ( v31 <= v29 )
          {
LABEL_49:
            result.lastRequestTime.sec = sec;
            v37 = 0;
            RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::sizeEnforcedInsert(
              v158,
              (const std::string *)v106,
              &result,
              dword_28635B0,
              0);
            goto LABEL_65;
          }
          v38 = requestCount + 1;
        }
        result.requestCount = v38;
        goto LABEL_49;
      }
      result.lastRequestTime.sec = sec;
      result.isFinal = 0;
      result.requestCount = 1;
      RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::sizeEnforcedInsert(
        (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)((char *)this + 464),
        (const std::string *)v106,
        &result,
        dword_28635B0,
        0);
    }
LABEL_70:
    RBX::weak_from<RBX::Players>((RBX::Players *)this);
    v119.px = v12;
    v119.pn.pi_ = (boost::detail::sp_counted_base *)v13;
    if ( v13 )
      _InterlockedAdd(v13 + 3, 1u);
    v120 = 0;
    v42 = *a5;
    if ( *a5 )
    {
      v120 = *a5;
      if ( (v42 & 1) != 0 )
      {
        v122 = a5[3];
        v121 = _mm_loadu_si128((const __m128i *)(a5 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v121, 0);
      }
    }
    v123 = 0;
    v43 = *a6;
    if ( *a6 )
    {
      v123 = *a6;
      if ( (v43 & 1) != 0 )
      {
        v125 = a6[3];
        v124 = _mm_loadu_si128((const __m128i *)(a6 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v124, 0);
      }
    }
    std::string::basic_string(v126, v106);
    v128 = v162[3];
    v129 = v163;
    if ( v163 )
      _InterlockedAdd((volatile signed __int32 *)(v163 + 12), 1u);
    v130 = v119;
    if ( v119.pn.pi_ )
      _InterlockedAdd(&v119.pn.pi_->weak_count_, 1u);
    v131 = 0;
    if ( v120 )
    {
      v131 = v120;
      if ( (v120 & 1) != 0 )
      {
        v133 = v122;
        v132 = _mm_loadu_si128(&v121);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v120 & 0xFFFFFFFFFFFFFFFELL))(&v121, &v132, 0);
      }
    }
    v134 = 0;
    if ( v123 )
    {
      v134 = v123;
      if ( (v123 & 1) != 0 )
      {
        v136 = v125;
        v135 = _mm_loadu_si128(&v124);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v123 & 0xFFFFFFFFFFFFFFFELL))(&v124, &v135, 0);
      }
    }
    std::string::basic_string(v137, v126);
    v139 = v128;
    v140 = v129;
    if ( v129 )
      _InterlockedAdd((volatile signed __int32 *)(v129 + 12), 1u);
    *(_QWORD *)externalRequest = 0;
    v141 = v130;
    if ( v130.pn.pi_ )
      _InterlockedAdd(&v130.pn.pi_->weak_count_, 1u);
    v142 = 0;
    if ( v131 )
    {
      v142 = v131;
      if ( (v131 & 1) != 0 )
      {
        v144 = v133;
        v143 = _mm_loadu_si128(&v132);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v131 & 0xFFFFFFFFFFFFFFFELL))(&v132, &v143, 0);
      }
    }
    v145 = 0;
    if ( v134 )
    {
      v145 = v134;
      if ( (v134 & 1) != 0 )
      {
        v147 = v136;
        v146 = _mm_loadu_si128(&v135);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v134 & 0xFFFFFFFFFFFFFFFELL))(&v135, &v146, 0);
      }
    }
    std::string::basic_string(v148, v137);
    v150 = v139;
    v151 = v140;
    if ( v140 )
      _InterlockedAdd((volatile signed __int32 *)(v140 + 12), 1u);
    args = v141;
    if ( v141.pn.pi_ )
      _InterlockedAdd(&v141.pn.pi_->weak_count_, 1u);
    v109 = 0;
    if ( v142 )
    {
      v109 = v142;
      if ( (v142 & 1) != 0 )
      {
        v111 = v144;
        v110 = _mm_loadu_si128(&v143);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v142 & 0xFFFFFFFFFFFFFFFELL))(&v143, &v110, 0);
      }
    }
    v112 = 0;
    if ( v145 )
    {
      v112 = v145;
      if ( (v145 & 1) != 0 )
      {
        v114 = v147;
        v113 = _mm_loadu_si128(&v146);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v145 & 0xFFFFFFFFFFFFFFFELL))(&v146, &v113, 0);
      }
    }
    std::string::basic_string(v115, v148);
    v117 = v150;
    v118 = v151;
    if ( v151 )
      _InterlockedAdd((volatile signed __int32 *)(v151 + 12), 1u);
    size = args;
    if ( args.pn.pi_ )
      _InterlockedAdd(&args.pn.pi_->weak_count_, 1u);
    v96 = 0;
    if ( v109 )
    {
      v96 = v109;
      if ( (v109 & 1) != 0 )
      {
        v98 = v111;
        v97 = _mm_loadu_si128(&v110);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v109 & 0xFFFFFFFFFFFFFFFELL))(&v110, &v97, 0);
      }
    }
    v99 = 0;
    if ( v112 )
    {
      v99 = v112;
      if ( (v112 & 1) != 0 )
      {
        v101 = v114;
        v100 = _mm_loadu_si128(&v113);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v112 & 0xFFFFFFFFFFFFFFFELL))(&v113, &v100, 0);
      }
    }
    std::string::basic_string(v102, v115);
    v104 = v117;
    v105 = v118;
    if ( v118 )
      _InterlockedAdd((volatile signed __int32 *)(v118 + 12), 1u);
    *(boost::shared_ptr<const RBX::Reflection::Tuple> *)&result.isFinal = size;
    if ( size.pn.pi_ )
      _InterlockedAdd(&size.pn.pi_->weak_count_, 1u);
    *(_QWORD *)&result.requestCount = 0;
    if ( v96 )
    {
      *(_QWORD *)&result.requestCount = v96;
      if ( (v96 & 1) != 0 )
      {
        v87 = v98;
        v86 = _mm_loadu_si128(&v97);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v96 & 0xFFFFFFFFFFFFFFFELL))(&v97, &v86, 0);
      }
    }
    v88 = 0;
    if ( v99 )
    {
      v88 = v99;
      if ( (v99 & 1) != 0 )
      {
        v90 = v101;
        v89 = _mm_loadu_si128(&v100);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v99 & 0xFFFFFFFFFFFFFFFELL))(&v100, &v89, 0);
      }
    }
    std::string::basic_string(v91, v102);
    v93 = v104;
    v94 = v105;
    if ( v105 )
      _InterlockedAdd((volatile signed __int32 *)(v105 + 12), 1u);
    v44 = (char *)operator new(0x78u);
    *(_QWORD *)v44 = *(_QWORD *)&result.isFinal;
    v45 = result.lastRequestTime.sec;
    *((_QWORD *)v44 + 1) = *(_QWORD *)&result.lastRequestTime.sec;
    if ( v45 != 0.0 )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v45 + 12LL), 1u);
    *((_QWORD *)v44 + 2) = 0;
    v46 = *(_QWORD *)&result.requestCount;
    if ( *(_QWORD *)&result.requestCount )
    {
      *((_QWORD *)v44 + 2) = *(_QWORD *)&result.requestCount;
      if ( (v46 & 1) != 0 )
      {
        *((_QWORD *)v44 + 5) = v87;
        *(__m128i *)(v44 + 24) = _mm_loadu_si128(&v86);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, char *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(&v86, v44 + 24, 0);
      }
    }
    *((_QWORD *)v44 + 6) = 0;
    v47 = v88;
    if ( v88 )
    {
      *((_QWORD *)v44 + 6) = v88;
      if ( (v47 & 1) != 0 )
      {
        *((_QWORD *)v44 + 9) = v90;
        *(__m128i *)(v44 + 56) = _mm_loadu_si128(&v89);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, char *, _QWORD))(v47 & 0xFFFFFFFFFFFFFFFELL))(&v89, v44 + 56, 0);
      }
    }
    std::string::basic_string(v44 + 80, v91);
    *((_QWORD *)v44 + 13) = v93;
    v51 = v94;
    *((_QWORD *)v44 + 14) = v94;
    if ( v51 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v51 + 12), 1u);
      v52 = v94;
      v162[0] = v44;
      if ( v94 && !_InterlockedSub((volatile signed __int32 *)(v94 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 24LL))(v52);
    }
    else
    {
      v162[0] = v44;
    }
    if ( (v91[0] & 1) != 0 )
      operator delete(v92);
    if ( v88 )
    {
      if ( (v88 & 1) == 0 )
      {
        v53 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v88 & 0xFFFFFFFFFFFFFFFELL);
        if ( v53 )
          v53(&v89, &v89, 2);
      }
      v88 = 0;
    }
    if ( *(_QWORD *)&result.requestCount )
    {
      if ( (result.requestCount & 1) == 0 )
      {
        v54 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)&result.requestCount
                                                                   & 0xFFFFFFFFFFFFFFFELL);
        if ( v54 )
          v54(&v86, &v86, 2);
      }
      *(_QWORD *)&result.requestCount = 0;
    }
    v55 = result.lastRequestTime.sec;
    if ( *(_QWORD *)&result.lastRequestTime.sec
      && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&result.lastRequestTime.sec + 12LL), 1u) )
    {
      (*(void (__fastcall **)(double))(**(_QWORD **)&v55 + 24LL))(COERCE_DOUBLE(*(_QWORD *)&v55));
    }
    v56 = v105;
    if ( v105 && !_InterlockedSub((volatile signed __int32 *)(v105 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 24LL))(v56);
    if ( (v102[0] & 1) != 0 )
      operator delete(v103);
    if ( v99 )
    {
      if ( (v99 & 1) == 0 )
      {
        v57 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
        if ( v57 )
          v57(&v100, &v100, 2);
      }
      v99 = 0;
    }
    if ( v96 )
    {
      if ( (v96 & 1) == 0 )
      {
        v58 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
        if ( v58 )
          v58(&v97, &v97, 2);
      }
      v96 = 0;
    }
    v59 = size.pn.pi_;
    if ( size.pn.pi_ && !_InterlockedSub(&size.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
    v60 = v118;
    if ( v118 && !_InterlockedSub((volatile signed __int32 *)(v118 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 24LL))(v60);
    if ( (v115[0] & 1) != 0 )
      operator delete(v116);
    if ( v112 )
    {
      if ( (v112 & 1) == 0 )
      {
        v61 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v112 & 0xFFFFFFFFFFFFFFFELL);
        if ( v61 )
          v61(&v113, &v113, 2);
      }
      v112 = 0;
    }
    if ( v109 )
    {
      if ( (v109 & 1) == 0 )
      {
        v62 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v109 & 0xFFFFFFFFFFFFFFFELL);
        if ( v62 )
          v62(&v110, &v110, 2);
      }
      v109 = 0;
    }
    v63 = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
    *(_QWORD *)externalRequest = &off_292BEC8;
    v64 = v151;
    if ( v151 && !_InterlockedSub((volatile signed __int32 *)(v151 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 24LL))(v64);
    if ( (v148[0] & 1) != 0 )
      operator delete(v149);
    if ( v145 )
    {
      if ( (v145 & 1) == 0 )
      {
        v65 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v145 & 0xFFFFFFFFFFFFFFFELL);
        if ( v65 )
          v65(&v146, &v146, 2);
      }
      v145 = 0;
    }
    if ( v142 )
    {
      if ( (v142 & 1) == 0 )
      {
        v66 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v142 & 0xFFFFFFFFFFFFFFFELL);
        if ( v66 )
          v66(&v143, &v143, 2);
      }
      v142 = 0;
    }
    v67 = v141.pn.pi_;
    if ( v141.pn.pi_ && !_InterlockedSub(&v141.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
    v68 = v140;
    if ( v140 && !_InterlockedSub((volatile signed __int32 *)(v140 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 24LL))(v68);
    if ( (v137[0] & 1) != 0 )
      operator delete(v138);
    if ( v134 )
    {
      if ( (v134 & 1) == 0 )
      {
        v69 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v134 & 0xFFFFFFFFFFFFFFFELL);
        if ( v69 )
          v69(&v135, &v135, 2);
      }
      v134 = 0;
    }
    if ( v131 )
    {
      if ( (v131 & 1) == 0 )
      {
        v70 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v131 & 0xFFFFFFFFFFFFFFFELL);
        if ( v70 )
          v70(&v132, &v132, 2);
      }
      v131 = 0;
    }
    v71 = v130.pn.pi_;
    if ( v130.pn.pi_ && !_InterlockedSub(&v130.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 3))(v71);
    RBX::Http::get((RBX::Http *)v170, (__int64 *)externalRequest, 0, v48, v49, v50);
    if ( *(_QWORD *)externalRequest )
    {
      if ( !externalRequest[0] )
      {
        v72 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
        if ( v72 )
          v72(v162, v162, 2);
      }
      *(_QWORD *)externalRequest = 0;
    }
    v73 = v129;
    if ( v129 && !_InterlockedSub((volatile signed __int32 *)(v129 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 24LL))(v73);
    if ( (v126[0] & 1) != 0 )
      operator delete(v127);
    if ( v123 )
    {
      if ( (v123 & 1) == 0 )
      {
        v74 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v123 & 0xFFFFFFFFFFFFFFFELL);
        if ( v74 )
          v74(&v124, &v124, 2);
      }
      v123 = 0;
    }
    if ( v120 )
    {
      if ( (v120 & 1) == 0 )
      {
        v75 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v120 & 0xFFFFFFFFFFFFFFFELL);
        if ( v75 )
          v75(&v121, &v121, 2);
      }
      v120 = 0;
    }
    v76 = v119.pn.pi_;
    if ( v119.pn.pi_ && !_InterlockedSub(&v119.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 3))(v76);
    v77 = v163;
    if ( v163 && !_InterlockedSub((volatile signed __int32 *)(v163 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 24LL))(v77);
LABEL_270:
    if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    if ( (v177 & 1) != 0 )
      operator delete(v178);
    v78 = (_QWORD *)*((_QWORD *)&v176 + 1);
    if ( *((_QWORD *)&v176 + 1) )
    {
      if ( v175 )
      {
        v79 = v174;
        v80 = *(void ***)(*((_QWORD *)&v176 + 1) + 8 * v174);
        do
        {
          v78[v79] = *v80;
          if ( ((_BYTE)v80[5] & 1) != 0 )
            operator delete(v80[7]);
          if ( ((_BYTE)v80[2] & 1) != 0 )
            operator delete(v80[4]);
          operator delete(v80);
          --v175;
          v80 = (void **)v78[v79];
        }
        while ( v80 );
        v78 = (_QWORD *)*((_QWORD *)&v176 + 1);
      }
      operator delete(v78);
      v176 = 0;
    }
    if ( (v172 & 1) != 0 )
    {
      operator delete(v173);
      if ( (v106[0] & 1) == 0 )
      {
LABEL_287:
        if ( (v168[0] & 1) == 0 )
          goto LABEL_293;
        goto LABEL_291;
      }
    }
    else if ( (v106[0] & 1) == 0 )
    {
      goto LABEL_287;
    }
    operator delete(v107);
    if ( (v168[0] & 1) != 0 )
    {
LABEL_291:
      v23 = (char *)v169;
      goto LABEL_292;
    }
LABEL_293:
    v81 = v160;
    if ( v160 && !_InterlockedSub(v160 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
      if ( !_InterlockedSub(v81 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
    }
LABEL_297:
    if ( (v83[0] & 1) == 0 )
      return;
    goto LABEL_298;
  }
  v154 = 0;
  v155 = 0;
  v20 = (__m128i *)operator new(0x30u);
  v155 = v20;
  v154 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy(v20[1].m128i_i8, "r thumbnailSize.");
  *v20 = _mm_loadu_si128((const __m128i *)&xmmword_3F9E8D);
  boost::function1<void,std::string>::operator()(a6, &v154);
  if ( (v154 & 1) == 0 )
    goto LABEL_297;
  v21 = v155;
LABEL_23:
  operator delete(v21);
  if ( (v83[0] & 1) == 0 )
    return;
LABEL_298:
  operator delete(*(void **)&v83[16]);
}


// Address: 0x19d58a0 | Name: _ZN3RBX7Players22DEV_setLocalPlayerInfoElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_14MembershipTypeEb
void __fastcall RBX::Players::DEV_setLocalPlayerInfo(
        RBX::Instance *this,
        int64_t value,
        __int64 a3,
        RBX::MembershipType a4,
        bool a5)
{
  RBX::DataModel *v9; // rax
  std::runtime_error *exception; // rbp
  __int64 v11; // rdi
  __int64 v12; // rbp
  unsigned __int8 v13[16]; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  RBX::Security::Identity identity; // [rsp+18h] [rbp-50h] BYREF
  RBX::Security::Impersonator v16; // [rsp+28h] [rbp-40h] BYREF

  v9 = RBX::DataModel::get(this);
  if ( stru_2A5CCA0.value || stru_2A3EAE0.value )
  {
    if ( !v9 )
      goto LABEL_3;
  }
  else if ( !v9 || !stru_2A3EAA8.value )
  {
LABEL_3:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "Players::DEV_setLocalPlayerInfo should only be used from China licensing Lua app");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::COM, 0);
  RBX::Security::Impersonator::Impersonator(&v16, identity);
  v11 = *((_QWORD *)this + 44);
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 112LL))(v11, a3);
    v12 = *((_QWORD *)this + 44);
    std::string::basic_string(v13, a3);
    RBX::Player::setDisplayName(v12, v13);
    if ( (v13[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Player::setUserId(*((RBX::Player **)this + 44), value);
    RBX::Player::setMembershipType(*((RBX::Player **)this + 44), a4);
    RBX::Player::setUnder13(*((RBX::Player **)this + 44), a5);
  }
  RBX::Instance::raisePropertyChanged(this, &stru_2A69338);
  RBX::Security::Impersonator::~Impersonator(&v16);
}


// Address: 0x19d5a20 | Name: _ZN3RBX7Players12setRealPlaceEv
void __fastcall RBX::Players::setRealPlace(RBX::Players *this)
{
  *((_BYTE *)this + 712) = 1;
}


// Address: 0x19d5a30 | Name: _ZN3RBX23buildBasicChatBitStreamEjPKNS_8InstanceES2_h
RBX::Network::NetworkStream **__fastcall RBX::buildBasicChatBitStream(
        RBX::Network::NetworkStream **a1,
        RBX::PeerId::Type localPeerId,
        const RBX::Instance *sender,
        const RBX::Instance *receiver,
        unsigned __int8 chatType)
{
  RBX::Network::NetworkStream *v9; // rdi
  FLog::Channel v10; // bl
  RBX::Network::NetworkStream *v11; // rbx
  FLog::Channel v12; // bl
  RBX::Network::NetworkStream *v13; // rbx
  unsigned __int8 outByteArray[4]; // [rsp+4h] [rbp-44h] BYREF
  RBX::Guid inByteArray[2]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  boost::make_shared<RBX::Network::NetworkStream>();
  v9 = *a1;
  LOBYTE(inByteArray[0].scope.peerId.peerId) = chatType;
  RBX::Network::NetworkStream::writeBytes(v9, inByteArray, 1u);
  if ( sender )
  {
    v10 = byte_2A269F8;
    if ( byte_2A269F8 )
    {
      RBX::Guid::readableString(inByteArray, &sender->guid, 4);
      FLog::FastLogS(v10, "senderGUID: %s", (const std::string *)inByteArray);
      if ( (inByteArray[0].scope.peerId.peerId & 1) != 0 )
        operator delete(ptr);
    }
    RBX::Network::serializeGuidScope(*a1, localPeerId, (const RBX::Guid::Scope *)&sender->guid);
    v11 = *a1;
    inByteArray[0].scope.peerId.peerId = sender->guid.index;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(v11, outByteArray, 4u);
  }
  if ( receiver )
  {
    v12 = byte_2A269F8;
    if ( byte_2A269F8 )
    {
      RBX::Guid::readableString(inByteArray, &receiver->guid, 4);
      FLog::FastLogS(v12, "senderGUID: %s", (const std::string *)inByteArray);
      if ( (inByteArray[0].scope.peerId.peerId & 1) != 0 )
        operator delete(ptr);
    }
    RBX::Network::serializeGuidScope(*a1, localPeerId, (const RBX::Guid::Scope *)&receiver->guid);
    v13 = *a1;
    inByteArray[0].scope.peerId.peerId = receiver->guid.index;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(v13, outByteArray, 4u);
  }
  return a1;
}


// Address: 0x19d5c00 | Name: _ZN3RBX7Players15isNetworkClientEPNS_8InstanceE
bool __fastcall RBX::Players::isNetworkClient(RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x19d5c40 | Name: _ZNK3RBX7Players12getRealPlaceEv
bool __fastcall RBX::Players::getRealPlace(const RBX::Players *this)
{
  return *((_BYTE *)this + 712);
}


// Address: 0x19d5c50 | Name: _ZN3RBX7PlayersC2Ev
void __fastcall RBX::Players::Players(RBX::Players *this)
{
  std::vector<boost::shared_ptr<RBX::Instance>> *v2; // rbx
  char *v3; // r14
  char *v4; // rbx
  volatile signed __int32 *v5; // r15
  void *v6; // rdi
  void *ptr[2]; // [rsp+10h] [rbp-48h] BYREF
  void *v8; // [rsp+20h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_292D178;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *(_QWORD *)this = &off_292BB20;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = (char *)this + 248;
  *((_WORD *)this + 132) = 256;
  *((_DWORD *)this + 67) = 1084227584;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = (char *)this + 288;
  *((_QWORD *)this + 37) = (char *)this + 288;
  *((_QWORD *)this + 38) = 0;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  v2 = (std::vector<boost::shared_ptr<RBX::Instance>> *)operator new(0x18u);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(v2, (const std::vector<boost::shared_ptr<RBX::Instance>> *)ptr);
  *((_QWORD *)this + 39) = v2;
  *((_QWORD *)this + 40) = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 312),
    v2,
    (boost::detail::shared_count *)this + 40);
  v3 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v4 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v6 = ptr[0];
    }
    else
    {
      do
      {
        v5 = (volatile signed __int32 *)*((_QWORD *)v4 - 1);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 16;
      }
      while ( v3 != v4 );
      v6 = ptr[0];
    }
    ptr[1] = v3;
    operator delete(v6);
  }
  *((_QWORD *)this + 41) = 0;
  *((_DWORD *)this + 84) = 12;
  *((_QWORD *)this + 47) = 0;
  *(_OWORD *)((char *)this + 356) = 0;
  *(_OWORD *)((char *)this + 340) = 0;
  *((_QWORD *)this + 48) = &dword_2863558;
  *(_OWORD *)((char *)this + 392) = 0;
  *((RBX::Time *)this + 51) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 53) = &dword_28635C0;
  *((_OWORD *)this + 27) = 0;
  *((RBX::Time *)this + 56) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 114) = 0;
  *((_QWORD *)this + 58) = &off_292D2B8;
  *((_QWORD *)this + 59) = (char *)this + 472;
  *((_QWORD *)this + 60) = (char *)this + 472;
  *((_QWORD *)this + 61) = 0;
  *((_BYTE *)this + 496) = 0;
  *(_OWORD *)((char *)this + 504) = 0x10u;
  *((_DWORD *)this + 130) = 1065353216;
  *((_OWORD *)this + 33) = 0;
  *((_QWORD *)this + 68) = 0;
  *((RBX::Time *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_BYTE *)this + 560) = 1;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_QWORD *)this + 73) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 37) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_BYTE *)this + 616) = 1;
  *((_OWORD *)this + 39) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_QWORD *)this + 81) = 0x3FA999999999999ALL;
  *((_DWORD *)this + 164) = 0;
  *(_OWORD *)((char *)this + 664) = 0;
  *((_BYTE *)this + 680) = 1;
  *((_OWORD *)this + 64) = 0;
  *(_OWORD *)((char *)this + 697) = 0;
  *((_OWORD *)this + 43) = 0;
  memset((char *)this + 720, 0, 0x128u);
  *((_QWORD *)this + 127) = (char *)this + 1024;
  *((_BYTE *)this + 460) = 0;
  ptr[1] = 0;
  v8 = 0;
  LOBYTE(ptr[0]) = 14;
  *(void **)((char *)ptr + 1) = (void *)0x73726579616C50LL;
  (*(void (__fastcall **)(RBX::Players *, void **))(*(_QWORD *)this + 112LL))(this, ptr);
  if ( ((__int64)ptr[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x19d6600 | Name: _ZN3RBX7PlayersD2Ev
void __fastcall RBX::Players::~Players(RBX::Players *this)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  volatile signed __int32 *v6; // r14
  volatile signed __int32 *v7; // r14
  volatile signed __int32 *v8; // r14
  volatile signed __int32 *v9; // r14
  __int64 v10; // rax
  RBX::Players *v11; // rbx
  __int64 v12; // rdx
  RBX::Players *v13; // r12
  RBX::GuidItem<RBX::Instance>::Registry *v14; // rbx
  volatile signed __int32 *v15; // r14
  volatile signed __int32 *v16; // r14
  volatile signed __int32 *v17; // r14
  volatile signed __int32 *v18; // r14
  volatile signed __int32 *v19; // r14

  *(_QWORD *)this = &off_292BB20;
  *((_QWORD *)this + 41) = 0;
  std::__tree<std::__value_type<long,std::set<std::string>>,std::__map_value_compare<long,std::__value_type<long,std::set<std::string>>,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<std::string>>>>::destroy(
    (std::__tree<std::__value_type<long,std::set<std::string> >,std::__map_value_compare<long,std::__value_type<long,std::set<std::string> >,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<std::string> > > > *)((char *)this + 1016),
    *((std::__tree<std::__value_type<long,std::set<std::string> >,std::__map_value_compare<long,std::__value_type<long,std::set<std::string> >,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<std::string> > > >::__node_pointer *)this
    + 128));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 126);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 125);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 124);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 123);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 122);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 121);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 120);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 119);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 118);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 117);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 116);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 115);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 114);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 113);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 112);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 111);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 110);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 109);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 108);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 107);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 106);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 105);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 104);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 103);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 102);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 101);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 100);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 99);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 98);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 97);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 96);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 95);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 94);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 93);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 92);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 91);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 90);
  v2 = *((_QWORD *)this + 86);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 87);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 86);
    }
    else
    {
      do
      {
        v4 = v3 - 56;
        if ( (*(_BYTE *)(v3 - 48) & 1) != 0 )
          operator delete(*(void **)(v3 - 32));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 86);
    }
    *((_QWORD *)this + 87) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 80);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 72);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::~LRUCache((RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)((char *)this + 464));
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 45);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( *((_QWORD *)this + 38) )
  {
    v10 = *((_QWORD *)this + 36);
    v11 = (RBX::Players *)*((_QWORD *)this + 37);
    v12 = *(_QWORD *)v11;
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(v10 + 8);
    **(_QWORD **)(v10 + 8) = v12;
    *((_QWORD *)this + 38) = 0;
    if ( v11 != (RBX::Players *)((char *)this + 288) )
    {
      do
      {
        v13 = (RBX::Players *)*((_QWORD *)v11 + 1);
        RBX::ChatMessage::~ChatMessage((RBX::Players *)((char *)v11 + 16));
        operator delete(v11);
        v11 = v13;
      }
      while ( v13 != (RBX::Players *)((char *)this + 288) );
    }
  }
  v14 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
  if ( v14 && !_InterlockedSub(&v14->refs.v, 1u) )
  {
    RBX::GuidItem<RBX::Instance>::Registry::~Registry(v14);
    operator delete(v14);
  }
  boost::scoped_ptr<RBX::AbuseReporter>::~scoped_ptr((boost::scoped_ptr<RBX::AbuseReporter> *)this + 34);
  std::__tree<std::string>::destroy(
    (std::__tree<std::string> *)this + 10,
    *((std::__tree<std::string>::__node_pointer *)this + 31));
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x19d6b30 | Name: _ZN3RBX7Players13setConnectionEPNS_7Network17ConcurrentRakPeerE
void __fastcall RBX::Players::setConnection(RBX::Players *this, RBX::Network::ConcurrentRakPeer *rakPeer)
{
  *((_QWORD *)this + 41) = rakPeer;
}


// Address: 0x19d6b40 | Name: _ZN3RBX7PlayersD0Ev
void __fastcall RBX::Players::~Players(RBX::Players *this)
{
  RBX::Players::~Players(this);
  operator delete(this);
}


// Address: 0x19d6b60 | Name: _ZN3RBX15valueTableGet64EN5boost10shared_ptrIKNS0_9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_10Reflection7VariantENS0_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SC_EEEEEEEERSI_Pl
char __fastcall RBX::valueTableGet64(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable,
        const std::string *key,
        int64_t *outValue)
{
  unsigned __int64 v4; // rdx
  int (**v5)(void); // r11
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax

  valueTable.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&valueTable.px->table_.current_;
  v4 = (unsigned __int8)valueTable.pn.pi_->_vptr$sp_counted_base;
  if ( (v4 & 1) == 0 )
  {
    v5 = (int (**)(void))((char *)&valueTable.pn.pi_->_vptr$sp_counted_base + 1);
    v6 = v4 >> 1;
    if ( v6 )
      goto LABEL_3;
LABEL_7:
    v8 = 0;
    goto LABEL_12;
  }
  v5 = valueTable.pn.pi_[1]._vptr$sp_counted_base;
  v6 = *(_QWORD *)&valueTable.pn.pi_->use_count_;
  if ( !v6 )
    goto LABEL_7;
LABEL_3:
  v7 = v6 & 1;
  if ( v6 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v9 = v7 - v6;
  v8 = 0;
  do
  {
    v10 = v8 ^ (*(char *)v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v8 = v10 ^ (*((char *)v5 + 1) + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v5 = (int (**)(void))((char *)v5 + 2);
    v9 += 2LL;
  }
  while ( v9 );
  if ( v7 )
LABEL_11:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *(char *)v5;
LABEL_12:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &valueTable.px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)valueTable.pn.pi_,
                (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
  if ( !v11.node_ || !*(_BYTE *)(*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
    return 0;
  *(_QWORD *)key = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v11.node_->value_base_.data_.data_.align_
                                                                                        + 3));
  return 1;
}


// Address: 0x19d6cb0 | Name: _ZN3RBX7Players15getPlayerByNameENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Players::getPlayerByName(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // r13
  __int64 *v4; // rax
  __int64 v5; // rbp
  unsigned __int8 *v6; // r15
  _QWORD *v7; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // ecx
  _QWORD *v11; // rax
  volatile signed __int32 *v12; // rcx
  unsigned __int8 *v13; // r12
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int8 *v16; // r12
  unsigned __int64 v17; // rcx
  unsigned __int8 *v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int8 *v20; // rbx
  unsigned __int8 *v21; // r14
  unsigned __int8 *v22; // r14
  unsigned __int64 v23; // r13
  __int64 v24; // rbp
  signed __int8 v25; // bl
  __int64 v26; // rax
  char v27; // r15
  unsigned __int8 v28; // bl
  __int64 v29; // rax
  __int64 v30; // rbx
  unsigned __int8 *v32; // r13
  unsigned __int64 v33; // r15
  unsigned __int8 *v34; // r12
  volatile signed __int32 *v35; // rbx
  std::locale v37; // [rsp+8h] [rbp-90h] BYREF
  volatile signed __int32 *v38; // [rsp+10h] [rbp-88h]
  std::locale v39; // [rsp+18h] [rbp-80h] BYREF
  unsigned __int8 *v40; // [rsp+20h] [rbp-78h]
  __int64 v41; // [rsp+28h] [rbp-70h]
  __int64 v42; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v43; // [rsp+38h] [rbp-60h]
  unsigned __int64 v44; // [rsp+40h] [rbp-58h]
  unsigned __int64 v45; // [rsp+48h] [rbp-50h]
  __int64 v46; // [rsp+50h] [rbp-48h]
  unsigned __int8 *v47; // [rsp+58h] [rbp-40h]
  unsigned __int64 v48; // [rsp+60h] [rbp-38h]

  v3 = a1;
  v4 = *(__int64 **)(a2 + 312);
  v5 = *v4;
  v46 = v4[1];
  v42 = a1;
  if ( v5 != v46 )
  {
    v6 = a3;
    v43 = a3 + 1;
    v40 = a3;
    do
    {
      v7 = *(_QWORD **)v5;
      if ( !*(_QWORD *)v5
        || (v8 = v7[3],
            DescriptorPtr = Class_getDescriptorPtr(0),
            v10 = *(unsigned __int16 *)(v8 + 726) - *((unsigned __int16 *)DescriptorPtr + 363),
            v7 = (_QWORD *)*((unsigned __int16 *)DescriptorPtr + 364),
            v10 > (unsigned int)v7) )
      {
        *(_OWORD *)v3 = 0;
        sub_D9C950(v7);
      }
      v11 = *(_QWORD **)v5;
      *(_QWORD *)v3 = *(_QWORD *)v5;
      v12 = *(volatile signed __int32 **)(v5 + 8);
      *(_QWORD *)(v3 + 8) = v12;
      if ( v12 )
      {
        v38 = v12;
        _InterlockedAdd(v12 + 2, 1u);
      }
      else
      {
        v38 = 0;
      }
      v13 = (unsigned __int8 *)v11[8];
      std::locale::locale(&v39);
      std::locale::locale(&v37, &v39);
      v14 = *v13;
      if ( (v14 & 1) != 0 )
      {
        v15 = *((_QWORD *)v13 + 1);
        v16 = (unsigned __int8 *)*((_QWORD *)v13 + 2);
      }
      else
      {
        v16 = v13 + 1;
        v15 = v14 >> 1;
      }
      v17 = *v6;
      if ( (v17 & 1) != 0 )
      {
        v18 = (unsigned __int8 *)*((_QWORD *)v6 + 2);
        v19 = *((_QWORD *)v6 + 1);
      }
      else
      {
        v19 = v17 >> 1;
        v18 = v43;
      }
      v20 = v16;
      v21 = v18;
      if ( v15 && (v20 = v16, v21 = v18, v19) )
      {
        v22 = v18;
        v41 = v5;
        v44 = v19;
        v23 = v19 - 1;
        v45 = v15;
        v48 = v15 - 1;
        v24 = 0;
        while ( 1 )
        {
          v25 = v16[v24];
          v26 = std::locale::use_facet(&v37, &std::ctype<char>::id);
          v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 24LL))(v26, (unsigned int)v25);
          v28 = v22[v24];
          v29 = std::locale::use_facet(&v37, &std::ctype<char>::id);
          if ( v27 != (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 24LL))(
                        v29,
                        (unsigned int)(char)v28) )
            break;
          v30 = v24 + 1;
          if ( v23 != v24 && v48 != v24++ )
            continue;
          v18 = v22;
          v21 = &v22[v30];
          v20 = &v16[v30];
          v6 = v40;
          v5 = v41;
          v15 = v45;
          v19 = v44;
          goto LABEL_21;
        }
        std::locale::~locale(&v37);
        std::locale::~locale(&v39);
        v32 = v40;
        v5 = v41;
      }
      else
      {
LABEL_21:
        v47 = v18;
        v32 = v6;
        v33 = v19;
        v34 = &v16[v15];
        std::locale::~locale(&v37);
        std::locale::~locale(&v39);
        if ( v20 == v34 && v21 == &v47[v33] )
          return v42;
      }
      v35 = v38;
      if ( v38 )
      {
        if ( !_InterlockedSub(v38 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
          if ( !_InterlockedSub(v35 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
        }
      }
      v5 += 16;
      v6 = v32;
      v3 = v42;
    }
    while ( v5 != v46 );
  }
  *(_OWORD *)v3 = 0;
  return v42;
}


// Address: 0x19d6fc0 | Name: _ZN3RBX7Players29onReceivedRawGetUserIdSuccessEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvlEEENSC_IFvSB_EEE
void __fastcall RBX::Players::onReceivedRawGetUserIdSuccess(_QWORD *a1, std::string *a2, _QWORD *a3, _QWORD *a4)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int64_t *v9; // rcx
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v11; // rdi
  char v12; // bp
  const char *v13; // rdx
  void *v14; // rdi
  boost::detail::sp_counted_base *v15; // rbp
  __int128 v16; // [rsp+0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+10h] [rbp-D8h]
  __int128 v18; // [rsp+20h] [rbp-C8h] BYREF
  void *v19; // [rsp+30h] [rbp-B8h]
  __int128 v20; // [rsp+40h] [rbp-A8h] BYREF
  void *v21; // [rsp+50h] [rbp-98h]
  __int128 v22; // [rsp+60h] [rbp-88h] BYREF
  void *v23; // [rsp+70h] [rbp-78h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+80h] [rbp-68h] BYREF
  __int128 v25; // [rsp+90h] [rbp-58h] BYREF
  void *v26; // [rsp+A0h] [rbp-48h]
  __int64 v27; // [rsp+A8h] [rbp-40h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+B0h] [rbp-38h] BYREF

  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + 2);
    do
    {
      if ( !v7 )
        goto LABEL_18;
      v8 = v7;
      v7 = _InterlockedCompareExchange(v5 + 2, v7 + 1, v7);
    }
    while ( v8 != v7 );
    if ( !*a1 )
      goto LABEL_19;
    result = 0;
    v18 = 0;
    v19 = 0;
    if ( RBX::LuaWebService::parseWebJSONResponseHelper(a2, 0, &result, (std::string *)&v18) )
    {
      pi = result.pn.pi_;
      valueTable = result;
      if ( result.pn.pi_ )
        _InterlockedAdd(&result.pn.pi_->use_count_, 1u);
      v16 = 0;
      ptr = 0;
      LOBYTE(v16) = 4;
      *(_WORD *)((char *)&v16 + 1) = 25673;
      BYTE3(v16) = 0;
      v11.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&valueTable;
      v11.pn.pi_ = (boost::detail::sp_counted_base *)&v16;
      v12 = RBX::valueTableGet64(v11, (const std::string *)&v27, v9);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( v12 )
      {
        if ( !*a3 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&v16, "call to empty boost::function");
          *(_QWORD *)&v16 = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v16);
        }
        (*(void (__fastcall **)(_QWORD *, __int64))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, v27);
        goto LABEL_34;
      }
      v22 = 0;
      v23 = 0;
      v23 = operator new(0x50u);
      v22 = xmmword_3E5ED0;
      strcpy((char *)v23, "Players:GetUserIdFromName() failed because the user does not exist");
      boost::function1<void,std::string>::operator()(a4, &v22);
      if ( (v22 & 1) == 0 )
      {
LABEL_34:
        if ( (v18 & 1) != 0 )
          operator delete(v19);
        v15 = result.pn.pi_;
        if ( result.pn.pi_ )
        {
          if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
            if ( !_InterlockedSub(&v15->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
          }
        }
        goto LABEL_21;
      }
      v14 = v23;
    }
    else
    {
      if ( (v18 & 1) != 0 )
        v13 = (const char *)v19;
      else
        v13 = (char *)&v18 + 1;
      RBX::format((RBX *)&v25, "Players:GetUserIdFromName() failed because %s", v13);
      boost::function1<void,std::string>::operator()(a4, &v25);
      if ( (v25 & 1) == 0 )
        goto LABEL_34;
      v14 = v26;
    }
    operator delete(v14);
    goto LABEL_34;
  }
LABEL_18:
  v5 = 0;
LABEL_19:
  v21 = operator new(0x40u);
  v20 = xmmword_3E4DA0;
  strcpy((char *)v21, "Players:GetUserIdFromName() failed because of an unknown error.");
  boost::function1<void,std::string>::operator()(a4, &v20);
  if ( (v20 & 1) != 0 )
    operator delete(v21);
LABEL_21:
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x19d7460 | Name: _ZN3RBX7Players27onReceivedRawGetUserIdErrorEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvSB_EEE
void __fastcall RBX::Players::onReceivedRawGetUserIdError(_QWORD *a1, unsigned __int8 *a2, _QWORD *a3)
{
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  unsigned __int64 v7; // rax
  const char *v8; // rcx
  char *v9; // rdi
  __int128 v10; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  char *v13; // [rsp+30h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  char *v15; // [rsp+50h] [rbp-18h]

  v4 = (volatile signed __int32 *)a1[1];
  if ( v4 )
  {
    v5 = *((_DWORD *)v4 + 2);
    do
    {
      if ( !v5 )
        goto LABEL_10;
      v6 = v5;
      v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
    }
    while ( v6 != v5 );
    if ( !*a1 )
      goto LABEL_11;
    v7 = *a2;
    if ( (v7 & 1) != 0 )
    {
      if ( *((_QWORD *)a2 + 1) )
      {
LABEL_8:
        if ( (v7 & 1) != 0 )
          v8 = (const char *)*((_QWORD *)a2 + 2);
        else
          v8 = (const char *)(a2 + 1);
        RBX::format((RBX *)&v14, "Players:GetUserIdFromName() failed because %s", v8);
        boost::function1<void,std::string>::operator()(a3, &v14);
        if ( (v14 & 1) != 0 )
        {
          v9 = v15;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
    }
    else if ( v7 >> 1 )
    {
      goto LABEL_8;
    }
    v13 = (char *)operator new(0x40u);
    v12 = xmmword_3E4DA0;
    strcpy(v13, "Players:GetUserIdFromName() failed because of an unknown error.");
    boost::function1<void,std::string>::operator()(a3, &v12);
    if ( (v12 & 1) == 0 )
      goto LABEL_14;
    v9 = v13;
    goto LABEL_13;
  }
LABEL_10:
  v4 = 0;
LABEL_11:
  ptr = operator new(0x40u);
  v10 = xmmword_3E4DA0;
  strcpy((char *)ptr, "Players:GetUserIdFromName() failed because of an unknown error.");
  boost::function1<void,std::string>::operator()(a3, &v10);
  if ( (v10 & 1) != 0 )
  {
    v9 = (char *)ptr;
LABEL_13:
    operator delete(v9);
  }
LABEL_14:
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x19d76b0 | Name: _ZN3RBX7Players13getPlayerByIDEl
__int64 __fastcall RBX::Players::getPlayerByID(__int64 a1, RBX::Players *this, int64_t userID)
{
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  const RBX::Player *v8; // rdi
  volatile signed __int32 *v9; // r12
  int64_t v10; // rax
  int64_t v11; // r13

  v4 = (__int64 *)*((_QWORD *)this + 39);
  v5 = *v4;
  v6 = v4[1];
  if ( *v4 == v6 )
  {
LABEL_11:
    *(_OWORD *)a1 = 0;
  }
  else
  {
    while ( 1 )
    {
      v8 = *(const RBX::Player **)v5;
      *(_QWORD *)a1 = *(_QWORD *)v5;
      v9 = *(volatile signed __int32 **)(v5 + 8);
      *(_QWORD *)(a1 + 8) = v9;
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      v10 = RBX::Player::getUserID(v8);
      v11 = v10;
      if ( v9 )
      {
        if ( v10 != userID && !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      if ( v11 == userID )
        break;
      v5 += 16;
      if ( v5 == v6 )
        goto LABEL_11;
    }
  }
  return a1;
}


// Address: 0x19d77b0 | Name: _ZN3RBX7Players31onReceivedRawGetUserNameSuccessEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvSB_EEESE_
void __fastcall RBX::Players::onReceivedRawGetUserNameSuccess(_QWORD *a1, std::string *a2, _QWORD *a3, _QWORD *a4)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  std::string *px; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v10; // rdi
  bool v11; // r12
  boost::detail::sp_counted_base *pi; // rbp
  void *v13; // rdi
  const char *v14; // rdx
  void *v15; // rdi
  boost::detail::sp_counted_base *v16; // rbp
  __int128 v17; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+10h] [rbp-108h]
  __int128 v19; // [rsp+20h] [rbp-F8h] BYREF
  void *v20; // [rsp+30h] [rbp-E8h]
  __int128 v21; // [rsp+40h] [rbp-D8h] BYREF
  void *v22; // [rsp+50h] [rbp-C8h]
  __int128 v23; // [rsp+60h] [rbp-B8h] BYREF
  void *v24; // [rsp+70h] [rbp-A8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+80h] [rbp-98h] BYREF
  __int128 v26; // [rsp+90h] [rbp-88h] BYREF
  void *v27; // [rsp+A0h] [rbp-78h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+C0h] [rbp-58h] BYREF
  void *v30; // [rsp+D0h] [rbp-48h]
  __int128 v31; // [rsp+D8h] [rbp-40h] BYREF
  void *v32; // [rsp+E8h] [rbp-30h]

  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + 2);
    do
    {
      if ( !v7 )
        goto LABEL_18;
      v8 = v7;
      v7 = _InterlockedCompareExchange(v5 + 2, v7 + 1, v7);
    }
    while ( v8 != v7 );
    if ( !*a1 )
      goto LABEL_19;
    result = 0;
    v19 = 0;
    v20 = 0;
    if ( !RBX::LuaWebService::parseWebJSONResponseHelper(a2, 0, &result, (std::string *)&v19) )
    {
      if ( (v19 & 1) != 0 )
        v14 = (const char *)v20;
      else
        v14 = (char *)&v19 + 1;
      RBX::format((RBX *)&v29, "Players:GetNameFromUserId() failed because %s", v14);
      boost::function1<void,std::string>::operator()(a4, &v29);
      if ( (v29 & 1) == 0 )
        goto LABEL_37;
      v15 = v30;
      goto LABEL_36;
    }
    v26 = 0;
    v27 = 0;
    px = (std::string *)result.px;
    valueTable = result;
    if ( result.pn.pi_ )
      _InterlockedAdd(&result.pn.pi_->use_count_, 1u);
    *((_QWORD *)&v17 + 1) = 0;
    ptr = 0;
    LOBYTE(v17) = 16;
    strcpy((char *)&v17 + 1, "Username");
    v10.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&valueTable;
    v10.pn.pi_ = (boost::detail::sp_counted_base *)&v17;
    v11 = RBX::valueTableGet<std::string>(v10, (const std::string *)&v26, px);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
    pi = valueTable.pn.pi_;
    if ( valueTable.pn.pi_ )
    {
      if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( v11 )
    {
      std::string::basic_string(&v31, &v26);
      boost::function1<void,std::string>::operator()(a3, &v31);
      if ( (v31 & 1) != 0 )
      {
        v13 = v32;
LABEL_33:
        operator delete(v13);
      }
    }
    else
    {
      v23 = 0;
      v24 = 0;
      v24 = operator new(0x50u);
      v23 = xmmword_3E5ED0;
      strcpy((char *)v24, "Players:GetNameFromUserId() failed because the user does not exist");
      boost::function1<void,std::string>::operator()(a4, &v23);
      if ( (v23 & 1) != 0 )
      {
        v13 = v24;
        goto LABEL_33;
      }
    }
    if ( (v26 & 1) == 0 )
    {
LABEL_37:
      if ( (v19 & 1) != 0 )
        operator delete(v20);
      v16 = result.pn.pi_;
      if ( result.pn.pi_ )
      {
        if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      goto LABEL_21;
    }
    v15 = v27;
LABEL_36:
    operator delete(v15);
    goto LABEL_37;
  }
LABEL_18:
  v5 = 0;
LABEL_19:
  v22 = operator new(0x40u);
  v21 = xmmword_3E4DA0;
  strcpy((char *)v22, "Players:GetNameFromUserId() failed because of an unknown error.");
  boost::function1<void,std::string>::operator()(a4, &v21);
  if ( (v21 & 1) != 0 )
    operator delete(v22);
LABEL_21:
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x19d7cc0 | Name: _ZN3RBX7Players29onReceivedRawGetUserNameErrorEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvSB_EEE
void __fastcall RBX::Players::onReceivedRawGetUserNameError(_QWORD *a1, unsigned __int8 *a2, _QWORD *a3)
{
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  unsigned __int64 v7; // rax
  const char *v8; // rcx
  char *v9; // rdi
  __int128 v10; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  char *v13; // [rsp+30h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  char *v15; // [rsp+50h] [rbp-18h]

  v4 = (volatile signed __int32 *)a1[1];
  if ( v4 )
  {
    v5 = *((_DWORD *)v4 + 2);
    do
    {
      if ( !v5 )
        goto LABEL_10;
      v6 = v5;
      v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
    }
    while ( v6 != v5 );
    if ( !*a1 )
      goto LABEL_11;
    v7 = *a2;
    if ( (v7 & 1) != 0 )
    {
      if ( *((_QWORD *)a2 + 1) )
      {
LABEL_8:
        if ( (v7 & 1) != 0 )
          v8 = (const char *)*((_QWORD *)a2 + 2);
        else
          v8 = (const char *)(a2 + 1);
        RBX::format((RBX *)&v14, "Players:GetNameFromUserId() failed because %s", v8);
        boost::function1<void,std::string>::operator()(a3, &v14);
        if ( (v14 & 1) != 0 )
        {
          v9 = v15;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
    }
    else if ( v7 >> 1 )
    {
      goto LABEL_8;
    }
    v13 = (char *)operator new(0x40u);
    v12 = xmmword_3E4DA0;
    strcpy(v13, "Players:GetNameFromUserId() failed because of an unknown error.");
    boost::function1<void,std::string>::operator()(a3, &v12);
    if ( (v12 & 1) == 0 )
      goto LABEL_14;
    v9 = v13;
    goto LABEL_13;
  }
LABEL_10:
  v4 = 0;
LABEL_11:
  ptr = operator new(0x40u);
  v10 = xmmword_3E4DA0;
  strcpy((char *)ptr, "Players:GetNameFromUserId() failed because of an unknown error.");
  boost::function1<void,std::string>::operator()(a3, &v10);
  if ( (v10 & 1) != 0 )
  {
    v9 = (char *)ptr;
LABEL_13:
    operator delete(v9);
  }
LABEL_14:
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x19d7f10 | Name: _ZN3RBX7Players28getCharacterAppearanceHelperENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbN5boost8functionIFvNS8_10shared_ptrINS_8InstanceEEEEEENS9_IFvS7_EEE
unsigned __int64 __fastcall RBX::Players::getCharacterAppearanceHelper(
        __int64 rdi0,
        unsigned __int8 *rsi0,
        char dl0,
        __int64 *a4,
        _QWORD *a5)
{
  const RBX::Reflection::Type *type; // rbx
  char *data; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v10; // r12
  boost::detail::sp_counted_base *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v15; // rbx
  unsigned __int64 v16; // rax
  const char *v17; // rbx
  void *v18; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v20; // rdi
  volatile signed __int32 *v21; // r15
  volatile signed __int32 *v22; // rbx
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  __int64 v25; // rax
  __int64 v26; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v27; // rdx
  boost::weak_ptr<RBX::DataModel> v28; // r8
  void (__fastcall *v29)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v30)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v31)(char *, char *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v33; // rbx
  volatile signed __int32 *v34; // rdi
  boost::detail::sp_counted_base *v35; // rbx
  boost::detail::sp_counted_base *v36; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<RBX::ModelInstance>,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<RBX::ModelInstance> >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > a3; // [rsp+0h] [rbp-268h] BYREF
  __int64 v39; // [rsp+78h] [rbp-1F0h]
  __int64 a2; // [rsp+80h] [rbp-1E8h] BYREF
  __int128 v41; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v42; // [rsp+98h] [rbp-1D0h]
  boost::weak_ptr<RBX::DataModel> v43; // [rsp+A0h] [rbp-1C8h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *a1; // [rsp+B0h] [rbp-1B8h] BYREF
  volatile signed __int32 *v45; // [rsp+B8h] [rbp-1B0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v46; // [rsp+C0h] [rbp-1A8h] BYREF
  boost::weak_ptr<RBX::DataModel> v47; // [rsp+D0h] [rbp-198h]
  __int128 v48; // [rsp+E0h] [rbp-188h] BYREF
  void *v49; // [rsp+F0h] [rbp-178h]
  boost::function<void (RBX::DataModel *)>_0 v50; // [rsp+100h] [rbp-168h] BYREF
  RBX::DataModel *v51; // [rsp+120h] [rbp-148h] BYREF
  volatile signed __int32 *v52; // [rsp+128h] [rbp-140h]
  __int128 v53; // [rsp+130h] [rbp-138h] BYREF
  void *ptr; // [rsp+140h] [rbp-128h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<RBX::ModelInstance>,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<RBX::ModelInstance> >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v55; // [rsp+148h] [rbp-120h] BYREF
  RBX::Reflection::Variant result; // [rsp+1C0h] [rbp-A8h] BYREF
  unsigned __int64 v57; // [rsp+230h] [rbp-38h]

  v57 = __readfsqword(0x28u);
  if ( !dl0 )
  {
    v16 = *rsi0;
    if ( (v16 & 1) != 0 )
    {
      if ( *((_QWORD *)rsi0 + 1) )
        goto LABEL_15;
    }
    else if ( v16 >> 1 )
    {
LABEL_15:
      if ( (v16 & 1) != 0 )
        v17 = (const char *)*((_QWORD *)rsi0 + 2);
      else
        v17 = (const char *)(rsi0 + 1);
      RBX::format((RBX *)&v53, "Players:GetCharacterAppearanceAsync() failed because %s", v17);
      boost::function1<void,std::string>::operator()(a5, &v53);
      if ( (v53 & 1) == 0 )
        return __readfsqword(0x28u);
      v18 = ptr;
LABEL_24:
      operator delete(v18);
      return __readfsqword(0x28u);
    }
    v49 = operator new(0x50u);
    v48 = xmmword_3E6E20;
    strcpy((char *)v49, "Players:GetCharacterAppearanceAsync() failed because of an unknown error.");
    boost::function1<void,std::string>::operator()(a5, &v48);
    if ( (v48 & 1) == 0 )
      return __readfsqword(0x28u);
    v18 = v49;
    goto LABEL_24;
  }
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  if ( RBX::WebParser::parseJSONObject(
         (const std::string *)rsi0,
         &result,
         RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    type = result._type;
    a3.l_.a2_.t_.px = a5;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
      RBX::throw_runtime_error("Variant cast failed");
    data = result.value.data;
    if ( !result.value.holder )
      data = 0;
    v10 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)data;
    v11 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    a3.l_.a1_.t_.pn.pi_ = v11;
    RBX::Creatable<RBX::Instance>::create<RBX::ModelInstance>();
    do
    {
      v12 = rdi0;
      rdi0 = *(_QWORD *)(rdi0 + 88);
    }
    while ( rdi0 );
    if ( v12
      && (v13 = *(_QWORD *)(v12 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      v15 = (RBX::DataModel *)(v12 - 136);
    }
    else
    {
      v15 = 0;
    }
    RBX::shared_from<RBX::DataModel>(&v51, v15);
    v20.px = v51;
    v21 = v52;
    if ( v52 )
    {
      _InterlockedAdd(v52 + 3, 1u);
      v22 = v52;
      if ( v52 )
      {
        if ( !_InterlockedSub(v52 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
    }
    if ( v10 )
    {
      pi = a3.l_.a1_.t_.pn.pi_;
      if ( v21 )
      {
        v23 = *((_DWORD *)v21 + 2);
        while ( v23 )
        {
          v24 = v23;
          v23 = _InterlockedCompareExchange(v21 + 2, v23 + 1, v23);
          if ( v24 == v23 )
          {
            if ( v20.px )
            {
              v46.px = v10;
              v46.pn.pi_ = a3.l_.a1_.t_.pn.pi_;
              if ( a3.l_.a1_.t_.pn.pi_ )
                _InterlockedAdd(&a3.l_.a1_.t_.pn.pi_->use_count_, 1u);
              a1 = v20.px;
              v45 = v21;
              _InterlockedAdd(v21 + 3, 1u);
              v43 = v47;
              if ( v47.pn.pi_ )
                _InterlockedAdd(&v47.pn.pi_->use_count_, 1u);
              a2 = 0;
              v25 = *a4;
              if ( *a4 )
              {
                a2 = *a4;
                if ( (v25 & 1) != 0 )
                {
                  v42 = a4[3];
                  v41 = *(_OWORD *)(a4 + 1);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v25 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v41, 0);
                }
              }
              a3.l_.a5_.t_.functor.obj_ptr = 0;
              v26 = *(_QWORD *)a3.l_.a2_.t_.px;
              if ( *(_QWORD *)a3.l_.a2_.t_.px )
              {
                a3.l_.a5_.t_.functor.obj_ptr = *(void **)a3.l_.a2_.t_.px;
                if ( (v26 & 1) != 0 )
                {
                  v39 = *((_QWORD *)a3.l_.a2_.t_.px + 3);
                  *(_OWORD *)(&a3.l_.a5_.t_.functor.data + 8) = *(_OWORD *)((char *)a3.l_.a2_.t_.px + 8);
                }
                else
                {
                  (*(void (__fastcall **)(char *, bool *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(
                    (char *)a3.l_.a2_.t_.px + 8,
                    &a3.l_.a5_.t_.functor.type.const_qualified,
                    0);
                }
              }
              a3.f_ = (void (*)(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >, boost::weak_ptr<RBX::DataModel>, boost::shared_ptr<RBX::ModelInstance>, boost::function<void (boost::shared_ptr<RBX::Instance>)>, boost::function<void (std::string)>))&a3.l_.a5_.t_.functor;
              v27.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v46;
              v27.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
              v28.px = &v43;
              v28.pn.pi_ = (boost::detail::sp_counted_base *)&a2;
              boost::bind<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<RBX::ModelInstance>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<RBX::ModelInstance>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>(
                &v55,
                RBX::doGetCharacterAppearance,
                v27,
                v28,
                *(boost::shared_ptr<RBX::ModelInstance> *)&a3.f_,
                *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)((char *)&a3.l_.boost::_bi::storage2<boost::_bi::value<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::_bi::value<boost::weak_ptr<RBX::DataModel> > >
                                                                              + 8),
                *(boost::function<void (std::string)>_0 *)&a3.l_.a3_.t_.pn.pi_);
              boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<RBX::ModelInstance>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>,boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::shared_ptr<RBX::ModelInstance>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
                &v50,
                a3,
                (boost::enable_if_c<true,int>::type)&v55);
              v20.pn.pi_ = (boost::detail::sp_counted_base *)&v50;
              RBX::DataModel::submitTask(v20, 1u);
              if ( v50.vtable )
              {
                if ( ((__int64)v50.vtable & 1) == 0 )
                {
                  v29 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v50.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v29 )
                    v29(&v50.functor, &v50.functor, 2);
                }
                v50.vtable = 0;
              }
              if ( v55.l_.a5_.t_.vtable )
              {
                if ( ((__int64)v55.l_.a5_.t_.vtable & 1) == 0 )
                {
                  v30 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v55.l_.a5_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v30 )
                    v30(&v55.l_.a5_.t_.functor, &v55.l_.a5_.t_.functor, 2);
                }
                v55.l_.a5_.t_.vtable = 0;
              }
              boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>,boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::shared_ptr<RBX::ModelInstance>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>>::~storage4(&v55.l_);
              if ( a3.l_.a5_.t_.functor.obj_ptr )
              {
                if ( (a3.l_.a5_.t_.functor.data & 1) == 0 )
                {
                  v31 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a5_.t_.functor.obj_ptr
                                                                       & 0xFFFFFFFFFFFFFFFELL);
                  if ( v31 )
                    v31(a3.l_.a5_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a5_.t_.functor.bound_memfunc_ptr.gap8, 2);
                }
                a3.l_.a5_.t_.functor.obj_ptr = 0;
              }
              if ( a2 )
              {
                if ( (a2 & 1) == 0 )
                {
                  v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a2 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v32 )
                    v32(&v41, &v41, 2);
                }
                a2 = 0;
              }
              v33 = v43.pn.pi_;
              if ( v43.pn.pi_ )
              {
                if ( !_InterlockedSub(&v43.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
                  if ( !_InterlockedSub(&v33->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
                }
              }
              v34 = v45;
              if ( v45 && !_InterlockedSub(v45 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
              v35 = v46.pn.pi_;
              if ( v46.pn.pi_ )
              {
                if ( !_InterlockedSub(&v46.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
                  if ( !_InterlockedSub(&v35->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
                }
              }
            }
            if ( !_InterlockedSub(v21 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
              if ( !_InterlockedSub(v21 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
            }
            break;
          }
        }
LABEL_87:
        if ( !v21 )
          goto LABEL_88;
LABEL_46:
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    else
    {
      pi = a3.l_.a1_.t_.pn.pi_;
      a3.l_.a3_.t_.pn.pi_ = (boost::detail::sp_counted_base *)operator new(0x40u);
      *(_OWORD *)&a3.l_.a2_.t_.pn.pi_ = xmmword_3E8270;
      strcpy((char *)a3.l_.a3_.t_.pn.pi_, "Players:GetCharacterAppearanceAsync() unexpected error");
      boost::function1<void,std::string>::operator()((_QWORD *)a3.l_.a2_.t_.px, (__int128 *)&a3.l_.a2_.t_.pn);
      if ( ((__int64)a3.l_.a2_.t_.pn.pi_ & 1) == 0 )
        goto LABEL_87;
      operator delete(a3.l_.a3_.t_.pn.pi_);
      if ( v21 )
        goto LABEL_46;
    }
LABEL_88:
    v36 = v47.pn.pi_;
    if ( v47.pn.pi_ )
    {
      if ( !_InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
        if ( !_InterlockedSub(&v36->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
      }
    }
    goto LABEL_92;
  }
  pi = 0;
LABEL_92:
  if ( result.value.holder )
    result.value.holder->destruct(result.value.data);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x19d8a90 | Name: _ZN3RBXL24doGetCharacterAppearanceEN5boost10shared_ptrIKNS0_9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_10Reflection7VariantENS0_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SC_EEEEEEEENS0_8weak_ptrINS_9DataModelEEENS1_INS_13ModelInstanceEEENS0_8functionIFvNS1_INS_8InstanceEEEEEENST_IFvSA_EEE
void __fastcall RBX::doGetCharacterAppearance(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > characterAppearanceTable,
        boost::weak_ptr<RBX::DataModel> dataModel,
        boost::shared_ptr<RBX::ModelInstance> model,
        double a4,
        double a5,
        double a6,
        float a7,
        double a8,
        double a9,
        float a10)
{
  volatile signed __int32 *v10; // rbx
  const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v11; // r14
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  boost::detail::sp_counted_base *bucket_count; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v15; // rdi
  boost::weak_ptr<RBX::DataModel> v16; // rdx
  volatile signed __int32 *v17; // rdi
  boost::detail::sp_counted_base *v18; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rbp
  const RBX::Reflection::Type *v21; // r15
  const RBX::Reflection::Type *v22; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v39; // rbp
  const RBX::Reflection::Type *v40; // rbx
  const RBX::Reflection::Type *v41; // rbx
  RBX::Instance *v42; // r15
  volatile signed __int32 *v43; // rbx
  unsigned __int64 v44; // rdx
  volatile signed __int32 *v45; // rbp
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r14
  unsigned __int64 v49; // r13
  RBX::Instance *v50; // r15
  const RBX::ContentId *v51; // rbp
  volatile signed __int32 *v52; // rax
  boost::detail::function::vtable_base *vtable; // rax
  __int64 v54; // rax
  const std::string *AssetTypeNone; // rax
  void (__fastcall *v56)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v57)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v58)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v59)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v60; // rbp
  volatile signed __int32 *v61; // rbp
  volatile signed __int32 *v62; // rbp
  void **v63; // rbp
  void **v64; // rax
  void **v65; // rbx
  boost::detail::sp_counted_base *v66; // rax
  boost::detail::sp_counted_base *v67; // rbp
  void **v68; // rax
  void **v69; // rbx
  void **v70; // rdi
  volatile signed __int32 *v71; // r15
  const RBX::Reflection::Type *v72; // rbx
  __int64 v73; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v74; // rbp
  boost::detail::sp_counted_base *v75; // rax
  float v76; // xmm4_4
  float v77; // xmm5_4
  RBX::Instance *v78; // r13
  volatile signed __int32 *v79; // r15
  const RBX::Reflection::Type *v80; // rbx
  __int64 v81; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v82; // rbp
  volatile signed __int32 *v83; // rbp
  boost::detail::sp_counted_base *v84; // rbp
  _BYTE includeAccessories[40]; // [rsp+0h] [rbp-2B8h] BYREF
  volatile signed __int32 *v86; // [rsp+30h] [rbp-288h]
  RBX::Color3 leftArmColor; // [rsp+38h] [rbp-280h] BYREF
  RBX::Value<bool> *headColor; // [rsp+48h] [rbp-270h] BYREF
  volatile signed __int32 *headColor_8; // [rsp+50h] [rbp-268h]
  RBX::Instance *parent; // [rsp+58h] [rbp-260h]
  boost::weak_ptr<RBX::DataModel>::element_type *v91; // [rsp+60h] [rbp-258h]
  __int64 p_functor; // [rsp+68h] [rbp-250h]
  bool includeAnimations[16]; // [rsp+70h] [rbp-248h] BYREF
  void *v94[2]; // [rsp+80h] [rbp-238h]
  __int128 v95; // [rsp+90h] [rbp-228h]
  RBX::Color3 leftLegColor; // [rsp+A8h] [rbp-210h] BYREF
  RBX::Color3 torsoColor; // [rsp+B8h] [rbp-200h] BYREF
  RBX::ServiceProvider *v98; // [rsp+C8h] [rbp-1F0h]
  boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *pi; // [rsp+D0h] [rbp-1E8h]
  __int64 *px; // [rsp+D8h] [rbp-1E0h]
  RBX::Color3 rightArmColor; // [rsp+E0h] [rbp-1D8h] BYREF
  bool v102[4]; // [rsp+ECh] [rbp-1CCh] BYREF
  __int128 v103; // [rsp+F0h] [rbp-1C8h] BYREF
  void *v104; // [rsp+100h] [rbp-1B8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > scalesTable; // [rsp+108h] [rbp-1B0h] BYREF
  __int64 v106; // [rsp+118h] [rbp-1A0h] BYREF
  __int128 v107; // [rsp+120h] [rbp-198h] BYREF
  boost::detail::sp_counted_base *v108; // [rsp+130h] [rbp-188h]
  boost::detail::function::vtable_base *v109; // [rsp+138h] [rbp-180h] BYREF
  __int128 v110; // [rsp+140h] [rbp-178h] BYREF
  __int64 v111; // [rsp+150h] [rbp-168h]
  __int128 v112; // [rsp+158h] [rbp-160h] BYREF
  RBX::Instance *v113; // [rsp+168h] [rbp-150h] BYREF
  volatile signed __int32 *v114; // [rsp+170h] [rbp-148h]
  boost::shared_ptr<RBX::Instance> a0; // [rsp+178h] [rbp-140h] BYREF
  RBX::ServiceProvider *characterAppearanceTablea; // [rsp+188h] [rbp-130h] BYREF
  volatile signed __int32 *v117; // [rsp+190h] [rbp-128h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v118; // [rsp+198h] [rbp-120h] BYREF
  _BYTE v119[16]; // [rsp+1A8h] [rbp-110h] BYREF
  void *v120; // [rsp+1B8h] [rbp-100h]
  __int64 v121; // [rsp+1C0h] [rbp-F8h] BYREF
  _BYTE v122[24]; // [rsp+1C8h] [rbp-F0h] BYREF
  _BYTE v123[16]; // [rsp+1E0h] [rbp-D8h] BYREF
  void *v124; // [rsp+1F0h] [rbp-C8h]
  RBX::Color3 rightLegColor; // [rsp+1F8h] [rbp-C0h] BYREF
  char v126[8]; // [rsp+208h] [rbp-B0h] BYREF
  char v127[88]; // [rsp+210h] [rbp-A8h] BYREF
  __int64 v128; // [rsp+268h] [rbp-50h]
  _BYTE v129[72]; // [rsp+270h] [rbp-48h] BYREF
  const RBX::Vector3 v132; // 0:kr00_12.12
  const RBX::Vector3 v133; // 0:xmm2_8.8,8:xmm3_4.4

  px = (__int64 *)model.px;
  pi = (boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)dataModel.pn.pi_;
  v91 = dataModel.px;
  v10 = *(volatile signed __int32 **)&characterAppearanceTable.pn.pi_->use_count_;
  if ( v10 )
  {
    v11 = (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)characterAppearanceTable.px;
    v12 = *((_DWORD *)v10 + 2);
    do
    {
      if ( !v12 )
        goto LABEL_94;
      v13 = v12;
      v12 = _InterlockedCompareExchange(v10 + 2, v12 + 1, v12);
    }
    while ( v13 != v12 );
    v98 = (RBX::ServiceProvider *)characterAppearanceTable.pn.pi_->_vptr$sp_counted_base;
    if ( !v98 )
      goto LABEL_95;
    *(_DWORD *)v102 = -1;
    v95 = 0;
    *(_OWORD *)v94 = 0;
    *(_OWORD *)includeAnimations = 0;
    v118.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&characterAppearanceTable.px->table_.current_;
    bucket_count = (boost::detail::sp_counted_base *)characterAppearanceTable.px->table_.bucket_count_;
    v118.pn.pi_ = bucket_count;
    if ( bucket_count )
      _InterlockedAdd(&bucket_count->use_count_, 1u);
    characterAppearanceTablea = v98;
    v117 = v10;
    _InterlockedAdd(v10 + 3, 1u);
    v15.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v118;
    v15.pn.pi_ = (boost::detail::sp_counted_base *)&characterAppearanceTablea;
    v16.px = 0;
    v16.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
    v86 = v10;
    RBX::PlayerCharacterLoader::getCharacterAppearanceAssetList(
      v15,
      v16,
      1,
      (rbx::implementation::type_holder *)includeAnimations,
      v102);
    v17 = v117;
    if ( v117 && !_InterlockedSub(v117 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    v18 = v118.pn.pi_;
    if ( v118.pn.pi_ )
    {
      if ( !_InterlockedSub(&v118.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    p_table = &v11->px->table_;
    *(_OWORD *)&includeAccessories[24] = 0;
    includeAccessories[16] = 12;
    strcpy(&includeAccessories[17], "scales");
    p_functor = 2147483649LL;
    v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  p_table,
                  0xE9AF51814119540uLL,
                  (const std::string *)&includeAccessories[16],
                  (const std::equal_to<std::string > *)&p_table->funcs_[(unsigned __int8)p_table->current_]).node_;
    if ( (includeAccessories[16] & 1) != 0 )
      operator delete(*(void **)&includeAccessories[32]);
    if ( v20.node_ )
    {
      v21 = (const RBX::Reflection::Type *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 3);
      if ( v21 != RBX::Reflection::Type::getSingleton<void>() )
      {
        v22 = (const RBX::Reflection::Type *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v22 )
        {
          parent = *(RBX::Instance **)v91;
          v71 = (volatile signed __int32 *)*((_QWORD *)v91 + 1);
          if ( v71 )
            _InterlockedAdd(v71 + 2, 1u);
          v72 = (const RBX::Reflection::Type *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v72 )
            RBX::throw_runtime_error("Variant cast failed");
          v73 = *((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 4);
          v74 = &v20.node_->value_base_.data_.data_.align_ + 5;
          if ( !v73 )
            v74 = 0;
          scalesTable.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)*v74;
          v75 = (boost::detail::sp_counted_base *)v74[1];
          scalesTable.pn.pi_ = v75;
          if ( v75 )
            _InterlockedAdd(&v75->use_count_, 1u);
          *(_DWORD *)&includeAccessories[16] = 1065353216;
          LODWORD(headColor) = 1065353216;
          leftArmColor.r = 1.0;
          rightArmColor.r = 1.0;
          RBX::AvatarFetchParser::parseScale(
            &scalesTable,
            (float *)&includeAccessories[16],
            (float *)&headColor,
            &leftArmColor.r,
            &rightArmColor.r);
          if ( stru_2A63140.value )
          {
            torsoColor.r = 0.0;
            leftLegColor.r = 0.0;
            RBX::AvatarFetchParser::parseScaleAnthro(&scalesTable, &torsoColor.r, &leftLegColor.r);
            *(_QWORD *)&v133.x = LODWORD(leftArmColor.r);
            v133.z = torsoColor.r;
            RBX::Humanoid::doCreateOrSetScaleValuesAnthro(
              parent,
              _mm_unpacklo_ps((__m128)(unsigned int)headColor, (__m128)*(unsigned int *)&includeAccessories[16]),
              1.0,
              v133,
              leftLegColor.r,
              v77,
              a10);
          }
          else
          {
            *(_QWORD *)&v132.x = LODWORD(leftArmColor.r);
            v132.z = a7;
            RBX::Humanoid::doCreateOrSetScaleValues(
              parent,
              *(double *)_mm_unpacklo_ps(
                           (__m128)(unsigned int)headColor,
                           (__m128)*(unsigned int *)&includeAccessories[16]).m128_u64,
              COERCE_DOUBLE(1065353216),
              v132,
              v76);
          }
          v84 = scalesTable.pn.pi_;
          if ( scalesTable.pn.pi_ )
          {
            if ( !_InterlockedSub(&scalesTable.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 2))(v84);
              if ( !_InterlockedSub(&v84->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 3))(v84);
            }
          }
          if ( v71 )
          {
            if ( !_InterlockedSub(v71 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
              if ( !_InterlockedSub(v71 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
            }
          }
        }
      }
    }
    v23 = &v11->px->table_;
    strcpy(&includeAccessories[33], "pe");
    *(_DWORD *)&includeAccessories[36] = 0;
    strcpy(&includeAccessories[16], "$resolvedAvatarT");
    v24 = (aResolvedavatar[1] + 0x2853A3E303LL)
        ^ 0x9E377A2BLL
        ^ (aResolvedavatar[2]
         + (((aResolvedavatar[1] + 0x2853A3E303LL) ^ 0x9E377A2BuLL) >> 2)
         + (((aResolvedavatar[1] + 0x2853A3E303LL) ^ 0x9E377A2BLL) << 6)
         + 2654435769LL)
        ^ (aResolvedavatar[3]
         + (((aResolvedavatar[1] + 0x2853A3E303LL)
           ^ 0x9E377A2BLL
           ^ (aResolvedavatar[2]
            + (((aResolvedavatar[1] + 0x2853A3E303LL) ^ 0x9E377A2BuLL) >> 2)
            + (((aResolvedavatar[1] + 0x2853A3E303LL) ^ 0x9E377A2BLL) << 6)
            + 2654435769LL)) >> 2)
         + (((aResolvedavatar[1] + 0x2853A3E303LL)
           ^ 0x9E377A2BLL
           ^ (aResolvedavatar[2]
            + (((aResolvedavatar[1] + 0x2853A3E303LL) ^ 0x9E377A2BuLL) >> 2)
            + (((aResolvedavatar[1] + 0x2853A3E303LL) ^ 0x9E377A2BLL) << 6)
            + 2654435769LL)) << 6)
         + 2654435769u);
    v25 = v24 ^ (aResolvedavatar[4] + (v24 >> 2) + (v24 << 6) + 2654435769u);
    v26 = v25 ^ (aResolvedavatar[5] + (v25 >> 2) + (v25 << 6) + 2654435769u);
    v27 = v26 ^ (aResolvedavatar[6] + (v26 >> 2) + (v26 << 6) + 2654435769u);
    v28 = v27 ^ (aResolvedavatar[7] + (v27 >> 2) + (v27 << 6) + 2654435769u);
    v29 = v28 ^ (aResolvedavatar[8] + (v28 >> 2) + (v28 << 6) + 2654435769u);
    v30 = v29 ^ (aResolvedavatar[9] + (v29 >> 2) + (v29 << 6) + 2654435769u);
    v31 = v30 ^ (aResolvedavatar[10] + (v30 >> 2) + (v30 << 6) + 2654435769u);
    v32 = v31 ^ (aResolvedavatar[11] + (v31 >> 2) + (v31 << 6) + 2654435769u);
    v33 = v32 ^ (aResolvedavatar[12] + (v32 >> 2) + (v32 << 6) + 2654435769u);
    v34 = v33 ^ (aResolvedavatar[13] + (v33 >> 2) + (v33 << 6) + 2654435769u);
    v35 = v34 ^ (aResolvedavatar[14] + (v34 >> 2) + (v34 << 6) + 2654435769u);
    v36 = v35 ^ (aResolvedavatar[15] + (v35 >> 2) + (v35 << 6) + 2654435769u);
    v37 = v36 ^ ((v36 >> 2) + (v36 << 6) + 2654435769u + 112);
    v38 = v37 ^ ((v37 >> 2) + (v37 << 6) + 2654435769u + 101);
    v39.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v23,
                  p_functor
                * ((21
                  * ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24)))
                   ^ ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24)))
                    ^ ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24))) >> 14))) >> 28)),
                  (const std::string *)&includeAccessories[16],
                  (const std::equal_to<std::string > *)&v23->funcs_[(unsigned __int8)v23->current_]).node_;
    if ( (includeAccessories[16] & 1) != 0 )
      operator delete(*(void **)&includeAccessories[32]);
    if ( v39.node_ )
    {
      v40 = (const RBX::Reflection::Type *)*((_QWORD *)&v39.node_->value_base_.data_.data_.align_ + 3);
      if ( v40 != RBX::Reflection::Type::getSingleton<void>() )
      {
        v41 = (const RBX::Reflection::Type *)*((_QWORD *)&v39.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() == v41 )
        {
          v78 = *(RBX::Instance **)v91;
          v79 = (volatile signed __int32 *)*((_QWORD *)v91 + 1);
          if ( v79 )
            _InterlockedAdd(v79 + 2, 1u);
          v80 = (const RBX::Reflection::Type *)*((_QWORD *)&v39.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<std::string>() != v80 )
            RBX::throw_runtime_error("Variant cast failed");
          v81 = *((_QWORD *)&v39.node_->value_base_.data_.data_.align_ + 4);
          v82 = &v39.node_->value_base_.data_.data_.align_ + 5;
          if ( !v81 )
            v82 = 0;
          std::string::basic_string(v123, v82);
          LOBYTE(leftArmColor.r) = (unsigned int)std::string::compare(v123, "R15") == 0;
          RBX::Creatable<RBX::Instance>::create<RBX::Value<bool>>();
          RBX::Value<bool>::setValue(headColor, (const bool *)&leftArmColor);
          memset(&includeAccessories[16], 0, 24);
          strcpy(&includeAccessories[16], "\nIsR15");
          (*((void (__fastcall **)(RBX::Value<bool> *, _BYTE *))headColor->_vptr$EventSource + 14))(
            headColor,
            &includeAccessories[16]);
          if ( (includeAccessories[16] & 1) != 0 )
            operator delete(*(void **)&includeAccessories[32]);
          RBX::Instance::setParentInternal(headColor, v78, 0);
          v83 = headColor_8;
          if ( headColor_8 )
          {
            if ( !_InterlockedSub(headColor_8 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 16LL))(v83);
              if ( !_InterlockedSub(v83 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 24LL))(v83);
            }
          }
          if ( (v123[0] & 1) != 0 )
            operator delete(v124);
          if ( v79 )
          {
            if ( !_InterlockedSub(v79 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
        }
      }
    }
    v42 = *(RBX::Instance **)v91;
    v43 = (volatile signed __int32 *)*((_QWORD *)v91 + 1);
    if ( v43 )
      _InterlockedAdd(v43 + 2, 1u);
    headColor = 0;
    LODWORD(headColor_8) = 0;
    *(_QWORD *)&leftArmColor.r = 0;
    leftArmColor.b = 0.0;
    *(_QWORD *)&rightArmColor.r = 0;
    rightArmColor.b = 0.0;
    *(_QWORD *)&torsoColor.r = 0;
    torsoColor.b = 0.0;
    *(_QWORD *)&leftLegColor.r = 0;
    leftLegColor.b = 0.0;
    *(_QWORD *)&rightLegColor.r = 0;
    rightLegColor.b = 0.0;
    if ( (unsigned __int8)RBX::AvatarFetchParser::parseBodyColors(
                            v11,
                            (RBX::Color3 *)&headColor,
                            &leftArmColor,
                            &rightArmColor,
                            &torsoColor,
                            &leftLegColor,
                            &rightLegColor) )
    {
      RBX::BodyColors::create(
        (const RBX::Color3 *)&includeAccessories[16],
        (const RBX::Color3 *)&headColor,
        &leftArmColor,
        &rightArmColor,
        &torsoColor,
        &leftLegColor,
        (__int64)&rightLegColor);
      RBX::Instance::setParentInternal(*(RBX::Instance **)&includeAccessories[16], v42, 0);
      v45 = *(volatile signed __int32 **)&includeAccessories[24];
      if ( *(_QWORD *)&includeAccessories[24] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&includeAccessories[24] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
          if ( !_InterlockedSub(v45 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
        }
      }
    }
    if ( v43 )
    {
      if ( !_InterlockedSub(v43 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
        if ( !_InterlockedSub(v43 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
      }
    }
    if ( *(_QWORD *)includeAnimations == *(_QWORD *)&includeAnimations[8] )
    {
      a0.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v91;
      v66 = (boost::detail::sp_counted_base *)*((_QWORD *)v91 + 1);
      a0.pn.pi_ = v66;
      if ( v66 )
        _InterlockedAdd(&v66->use_count_, 1u);
      boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
        pi,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v44, &a0));
      v67 = a0.pn.pi_;
      if ( a0.pn.pi_ )
      {
        if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 2))(v67);
          if ( !_InterlockedSub(&v67->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
        }
      }
      if ( v94[1] )
      {
        *(void **)&v95 = v94[1];
        operator delete(v94[1]);
      }
      v63 = *(void ***)includeAnimations;
      if ( *(_QWORD *)includeAnimations )
      {
        v68 = *(void ***)&includeAnimations[8];
        if ( *(_QWORD *)&includeAnimations[8] != *(_QWORD *)includeAnimations )
        {
          do
          {
            v69 = v68 - 3;
            if ( (*(_BYTE *)(v68 - 3) & 1) != 0 )
              operator delete(*(v68 - 1));
            v68 = v69;
          }
          while ( v63 != v69 );
          goto LABEL_114;
        }
LABEL_115:
        v70 = v63;
        goto LABEL_116;
      }
    }
    else
    {
      boost::make_shared<int>();
      v46 = *(_QWORD *)includeAnimations;
      v47 = *(_QWORD *)&includeAnimations[8];
      **(_DWORD **)&includeAccessories[16] = -1431655765
                                           * ((*(_QWORD *)&includeAnimations[8] - *(_QWORD *)includeAnimations) >> 3);
      if ( v47 != v46 )
      {
        v98 = (RBX::ServiceProvider *)((char *)v98 + 136);
        p_functor = (__int64)&pi->functor;
        parent = (RBX::Instance *)&CONTAINING_RECORD(px, RBX::Instance, archivable)->name;
        v48 = 0;
        v49 = 0;
        do
        {
          v50 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::ContentProvider>(v98);
          v51 = (const RBX::ContentId *)(v48 + *(_QWORD *)includeAnimations);
          std::string::basic_string(v119, v48 + *(_QWORD *)includeAnimations);
          v113 = *(RBX::Instance **)v91;
          v52 = (volatile signed __int32 *)*((_QWORD *)v91 + 1);
          v114 = v52;
          if ( v52 )
            _InterlockedAdd(v52 + 2, 1u);
          v112 = *(_OWORD *)&includeAccessories[16];
          if ( *(_QWORD *)&includeAccessories[24] )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&includeAccessories[24] + 8LL), 1u);
          v109 = 0;
          vtable = pi->vtable;
          if ( pi->vtable )
          {
            v109 = pi->vtable;
            if ( ((unsigned __int8)vtable & 1) != 0 )
            {
              v111 = *(_QWORD *)(p_functor + 16);
              v110 = *(_OWORD *)p_functor;
            }
            else
            {
              (*(void (__fastcall **)(__int64, __int128 *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
                p_functor,
                &v110,
                0);
            }
          }
          v106 = 0;
          v54 = *px;
          if ( *px )
          {
            v106 = *px;
            if ( (v54 & 1) != 0 )
            {
              v108 = parent->weak_this_.pn.pi_;
              v107 = *(_OWORD *)&parent->_vptr$EventSource;
            }
            else
            {
              (*(void (__fastcall **)(RBX::Instance *, __int128 *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(
                parent,
                &v107,
                0);
            }
          }
          boost::bind<void,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,std::string,boost::shared_ptr<RBX::ModelInstance>,boost::shared_ptr<int>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,boost::arg<1>,boost::arg<2>,std::string,boost::shared_ptr<RBX::ModelInstance>,boost::shared_ptr<int>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>(
            (unsigned int)v126,
            (unsigned int)RBX::doLoadAppearance,
            (unsigned int)v119,
            (unsigned int)&v113,
            (unsigned int)&v112,
            (unsigned int)&v109,
            (__int64)&v106);
          boost::function<void ()(RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,std::string,boost::shared_ptr<RBX::ModelInstance>,boost::shared_ptr<int>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>),boost::_bi::list7<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<RBX::ModelInstance>>,boost::_bi::value<boost::shared_ptr<int>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
            &v121,
            v126,
            0);
          AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
          *(_DWORD *)includeAccessories = 1;
          RBX::ContentProvider::loadContent(
            v50,
            v51,
            70.0,
            (const std::string *)&v121,
            AssetTypeNone,
            RBX::HttpResultJob::Http_AsyncWrite,
            1,
            *(boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 *)includeAccessories);
          if ( v121 )
          {
            if ( (v121 & 1) == 0 )
            {
              v56 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v121 & 0xFFFFFFFFFFFFFFFELL);
              if ( v56 )
                v56(v122, v122, 2);
            }
            v121 = 0;
          }
          if ( v128 )
          {
            if ( (v128 & 1) == 0 )
            {
              v57 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v128 & 0xFFFFFFFFFFFFFFFELL);
              if ( v57 )
                v57(v129, v129, 2);
            }
            v128 = 0;
          }
          boost::_bi::storage6<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<RBX::ModelInstance>>,boost::_bi::value<boost::shared_ptr<int>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>>::~storage6((boost::_bi::storage6<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::string >,boost::_bi::value<boost::shared_ptr<RBX::ModelInstance> >,boost::_bi::value<boost::shared_ptr<int> >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > *)v127);
          if ( v106 )
          {
            if ( (v106 & 1) == 0 )
            {
              v58 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v106 & 0xFFFFFFFFFFFFFFFELL);
              if ( v58 )
                v58(&v107, &v107, 2);
            }
            v106 = 0;
          }
          if ( v109 )
          {
            if ( ((unsigned __int8)v109 & 1) == 0 )
            {
              v59 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v109 & 0xFFFFFFFFFFFFFFFELL);
              if ( v59 )
                v59(&v110, &v110, 2);
            }
            v109 = 0;
          }
          v60 = (volatile signed __int32 *)*((_QWORD *)&v112 + 1);
          if ( *((_QWORD *)&v112 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v112 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
              if ( !_InterlockedSub(v60 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
            }
          }
          v61 = v114;
          if ( v114 )
          {
            if ( !_InterlockedSub(v114 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
              if ( !_InterlockedSub(v61 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
            }
          }
          if ( (v119[0] & 1) != 0 )
            operator delete(v120);
          ++v49;
          v48 += 24;
        }
        while ( v49 < 0xAAAAAAAAAAAAAAABLL
                    * ((__int64)(*(_QWORD *)&includeAnimations[8] - *(_QWORD *)includeAnimations) >> 3) );
      }
      v62 = *(volatile signed __int32 **)&includeAccessories[24];
      if ( *(_QWORD *)&includeAccessories[24] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&includeAccessories[24] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
          if ( !_InterlockedSub(v62 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
        }
      }
      if ( v94[1] )
      {
        *(void **)&v95 = v94[1];
        operator delete(v94[1]);
      }
      v63 = *(void ***)includeAnimations;
      if ( *(_QWORD *)includeAnimations )
      {
        v64 = *(void ***)&includeAnimations[8];
        if ( *(_QWORD *)&includeAnimations[8] != *(_QWORD *)includeAnimations )
        {
          do
          {
            v65 = v64 - 3;
            if ( (*(_BYTE *)(v64 - 3) & 1) != 0 )
              operator delete(*(v64 - 1));
            v64 = v65;
          }
          while ( v63 != v65 );
LABEL_114:
          v70 = *(void ***)includeAnimations;
LABEL_116:
          *(_QWORD *)&includeAnimations[8] = v63;
          operator delete(v70);
          goto LABEL_117;
        }
        goto LABEL_115;
      }
    }
LABEL_117:
    v10 = v86;
    if ( v86 )
      goto LABEL_98;
    return;
  }
LABEL_94:
  v10 = 0;
LABEL_95:
  v104 = operator new(0x40u);
  v103 = xmmword_3E8270;
  strcpy((char *)v104, "Players:GetCharacterAppearanceAsync() unexpected error");
  boost::function1<void,std::string>::operator()(px, &v103);
  if ( (v103 & 1) != 0 )
    operator delete(v104);
  if ( v10 )
  {
LABEL_98:
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x19da100 | Name: _ZN3RBXL32getCharacterAppearanceInfoHelperEN5boost8weak_ptrINS_9DataModelEEENS0_8functionIFvNS0_10shared_ptrIKNS0_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS_10Reflection7VariantENS0_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SG_EEEEEEEEEEENS4_IFvSE_EEESE_
void __fastcall RBX::getCharacterAppearanceInfoHelper(__int64 rdi0, __int64 *a2, __int64 a3, const std::string *a4)
{
  volatile signed __int32 *v4; // r13
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v15; // r14
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v17; // rdi
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v19)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v21; // rbx
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > > task; // [rsp+0h] [rbp-168h] BYREF
  __int64 v23; // [rsp+30h] [rbp-138h] BYREF
  __int128 v24; // [rsp+38h] [rbp-130h] BYREF
  __int64 v25; // [rsp+48h] [rbp-120h]
  _QWORD v26[4]; // [rsp+50h] [rbp-118h] BYREF
  boost::_bi::list1<boost::_bi::value<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > a1; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE v28[16]; // [rsp+80h] [rbp-E8h] BYREF
  void *v29; // [rsp+90h] [rbp-D8h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+98h] [rbp-D0h] BYREF
  _BYTE v31[24]; // [rsp+A0h] [rbp-C8h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v32; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-90h] BYREF
  _BYTE v34[40]; // [rsp+E0h] [rbp-88h] BYREF
  void *ptr; // [rsp+108h] [rbp-60h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > > v36; // [rsp+110h] [rbp-58h] BYREF

  v4 = *(volatile signed __int32 **)(rdi0 + 8);
  if ( v4 )
  {
    v6 = *((_DWORD *)v4 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)rdi0;
        if ( *(_QWORD *)rdi0 )
        {
          task.l_ = 0;
          if ( RBX::WebParser::parseJSONTable(a4, &task.l_.a1_.t_, RBX::WebParser::JSONParseCompatibility::Standard) )
          {
            v26[0] = 0;
            v9 = *a2;
            if ( *a2 )
            {
              v26[0] = *a2;
              if ( (v9 & 1) != 0 )
              {
                v26[3] = a2[3];
                *(_OWORD *)&v26[1] = *(_OWORD *)(a2 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v26[1], 0);
              }
            }
            a1 = task.l_;
            if ( task.l_.a1_.t_.pn.pi_ )
              _InterlockedAdd(&task.l_.a1_.t_.pn.pi_->use_count_, 1u);
            boost::bind<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
              &v36,
              task.f_,
              (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&a1, v26));
            boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>>>>(
              &v32,
              task,
              (boost::enable_if_c<true,int>::type)&v36);
            v11.pn.pi_ = (boost::detail::sp_counted_base *)&v32;
            v11.px = v8;
            RBX::DataModel::submitTask(v11, 1u);
            if ( v32.vtable )
            {
              if ( ((__int64)v32.vtable & 1) == 0 )
              {
                v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v12 )
                  v12(&v32.functor, &v32.functor, 2);
              }
              v32.vtable = 0;
            }
            pi = v36.l_.a1_.t_.pn.pi_;
            if ( v36.l_.a1_.t_.pn.pi_ )
            {
              if ( !_InterlockedSub(&v36.l_.a1_.t_.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            if ( v36.f_.vtable )
            {
              if ( ((__int64)v36.f_.vtable & 1) == 0 )
              {
                v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v36.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v14 )
                  v14(&v36.f_.functor, &v36.f_.functor, 2);
              }
              v36.f_.vtable = 0;
            }
            v15 = a1.a1_.t_.pn.pi_;
            if ( a1.a1_.t_.pn.pi_ )
            {
              if ( !_InterlockedSub(&a1.a1_.t_.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
                if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
              }
            }
            if ( v26[0] )
            {
              if ( (v26[0] & 1) == 0 )
              {
                v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v26[0] & 0xFFFFFFFFFFFFFFFELL);
                if ( v16 )
                  v16(&v26[1], &v26[1], 2);
              }
              v26[0] = 0;
            }
          }
          else
          {
            *((_QWORD *)&task.f_.functor.data + 1) = operator new(0x50u);
            *(_OWORD *)&task.f_.vtable = *(_OWORD *)&stru_3EAB50.vtable;
            strcpy(
              *((char **)&task.f_.functor.data + 1),
              "Players:GetCharacterAppearanceInfoAsync() failed to parse JSON response");
            v23 = 0;
            v10 = *(_QWORD *)a3;
            if ( *(_QWORD *)a3 )
            {
              v23 = *(_QWORD *)a3;
              if ( (v10 & 1) != 0 )
              {
                v25 = *(_QWORD *)(a3 + 24);
                v24 = *(_OWORD *)(a3 + 8);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 8, &v24, 0);
              }
            }
            std::string::basic_string(v28, &task);
            boost::bind<boost::function<void ()(std::string)>,std::string>((__int64)&v33, &v23, (__int64)v28);
            boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<std::string>>>>(
              taskType,
              (__int64)&v33);
            v17.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
            v17.px = v8;
            RBX::DataModel::submitTask(v17, 1u);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v18 )
                  v18(v31, v31, 2);
              }
              *(_QWORD *)taskType = 0;
            }
            if ( (v34[24] & 1) != 0 )
              operator delete(ptr);
            if ( v33 )
            {
              if ( (v33 & 1) == 0 )
              {
                v19 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v33 & 0xFFFFFFFFFFFFFFFELL);
                if ( v19 )
                  v19(v34, v34, 2);
              }
              v33 = 0;
            }
            if ( (v28[0] & 1) != 0 )
              operator delete(v29);
            if ( v23 )
            {
              if ( (v23 & 1) == 0 )
              {
                v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v23 & 0xFFFFFFFFFFFFFFFELL);
                if ( v20 )
                  v20(&v24, &v24, 2);
              }
              v23 = 0;
            }
            if ( ((__int64)task.f_.vtable & 1) != 0 )
              operator delete(*((void **)&task.f_.functor.data + 1));
          }
          v21 = task.l_.a1_.t_.pn.pi_;
          if ( task.l_.a1_.t_.pn.pi_ )
          {
            if ( !_InterlockedSub(&task.l_.a1_.t_.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
              if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
            }
          }
        }
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        return;
      }
    }
  }
}


// Address: 0x19da8b0 | Name: _ZN3RBXL51createCharacterHumanoidModelFromDescriptionInternalEN5boost10shared_ptrINS_7PlayersEEENS1_INS_8InstanceEEENS_15HumanoidRigTypeENS0_8functionIFvS5_EEENS7_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEESG_
unsigned __int64 __fastcall RBX::createCharacterHumanoidModelFromDescriptionInternal(
        RBX::Instance **a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v11; // rax
  boost::detail::sp_counted_base *v12; // rbp
  RBX::DataModel *v13; // rax
  RBX::DataModel *v14; // r13
  boost::shared_ptr<RBX::ModelInstance> *v15; // rax
  RBX::Humanoid *v16; // rax
  RBX::StarterPlayerService *v17; // rax
  RBX::StarterPlayerService *v18; // rbx
  boost::detail::function::vtable_base *v19; // rax
  const char *v20; // rbx
  const char *v22; // rbx
  const char *v23; // rbx
  char *v24; // rbx
  __int128 v25; // xmm0
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Instance *v27; // rbx
  __int64 v28; // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  std::function<void ()>_0 v34; // [rsp+0h] [rbp-198h] BYREF
  __int128 v35; // [rsp+30h] [rbp-168h] BYREF
  __int64 v36; // [rsp+40h] [rbp-158h]
  boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 f; // [rsp+48h] [rbp-150h] BYREF
  __int128 v38; // [rsp+68h] [rbp-130h]
  __int128 testModel; // [rsp+78h] [rbp-120h] BYREF
  boost::shared_ptr<RBX::Instance> humanoidDescription; // [rsp+88h] [rbp-110h] BYREF
  boost::function<void ()>_0 v41; // [rsp+98h] [rbp-100h] BYREF
  __int128 v42; // [rsp+B8h] [rbp-E0h] BYREF
  void *v43; // [rsp+C8h] [rbp-D0h]
  __int128 v44; // [rsp+D0h] [rbp-C8h] BYREF
  void *v45; // [rsp+E0h] [rbp-B8h]
  __int128 v46; // [rsp+E8h] [rbp-B0h] BYREF
  void *ptr; // [rsp+F8h] [rbp-A0h]
  boost::enable_if_c<true,int>::type v48[8]; // [rsp+100h] [rbp-98h] BYREF
  boost::enable_if_c<true,int>::type *v49; // [rsp+120h] [rbp-78h]
  _BYTE v50[32]; // [rsp+130h] [rbp-68h] BYREF
  _BYTE *v51; // [rsp+150h] [rbp-48h]
  unsigned __int64 v52; // [rsp+160h] [rbp-38h]

  *(_QWORD *)&v34.__buf_.__lx[16] = a5;
  v52 = __readfsqword(0x28u);
  if ( !*a2 )
  {
    *(_QWORD *)&v34.__buf_.__lx[8] = 0;
LABEL_15:
    if ( (*(_BYTE *)a6 & 1) != 0 )
    {
LABEL_18:
      v20 = *(const char **)(a6 + 16);
LABEL_19:
      v12 = *(boost::detail::sp_counted_base **)&v34.__buf_.__lx[8];
      RBX::format((RBX *)&v46, "Players:%s() got invalid humanoidDescription", v20);
      boost::function1<void,std::string>::operator()(*(_QWORD **)&v34.__buf_.__lx[16], &v46);
      if ( (v46 & 1) != 0 )
        operator delete(ptr);
LABEL_21:
      if ( !v12 )
        return __readfsqword(0x28u);
      goto LABEL_22;
    }
LABEL_16:
    v20 = (const char *)(a6 + 1);
    goto LABEL_19;
  }
  v9 = *(_QWORD *)(*a2 + 24LL);
  *(_QWORD *)&v34.__buf_.__lx[8] = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_15;
  v11 = *a2;
  v12 = (boost::detail::sp_counted_base *)a2[1];
  if ( v12 )
    _InterlockedAdd(&v12->use_count_, 1u);
  if ( !v11 )
  {
    *(_QWORD *)&v34.__buf_.__lx[8] = v12;
    if ( (*(_BYTE *)a6 & 1) != 0 )
      goto LABEL_18;
    goto LABEL_16;
  }
  *(_QWORD *)&v34.__buf_.__lx[8] = v11;
  v13 = RBX::DataModel::get(*a1);
  v14 = v13;
  if ( v13 )
  {
    v15 = (boost::shared_ptr<RBX::ModelInstance> *)RBX::ServiceProvider::create<RBX::ContentProvider>((RBX::DataModel *)((char *)v13 + 136));
    RBX::HumanoidDescription::createHumanoidModel((RBX::Instance **)&testModel, v15, a3 == 1);
    v16 = RBX::Humanoid::modelIsCharacter((RBX::Instance *)testModel);
    RBX::shared_from<RBX::Humanoid>(&v34.__buf_.__lx[24], v16);
    if ( *(_QWORD *)&v34.__buf_.__lx[24] )
    {
      v17 = RBX::ServiceProvider::create<RBX::StarterPlayerService>((RBX::DataModel *)((char *)v14 + 136));
      v18 = v17;
      if ( v17
        && !RBX::StarterPlayerService::hasCachedHumanoidDefaultAssets(v17, *(RBX::Humanoid **)&v34.__buf_.__lx[24]) )
      {
        RBX::StarterPlayerService::cacheHumanoidDefaultAssets(v18, *(RBX::Humanoid **)&v34.__buf_.__lx[24]);
      }
      f.vtable = 0;
      v19 = *(boost::detail::function::vtable_base **)a4;
      if ( *(_QWORD *)a4 )
      {
        f.vtable = *(boost::detail::function::vtable_base **)a4;
        if ( ((unsigned __int8)v19 & 1) != 0 )
          f.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
        else
          (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v19
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            a4 + 8,
            &f.functor,
            0);
      }
      v38 = testModel;
      if ( *((_QWORD *)&testModel + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&testModel + 1) + 8LL), 1u);
      v51 = 0;
      v24 = (char *)operator new(0x38u);
      *(_QWORD *)v24 = &off_292BD78;
      *((_QWORD *)v24 + 1) = 0;
      boost::function1<void,boost::shared_ptr<RBX::Instance>>::move_assign(
        (boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)(v24 + 8),
        &f);
      v25 = v38;
      *((_QWORD *)&v38 + 1) = 0;
      *(_OWORD *)(v24 + 40) = v25;
      *(_QWORD *)&v38 = 0;
      v51 = v24;
      if ( f.vtable )
      {
        if ( ((__int64)f.vtable & 1) == 0 )
        {
          v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v26 )
            v26(&f.functor, &f.functor, 2);
        }
        f.vtable = 0;
      }
      v27 = *(RBX::Instance **)&v34.__buf_.__lx[24];
      humanoidDescription.px = *(boost::shared_ptr<RBX::Instance>::element_type **)&v34.__buf_.__lx[8];
      humanoidDescription.pn.pi_ = v12;
      if ( v12 )
        _InterlockedAdd(&v12->use_count_, 1u);
      if ( v51 )
      {
        if ( v50 == v51 )
        {
          v49 = v48;
          (*(void (**)(void))(*(_QWORD *)v51 + 24LL))();
        }
        else
        {
          v49 = (boost::enable_if_c<true,int>::type *)(*(__int64 (**)(void))(*(_QWORD *)v51 + 16LL))();
        }
      }
      else
      {
        v49 = 0;
      }
      boost::function<void ()(void)>::function<std::function<void ()(void)>>(
        &v41,
        v34,
        (boost::enable_if_c<true,int>::type)v48);
      (&v34.__f_)[1] = 0;
      v28 = **(_QWORD **)&v34.__buf_.__lx[16];
      if ( **(_QWORD **)&v34.__buf_.__lx[16] )
      {
        (&v34.__f_)[1] = **(std::function<void ()>::__base ***)&v34.__buf_.__lx[16];
        if ( (v28 & 1) != 0 )
        {
          v36 = *(_QWORD *)(*(_QWORD *)&v34.__buf_.__lx[16] + 24LL);
          v35 = *(_OWORD *)(*(_QWORD *)&v34.__buf_.__lx[16] + 8LL);
        }
        else
        {
          (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(
            *(_QWORD *)&v34.__buf_.__lx[16] + 8LL,
            &v35,
            0);
        }
      }
      RBX::Humanoid::applyDescription(
        v27,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v14, &humanoidDescription),
        0,
        (__int64 *)&v41,
        (__int64 *)&(&v34.__f_)[1]);
      if ( (&v34.__f_)[1] )
      {
        if ( ((__int64)(&v34.__f_)[1] & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)(&v34.__f_)[1]
                                                                       & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&v35, &v35, 2);
        }
        (&v34.__f_)[1] = 0;
      }
      if ( v41.vtable )
      {
        if ( ((__int64)v41.vtable & 1) == 0 )
        {
          v30 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v41.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v30 )
            v30(&v41.functor, &v41.functor, 2);
        }
        v41.vtable = 0;
      }
      if ( v48 == v49 )
      {
        (*(void (__fastcall **)(boost::enable_if_c<true,int>::type *))(*(_QWORD *)v49 + 32LL))(v49);
      }
      else if ( v49 )
      {
        (*(void (**)(void))(*(_QWORD *)v49 + 40LL))();
      }
      pi = humanoidDescription.pn.pi_;
      if ( humanoidDescription.pn.pi_ )
      {
        if ( !_InterlockedSub(&humanoidDescription.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( v50 == v51 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v51 + 32LL))(v51);
      }
      else if ( v51 )
      {
        (*(void (**)(void))(*(_QWORD *)v51 + 40LL))();
      }
    }
    else
    {
      if ( (*(_BYTE *)a6 & 1) != 0 )
        v23 = *(const char **)(a6 + 16);
      else
        v23 = (const char *)(a6 + 1);
      RBX::format((RBX *)&v42, "Players:%s() could not load character", v23);
      boost::function1<void,std::string>::operator()(*(_QWORD **)&v34.__buf_.__lx[16], &v42);
      if ( (v42 & 1) != 0 )
        operator delete(v43);
    }
    v32 = (volatile signed __int32 *)v34.__f_;
    if ( v34.__f_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v34.__f_[1], 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
    v33 = (volatile signed __int32 *)*((_QWORD *)&testModel + 1);
    if ( *((_QWORD *)&testModel + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&testModel + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
        if ( !_InterlockedSub(v33 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
      }
    }
    goto LABEL_21;
  }
  if ( (*(_BYTE *)a6 & 1) != 0 )
    v22 = *(const char **)(a6 + 16);
  else
    v22 = (const char *)(a6 + 1);
  RBX::format((RBX *)&v44, "Players:%s() could not complete", v22);
  boost::function1<void,std::string>::operator()(*(_QWORD **)&v34.__buf_.__lx[16], &v44);
  if ( (v44 & 1) == 0 )
    goto LABEL_21;
  operator delete(v45);
  if ( !v12 )
    return __readfsqword(0x28u);
LABEL_22:
  if ( !_InterlockedSub(&v12->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
    if ( !_InterlockedSub(&v12->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  }
  return __readfsqword(0x28u);
}


// Address: 0x19db1d0 | Name: _ZN3RBXL47getCharacterHumanoidDescriptionFromUserIdHelperENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEbN5boost8functionIFvNS7_10shared_ptrINS_8InstanceEEEEEENS8_IFvS6_EEE
unsigned __int64 __fastcall RBX::getCharacterHumanoidDescriptionFromUserIdHelper(
        std::string *rawWebResponse,
        char a2,
        const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *a3,
        _QWORD *a4)
{
  const RBX::Reflection::Type *type; // rbx
  char *data; // rsi
  unsigned __int64 v8; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v10; // rbx
  unsigned __int64 v11; // rax
  const char *v12; // rbx
  void *v13; // rdi
  __int128 v15; // [rsp+0h] [rbp-F8h] BYREF
  void *v16; // [rsp+10h] [rbp-E8h]
  boost::shared_ptr<RBX::Instance> v17; // [rsp+20h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::Instance> a0; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B0h] BYREF
  void *ptr; // [rsp+58h] [rbp-A0h]
  RBX::Reflection::Variant result; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v22; // [rsp+D0h] [rbp-28h]

  v22 = __readfsqword(0x28u);
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  if ( !a2
    || !RBX::WebParser::parseJSONObject(rawWebResponse, &result, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    v11 = *(unsigned __int8 *)rawWebResponse;
    if ( (v11 & 1) != 0 )
    {
      if ( *((_QWORD *)rawWebResponse + 1) )
        goto LABEL_16;
    }
    else if ( v11 >> 1 )
    {
LABEL_16:
      if ( (v11 & 1) != 0 )
        v12 = (const char *)*((_QWORD *)rawWebResponse + 2);
      else
        v12 = (char *)rawWebResponse + 1;
      RBX::format((RBX *)&v19, "Players:GetHumanoidDescriptionFromUserId() failed because %s", v12);
      boost::function1<void,std::string>::operator()(a4, &v19);
      if ( (v19 & 1) == 0 )
        goto LABEL_25;
      v13 = ptr;
LABEL_24:
      operator delete(v13);
      goto LABEL_25;
    }
    v16 = operator new(0x50u);
    v15 = xmmword_3E6230;
    strcpy((char *)v16, "Players:GetHumanoidDescriptionFromUserId() failed because of an unknown error.");
    boost::function1<void,std::string>::operator()(a4, &v15);
    if ( (v15 & 1) == 0 )
      goto LABEL_25;
    v13 = v16;
    goto LABEL_24;
  }
  type = result._type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  data = result.value.data;
  if ( !result.value.holder )
    data = 0;
  RBX::HumanoidDescription::createFromAvatarFetch(
    (RBX::Color3 **)&v17,
    (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)data);
  a0 = v17;
  v17 = 0;
  boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
    a3,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v8, &a0));
  pi = a0.pn.pi_;
  if ( a0.pn.pi_ )
  {
    if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = (volatile signed __int32 *)v17.pn.pi_;
  if ( v17.pn.pi_ )
  {
    if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
LABEL_25:
  if ( result.value.holder )
    result.value.holder->destruct(result.value.data);
  return __readfsqword(0x28u);
}


// Address: 0x19db4e0 | Name: _ZN3RBXL49getCharacterHumanoidDescriptionFromOutfitIdHelperENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEbN5boost8functionIFvNS7_10shared_ptrINS_8InstanceEEEEEENS8_IFvS6_EEE
unsigned __int64 __fastcall RBX::getCharacterHumanoidDescriptionFromOutfitIdHelper(
        std::string *rawWebResponse,
        char a2,
        const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *a3,
        _QWORD *a4)
{
  const RBX::Reflection::Type *type; // rbx
  char *data; // rsi
  unsigned __int64 v8; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v10; // rbx
  unsigned __int64 v11; // rax
  const char *v12; // rbx
  void *v13; // rdi
  __int128 v15; // [rsp+0h] [rbp-F8h] BYREF
  void *v16; // [rsp+10h] [rbp-E8h]
  boost::shared_ptr<RBX::Instance> v17; // [rsp+20h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::Instance> a0; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B0h] BYREF
  void *ptr; // [rsp+58h] [rbp-A0h]
  RBX::Reflection::Variant result; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v22; // [rsp+D0h] [rbp-28h]

  v22 = __readfsqword(0x28u);
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  if ( !a2
    || !RBX::WebParser::parseJSONObject(rawWebResponse, &result, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    v11 = *(unsigned __int8 *)rawWebResponse;
    if ( (v11 & 1) != 0 )
    {
      if ( *((_QWORD *)rawWebResponse + 1) )
        goto LABEL_16;
    }
    else if ( v11 >> 1 )
    {
LABEL_16:
      if ( (v11 & 1) != 0 )
        v12 = (const char *)*((_QWORD *)rawWebResponse + 2);
      else
        v12 = (char *)rawWebResponse + 1;
      RBX::format((RBX *)&v19, "Players:GetHumanoidDescriptionFromOutfitId() failed because %s", v12);
      boost::function1<void,std::string>::operator()(a4, &v19);
      if ( (v19 & 1) == 0 )
        goto LABEL_25;
      v13 = ptr;
LABEL_24:
      operator delete(v13);
      goto LABEL_25;
    }
    v16 = operator new(0x60u);
    v15 = xmmword_3E6E50;
    strcpy((char *)v16, "Players:GetHumanoidDescriptionFromOutfitId() failed because of an unknown error.");
    boost::function1<void,std::string>::operator()(a4, &v15);
    if ( (v15 & 1) == 0 )
      goto LABEL_25;
    v13 = v16;
    goto LABEL_24;
  }
  type = result._type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  data = result.value.data;
  if ( !result.value.holder )
    data = 0;
  RBX::HumanoidDescription::createFromOutfitFetch(
    (RBX::Color3 **)&v17,
    (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)data);
  a0 = v17;
  v17 = 0;
  boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
    a3,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v8, &a0));
  pi = a0.pn.pi_;
  if ( a0.pn.pi_ )
  {
    if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = (volatile signed __int32 *)v17.pn.pi_;
  if ( v17.pn.pi_ )
  {
    if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
LABEL_25:
  if ( result.value.holder )
    result.value.holder->destruct(result.value.data);
  return __readfsqword(0x28u);
}


// Address: 0x19db7f0 | Name: j__ZN3RBX7Network6Client15clientIsPresentEPKNS_8InstanceEb
// attributes: thunk
bool __fastcall RBX::Network::Client::clientIsPresent(const RBX::Instance *context, bool testInDatamodel)
{
  return _ZN3RBX7Network6Client15clientIsPresentEPKNS_8InstanceEb(context, testInDatamodel);
}


// Address: 0x19db800 | Name: j__ZN3RBX7Network6Server15serverIsPresentEPKNS_8InstanceEb
// attributes: thunk
bool __fastcall RBX::Network::Server::serverIsPresent(const RBX::Instance *context, bool testInDatamodel)
{
  return _ZN3RBX7Network6Server15serverIsPresentEPKNS_8InstanceEb(context, testInDatamodel);
}


// Address: 0x19db810 | Name: _ZN3RBX7Players11getGameModeEPKNS_8InstanceE
RBX::Network::GameMode __fastcall RBX::Players::getGameMode(const RBX::Instance *context)
{
  bool IsPresent; // r15
  bool v2; // r14
  RBX::Instance *parent; // rax
  const RBX::Instance *i; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::OnDemandInstance *v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  bool isCloudEdit; // al

  IsPresent = RBX::Network::Client::clientIsPresent(context, 1);
  v2 = RBX::Network::Server::serverIsPresent(context, 1);
  if ( !context )
  {
LABEL_8:
    v6 = 0;
    goto LABEL_9;
  }
  parent = context->parent;
  for ( i = context; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  v6 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)i)->px;
    if ( px )
    {
      v6 = px[2].onDemandPtr.px;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
LABEL_9:
  isCloudEdit = RBX::Players::isCloudEdit(context);
  if ( isCloudEdit || v2 )
    return 2 * isCloudEdit;
  else
    return (v6 == 0 || !IsPresent) + 1;
}


// Address: 0x19db8e0 | Name: _ZN3RBX7Players20findConstLocalPlayerEPKNS_8InstanceE
const RBX::Player *__fastcall RBX::Players::findConstLocalPlayer(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  const RBX::Player *v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px;
    if ( px )
      return px[2].onDemandPtr.px;
    return 0;
  }
  return v4;
}


// Address: 0x19db960 | Name: _ZN3RBX7Players11isCloudEditEPKNS_8InstanceE
bool __fastcall RBX::Players::isCloudEdit(const RBX::Instance *context)
{
  const RBX::Instance *v1; // r14
  RBX::Instance *parent; // rax
  const RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v9; // r15
  bool v10; // bl
  RBX::Reflection::ClassDescriptor *v11; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v12; // rax

  if ( !context )
    return 0;
  v1 = context;
  parent = context->parent;
  for ( i = context; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)i)->px;
    if ( px )
      return RBX::Network::Client::isCloudEdit((const RBX::Network::Client *)px);
  }
  for ( j = v1->parent; j; j = j->parent )
    v1 = j;
  v9 = v1->descriptor;
  v10 = 0;
  v11 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                           + 364) )
  {
    v12 = RBX::ServiceProvider::refByClass<RBX::Network::Server>((const RBX::ServiceProvider *)v1)->px;
    if ( v12 )
      return LODWORD(v12[22].combinedSignal.head.px) == 2;
    return 0;
  }
  return v10;
}


// Address: 0x19dba40 | Name: _ZN3RBX7Players11isCloudTestEPKNS_8InstanceE
bool __fastcall RBX::Players::isCloudTest(const RBX::Instance *context)
{
  const RBX::Instance *v1; // r14
  RBX::Instance *parent; // rax
  const RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v9; // r15
  bool v10; // bl
  RBX::Reflection::ClassDescriptor *v11; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v12; // rax

  if ( !context )
    return 0;
  v1 = context;
  parent = context->parent;
  for ( i = context; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)i)->px;
    if ( px )
      return RBX::Network::Client::isCloudTest((const RBX::Network::Client *)px);
  }
  for ( j = v1->parent; j; j = j->parent )
    v1 = j;
  v9 = v1->descriptor;
  v10 = 0;
  v11 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                           + 364) )
  {
    v12 = RBX::ServiceProvider::refByClass<RBX::Network::Server>((const RBX::ServiceProvider *)v1)->px;
    if ( v12 )
      return LODWORD(v12[22].combinedSignal.head.px) == 1;
    return 0;
  }
  return v10;
}


// Address: 0x19dbb20 | Name: _ZN3RBX7Players18frontendProcessingEPKNS_8InstanceEb
bool __fastcall RBX::Players::frontendProcessing(const RBX::Instance *context, bool testInDatamodel)
{
  const RBX::DataModel *v2; // rax
  bool v3; // bp
  RBX::Instance *parent; // rax
  const RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !stru_2A69148.value )
  {
    if ( context )
    {
      parent = context->parent;
      for ( i = context; parent; parent = parent->parent )
        i = parent;
      descriptor = i->descriptor;
      v3 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return !RBX::Network::Server::serverIsPresent(context, testInDatamodel);
      return v3;
    }
    return 0;
  }
  v2 = RBX::DataModel::get(context);
  if ( !v2 )
    return 0;
  if ( *((_DWORD *)v2 + 492) != 1 || (v3 = 1, testInDatamodel) )
  {
    context = (const RBX::Instance *)((char *)v2 + 136);
    return !RBX::Network::Server::serverIsPresent(context, testInDatamodel);
  }
  return v3;
}


// Address: 0x19dbbe0 | Name: _ZN3RBX7Players17backendProcessingEPKNS_8InstanceEb
bool __fastcall RBX::Players::backendProcessing(const RBX::Instance *context, bool testInDatamodel)
{
  const RBX::DataModel *v2; // rax
  bool v3; // bp
  RBX::Instance *parent; // rax
  const RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !stru_2A69160.value )
  {
    if ( context )
    {
      parent = context->parent;
      for ( i = context; parent; parent = parent->parent )
        i = parent;
      descriptor = i->descriptor;
      v3 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return !RBX::Network::Client::clientIsPresent(context, testInDatamodel);
      return v3;
    }
    return 0;
  }
  v2 = RBX::DataModel::get(context);
  if ( !v2 )
    return 0;
  if ( *((_DWORD *)v2 + 492) != 2 || (v3 = 1, testInDatamodel) )
  {
    context = (const RBX::Instance *)((char *)v2 + 136);
    return !RBX::Network::Client::clientIsPresent(context, testInDatamodel);
  }
  return v3;
}


// Address: 0x19dbca0 | Name: _ZN3RBX7Players14getPlayerCountEPKNS_8InstanceE
int __fastcall RBX::Players::getPlayerCount(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( context )
  {
    v1 = context;
    for ( i = context->parent; i; i = i->parent )
      v1 = i;
    descriptor = v1->descriptor;
    LODWORD(v4) = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px;
      if ( px )
        return (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
    }
  }
  else
  {
    LODWORD(v4) = 0;
  }
  return v4;
}


// Address: 0x19dbd30 | Name: _ZN3RBX7Players25findLocalSimulatorAddressEPKNS_8InstanceE
RBX::SystemAddress __fastcall RBX::Players::findLocalSimulatorAddress(const RBX::Instance *context)
{
  if ( !RBX::Network::Server::serverIsPresent(context, 0) )
    return RBX::Network::Client::findLocalSimulatorAddress(context);
  if ( !(_BYTE)byte_29FFCE8 )
  {
    if ( __cxa_guard_acquire(&byte_29FFCE8) )
    {
      stru_29FFCE0.binaryAddress = 1;
      stru_29FFCE0.port = 0;
      __cxa_guard_release(&byte_29FFCE8);
    }
  }
  return stru_29FFCE0;
}


// Address: 0x19dbd90 | Name: _ZN3RBX7Players17createLocalPlayerERKNS_8UserInfoEb
_QWORD *__fastcall RBX::Players::createLocalPlayer(
        _QWORD *a1,
        RBX::Instance *this,
        const RBX::UserInfo *userInfo,
        int teleportedIn)
{
  _QWORD *v5; // rbx
  __int64 v6; // rax
  char *v7; // rbp
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  __int64 v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rax
  const std::string *RawJoinData; // r14
  char *v16; // rbx
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  __int64 v21; // rax
  RBX::Instance *parent; // rax
  RBX::Instance *v23; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v26; // rbx
  __m128i *v27; // rax
  char *v28; // rbx
  _QWORD *v29; // rbx
  __int64 v30; // rax
  boost::shared_ptr<RBX::Player> Player; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rbx
  volatile signed __int32 *v37; // rbp
  RBX::Instance *v38; // rax
  RBX::Player *v39; // r14
  RBX::Instance *v40; // rbp
  const RBX::Reflection::ClassDescriptor *v41; // rbx
  RBX::Reflection::ClassDescriptor *v42; // rax
  bool v43; // al
  _QWORD *v44; // rbp
  __int64 v45; // rbx
  void *v46; // rdi
  __int64 v47; // rax
  std::runtime_error *exception; // rbp
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Players *>,boost::arg<1> > > v50; // [rsp+0h] [rbp-D8h] BYREF
  int v51; // [rsp+1Ch] [rbp-BCh]
  char k; // [rsp+20h] [rbp-B8h] BYREF
  char k_1[9]; // [rsp+21h] [rbp-B7h] BYREF
  __int16 k_10; // [rsp+2Ah] [rbp-AEh]
  int k_12; // [rsp+2Ch] [rbp-ACh]
  void *v56; // [rsp+30h] [rbp-A8h]
  __int128 v57; // [rsp+40h] [rbp-98h] BYREF
  void *v58; // [rsp+50h] [rbp-88h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > v59; // [rsp+58h] [rbp-80h] BYREF
  _QWORD *v60; // [rsp+88h] [rbp-50h]
  void *v61; // [rsp+90h] [rbp-48h]
  __int64 playerInfo; // [rsp+98h] [rbp-40h] BYREF
  volatile signed __int32 *v63; // [rsp+A0h] [rbp-38h]

  v51 = teleportedIn;
  if ( *((_QWORD *)this + 44) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Local player already exists");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v59.current_ = 0;
  *(_OWORD *)&v59.bucket_count_ = 0x10u;
  v59.mlf_ = 1.0;
  *(_OWORD *)&v59.max_load_ = 0;
  *(boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> > *)((char *)&v50.f_ + 8) = 0;
  LOBYTE(v50.f_.f_) = 12;
  strcpy((char *)&v50.f_.f_ + 1, "UserId");
  v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         &v59,
         &v50);
  v5[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v6 = v5[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v6 == &xmmword_29F1F68 )
  {
    v5[5] = *(_QWORD *)userInfo;
  }
  else
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD *))(v6 + 16))(v5 + 5);
      v5[4] = 0;
    }
    v5[5] = *(_QWORD *)userInfo;
    v5[4] = &xmmword_29F1F68;
  }
  v60 = a1;
  if ( ((__int64)v50.f_.f_ & 1) != 0 )
    operator delete(v50.l_.a1_.t_);
  *((_QWORD *)&v50.f_.f_ + 1) = 0;
  v50.l_.a1_.t_ = 0;
  LOBYTE(v50.f_.f_) = 16;
  *(boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> >::F *)((char *)&v50.f_.f_ + 1) = (boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> >::F)0x656D614E72657355LL;
  v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v59,
                 &v50);
  *((_QWORD *)v7 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v12 = *((_QWORD *)v7 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v12 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v7 + 40), (_DWORD)userInfo + 16, v8, v9, v10, v11);
    if ( ((__int64)v50.f_.f_ & 1) == 0 )
      goto LABEL_18;
LABEL_17:
    operator delete(v50.l_.a1_.t_);
    goto LABEL_18;
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(char *))(v12 + 16))(v7 + 40);
    *((_QWORD *)v7 + 4) = 0;
  }
  std::string::basic_string(v7 + 40, (char *)userInfo + 16);
  *((_QWORD *)v7 + 4) = &xmmword_29F1EE8;
  if ( ((__int64)v50.f_.f_ & 1) != 0 )
    goto LABEL_17;
LABEL_18:
  v50.l_.a1_.t_ = 0;
  LOBYTE(v50.f_.f_) = 28;
  strcpy((char *)&v50.f_.f_ + 1, "IsTeleportedIn");
  v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v59,
          &v50);
  v13[3] = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v14 = v13[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v14 == &xmmword_29F1F08 )
  {
    *((_BYTE *)v13 + 40) = v51;
    if ( ((__int64)v50.f_.f_ & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(_QWORD *))(v14 + 16))(v13 + 5);
    v13[4] = 0;
  }
  *((_BYTE *)v13 + 40) = v51;
  v13[4] = &xmmword_29F1F08;
  if ( ((__int64)v50.f_.f_ & 1) != 0 )
LABEL_23:
    operator delete(v50.l_.a1_.t_);
LABEL_24:
  RawJoinData = RBX::TeleportService::getRawJoinData();
  *((_DWORD *)&v50.f_.f_ + 3) = 0;
  v50.l_.a1_.t_ = 0;
  LOBYTE(v50.f_.f_) = 22;
  strcpy((char *)&v50.f_.f_ + 1, "RawJoinData");
  v16 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v59,
                  &v50);
  *((_QWORD *)v16 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v21 = *((_QWORD *)v16 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v21 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v16 + 40), (int)RawJoinData, v17, v18, v19, v20);
    if ( ((__int64)v50.f_.f_ & 1) == 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(char *))(v21 + 16))(v16 + 40);
    *((_QWORD *)v16 + 4) = 0;
  }
  std::string::basic_string(v16 + 40, RawJoinData);
  *((_QWORD *)v16 + 4) = &xmmword_29F1EE8;
  if ( ((__int64)v50.f_.f_ & 1) != 0 )
LABEL_33:
    operator delete(v50.l_.a1_.t_);
LABEL_34:
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v23 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v23 = this;
  }
  descriptor = v23->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v26 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::LocalizationService>((const RBX::ServiceProvider *)v23);
    if ( v26 )
    {
      v57 = 0;
      v58 = 0;
      v27 = (__m128i *)operator new(0x20u);
      v58 = v27;
      v57 = *(_OWORD *)&errorFunction.vtable;
      strcpy(&v27->m128i_i8[10], "reateLocalPlayer");
      *v27 = _mm_loadu_si128((const __m128i *)&xmmword_47E503);
      RBX::LocalizationService::setGameLocaleId(
        v26,
        (const RBX::UserInfo *)((char *)userInfo + 72),
        (std::string *)&v57);
      if ( (v57 & 1) != 0 )
        operator delete(v58);
      RBX::LocalizationService::getInGameLocaleId((RBX::LocalizationService *)&v50, (__int64)v26);
      k_1[8] = 0;
      k_10 = 0;
      k_12 = 0;
      v56 = 0;
      k = 16;
      strcpy(k_1, "LocaleI");
      v28 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v59,
                      &k);
      *((_QWORD *)v28 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v28 + 32),
        (std::string *)&v50);
      if ( (k & 1) != 0 )
        operator delete(v56);
      if ( ((__int64)v50.f_.f_ & 1) != 0 )
        operator delete(v50.l_.a1_.t_);
    }
  }
  if ( stru_2A690A0.value || stru_2A690D0.value )
  {
    v50.l_.a1_.t_ = 0;
    LOBYTE(v50.f_.f_) = 28;
    strcpy((char *)&v50.f_.f_ + 1, "MembershipType");
    v29 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v59,
            &v50);
    v29[3] = RBX::Reflection::Type::getSingleton<RBX::MembershipType>();
    if ( !(_BYTE)byte_29FABF8 && __cxa_guard_acquire(&byte_29FABF8) )
    {
      xmmword_29FABE0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MembershipType>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MembershipType>::moveConstruct_func);
      qword_29FABF0 = (__int64)rbx::implementation::typed_holder<RBX::MembershipType>::destruct_func;
      __cxa_guard_release(&byte_29FABF8);
    }
    v30 = v29[4];
    if ( (__int128 *)v30 == &xmmword_29FABE0 )
    {
      *((_DWORD *)v29 + 10) = *((_DWORD *)userInfo + 10);
      if ( ((__int64)v50.f_.f_ & 1) == 0 )
        goto LABEL_53;
      goto LABEL_52;
    }
    if ( v30 )
    {
      (*(void (__fastcall **)(_QWORD *))(v30 + 16))(v29 + 5);
      v29[4] = 0;
    }
    *((_DWORD *)v29 + 10) = *((_DWORD *)userInfo + 10);
    v29[4] = &xmmword_29FABE0;
    if ( ((__int64)v50.f_.f_ & 1) != 0 )
LABEL_52:
      operator delete(v50.l_.a1_.t_);
  }
LABEL_53:
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const,boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>&>(
    &playerInfo,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)&v59);
  Player = RBX::Players::createPlayer(
             (RBX::Players *)&v50,
             (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&playerInfo, (unsigned __int64)this));
  si128 = _mm_load_si128((const __m128i *)&v50);
  v50.f_ = 0;
  v33 = (volatile signed __int32 *)*((_QWORD *)this + 45);
  *((__m128i *)this + 22) = si128;
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
        v33,
        this,
        Player.pn.pi_);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  v34 = (volatile signed __int32 *)*((_QWORD *)&v50.f_.f_ + 1);
  if ( *((_QWORD *)&v50.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v50.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v34 + 16LL))(
        v34,
        this,
        Player.pn.pi_);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v35 = v63;
  if ( v63 )
  {
    if ( !_InterlockedSub(v63 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v35 + 16LL))(
        v35,
        this,
        Player.pn.pi_);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  RBX::Player::setUnder13(*((RBX::Player **)this + 44), *((_BYTE *)userInfo + 8));
  RBX::RbxDbgInfo::s_instance.PlayerID = *(_QWORD *)userInfo;
  v36 = *((_QWORD *)this + 44);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v50);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, __int64, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Players *>,boost::arg<1> > > *))RBX::Player::prop_OsPlatform.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    RBX::Player::prop_OsPlatform.getset.__ptr_.__value_,
    v36,
    &v50);
  if ( ((__int64)v50.f_.f_ & 1) != 0 )
    operator delete(v50.l_.a1_.t_);
  if ( stru_2A3DAA8.value )
    RBX::AppConfiguration::updateAppPolicy(*(_QWORD *)userInfo);
  RBX::Instance::setParentInternal(*((RBX::Instance **)this + 44), this, 0);
  RBX::Instance::raisePropertyChanged(this, &stru_2A69338);
  if ( !RBX::Players::isCloudEdit(this) )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::StarterGear>();
    v37 = (volatile signed __int32 *)*((_QWORD *)&v50.f_.f_ + 1);
    RBX::Instance::setParentInternal((RBX::Instance *)v50.f_.f_, *((RBX::Instance **)this + 44), 0);
    if ( v37 )
    {
      if ( !_InterlockedSub(v37 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
      }
    }
  }
  if ( !stru_2A631F8.value
    && RBX::Player::calculatesSpawnLocationEarly(*((const RBX::Player **)this + 44))
    && RBX::Players::backendProcessing(this, 1)
    && RBX::Players::frontendProcessing(this, 1) )
  {
    v38 = this->parent;
    v39 = (RBX::Player *)*((_QWORD *)this + 44);
    if ( v38 )
    {
      do
      {
        v40 = v38;
        v38 = v38->parent;
      }
      while ( v38 );
    }
    else
    {
      v40 = this;
    }
    v41 = v40->descriptor;
    v42 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v41 + 363) - (unsigned int)*((unsigned __int16 *)v42 + 363) > *((unsigned __int16 *)v42
                                                                                             + 364) )
      v40 = 0;
    memset(&v50, 0, sizeof(v50));
    RBX::Player::doFirstSpawnLocationCalculation_Deprecated(
      v39,
      (const RBX::ServiceProvider *)v40,
      (const std::string *)&v50);
    if ( ((__int64)v50.f_.f_ & 1) != 0 )
      operator delete(v50.l_.a1_.t_);
  }
  v43 = RBX::Players::frontendProcessing(this, 1);
  v44 = v60;
  if ( stru_2A69000.value && v43 )
  {
    v45 = *((_QWORD *)this + 44);
    v50.f_ = (boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Players::localCharacterAdded;
    v50.l_.a1_.t_ = (RBX::Players *)this;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)(v45 + 1216));
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Players*>,boost::arg<1>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)(v45 + 1208),
      &v50);
    v46 = v61;
    if ( v61 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v61 + 1, 1u) )
        operator delete(v46);
    }
  }
  *v44 = *((_QWORD *)this + 44);
  v47 = *((_QWORD *)this + 45);
  v44[1] = v47;
  if ( v47 )
    _InterlockedAdd((volatile signed __int32 *)(v47 + 8), 1u);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v59);
  return v44;
}


// Address: 0x19dc900 | Name: _ZN3RBX7Players21getOrLoadScalingModelERN5boost10shared_ptrINS_8InstanceEEEPKc
boost::shared_ptr<RBX::Instance>::element_type **__fastcall RBX::Players::getOrLoadScalingModel(
        boost::shared_ptr<RBX::Instance>::element_type **a1,
        RBX::Players **this,
        boost::shared_ptr<RBX::Instance> *model,
        const char *path)
{
  RBX::Players *v7; // rbx
  RBX::Players *i; // rax
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v11; // rax
  RBX::ContentProvider *v12; // rbx
  char *v13; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v14; // rbx
  boost::detail::sp_counted_base *v15; // r15
  char *v16; // r13
  volatile signed __int32 *v17; // rbx
  char *v18; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v20; // rax
  void *v22[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::Instance>::element_type *v24; // [rsp+18h] [rbp-50h]
  _BYTE v25[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  if ( this && !model->px )
  {
    v7 = (RBX::Players *)this;
    for ( i = *(this + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
      v7 = i;
    v9 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v11 = RBX::ServiceProvider::create<RBX::ContentProvider>(v7);
      if ( v11 )
      {
        v12 = v11;
        *(_OWORD *)v22 = 0;
        v23 = 0;
        RBX::ContentId::fromAssets((RBX::ContentId *)v25, path);
        RBX::ContentProvider::blockingLoadInstances(
          v12,
          (const RBX::ContentId *)v25,
          (std::vector<boost::shared_ptr<RBX::Instance>> *)v22);
        if ( (v25[0] & 1) != 0 )
          operator delete(ptr);
        v13 = (char *)v22[0];
        v14 = *(boost::shared_ptr<RBX::Instance>::element_type **)v22[0];
        v15 = (boost::detail::sp_counted_base *)*((_QWORD *)v22[0] + 1);
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        if ( v13 )
        {
          v16 = (char *)v22[1];
          if ( v22[1] == v13 )
          {
            v18 = v13;
          }
          else
          {
            v24 = v14;
            do
            {
              v17 = (volatile signed __int32 *)*((_QWORD *)v16 - 1);
              if ( v17 )
              {
                if ( !_InterlockedSub(v17 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                  if ( !_InterlockedSub(v17 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
                }
              }
              v16 -= 16;
            }
            while ( v13 != v16 );
            v18 = (char *)v22[0];
            v14 = v24;
          }
          v22[1] = v13;
          operator delete(v18);
        }
        model->px = v14;
        pi = model->pn.pi_;
        model->pn.pi_ = v15;
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
    }
  }
  *a1 = model->px;
  v20 = model->pn.pi_;
  a1[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v20;
  if ( v20 )
    _InterlockedAdd(&v20->use_count_, 1u);
  return a1;
}


// Address: 0x19dcb60 | Name: _ZN3RBX7Players18getR15ScalingModelEv
boost::shared_ptr<RBX::Instance>::element_type **__fastcall RBX::Players::getR15ScalingModel(
        boost::shared_ptr<RBX::Instance>::element_type **a1,
        RBX::Players *this)
{
  const char *v2; // rcx

  if ( stru_2A63140.value )
    v2 = "avatar/characterR15V2.rbxm";
  else
    v2 = "avatar/characterR15.rbxm";
  RBX::Players::getOrLoadScalingModel(a1, (RBX::Players **)this, (boost::shared_ptr<RBX::Instance> *)this + 10, v2);
  return a1;
}


// Address: 0x19dcba0 | Name: _ZN3RBX7Players12createPlayerEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
boost::shared_ptr<RBX::Player> *__fastcall RBX::Players::createPlayer(
        boost::shared_ptr<RBX::Player> *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > playerInfo)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r13
  __int64 type; // rsi
  char *v6; // rdi
  boost::shared_ptr<RBX::Player> v7; // rax
  int64_t v8; // r8
  boost::shared_ptr<RBX::Player> v9; // xmm0
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  RBX::Player *v12; // rbx
  boost::detail::sp_counted_base *v13; // r12
  int64_t JsonInt64IfAny; // rax
  RBX::Players *v15; // rdi
  const char *v16; // rcx
  boost::detail::sp_counted_base *v17; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v18; // rsi
  bool doesKeyExists; // bp
  __int64 v20; // rbx
  volatile signed __int32 *v21; // r12
  volatile signed __int32 *v22; // r12
  int v23; // r8d
  RBX::Player *v24; // rbx
  boost::detail::sp_counted_base *v25; // r12
  unsigned int JsonIntIfAny; // eax
  __int64 v27; // rsi
  RBX::Player *v28; // rbx
  volatile signed __int32 *v29; // r12
  RBX::Player *v30; // rbx
  volatile signed __int32 *v31; // r12
  RBX::Players *v32; // rdi
  bool v33; // r8
  RBX::Player *v34; // rbx
  boost::detail::sp_counted_base *v35; // r12
  bool JsonBoolIfAny; // al
  _BOOL8 v37; // rsi
  RBX::Players *v38; // rdi
  const char *v39; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *i; // rax
  __int64 v41; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v43; // rbx
  volatile signed __int32 *v44; // r12
  boost::detail::sp_counted_base *v45; // rbx
  const char *v46; // rcx
  bool v47; // bp
  RBX::Instance *v48; // rbp
  volatile signed __int32 *v49; // rbx
  int v50; // edx
  void *v51; // rcx
  size_t v52; // r8
  const void *v53; // r9
  boost::detail::sp_counted_base *v54; // rbx
  bool v55; // bp
  char *v56; // rbp
  volatile signed __int32 *v57; // rbx
  int v58; // edx
  void *v59; // rcx
  size_t v60; // r8
  const void *v61; // r9
  boost::detail::sp_counted_base *v62; // rbx
  const char *v63; // rcx
  bool v64; // bp
  RBX::Player *v65; // rbx
  volatile signed __int32 *v66; // r12
  boost::detail::sp_counted_base *v67; // rbx
  bool v68; // bp
  RBX::Player *v69; // rbx
  volatile signed __int32 *v70; // r12
  boost::detail::sp_counted_base *v71; // rbx
  void *v72; // rsi
  bool v73; // bp
  RBX::Player *v74; // rbx
  volatile signed __int32 *v75; // r12
  RBX::Instance *v76; // rbp
  volatile signed __int32 *v77; // rbx
  RBX::Players *v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // rcx
  size_t v81; // r8
  const void *v82; // r9
  bool v83; // r8
  RBX::Player *v84; // rbp
  boost::detail::sp_counted_base *v85; // rbx
  bool v86; // al
  _BOOL8 v87; // rsi
  volatile signed __int32 *v88; // rbx
  const char *v89; // rsi
  __int64 v90; // rsi
  volatile signed __int32 *v91; // rbx
  const char *v92; // rsi
  RBX::Players *v93; // rdi
  int v94; // r8d
  RBX::Player *v95; // rbp
  boost::detail::sp_counted_base *v96; // rbx
  int64_t v97; // rsi
  RBX::Player *v98; // rbp
  volatile signed __int32 *v99; // rbx
  RBX::Players *v100; // rdi
  int64_t v101; // r8
  _QWORD *v102; // rbp
  boost::detail::sp_counted_base *v103; // rbx
  char text[16]; // [rsp+0h] [rbp-458h] BYREF
  void *v106; // [rsp+10h] [rbp-448h]
  RBX::Security::Impersonator v107; // [rsp+20h] [rbp-438h] BYREF
  void *v108; // [rsp+30h] [rbp-428h]
  RBX::Player::ChatPrivacyMode v109; // [rsp+38h] [rbp-420h] BYREF
  int value; // [rsp+3Ch] [rbp-41Ch] BYREF
  RBX::Security::Impersonator v111; // [rsp+40h] [rbp-418h] BYREF
  void *v112; // [rsp+50h] [rbp-408h]
  __int128 v113; // [rsp+60h] [rbp-3F8h] BYREF
  void *v114; // [rsp+70h] [rbp-3E8h]
  __int128 v115; // [rsp+80h] [rbp-3D8h] BYREF
  void *v116; // [rsp+90h] [rbp-3C8h]
  char v117; // [rsp+A0h] [rbp-3B8h] BYREF
  char v118[7]; // [rsp+A1h] [rbp-3B7h] BYREF
  void *v119[2]; // [rsp+A8h] [rbp-3B0h]
  char v120; // [rsp+B8h] [rbp-3A0h] BYREF
  char v121[7]; // [rsp+B9h] [rbp-39Fh] BYREF
  void *v122[2]; // [rsp+C0h] [rbp-398h]
  __int128 v123; // [rsp+D0h] [rbp-388h] BYREF
  void *v124; // [rsp+E0h] [rbp-378h]
  __int128 v125; // [rsp+F0h] [rbp-368h] BYREF
  void *v126; // [rsp+100h] [rbp-358h]
  __int128 v127; // [rsp+110h] [rbp-348h] BYREF
  void *v128; // [rsp+120h] [rbp-338h]
  __int128 v129; // [rsp+130h] [rbp-328h] BYREF
  void *v130; // [rsp+140h] [rbp-318h]
  __int128 v131; // [rsp+150h] [rbp-308h] BYREF
  void *v132; // [rsp+160h] [rbp-2F8h]
  __int128 v133; // [rsp+170h] [rbp-2E8h] BYREF
  void *v134; // [rsp+180h] [rbp-2D8h]
  __int128 v135; // [rsp+190h] [rbp-2C8h] BYREF
  void *v136; // [rsp+1A0h] [rbp-2B8h]
  __int128 v137; // [rsp+1B0h] [rbp-2A8h] BYREF
  void *v138; // [rsp+1C0h] [rbp-298h]
  __int128 v139; // [rsp+1D0h] [rbp-288h] BYREF
  void *v140; // [rsp+1E0h] [rbp-278h]
  __int128 v141; // [rsp+1F0h] [rbp-268h] BYREF
  void *v142; // [rsp+200h] [rbp-258h]
  unsigned __int8 v143[16]; // [rsp+208h] [rbp-250h] BYREF
  void *v144; // [rsp+218h] [rbp-240h]
  char *v145; // [rsp+220h] [rbp-238h]
  char *v146; // [rsp+228h] [rbp-230h]
  _BYTE v147[16]; // [rsp+230h] [rbp-228h] BYREF
  void *v148; // [rsp+240h] [rbp-218h]
  _BYTE v149[16]; // [rsp+248h] [rbp-210h] BYREF
  void *v150; // [rsp+258h] [rbp-200h]
  unsigned __int8 v151[16]; // [rsp+260h] [rbp-1F8h] BYREF
  void *ptr; // [rsp+270h] [rbp-1E8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v153; // [rsp+278h] [rbp-1E0h] BYREF
  _QWORD v154[2]; // [rsp+288h] [rbp-1D0h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v155; // [rsp+298h] [rbp-1C0h] BYREF
  _QWORD v156[2]; // [rsp+2A8h] [rbp-1B0h] BYREF
  _QWORD v157[2]; // [rsp+2B8h] [rbp-1A0h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v158; // [rsp+2C8h] [rbp-190h] BYREF
  _QWORD v159[2]; // [rsp+2D8h] [rbp-180h] BYREF
  _QWORD v160[2]; // [rsp+2E8h] [rbp-170h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v161; // [rsp+2F8h] [rbp-160h] BYREF
  _QWORD v162[2]; // [rsp+308h] [rbp-150h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v163; // [rsp+318h] [rbp-140h] BYREF
  _QWORD v164[2]; // [rsp+328h] [rbp-130h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v165; // [rsp+338h] [rbp-120h] BYREF
  _QWORD v166[2]; // [rsp+348h] [rbp-110h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v167; // [rsp+358h] [rbp-100h] BYREF
  _QWORD v168[2]; // [rsp+368h] [rbp-F0h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v169; // [rsp+378h] [rbp-E0h] BYREF
  _QWORD v170[2]; // [rsp+388h] [rbp-D0h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v171; // [rsp+398h] [rbp-C0h] BYREF
  _QWORD v172[2]; // [rsp+3A8h] [rbp-B0h] BYREF
  _QWORD v173[2]; // [rsp+3B8h] [rbp-A0h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v174; // [rsp+3C8h] [rbp-90h] BYREF
  _QWORD v175[2]; // [rsp+3D8h] [rbp-80h] BYREF
  _QWORD v176[2]; // [rsp+3E8h] [rbp-70h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v177; // [rsp+3F8h] [rbp-60h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > playerInfoTable; // [rsp+408h] [rbp-50h] BYREF
  RBX::Security::Identity identity; // [rsp+418h] [rbp-40h] BYREF

  pi = playerInfo.pn.pi_;
  px = playerInfo.px;
  *this = 0;
  RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::Replicator_, 0);
  type = (unsigned int)identity.type;
  RBX::Security::Impersonator::Impersonator(&v107, identity);
  v6 = text;
  v7 = RBX::Creatable<RBX::Instance>::create<RBX::Player>();
  v9 = *(boost::shared_ptr<RBX::Player> *)text;
  *(_OWORD *)text = 0;
  v10 = (volatile signed __int32 *)this->pn.pi_;
  *this = v9;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      v6 = (char *)v10;
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        type,
        v7.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
      {
        v6 = (char *)v10;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
  }
  v11 = *(volatile signed __int32 **)&text[8];
  if ( *(_QWORD *)&text[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&text[8] + 8LL), 1u) )
    {
      v6 = (char *)v11;
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        type,
        v7.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
      {
        v6 = (char *)v11;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
  v12 = (RBX::Player *)this->px;
  playerInfoTable.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v13 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  playerInfoTable.pn.pi_ = v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  JsonInt64IfAny = RBX::Players::getJsonInt64IfAny(
                     (RBX::Players *)v6,
                     (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__("UserId", &playerInfoTable),
                     0,
                     v8);
  v15 = v12;
  RBX::Player::setUserId(v12, JsonInt64IfAny);
  if ( v13 )
  {
    if ( !_InterlockedSub(&v13->use_count_, 1u) )
    {
      v15 = (RBX::Players *)v13;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
      {
        v15 = (RBX::Players *)v13;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
  }
  v177.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v17 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v177.pn.pi_ = v17;
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  v18 = &v177;
  doesKeyExists = RBX::Players::doesKeyExists(
                    v15,
                    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__("AlternateName", &v177),
                    v16);
  if ( v17 )
  {
    if ( !_InterlockedSub(&v17->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  if ( doesKeyExists )
  {
    v20 = (__int64)this->px;
    v176[0] = pi->_vptr$sp_counted_base;
    v21 = *(volatile signed __int32 **)&pi->use_count_;
    v176[1] = v21;
    if ( v21 )
      _InterlockedAdd(v21 + 2, 1u);
    *(_OWORD *)v122 = 0;
    v120 = 12;
    strcpy(v121, "Player");
    RBX::Players::getJsonStringIfAny(v151, &v177, v176, "AlternateName", &v120);
    v18 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)v151;
    RBX::Player::setDisplayName(v20, v151);
    if ( (v151[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v120 & 1) == 0 )
      {
LABEL_26:
        if ( !v21 )
          goto LABEL_32;
LABEL_27:
        if ( !_InterlockedSub(v21 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
        goto LABEL_32;
      }
    }
    else if ( (v120 & 1) == 0 )
    {
      goto LABEL_26;
    }
    operator delete(v122[1]);
    if ( !v21 )
      goto LABEL_32;
    goto LABEL_27;
  }
LABEL_32:
  v175[0] = pi->_vptr$sp_counted_base;
  v22 = *(volatile signed __int32 **)&pi->use_count_;
  v175[1] = v22;
  if ( v22 )
    _InterlockedAdd(v22 + 2, 1u);
  *(_OWORD *)v119 = 0;
  v117 = 12;
  strcpy(v118, "Player");
  RBX::Players::getJsonStringIfAny(text, v18, v175, "UserName", &v117);
  if ( (v117 & 1) != 0 )
    operator delete(v119[1]);
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  if ( (text[0] & 1) != 0 )
  {
    if ( *(_QWORD *)&text[8] )
      goto LABEL_45;
  }
  else if ( (unsigned __int64)(unsigned __int8)text[0] >> 1 )
  {
    goto LABEL_45;
  }
  std::string::assign(text, "Player");
LABEL_45:
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Player>::element_type *, char *))(*(_QWORD *)this->px + 112LL))(
    this->px,
    text);
  if ( (text[0] & 1) != 0 )
    operator delete(v106);
  RBX::Security::Impersonator::~Impersonator(&v107);
  v24 = (RBX::Player *)this->px;
  v174.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v25 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v174.pn.pi_ = v25;
  if ( v25 )
    _InterlockedAdd(&v25->use_count_, 1u);
  JsonIntIfAny = RBX::Players::getJsonIntIfAny(
                   (RBX::Players *)&v107,
                   (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__("AccountAge", &v174),
                   0,
                   v23);
  v27 = JsonIntIfAny;
  RBX::Player::setAccountAge(v24, JsonIntIfAny);
  if ( v25 )
  {
    if ( !_InterlockedSub(&v25->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
  v28 = (RBX::Player *)this->px;
  v173[0] = pi->_vptr$sp_counted_base;
  v29 = *(volatile signed __int32 **)&pi->use_count_;
  v173[1] = v29;
  if ( v29 )
    _InterlockedAdd(v29 + 2, 1u);
  v141 = 0;
  v142 = 0;
  RBX::Players::getJsonStringIfAny(text, v27, v173, &xmmword_45D370, &v141);
  RBX::Player::setCountryRegionCode(v28, (const std::string *)text);
  if ( (text[0] & 1) == 0 )
  {
    if ( (v141 & 1) == 0 )
      goto LABEL_57;
LABEL_62:
    operator delete(v142);
    if ( !v29 )
      goto LABEL_63;
    goto LABEL_58;
  }
  operator delete(v106);
  if ( (v141 & 1) != 0 )
    goto LABEL_62;
LABEL_57:
  if ( !v29 )
    goto LABEL_63;
LABEL_58:
  if ( !_InterlockedSub(v29 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
    if ( !_InterlockedSub(v29 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
  }
LABEL_63:
  v30 = (RBX::Player *)this->px;
  v172[0] = pi->_vptr$sp_counted_base;
  v31 = *(volatile signed __int32 **)&pi->use_count_;
  v172[1] = v31;
  if ( v31 )
    _InterlockedAdd(v31 + 2, 1u);
  v139 = 0;
  v140 = 0;
  RBX::Players::getJsonStringIfAny(text, text, v172, "UserAgentStr", &v139);
  v32 = v30;
  RBX::Player::setUserAgentStr(v30, (const std::string *)text);
  if ( (text[0] & 1) == 0 )
  {
    if ( (v139 & 1) == 0 )
      goto LABEL_67;
LABEL_72:
    v32 = (RBX::Players *)v140;
    operator delete(v140);
    if ( !v31 )
      goto LABEL_73;
    goto LABEL_68;
  }
  v32 = (RBX::Players *)v106;
  operator delete(v106);
  if ( (v139 & 1) != 0 )
    goto LABEL_72;
LABEL_67:
  if ( !v31 )
    goto LABEL_73;
LABEL_68:
  if ( !_InterlockedSub(v31 + 2, 1u) )
  {
    v32 = (RBX::Players *)v31;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
    if ( !_InterlockedSub(v31 + 3, 1u) )
    {
      v32 = (RBX::Players *)v31;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
LABEL_73:
  v34 = (RBX::Player *)this->px;
  v171.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v35 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v171.pn.pi_ = v35;
  if ( v35 )
    _InterlockedAdd(&v35->use_count_, 1u);
  JsonBoolIfAny = RBX::Players::getJsonBoolIfAny(
                    v32,
                    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__("IsTeleportedIn", &v171),
                    0,
                    v33);
  v37 = JsonBoolIfAny;
  v38 = v34;
  RBX::Player::setTeleportedIn(v34, JsonBoolIfAny);
  if ( v35 )
  {
    if ( !_InterlockedSub(&v35->use_count_, 1u) )
    {
      v38 = (RBX::Players *)v35;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
      {
        v38 = (RBX::Players *)v35;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
      }
    }
  }
  if ( px )
  {
    for ( i = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)px[1].table_.buckets_;
          i;
          i = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)i[1].table_.buckets_ )
    {
      px = i;
    }
    v41 = *(_QWORD *)&px->table_.mlf_;
    v38 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v39 = (const char *)(*(unsigned __int16 *)(v41 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363));
    if ( (unsigned int)v39 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v38 = (RBX::Players *)px;
      v43 = RBX::ServiceProvider::refByClass<RBX::TeleportService>((const RBX::ServiceProvider *)px)->px;
      if ( v43 )
      {
        v170[0] = pi->_vptr$sp_counted_base;
        v44 = *(volatile signed __int32 **)&pi->use_count_;
        v170[1] = v44;
        if ( v44 )
          _InterlockedAdd(v44 + 2, 1u);
        v137 = 0;
        v138 = 0;
        RBX::Players::getJsonStringIfAny(text, v37, v170, "RawJoinData", &v137);
        v38 = (RBX::Players *)v43;
        RBX::TeleportService::onUserJoin((RBX::TeleportService *)v43, this, (const std::string *)text);
        if ( (text[0] & 1) != 0 )
        {
          v38 = (RBX::Players *)v106;
          operator delete(v106);
          if ( (v137 & 1) == 0 )
          {
LABEL_88:
            if ( !v44 )
              goto LABEL_94;
LABEL_89:
            if ( !_InterlockedSub(v44 + 2, 1u) )
            {
              v38 = (RBX::Players *)v44;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
              if ( !_InterlockedSub(v44 + 3, 1u) )
              {
                v38 = (RBX::Players *)v44;
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
              }
            }
            goto LABEL_94;
          }
        }
        else if ( (v137 & 1) == 0 )
        {
          goto LABEL_88;
        }
        v38 = (RBX::Players *)v138;
        operator delete(v138);
        if ( !v44 )
          goto LABEL_94;
        goto LABEL_89;
      }
    }
  }
LABEL_94:
  v169.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v45 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v169.pn.pi_ = v45;
  if ( v45 )
    _InterlockedAdd(&v45->use_count_, 1u);
  v47 = RBX::Players::doesKeyExists(
          v38,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__("LocaleId", &v169),
          v39);
  if ( v45 )
  {
    if ( !_InterlockedSub(&v45->use_count_, 1u) )
    {
      v38 = (RBX::Players *)v45;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
      {
        v38 = (RBX::Players *)v45;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
      }
    }
  }
  if ( v47 )
  {
    v48 = (RBX::Instance *)this->px;
    v168[0] = pi->_vptr$sp_counted_base;
    v49 = *(volatile signed __int32 **)&pi->use_count_;
    v168[1] = v49;
    if ( v49 )
      _InterlockedAdd(v49 + 2, 1u);
    v135 = 0;
    v136 = 0;
    RBX::Players::getJsonStringIfAny(v149, &v169, v168, "LocaleId", &v135);
    v38 = (RBX::Players *)v48;
    RBX::Player::setLocaleId(v48, (soap *)v149, v50, v51, v52, v53);
    if ( (v149[0] & 1) != 0 )
    {
      v38 = (RBX::Players *)v150;
      operator delete(v150);
      if ( (v135 & 1) == 0 )
      {
LABEL_105:
        if ( !v49 )
          goto LABEL_111;
        goto LABEL_106;
      }
    }
    else if ( (v135 & 1) == 0 )
    {
      goto LABEL_105;
    }
    v38 = (RBX::Players *)v136;
    operator delete(v136);
    if ( !v49 )
      goto LABEL_111;
LABEL_106:
    if ( !_InterlockedSub(v49 + 2, 1u) )
    {
      v38 = (RBX::Players *)v49;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
      {
        v38 = (RBX::Players *)v49;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      }
    }
  }
LABEL_111:
  if ( stru_29FBAF0.value )
  {
    v167.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
    v54 = *(boost::detail::sp_counted_base **)&pi->use_count_;
    v167.pn.pi_ = v54;
    if ( v54 )
      _InterlockedAdd(&v54->use_count_, 1u);
    v55 = RBX::Players::doesKeyExists(
            v38,
            (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__("OsPlatform", &v167),
            v46);
    if ( v54 )
    {
      if ( !_InterlockedSub(&v54->use_count_, 1u) )
      {
        v38 = (RBX::Players *)v54;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 2))(v54);
        if ( !_InterlockedSub(&v54->weak_count_, 1u) )
        {
          v38 = (RBX::Players *)v54;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
        }
      }
    }
    if ( v55 )
    {
      v56 = (char *)this->px;
      v166[0] = pi->_vptr$sp_counted_base;
      v57 = *(volatile signed __int32 **)&pi->use_count_;
      v166[1] = v57;
      if ( v57 )
        _InterlockedAdd(v57 + 2, 1u);
      v133 = 0;
      v134 = 0;
      RBX::Players::getJsonStringIfAny(v147, &v167, v166, "OsPlatform", &v133);
      v38 = (RBX::Players *)(v56 + 592);
      std::string::operator=((soap *)(v56 + 592), (int)v147, v58, v59, v60, v61);
      if ( (v147[0] & 1) != 0 )
      {
        v38 = (RBX::Players *)v148;
        operator delete(v148);
        if ( (v133 & 1) == 0 )
        {
LABEL_123:
          if ( !v57 )
            goto LABEL_129;
LABEL_124:
          if ( !_InterlockedSub(v57 + 2, 1u) )
          {
            v38 = (RBX::Players *)v57;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
            if ( !_InterlockedSub(v57 + 3, 1u) )
            {
              v38 = (RBX::Players *)v57;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
            }
          }
          goto LABEL_129;
        }
      }
      else if ( (v133 & 1) == 0 )
      {
        goto LABEL_123;
      }
      v38 = (RBX::Players *)v134;
      operator delete(v134);
      if ( !v57 )
        goto LABEL_129;
      goto LABEL_124;
    }
  }
LABEL_129:
  v146 = (char *)&`vtable for'RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)> + 1;
  v165.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v62 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v165.pn.pi_ = v62;
  if ( v62 )
    _InterlockedAdd(&v62->use_count_, 1u);
  v64 = RBX::Players::doesKeyExists(
          v38,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)&`vtable for'RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)> - 38138477, &v165),
          v46);
  if ( v62 )
  {
    if ( !_InterlockedSub(&v62->use_count_, 1u) )
    {
      v38 = (RBX::Players *)v62;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 2))(v62);
      if ( !_InterlockedSub(&v62->weak_count_, 1u) )
      {
        v38 = (RBX::Players *)v62;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 3))(v62);
      }
    }
  }
  if ( v64 )
  {
    v65 = (RBX::Player *)this->px;
    v164[0] = pi->_vptr$sp_counted_base;
    v66 = *(volatile signed __int32 **)&pi->use_count_;
    v164[1] = v66;
    if ( v66 )
      _InterlockedAdd(v66 + 2, 1u);
    v131 = 0;
    v132 = 0;
    RBX::Players::getJsonStringIfAny(
      text,
      &v165,
      v164,
      (char *)&`vtable for'RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)> - 38138477,
      &v131);
    v38 = v65;
    RBX::Player::setClientUuid(v65, (const std::string *)text);
    if ( (text[0] & 1) != 0 )
    {
      v38 = (RBX::Players *)v106;
      operator delete(v106);
      if ( (v131 & 1) == 0 )
      {
LABEL_140:
        if ( !v66 )
          goto LABEL_146;
        goto LABEL_141;
      }
    }
    else if ( (v131 & 1) == 0 )
    {
      goto LABEL_140;
    }
    v38 = (RBX::Players *)v132;
    operator delete(v132);
    if ( !v66 )
      goto LABEL_146;
LABEL_141:
    if ( !_InterlockedSub(v66 + 2, 1u) )
    {
      v38 = (RBX::Players *)v66;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
      if ( !_InterlockedSub(v66 + 3, 1u) )
      {
        v38 = (RBX::Players *)v66;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
      }
    }
  }
LABEL_146:
  if ( stru_2A690B8.value )
  {
    *(_QWORD *)&v107.previous.type = (char *)off_28BFDD0 + 3;
    v163.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
    v67 = *(boost::detail::sp_counted_base **)&pi->use_count_;
    v163.pn.pi_ = v67;
    if ( v67 )
      _InterlockedAdd(&v67->use_count_, 1u);
    v68 = RBX::Players::doesKeyExists(
            v38,
            (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)&off_28BFDD0[-4795128] + 5, &v163),
            v63);
    if ( v67 )
    {
      if ( !_InterlockedSub(&v67->use_count_, 1u) )
      {
        v38 = (RBX::Players *)v67;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 2))(v67);
        if ( !_InterlockedSub(&v67->weak_count_, 1u) )
        {
          v38 = (RBX::Players *)v67;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
        }
      }
    }
    if ( v68 )
    {
      v69 = (RBX::Player *)this->px;
      v162[0] = pi->_vptr$sp_counted_base;
      v70 = *(volatile signed __int32 **)&pi->use_count_;
      v162[1] = v70;
      if ( v70 )
        _InterlockedAdd(v70 + 2, 1u);
      v129 = 0;
      v130 = 0;
      RBX::Players::getJsonStringIfAny(text, &v163, v162, (char *)&off_28BFDD0[-4795128] + 5, &v129);
      v38 = v69;
      RBX::Player::setClientSettingsGuid(v69, (const std::string *)text);
      if ( (text[0] & 1) != 0 )
      {
        v38 = (RBX::Players *)v106;
        operator delete(v106);
        if ( (v129 & 1) == 0 )
        {
LABEL_158:
          if ( !v70 )
            goto LABEL_164;
LABEL_159:
          if ( !_InterlockedSub(v70 + 2, 1u) )
          {
            v38 = (RBX::Players *)v70;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
            if ( !_InterlockedSub(v70 + 3, 1u) )
            {
              v38 = (RBX::Players *)v70;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
            }
          }
          goto LABEL_164;
        }
      }
      else if ( (v129 & 1) == 0 )
      {
        goto LABEL_158;
      }
      v38 = (RBX::Players *)v130;
      operator delete(v130);
      if ( !v70 )
        goto LABEL_164;
      goto LABEL_159;
    }
  }
LABEL_164:
  v145 = (char *)&off_28F4670 + 3;
  v161.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v71 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v161.pn.pi_ = v71;
  if ( v71 )
    _InterlockedAdd(&v71->use_count_, 1u);
  v72 = &v161;
  v73 = RBX::Players::doesKeyExists(
          v38,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)&off_28F4670 - 38555745, &v161),
          v63);
  if ( v71 )
  {
    if ( !_InterlockedSub(&v71->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 2))(v71);
      if ( !_InterlockedSub(&v71->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 3))(v71);
    }
  }
  if ( v73 )
  {
    v74 = (RBX::Player *)this->px;
    v160[0] = pi->_vptr$sp_counted_base;
    v75 = *(volatile signed __int32 **)&pi->use_count_;
    v160[1] = v75;
    if ( v75 )
      _InterlockedAdd(v75 + 2, 1u);
    v127 = 0;
    v128 = 0;
    RBX::Players::getJsonStringIfAny(text, &v161, v160, (char *)&off_28F4670 - 38555745, &v127);
    v72 = text;
    RBX::Player::setClientOsVersion(v74, (const std::string *)text);
    if ( (text[0] & 1) != 0 )
    {
      operator delete(v106);
      if ( (v127 & 1) == 0 )
      {
LABEL_175:
        if ( !v75 )
          goto LABEL_181;
LABEL_176:
        if ( !_InterlockedSub(v75 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
          if ( !_InterlockedSub(v75 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
        }
        goto LABEL_181;
      }
    }
    else if ( (v127 & 1) == 0 )
    {
      goto LABEL_175;
    }
    operator delete(v128);
    if ( !v75 )
      goto LABEL_181;
    goto LABEL_176;
  }
LABEL_181:
  v76 = (RBX::Instance *)this->px;
  v159[0] = pi->_vptr$sp_counted_base;
  v77 = *(volatile signed __int32 **)&pi->use_count_;
  v159[1] = v77;
  if ( v77 )
    _InterlockedAdd(v77 + 2, 1u);
  v125 = 0;
  v126 = 0;
  RBX::Players::getJsonStringIfAny(v143, v72, v159, "VrDevice", &v125);
  v78 = (RBX::Players *)v76;
  RBX::Player::setVRDevice(v76, v143, v79, v80, v81, v82);
  if ( (v143[0] & 1) == 0 )
  {
    if ( (v125 & 1) == 0 )
      goto LABEL_185;
LABEL_190:
    v78 = (RBX::Players *)v126;
    operator delete(v126);
    if ( !v77 )
      goto LABEL_191;
    goto LABEL_186;
  }
  v78 = (RBX::Players *)v144;
  operator delete(v144);
  if ( (v125 & 1) != 0 )
    goto LABEL_190;
LABEL_185:
  if ( !v77 )
    goto LABEL_191;
LABEL_186:
  if ( !_InterlockedSub(v77 + 2, 1u) )
  {
    v78 = (RBX::Players *)v77;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL))(v77);
    if ( !_InterlockedSub(v77 + 3, 1u) )
    {
      v78 = (RBX::Players *)v77;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
    }
  }
LABEL_191:
  v84 = (RBX::Player *)this->px;
  v158.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v85 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v158.pn.pi_ = v85;
  if ( v85 )
    _InterlockedAdd(&v85->use_count_, 1u);
  v86 = RBX::Players::getJsonBoolIfAny(
          v78,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__("SuperSafeChat", &v158),
          (const char *)&dword_0 + 1,
          v83);
  v87 = v86;
  RBX::Player::setSuperSafeChat(v84, v86);
  if ( v85 )
  {
    if ( !_InterlockedSub(&v85->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 2))(v85);
      if ( !_InterlockedSub(&v85->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 3))(v85);
    }
  }
  *(_OWORD *)text = 0;
  v106 = 0;
  v157[0] = pi->_vptr$sp_counted_base;
  v88 = *(volatile signed __int32 **)&pi->use_count_;
  v157[1] = v88;
  if ( v88 )
    _InterlockedAdd(v88 + 2, 1u);
  v115 = 0;
  v116 = 0;
  LOBYTE(v115) = 8;
  *(_DWORD *)((char *)&v115 + 1) = 1701736270;
  BYTE5(v115) = 0;
  RBX::Players::getJsonStringIfAny(&v107, v87, v157, "MembershipType", &v115);
  if ( (text[0] & 1) != 0 )
  {
    *(_BYTE *)v106 = 0;
    *(_QWORD *)&text[8] = 0;
  }
  else
  {
    *(_WORD *)text = 0;
  }
  std::string::reserve(text, 0);
  v106 = v108;
  *(RBX::Security::Impersonator *)text = v107;
  v107 = 0;
  v108 = 0;
  if ( (v115 & 1) != 0 )
    operator delete(v116);
  if ( v88 )
  {
    if ( !_InterlockedSub(v88 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 16LL))(v88);
      if ( !_InterlockedSub(v88 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
    }
  }
  if ( !(_BYTE)byte_29FABD8 && __cxa_guard_acquire(&byte_29FABD8) )
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
    if ( (text[0] & 1) == 0 )
      goto LABEL_213;
LABEL_210:
    v89 = (const char *)v106;
    goto LABEL_214;
  }
  if ( (text[0] & 1) != 0 )
    goto LABEL_210;
LABEL_213:
  v89 = &text[1];
LABEL_214:
  RBX::Reflection::EnumDescriptor::_convertToValue((const RBX::Reflection::EnumDescriptor *)&unk_29FAB20, v89, &value);
  v90 = (unsigned int)value;
  RBX::Player::setMembershipType((RBX::Player *)this->px, (RBX::MembershipType)value);
  v107 = 0;
  v108 = 0;
  v156[0] = pi->_vptr$sp_counted_base;
  v91 = *(volatile signed __int32 **)&pi->use_count_;
  v156[1] = v91;
  if ( v91 )
    _InterlockedAdd(v91 + 2, 1u);
  v113 = 0;
  v114 = 0;
  strcpy((char *)&v113, "\nNoOne");
  RBX::Players::getJsonStringIfAny(&v111, v90, v156, "GameChatType", &v113);
  if ( (v107.previous.type & 1) != 0 )
  {
    *(_BYTE *)v108 = 0;
    v107.previous.assetId = 0;
  }
  else
  {
    LOWORD(v107.previous.type) = 0;
  }
  std::string::reserve(&v107, 0);
  v108 = v112;
  v107 = v111;
  v111 = 0;
  v112 = 0;
  if ( (v113 & 1) != 0 )
    operator delete(v114);
  if ( v91 )
  {
    if ( !_InterlockedSub(v91 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 16LL))(v91);
      if ( !_InterlockedSub(v91 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 24LL))(v91);
    }
  }
  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
    if ( (v107.previous.type & 1) == 0 )
      goto LABEL_230;
LABEL_227:
    v92 = (const char *)v108;
    goto LABEL_231;
  }
  if ( (v107.previous.type & 1) != 0 )
    goto LABEL_227;
LABEL_230:
  v92 = (char *)&v107.previous.type + 1;
LABEL_231:
  RBX::Reflection::EnumDescriptor::_convertToValue(
    (const RBX::Reflection::EnumDescriptor *)qword_29FACE0,
    v92,
    (int *)&v109);
  v93 = (RBX::Players *)this->px;
  RBX::Player::setChatPrivacyMode((RBX::Player *)this->px, v109);
  v95 = (RBX::Player *)this->px;
  v155.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v96 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v155.pn.pi_ = v96;
  if ( v96 )
    _InterlockedAdd(&v96->use_count_, 1u);
  v97 = RBX::Players::getJsonIntIfAny(
          v93,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(xmmword_453832, &v155),
          0,
          v94);
  RBX::Player::setCharacterAppearanceId(v95, v97);
  if ( v96 )
  {
    if ( !_InterlockedSub(&v96->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v96->_vptr$sp_counted_base + 2))(v96);
      if ( !_InterlockedSub(&v96->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v96->_vptr$sp_counted_base + 3))(v96);
    }
  }
  v98 = (RBX::Player *)this->px;
  v154[0] = pi->_vptr$sp_counted_base;
  v99 = *(volatile signed __int32 **)&pi->use_count_;
  v154[1] = v99;
  if ( v99 )
    _InterlockedAdd(v99 + 2, 1u);
  v123 = 0;
  v124 = 0;
  RBX::Players::getJsonStringIfAny(&v111, v97, v154, xmmword_480535, &v123);
  v100 = v98;
  RBX::Player::setCharacterAppearance(v98, (const std::string *)&v111);
  if ( (v111.previous.type & 1) == 0 )
  {
    if ( (v123 & 1) == 0 )
      goto LABEL_241;
LABEL_246:
    v100 = (RBX::Players *)v124;
    operator delete(v124);
    if ( !v99 )
      goto LABEL_247;
    goto LABEL_242;
  }
  v100 = (RBX::Players *)v112;
  operator delete(v112);
  if ( (v123 & 1) != 0 )
    goto LABEL_246;
LABEL_241:
  if ( !v99 )
    goto LABEL_247;
LABEL_242:
  if ( !_InterlockedSub(v99 + 2, 1u) )
  {
    v100 = (RBX::Players *)v99;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v99 + 16LL))(v99);
    if ( !_InterlockedSub(v99 + 3, 1u) )
    {
      v100 = (RBX::Players *)v99;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v99 + 24LL))(v99);
    }
  }
LABEL_247:
  v102 = this->px;
  v153.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
  v103 = *(boost::detail::sp_counted_base **)&pi->use_count_;
  v153.pn.pi_ = v103;
  if ( v103 )
    _InterlockedAdd(&v103->use_count_, 1u);
  v102[103] = RBX::Players::getJsonInt64IfAny(
                v100,
                (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__("FollowUserId", &v153),
                0,
                v101);
  if ( v103 )
  {
    if ( !_InterlockedSub(&v103->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v103->_vptr$sp_counted_base + 2))(v103);
      if ( !_InterlockedSub(&v103->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v103->_vptr$sp_counted_base + 3))(v103);
    }
  }
  if ( (v107.previous.type & 1) != 0 )
    operator delete(v108);
  if ( (text[0] & 1) != 0 )
    operator delete(v106);
  return this;
}


// Address: 0x19deb50 | Name: _ZN3RBX7Players19localCharacterAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Players::localCharacterAdded(RBX::Players *this, boost::shared_ptr<RBX::Instance> charInstance)
{
  RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Humanoid *v5; // rax
  volatile signed __int32 *v6; // rdi
  RBX::OnDemandInstance *v7; // rax
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Players>,boost::_bi::list1<boost::_bi::value<RBX::Players *> > > v8; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v9; // [rsp+20h] [rbp-28h]
  void *ptr; // [rsp+28h] [rbp-20h]

  v2 = (RBX::Instance *)charInstance.px->_vptr$EventSource;
  if ( charInstance.px->_vptr$EventSource )
  {
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = RBX::Humanoid::modelIsCharacter(v2);
      if ( v5 )
      {
        v8.f_ = (boost::_mfi::mf0<void,RBX::Players>)(unsigned __int64)RBX::Players::localHumanoidDied;
        v8.l_.a1_.t_ = this;
        rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Players>,boost::_bi::list1<boost::_bi::value<RBX::Players*>>>>(
          (rbx::signal<void ()> *)v5 + 327,
          &v8);
        v6 = (volatile signed __int32 *)ptr;
        if ( !ptr )
          return;
      }
      else
      {
        v7 = RBX::Instance::onDemandWrite(v2);
        v8.f_ = (boost::_mfi::mf0<void,RBX::Players>)(unsigned __int64)RBX::Players::characterChildAdded;
        v8.l_.a1_.t_ = this;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Players*>,boost::arg<1>>>>(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v7 + 1,
          (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Players *>,boost::arg<1> > > *)&v8);
        v6 = v9;
        if ( !v9 )
          return;
      }
      if ( !_InterlockedSub(v6 + 1, 1u) )
        operator delete((void *)v6);
    }
  }
}


// Address: 0x19dec30 | Name: _ZN3RBX7Players28createPlaceholderLocalPlayerEv
_QWORD *__fastcall RBX::Players::createPlaceholderLocalPlayer(_QWORD *a1, RBX::Instance *this)
{
  _QWORD *v2; // r12
  __int64 v3; // rax
  char *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rax
  char *v7; // r12
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  __int64 v12; // rax
  char *v13; // r12
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  __int64 v18; // rax
  _QWORD *v19; // r12
  __int64 v20; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rax
  _BYTE v28[24]; // [rsp+0h] [rbp-C8h] BYREF
  char k; // [rsp+20h] [rbp-A8h] BYREF
  char k_1[9]; // [rsp+21h] [rbp-A7h] BYREF
  __int16 k_10; // [rsp+2Ah] [rbp-9Eh]
  int k_12; // [rsp+2Ch] [rbp-9Ch]
  void *v33; // [rsp+30h] [rbp-98h]
  __int128 v34; // [rsp+40h] [rbp-88h] BYREF
  void *v35; // [rsp+50h] [rbp-78h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > v36; // [rsp+60h] [rbp-68h] BYREF
  __int64 playerInfo; // [rsp+90h] [rbp-38h] BYREF
  volatile signed __int32 *v38; // [rsp+98h] [rbp-30h]

  v36.current_ = 0;
  *(_OWORD *)&v36.bucket_count_ = 0x10u;
  v36.mlf_ = 1.0;
  *(_OWORD *)&v36.max_load_ = 0;
  v34 = 0;
  v35 = 0;
  *(_OWORD *)&v28[8] = 0;
  v28[0] = 12;
  strcpy(&v28[1], "UserId");
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         &v36,
         v28);
  v2[3] = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v3 = v2[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v3 == &xmmword_29F1EB0 )
  {
    *((_DWORD *)v2 + 10) = -1;
    if ( (v28[0] & 1) != 0 )
LABEL_6:
      operator delete(*(void **)&v28[16]);
  }
  else
  {
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD *))(v3 + 16))(v2 + 5);
      v2[4] = 0;
    }
    *((_DWORD *)v2 + 10) = -1;
    v2[4] = &xmmword_29F1EB0;
    if ( (v28[0] & 1) != 0 )
      goto LABEL_6;
  }
  *(_QWORD *)&v28[16] = 20992;
  v28[0] = 34;
  *(__m128i *)&v28[1] = _mm_loadu_si128(&xmmword_47E51E);
  k_1[8] = 0;
  k_10 = 0;
  k_12 = 0;
  v33 = 0;
  k = 16;
  strcpy(k_1, "UserNam");
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v36,
                 &k);
  *((_QWORD *)v4 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v4 + 32),
    (std::string *)v28);
  if ( (k & 1) != 0 )
    operator delete(v33);
  if ( (v28[0] & 1) != 0 )
    operator delete(*(void **)&v28[16]);
  *(_QWORD *)&v28[16] = 0;
  v28[0] = 28;
  strcpy(&v28[1], "IsTeleportedIn");
  v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         &v36,
         v28);
  v5[3] = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v6 = v5[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v6 == &xmmword_29F1F08 )
  {
    *((_BYTE *)v5 + 40) = 0;
    if ( (v28[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(v6 + 16))(v5 + 5);
    v5[4] = 0;
  }
  *((_BYTE *)v5 + 40) = 0;
  v5[4] = &xmmword_29F1F08;
  if ( (v28[0] & 1) != 0 )
LABEL_16:
    operator delete(*(void **)&v28[16]);
LABEL_17:
  *(_DWORD *)&v28[12] = 0;
  *(_QWORD *)&v28[16] = 0;
  v28[0] = 22;
  strcpy(&v28[1], "RawJoinData");
  v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v36,
                 v28);
  *((_QWORD *)v7 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v12 = *((_QWORD *)v7 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v12 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v7 + 40), (int)&v34, v8, v9, v10, v11);
    if ( (v28[0] & 1) == 0 )
      goto LABEL_29;
LABEL_28:
    operator delete(*(void **)&v28[16]);
    goto LABEL_29;
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(char *))(v12 + 16))(v7 + 40);
    *((_QWORD *)v7 + 4) = 0;
  }
  std::string::basic_string(v7 + 40, &v34);
  *((_QWORD *)v7 + 4) = &xmmword_29F1EE8;
  if ( (v28[0] & 1) != 0 )
    goto LABEL_28;
LABEL_29:
  v28[9] = 0;
  *(_WORD *)&v28[10] = 0;
  *(_DWORD *)&v28[12] = 0;
  *(_QWORD *)&v28[16] = 0;
  v28[0] = 16;
  strcpy(&v28[1], "LocaleI");
  v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v36,
                  v28);
  *((_QWORD *)v13 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v18 = *((_QWORD *)v13 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v18 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v13 + 40), (int)&v34, v14, v15, v16, v17);
    if ( (v28[0] & 1) == 0 )
      goto LABEL_37;
LABEL_36:
    operator delete(*(void **)&v28[16]);
    goto LABEL_37;
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(char *))(v18 + 16))(v13 + 40);
    *((_QWORD *)v13 + 4) = 0;
  }
  std::string::basic_string(v13 + 40, &v34);
  *((_QWORD *)v13 + 4) = &xmmword_29F1EE8;
  if ( (v28[0] & 1) != 0 )
    goto LABEL_36;
LABEL_37:
  *(_QWORD *)&v28[16] = 0;
  v28[0] = 28;
  strcpy(&v28[1], "MembershipType");
  v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v36,
          v28);
  v19[3] = RBX::Reflection::Type::getSingleton<RBX::MembershipType>();
  if ( !(_BYTE)byte_29FABF8 && __cxa_guard_acquire(&byte_29FABF8) )
  {
    xmmword_29FABE0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MembershipType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MembershipType>::moveConstruct_func);
    qword_29FABF0 = (__int64)rbx::implementation::typed_holder<RBX::MembershipType>::destruct_func;
    __cxa_guard_release(&byte_29FABF8);
  }
  v20 = v19[4];
  if ( (__int128 *)v20 == &xmmword_29FABE0 )
  {
    *((_DWORD *)v19 + 10) = 0;
    if ( (v28[0] & 1) == 0 )
      goto LABEL_43;
    goto LABEL_42;
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(_QWORD *))(v20 + 16))(v19 + 5);
    v19[4] = 0;
  }
  *((_DWORD *)v19 + 10) = 0;
  v19[4] = &xmmword_29FABE0;
  if ( (v28[0] & 1) != 0 )
LABEL_42:
    operator delete(*(void **)&v28[16]);
LABEL_43:
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const,boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>&>(
    &playerInfo,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)&v36);
  RBX::Players::createPlayer(
    (boost::shared_ptr<RBX::Player> *)v28,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&playerInfo, (unsigned __int64)this));
  si128 = _mm_load_si128((const __m128i *)v28);
  *(_OWORD *)v28 = 0;
  v22 = (volatile signed __int32 *)*((_QWORD *)this + 45);
  *((__m128i *)this + 22) = si128;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = *(volatile signed __int32 **)&v28[8];
  if ( *(_QWORD *)&v28[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v28[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  v24 = v38;
  if ( v38 )
  {
    if ( !_InterlockedSub(v38 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  RBX::Player::setUnder13(*((RBX::Player **)this + 44), 1);
  RBX::RbxDbgInfo::s_instance.PlayerID = -1;
  v25 = *((_QWORD *)this + 44);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v28);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, __int64, _BYTE *))RBX::Player::prop_OsPlatform.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    RBX::Player::prop_OsPlatform.getset.__ptr_.__value_,
    v25,
    v28);
  if ( (v28[0] & 1) != 0 )
    operator delete(*(void **)&v28[16]);
  RBX::Instance::setParentInternal(*((RBX::Instance **)this + 44), this, 0);
  RBX::Instance::raisePropertyChanged(this, &stru_2A69338);
  *a1 = *((_QWORD *)this + 44);
  v26 = *((_QWORD *)this + 45);
  a1[1] = v26;
  if ( v26 )
    _InterlockedAdd((volatile signed __int32 *)(v26 + 8), 1u);
  if ( (v34 & 1) != 0 )
    operator delete(v35);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v36);
  return a1;
}


// Address: 0x19df4a0 | Name: _ZN3RBX7Players18getJsonStringIfAnyEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEPKcSB_
__int64 __fastcall RBX::Players::getJsonStringIfAny(
        __int64 a1,
        __int64 a2,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **a3,
        const char *a4,
        __int64 a5)
{
  __int64 v6; // r14
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // r12
  size_t v8; // rax
  size_t v9; // rbx
  char *v10; // rbp
  char *v11; // r15
  size_t v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // rbx
  __int64 v20; // rcx
  struct _Unwind_Exception *v22; // rax
  struct _Unwind_Exception *v23; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int64 v26; // [rsp+20h] [rbp-38h]

  v26 = a5;
  v6 = a1;
  v7 = *a3;
  dest = 0;
  ptr = 0;
  v8 = strlen(a4);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v23 = v22;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v23);
  }
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v12 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = (char *)operator new(v12);
    ptr = v11;
    *(_QWORD *)&dest = v12 | 1;
    v6 = a1;
    *((_QWORD *)&dest + 1) = v9;
    v10 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v8;
  v10 = (char *)&dest + 1;
  v11 = (char *)&dest + 1;
  if ( v8 )
LABEL_6:
    memcpy(v11, a4, v9);
  v11[v9] = 0;
  if ( (dest & 1) != 0 )
  {
    v10 = (char *)ptr;
    v13 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v15 = 0;
    goto LABEL_18;
  }
  v13 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v13 )
    goto LABEL_13;
LABEL_9:
  v14 = v13 & 1;
  if ( v13 == 1 )
  {
    v15 = 0;
    if ( !v14 )
      goto LABEL_18;
LABEL_17:
    v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v10;
    goto LABEL_18;
  }
  v16 = v14 - v13;
  v15 = 0;
  do
  {
    v17 = v15 ^ (*v10 + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v15 = v17 ^ (v10[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
    v10 += 2;
    v16 += 2LL;
  }
  while ( v16 );
  if ( v14 )
    goto LABEL_17;
LABEL_18:
  v18 = 265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24));
  v19.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v7,
                2147483649u * ((21 * (v18 ^ (v18 >> 14))) ^ ((21 * (v18 ^ (v18 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&v7->funcs_[(unsigned __int8)v7->current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v19.node_ )
  {
    RBX::Reflection::Variant::get<std::string>(v6, (__int64)(&v19.node_->value_base_.data_.data_.align_ + 3));
  }
  else
  {
    v20 = v26;
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(v26 + 16);
    *(_OWORD *)v6 = *(_OWORD *)v20;
    *(_OWORD *)v20 = 0;
    *(_QWORD *)(v20 + 16) = 0;
  }
  return v6;
}


// Address: 0x19df6e0 | Name: _ZN3RBX7Players15getJsonIntIfAnyEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEPKci
__int64 __fastcall RBX::Players::getJsonIntIfAny(
        RBX::Players *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > playerInfoTable,
        const char *key,
        int defaultValue)
{
  unsigned int v4; // r14d
  boost::detail::sp_counted_base *pi; // r12
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // r15
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // rbp
  char *v10; // r13
  size_t v11; // rbp
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rbx
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = (unsigned int)key;
  pi = playerInfoTable.pn.pi_;
  v6 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&playerInfoTable.px->table_.current_;
  dest = 0;
  ptr = 0;
  v7 = strlen((const char *)playerInfoTable.pn.pi_);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v21 = v20;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v21);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v11 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    ptr = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v9 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  v10 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v10, pi, v8);
  v10[v8] = 0;
  if ( (dest & 1) != 0 )
  {
    v9 = (char *)ptr;
    v12 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v14 = 0;
    goto LABEL_18;
  }
  v12 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v12 )
    goto LABEL_13;
LABEL_9:
  v13 = v12 & 1;
  if ( v12 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_18;
LABEL_17:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v9;
    goto LABEL_18;
  }
  v15 = v13 - v12;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v9 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v9[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v9 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_17;
LABEL_18:
  v17 = 265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24));
  v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v6,
                2147483649u * ((21 * (v17 ^ (v17 >> 14))) ^ ((21 * (v17 ^ (v17 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&v6->funcs_[(unsigned __int8)v6->current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v18.node_ )
    return (unsigned int)RBX::Reflection::Variant::get<int>((const RBX::Reflection::Variant *)(&v18.node_->value_base_.data_.data_.align_
                                                                                             + 3));
  return v4;
}


// Address: 0x19df900 | Name: _ZN3RBX7Players17getJsonInt64IfAnyEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEPKcl
const char *__fastcall RBX::Players::getJsonInt64IfAny(
        RBX::Players *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > playerInfoTable,
        const char *key,
        int64_t defaultValue)
{
  boost::detail::sp_counted_base *pi; // r12
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // r15
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // rbp
  char *v10; // r13
  size_t v11; // rbp
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rbx
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  pi = playerInfoTable.pn.pi_;
  v6 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&playerInfoTable.px->table_.current_;
  dest = 0;
  ptr = 0;
  v7 = strlen((const char *)playerInfoTable.pn.pi_);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v21 = v20;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v21);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v11 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    ptr = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v9 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  v10 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v10, pi, v8);
  v10[v8] = 0;
  if ( (dest & 1) != 0 )
  {
    v9 = (char *)ptr;
    v12 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v14 = 0;
    goto LABEL_18;
  }
  v12 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v12 )
    goto LABEL_13;
LABEL_9:
  v13 = v12 & 1;
  if ( v12 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_18;
LABEL_17:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v9;
    goto LABEL_18;
  }
  v15 = v13 - v12;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v9 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v9[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v9 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_17;
LABEL_18:
  v17 = 265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24));
  v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v6,
                2147483649u * ((21 * (v17 ^ (v17 >> 14))) ^ ((21 * (v17 ^ (v17 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&v6->funcs_[(unsigned __int8)v6->current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v18.node_ )
    return (const char *)RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v18.node_->value_base_.data_.data_.align_
                                                                                              + 3));
  return key;
}


// Address: 0x19dfb20 | Name: _ZN3RBX7Players16getJsonBoolIfAnyEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEPKcb
__int64 __fastcall RBX::Players::getJsonBoolIfAny(
        RBX::Players *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > playerInfoTable,
        const char *key,
        bool defaultValue)
{
  unsigned int v4; // r14d
  boost::detail::sp_counted_base *pi; // r12
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // r15
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // rbp
  char *v10; // r13
  size_t v11; // rbp
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rbx
  unsigned int v19; // eax
  struct _Unwind_Exception *v21; // rax
  struct _Unwind_Exception *v22; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = (unsigned int)key;
  pi = playerInfoTable.pn.pi_;
  v6 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&playerInfoTable.px->table_.current_;
  dest = 0;
  ptr = 0;
  v7 = strlen((const char *)playerInfoTable.pn.pi_);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v22 = v21;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v22);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v11 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    ptr = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v9 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  v10 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v10, pi, v8);
  v10[v8] = 0;
  if ( (dest & 1) != 0 )
  {
    v9 = (char *)ptr;
    v12 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v14 = 0;
    goto LABEL_18;
  }
  v12 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v12 )
    goto LABEL_13;
LABEL_9:
  v13 = v12 & 1;
  if ( v12 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_18;
LABEL_17:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v9;
    goto LABEL_18;
  }
  v15 = v13 - v12;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v9 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v9[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v9 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_17;
LABEL_18:
  v17 = 265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24));
  v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v6,
                2147483649u * ((21 * (v17 ^ (v17 >> 14))) ^ ((21 * (v17 ^ (v17 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&v6->funcs_[(unsigned __int8)v6->current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v18.node_ )
  {
    LOBYTE(v19) = RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)(&v18.node_->value_base_.data_.data_.align_
                                                                                       + 3));
    return v19;
  }
  return v4;
}


// Address: 0x19dfd40 | Name: _ZN3RBX7Players13doesKeyExistsEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEPKc
bool __fastcall RBX::Players::doesKeyExists(
        RBX::Players *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > playerInfoTable,
        const char *key)
{
  boost::detail::sp_counted_base *pi; // r15
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v4; // r14
  size_t v5; // rax
  size_t v6; // r13
  char *v7; // rbp
  char *v8; // r12
  size_t v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbx
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  pi = playerInfoTable.pn.pi_;
  v4 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&playerInfoTable.px->table_.current_;
  dest = 0;
  ptr = 0;
  v5 = strlen((const char *)playerInfoTable.pn.pi_);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v19 = v18;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v19);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v9 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v6;
    v7 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  v8 = (char *)&dest + 1;
  if ( v5 )
LABEL_6:
    memcpy(v8, pi, v6);
  v8[v6] = 0;
  if ( (dest & 1) != 0 )
  {
    v7 = (char *)ptr;
    v10 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v12 = 0;
    goto LABEL_18;
  }
  v10 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v10 )
    goto LABEL_13;
LABEL_9:
  v11 = v10 & 1;
  if ( v10 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_18;
LABEL_17:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v7;
    goto LABEL_18;
  }
  v13 = v11 - v10;
  v12 = 0;
  do
  {
    v14 = v12 ^ (*v7 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v14 ^ (v7[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v7 += 2;
    v13 += 2LL;
  }
  while ( v13 );
  if ( v11 )
    goto LABEL_17;
LABEL_18:
  v15 = 265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24));
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v4,
                2147483649u * ((21 * (v15 ^ (v15 >> 14))) ^ ((21 * (v15 ^ (v15 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&v4->funcs_[(unsigned __int8)v4->current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  return v16.node_ != 0;
}


// Address: 0x19dff40 | Name: _ZN3RBX7Players18createServerPlayerERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_OWORD *__fastcall RBX::Players::createServerPlayer(_OWORD *a1, RBX::Instance *this, std::string *playerInfoJson)
{
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v5; // rbx
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  std::runtime_error *exception; // rbx
  RBX::Instance *newParent[2]; // [rsp+0h] [rbp-58h] BYREF
  RBX::Instance *v13; // [rsp+10h] [rbp-48h]
  volatile signed __int32 *v14; // [rsp+18h] [rbp-40h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+20h] [rbp-38h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > playerInfo; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)RBX::DataModel::get(this) + 492) != 2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "createServerPlayer should only be called from the server side!");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  valueTable = 0;
  if ( RBX::WebParser::parseJSONTable(playerInfoJson, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    playerInfo = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    RBX::Players::createPlayer(
      (boost::shared_ptr<RBX::Player> *)newParent,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&playerInfo, (unsigned __int64)this));
    pi = playerInfo.pn.pi_;
    if ( playerInfo.pn.pi_ )
    {
      if ( !_InterlockedSub(&playerInfo.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( !RBX::Players::isCloudEdit(this) )
    {
      RBX::Creatable<RBX::Instance>::create<RBX::StarterGear>();
      v5 = v14;
      RBX::Instance::setParentInternal(v13, newParent[0], 0);
      if ( v5 )
      {
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
    }
    RBX::Creatable<RBX::Instance>::create<RBX::Backpack>();
    RBX::Instance::setParentInternal(v13, newParent[0], 0);
    v6 = *(_OWORD *)newParent;
    newParent[1] = 0;
    *a1 = v6;
    newParent[0] = 0;
    v7 = v14;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    v8 = (volatile signed __int32 *)newParent[1];
    if ( newParent[1] )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&newParent[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  else
  {
    *a1 = 0;
  }
  v9 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ )
  {
    if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  return a1;
}


// Address: 0x19e0280 | Name: _ZN3RBX7Players22setServerCreatedPlayerEN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::Players::setServerCreatedPlayer(RBX::Instance *this, boost::shared_ptr<RBX::Player> player)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  RBX::Instance *parent; // rax
  RBX::Instance *v7; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::LocalizationService *v10; // rax
  RBX::Instance *v11; // r15
  __m128i *v12; // rax
  RBX::Instance *v13; // rbx
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  unsigned __int64 v18; // rdx
  rbx::signal<void (boost::shared_ptr<RBX::Player>)> *v19; // rdi
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v22; // rdi
  void *v23; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Players *>,boost::arg<1> > > v24; // [rsp+0h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  boost::shared_ptr<RBX::Player> args; // [rsp+40h] [rbp-68h] BYREF
  void *v28; // [rsp+50h] [rbp-58h]
  _BYTE v29[16]; // [rsp+58h] [rbp-50h] BYREF
  void *v30; // [rsp+68h] [rbp-40h]
  RBX::Security::Identity identity; // [rsp+70h] [rbp-38h] BYREF

  if ( !*((_QWORD *)this + 44) )
  {
    v3 = *(_QWORD *)player.px;
    v4 = *((_QWORD *)player.px + 1);
    if ( v4 )
      _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
    *((_QWORD *)this + 44) = v3;
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 45);
    *((_QWORD *)this + 45) = v4;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Player>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
          v5,
          player.px,
          player.pn.pi_);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v7 = parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v7 = this;
    }
    descriptor = v7->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v7 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v10 = RBX::ServiceProvider::create<RBX::LocalizationService>((const RBX::ServiceProvider *)v7);
        if ( v10 )
        {
          v11 = (RBX::Instance *)v10;
          std::string::basic_string(&v24, *((_QWORD *)this + 44) + 640LL);
          v25 = 0;
          ptr = 0;
          v12 = (__m128i *)operator new(0x20u);
          ptr = v12;
          v25 = xmmword_3E71E0;
          strcpy(&v12->m128i_i8[15], "verCreatedPlayer");
          *v12 = _mm_loadu_si128((const __m128i *)&xmmword_4092C6);
          RBX::LocalizationService::setGameLocaleId(v11, (std::string *)&v24, (std::string *)&v25);
          if ( (v25 & 1) != 0 )
            operator delete(ptr);
          if ( ((__int64)v24.f_.f_ & 1) != 0 )
            operator delete(v24.l_.a1_.t_);
          v13 = *(RBX::Instance **)player.px;
          RBX::LocalizationService::getInGameLocaleId((RBX::LocalizationService *)v29, (__int64)v11);
          RBX::Player::setLocaleId(v13, (soap *)v29, v14, v15, v16, v17);
          if ( (v29[0] & 1) != 0 )
            operator delete(v30);
        }
      }
    }
    RBX::RbxDbgInfo::s_instance.PlayerID = RBX::Player::getUserID(*(const RBX::Player **)player.px);
    v19 = (rbx::signal<void (boost::shared_ptr<RBX::Player>)> *)this + 104;
    args.px = *(boost::shared_ptr<RBX::Player>::element_type **)player.px;
    v20 = (boost::detail::sp_counted_base *)*((_QWORD *)player.px + 1);
    args.pn.pi_ = v20;
    if ( v20 )
      _InterlockedAdd(&v20->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Player>)>::operator()(
      v19,
      (boost::shared_ptr<RBX::Player>)__PAIR128__(v18, &args));
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::Replicator_, 0);
    RBX::Security::Impersonator::Impersonator((RBX::Security::Impersonator *)&v24, identity);
    RBX::Instance::setParentInternal(*(RBX::Instance **)player.px, this, 0);
    RBX::Security::Impersonator::~Impersonator((RBX::Security::Impersonator *)&v24);
    RBX::Player::rebuildPlayerScripts(*(RBX::Player **)player.px);
    RBX::Instance::raisePropertyChanged(this, &stru_2A69338);
    if ( RBX::Players::frontendProcessing(this, 1) && stru_2A69000.value )
    {
      v22 = *((_QWORD *)this + 44);
      v24.f_ = (boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Players::localCharacterAdded;
      v24.l_.a1_.t_ = (RBX::Players *)this;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)(v22 + 1216));
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Players*>,boost::arg<1>>>>(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)(v22 + 1208),
        &v24);
      v23 = v28;
      if ( v28 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v28 + 1, 1u) )
          operator delete(v23);
      }
    }
  }
}


// Address: 0x19e0620 | Name: _ZN3RBX7Players17localHumanoidDiedEv
void __fastcall RBX::Players::localHumanoidDied(RBX::Players *this)
{
  __int64 v1; // rax
  RBX::Instance *v2; // rdi
  RBX::Humanoid *v3; // rax
  RBX::PartInstance *TorsoFast; // rax
  __int64 v5; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // bp
  __int64 v18; // r15
  char *v19; // rax
  char *v20; // rbx
  _WORD *v21; // rdi
  __int64 v22; // rax
  __m128i v23; // xmm1
  double v24; // xmm0_8
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rax
  size_t v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v33; // r14
  size_t v34; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v35; // rbx
  float y; // [rsp+Ch] [rbp-1ECh]
  float mlf; // [rsp+Ch] [rbp-1ECh]
  float z; // [rsp+10h] [rbp-1E8h]
  int v39; // [rsp+14h] [rbp-1E4h] BYREF
  int v40; // [rsp+18h] [rbp-1E0h] BYREF
  int v41; // [rsp+1Ch] [rbp-1DCh] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v42; // [rsp+20h] [rbp-1D8h] BYREF
  __int128 v43; // [rsp+50h] [rbp-1A8h] BYREF
  void *v44; // [rsp+60h] [rbp-198h]
  char v45; // [rsp+68h] [rbp-190h] BYREF
  char v46[7]; // [rsp+69h] [rbp-18Fh] BYREF
  void *v47[2]; // [rsp+70h] [rbp-188h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v48; // [rsp+80h] [rbp-178h] BYREF
  __int128 k; // [rsp+B0h] [rbp-148h] BYREF
  void *v50; // [rsp+C0h] [rbp-138h]
  unsigned __int8 v51; // [rsp+D0h] [rbp-128h] BYREF
  char v52; // [rsp+D1h] [rbp-127h] BYREF
  unsigned __int64 v53; // [rsp+D8h] [rbp-120h]
  void *v54; // [rsp+E0h] [rbp-118h]
  unsigned __int8 v55; // [rsp+E8h] [rbp-110h] BYREF
  char v56; // [rsp+E9h] [rbp-10Fh] BYREF
  unsigned __int64 v57; // [rsp+F0h] [rbp-108h]
  void *v58; // [rsp+F8h] [rbp-100h]
  __m128i v59; // [rsp+100h] [rbp-F8h] BYREF
  void *v60; // [rsp+110h] [rbp-E8h]
  __m128i v61; // [rsp+120h] [rbp-D8h] BYREF
  void *v62; // [rsp+130h] [rbp-C8h]
  __m128i v63; // [rsp+140h] [rbp-B8h] BYREF
  void *v64; // [rsp+150h] [rbp-A8h]
  __m128i v65; // [rsp+160h] [rbp-98h] BYREF
  void *v66; // [rsp+170h] [rbp-88h]
  __m128i v67; // [rsp+180h] [rbp-78h] BYREF
  void *v68; // [rsp+190h] [rbp-68h]
  _BYTE v69[16]; // [rsp+198h] [rbp-60h] BYREF
  void *ptr; // [rsp+1A8h] [rbp-50h]
  _QWORD v71[9]; // [rsp+1B0h] [rbp-48h] BYREF

  v71[2] = __readfsqword(0x28u);
  v1 = *((_QWORD *)this + 44);
  if ( !v1 )
    return;
  v2 = *(RBX::Instance **)(v1 + 160);
  if ( !v2 )
    return;
  v3 = RBX::Humanoid::modelIsCharacter(v2);
  if ( !v3 )
    return;
  TorsoFast = RBX::Humanoid::getTorsoFast(v3);
  if ( !TorsoFast )
    return;
  v5 = (__int64)TorsoFast;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(TorsoFast);
  y = CoordinateFrame->translation.y;
  z = CoordinateFrame->translation.z;
  LODWORD(CoordinateFrame) = (int)CoordinateFrame->translation.x;
  v48.current_ = 0;
  *(_OWORD *)&v48.bucket_count_ = 0x10u;
  v48.mlf_ = 1.0;
  *(_OWORD *)&v48.max_load_ = 0;
  v41 = (int)CoordinateFrame;
  boost::lexical_cast<std::string,int>(v69, &v41);
  v7 = std::string::insert(v69, 0, "(");
  v60 = *(void **)(v7 + 16);
  v59 = _mm_loadu_si128((const __m128i *)v7);
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  v8 = std::string::append(&v59, ",");
  v62 = *(void **)(v8 + 16);
  v61 = _mm_loadu_si128((const __m128i *)v8);
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  v40 = (int)y;
  boost::lexical_cast<std::string,int>(&v55, &v40);
  if ( (v55 & 1) != 0 )
  {
    v9 = (char *)v58;
    v10 = v57;
  }
  else
  {
    v10 = (unsigned __int64)v55 >> 1;
    v9 = &v56;
  }
  v11 = std::string::append(&v61, v9, v10);
  v64 = *(void **)(v11 + 16);
  v63 = _mm_loadu_si128((const __m128i *)v11);
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  v12 = std::string::append(&v63, ",");
  v66 = *(void **)(v12 + 16);
  v65 = _mm_loadu_si128((const __m128i *)v12);
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  v39 = (int)z;
  boost::lexical_cast<std::string,int>(&v51, &v39);
  if ( (v51 & 1) != 0 )
  {
    v13 = (char *)v54;
    v14 = v53;
  }
  else
  {
    v14 = (unsigned __int64)v51 >> 1;
    v13 = &v52;
  }
  v15 = std::string::append(&v65, v13, v14);
  v68 = *(void **)(v15 + 16);
  v67 = _mm_loadu_si128((const __m128i *)v15);
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  v16 = std::string::append(&v67, ")");
  v17 = *(_BYTE *)v16;
  *(_QWORD *)((char *)v71 + 7) = *(_QWORD *)(v16 + 8);
  v71[0] = *(_QWORD *)(v16 + 1);
  v18 = *(_QWORD *)(v16 + 16);
  *(_OWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  k = 0;
  v50 = 0;
  LOBYTE(k) = 6;
  *(_DWORD *)((char *)&k + 1) = (_DWORD)&unk_736F70;
  v19 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v48,
                  &k);
  v20 = v19;
  v21 = v19 + 24;
  if ( (v19[24] & 1) != 0 )
  {
    **((_BYTE **)v19 + 5) = 0;
    *((_QWORD *)v19 + 4) = 0;
  }
  else
  {
    *v21 = 0;
  }
  std::string::reserve(v21, 0);
  v20[24] = v17;
  v22 = v71[0];
  *((_QWORD *)v20 + 4) = *(_QWORD *)((char *)v71 + 7);
  *(_QWORD *)(v20 + 25) = v22;
  *((_QWORD *)v20 + 5) = v18;
  memset(v71, 0, 15);
  if ( (k & 1) != 0 )
  {
    operator delete(v50);
    if ( (v67.m128i_i8[0] & 1) == 0 )
    {
LABEL_16:
      if ( (v51 & 1) == 0 )
        goto LABEL_17;
      goto LABEL_32;
    }
  }
  else if ( (v67.m128i_i8[0] & 1) == 0 )
  {
    goto LABEL_16;
  }
  operator delete(v68);
  if ( (v51 & 1) == 0 )
  {
LABEL_17:
    if ( (v65.m128i_i8[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v54);
  if ( (v65.m128i_i8[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v63.m128i_i8[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v66);
  if ( (v63.m128i_i8[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v55 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v64);
  if ( (v55 & 1) == 0 )
  {
LABEL_20:
    if ( (v61.m128i_i8[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v58);
  if ( (v61.m128i_i8[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v59.m128i_i8[0] & 1) == 0 )
      goto LABEL_22;
LABEL_37:
    operator delete(v60);
    if ( (v69[0] & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_36:
  operator delete(v62);
  if ( (v59.m128i_i8[0] & 1) != 0 )
    goto LABEL_37;
LABEL_22:
  if ( (v69[0] & 1) != 0 )
LABEL_23:
    operator delete(ptr);
LABEL_24:
  *(_OWORD *)v47 = 0;
  v45 = 12;
  strcpy(v46, "killed");
  v43 = 0;
  v44 = 0;
  LOBYTE(v43) = 8;
  *(_DWORD *)((char *)&v43 + 1) = 1684367684;
  BYTE5(v43) = 0;
  v42.current_ = 0;
  v23 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)v48.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = v48.mlf_;
  v24 = floor((*(double *)_mm_shuffle_epi32(v23, 78).m128i_i64 + *(double *)v23.m128i_i64) / v48.mlf_) + 1.0;
  v25 = (unsigned int)(int)v24;
  if ( v24 >= 9.223372036854776e18 )
    v25 = (unsigned int)(int)(v24 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v26 = -1;
  if ( v24 < 1.844674407370955e19 )
    v26 = v25;
  if ( v26 >= 5 )
  {
    v28 = (v26 - 1) | ((v26 - 1) >> 1) | (((v26 - 1) | ((v26 - 1) >> 1)) >> 2);
    v29 = v28 | (v28 >> 4) | ((v28 | (v28 >> 4)) >> 8);
    v27 = (v29 | (v29 >> 16) | ((v29 | (v29 >> 16)) >> 32)) + 1;
  }
  else
  {
    v27 = 4;
  }
  v42.bucket_count_ = v27;
  v42.size_ = 0;
  LODWORD(v42.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(mlf)));
  *(_OWORD *)&v42.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v42,
    &v48);
  RBX::Analytics::EventIngest::setRBXEvent(v5, (__int64)&v45, (__int64)&v43, &v42);
  buckets = v42.buckets_;
  if ( v42.buckets_ )
  {
    if ( v42.size_ )
    {
      bucket_count = v42.bucket_count_;
      next = v42.buckets_[v42.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v42.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v42.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v42.max_load_ = 0;
  }
  if ( (v43 & 1) != 0 )
    operator delete(v44);
  if ( (v45 & 1) != 0 )
    operator delete(v47[1]);
  v33 = v48.buckets_;
  if ( v48.buckets_ )
  {
    if ( v48.size_ )
    {
      v34 = v48.bucket_count_;
      v35 = v48.buckets_[v48.bucket_count_].next_;
      do
      {
        v33[v34] = (boost::unordered::detail::ptr_bucket)v35->next_;
        if ( ((__int64)v35[5].next_ & 1) != 0 )
          operator delete(v35[7].next_);
        if ( ((__int64)v35[2].next_ & 1) != 0 )
          operator delete(v35[4].next_);
        operator delete(v35);
        --v48.size_;
        v35 = v33[v34].next_;
      }
      while ( v35 );
      v33 = v48.buckets_;
    }
    operator delete(v33);
  }
}


// Address: 0x19e1160 | Name: _ZN3RBX7Players19characterChildAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Players::characterChildAdded(RBX::Players *this, boost::shared_ptr<RBX::Instance> child)
{
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *ptr; // [rsp+8h] [rbp-40h]
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Players>,boost::_bi::list1<boost::_bi::value<RBX::Players *> > > function; // [rsp+10h] [rbp-38h] BYREF

  v2 = (rbx::signal<void ()> *)child.px->_vptr$EventSource;
  if ( child.px->_vptr$EventSource )
  {
    px = v2[3].head.px;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( HIWORD(px[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                             + 364) )
    {
      function.f_ = (boost::_mfi::mf0<void,RBX::Players>)(unsigned __int64)RBX::Players::localHumanoidDied;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Players>,boost::_bi::list1<boost::_bi::value<RBX::Players*>>>>(
        v2 + 327,
        &function);
      if ( ptr )
      {
        if ( !_InterlockedSub(ptr + 1, 1u) )
          operator delete((void *)ptr);
      }
    }
  }
}


// Address: 0x19e11f0 | Name: _ZN3RBX7Players16resetLocalPlayerEv
void __fastcall RBX::Players::resetLocalPlayer(RBX::Players *this)
{
  _BYTE *v2; // rdi
  volatile signed __int32 *v3; // r14

  v2 = (_BYTE *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    v2[57] = 0;
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v2 + 88LL))(v2);
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 45);
    *((_OWORD *)this + 22) = 0;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
}


// Address: 0x19e1290 | Name: _ZN3RBX11ChatMessageC2EPKcNS0_8ChatTypeEN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::ChatMessage::ChatMessage(
        RBX::ChatMessage *this,
        const char *message,
        RBX::ChatMessage::ChatType chatType,
        boost::shared_ptr<RBX::Player> source)
{
  _QWORD *px; // r12
  _BYTE *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r12
  __int64 v11; // rax
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // rbx
  RBX::ChatMessage::ChatType v14; // [rsp+4h] [rbp-44h]
  _QWORD *v15; // [rsp+8h] [rbp-40h]

  px = source.px;
  v6 = (char *)this + 24;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  v7 = strlen(message);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v6);
    v13 = v12;
    if ( (*(_BYTE *)this & 1) == 0 )
      _Unwind_Resume(v12);
    operator delete(*((void **)this + 2));
    _Unwind_Resume(v13);
  }
  v8 = v7;
  v14 = chatType;
  if ( v7 >= 0x17 )
  {
    v15 = px;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    *((_QWORD *)this + 5) = v9;
    *((_QWORD *)this + 3) = v10 | 1;
    *((_QWORD *)this + 4) = v8;
    px = v15;
    goto LABEL_6;
  }
  *v6 = 2 * v7;
  v9 = (char *)this + 25;
  if ( v7 )
LABEL_6:
    memcpy(v9, message, v8);
  v9[v8] = 0;
  *((_DWORD *)this + 12) = v14;
  *((_QWORD *)this + 7) = *px;
  v11 = px[1];
  *((_QWORD *)this + 8) = v11;
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
  *(_OWORD *)((char *)this + 72) = 0;
  RBX::Guid::generateStandardGUID(this);
}


// Address: 0x19e1430 | Name: _ZN3RBX11ChatMessageC2ERKS0_RKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::ChatMessage::ChatMessage(
        RBX::ChatMessage *this,
        const RBX::ChatMessage *other,
        const std::string *newMessage)
{
  __int64 v4; // rax
  __int64 v5; // rax

  std::string::basic_string(this, other);
  std::string::basic_string((char *)this + 24, newMessage);
  *((_DWORD *)this + 12) = *((_DWORD *)other + 12);
  *((_QWORD *)this + 7) = *((_QWORD *)other + 7);
  v4 = *((_QWORD *)other + 8);
  *((_QWORD *)this + 8) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  *((_QWORD *)this + 9) = *((_QWORD *)other + 9);
  v5 = *((_QWORD *)other + 10);
  *((_QWORD *)this + 10) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
}


// Address: 0x19e14b0 | Name: _ZN3RBX11ChatMessageC2EPKcNS0_8ChatTypeEN5boost10shared_ptrINS_6PlayerEEES7_
void __fastcall RBX::ChatMessage::ChatMessage(
        RBX::ChatMessage *this,
        const char *message,
        RBX::ChatMessage::ChatType chatType,
        boost::shared_ptr<RBX::Player> source)
{
  boost::detail::sp_counted_base *pi; // r15
  _QWORD *px; // r13
  _BYTE *v6; // rbp
  size_t v7; // rax
  size_t v8; // r14
  char *v9; // r13
  size_t v10; // r15
  __int64 v11; // rax
  __int64 v12; // rax
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // r15
  boost::detail::sp_counted_base *v16; // [rsp+10h] [rbp-48h]
  _QWORD *v17; // [rsp+20h] [rbp-38h]

  pi = source.pn.pi_;
  px = source.px;
  v6 = (char *)this + 24;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  v7 = strlen(message);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v6);
    v14 = v13;
    if ( (*(_BYTE *)this & 1) == 0 )
      _Unwind_Resume(v13);
    operator delete(*((void **)this + 2));
    _Unwind_Resume(v14);
  }
  v8 = v7;
  v17 = px;
  if ( v7 >= 0x17 )
  {
    v16 = pi;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    *((_QWORD *)this + 5) = v9;
    *((_QWORD *)this + 3) = v10 | 1;
    *((_QWORD *)this + 4) = v8;
    pi = v16;
    goto LABEL_6;
  }
  *v6 = 2 * v7;
  v9 = (char *)this + 25;
  if ( v7 )
LABEL_6:
    memcpy(v9, message, v8);
  v9[v8] = 0;
  *((_DWORD *)this + 12) = chatType;
  *((_QWORD *)this + 7) = *v17;
  v11 = v17[1];
  *((_QWORD *)this + 8) = v11;
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
  *((_QWORD *)this + 9) = pi->_vptr$sp_counted_base;
  v12 = *(_QWORD *)&pi->use_count_;
  *((_QWORD *)this + 10) = v12;
  if ( v12 )
    _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
  RBX::Guid::generateStandardGUID(this);
}


// Address: 0x19e1670 | Name: _ZNK3RBX11ChatMessage17isVisibleToPlayerEN5boost10shared_ptrINS_6PlayerEEE
__int64 __fastcall RBX::ChatMessage::isVisibleToPlayer(
        const RBX::ChatMessage *this,
        boost::shared_ptr<RBX::Player> player)
{
  unsigned int v2; // r15d
  __int64 v3; // rax
  volatile signed __int32 *v4; // r14
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rbp
  __int64 v9; // rsi

  v3 = *(_QWORD *)player.px;
  v4 = (volatile signed __int32 *)*((_QWORD *)player.px + 1);
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  v5 = *((_QWORD *)this + 7);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  v7 = *((_QWORD *)this + 9);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  v9 = *((unsigned int *)this + 12);
  LOBYTE(v2) = 1;
  switch ( *((_DWORD *)this + 12) )
  {
    case 0:
    case 3:
      if ( v8 )
        goto LABEL_9;
      break;
    case 1:
      if ( !v3 || !v5 || *(_BYTE *)(v5 + 264) || *(_BYTE *)(v3 + 264) )
        goto LABEL_21;
      v5 = *(unsigned int *)(v5 + 236);
      LOBYTE(v2) = (_DWORD)v5 == *(_DWORD *)(v3 + 236);
      if ( v8 )
        goto LABEL_9;
      break;
    case 2:
      if ( !v3 )
        goto LABEL_21;
      LOBYTE(v5) = v5 == v3;
      LOBYTE(v2) = v5 | (v7 == v3);
      if ( v8 )
        goto LABEL_9;
      break;
    default:
LABEL_21:
      v2 = 0;
      if ( v8 )
      {
LABEL_9:
        if ( !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)v8 + 16LL))(
            v8,
            v9,
            v7,
            v5);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
      break;
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)v6 + 16LL))(
        v6,
        v9,
        v7,
        v5);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)v4 + 16LL))(
        v4,
        v9,
        v7,
        v5);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  return v2;
}


// Address: 0x19e17c0 | Name: _ZN3RBX11ChatMessage17isVisibleToPlayerEN5boost10shared_ptrINS_6PlayerEEES4_S4_NS0_8ChatTypeE
bool __fastcall RBX::ChatMessage::isVisibleToPlayer(
        const boost::shared_ptr<RBX::Player> player,
        const boost::shared_ptr<RBX::Player> source,
        const boost::shared_ptr<RBX::Player> destination)
{
  bool result; // al
  __int64 v4; // rax
  int (**v5)(void); // rcx

  result = 1;
  switch ( LODWORD(source.pn.pi_) )
  {
    case 0:
    case 3:
      return result;
    case 1:
      v4 = *(_QWORD *)player.px;
      if ( !*(_QWORD *)player.px )
        goto LABEL_10;
      v5 = player.pn.pi_->_vptr$sp_counted_base;
      if ( !player.pn.pi_->_vptr$sp_counted_base || *((_BYTE *)v5 + 264) || *(_BYTE *)(v4 + 264) )
        goto LABEL_10;
      result = *((_DWORD *)v5 + 59) == *(_DWORD *)(v4 + 236);
      break;
    case 2:
      source.pn.pi_ = *(boost::detail::sp_counted_base **)player.px;
      if ( !*(_QWORD *)player.px )
        goto LABEL_10;
      if ( player.pn.pi_->_vptr$sp_counted_base != (int (**)(void))source.pn.pi_ )
        result = *(boost::detail::sp_counted_base **)source.px == source.pn.pi_;
      break;
    default:
LABEL_10:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x19e1830 | Name: _ZNK3RBX11ChatMessage21getReportAbuseMessageEv
RBX::ChatMessage *__fastcall RBX::ChatMessage::getReportAbuseMessage(RBX::ChatMessage *this, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int8 *v4; // rsi
  unsigned __int64 v5; // rdx
  size_t v6; // rdx
  const char *v7; // rsi
  std::ostream *v8; // rax
  unsigned __int64 v9; // rdx
  size_t v10; // rdx
  const char *v11; // rbx
  __int64 (__fastcall **v13)(); // [rsp+0h] [rbp-138h] BYREF
  _QWORD v14[8]; // [rsp+8h] [rbp-130h] BYREF
  __int128 v15; // [rsp+48h] [rbp-F0h]
  void *ptr[2]; // [rsp+58h] [rbp-E0h]
  int v17; // [rsp+68h] [rbp-D0h]
  _QWORD v18[18]; // [rsp+70h] [rbp-C8h] BYREF
  int v19; // [rsp+100h] [rbp-38h]

  switch ( *(_DWORD *)(a2 + 48) )
  {
    case 1:
      std::operator+<char>(this, "[[team]]", a2 + 24);
      break;
    case 2:
      v18[0] = &off_2876B60;
      std::ios_base::init((std::ios_base *)v18, v14);
      v18[17] = 0;
      v19 = -1;
      v13 = &off_2876AC8;
      v18[0] = off_2876AF0;
      std::streambuf::basic_streambuf(v14);
      v14[0] = &off_28753A8;
      *(_OWORD *)ptr = 0;
      v15 = 0;
      v17 = 16;
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v13, "[[to ", 5u);
      v3 = *(_QWORD *)(a2 + 72);
      if ( v3 )
      {
        v4 = *(unsigned __int8 **)(v3 + 64);
        v5 = *v4;
        if ( (v5 & 1) != 0 )
        {
          v6 = *((_QWORD *)v4 + 1);
          v7 = (const char *)*((_QWORD *)v4 + 2);
        }
        else
        {
          v7 = (const char *)(v4 + 1);
          v6 = v5 >> 1;
        }
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v13, v7, v6);
      }
      else
      {
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v13, "???", 3u);
      }
      v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v13, "]]", 2u);
      v9 = *(unsigned __int8 *)(a2 + 24);
      if ( (v9 & 1) != 0 )
      {
        v10 = *(_QWORD *)(a2 + 32);
        v11 = *(const char **)(a2 + 40);
      }
      else
      {
        v11 = (const char *)(a2 + 25);
        v10 = v9 >> 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v8, v11, v10);
      std::stringbuf::str((__int64)this, (__int64)v14);
      v13 = &off_2876AC8;
      v18[0] = off_2876AF0;
      v14[0] = &off_28753A8;
      if ( (v15 & 1) != 0 )
        operator delete(ptr[0]);
      std::streambuf::~streambuf();
      std::ostream::~ostream(&v13, data);
      std::ios::~ios();
      break;
    case 3:
      std::operator+<char>(this, "[[game]]", a2 + 24);
      break;
    default:
      std::string::basic_string(this, a2 + 24);
      break;
  }
  return this;
}


// Address: 0x19e1a70 | Name: _ZN3RBX11AbuseReport10addMessageEN5boost10shared_ptrINS_6PlayerEEERKNS_11ChatMessageE
void __fastcall RBX::AbuseReport::addMessage(
        std::list<RBX::AbuseReport::Message> *this,
        boost::shared_ptr<RBX::Player> reportingPlayer,
        const RBX::ChatMessage *cm)
{
  boost::detail::sp_counted_base *pi; // r14
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rdx
  boost::detail::sp_counted_base *v7; // rbx
  char isVisibleToPlayer; // bp
  const RBX::Player *v9; // rdi
  int64_t UserID; // rax
  int64_t v11; // [rsp+0h] [rbp-68h] BYREF
  _BYTE v12[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v13; // [rsp+18h] [rbp-50h]
  _BYTE v14[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  boost::shared_ptr<RBX::Player> player; // [rsp+38h] [rbp-30h] BYREF

  pi = reportingPlayer.pn.pi_;
  v5 = *((_QWORD *)this + 11);
  if ( v5 >= *((int *)RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::singleton() + 34) )
    return;
  if ( !*(_QWORD *)reportingPlayer.px )
    goto LABEL_10;
  player.px = *(boost::shared_ptr<RBX::Player>::element_type **)reportingPlayer.px;
  v7 = (boost::detail::sp_counted_base *)*((_QWORD *)reportingPlayer.px + 1);
  player.pn.pi_ = v7;
  if ( !v7 )
  {
    if ( !(unsigned __int8)RBX::ChatMessage::isVisibleToPlayer(
                             (const RBX::ChatMessage *)pi,
                             (boost::shared_ptr<RBX::Player>)__PAIR128__(v6, &player)) )
      return;
    goto LABEL_10;
  }
  _InterlockedAdd(&v7->use_count_, 1u);
  isVisibleToPlayer = RBX::ChatMessage::isVisibleToPlayer(
                        (const RBX::ChatMessage *)pi,
                        (boost::shared_ptr<RBX::Player>)__PAIR128__(v6, &player));
  if ( !_InterlockedSub(&v7->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
    if ( !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
  if ( isVisibleToPlayer )
  {
LABEL_10:
    v9 = *(const RBX::Player **)&pi[3].use_count_;
    if ( v9 )
      UserID = RBX::Player::getUserID(v9);
    else
      UserID = 0;
    v11 = UserID;
    RBX::ChatMessage::getReportAbuseMessage((RBX::ChatMessage *)v12, (__int64)pi);
    std::string::basic_string(v14, pi);
    std::list<RBX::AbuseReport::Message>::push_back(
      this + 3,
      (const std::list<RBX::AbuseReport::Message>::value_type *)&v11);
    if ( (v14[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v12[0] & 1) != 0 )
      operator delete(v13);
  }
}


// Address: 0x19e1bb0 | Name: _ZN3RBX13AbuseReporterC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AbuseReporter::AbuseReporter(boost::shared_ptr<RBX::AbuseReporter::data> *ppx, __int64 a2)
{
  char *v2; // r12
  RBX::worker_thread *v3; // r12
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v5; // rbx
  RBX::worker_thread *v6; // rbx
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::AbuseReporter::data>::element_type *px; // [rsp+8h] [rbp-D0h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-C8h]
  boost::function0<RBX::worker_thread::work_result> work_function; // [rsp+18h] [rbp-C0h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-A0h] BYREF
  void *v14; // [rsp+48h] [rbp-90h]
  __int128 v15; // [rsp+50h] [rbp-88h] BYREF
  volatile signed __int32 *v16; // [rsp+60h] [rbp-78h]
  _BYTE v17[16]; // [rsp+68h] [rbp-70h] BYREF
  void *ptr; // [rsp+78h] [rbp-60h]
  __int128 v19; // [rsp+80h] [rbp-58h] BYREF
  volatile signed __int32 *v20; // [rsp+90h] [rbp-48h]
  _BYTE v21[16]; // [rsp+98h] [rbp-40h] BYREF
  void *v22; // [rsp+A8h] [rbp-30h]

  v2 = (char *)operator new(0x58u);
  *((_OWORD *)v2 + 4) = 0;
  *((_OWORD *)v2 + 3) = 0;
  *((_OWORD *)v2 + 2) = 0;
  *((_OWORD *)v2 + 1) = 0;
  *(_OWORD *)v2 = 0;
  *((_QWORD *)v2 + 10) = 0;
  boost::mutex::mutex((boost::mutex *)(v2 + 48));
  ppx->px = (boost::shared_ptr<RBX::AbuseReporter::data>::element_type *)v2;
  ppx->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::AbuseReporter::data,RBX::AbuseReporter::data>(
    ppx,
    (RBX::AbuseReporter::data *)v2,
    &ppx->pn);
  ppx[1].px = 0;
  v3 = (RBX::worker_thread *)operator new(0x10u);
  px = ppx->px;
  pi = ppx->pn.pi_;
  v11 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  std::string::basic_string(v13, a2);
  boost::bind<RBX::worker_thread::work_result,boost::shared_ptr<RBX::AbuseReporter::data>,std::string,boost::shared_ptr<RBX::AbuseReporter::data>,std::string>(
    &v19,
    RBX::AbuseReporter::processRequests,
    &px,
    v13);
  work_function.vtable = 0;
  v15 = v19;
  v16 = v20;
  if ( v20 )
    _InterlockedAdd(v20 + 2, 1u);
  std::string::basic_string(v17, v21);
  boost::function0<RBX::worker_thread::work_result>::assign_to<boost::_bi::bind_t<RBX::worker_thread::work_result,RBX::worker_thread::work_result (*)(boost::shared_ptr<RBX::AbuseReporter::data>,std::string),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::AbuseReporter::data>>,boost::_bi::value<std::string>>>>(
    &work_function,
    &v15);
  if ( (v17[0] & 1) != 0 )
    operator delete(ptr);
  v5 = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::worker_thread::worker_thread(v3, &work_function, "rbx_abusereporter");
  v6 = (RBX::worker_thread *)ppx[1].px;
  ppx[1].px = (boost::shared_ptr<RBX::AbuseReporter::data>::element_type *)v3;
  if ( v6 )
  {
    RBX::worker_thread::~worker_thread(v6);
    operator delete(v6);
  }
  if ( work_function.vtable )
  {
    if ( ((__int64)work_function.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)work_function.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&work_function.functor, &work_function.functor, 2);
    }
    work_function.vtable = 0;
  }
  if ( (v21[0] & 1) != 0 )
    operator delete(v22);
  v8 = v20;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (v13[0] & 1) != 0 )
    operator delete(v14);
  v9 = v11;
  if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x19e2090 | Name: _ZN3RBX13AbuseReporter15processRequestsEN5boost10shared_ptrINS0_4dataEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
__int64 __fastcall RBX::AbuseReporter::processRequests(std::deque<RBX::AbuseReport> **a1, std::string *a2)
{
  std::deque<RBX::AbuseReport> **v2; // r13
  size_t v3; // r8
  const void *v4; // r9
  std::deque<RBX::AbuseReport> *v5; // rax
  _QWORD *begin; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  __int64 v14; // rdx
  std::__list_const_iterator<RBX::AbuseReport::Message,void *> v15; // rsi
  int v16; // ebx
  int v17; // r14d
  pugi::char_t *v18; // r12
  const RBX::Name *v19; // rbx
  __int64 v20; // rbp
  XmlAttribute *v21; // rax
  _QWORD *p_first; // rbp
  _QWORD *p_next; // rcx
  const RBX::Name *v24; // r13
  __int64 v25; // rbx
  XmlAttribute *v26; // rax
  unsigned int v27; // ebx
  int v28; // ecx
  int v29; // r8d
  int v30; // r9d
  XmlElement *v31; // rbx
  const RBX::Name *v32; // rbp
  void *v33; // rbp
  _QWORD *v34; // rbp
  _QWORD *v35; // rax
  XmlElement *v36; // rbx
  const RBX::Name *v37; // rax
  std::list<RBX::AbuseReport::Message> *v38; // rbp
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer p_end; // rdi
  pugi::char_t *v40; // r15
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer i; // r12
  const pugi::char_t *next; // rsi
  const pugi::char_t *prev; // rsi
  std::string *v44; // rbx
  __int128 *v45; // rdx
  const char *v46; // rdx
  _QWORD *v47; // r14
  __int64 v48; // rbx
  void **v49; // rbp
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer v50; // rax
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer v51; // rbx
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer v52; // rdx
  std::list<RBX::AbuseReport::Message> *v53; // rbp
  __int64 result; // rax
  bool value; // [rsp+17h] [rbp-321h]
  pugi::xml_attribute v56; // [rsp+18h] [rbp-320h] BYREF
  std::string *url; // [rsp+20h] [rbp-318h]
  std::deque<RBX::AbuseReport> **v58; // [rsp+28h] [rbp-310h]
  XmlElement v59; // [rsp+30h] [rbp-308h] BYREF
  pugi::xml_text v60; // [rsp+70h] [rbp-2C8h] BYREF
  pugi::xml_node v61; // [rsp+78h] [rbp-2C0h] BYREF
  __int64 v62; // [rsp+80h] [rbp-2B8h] BYREF
  __int128 v63; // [rsp+88h] [rbp-2B0h] BYREF
  pugi::char_t *v64; // [rsp+98h] [rbp-2A0h]
  __int64 rhs[2]; // [rsp+A0h] [rbp-298h]
  __int128 v66; // [rsp+B0h] [rbp-288h] BYREF
  pugi::char_t *v67; // [rsp+C0h] [rbp-278h]
  std::list<RBX::AbuseReport::Message> v68; // [rsp+C8h] [rbp-270h] BYREF
  _BYTE v69[16]; // [rsp+E0h] [rbp-258h] BYREF
  void *v70; // [rsp+F0h] [rbp-248h]
  _BYTE v71[16]; // [rsp+F8h] [rbp-240h] BYREF
  void *ptr; // [rsp+108h] [rbp-230h]
  boost::unique_lock<boost::mutex> v73; // [rsp+110h] [rbp-228h] BYREF
  int *stream; // [rsp+120h] [rbp-218h] BYREF
  _QWORD v75[8]; // [rsp+128h] [rbp-210h] BYREF
  __int128 v76; // [rsp+168h] [rbp-1D0h]
  void *v77[2]; // [rsp+178h] [rbp-1C0h]
  int v78; // [rsp+188h] [rbp-1B0h]
  _QWORD v79[18]; // [rsp+190h] [rbp-1A8h] BYREF
  int v80; // [rsp+220h] [rbp-118h]
  pugi::xml_document v81; // [rsp+230h] [rbp-108h] BYREF
  unsigned __int64 v82; // [rsp+300h] [rbp-38h]

  url = a2;
  v2 = a1;
  v82 = __readfsqword(0x28u);
  v63 = 0;
  v64 = 0;
  v66 = 0;
  v67 = 0;
  v68.__end_.__prev_ = (std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer)&v68;
  v68.__end_.__next_ = (std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer)&v68;
  v68.__size_alloc_.__value_ = 0;
  v73.m = (boost::mutex *)&(*a1)[1];
  v73.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v73);
  v5 = *a1;
  if ( (*a1)->__size_.__value_ )
  {
    begin = v5->__map_.__begin_;
    v7 = v5->__start_ / 0x2A;
    v8 = begin[v7];
    v9 = 96 * (v5->__start_ % 0x2A);
    v62 = *(_QWORD *)(v8 + v9);
    std::string::operator=((soap *)&v63, v8 + v9 + 8, v7, begin, v3, v4);
    *(__m128i *)rhs = _mm_loadu_si128((const __m128i *)(v8 + v9 + 32));
    std::string::operator=((soap *)&v66, v8 + v9 + 48, v10, v11, v12, v13);
    if ( &v62 == (__int64 *)(v8 + v9) )
    {
      v16 = 0;
      if ( !v73.is_locked )
        goto LABEL_9;
    }
    else
    {
      v14 = v8 + v9 + 72;
      v15.__ptr_ = *(std::__list_const_iterator<RBX::AbuseReport::Message,void *>::__link_pointer *)(v8 + v9 + 80);
      v16 = 0;
      std::list<RBX::AbuseReport::Message>::assign<std::__list_const_iterator<RBX::AbuseReport::Message,void *>>(
        &v68,
        v15,
        (std::__list_const_iterator<RBX::AbuseReport::Message,void *>)v14,
        0);
      if ( !v73.is_locked )
        goto LABEL_9;
    }
LABEL_8:
    boost::mutex::unlock(v73.m);
    goto LABEL_9;
  }
  v16 = 1;
  if ( v73.is_locked )
    goto LABEL_8;
LABEL_9:
  v17 = 1;
  if ( !v16 )
  {
    stream = &off_28751D8;
    v79[0] = &off_2875320;
    v73 = (boost::unique_lock<boost::mutex>)(unsigned __int64)&off_28752F8;
    v58 = a1;
    std::ios_base::init((std::ios_base *)v79, v75);
    v79[17] = 0;
    v80 = -1;
    v73.m = (boost::mutex *)&off_28751B0;
    v79[0] = off_2875200;
    stream = &off_28751D8;
    std::streambuf::basic_streambuf(v75);
    v75[0] = &off_28753A8;
    *(_OWORD *)v77 = 0;
    v76 = 0;
    v78 = 24;
    value = stru_2A69190.value;
    if ( stru_2A69190.value )
    {
      pugi::xml_document::xml_document(&v81);
      v59.next = (XmlElement *)pugi::xml_node::append_child(&v81, "report")._root;
      v56._attr = pugi::xml_node::append_attribute((pugi::xml_node *)&v59, "userID")._attr;
      pugi::xml_attribute::set_value(&v56, rhs[0]);
      v56._attr = pugi::xml_node::append_attribute((pugi::xml_node *)&v59, "placeID")._attr;
      pugi::xml_attribute::set_value(&v56, v62);
      v56._attr = pugi::xml_node::append_attribute((pugi::xml_node *)&v59, "gameJobID")._attr;
      if ( (v63 & 1) != 0 )
        v18 = v64;
      else
        v18 = (char *)&v63 + 1;
      pugi::xml_attribute::set_value(&v56, v18);
      v61._root = pugi::xml_node::append_child((pugi::xml_node *)&v59, "comment")._root;
      v56._attr = (pugi::xml_attribute_struct *)pugi::xml_node::text(&v61)._root;
      if ( (v66 & 1) != 0 )
        v40 = v67;
      else
        v40 = (char *)&v66 + 1;
      pugi::xml_text::set((pugi::xml_text *)&v56, v40);
      v56._attr = (pugi::xml_attribute_struct *)pugi::xml_node::append_child((pugi::xml_node *)&v59, "messages")._root;
      for ( i = v68.__end_.__next_; &v68 != (std::list<RBX::AbuseReport::Message> *)i; i = i->__next_ )
      {
        v61._root = pugi::xml_node::append_child((pugi::xml_node *)&v56, "message")._root;
        v60._root = pugi::xml_node::text(&v61)._root;
        if ( ((__int64)i[1].__next_ & 1) != 0 )
          next = (const pugi::char_t *)i[2].__next_;
        else
          next = (char *)&i[1].__next_ + 1;
        pugi::xml_text::set(&v60, next);
        v60._root = (pugi::xml_node_struct *)pugi::xml_node::append_attribute(&v61, "userID")._attr;
        pugi::xml_attribute::set_value((pugi::xml_attribute *)&v60, (__int64)i[1].__prev_);
        v60._root = (pugi::xml_node_struct *)pugi::xml_node::append_attribute(&v61, "guid")._attr;
        if ( ((__int64)i[3].__prev_ & 1) != 0 )
          prev = (const pugi::char_t *)i[4].__prev_;
        else
          prev = (char *)&i[3].__prev_ + 1;
        pugi::xml_attribute::set_value((pugi::xml_attribute *)&v60, prev);
      }
      pugi::xml_document::save(&v81, (std::ostream *)&stream, "\t", 1u, pugi::xml_encoding::encoding_auto);
      pugi::xml_document::~xml_document(&v81);
      v2 = v58;
    }
    else
    {
      XmlWriter::XmlWriter((XmlWriter *)&v81, &stream);
      v81._root = (pugi::xml_node_struct *)&off_29A14F0;
      memset(&v59, 0, 24);
      v59.tag = RBX::Name::declare("report");
      *(_DWORD *)v59.gap8 = 0;
      v59.attributes = 0;
      v19 = RBX::Name::declare("userID");
      v20 = rhs[0];
      v21 = (XmlAttribute *)operator new(0x20u);
      v21->next = 0;
      v21->tag = v19;
      *(_DWORD *)v21->gap8 = 10;
      v21->int64Value = v20;
      p_first = &v59.attributes.first;
      p_next = &v59.attributes.last->next;
      if ( !v59.attributes.last )
        p_next = &v59.attributes.first;
      *p_next = v21;
      v59.attributes.last = v21;
      v24 = RBX::Name::declare("placeID");
      v25 = v62;
      v26 = (XmlAttribute *)operator new(0x20u);
      v26->next = 0;
      v26->tag = v24;
      *(_DWORD *)v26->gap8 = 10;
      v26->int64Value = v25;
      if ( v59.attributes.last )
        p_first = &v59.attributes.last->next;
      *p_first = v26;
      v59.attributes.last = v26;
      v27 = (unsigned int)RBX::Name::declare("gameJobID");
      std::string::basic_string(v71, &v63);
      XmlElement::addAttribute<std::string>((unsigned int)&v59, v27, (unsigned int)v71, v28, v29, v30);
      if ( (v71[0] & 1) != 0 )
        operator delete(ptr);
      v31 = (XmlElement *)operator new(0x40u);
      v32 = RBX::Name::declare("comment");
      std::string::basic_string(v69, &v66);
      *(_OWORD *)&v31->next = 0;
      v31->last = 0;
      v31->tag = v32;
      *(_DWORD *)v31->gap8 = 2;
      v33 = operator new(0x18u);
      std::string::basic_string(v33, v69);
      v31->int64Value = (int64_t)v33;
      v31->attributes = 0;
      v34 = &v59.first;
      v35 = &v59.last->RBX::Parent<XmlElement>::next;
      if ( !v59.last )
        v35 = &v59.first;
      *v35 = v31;
      v59.last = v31;
      v2 = v58;
      if ( (v69[0] & 1) != 0 )
        operator delete(v70);
      v36 = (XmlElement *)operator new(0x40u);
      v37 = RBX::Name::declare("messages");
      *(_OWORD *)&v36->next = 0;
      v36->last = 0;
      v36->tag = v37;
      *(_DWORD *)v36->gap8 = 0;
      v36->attributes = 0;
      if ( v59.last )
        v34 = &v59.last->RBX::Parent<XmlElement>::next;
      *v34 = v36;
      v59.last = v36;
      v38 = (std::list<RBX::AbuseReport::Message> *)v68.__end_.__next_;
      if ( (std::list<RBX::AbuseReport::Message> *)v68.__end_.__next_ != &v68 )
      {
        p_end = v68.__end_.__next_;
        do
        {
          RBX::writeMessage_deprecated((const RBX::AbuseReport::Message *)&p_end[1], v36);
          v38 = (std::list<RBX::AbuseReport::Message> *)v38->__end_.__next_;
          p_end = &v38->__end_;
        }
        while ( &v68 != v38 );
      }
      TextXmlWriter::serialize((TextXmlWriter *)&v81, &v59, 0);
      std::ostream::flush(&stream);
      XmlElement::~XmlElement(&v59);
      v81._root = (pugi::xml_node_struct *)&off_28DCF88;
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceHandle>>,std::string,RBX::InstanceHandle,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceHandle> >,std::string,RBX::InstanceHandle,boost::hash<std::string>,std::equal_to<std::string > > > *)&v81._memory[16]);
      std::__tree<std::__value_type<RBX::InstanceHandle,int>,std::__map_value_compare<RBX::InstanceHandle,std::__value_type<RBX::InstanceHandle,int>,std::less<RBX::InstanceHandle>,true>,std::allocator<std::__value_type<RBX::InstanceHandle,int>>>::destroy(
        (std::__tree<std::__value_type<RBX::InstanceHandle,int>,std::__map_value_compare<RBX::InstanceHandle,std::__value_type<RBX::InstanceHandle,int>,std::less<RBX::InstanceHandle>,true>,std::allocator<std::__value_type<RBX::InstanceHandle,int> > > *)&v81._buffer,
        *(std::__tree<std::__value_type<RBX::InstanceHandle,int>,std::__map_value_compare<RBX::InstanceHandle,std::__value_type<RBX::InstanceHandle,int>,std::less<RBX::InstanceHandle>,true>,std::allocator<std::__value_type<RBX::InstanceHandle,int> > >::__node_pointer *)v81._memory);
    }
    memset(&v59, 0, 24);
    v44 = url;
    RBX::Http::Http((RBX::Http *)&v81, url, RBX::HttpRequestType::Http_RequestPlayers);
    if ( value )
      v45 = &xmmword_2A1BF10;
    else
      v45 = &xmmword_2A1BE78;
    RBX::Http::postSync((RBX::Http *)&v81, (std::istream *)&v73, (const std::string *)v45, 0, (std::string *)&v59, 0, 0);
    if ( (*(_BYTE *)v44 & 1) != 0 )
      v46 = (const char *)*((_QWORD *)v44 + 2);
    else
      v46 = (char *)v44 + 1;
    RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Posted abuse report to %s", v46);
    RBX::StandardOut::print(MESSAGE_INFO, "Posted abuse report", RBX::StudioGameStateType::NumStudioGameStateTypes);
    if ( (v81._memory[88] & 1) != 0 )
      operator delete(*(void **)&v81._memory[104]);
    v47 = *(_QWORD **)&v81._memory[80];
    if ( *(_QWORD *)&v81._memory[80] )
    {
      if ( *(_QWORD *)&v81._memory[56] )
      {
        v48 = *(_QWORD *)&v81._memory[48];
        v49 = *(void ***)(*(_QWORD *)&v81._memory[80] + 8LL * *(_QWORD *)&v81._memory[48]);
        do
        {
          v47[v48] = *v49;
          if ( ((_BYTE)v49[5] & 1) != 0 )
            operator delete(v49[7]);
          if ( ((_BYTE)v49[2] & 1) != 0 )
            operator delete(v49[4]);
          operator delete(v49);
          --*(_QWORD *)&v81._memory[56];
          v49 = (void **)v47[v48];
        }
        while ( v49 );
        v47 = *(_QWORD **)&v81._memory[80];
      }
      operator delete(v47);
      *(_OWORD *)&v81._memory[72] = 0;
    }
    if ( (v81._memory[8] & 1) != 0 )
      operator delete(*(void **)&v81._memory[24]);
    if ( ((__int64)v59.next & 1) != 0 )
      operator delete(v59.last);
    v73.m = (boost::mutex *)&off_28751B0;
    v79[0] = off_2875200;
    stream = &off_28751D8;
    v75[0] = &off_28753A8;
    if ( (v76 & 1) != 0 )
      operator delete(v77[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v73, off_2875218);
    std::ios::~ios();
    v17 = 0;
  }
  if ( v68.__size_alloc_.__value_ )
  {
    v50 = v68.__end_.__prev_;
    v51 = v68.__end_.__next_;
    v52 = v68.__end_.__next_->__prev_;
    v52->__next_ = v68.__end_.__prev_->__next_;
    v50->__next_->__prev_ = v52;
    v68.__size_alloc_.__value_ = 0;
    if ( v51 != (std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer)&v68 )
    {
      do
      {
        v53 = (std::list<RBX::AbuseReport::Message> *)v51->__next_;
        if ( ((__int64)v51[3].__prev_ & 1) != 0 )
          operator delete(v51[4].__prev_);
        if ( ((__int64)v51[1].__next_ & 1) != 0 )
          operator delete(v51[2].__next_);
        operator delete(v51);
        v51 = &v53->__end_;
      }
      while ( v53 != &v68 );
    }
  }
  if ( (v66 & 1) != 0 )
    operator delete(v67);
  if ( (v63 & 1) != 0 )
    operator delete(v64);
  result = 0;
  if ( !v17 )
  {
    v73.m = (boost::mutex *)&(*v2)[1];
    v73.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v73);
    std::deque<RBX::AbuseReport>::pop_front(*v2);
    if ( v73.is_locked )
      boost::mutex::unlock(v73.m);
    return 1;
  }
  return result;
}


// Address: 0x19e2fa0 | Name: _ZN3RBX13AbuseReporter3addERNS_11AbuseReportEN5boost10shared_ptrINS_6PlayerEEERKNSt3__14listINS_11ChatMessageENS7_9allocatorIS9_EEEE
void __fastcall RBX::AbuseReporter::add(
        RBX::AbuseReporter *this,
        RBX::AbuseReport *r,
        boost::shared_ptr<RBX::Player> reportingPlayer,
        const std::list<RBX::ChatMessage> *chatHistory,
        boost::arg<1> a5)
{
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v6; // r14
  volatile signed __int32 *v7; // rax
  int v8; // r8d
  __int64 v9; // rax
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  volatile signed __int32 *v12; // rbx
  boost::_mfi::mf2<void,RBX::AbuseReport,boost::shared_ptr<RBX::Player>,const RBX::ChatMessage &> f; // [rsp+8h] [rbp-80h] BYREF
  __int64 a2; // [rsp+18h] [rbp-70h] BYREF
  volatile signed __int32 *v15; // [rsp+20h] [rbp-68h]
  std::deque<RBX::AbuseReport>::value_type *__v; // [rsp+28h] [rbp-60h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::AbuseReport,boost::shared_ptr<RBX::Player>,const RBX::ChatMessage &>,boost::_bi::list3<boost::reference_wrapper<RBX::AbuseReport>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::arg<1> > > v17; // [rsp+30h] [rbp-58h] BYREF

  pi = reportingPlayer.pn.pi_;
  v6 = *(_QWORD *)&reportingPlayer.pn.pi_->use_count_;
  a2 = *(_QWORD *)reportingPlayer.px;
  v7 = (volatile signed __int32 *)*((_QWORD *)reportingPlayer.px + 1);
  v15 = v7;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  __v = r;
  boost::bind<void,RBX::AbuseReport,boost::shared_ptr<RBX::Player>,RBX::ChatMessage const&,boost::reference_wrapper<RBX::AbuseReport>,boost::shared_ptr<RBX::Player>,boost::arg<1>>(
    &v17,
    (void (*)(RBX::AbuseReport *, boost::shared_ptr<RBX::Player>, const RBX::ChatMessage *))RBX::AbuseReport::addMessage,
    0,
    (boost::shared_ptr<RBX::Player>)__PAIR128__(&a2, (unsigned __int64)r),
    a5);
  if ( (boost::detail::sp_counted_base *)v6 != pi )
  {
    v9 = v6;
    do
    {
      f.f_ = (boost::_mfi::mf2<void,RBX::AbuseReport,boost::shared_ptr<RBX::Player>,const RBX::ChatMessage &>::F)(v9 + 16);
      boost::_bi::list3<boost::reference_wrapper<RBX::AbuseReport>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::arg<1>>::operator()<boost::_mfi::mf2<void,RBX::AbuseReport,boost::shared_ptr<RBX::Player>,RBX::ChatMessage const&>,boost::_bi::list1<RBX::ChatMessage const&>>(
        &v17.l_,
        (boost::_bi::type<void>)&v17,
        &f,
        0,
        v8);
      v6 = *(_QWORD *)(v6 + 8);
      v9 = v6;
    }
    while ( pi != (boost::detail::sp_counted_base *)v6 );
  }
  v10 = v17.l_.a2_.t_.pn.pi_;
  v17.l_.a2_ = 0;
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v11 = v17.l_.a2_.t_.pn.pi_;
  if ( v17.l_.a2_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v17.l_.a2_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = v15;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  f.f_ = (boost::_mfi::mf2<void,RBX::AbuseReport,boost::shared_ptr<RBX::Player>,const RBX::ChatMessage &>::F)&this->_data.px->requestSync;
  *((_BYTE *)&f.f_ + 8) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&f);
  std::deque<RBX::AbuseReport>::push_back(&this->_data.px->queue.c, __v);
  if ( *((_BYTE *)&f.f_ + 8) )
    boost::mutex::unlock((boost::mutex *)f.f_);
  RBX::worker_thread::wake(this->requestProcessor.px);
}


// Address: 0x19e31d0 | Name: _ZN3RBXL23writeMessage_deprecatedERKNS_11AbuseReport7MessageEP10XmlElement
void __fastcall RBX::writeMessage_deprecated(const RBX::AbuseReport::Message *msg, XmlElement *messages)
{
  const RBX::Name *v2; // r12
  XmlElement *v3; // rbx
  _QWORD *p_first; // rax
  void *v5; // r15
  _QWORD *p_next; // r12
  const RBX::Name *v7; // r15
  __int64 v8; // r13
  _QWORD *v9; // rax
  unsigned int v10; // r15d
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  _BYTE v14[16]; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v16[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v17; // [rsp+28h] [rbp-30h]

  v2 = RBX::Name::declare("message");
  v3 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v3->next = 0;
  v3->last = 0;
  v3->tag = v2;
  *(_DWORD *)v3->gap8 = 0;
  v3->attributes = 0;
  p_first = &messages->first;
  if ( messages->last )
    p_first = &messages->last->RBX::Parent<XmlElement>::next;
  *p_first = v3;
  messages->last = v3;
  std::string::basic_string(v14, (char *)msg + 8);
  XmlNameValuePair::clearValue(&v3->XmlNameValuePair);
  v5 = operator new(0x18u);
  std::string::basic_string(v5, v14);
  p_next = &v3->attributes.first;
  v3->int64Value = (int64_t)v5;
  *(_DWORD *)v3->gap8 = 2;
  if ( (v14[0] & 1) != 0 )
    operator delete(ptr);
  v7 = RBX::Name::declare("userID");
  v8 = *(_QWORD *)msg;
  v9 = operator new(0x20u);
  *v9 = 0;
  v9[1] = v7;
  *((_DWORD *)v9 + 4) = 10;
  v9[3] = v8;
  if ( v3->attributes.last )
    p_next = &v3->attributes.last->next;
  *p_next = v9;
  v3->attributes.last = (XmlAttribute *)v9;
  v10 = (unsigned int)RBX::Name::declare("guid");
  std::string::basic_string(v16, (char *)msg + 32);
  XmlElement::addAttribute<std::string>((_DWORD)v3, v10, (unsigned int)v16, v11, v12, v13);
  if ( (v16[0] & 1) != 0 )
    operator delete(v17);
}


// Address: 0x19e3360 | Name: _ZN3RBX7Players11reportAbuseEPNS_6PlayerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Players::reportAbuse(RBX::Players *this, RBX::Player *player, const std::string *comment)
{
  __int64 v6; // rdx
  const char *v7; // rdx
  RBX::Players *v8; // rax
  RBX::Players *v9; // rbx
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  const RBX::Player *v14; // rdi
  int64_t UserID; // rax
  int64_t v16; // rax
  RBX::DataModel *v17; // rax
  const std::list<RBX::ChatMessage> *v18; // r8
  boost::arg<1> v19; // r9
  RBX::AbuseReporter *v20; // rdi
  boost::detail::sp_counted_base *v21; // rbx
  boost::shared_ptr<RBX::Player> v22; // rdx
  __int64 v23; // rax
  __int64 *v24; // rbx
  __int64 v25; // rdx
  __int64 *v26; // r14
  __int64 v27; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  int64_t v30; // rdi
  int v31; // ebx
  RBX::Time v32; // xmm0_8
  double v33; // xmm1_8
  RBX::Network::ConcurrentRakPeer *v34; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbx
  RBX::Network::NetworkStream *stream[2]; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+38h] [rbp-B0h]
  RakNet::SystemAddress inByteArray; // [rsp+40h] [rbp-A8h] BYREF
  int64_t v40; // [rsp+60h] [rbp-88h]
  int64_t v41; // [rsp+68h] [rbp-80h]
  __int128 v42; // [rsp+70h] [rbp-78h] BYREF
  void *v43; // [rsp+80h] [rbp-68h]
  __int64 v44; // [rsp+88h] [rbp-60h] BYREF
  void *ptr; // [rsp+90h] [rbp-58h]
  __int64 v46; // [rsp+98h] [rbp-50h]
  boost::shared_ptr<const RBX::Network::NetworkStream> bitStream; // [rsp+A0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Player> reportingPlayer; // [rsp+B0h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 34) )
  {
    if ( player )
    {
      v6 = *((_QWORD *)player + 8);
      if ( (*(_BYTE *)v6 & 1) != 0 )
        v7 = *(const char **)(v6 + 16);
      else
        v7 = (const char *)(v6 + 1);
      RBX::StandardOut::printf(MESSAGE_INFO, "Submitting abuse report on %s", v7);
    }
    else
    {
      RBX::StandardOut::printf(MESSAGE_INFO, "Submitting abuse report on game");
    }
    memset(inByteArray.address.addr4.sin_zero, 0, 24);
    v42 = 0;
    v43 = 0;
    v44 = (__int64)&v44;
    ptr = &v44;
    v46 = 0;
    v14 = (const RBX::Player *)*((_QWORD *)this + 44);
    if ( v14 )
      UserID = RBX::Player::getUserID(v14);
    else
      UserID = 0;
    v40 = UserID;
    if ( player )
      v16 = RBX::Player::getUserID(player);
    else
      v16 = 0;
    v41 = v16;
    std::string::operator=((soap *)&v42, (int)comment, v10, v11, v12, v13);
    v17 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v17 )
    {
      inByteArray.address.addr6.sin6_flowinfo = *(_DWORD *)(*((_QWORD *)v17 + 230) + 4LL) - *((_QWORD *)v17 + 230);
      *(_DWORD *)&inByteArray.address.addr6.sin6_family = **((_DWORD **)v17 + 230) - *((_QWORD *)v17 + 230);
      std::string::basic_string(stream, (char *)v17 + 1240);
      if ( (inByteArray.address.addr6.sin6_addr.__u6_addr8[0] & 1) != 0 )
      {
        **((_BYTE **)&inByteArray.address.addr4 + 3) = 0;
        *((_QWORD *)&inByteArray.address.addr4 + 2) = 0;
      }
      else
      {
        inByteArray.address.addr6.sin6_addr.__u6_addr16[0] = 0;
      }
      std::string::reserve(inByteArray.address.addr4.sin_zero, 0);
      *((_QWORD *)&inByteArray.address.addr4 + 3) = v38;
      *(_OWORD *)inByteArray.address.addr4.sin_zero = *(_OWORD *)stream;
    }
    v20 = (RBX::AbuseReporter *)*((_QWORD *)this + 34);
    reportingPlayer.px = (boost::shared_ptr<RBX::Player>::element_type *)*((_QWORD *)this + 44);
    v21 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 45);
    reportingPlayer.pn.pi_ = v21;
    if ( v21 )
      _InterlockedAdd(&v21->use_count_, 1u);
    v22.px = &reportingPlayer;
    v22.pn.pi_ = (boost::detail::sp_counted_base *)((char *)this + 288);
    RBX::AbuseReporter::add(v20, (RBX::AbuseReport *)&inByteArray, v22, v18, v19);
    if ( v21 )
    {
      if ( !_InterlockedSub(&v21->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
      }
    }
    if ( v46 )
    {
      v23 = v44;
      v24 = (__int64 *)ptr;
      v25 = *(_QWORD *)ptr;
      *(_QWORD *)(v25 + 8) = *(_QWORD *)(v44 + 8);
      **(_QWORD **)(v23 + 8) = v25;
      v46 = 0;
      if ( v24 != &v44 )
      {
        do
        {
          v26 = (__int64 *)v24[1];
          if ( (v24[6] & 1) != 0 )
            operator delete((void *)v24[8]);
          if ( (v24[3] & 1) != 0 )
            operator delete((void *)v24[5]);
          operator delete(v24);
          v24 = v26;
        }
        while ( v26 != &v44 );
      }
    }
    if ( (v42 & 1) != 0 )
      operator delete(v43);
    if ( (inByteArray.address.addr6.sin6_addr.__u6_addr8[0] & 1) != 0 )
      operator delete(*((void **)&inByteArray.address.addr4 + 3));
  }
  else
  {
    RBX::StandardOut::print(
      MESSAGE_INFO,
      "Sending abuse report to game server via Raknet",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    if ( !*((_QWORD *)this + 41) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Can't report abuse: Not in a networked game");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    boost::make_shared<RBX::Network::NetworkStream>();
    LOBYTE(inByteArray.address.addr6.sin6_family) = -119;
    RBX::Network::NetworkStream::writeBytes(stream[0], &inByteArray, 1u);
    inByteArray = systemAddress;
    v8 = (RBX::Players *)*((_QWORD *)this + 11);
    if ( v8 )
    {
      do
      {
        v9 = v8;
        v8 = (RBX::Players *)*((_QWORD *)v8 + 11);
      }
      while ( v8 );
    }
    else
    {
      v9 = this;
    }
    v27 = *((_QWORD *)v9 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Network::Client>(v9)->px;
      if ( px )
        RakNet::SystemAddress::operator=(&inByteArray, (const RakNet::SystemAddress *)&px[22].children);
    }
    if ( player )
      v30 = RBX::Player::getUserID(player);
    else
      v30 = 0;
    RBX::Network::serializeSignedVarint64(v30, stream[0]);
    RBX::Network::NetworkStream::writeString(stream[0], comment);
    v31 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)stream[0] + 24LL))(stream[0]);
    if ( *((_BYTE *)this + 560) )
    {
      *((RBX::Time *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
      *((_BYTE *)this + 560) = 0;
    }
    else
    {
      v32.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
      v33 = v32.sec - *((double *)this + 69);
      *((double *)this + 69) = v32.sec;
      RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 568), v33, v33);
    }
    RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this + 632), v31);
    v34 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 41);
    bitStream = *(boost::shared_ptr<const RBX::Network::NetworkStream> *)stream;
    if ( stream[1] )
      _InterlockedAdd((volatile signed __int32 *)stream[1] + 2, 1u);
    RBX::Network::ConcurrentRakPeer::Send(
      v34,
      (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__(1, &bitStream),
      PacketReliability::RELIABLE,
      PacketReliability::RELIABLE,
      1,
      systemAddress,
      0);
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
    if ( stream[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)stream[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)stream[1] + 16LL))(stream[1]);
        if ( !_InterlockedSub((volatile signed __int32 *)stream[1] + 3, 1u) )
          (*(void (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)stream[1] + 24LL))(stream[1]);
      }
    }
  }
}


// Address: 0x19e3a10 | Name: _ZN3RBX7Players22accumluateChatSentDataEi
void __fastcall RBX::Players::accumluateChatSentData(RBX::Players *this, int charPacketsSentSize)
{
  RBX::Time v2; // xmm0_8
  double v3; // xmm1_8

  if ( *((_BYTE *)this + 560) )
  {
    *((RBX::Time *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    *((_BYTE *)this + 560) = 0;
  }
  else
  {
    v2.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
    v3 = v2.sec - *((double *)this + 69);
    *((double *)this + 69) = v2.sec;
    RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 568), v3, v3);
  }
  RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this + 632), charPacketsSentSize);
}


// Address: 0x19e3a80 | Name: _ZN3RBX7Players29signalPlayerMembershipChangedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Players::signalPlayerMembershipChanged(
        RBX::Players *this,
        boost::shared_ptr<RBX::Instance> player)
{
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v2; // rdi
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  v2 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)this + 848);
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  args.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    v2,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)player.pn.pi_, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x19e3b30 | Name: _ZN3RBX7Players8gamechatERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Players::gamechat(RBX::Players *this, const std::string *message)
{
  int v2; // ebp
  RBX::Time v3; // xmm0_8
  double v4; // xmm1_8
  RBX::Network::ConcurrentRakPeer *v5; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  std::runtime_error *exception; // rbp
  char inByteArray; // [rsp+37h] [rbp-31h] BYREF
  boost::shared_ptr<const RBX::Network::NetworkStream> v10; // [rsp+38h] [rbp-30h]
  boost::shared_ptr<const RBX::Network::NetworkStream> bitStream; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 44) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Only servers can produce game chat");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( *((_QWORD *)this + 41) )
  {
    boost::make_shared<RBX::Network::NetworkStream>();
    inByteArray = -117;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v10.px, &inByteArray, 1u);
    RBX::Network::NetworkStream::writeString((RBX::Network::NetworkStream *)v10.px, message);
    v2 = (*(__int64 (__fastcall **)(boost::shared_ptr<const RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)v10.px + 24LL))(v10.px);
    if ( *((_BYTE *)this + 560) )
    {
      *((RBX::Time *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
      *((_BYTE *)this + 560) = 0;
    }
    else
    {
      v3.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
      v4 = v3.sec - *((double *)this + 69);
      *((double *)this + 69) = v3.sec;
      RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 568), v4, v4);
    }
    RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this + 632), v2);
    v5 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 41);
    bitStream = v10;
    if ( v10.pn.pi_ )
      _InterlockedAdd(&v10.pn.pi_->use_count_, 1u);
    RBX::Network::ConcurrentRakPeer::Send(
      v5,
      (boost::shared_ptr<const RBX::Network::NetworkStream>)__PAIR128__(1, &bitStream),
      PacketReliability::RELIABLE,
      PacketReliability::RELIABLE,
      1,
      systemAddress,
      0);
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
    v7 = v10.pn.pi_;
    if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
}


// Address: 0x19e3d80 | Name: _ZN3RBX7Players9checkChatERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Players::checkChat(RBX::Players *this, const std::string *message)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rdx
  char *v4; // r14
  char *v5; // rbx
  const void *v6; // rax
  size_t v7; // rdx
  char *v8; // rax
  std::runtime_error *exception; // rbx

  if ( !*((_QWORD *)this + 44) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "No local Player to chat from");
LABEL_13:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *))RBX::Player::prop_SuperSafeChat.getset.__ptr_.__value_->_vptr$GetSet
        + 4))(RBX::Player::prop_SuperSafeChat.getset.__ptr_.__value_) )
  {
    v2 = *(unsigned __int8 *)message;
    if ( (v2 & 1) != 0 )
    {
      v3 = *((_QWORD *)message + 1);
      v4 = (char *)*((_QWORD *)message + 2);
      if ( v3 < 4 )
        goto LABEL_12;
    }
    else
    {
      v4 = (char *)message + 1;
      v3 = v2 >> 1;
      if ( v3 < 4 )
      {
LABEL_12:
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "SuperSafe chat is on");
        goto LABEL_13;
      }
    }
    v5 = &v4[v3];
    v6 = v4;
    while ( 1 )
    {
      v7 = v3 - 3;
      if ( !v7 )
        goto LABEL_12;
      v8 = (char *)memchr(v6, 47, v7);
      if ( !v8 )
        goto LABEL_12;
      if ( *(_DWORD *)v8 == 543388463 )
        break;
      v6 = v8 + 1;
      v3 = v5 - (_BYTE *)v6;
      if ( v5 - (_BYTE *)v6 < 4 )
        goto LABEL_12;
    }
    if ( v8 == v5 || v8 != v4 )
      goto LABEL_12;
  }
}


// Address: 0x19e3e90 | Name: _ZN3RBX7Players15getGuidRegistryEv
const boost::intrusive_ptr<RBX::GuidItem<RBX::Instance>::Registry> *__fastcall RBX::Players::getGuidRegistry(
        RBX::Players *this)
{
  RBX::GuidItem<RBX::Instance>::Registry **v1; // r14
  RBX::Players *v3; // rbx
  RBX::Players *i; // rax
  RBX::GuidItem<RBX::Instance>::Registry *px; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v6; // rbx

  v1 = (RBX::GuidItem<RBX::Instance>::Registry **)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
  {
    v3 = this;
    for ( i = (RBX::Players *)*((_QWORD *)this + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
      v3 = i;
    Class_getDescriptorPtr(0);
    px = RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(v3)->registry.px;
    if ( px )
      _InterlockedAdd(&px->refs.v, 1u);
    v6 = *v1;
    *v1 = px;
    if ( v6 && !_InterlockedSub(&v6->refs.v, 1u) )
    {
      RBX::GuidItem<RBX::Instance>::Registry::~Registry(v6);
      operator delete(v6);
    }
  }
  return (const boost::intrusive_ptr<RBX::GuidItem<RBX::Instance>::Registry> *)((char *)this + 280);
}


// Address: 0x19e3f10 | Name: _ZN3RBX7Players22raiseChatMessageSignalERKNS_11ChatMessageE
void __fastcall RBX::Players::raiseChatMessageSignal(RBX::Players *this, const RBX::ChatMessage *message)
{
  const RBX::Player *v3; // rdi

  v3 = (const RBX::Player *)*((_QWORD *)this + 44);
  if ( !v3 || !RBX::Player::getSuperSafeChat(v3) )
  {
    rbx::signal<void ()(RBX::ChatMessage const&)>::operator()(
      (rbx::signal<void (const RBX::ChatMessage &)> *)this + 96,
      message);
    RBX::Players::raisePlayerChattedSignal(this, message);
  }
}


// Address: 0x19e3f60 | Name: _ZN3RBX7Players20sendCloudEditMessageENS_11MessageTypeERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Players::sendCloudEditMessage(
        RBX::Players *this,
        RBX::MessageType messageType,
        const std::string *message)
{
  _BYTE v4[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int64 v6; // [rsp+18h] [rbp-30h] BYREF
  int v7; // [rsp+20h] [rbp-28h]

  if ( RBX::Players::isCloudEdit((const RBX::Instance *)this)
    && RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
  {
    std::string::basic_string(v4, message);
    v6 = 0;
    v7 = 0;
    RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(RBX::MessageType,std::string),rbx::remote_signal<void ()(RBX::MessageType,std::string)>,rbx::remote_signal<void ()(RBX::MessageType,std::string)> RBX::Players::*>::replicateEvent(
      &qword_2863BE8,
      this,
      (unsigned int)messageType,
      v4,
      &v6);
    if ( (v4[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x19e4000 | Name: _ZN3RBX7Players24raisePlayerChattedSignalERKNS_11ChatMessageE
void __fastcall RBX::Players::raisePlayerChattedSignal(RBX::Players *this, const RBX::ChatMessage *message)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  rbx::signals::signal_base *v5; // r15
  rbx::signals::signal_base *v6; // r15
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // r15
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // [rsp+0h] [rbp-108h] BYREF
  volatile signed __int32 *v17; // [rsp+8h] [rbp-100h]
  __int64 v18; // [rsp+10h] [rbp-F8h] BYREF
  volatile signed __int32 *v19; // [rsp+18h] [rbp-F0h]
  __int64 v20; // [rsp+20h] [rbp-E8h] BYREF
  volatile signed __int32 *v21; // [rsp+28h] [rbp-E0h]
  __int64 v22; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-D0h]
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-C0h]
  __int128 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v28[16]; // [rsp+78h] [rbp-90h] BYREF
  void *v29; // [rsp+88h] [rbp-80h]
  _BYTE v30[16]; // [rsp+90h] [rbp-78h] BYREF
  void *v31; // [rsp+A0h] [rbp-68h]
  _BYTE v32[16]; // [rsp+A8h] [rbp-60h] BYREF
  void *ptr; // [rsp+B8h] [rbp-50h]
  _BYTE v34[16]; // [rsp+C0h] [rbp-48h] BYREF
  void *v35; // [rsp+D0h] [rbp-38h]
  _BYTE v36[16]; // [rsp+D8h] [rbp-30h] BYREF
  void *v37; // [rsp+E8h] [rbp-20h]

  if ( *((_DWORD *)message + 12) )
    goto LABEL_2;
  v5 = (rbx::signals::signal_base *)*((_QWORD *)message + 7);
  if ( !v5 )
    goto LABEL_2;
  v6 = v5 + 150;
  std::string::basic_string(v34, (char *)message + 24);
  v24 = *((_QWORD *)message + 9);
  v7 = (volatile signed __int32 *)*((_QWORD *)message + 10);
  v25 = v7;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  rbx::signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>::operator()(v6, (__int64)v34, &v24);
  v8 = v25;
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (v34[0] & 1) != 0 )
  {
    operator delete(v35);
    if ( !*((_QWORD *)this + 44) )
      return;
  }
  else
  {
LABEL_2:
    if ( !*((_QWORD *)this + 44) )
      return;
  }
  switch ( *((_DWORD *)message + 12) )
  {
    case 0:
      v22 = *((_QWORD *)message + 7);
      v2 = (volatile signed __int32 *)*((_QWORD *)message + 8);
      v23 = v2;
      if ( v2 )
        _InterlockedAdd(v2 + 2, 1u);
      std::string::basic_string(v32, (char *)message + 24);
      v27 = 0;
      rbx::signal<void ()(RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>)>::operator()(
        (char *)this + 792,
        0,
        &v22,
        v32,
        &v27);
      v3 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
      if ( *((_QWORD *)&v27 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
      }
      if ( (v32[0] & 1) != 0 )
        operator delete(ptr);
      v4 = v23;
      if ( v23 && !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
      break;
    case 1:
      v20 = *((_QWORD *)message + 7);
      v13 = (volatile signed __int32 *)*((_QWORD *)message + 8);
      v21 = v13;
      if ( v13 )
        _InterlockedAdd(v13 + 2, 1u);
      std::string::basic_string(v30, (char *)message + 24);
      v26 = 0;
      rbx::signal<void ()(RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>)>::operator()(
        (char *)this + 792,
        1,
        &v20,
        v30,
        &v26);
      v14 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
      if ( *((_QWORD *)&v26 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      if ( (v30[0] & 1) != 0 )
        operator delete(v31);
      v15 = v21;
      if ( v21 )
      {
        if ( !_InterlockedSub(v21 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      break;
    case 2:
      v18 = *((_QWORD *)message + 7);
      v9 = (volatile signed __int32 *)*((_QWORD *)message + 8);
      v19 = v9;
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      std::string::basic_string(v28, (char *)message + 24);
      v16 = *((_QWORD *)message + 9);
      v10 = (volatile signed __int32 *)*((_QWORD *)message + 10);
      v17 = v10;
      if ( v10 )
        _InterlockedAdd(v10 + 2, 1u);
      rbx::signal<void ()(RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>)>::operator()(
        (char *)this + 792,
        2,
        &v18,
        v28,
        &v16);
      v11 = v17;
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
      if ( (v28[0] & 1) != 0 )
        operator delete(v29);
      v12 = v19;
      if ( v19 )
      {
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      break;
    case 3:
      std::string::basic_string(v36, (char *)message + 24);
      rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 100, (__int64)v36);
      if ( (v36[0] & 1) != 0 )
        operator delete(v37);
      break;
    default:
      return;
  }
}


// Address: 0x19e4640 | Name: _ZN3RBX7Players14addChatMessageERKNS_11ChatMessageE
void __fastcall RBX::Players::addChatMessage(RBX::Players *this, const RBX::ChatMessage *message)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  const RBX::Player *v6; // rdi

  std::list<RBX::ChatMessage>::push_front((std::list<RBX::ChatMessage> *)this + 12, message);
  while ( 1 )
  {
    v5 = *((_QWORD *)this + 38);
    if ( v5 <= *((int *)RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::singleton() + 33) )
      break;
    v3 = (__int64 *)*((_QWORD *)this + 36);
    v4 = *v3;
    *(_QWORD *)(v4 + 8) = v3[1];
    *(_QWORD *)v3[1] = v4;
    --*((_QWORD *)this + 38);
    RBX::ChatMessage::~ChatMessage((RBX::ChatMessage *)(v3 + 2));
    operator delete(v3);
  }
  v6 = (const RBX::Player *)*((_QWORD *)this + 44);
  if ( !v6 || !RBX::Player::getSuperSafeChat(v6) )
  {
    rbx::signal<void ()(RBX::ChatMessage const&)>::operator()(
      (rbx::signal<void (const RBX::ChatMessage &)> *)this + 96,
      message);
    RBX::Players::raisePlayerChattedSignal(this, message);
  }
}


// Address: 0x19e46f0 | Name: _ZN3RBX7Players13OnReceiveChatEPNS_6PlayerEPN6RakNet16RakPeerInterfaceEPNS3_6PacketEh
RBX::Players::ReceiveResult __fastcall RBX::Players::OnReceiveChat(
        RBX::Players *this,
        RBX::Player *sourceValidation,
        RakNet::RakPeerInterface *peer,
        RakNet::Packet *packet,
        unsigned __int8 chatType)
{
  bool v8; // al
  RBX::Player *v9; // rcx
  RBX::DataModel *v10; // rax
  RBX::PeerId::Type LocalPeerId; // r15d
  boost::shared_ptr<RBX::Instance>::element_type *v12; // rax
  volatile signed __int32 *v13; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v14; // r15
  boost::detail::sp_counted_base *pi; // rbx
  RBX::PeerId::Type peerId; // ebx
  RBX::GuidItem<RBX::Instance>::Registry *v17; // rdi
  RBX::PeerId::Type v18; // ebx
  RBX::GuidItem<RBX::Instance>::Registry *v19; // rdi
  RBX::Players *v20; // rax
  RBX::Players *v21; // rbx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r8
  void *v24; // rax
  const char *v25; // rsi
  const char *v26; // rsi
  const char *v27; // rdx
  const char *v28; // rcx
  RBX::GuidItem<RBX::Instance>::Registry *px; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v30; // rbx
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  RBX::Players *v34; // rax
  RBX::Players *v35; // rbx
  const char *v36; // rsi
  const char *v37; // rsi
  unsigned __int64 v38; // rdx
  boost::detail::sp_counted_base *v39; // rbp
  boost::detail::sp_counted_base *v40; // rbp
  __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned __int64 v43; // rdx
  boost::detail::sp_counted_base *v44; // rbp
  boost::detail::sp_counted_base *v45; // rbp
  __int64 v46; // rcx
  __int64 v47; // rdx
  RBX::GuidItem<RBX::Instance>::Registry *v48; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v49; // rbx
  unsigned __int64 v50; // rdx
  volatile signed __int32 *v51; // rbp
  boost::detail::sp_counted_base *v52; // rbp
  boost::detail::sp_counted_base *v53; // rbp
  __int64 v54; // rcx
  __int64 v55; // rdx
  volatile signed __int32 *v56; // rbp
  volatile signed __int32 *v57; // rbp
  volatile signed __int32 *v58; // rbp
  RBX::Players *v59; // rax
  RBX::Players *v60; // rbp
  __int64 v61; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::RunService *v63; // rax
  int v64; // eax
  __int128 v65; // xmm0
  boost::shared_ptr<RBX::Players> v66; // rdx
  boost::shared_ptr<RBX::Network::NetworkStream> v67; // r8
  boost::detail::sp_counted_base *v68; // rbp
  volatile signed __int32 *v69; // rbp
  boost::detail::sp_counted_base *v70; // rbp
  volatile signed __int32 *v71; // rbp
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rax
  bool v74; // al
  int v75; // edx
  void *v76; // rcx
  size_t v77; // r8
  const void *v78; // r9
  int v79; // edx
  void *v80; // rcx
  size_t v81; // r8
  const void *v82; // r9
  RBX::DataModel *v83; // rbx
  void *v84; // rdi
  _QWORD *v85; // rbp
  __int64 v86; // rax
  __int64 v87; // rax
  void (__fastcall *v88)(void **, void **, __int64); // rax
  volatile signed __int32 *v89; // rbp
  void (__fastcall *v90)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v91; // rbp
  void (__fastcall *v92)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v93; // rbp
  void (__fastcall *v94)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v95; // rbp
  void (__fastcall *v96)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v97; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v98; // rdi
  void (__fastcall *v99)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v100)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v101; // rbx
  void (__fastcall *v102)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v103; // rbp
  volatile signed __int32 *v104; // rbp
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::Players,const RakNet::SystemAddress &,const boost::shared_ptr<RBX::Network::NetworkStream> &,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ChatMessage>,const RBX::TextFilterResult &>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::Players> >,boost::_bi::value<RakNet::SystemAddress>,boost::_bi::value<boost::shared_ptr<RBX::Network::NetworkStream> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::ChatMessage> >,boost::arg<1> > > a2; // [rsp+0h] [rbp-458h] BYREF
  __int128 v106; // [rsp+70h] [rbp-3E8h] BYREF
  void *v107[2]; // [rsp+80h] [rbp-3D8h] BYREF
  __int128 v108; // [rsp+90h] [rbp-3C8h] BYREF
  void *v109; // [rsp+A0h] [rbp-3B8h]
  char message[16]; // [rsp+B0h] [rbp-3A8h] BYREF
  void *v111; // [rsp+C0h] [rbp-398h]
  RBX::PeerId::Type v112; // [rsp+CCh] [rbp-38Ch]
  void *lpsrc; // [rsp+D0h] [rbp-388h]
  RBX::Guid v114; // [rsp+D8h] [rbp-380h] BYREF
  RBX::Guid guid; // [rsp+E0h] [rbp-378h] BYREF
  _QWORD v116[3]; // [rsp+E8h] [rbp-370h] BYREF
  boost::detail::sp_counted_base *v117; // [rsp+100h] [rbp-358h]
  volatile signed __int32 *v118; // [rsp+108h] [rbp-350h]
  unsigned __int64 v119; // [rsp+110h] [rbp-348h]
  boost::detail::function::function_buffer v120; // [rsp+118h] [rbp-340h] BYREF
  _BYTE v121[16]; // [rsp+130h] [rbp-328h] BYREF
  void *v122; // [rsp+140h] [rbp-318h]
  boost::shared_ptr<RBX::Instance>::element_type *v123; // [rsp+148h] [rbp-310h]
  volatile signed __int32 *v124; // [rsp+150h] [rbp-308h]
  unsigned __int64 vtable; // [rsp+158h] [rbp-300h]
  boost::detail::function::function_buffer functor; // [rsp+160h] [rbp-2F8h] BYREF
  _BYTE v127[16]; // [rsp+178h] [rbp-2E0h] BYREF
  void *v128; // [rsp+188h] [rbp-2D0h]
  boost::shared_ptr<RBX::Instance>::element_type *v129; // [rsp+190h] [rbp-2C8h]
  volatile signed __int32 *v130; // [rsp+198h] [rbp-2C0h]
  unsigned __int64 v131; // [rsp+1A0h] [rbp-2B8h]
  boost::detail::function::function_buffer v132; // [rsp+1A8h] [rbp-2B0h] BYREF
  _BYTE v133[16]; // [rsp+1C0h] [rbp-298h] BYREF
  void *v134; // [rsp+1D0h] [rbp-288h]
  boost::detail::sp_counted_base *v135; // [rsp+1D8h] [rbp-280h]
  volatile signed __int32 *v136; // [rsp+1E0h] [rbp-278h]
  unsigned __int64 v137; // [rsp+1E8h] [rbp-270h]
  boost::detail::function::function_buffer v138; // [rsp+1F0h] [rbp-268h] BYREF
  _BYTE v139[16]; // [rsp+208h] [rbp-250h] BYREF
  void *v140; // [rsp+218h] [rbp-240h]
  boost::detail::sp_counted_base *v141; // [rsp+220h] [rbp-238h]
  volatile signed __int32 *v142; // [rsp+228h] [rbp-230h]
  unsigned __int64 v143; // [rsp+230h] [rbp-228h]
  boost::detail::function::function_buffer v144; // [rsp+238h] [rbp-220h] BYREF
  boost::function<void (const RBX::TextFilterResult &)> v145; // [rsp+250h] [rbp-208h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+270h] [rbp-1E8h] BYREF
  _QWORD v147[3]; // [rsp+278h] [rbp-1E0h] BYREF
  boost::shared_ptr<RBX::Instance>::element_type *a3; // [rsp+290h] [rbp-1C8h] BYREF
  volatile signed __int32 *v149; // [rsp+298h] [rbp-1C0h]
  void *v150; // [rsp+2A0h] [rbp-1B8h] BYREF
  volatile signed __int32 *v151; // [rsp+2A8h] [rbp-1B0h]
  boost::shared_ptr<RBX::Player> v152; // [rsp+2B0h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::Player> v153; // [rsp+2C0h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::Player> v154; // [rsp+2D0h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::Instance> v155; // [rsp+2E0h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::Network::NetworkStream> v156; // [rsp+2F0h] [rbp-168h] BYREF
  __int64 a1; // [rsp+300h] [rbp-158h] BYREF
  volatile signed __int32 *v158; // [rsp+308h] [rbp-150h]
  boost::shared_ptr<RBX::Player> v159; // [rsp+310h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::Player> player; // [rsp+320h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::Player> v161; // [rsp+330h] [rbp-128h] BYREF
  _QWORD v162[3]; // [rsp+340h] [rbp-118h] BYREF
  void *v163; // [rsp+358h] [rbp-100h]
  void *v164; // [rsp+360h] [rbp-F8h]
  RakNet::SystemAddress v165; // [rsp+380h] [rbp-D8h]
  boost::shared_ptr<RBX::Player> source; // [rsp+3A0h] [rbp-B8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::Players,const RakNet::SystemAddress &,const boost::shared_ptr<RBX::Network::NetworkStream> &,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ChatMessage>,const RBX::TextFilterResult &>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::Players> >,boost::_bi::value<RakNet::SystemAddress>,boost::_bi::value<boost::shared_ptr<RBX::Network::NetworkStream> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::ChatMessage> >,boost::arg<1> > > v167; // [rsp+3B8h] [rbp-A0h] BYREF

  v8 = RBX::Players::frontendProcessing((const RBX::Instance *)this, 1);
  v9 = sourceValidation;
  if ( v8 )
    v9 = (RBX::Player *)*((_QWORD *)this + 44);
  if ( v9 && *((_DWORD *)v9 + 86) != 1 )
  {
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v162, packet->data, packet->length, 0);
    RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v162, 1u);
    v10 = RBX::DataModel::get((RBX::Instance *)this);
    if ( !v10 )
    {
LABEL_71:
      v162[0] = off_287FE18;
      if ( v163 )
      {
        v164 = v163;
        operator delete(v163);
      }
      return RBX::Players::ReceiveResult::PLAYERS_STOP_PROCESSING_AND_DEALLOCATE;
    }
    LocalPeerId = RBX::DataModel::getLocalPeerId(v10);
    guid = (RBX::Guid)0xFFFFFFFFLL;
    v114 = (RBX::Guid)0xFFFFFFFFLL;
    v112 = LocalPeerId;
    if ( chatType == 0x8B )
    {
      v12 = 0;
      v13 = 0;
      v14 = 0;
      pi = 0;
    }
    else
    {
      peerId = RBX::Network::deserializeGuidScope((RBX::Network::NetworkStream *)v162, LocalPeerId).peerId.peerId;
      LODWORD(a2.l_.a4_.t_.px) = 0;
      RBX::operator>>((RBX::Network::NetworkStream *)v162, (int32_t *)&a2.l_.a4_);
      guid.scope.peerId.peerId = peerId;
      guid.index = (int)a2.l_.a4_.t_.px;
      if ( !*((_QWORD *)this + 35) )
      {
        v20 = (RBX::Players *)*((_QWORD *)this + 11);
        if ( v20 )
        {
          do
          {
            v21 = v20;
            v20 = (RBX::Players *)*((_QWORD *)v20 + 11);
          }
          while ( v20 );
        }
        else
        {
          v21 = this;
        }
        Class_getDescriptorPtr(0);
        px = RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(v21)->registry.px;
        if ( px )
          _InterlockedAdd(&px->refs.v, 1u);
        v30 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
        *((_QWORD *)this + 35) = px;
        if ( v30 && !_InterlockedSub(&v30->refs.v, 1u) )
        {
          RBX::GuidItem<RBX::Instance>::Registry::~Registry(v30);
          operator delete(v30);
        }
      }
      v17 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
      a2.l_.a4_ = 0;
      RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(v17, &guid, &a2.l_.a4_.t_);
      v14 = a2.l_.a4_.t_.px;
      pi = a2.l_.a4_.t_.pn.pi_;
      if ( sourceValidation && sourceValidation != (RBX::Player *)a2.l_.a4_.t_.px )
        goto LABEL_67;
      if ( chatType == 0x8C )
      {
        *((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3) = a2.l_.a4_.t_.pn.pi_;
        v18 = RBX::Network::deserializeGuidScope((RBX::Network::NetworkStream *)v162, v112).peerId.peerId;
        LODWORD(a2.l_.a4_.t_.px) = 0;
        RBX::operator>>((RBX::Network::NetworkStream *)v162, (int32_t *)&a2.l_.a4_);
        v114.scope.peerId.peerId = v18;
        v114.index = (int)a2.l_.a4_.t_.px;
        if ( !*((_QWORD *)this + 35) )
        {
          v34 = (RBX::Players *)*((_QWORD *)this + 11);
          if ( v34 )
          {
            do
            {
              v35 = v34;
              v34 = (RBX::Players *)*((_QWORD *)v34 + 11);
            }
            while ( v34 );
          }
          else
          {
            v35 = this;
          }
          Class_getDescriptorPtr(0);
          v48 = RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(v35)->registry.px;
          if ( v48 )
            _InterlockedAdd(&v48->refs.v, 1u);
          v49 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
          *((_QWORD *)this + 35) = v48;
          if ( v49 && !_InterlockedSub(&v49->refs.v, 1u) )
          {
            RBX::GuidItem<RBX::Instance>::Registry::~Registry(v49);
            operator delete(v49);
          }
        }
        v19 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)this + 35);
        a2.l_.a4_ = 0;
        RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(v19, &v114, &a2.l_.a4_.t_);
        v12 = a2.l_.a4_.t_.px;
        v13 = (volatile signed __int32 *)a2.l_.a4_.t_.pn.pi_;
        pi = (boost::detail::sp_counted_base *)*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3);
        if ( !a2.l_.a4_.t_.px )
          goto LABEL_63;
      }
      else
      {
        v12 = 0;
        v13 = 0;
      }
    }
    lpsrc = v12;
    *(_OWORD *)message = 0;
    v111 = 0;
    RBX::operator>>((RBX::Network::NetworkStream *)v162, (std::string *)message);
    if ( v14 )
    {
      if ( (RBX::Players *)v14->parent != this )
        goto LABEL_61;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      BYTE4(a2.l_.a3_.t_.pn.pi_) = RBX::Players::backendProcessing((const RBX::Instance *)this, 1);
      if ( chatType != 0x87 )
      {
        if ( chatType != 0x88 )
        {
          if ( chatType != 0x8C )
            goto LABEL_163;
          if ( !lpsrc
            || (v24 = __dynamic_cast(
                        lpsrc,
                        (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                        (const struct __class_type_info *)&`typeinfo for'RBX::Player,
                        0)) == 0 )
          {
            if ( pi )
            {
              if ( !_InterlockedSub(&pi->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  goto LABEL_343;
              }
            }
            goto LABEL_61;
          }
          if ( v13 )
            _InterlockedAdd(v13 + 2, 1u);
          if ( (message[0] & 1) != 0 )
            v25 = (const char *)v111;
          else
            v25 = &message[1];
          v152.px = v14;
          v152.pn.pi_ = pi;
          if ( pi )
            _InterlockedAdd(&pi->use_count_, 1u);
          v150 = v24;
          v151 = v13;
          if ( v13 )
            _InterlockedAdd(v13 + 2, 1u);
          a2.l_.a3_.t_.px = (boost::shared_ptr<RBX::Network::NetworkStream>::element_type *)v13;
          RBX::ChatMessage::ChatMessage(
            (RBX::ChatMessage *)&a2.l_.a4_,
            v25,
            RBX::ChatMessage::ChatType::CHAT_TYPE_WHISPER,
            (boost::shared_ptr<RBX::Player>)__PAIR128__(&v150, &v152));
          v51 = v151;
          if ( v151 )
          {
            if ( !_InterlockedSub(v151 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
              if ( !_InterlockedSub(v51 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
            }
          }
          v52 = v152.pn.pi_;
          if ( v152.pn.pi_ )
          {
            if ( !_InterlockedSub(&v152.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 2))(v52);
              if ( !_InterlockedSub(&v52->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 3))(v52);
            }
          }
          if ( !BYTE4(a2.l_.a3_.t_.pn.pi_) )
          {
            v159.px = (boost::shared_ptr<RBX::Player>::element_type *)*((_QWORD *)this + 44);
            v53 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 45);
            v159.pn.pi_ = v53;
            if ( v53 )
            {
              _InterlockedAdd(&v53->use_count_, 1u);
              LOBYTE(v54) = RBX::ChatMessage::isVisibleToPlayer(
                              (const RBX::ChatMessage *)&a2.l_.a4_,
                              (boost::shared_ptr<RBX::Player>)__PAIR128__(v50, &v159));
              if ( !_InterlockedSub(&v53->use_count_, 1u) )
              {
                a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15] = v54;
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
                LOBYTE(v54) = a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15];
                if ( !_InterlockedSub(&v53->weak_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Player> *, __int64, __int64))v53->_vptr$sp_counted_base
                   + 3))(
                    v53,
                    &v159,
                    v55,
                    v54);
                  LOBYTE(v54) = a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15];
                }
              }
              if ( !(_BYTE)v54 )
                goto LABEL_346;
            }
            else if ( !(unsigned __int8)RBX::ChatMessage::isVisibleToPlayer(
                                          (const RBX::ChatMessage *)&a2.l_.a4_,
                                          (boost::shared_ptr<RBX::Player>)__PAIR128__(v50, &v159)) )
            {
              goto LABEL_346;
            }
          }
          RBX::Players::addChatMessage(this, (const RBX::ChatMessage *)&a2.l_.a4_);
LABEL_346:
          v103 = (volatile signed __int32 *)v109;
          if ( v109 )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)v109 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 16LL))(v103);
              if ( !_InterlockedSub(v103 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 24LL))(v103);
            }
          }
          v104 = (volatile signed __int32 *)v108;
          if ( (_QWORD)v108 )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v108 + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 16LL))(v104);
              if ( !_InterlockedSub(v104 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 24LL))(v104);
            }
          }
          if ( ((__int64)a2.l_.a5_.t_.pn.pi_ & 1) != 0 )
            operator delete(*((void **)&v106 + 1));
          v13 = (volatile signed __int32 *)a2.l_.a3_.t_.px;
          if ( ((__int64)a2.l_.a4_.t_.px & 1) != 0 )
            operator delete(a2.l_.a5_.t_.px);
          if ( a2.l_.a3_.t_.px )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)a2.l_.a3_.t_.px + 2, 1u) )
            {
              (*(void (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)a2.l_.a3_.t_.px + 16LL))(a2.l_.a3_.t_.px);
              if ( !_InterlockedSub((volatile signed __int32 *)a2.l_.a3_.t_.px + 3, 1u) )
                (*(void (__fastcall **)(boost::shared_ptr<RBX::Network::NetworkStream>::element_type *))(*(_QWORD *)a2.l_.a3_.t_.px + 24LL))(a2.l_.a3_.t_.px);
            }
          }
          goto LABEL_163;
        }
        if ( (message[0] & 1) != 0 )
          v36 = (const char *)v111;
        else
          v36 = &message[1];
        v153.px = v14;
        v153.pn.pi_ = pi;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        a2.l_.a3_.t_.px = (boost::shared_ptr<RBX::Network::NetworkStream>::element_type *)v13;
        RBX::ChatMessage::ChatMessage(
          (RBX::ChatMessage *)&a2.l_.a4_,
          v36,
          RBX::ChatMessage::ChatType::CHAT_TYPE_TEAM,
          (boost::shared_ptr<RBX::Player>)__PAIR128__(v23, &v153));
        v39 = v153.pn.pi_;
        if ( v153.pn.pi_ )
        {
          if ( !_InterlockedSub(&v153.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
            if ( !_InterlockedSub(&v39->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
          }
        }
        if ( !BYTE4(a2.l_.a3_.t_.pn.pi_) )
        {
          player.px = (boost::shared_ptr<RBX::Player>::element_type *)*((_QWORD *)this + 44);
          v40 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 45);
          player.pn.pi_ = v40;
          if ( v40 )
          {
            _InterlockedAdd(&v40->use_count_, 1u);
            LOBYTE(v41) = RBX::ChatMessage::isVisibleToPlayer(
                            (const RBX::ChatMessage *)&a2.l_.a4_,
                            (boost::shared_ptr<RBX::Player>)__PAIR128__(v38, &player));
            if ( !_InterlockedSub(&v40->use_count_, 1u) )
            {
              a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15] = v41;
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
              LOBYTE(v41) = a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15];
              if ( !_InterlockedSub(&v40->weak_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Player> *, __int64, __int64))v40->_vptr$sp_counted_base
                 + 3))(
                  v40,
                  &player,
                  v42,
                  v41);
                LOBYTE(v41) = a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15];
              }
            }
            if ( !(_BYTE)v41 )
            {
LABEL_141:
              v56 = (volatile signed __int32 *)v109;
              if ( v109 )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)v109 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
                  if ( !_InterlockedSub(v56 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
                }
              }
              v57 = (volatile signed __int32 *)v108;
              if ( !(_QWORD)v108 )
                goto LABEL_159;
              if ( _InterlockedSub((volatile signed __int32 *)(v108 + 8), 1u) )
                goto LABEL_159;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
              if ( _InterlockedSub(v57 + 3, 1u) )
                goto LABEL_159;
              goto LABEL_158;
            }
          }
          else if ( !(unsigned __int8)RBX::ChatMessage::isVisibleToPlayer(
                                        (const RBX::ChatMessage *)&a2.l_.a4_,
                                        (boost::shared_ptr<RBX::Player>)__PAIR128__(v38, &player)) )
          {
            goto LABEL_141;
          }
        }
        RBX::Players::addChatMessage(this, (const RBX::ChatMessage *)&a2.l_.a4_);
        goto LABEL_141;
      }
      if ( (message[0] & 1) != 0 )
        v37 = (const char *)v111;
      else
        v37 = &message[1];
      v154.px = v14;
      v154.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      a2.l_.a3_.t_.px = (boost::shared_ptr<RBX::Network::NetworkStream>::element_type *)v13;
      RBX::ChatMessage::ChatMessage(
        (RBX::ChatMessage *)&a2.l_.a4_,
        v37,
        RBX::ChatMessage::ChatType::CHAT_TYPE_ALL,
        (boost::shared_ptr<RBX::Player>)__PAIR128__(v23, &v154));
      v44 = v154.pn.pi_;
      if ( v154.pn.pi_ )
      {
        if ( !_InterlockedSub(&v154.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
          if ( !_InterlockedSub(&v44->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
        }
      }
      if ( !BYTE4(a2.l_.a3_.t_.pn.pi_) )
      {
        v161.px = (boost::shared_ptr<RBX::Player>::element_type *)*((_QWORD *)this + 44);
        v45 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 45);
        v161.pn.pi_ = v45;
        if ( v45 )
        {
          _InterlockedAdd(&v45->use_count_, 1u);
          LOBYTE(v46) = RBX::ChatMessage::isVisibleToPlayer(
                          (const RBX::ChatMessage *)&a2.l_.a4_,
                          (boost::shared_ptr<RBX::Player>)__PAIR128__(v43, &v161));
          if ( !_InterlockedSub(&v45->use_count_, 1u) )
          {
            a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15] = v46;
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
            LOBYTE(v46) = a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15];
            if ( !_InterlockedSub(&v45->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Player> *, __int64, __int64))v45->_vptr$sp_counted_base
               + 3))(
                v45,
                &v161,
                v47,
                v46);
              LOBYTE(v46) = a2.l_.a2_.t_.address.addr6.sin6_addr.__u6_addr8[15];
            }
          }
          if ( !(_BYTE)v46 )
          {
LABEL_151:
            v58 = (volatile signed __int32 *)v109;
            if ( v109 )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)v109 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
                if ( !_InterlockedSub(v58 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
              }
            }
            v57 = (volatile signed __int32 *)v108;
            if ( !(_QWORD)v108 )
              goto LABEL_159;
            if ( _InterlockedSub((volatile signed __int32 *)(v108 + 8), 1u) )
              goto LABEL_159;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
            if ( _InterlockedSub(v57 + 3, 1u) )
              goto LABEL_159;
LABEL_158:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
LABEL_159:
            if ( ((__int64)a2.l_.a5_.t_.pn.pi_ & 1) != 0 )
              operator delete(*((void **)&v106 + 1));
            v13 = (volatile signed __int32 *)a2.l_.a3_.t_.px;
            if ( ((__int64)a2.l_.a4_.t_.px & 1) != 0 )
              operator delete(a2.l_.a5_.t_.px);
LABEL_163:
            if ( !BYTE4(a2.l_.a3_.t_.pn.pi_) )
            {
              if ( pi )
              {
                if ( !_InterlockedSub(&pi->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    goto LABEL_343;
                }
              }
              goto LABEL_61;
            }
            if ( (message[0] & 1) != 0 )
            {
              if ( !*(_QWORD *)&message[8] )
              {
LABEL_166:
                if ( pi )
                {
                  if ( !_InterlockedSub(&pi->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_343:
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
LABEL_61:
                if ( (message[0] & 1) != 0 )
                  operator delete(v111);
LABEL_63:
                if ( v13 )
                {
                  if ( !_InterlockedSub(v13 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
                    if ( !_InterlockedSub(v13 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
                  }
                }
LABEL_67:
                if ( pi )
                {
                  if ( !_InterlockedSub(&pi->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
                goto LABEL_71;
              }
            }
            else if ( !((unsigned __int64)(unsigned __int8)message[0] >> 1) )
            {
              goto LABEL_166;
            }
            *((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3) = pi;
            a2.l_.a3_.t_.px = (boost::shared_ptr<RBX::Network::NetworkStream>::element_type *)v13;
            if ( this )
            {
              v59 = (RBX::Players *)*((_QWORD *)this + 11);
              if ( v59 )
              {
                do
                {
                  v60 = v59;
                  v59 = (RBX::Players *)*((_QWORD *)v59 + 11);
                }
                while ( v59 );
              }
              else
              {
                v60 = this;
              }
              v61 = *((_QWORD *)v60 + 3);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v61 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
                && (v63 = RBX::ServiceProvider::create<RBX::RunService>(v60)) != 0 )
              {
                LOBYTE(v64) = RBX::RunService::isStudio(v63);
                HIDWORD(a2.l_.a3_.t_.pn.pi_) = v64;
              }
              else
              {
                HIDWORD(a2.l_.a3_.t_.pn.pi_) = 0;
              }
              pi = (boost::detail::sp_counted_base *)*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3);
            }
            else
            {
              HIDWORD(a2.l_.a3_.t_.pn.pi_) = 0;
            }
            RBX::shared_from<RBX::Players>(&a1, this);
            v65 = *(_OWORD *)&packet->systemAddress.address.addr6.sin6_family;
            *((_OWORD *)&v165.address.addr4 + 1) = *((_OWORD *)&packet->systemAddress.address.addr4 + 1);
            *(_OWORD *)&v165.address.addr6.sin6_family = v65;
            RBX::buildBasicChatBitStream(
              (RBX::Network::NetworkStream **)&v156,
              v112,
              v14,
              (const RBX::Instance *)lpsrc,
              chatType);
            a3 = v14;
            v149 = (volatile signed __int32 *)pi;
            if ( pi )
              _InterlockedAdd(&pi->use_count_, 1u);
            v155 = 0;
            *(_QWORD *)&a2.l_.a2_.t_.address.addr6.sin6_family = &v155;
            v66.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
            v67.px = &v156;
            v67.pn.pi_ = (boost::detail::sp_counted_base *)&a3;
            v66.px = 0;
            boost::bind<void,RBX::Players,RakNet::SystemAddress const&,boost::shared_ptr<RBX::Network::NetworkStream> const&,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ChatMessage>,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Players>,RakNet::SystemAddress,boost::shared_ptr<RBX::Network::NetworkStream>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ChatMessage>,boost::arg<1>>(
              &v167,
              (void (*)(RBX::Players *, const RakNet::SystemAddress *, const boost::shared_ptr<RBX::Network::NetworkStream> *, boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ChatMessage>, const RBX::TextFilterResult *))RBX::Players::sendFilteredChatMessageSignalHelper,
              v66,
              v165,
              v67,
              *(boost::shared_ptr<RBX::Instance> *)&a2.l_.a2_.t_.address.addr6.sin6_family,
              *((boost::shared_ptr<RBX::ChatMessage> *)&a2.l_.a2_.t_.address.addr4 + 1),
              (boost::arg<1>)a2.l_.a3_.t_.px);
            boost::function<void ()(RBX::TextFilterResult const&)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::Players,RakNet::SystemAddress const&,boost::shared_ptr<RBX::Network::NetworkStream> const&,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ChatMessage>,RBX::TextFilterResult const&>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::Players>>,boost::_bi::value<RakNet::SystemAddress>,boost::_bi::value<boost::shared_ptr<RBX::Network::NetworkStream>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::shared_ptr<RBX::ChatMessage>>,boost::arg<1>>>>(
              &v145,
              a2,
              (boost::enable_if_c<true,int>::type)&v167);
            boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::Players>>,boost::_bi::value<RakNet::SystemAddress>,boost::_bi::value<boost::shared_ptr<RBX::Network::NetworkStream>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::shared_ptr<RBX::ChatMessage>>>::~storage5(&v167.l_);
            v68 = v155.pn.pi_;
            if ( v155.pn.pi_ )
            {
              if ( !_InterlockedSub(&v155.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 2))(v68);
                if ( !_InterlockedSub(&v68->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 3))(v68);
              }
            }
            v69 = v149;
            if ( v149 )
            {
              if ( !_InterlockedSub(v149 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
                if ( !_InterlockedSub(v69 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
              }
            }
            v70 = v156.pn.pi_;
            if ( v156.pn.pi_ )
            {
              if ( !_InterlockedSub(&v156.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 2))(v70);
                if ( !_InterlockedSub(&v70->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
              }
            }
            v71 = v158;
            if ( v158 )
            {
              if ( !_InterlockedSub(v158 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
                if ( !_InterlockedSub(v71 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
              }
            }
            v72 = *((unsigned __int8 *)this + 136);
            if ( (v72 & 1) != 0 )
              v73 = *((_QWORD *)this + 18);
            else
              v73 = v72 >> 1;
            v13 = (volatile signed __int32 *)a2.l_.a3_.t_.px;
            if ( v73 )
              v74 = 0;
            else
              v74 = (unsigned int)std::string::compare((char *)this + 136, 0, -1, &uri_string, 0) == 0;
            if ( (v74 | BYTE4(a2.l_.a3_.t_.pn.pi_)) == 1 )
            {
              v108 = 0;
              *(_OWORD *)v107 = 0;
              v106 = 0;
              a2.l_.a5_ = 0;
              v109 = 0;
              LOWORD(a2.l_.a4_.t_.pn.pi_) = 0;
              a2.l_.a4_.t_.px = 0;
              std::string::assign(&a2.l_.a5_, &uri_string);
              std::string::operator=((soap *)((char *)&v106 + 8), (int)message, v75, v76, v77, v78);
              std::string::operator=((soap *)&v108, (int)message, v79, v80, v81, v82);
              if ( !v145.vtable )
              {
                std::runtime_error::runtime_error((std::runtime_error *)v116, "call to empty boost::function");
                v116[0] = off_2875ED8;
                boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v116);
              }
              (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::_bi::value<boost::shared_ptr<RBX::Instance> > *))(((unsigned __int64)v145.vtable & 0xFFFFFFFFFFFFFFFELL) + 8))(
                &v145.functor,
                &a2.l_.a4_);
              if ( (v108 & 1) != 0 )
              {
                operator delete(v109);
                if ( (BYTE8(v106) & 1) == 0 )
                {
LABEL_214:
                  if ( ((__int64)a2.l_.a5_.t_.px & 1) == 0 )
                    goto LABEL_335;
                  goto LABEL_224;
                }
              }
              else if ( (BYTE8(v106) & 1) == 0 )
              {
                goto LABEL_214;
              }
              operator delete(v107[1]);
              if ( ((__int64)a2.l_.a5_.t_.px & 1) == 0 )
                goto LABEL_335;
LABEL_224:
              v84 = (void *)v106;
              goto LABEL_334;
            }
            v83 = RBX::DataModel::get((RBX::Instance *)this);
            if ( !v83 )
              goto LABEL_335;
            std::string::basic_string(v121, message);
            v123 = v14;
            v124 = (volatile signed __int32 *)*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3);
            if ( *((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3) )
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3) + 8LL), 1u);
            vtable = 0;
            if ( v145.vtable )
            {
              vtable = (unsigned __int64)v145.vtable;
              if ( ((__int64)v145.vtable & 1) != 0 )
                functor = v145.functor;
              else
                (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v145.vtable & 0xFFFFFFFFFFFFFFFELL))(
                  &v145.functor,
                  &functor,
                  0);
            }
            std::string::basic_string(v127, v121);
            v129 = v123;
            v130 = v124;
            if ( v124 )
              _InterlockedAdd(v124 + 2, 1u);
            v131 = 0;
            if ( vtable )
            {
              v131 = vtable;
              if ( (vtable & 1) != 0 )
                v132 = functor;
              else
                (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
                  &functor,
                  &v132,
                  0);
            }
            *(_QWORD *)taskType = 0;
            std::string::basic_string(v133, v127);
            v135 = (boost::detail::sp_counted_base *)v129;
            v136 = v130;
            if ( v130 )
              _InterlockedAdd(v130 + 2, 1u);
            v137 = 0;
            if ( v131 )
            {
              v137 = v131;
              if ( (v131 & 1) != 0 )
                v138 = v132;
              else
                (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v131 & 0xFFFFFFFFFFFFFFFELL))(
                  &v132,
                  &v138,
                  0);
            }
            std::string::basic_string(v139, v133);
            v141 = v135;
            v142 = v136;
            if ( v136 )
              _InterlockedAdd(v136 + 2, 1u);
            v143 = 0;
            if ( v137 )
            {
              v143 = v137;
              if ( (v137 & 1) != 0 )
                v144 = v138;
              else
                (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v137 & 0xFFFFFFFFFFFFFFFELL))(
                  &v138,
                  &v144,
                  0);
            }
            std::string::basic_string(v116, v139);
            v117 = v141;
            v118 = v142;
            if ( v142 )
              _InterlockedAdd(v142 + 2, 1u);
            v119 = 0;
            if ( v143 )
            {
              v119 = v143;
              if ( (v143 & 1) != 0 )
                v120 = v144;
              else
                (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v143 & 0xFFFFFFFFFFFFFFFELL))(
                  &v144,
                  &v120,
                  0);
            }
            std::string::basic_string(&a2.l_.a4_, v116);
            a2.l_.a5_.t_.pn.pi_ = v117;
            *(_QWORD *)&v106 = v118;
            if ( v118 )
              _InterlockedAdd(v118 + 2, 1u);
            *((_QWORD *)&v106 + 1) = 0;
            if ( v119 )
            {
              *((_QWORD *)&v106 + 1) = v119;
              if ( (v119 & 1) != 0 )
              {
                *(_QWORD *)&v108 = v120.bound_memfunc_ptr.obj_ptr;
                *(_OWORD *)v107 = *(_OWORD *)&v120.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(boost::detail::function::function_buffer *, void **, _QWORD))(v119 & 0xFFFFFFFFFFFFFFFELL))(
                  &v120,
                  v107,
                  0);
              }
            }
            v85 = operator new(0x48u);
            std::string::basic_string(v85, &a2.l_.a4_);
            v85[3] = a2.l_.a5_.t_.pn.pi_;
            v86 = v106;
            v85[4] = v106;
            if ( v86 )
              _InterlockedAdd((volatile signed __int32 *)(v86 + 8), 1u);
            v85[5] = 0;
            v87 = *((_QWORD *)&v106 + 1);
            if ( *((_QWORD *)&v106 + 1) )
            {
              v85[5] = *((_QWORD *)&v106 + 1);
              if ( (v87 & 1) != 0 )
              {
                v85[8] = v108;
                *((_OWORD *)v85 + 3) = *(_OWORD *)v107;
                v147[0] = v85;
              }
              else
              {
                (*(void (__fastcall **)(void **, _QWORD *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(v107, v85 + 6, 0);
                v87 = *((_QWORD *)&v106 + 1);
                v147[0] = v85;
                if ( !*((_QWORD *)&v106 + 1) )
                {
LABEL_268:
                  v89 = (volatile signed __int32 *)v106;
                  if ( (_QWORD)v106 )
                  {
                    if ( !_InterlockedSub((volatile signed __int32 *)(v106 + 8), 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 16LL))(v89);
                      if ( !_InterlockedSub(v89 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 24LL))(v89);
                    }
                  }
                  if ( ((__int64)a2.l_.a4_.t_.px & 1) != 0 )
                    operator delete(a2.l_.a5_.t_.px);
                  if ( v119 )
                  {
                    if ( (v119 & 1) == 0 )
                    {
                      v90 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v119 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v90 )
                        v90(&v120, &v120, 2);
                    }
                    v119 = 0;
                  }
                  v91 = v118;
                  if ( v118 )
                  {
                    if ( !_InterlockedSub(v118 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 16LL))(v91);
                      if ( !_InterlockedSub(v91 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 24LL))(v91);
                    }
                  }
                  if ( (v116[0] & 1) != 0 )
                    operator delete((void *)v116[2]);
                  if ( v143 )
                  {
                    if ( (v143 & 1) == 0 )
                    {
                      v92 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v143 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v92 )
                        v92(&v144, &v144, 2);
                    }
                    v143 = 0;
                  }
                  v93 = v142;
                  if ( v142 )
                  {
                    if ( !_InterlockedSub(v142 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 16LL))(v93);
                      if ( !_InterlockedSub(v93 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 24LL))(v93);
                    }
                  }
                  if ( (v139[0] & 1) != 0 )
                    operator delete(v140);
                  *(_QWORD *)taskType = off_292BE48;
                  if ( v137 )
                  {
                    if ( (v137 & 1) == 0 )
                    {
                      v94 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v137 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v94 )
                        v94(&v138, &v138, 2);
                    }
                    v137 = 0;
                  }
                  v95 = v136;
                  if ( v136 )
                  {
                    if ( !_InterlockedSub(v136 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 16LL))(v95);
                      if ( !_InterlockedSub(v95 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 24LL))(v95);
                    }
                  }
                  if ( (v133[0] & 1) != 0 )
                    operator delete(v134);
                  if ( v131 )
                  {
                    if ( (v131 & 1) == 0 )
                    {
                      v96 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v131 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v96 )
                        v96(&v132, &v132, 2);
                    }
                    v131 = 0;
                  }
                  v97 = v130;
                  if ( v130 )
                  {
                    if ( !_InterlockedSub(v130 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 16LL))(v97);
                      if ( !_InterlockedSub(v97 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 24LL))(v97);
                    }
                  }
                  if ( (v127[0] & 1) != 0 )
                    operator delete(v128);
                  v98.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
                  v98.px = v83;
                  RBX::DataModel::submitTask(v98, 1u);
                  if ( *(_QWORD *)taskType )
                  {
                    if ( (taskType[0] & 1) == 0 )
                    {
                      v99 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                      if ( v99 )
                        v99(v147, v147, 2);
                    }
                    *(_QWORD *)taskType = 0;
                  }
                  v13 = (volatile signed __int32 *)a2.l_.a3_.t_.px;
                  if ( vtable )
                  {
                    if ( (vtable & 1) == 0 )
                    {
                      v100 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(vtable & 0xFFFFFFFFFFFFFFFELL);
                      if ( v100 )
                        v100(&functor, &functor, 2);
                    }
                    vtable = 0;
                  }
                  v101 = v124;
                  if ( v124 )
                  {
                    if ( !_InterlockedSub(v124 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v101 + 16LL))(v101);
                      if ( !_InterlockedSub(v101 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v101 + 24LL))(v101);
                    }
                  }
                  if ( (v121[0] & 1) == 0 )
                  {
LABEL_335:
                    pi = (boost::detail::sp_counted_base *)*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3);
                    if ( v145.vtable )
                    {
                      if ( ((__int64)v145.vtable & 1) == 0 )
                      {
                        v102 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v145.vtable & 0xFFFFFFFFFFFFFFFELL);
                        if ( v102 )
                          v102(&v145.functor, &v145.functor, 2);
                      }
                      v145.vtable = 0;
                    }
                    if ( !*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3) )
                      goto LABEL_61;
                    if ( _InterlockedSub(
                           (volatile signed __int32 *)(*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3) + 8LL),
                           1u) )
                    {
                      goto LABEL_61;
                    }
                    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&a2.l_.a2_.t_.address.addr4 + 3) + 16LL))(*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3));
                    if ( _InterlockedSub(
                           (volatile signed __int32 *)(*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3) + 12LL),
                           1u) )
                    {
                      goto LABEL_61;
                    }
                    goto LABEL_343;
                  }
                  v84 = v122;
LABEL_334:
                  operator delete(v84);
                  goto LABEL_335;
                }
              }
              if ( (v87 & 1) == 0 )
              {
                v88 = *(void (__fastcall **)(void **, void **, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
                if ( v88 )
                  v88(v107, v107, 2);
              }
              *((_QWORD *)&v106 + 1) = 0;
              goto LABEL_268;
            }
            v147[0] = v85;
            goto LABEL_268;
          }
        }
        else if ( !(unsigned __int8)RBX::ChatMessage::isVisibleToPlayer(
                                      (const RBX::ChatMessage *)&a2.l_.a4_,
                                      (boost::shared_ptr<RBX::Player>)__PAIR128__(v43, &v161)) )
        {
          goto LABEL_151;
        }
      }
      RBX::Players::addChatMessage(this, (const RBX::ChatMessage *)&a2.l_.a4_);
      goto LABEL_151;
    }
    if ( chatType == 0x8B )
    {
      if ( (message[0] & 1) != 0 )
        v26 = (const char *)v111;
      else
        v26 = &message[1];
      source = 0;
      *((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3) = pi;
      RBX::ChatMessage::ChatMessage(
        (RBX::ChatMessage *)&a2.l_.a4_,
        v26,
        RBX::ChatMessage::ChatType::CHAT_TYPE_GAME,
        (boost::shared_ptr<RBX::Player>)__PAIR128__(v22, &source));
      RBX::Players::addChatMessage(this, (const RBX::ChatMessage *)&a2.l_.a4_);
      v31 = (volatile signed __int32 *)v109;
      if ( v109 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v109 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
          if ( !_InterlockedSub(v31 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        }
      }
      v32 = (volatile signed __int32 *)v108;
      if ( (_QWORD)v108 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v108 + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
          if ( !_InterlockedSub(v32 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
        }
      }
      if ( ((__int64)a2.l_.a5_.t_.pn.pi_ & 1) != 0 )
        operator delete(*((void **)&v106 + 1));
      pi = (boost::detail::sp_counted_base *)*((_QWORD *)&a2.l_.a2_.t_.address.addr4 + 3);
      if ( ((__int64)a2.l_.a4_.t_.px & 1) == 0 )
        goto LABEL_61;
LABEL_60:
      operator delete(a2.l_.a5_.t_.px);
      goto LABEL_61;
    }
    RBX::Network::RakNetAddressToString((RBX::Network *)&a2.l_.a4_, &packet->systemAddress, 1, 124);
    if ( ((__int64)a2.l_.a4_.t_.px & 1) != 0 )
    {
      v27 = (const char *)a2.l_.a5_.t_.px;
      if ( (message[0] & 1) != 0 )
      {
LABEL_37:
        v28 = (const char *)v111;
        goto LABEL_59;
      }
    }
    else
    {
      v27 = (char *)&a2.l_.a4_.t_.px + 1;
      if ( (message[0] & 1) != 0 )
        goto LABEL_37;
    }
    v28 = &message[1];
LABEL_59:
    RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Chat message from unknown Player %s %s", v27, v28);
    if ( ((__int64)a2.l_.a4_.t_.px & 1) == 0 )
      goto LABEL_61;
    goto LABEL_60;
  }
  return RBX::Players::ReceiveResult::PLAYERS_STOP_PROCESSING_AND_DEALLOCATE;
}


// Address: 0x19e6d70 | Name: _ZN3RBX7Players35sendFilteredChatMessageSignalHelperERKN6RakNet13SystemAddressERKN5boost10shared_ptrINS_7Network13NetworkStreamEEENS6_INS_8InstanceEEENS6_INS_11ChatMessageEEERKNS_16TextFilterResultE
void __fastcall RBX::Players::sendFilteredChatMessageSignalHelper(
        RBX::Players *this,
        const RakNet::SystemAddress *systemAddress,
        const boost::shared_ptr<RBX::Network::NetworkStream> *baseData,
        const boost::shared_ptr<RBX::Instance> sourceInstance,
        const RBX::TextFilterResult *result)
{
  rbx::signal<void (const RakNet::SystemAddress &,const boost::shared_ptr<RBX::Network::NetworkStream> &,boost::shared_ptr<RBX::Instance>,const RBX::TextFilterResult &)> *v5; // rdi
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  if ( !*((_BYTE *)result + 8) )
  {
    v5 = (rbx::signal<void (const RakNet::SystemAddress &,const boost::shared_ptr<RBX::Network::NetworkStream> &,boost::shared_ptr<RBX::Instance>,const RBX::TextFilterResult &)> *)((char *)this + 784);
    args.px = (boost::shared_ptr<RBX::Instance>::element_type *)sourceInstance.px->_vptr$EventSource;
    px = (boost::detail::sp_counted_base *)sourceInstance.px->weak_this_.px;
    args.pn.pi_ = px;
    if ( px )
      _InterlockedAdd(&px->use_count_, 1u);
    rbx::signal<void ()(RakNet::SystemAddress const&,boost::shared_ptr<RBX::Network::NetworkStream> const&,boost::shared_ptr<RBX::Instance>,RBX::TextFilterResult const&)>::operator()(
      v5,
      systemAddress,
      baseData,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)result, &args),
      result);
    pi = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x19e6e30 | Name: _ZN3RBX7Players20OnReceiveReportAbuseEPNS_6PlayerEPN6RakNet16RakPeerInterfaceEPNS3_6PacketE
RBX::Players::ReceiveResult __fastcall RBX::Players::OnReceiveReportAbuse(
        RBX::Players *this,
        RBX::Player *player,
        RakNet::RakPeerInterface *peer,
        RakNet::Packet *packet)
{
  int64_t UserID; // rax
  RBX::DataModel *v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  const char *v10; // rsi
  size_t v11; // rdx
  const std::list<RBX::ChatMessage> *v13; // r8
  boost::arg<1> v14; // r9
  RBX::AbuseReporter *v15; // rdi
  boost::shared_ptr<RBX::Player> v16; // kr00_16
  boost::shared_ptr<RBX::Player> v17; // rdx
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer prev; // rax
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer next; // rbp
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer v20; // rdx
  std::list<RBX::AbuseReport::Message> *v21; // r12
  volatile signed __int32 *pi; // rbp
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer v23; // rax
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer p_end; // rbp
  std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer v25; // rdx
  std::list<RBX::AbuseReport::Message> *v26; // r14
  unsigned __int64 v28; // [rsp+0h] [rbp-268h] BYREF
  boost::shared_ptr<RBX::Player> v29; // [rsp+8h] [rbp-260h] BYREF
  void *v30; // [rsp+18h] [rbp-250h]
  __int128 v31; // [rsp+20h] [rbp-248h]
  __int128 v32; // [rsp+30h] [rbp-238h] BYREF
  void *v33; // [rsp+40h] [rbp-228h]
  std::list<RBX::AbuseReport::Message> __c; // [rsp+48h] [rbp-220h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-208h] BYREF
  char v36[16]; // [rsp+68h] [rbp-200h] BYREF
  void *v37; // [rsp+78h] [rbp-1F0h]
  __int128 v38; // [rsp+80h] [rbp-1E8h]
  char v39[16]; // [rsp+90h] [rbp-1D8h] BYREF
  void *v40; // [rsp+A0h] [rbp-1C8h]
  std::list<RBX::AbuseReport::Message> v41; // [rsp+A8h] [rbp-1C0h] BYREF
  int64_t value; // [rsp+C0h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::Player> reportingPlayer; // [rsp+C8h] [rbp-1A0h] BYREF
  boost::shared_ptr<RBX::Player> v44; // [rsp+D8h] [rbp-190h] BYREF
  void *v45; // [rsp+E8h] [rbp-180h]
  __int128 v46; // [rsp+120h] [rbp-148h]
  void *ptr[2]; // [rsp+130h] [rbp-138h]
  int v48; // [rsp+140h] [rbp-128h]
  _QWORD v49[18]; // [rsp+148h] [rbp-120h] BYREF
  int v50; // [rsp+1D8h] [rbp-90h]
  _QWORD v51[3]; // [rsp+1E0h] [rbp-88h] BYREF
  void *v52; // [rsp+1F8h] [rbp-70h]
  void *v53; // [rsp+200h] [rbp-68h]
  __int128 v54; // [rsp+220h] [rbp-48h] BYREF
  void *v55; // [rsp+230h] [rbp-38h]

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v51, packet->data, packet->length, 0);
  RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v51, 1u);
  v29 = 0;
  v30 = 0;
  v32 = 0;
  v33 = 0;
  __c.__end_.__prev_ = (std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer)&__c;
  __c.__end_.__next_ = (std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer)&__c;
  __c.__size_alloc_.__value_ = 0;
  if ( player )
    UserID = RBX::Player::getUserID(player);
  else
    UserID = 0;
  *(_QWORD *)&v31 = UserID;
  RBX::Network::deserializeSignedVarint64(&value, (RBX::Network::NetworkStream *)v51);
  *((_QWORD *)&v31 + 1) = value;
  RBX::operator>>((RBX::Network::NetworkStream *)v51, (std::string *)&v32);
  v6 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v6 )
  {
    v28 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v6 + 230) + 4LL) - (unsigned int)*((_QWORD *)v6 + 230)) << 32)
        | (**((_DWORD **)v6 + 230) - (unsigned int)*((_QWORD *)v6 + 230));
    std::string::basic_string(&v44, (char *)v6 + 1240);
    if ( ((__int64)v29.px & 1) != 0 )
    {
      *(_BYTE *)v30 = 0;
      v29.pn.pi_ = 0;
    }
    else
    {
      LOWORD(v29.px) = 0;
    }
    std::string::reserve(&v29, 0);
    v30 = v45;
    v29 = v44;
  }
  v44.px = &off_2876B38;
  v49[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v49, &v44.pn);
  v49[17] = 0;
  v50 = -1;
  v44.px = &off_2876AC8;
  v49[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v44.pn);
  v44.pn.pi_ = (boost::detail::sp_counted_base *)&off_28753A8;
  *(_OWORD *)ptr = 0;
  v46 = 0;
  v48 = 16;
  v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v44, "AbuserID:", 9u);
  v8 = (std::ostream *)std::ostream::operator<<(v7, *((_QWORD *)&v31 + 1));
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, ";", 1u);
  if ( (v32 & 1) != 0 )
  {
    v10 = (const char *)v33;
    v11 = *((_QWORD *)&v32 + 1);
  }
  else
  {
    v10 = (char *)&v32 + 1;
    v11 = (unsigned __int64)(unsigned __int8)v32 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  std::stringbuf::str((__int64)&v54, (__int64)&v44.pn);
  if ( (v32 & 1) != 0 )
  {
    *(_BYTE *)v33 = 0;
    *((_QWORD *)&v32 + 1) = 0;
  }
  else
  {
    LOWORD(v32) = 0;
  }
  std::string::reserve(&v32, 0);
  v33 = v55;
  v32 = v54;
  v44.px = &off_2876AC8;
  v49[0] = off_2876AF0;
  v44.pn.pi_ = (boost::detail::sp_counted_base *)&off_28753A8;
  if ( (v46 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v44, data);
  std::ios::~ios();
  RBX::shared_from<RBX::Player>(&v44, player);
  v15 = (RBX::AbuseReporter *)*((_QWORD *)this + 34);
  if ( v15 )
  {
    v16 = v44;
    reportingPlayer = v44;
    if ( v44.pn.pi_ )
      _InterlockedAdd(&v44.pn.pi_->use_count_, 1u);
    v17.pn.pi_ = (boost::detail::sp_counted_base *)((char *)this + 288);
    v17.px = &reportingPlayer;
    RBX::AbuseReporter::add(v15, (RBX::AbuseReport *)&v28, v17, v13, v14);
    if ( v16.pn.pi_ )
    {
      if ( !_InterlockedSub(&v16.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16.pn.pi_->_vptr$sp_counted_base + 2))(v16.pn.pi_);
        if ( !_InterlockedSub(&v16.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16.pn.pi_->_vptr$sp_counted_base + 3))(v16.pn.pi_);
      }
    }
  }
  v35 = v28;
  std::string::basic_string(v36, &v29);
  v38 = v31;
  std::string::basic_string(v39, &v32);
  std::list<RBX::AbuseReport::Message>::list(&v41, &__c);
  rbx::signal<void ()(RBX::AbuseReport)>::operator()((char *)this + 776, &v35);
  if ( v41.__size_alloc_.__value_ )
  {
    prev = v41.__end_.__prev_;
    next = v41.__end_.__next_;
    v20 = v41.__end_.__next_->__prev_;
    v20->__next_ = v41.__end_.__prev_->__next_;
    prev->__next_->__prev_ = v20;
    v41.__size_alloc_.__value_ = 0;
    if ( next != (std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer)&v41 )
    {
      do
      {
        v21 = (std::list<RBX::AbuseReport::Message> *)next->__next_;
        if ( ((__int64)next[3].__prev_ & 1) != 0 )
          operator delete(next[4].__prev_);
        if ( ((__int64)next[1].__next_ & 1) != 0 )
          operator delete(next[2].__next_);
        operator delete(next);
        next = &v21->__end_;
      }
      while ( v21 != &v41 );
    }
  }
  if ( (v39[0] & 1) != 0 )
    operator delete(v40);
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  RBX::Players::requestAdditionalAcInfo(this, (const RBX::AbuseReport *)&v28);
  pi = (volatile signed __int32 *)v44.pn.pi_;
  if ( v44.pn.pi_ )
  {
    if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  if ( __c.__size_alloc_.__value_ )
  {
    v23 = __c.__end_.__prev_;
    p_end = __c.__end_.__next_;
    v25 = __c.__end_.__next_->__prev_;
    v25->__next_ = __c.__end_.__prev_->__next_;
    v23->__next_->__prev_ = v25;
    __c.__size_alloc_.__value_ = 0;
    if ( p_end != (std::__list_node_base<RBX::AbuseReport::Message,void *>::__link_pointer)&__c )
    {
      do
      {
        v26 = (std::list<RBX::AbuseReport::Message> *)p_end->__next_;
        if ( ((__int64)p_end[3].__prev_ & 1) != 0 )
          operator delete(p_end[4].__prev_);
        if ( ((__int64)p_end[1].__next_ & 1) != 0 )
          operator delete(p_end[2].__next_);
        operator delete(p_end);
        p_end = &v26->__end_;
      }
      while ( v26 != &__c );
    }
  }
  if ( (v32 & 1) != 0 )
    operator delete(v33);
  if ( ((__int64)v29.px & 1) != 0 )
    operator delete(v30);
  v51[0] = off_287FE18;
  if ( v52 )
  {
    v53 = v52;
    operator delete(v52);
  }
  return RBX::Players::ReceiveResult::PLAYERS_STOP_PROCESSING_AND_DEALLOCATE;
}


// Address: 0x19e76a0 | Name: _ZN3RBX7Players23requestAdditionalAcInfoERKNS_11AbuseReportE
void __fastcall RBX::Players::requestAdditionalAcInfo(RBX::Players *this, const RBX::AbuseReport *report)
{
  RBX::Players *v2; // rbx
  RBX::Players *i; // rax
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v7; // r13
  unsigned __int64 v8; // r14
  _QWORD *v9; // rax
  double *v10; // rbx
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  const RBX::Player *v13; // rax
  const RBX::Player *v14; // r12
  bool v15; // zf
  RBX::Network::CheatHandlingServerReplicator *v16; // rax
  RBX::Network::CheatHandlingServerReplicator *v17; // [rsp+0h] [rbp-48h]
  double *v18; // [rsp+8h] [rbp-40h]

  if ( this )
  {
    v2 = this;
    for ( i = (RBX::Players *)*((_QWORD *)this + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v2)->px;
      if ( px )
      {
        v7 = 0;
        v17 = 0;
        v8 = 0;
        v18 = 0;
        while ( 1 )
        {
          v9 = px->children.object.px;
          if ( !v9 || v8 >= (__int64)(v9[1] - *v9) >> 4 )
            break;
          v10 = *(double **)(*v9 + v7);
          if ( v10 )
          {
            v11 = *((_QWORD *)v10 + 3);
            v12 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12 + 364) )
            {
              v13 = (const RBX::Player *)(*(__int64 (__fastcall **)(double *))(*(_QWORD *)v10 + 328LL))(v10);
              if ( v13 )
              {
                v14 = v13;
                if ( RBX::Player::getUserID(v13) == *((_QWORD *)report + 4) )
                {
                  v18 = v10;
                }
                else
                {
                  v15 = RBX::Player::getUserID(v14) == *((_QWORD *)report + 5);
                  v16 = v17;
                  if ( v15 )
                    v16 = (RBX::Network::CheatHandlingServerReplicator *)v10;
                  v17 = v16;
                }
              }
            }
          }
          ++v8;
          v7 += 16;
        }
        if ( v17
          && v18
          && RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v18[3863] > 30.0
          && RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v18[3863] > 30.0 )
        {
          if ( (*(unsigned int (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)v17 + 1080LL))(v17) == 1273866529 )
            RBX::Network::CheatHandlingServerReplicator::sendAnticheatRequest(v17);
          RBX::Network::CheatHandlingServerReplicator::sendBeingAccusedReport(v17, report);
        }
      }
    }
  }
}


// Address: 0x19e7890 | Name: _ZN3RBX7Players17setAbuseReportUrlENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Players::setAbuseReportUrl(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  boost::shared_ptr<RBX::AbuseReporter::data> *v3; // r14
  RBX::AbuseReporter *v4; // rax
  RBX::AbuseReporter *v5; // rax
  boost::scoped_ptr<RBX::AbuseReporter> v6; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v2 = *a2;
  if ( (v2 & 1) == 0 )
  {
    if ( v2 >> 1 )
      goto LABEL_3;
LABEL_6:
    v5 = *(RBX::AbuseReporter **)(a1 + 272);
    *(_QWORD *)(a1 + 272) = 0;
    v6.px = v5;
    boost::scoped_ptr<RBX::AbuseReporter>::~scoped_ptr(&v6);
    return;
  }
  if ( !*((_QWORD *)a2 + 1) )
    goto LABEL_6;
LABEL_3:
  v3 = (boost::shared_ptr<RBX::AbuseReporter::data> *)operator new(0x18u);
  std::string::basic_string(v7, a2);
  RBX::AbuseReporter::AbuseReporter(v3, (__int64)v7);
  v4 = *(RBX::AbuseReporter **)(a1 + 272);
  *(_QWORD *)(a1 + 272) = v3;
  v6.px = v4;
  boost::scoped_ptr<RBX::AbuseReporter>::~scoped_ptr(&v6);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x19e7960 | Name: _ZN3RBX7Players16setChatFilterUrlENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Players::setChatFilterUrl(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  std::string::operator=((soap *)(a1 + 136), a2, a3, a4, a5, a6);
}


// Address: 0x19e7970 | Name: _ZNK3RBX7Players14getLoadDataUrlEl
RBX::Players *__fastcall RBX::Players::getLoadDataUrl(RBX::Players *this, RBX::Instance *context, __int64 a3)
{
  const RBX::DataModel *v4; // rax
  std::runtime_error *exception; // rbx

  v4 = RBX::DataModel::get(context);
  if ( !v4 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Could not find DataModel");
    goto LABEL_6;
  }
  if ( *((_DWORD *)v4 + 492) != 2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "No LoadData url set");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  ApiUsersUrlConstruction::constructLegacyPersistenceLoadUrl(
    this,
    a3,
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v4 + 230) + 4LL) - (unsigned int)*((_QWORD *)v4 + 230)) << 32)
  | (**((_DWORD **)v4 + 230) - (unsigned int)*((_QWORD *)v4 + 230)));
  return this;
}


// Address: 0x19e7a30 | Name: _ZNK3RBX7Players14getSaveDataUrlEl
RBX::Players *__fastcall RBX::Players::getSaveDataUrl(RBX::Players *this, RBX::Instance *context, __int64 a3)
{
  const RBX::DataModel *v4; // rax
  std::runtime_error *exception; // rbx

  v4 = RBX::DataModel::get(context);
  if ( !v4 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Could not find DataModel");
    goto LABEL_6;
  }
  if ( *((_DWORD *)v4 + 492) != 2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "No SaveData url set");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  ApiUsersUrlConstruction::constructLegacyPersistenceSaveUrl(
    this,
    a3,
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v4 + 230) + 4LL) - (unsigned int)*((_QWORD *)v4 + 230)) << 32)
  | (**((_DWORD **)v4 + 230) - (unsigned int)*((_QWORD *)v4 + 230)));
  return this;
}


// Address: 0x19e7af0 | Name: _ZN3RBX7Players15setGoldenHashesERKNSt3__13setINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS1_4lessIS8_EENS6_IS8_EEEE
void __fastcall RBX::Players::setGoldenHashes(const std::set<std::string> *hashes)
{
  std::__tree<std::string>::__iter_pointer begin_node; // rbx
  _QWORD *p_left; // rcx
  std::__tree<std::string> *left; // rax
  __int64 v4; // rbx
  bool v5; // zf
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-30h] BYREF

  v6.m = &stru_2A6A270;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  if ( hashes != (const std::set<std::string> *)&stru_2A6A258 )
    std::__tree<std::string>::__assign_multi<std::__tree_const_iterator<std::string,std::__tree_node<std::string,void *> *,long>>(
      &stru_2A6A258,
      (std::__tree_const_iterator<std::string,std::__tree_node<std::string,void *> *,long>)hashes->__tree_.__begin_node_,
      (std::__tree_const_iterator<std::string,std::__tree_node<std::string,void *> *,long>)&hashes->__tree_.__pair1_);
  if ( stru_2A6A258.__pair3_.__value_ )
    byte_2A6A298 = 1;
  if ( byte_285E000 )
    FLog::FastLog(byte_285E000, "Golden hashes set, should kick: %u", (const void *)(unsigned __int8)byte_2A6A298);
  begin_node = stru_2A6A258.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)stru_2A6A258.__begin_node_ != &stru_2A6A258.__pair1_ )
  {
    do
    {
      if ( byte_285E000 )
        FLog::FastLogS(byte_285E000, "hash: %s", (const std::string *)&begin_node[4]);
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (std::__tree<std::string> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (std::__tree<std::string> *)begin_node[2].__left_;
        if ( left->__begin_node_ != begin_node )
        {
          v4 = (__int64)&begin_node[2];
          do
          {
            left = *(std::__tree<std::string> **)(*(_QWORD *)v4 + 16LL);
            v5 = left->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v4;
            v4 = *(_QWORD *)v4 + 16LL;
          }
          while ( !v5 );
        }
      }
      begin_node = (std::__tree<std::string>::__iter_pointer)left;
    }
    while ( left != (std::__tree<std::string> *)&stru_2A6A258.__pair1_ );
  }
  if ( v6.is_locked )
    boost::mutex::unlock(v6.m);
}


// Address: 0x19e7c40 | Name: _ZN3RBX7Players16friendEventFiredEllNS_29FriendService_FriendEventTypeE
void __fastcall RBX::Players::friendEventFired(
        RBX::Players *this,
        int64_t fromUserId,
        int64_t toUserId,
        RBX::FriendService_FriendEventType friendEvent)
{
  unsigned __int64 v6; // r8
  RBX::FriendService_FriendEventType v7; // r9d
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  __int64 v13; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v14; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-48h] BYREF
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-30h]
  boost::shared_ptr<RBX::Instance> v18; // [rsp+30h] [rbp-28h] BYREF

  RBX::Players::getPlayerByID((__int64)&v18, this, fromUserId);
  RBX::Players::getPlayerByID((__int64)&v16, this, toUserId);
  if ( v18.px )
  {
    v8 = v16;
    if ( v16 )
    {
      args = v18;
      if ( v18.pn.pi_ )
        _InterlockedAdd(&v18.pn.pi_->use_count_, 1u);
      v13 = v8;
      v14 = v17;
      if ( v17 )
        _InterlockedAdd(v17 + 2, 1u);
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType)> *)this
      + 90,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(&v13, &args),
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, (unsigned int)friendEvent),
        v7);
      v9 = v14;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      pi = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  v11 = v17;
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = v18.pn.pi_;
  if ( v18.pn.pi_ && !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
    if ( !_InterlockedSub(&v12->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  }
}


// Address: 0x19e7e90 | Name: _ZN3RBX7Players19friendStatusChangedEllNS_26FriendService_FriendStatusE
void __fastcall RBX::Players::friendStatusChanged(
        RBX::Players *this,
        int64_t userId,
        int64_t otherUserId,
        RBX::FriendService_FriendStatus friendStatus)
{
  RBX::FriendService_FriendStatus v6; // ecx
  RBX::Player *v7; // rdi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v12; // [rsp+8h] [rbp-40h]
  __int64 v13; // [rsp+10h] [rbp-38h] BYREF
  volatile signed __int32 *v14; // [rsp+18h] [rbp-30h]
  RBX::Player *v15; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-20h]

  RBX::Players::getPlayerByID((__int64)&v15, this, userId);
  RBX::Players::getPlayerByID((__int64)&v13, this, otherUserId);
  v7 = v15;
  if ( v15 && v13 )
  {
    v11 = v13;
    v12 = v14;
    if ( v14 )
      _InterlockedAdd(v14 + 2, 1u);
    RBX::Player::onFriendStatusChanged(
      v7,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned int)friendStatus, &v11),
      v6);
    v8 = v12;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  v9 = v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = v16;
  if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
}


// Address: 0x19e8040 | Name: _ZN3RBX7Players25friendRequestEventHandlerEN5boost8weak_ptrINS_6PlayerEEElNS_29FriendService_FriendEventTypeE
void __fastcall RBX::Players::friendRequestEventHandler(
        RBX::Players **this,
        boost::weak_ptr<RBX::Player> sourcePlayer,
        int64_t otherUserId,
        RBX::FriendService_FriendEventType eventType)
{
  RBX::FriendService_FriendEventType v4; // r14d
  RBX::Players *v5; // rbx
  boost::detail::sp_counted_base *v6; // rcx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  __int64 v9; // rbp
  RBX::Players *i; // rax
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::FriendService *px; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  boost::shared_ptr<RBX::Player> v16; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Player> otherUser; // [rsp+10h] [rbp-28h] BYREF

  v4 = (int)otherUserId;
  v5 = (RBX::Players *)this;
  v16.px = 0;
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)sourcePlayer.px + 1);
  v16.pn.pi_ = v6;
  if ( v6 )
  {
    use_count = v6->use_count_;
    while ( use_count )
    {
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&v6->use_count_, use_count + 1, use_count);
      if ( v8 == use_count )
      {
        v9 = *(_QWORD *)sourcePlayer.px;
        v16.px = *(boost::shared_ptr<RBX::Player>::element_type **)sourcePlayer.px;
        goto LABEL_8;
      }
    }
    v16.pn.pi_ = 0;
  }
  v9 = 0;
LABEL_8:
  RBX::Players::getPlayerByID((__int64)&otherUser, (RBX::Players *)this, (int64_t)sourcePlayer.pn.pi_);
  if ( v9 && this && otherUser.px )
  {
    for ( i = *(this + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
      v5 = i;
    v11 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::FriendService *)RBX::ServiceProvider::refByClass<RBX::FriendService>(v5)->px;
      if ( px )
        RBX::FriendService::handleFriendRequestEvent(px, &v16, &otherUser, v4);
    }
  }
  pi = otherUser.pn.pi_;
  if ( otherUser.pn.pi_ )
  {
    if ( !_InterlockedSub(&otherUser.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v15 = v16.pn.pi_;
  if ( v16.pn.pi_ && !_InterlockedSub(&v16.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
    if ( !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x19e8200 | Name: _ZNK3RBX7Players27getShouldAutoSpawnCharacterEv
bool __fastcall RBX::Players::getShouldAutoSpawnCharacter(const RBX::Players *this)
{
  return !RBX::Players::isCloudEdit((const RBX::Instance *)this) && *((_BYTE *)this + 265) != 0;
}


// Address: 0x19e8220 | Name: _ZNK3RBX7Players11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Players::askAddChild(const RBX::Players *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x19e8260 | Name: _ZN3RBX7Players18findLocalCharacterEPNS_8InstanceE
RBX::ModelInstance *__fastcall RBX::Players::findLocalCharacter(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::ModelInstance *v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::OnDemandInstance *v7; // rax

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px;
    if ( px )
    {
      v7 = px[2].onDemandPtr.px;
      if ( v7 )
        return (RBX::ModelInstance *)*((_QWORD *)v7 + 20);
    }
    return 0;
  }
  return v4;
}


// Address: 0x19e82f0 | Name: _ZN3RBX7Players15findLocalPlayerEPNS_8InstanceE
RBX::Player *__fastcall RBX::Players::findLocalPlayer(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Player *v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px;
    if ( px )
      return px[2].onDemandPtr.px;
    return 0;
  }
  return v4;
}


// Address: 0x19e8370 | Name: _ZN3RBX7Players23findConstLocalCharacterEPKNS_8InstanceE
const RBX::ModelInstance *__fastcall RBX::Players::findConstLocalCharacter(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  const RBX::ModelInstance *v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::OnDemandInstance *v7; // rax

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px;
    if ( px )
    {
      v7 = px[2].onDemandPtr.px;
      if ( v7 )
        return (const RBX::ModelInstance *)*((_QWORD *)v7 + 20);
    }
    return 0;
  }
  return v4;
}


// Address: 0x19e8400 | Name: _ZN3RBX7Players18findLocalPlayerGuiEPNS_8InstanceE
RBX::PlayerGui *__fastcall RBX::Players::findLocalPlayerGui(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Player *v6; // rdi

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px) != 0
    && (v6 = px[2].onDemandPtr.px) != 0 )
  {
    return RBX::Player::getPlayerGui(v6);
  }
  else
  {
    return 0;
  }
}


// Address: 0x19e8490 | Name: _ZN3RBX7Players23findConstLocalPlayerGuiEPKNS_8InstanceE
const RBX::PlayerGui *__fastcall RBX::Players::findConstLocalPlayerGui(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Player *v6; // rdi

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px) != 0
    && (v6 = px[2].onDemandPtr.px) != 0 )
  {
    return RBX::Player::getPlayerGui(v6);
  }
  else
  {
    return 0;
  }
}


// Address: 0x19e8520 | Name: _ZN3RBX7Players18findAncestorPlayerEPKNS_8InstanceE
_QWORD *__fastcall RBX::Players::findAncestorPlayer(_QWORD *a1, const RBX::Instance *descendent)
{
  RBX::Instance *parent; // rax
  const RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v8; // rax
  const RBX::Instance *px; // r15
  RBX::Player *v10; // r12
  __int64 v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Player ***v13; // rax
  volatile signed __int32 *h; // r15
  RBX::Player **v15; // rcx
  RBX::Player **v16; // rdi
  int v17; // ebx
  RBX::Player *v18; // rsi
  const RBX::Instance *v19; // rdx
  RBX::Player *v21; // [rsp+0h] [rbp-38h]
  volatile signed __int32 *v22; // [rsp+8h] [rbp-30h]

  if ( !descendent )
    goto LABEL_33;
  parent = descendent->parent;
  for ( i = descendent; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_33;
  v8 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)i);
  px = v8->px;
  if ( !v8->px )
    goto LABEL_33;
  RBX::Instance::findFirstAncestorOf(v8->px, descendent);
  v10 = v21;
  if ( v21 )
  {
    v11 = *((_QWORD *)v21 + 3);
    v12 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                             + 364) )
      v10 = 0;
  }
  else
  {
    v10 = 0;
  }
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v22 + 16LL))();
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v22 + 24LL))();
    }
  }
  if ( v10 )
  {
    RBX::shared_from<RBX::Player>(a1, v10);
    return a1;
  }
  v13 = *(RBX::Player ****)&px[2].archivable;
  h = (volatile signed __int32 *)px[2].name.h.h;
  if ( h )
    _InterlockedAdd(h + 2, 1u);
  v15 = *v13;
  v16 = v13[1];
  v17 = 0;
  if ( *v13 != v16 )
  {
    do
    {
      v18 = *v15;
      if ( *v15 )
      {
        v19 = descendent;
        while ( v19 )
        {
          v19 = v19->parent;
          if ( v19 == *((const RBX::Instance **)v18 + 20) )
          {
            v17 = 1;
            RBX::shared_from<RBX::Player>(a1, v18);
            goto LABEL_28;
          }
        }
      }
      v15 += 2;
    }
    while ( v15 != v16 );
  }
LABEL_28:
  if ( h )
  {
    if ( !_InterlockedSub(h + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
      if ( !_InterlockedSub(h + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
    }
  }
  if ( !v17 )
LABEL_33:
    *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x19e8750 | Name: _ZN3RBX7Players21findPlayerWithAddressERKNS_13SystemAddressEPKNS_8InstanceE
const RBX::Player **__fastcall RBX::Players::findPlayerWithAddress(
        const RBX::Player **a1,
        const RBX::SystemAddress *playerAddress,
        const RBX::Instance *context)
{
  RBX::SystemAddress v3; // rax
  const RBX::Instance *v5; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Player ***v10; // rbp
  volatile signed __int32 *h; // r14
  const RBX::Player **j; // r12
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  const RBX::Player *v15; // rdi
  volatile signed __int32 *v16; // rbx
  int v17; // ebx
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+0h] [rbp-38h] BYREF

  RemoteAddressAsRbxAddress = v3;
  if ( !context )
    goto LABEL_27;
  v5 = context;
  for ( i = context->parent; i; i = i->parent )
    v5 = i;
  descriptor = v5->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_27;
  px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v5)->px;
  if ( !px )
    goto LABEL_27;
  v10 = *(const RBX::Player ****)&px[2].archivable;
  h = (volatile signed __int32 *)px[2].name.h.h;
  if ( h )
    _InterlockedAdd(h + 2, 1u);
  for ( j = *v10; j != v10[1]; j += 2 )
  {
    if ( *j
      && (v13 = *((_QWORD *)*j + 3),
          v14 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                               + 364)) )
    {
      v15 = *j;
      *a1 = *j;
      v16 = (volatile signed __int32 *)j[1];
      a1[1] = (const RBX::Player *)v16;
      if ( v16 )
        _InterlockedAdd(v16 + 2, 1u);
      if ( v15 )
      {
        RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(v15);
        if ( RBX::SystemAddress::operator==(&RemoteAddressAsRbxAddress, playerAddress) )
        {
          v17 = 1;
          if ( !h )
            goto LABEL_26;
          goto LABEL_23;
        }
      }
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
    }
    else
    {
      *(_OWORD *)a1 = 0;
    }
  }
  v17 = 0;
  if ( !h )
    goto LABEL_26;
LABEL_23:
  if ( !_InterlockedSub(h + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
    if ( !_InterlockedSub(h + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
  }
LABEL_26:
  if ( !v17 )
LABEL_27:
    *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x19e8990 | Name: _ZN3RBX7Players22getPlayerFromCharacterEPNS_8InstanceE
RBX::Player *__fastcall RBX::Players::getPlayerFromCharacter(RBX::Instance *character)
{
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Player *v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v7; // rax
  RBX::Player ***v8; // rdx
  volatile signed __int32 *h; // r15
  RBX::Player **v10; // rcx
  RBX::Player **v11; // rdx
  volatile signed __int32 *v12; // r14
  volatile signed __int32 *v14; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v15; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v16; // [rsp+10h] [rbp-28h]

  if ( !character )
    return 0;
  parent = character->parent;
  for ( i = character; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)i)->px;
    if ( px )
    {
      RBX::shared_from<RBX::Instance>(&v15, character);
      v7 = v15;
      if ( !v15 )
      {
        v12 = 0;
        v4 = 0;
        goto LABEL_19;
      }
      v8 = *(RBX::Player ****)&px[2].archivable;
      h = (volatile signed __int32 *)px[2].name.h.h;
      if ( h )
        _InterlockedAdd(h + 2, 1u);
      v10 = *v8;
      v11 = v8[1];
      v12 = 0;
      if ( v10 == v11 )
      {
LABEL_12:
        v4 = 0;
        if ( !h )
          goto LABEL_19;
      }
      else
      {
        while ( 1 )
        {
          v4 = *v10;
          if ( *((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)*v10 + 20) == v7 )
            break;
          v10 += 2;
          if ( v11 == v10 )
            goto LABEL_12;
        }
        v12 = (volatile signed __int32 *)v10[1];
        if ( v12 )
        {
          _InterlockedAdd(v12 + 2, 1u);
          if ( !h )
            goto LABEL_19;
        }
        else
        {
          v12 = 0;
          if ( !h )
          {
LABEL_19:
            v14 = v16;
            if ( v16 )
            {
              if ( !_InterlockedSub(v16 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                if ( !_InterlockedSub(v14 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
              }
            }
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            return v4;
          }
        }
      }
      if ( !_InterlockedSub(h + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
        if ( !_InterlockedSub(h + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
      }
      goto LABEL_19;
    }
    return 0;
  }
  return v4;
}


// Address: 0x19e8b60 | Name: _ZN3RBX7Players20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Players::onDescendantRemoving(
        RBX::Players *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 0) )
  {
    px = instance->px;
    if ( instance->px )
    {
      descriptor = px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        px->isParentLocked = 1;
    }
  }
  RBX::Instance::onDescendantRemoving((RBX::Instance *)this, instance);
}


// Address: 0x19e8bd0 | Name: _ZN3RBX7Players15onChildRemovingEPNS_8InstanceE
void __fastcall RBX::Players::onChildRemoving(RBX::Players *this, RBX::Instance *child)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v6; // rax
  RBX::Players *v7; // rbx
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::FriendService *px; // rbx
  int64_t UserID; // rax
  RBX::Team *Team; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v13; // rax
  _QWORD *v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rbp
  __int64 v17; // rbp
  __int64 v18; // r14
  __int64 v19; // r14
  volatile signed __int32 *v20; // r13
  volatile signed __int32 *v21; // r13
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v23; // rbp
  RBX::Team *v24; // rax
  unsigned __int64 v25; // rdx
  boost::detail::sp_counted_base *v26; // rbx
  volatile signed __int32 *v27; // rbx
  unsigned __int64 v28; // rdx
  boost::detail::sp_counted_base *v29; // rbx
  volatile signed __int32 *v30; // rbx
  unsigned __int64 v31; // rdx
  boost::detail::sp_counted_base *v32; // rbx
  volatile signed __int32 *v33; // rbx
  unsigned __int64 v34; // rdx
  boost::detail::sp_counted_base *v35; // rbx
  volatile signed __int32 *v36; // rbx
  boost::shared_ptr<RBX::Instance> v37; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> v38; // [rsp+10h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Instance> v39; // [rsp+20h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Instance> v40; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+40h] [rbp-48h] BYREF
  RBX::Instance *context; // [rsp+50h] [rbp-38h]

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( this )
      {
        v6 = (RBX::Players *)*((_QWORD *)this + 11);
        if ( v6 )
        {
          do
          {
            v7 = v6;
            v6 = (RBX::Players *)*((_QWORD *)v6 + 11);
          }
          while ( v6 );
        }
        else
        {
          v7 = this;
        }
        v8 = *((_QWORD *)v7 + 3);
        v9 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                                + 364) )
        {
          px = (RBX::FriendService *)RBX::ServiceProvider::refByClass<RBX::FriendService>(v7)->px;
          if ( px )
          {
            UserID = RBX::Player::getUserID((const RBX::Player *)child);
            RBX::FriendService::playerRemoving(px, UserID);
          }
        }
      }
      if ( !stru_2A691C0.value )
      {
        Team = RBX::Player::getTeam((const RBX::Player *)child);
        if ( Team )
          RBX::Team::playerRemoved(Team, (RBX::Player *)child);
      }
      HIBYTE(child[12].weak_this_.px) = 1;
      context = (RBX::Instance *)this;
      v13 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 312));
      v14 = v13->px;
      v15 = *(_QWORD *)v13->px;
      v16 = *((_QWORD *)v13->px + 1);
      RBX::shared_from<RBX::Instance>(&v37.px, child);
      if ( v15 != v16 )
      {
        while ( *(boost::shared_ptr<RBX::Instance>::element_type **)v15 != v37.px )
        {
          v15 += 16;
          if ( v16 == v15 )
          {
            v15 = v16;
            break;
          }
        }
      }
      v17 = v15 + 16;
      v18 = v14[1];
      if ( v15 + 16 == v18 )
        goto LABEL_78;
      v19 = v18 - 16;
      v3 = 0;
      do
      {
        v2 = *(_OWORD *)(v15 + 16);
        *(_OWORD *)(v15 + 16) = v3;
        v20 = *(volatile signed __int32 **)(v15 + 8);
        *(_OWORD *)v15 = v2;
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            v3 = 0;
            if ( !_InterlockedSub(v20 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v20 + 24LL))(
                v20,
                *(double *)&v2,
                0.0);
              v3 = 0;
            }
          }
        }
        v15 += 16;
      }
      while ( v19 != v15 );
      v17 = v14[1];
      if ( v17 != v15 )
      {
LABEL_78:
        do
        {
          v21 = *(volatile signed __int32 **)(v17 - 8);
          if ( v21 )
          {
            if ( !_InterlockedSub(v21 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
              if ( !_InterlockedSub(v21 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
            }
          }
          v17 -= 16;
        }
        while ( v15 != v17 );
      }
      v14[1] = v15;
      pi = (volatile signed __int32 *)v37.pn.pi_;
      if ( v37.pn.pi_ )
      {
        if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)pi + 16LL))(
            pi,
            *(double *)&v2,
            *(double *)&v3);
          if ( !_InterlockedSub(pi + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        }
      }
      v23 = context;
      if ( stru_2A691C0.value )
      {
        v24 = RBX::Player::getTeam((const RBX::Player *)child);
        if ( v24 )
          RBX::Team::playerRemoved(v24, (RBX::Player *)child);
      }
      RBX::shared_from<RBX::Player>(&v37, (RBX::Player *)child);
      args = v37;
      v37 = 0;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v23[5].ancestryChangedSignal,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v25, &args));
      v26 = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v26->_vptr$sp_counted_base + 2))(
            v26,
            0.0,
            *(double *)&v3);
          if ( !_InterlockedSub(&v26->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
        }
      }
      v27 = (volatile signed __int32 *)v37.pn.pi_;
      if ( v37.pn.pi_ )
      {
        if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v27 + 16LL))(
            v27,
            0.0,
            *(double *)&v3);
          if ( !_InterlockedSub(v27 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
        }
      }
      RBX::shared_from<RBX::Player>(&v37, (RBX::Player *)child);
      v40 = v37;
      v37 = 0;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v23[5].propertyChangedSignal,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v28, &v40));
      v29 = v40.pn.pi_;
      if ( v40.pn.pi_ )
      {
        if ( !_InterlockedSub(&v40.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v29->_vptr$sp_counted_base + 2))(
            v29,
            0.0,
            *(double *)&v3);
          if ( !_InterlockedSub(&v29->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
        }
      }
      v30 = (volatile signed __int32 *)v37.pn.pi_;
      if ( v37.pn.pi_ )
      {
        if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v30 + 16LL))(
            v30,
            0.0,
            *(double *)&v3);
          if ( !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
        }
      }
      RBX::shared_from<RBX::Player>(&v37, (RBX::Player *)child);
      v39 = v37;
      v37 = 0;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v23[5].combinedSignal,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v31, &v39));
      v32 = v39.pn.pi_;
      if ( v39.pn.pi_ )
      {
        if ( !_InterlockedSub(&v39.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v32->_vptr$sp_counted_base + 2))(
            v32,
            0.0,
            *(double *)&v3);
          if ( !_InterlockedSub(&v32->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
        }
      }
      v33 = (volatile signed __int32 *)v37.pn.pi_;
      if ( v37.pn.pi_ )
      {
        if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v33 + 16LL))(
            v33,
            0.0,
            *(double *)&v3);
          if ( !_InterlockedSub(v33 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
        }
      }
      if ( (stru_29FDA00.value && !RBX::Players::isCloudEdit(v23) || RBX::Players::isCloudEdit(v23))
        && !BYTE5(child[12].weak_this_.px) )
      {
        RBX::shared_from<RBX::Player>(&v37, (RBX::Player *)child);
        v38 = v37;
        v37 = 0;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v23[6].guid,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v34, &v38));
        v35 = v38.pn.pi_;
        if ( v38.pn.pi_ )
        {
          if ( !_InterlockedSub(&v38.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v35->_vptr$sp_counted_base + 2))(
              v35,
              0.0,
              *(double *)&v3);
            if ( !_InterlockedSub(&v35->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
          }
        }
        v36 = (volatile signed __int32 *)v37.pn.pi_;
        if ( v37.pn.pi_ && !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v36 + 16LL))(
            v36,
            0.0,
            *(double *)&v3);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
      dword_2A1C000 = (*(_QWORD *)(*(_QWORD *)&v23[2].archivable + 8LL) - **(_QWORD **)&v23[2].archivable) >> 4;
    }
  }
}


// Address: 0x19e92b0 | Name: _ZN3RBX7Players17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Players::onPropertyChanged(
        RBX::Players *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  const RBX::Player *v2; // rdi
  int64_t UserID; // rdi

  if ( descriptor == &stru_2A69338 && stru_2A3DAA8.value )
  {
    v2 = (const RBX::Player *)*((_QWORD *)this + 44);
    if ( v2 )
    {
      UserID = RBX::Player::getUserID(v2);
      RBX::AppConfiguration::updateAppPolicy(UserID);
    }
    else
    {
      RBX::AppConfiguration::updateAppPolicy(-1);
    }
  }
}


// Address: 0x19e9300 | Name: _ZN3RBX7Players25DEPRECATED_callServerSaveEPNS_9DataModelERKNS_13SystemAddressEb
void __fastcall RBX::Players::DEPRECATED_callServerSave(
        RBX::Players *this,
        RBX::DataModel *dm,
        const RBX::SystemAddress *source,
        bool publish)
{
  bool Save; // dl
  __int64 *v7; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v8; // [rsp+0h] [rbp-28h] BYREF

  v8.target = source;
  v8.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  Save = RBX::DataModel::DEPRECATED_teamCreateSave(dm, publish);
  if ( publish )
    v7 = &qword_2863CC8;
  else
    v7 = &qword_2863D38;
  RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Players::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Players,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Players::*> *)v7,
    this,
    Save,
    &v8);
}


// Address: 0x19e9370 | Name: _ZN3RBX7Players18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::Players::processRemoteEvent(
        RBX::Players *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  RBX::Players *v6; // r12
  const RBX::Reflection::Type *v7; // rbx
  const RBX::Reflection::Type *v8; // rbx
  const RBX::Reflection::Type **v9; // rbx
  const RBX::Reflection::Type *v10; // rbp
  const RBX::Reflection::Type *v11; // rax
  unsigned __int8 *v12; // rbx
  const RBX::Reflection::Type **v13; // rbx
  const RBX::Reflection::Type *v14; // rbp
  const RBX::Reflection::Type *v15; // rax
  unsigned __int8 *v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int8 *v19; // rbx
  const RBX::Reflection::Variant *v20; // rdi
  __int64 v21; // rax
  int64_t v22; // rbx
  RBX::Players *i; // rax
  __int64 v24; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rsi
  RBX::DataModel *v27; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v28; // rdi
  void (__fastcall *v29)(_QWORD *, _QWORD *, __int64); // rax
  RBX::DataModel *v30; // rax
  RBX::DataModel *v31; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v32; // rdi
  void (__fastcall *v33)(_BYTE *, _BYTE *, __int64); // rax
  RBX::DataModel *v34; // rax
  RBX::DataModel *v35; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v36; // rdi
  void (__fastcall *v37)(_BYTE *, _BYTE *, __int64); // rax
  const RBX::Reflection::Type *v38; // rbx
  const RBX::Reflection::Type *v39; // rbx
  const RBX::Reflection::Type **v40; // rbx
  const RBX::Reflection::Type *v41; // rbp
  RBX::MessageType v42; // r15d
  const RBX::Reflection::Type **v43; // rbx
  const RBX::Reflection::Type *v44; // rbp
  const RBX::Reflection::Type *v45; // rax
  const RBX::Reflection::Type **v46; // rbx
  char *v47; // rdi
  RBX::SystemAddress v48; // rbp
  char *v49; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v50; // rdi
  void (__fastcall *v51)(_QWORD *, _QWORD *, __int64); // rax
  RBX::SystemAddress v52; // rbp
  char *v53; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v54; // rdi
  void (__fastcall *v55)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v56; // rax
  __int128 v57; // xmm0
  __int8 v58; // r14
  char *v59; // rbp
  char *v60; // r15
  size_t v61; // rax
  size_t v62; // rbx
  char *v63; // r13
  size_t v64; // rbp
  struct _Unwind_Exception *v65; // rax
  struct _Unwind_Exception *v66; // r15
  __int128 dest; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+10h] [rbp-108h]
  char *v69; // [rsp+18h] [rbp-100h]
  int v70; // [rsp+22h] [rbp-F6h]
  __int16 v71; // [rsp+26h] [rbp-F2h]
  char v72; // [rsp+28h] [rbp-F0h]
  int v73; // [rsp+29h] [rbp-EFh]
  __int16 v74; // [rsp+2Dh] [rbp-EBh]
  char v75; // [rsp+2Fh] [rbp-E9h]
  __m128i v76; // [rsp+30h] [rbp-E8h] BYREF
  char *s; // [rsp+40h] [rbp-D8h]
  RBX::DataModelJob::TaskType v78[2]; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD v79[3]; // [rsp+50h] [rbp-C8h] BYREF
  RBX::DataModelJob::TaskType v80[2]; // [rsp+68h] [rbp-B0h] BYREF
  _BYTE v81[24]; // [rsp+70h] [rbp-A8h] BYREF
  RBX::DataModelJob::TaskType v82[2]; // [rsp+88h] [rbp-90h] BYREF
  _QWORD v83[3]; // [rsp+90h] [rbp-88h] BYREF
  RBX::DataModelJob::TaskType v84[2]; // [rsp+A8h] [rbp-70h] BYREF
  _BYTE v85[24]; // [rsp+B0h] [rbp-68h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+C8h] [rbp-50h] BYREF
  _QWORD v87[9]; // [rsp+D0h] [rbp-48h] BYREF

  v6 = this;
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2863A28 )
  {
    if ( RBX::Players::isCloudEdit((const RBX::Instance *)this) )
    {
      v20 = *(const RBX::Reflection::Variant **)args;
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args == 112 && v20->_type->isNumber )
      {
        v21 = RBX::Reflection::Variant::get<long>(v20);
        if ( v6 )
        {
          v22 = v21;
          for ( i = (RBX::Players *)*((_QWORD *)v6 + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
            v6 = i;
          v24 = *((_QWORD *)v6 + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v6)->px;
            if ( px )
              RBX::Players::disconnectPlayer(v6, px, v22, 270, 0);
          }
        }
      }
      return;
    }
    goto LABEL_63;
  }
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2863A98 )
  {
    if ( RBX::Players::isCloudEdit((const RBX::Instance *)this) )
    {
      v27 = RBX::DataModel::get((RBX::Instance *)this);
      if ( v27 )
      {
        v87[0] = RBX::callServerStop;
        *(_QWORD *)taskType = (char *)off_292D4A8 + 1;
        v28.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
        v28.px = v27;
        RBX::DataModel::submitTask(v28, 1u);
        if ( *(_QWORD *)taskType )
        {
          if ( (taskType[0] & 1) == 0 )
          {
            v29 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
            if ( v29 )
              v29(v87, v87, 2);
          }
          *(_QWORD *)taskType = 0;
        }
      }
      return;
    }
    goto LABEL_63;
  }
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2863B08 )
  {
    if ( RBX::Players::isCloudEdit((const RBX::Instance *)this) )
    {
      v30 = RBX::DataModel::get((RBX::Instance *)this);
      if ( v30 )
      {
        v31 = v30;
        if ( stru_2A2C680.value )
        {
          *(_QWORD *)v84 = (char *)off_292BE68 + 1;
          v32.pn.pi_ = (boost::detail::sp_counted_base *)v84;
          v32.px = v30;
          RBX::DataModel::submitTask(v32, 1u);
          if ( *(_QWORD *)v84 )
          {
            if ( (v84[0] & 1) == 0 )
            {
              v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v84 & 0xFFFFFFFFFFFFFFFELL);
              if ( v33 )
                v33(v85, v85, 2);
            }
            *(_QWORD *)v84 = 0;
          }
        }
        else
        {
          v48 = *source;
          v49 = (char *)operator new(0x28u);
          *(_OWORD *)v49 = (unsigned __int64)RBX::Players::DEPRECATED_callServerSave;
          *((_QWORD *)v49 + 2) = this;
          *((RBX::SystemAddress *)v49 + 3) = v48;
          v49[32] = 1;
          v49[39] = v75;
          *(_WORD *)(v49 + 37) = v74;
          *(_DWORD *)(v49 + 33) = v73;
          v83[0] = v49;
          *(_QWORD *)v82 = off_292D4F0;
          v50.pn.pi_ = (boost::detail::sp_counted_base *)v82;
          v50.px = v31;
          RBX::DataModel::submitTask(v50, 1u);
          if ( *(_QWORD *)v82 )
          {
            if ( (v82[0] & 1) == 0 )
            {
              v51 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v82 & 0xFFFFFFFFFFFFFFFELL);
              if ( v51 )
                v51(v83, v83, 2);
            }
            *(_QWORD *)v82 = 0;
          }
        }
      }
      return;
    }
    goto LABEL_63;
  }
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2863B78 )
  {
    if ( RBX::Players::isCloudEdit((const RBX::Instance *)this) )
    {
      v34 = RBX::DataModel::get((RBX::Instance *)this);
      if ( v34 )
      {
        v35 = v34;
        if ( stru_2A2C680.value )
        {
          *(_QWORD *)v80 = (char *)off_292BE88 + 1;
          v36.pn.pi_ = (boost::detail::sp_counted_base *)v80;
          v36.px = v34;
          RBX::DataModel::submitTask(v36, 1u);
          if ( *(_QWORD *)v80 )
          {
            if ( (v80[0] & 1) == 0 )
            {
              v37 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v80 & 0xFFFFFFFFFFFFFFFELL);
              if ( v37 )
                v37(v81, v81, 2);
            }
            *(_QWORD *)v80 = 0;
          }
        }
        else
        {
          v52 = *source;
          v53 = (char *)operator new(0x28u);
          *(_OWORD *)v53 = (unsigned __int64)RBX::Players::DEPRECATED_callServerSave;
          *((_QWORD *)v53 + 2) = this;
          *((RBX::SystemAddress *)v53 + 3) = v52;
          v53[32] = 0;
          v53[39] = v72;
          *(_WORD *)(v53 + 37) = v71;
          *(_DWORD *)(v53 + 33) = v70;
          v79[0] = v53;
          *(_QWORD *)v78 = off_292D4F0;
          v54.pn.pi_ = (boost::detail::sp_counted_base *)v78;
          v54.px = v35;
          RBX::DataModel::submitTask(v54, 1u);
          if ( *(_QWORD *)v78 )
          {
            if ( (v78[0] & 1) == 0 )
            {
              v55 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v78 & 0xFFFFFFFFFFFFFFFELL);
              if ( v55 )
                v55(v79, v79, 2);
            }
            *(_QWORD *)v78 = 0;
          }
        }
      }
      return;
    }
    goto LABEL_63;
  }
  if ( descriptor != (const RBX::Reflection::EventDescriptor *)&qword_2863BE8 )
  {
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2863C58
      && RBX::Players::isCloudEdit((const RBX::Instance *)this)
      && RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
    {
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 224 )
        return;
      v7 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v7 )
        return;
      v8 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v8 )
        return;
      v9 = *(const RBX::Reflection::Type ***)args;
      v10 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<std::string>() == v10 )
      {
        v11 = v9[1];
        v12 = (unsigned __int8 *)(v9 + 2);
        if ( !v11 )
          v12 = 0;
        std::operator+<char>((__int64)&dest, v12, " applied edits to script ");
        v13 = *(const RBX::Reflection::Type ***)args;
        v14 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v14 )
          RBX::throw_runtime_error("Variant cast failed");
        v15 = v13[15];
        v16 = (unsigned __int8 *)(v13 + 16);
        if ( !v15 )
          v16 = 0;
        v17 = *v16;
        if ( (v17 & 1) != 0 )
        {
          v18 = *((_QWORD *)v16 + 1);
          v19 = (unsigned __int8 *)*((_QWORD *)v16 + 2);
        }
        else
        {
          v19 = v16 + 1;
          v18 = v17 >> 1;
        }
        v56 = std::string::append(&dest, v19, v18);
        s = *(char **)(v56 + 16);
        v76 = _mm_loadu_si128((const __m128i *)v56);
        v57 = 0;
        *(_OWORD *)v56 = 0;
        *(_QWORD *)(v56 + 16) = 0;
        if ( (dest & 1) != 0 )
        {
          operator delete(ptr);
          v57 = 0;
        }
        v58 = v76.m128i_i8[0];
        v59 = s;
        v60 = &v76.m128i_i8[1];
        if ( (v76.m128i_i8[0] & 1) != 0 )
          v60 = s;
        dest = v57;
        ptr = 0;
        v61 = strlen(v60);
        if ( v61 >= 0xFFFFFFFFFFFFFFF0LL )
        {
          v69 = v59;
          std::__basic_string_common<true>::__throw_length_error(&dest);
          v66 = v65;
          if ( (v58 & 1) != 0 )
          {
            operator delete(v69);
            _Unwind_Resume(v66);
          }
          _Unwind_Resume(v65);
        }
        v62 = v61;
        if ( v61 >= 0x17 )
        {
          v69 = v59;
          v64 = (v61 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v63 = (char *)operator new(v64);
          ptr = v63;
          *(_QWORD *)&dest = v64 | 1;
          *((_QWORD *)&dest + 1) = v62;
          v59 = v69;
        }
        else
        {
          LOBYTE(dest) = 2 * v61;
          v63 = (char *)&dest + 1;
          if ( !v61 )
          {
LABEL_86:
            v63[v62] = 0;
            RBX::Players::sendCloudEditMessage(this, MESSAGE_OUTPUT, (const std::string *)&dest);
            if ( (dest & 1) != 0 )
              operator delete(ptr);
            if ( (v58 & 1) != 0 )
            {
              v47 = v59;
              goto LABEL_90;
            }
            return;
          }
        }
        memcpy(v63, v60, v62);
        goto LABEL_86;
      }
LABEL_91:
      RBX::throw_runtime_error("Variant cast failed");
    }
LABEL_63:
    RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
    return;
  }
  if ( !RBX::Players::isCloudEdit((const RBX::Instance *)this)
    || !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    goto LABEL_63;
  }
  if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 224 )
    return;
  v38 = **(const RBX::Reflection::Type ***)args;
  if ( RBX::Reflection::Type::getSingleton<RBX::MessageType>() != v38 )
    return;
  v39 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v39 )
    return;
  v40 = *(const RBX::Reflection::Type ***)args;
  v41 = **(const RBX::Reflection::Type ***)args;
  if ( RBX::Reflection::Type::getSingleton<RBX::MessageType>() != v41 )
    goto LABEL_91;
  v42 = *((_DWORD *)v40 + 4);
  v43 = *(const RBX::Reflection::Type ***)args;
  v44 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v44 )
    goto LABEL_91;
  v45 = v43[15];
  v46 = v43 + 16;
  if ( !v45 )
    v46 = 0;
  std::string::basic_string(&v76, v46);
  RBX::StandardOut::print(v42, (const std::string *)&v76, RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( (v76.m128i_i8[0] & 1) != 0 )
  {
    v47 = s;
LABEL_90:
    operator delete(v47);
  }
}


// Address: 0x19e9d00 | Name: _ZN3RBX7Players16disconnectPlayerElib
void __fastcall RBX::Players::disconnectPlayer(RBX::Players *this, int64_t userId, int reason, bool desireReport)
{
  RBX::Players *v7; // rbx
  RBX::Players *i; // rax
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rsi

  if ( this )
  {
    v7 = this;
    for ( i = (RBX::Players *)*((_QWORD *)this + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
      v7 = i;
    v9 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v7)->px;
      if ( px )
        RBX::Players::disconnectPlayer(v7, px, userId, reason, desireReport);
    }
  }
}


// Address: 0x19e9da0 | Name: _ZN3RBXL14callServerStopEPNS_9DataModelE
void __fastcall RBX::callServerStop(RBX::DataModel *dm)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  px = RBX::ServiceProvider::refByClass<RBX::Network::Server>((RBX::DataModel *)((char *)dm + 136))->px;
  if ( px )
    RBX::Network::Server::stop((RBX::Network::Server *)px, 1000);
}


// Address: 0x19e9dd0 | Name: _ZN3RBX7Players25reportScriptSecurityErrorElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_
void RBX::Players::reportScriptSecurityError()
{
  ;
}


// Address: 0x19e9de0 | Name: _ZN3RBX7Players10killPlayerEl
void __fastcall RBX::Players::killPlayer(RBX::Players *this, int64_t userId)
{
  float v2; // xmm1_4
  __int64 v3; // r14
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax
  RBX::Humanoid ***v8; // rax
  RBX::Humanoid **v9; // rbx
  RBX::Humanoid **v10; // r15
  RBX::Humanoid *v11; // r14
  __int64 v12; // r12
  RBX::Reflection::ClassDescriptor *v13; // rax
  __int64 v14; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v15; // [rsp+10h] [rbp-28h]

  RBX::Players::getPlayerByID((__int64)&v14, this, userId);
  v3 = v14;
  if ( v14 )
  {
    v4 = *(_QWORD *)(v14 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v3 = 0;
  }
  else
  {
    v3 = 0;
  }
  v6 = v15;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v3 )
  {
    v7 = *(_QWORD *)(v3 + 160);
    if ( v7 )
    {
      v8 = *(RBX::Humanoid ****)(v7 + 72);
      if ( v8 )
      {
        v9 = *v8;
        v10 = v8[1];
        if ( *v8 != v10 )
        {
          while ( 1 )
          {
            v11 = *v9;
            if ( *v9 )
            {
              v12 = *((_QWORD *)v11 + 3);
              v13 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
                break;
            }
            v9 += 2;
            if ( v10 == v9 )
              return;
          }
          RBX::Humanoid::setHealth(v11, (__m128i)0LL, v2);
        }
      }
    }
  }
}


// Address: 0x19e9f30 | Name: _ZN3RBX7Players16disconnectPlayerERNS_8InstanceElib
void __fastcall RBX::Players::disconnectPlayer(
        RBX::Players *this,
        RBX::Instance *instance,
        int64_t userId,
        int reason,
        bool desireReport)
{
  __int64 v5; // r14
  unsigned __int64 i; // r15
  _QWORD *px; // rax
  RBX::Network::CheatHandlingServerReplicator *v8; // r13
  __int64 v9; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  const RBX::Player *v13; // rax
  const RBX::Instance *v14; // r12
  int64_t v15; // rax
  __int128 v18; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  char v20; // [rsp+28h] [rbp-50h] BYREF
  char v21[7]; // [rsp+29h] [rbp-4Fh] BYREF
  __int128 v22; // [rsp+30h] [rbp-48h]
  int64_t v23; // [rsp+40h] [rbp-38h]

  v23 = userId;
  v5 = 0;
  for ( i = 0; ; ++i )
  {
    px = instance->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v8 = *(RBX::Network::CheatHandlingServerReplicator **)(*px + v5);
    if ( v8 )
    {
      v9 = *((_QWORD *)v8 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        if ( desireReport )
        {
          v11 = *((_QWORD *)v8 + 3);
          v12 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12 + 364) )
            RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToInflux(
              v8,
              RBX::Network::ServerReplicator::KickTime::kAfterJoin,
              "FromClient",
              1,
              0);
        }
        v13 = (const RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)v8 + 328LL))(v8);
        if ( v13 )
        {
          v14 = (const RBX::Instance *)v13;
          v15 = RBX::Player::getUserID(v13);
          if ( v15 == v23 )
          {
            if ( byte_2A34B40 )
              FLog::FastLog(byte_2A34B40, "Players service requests player disconnect", 0);
            if ( RBX::Players::frontendProcessing(v14, 1) )
            {
              v22 = 0;
              v20 = 12;
              strcpy(v21, "server");
              v18 = 0;
              ptr = 0;
              ptr = operator new(0x30u);
              v18 = xmmword_3E9940;
              strcpy((char *)ptr, "Player service requests player disconnect");
              RBX::Network::Replicator::sendDisconnectionSignal(
                (__int64)v8,
                (__int64)&v20,
                0,
                (__int64)&v18,
                0xFFFFFFFF);
              if ( (v18 & 1) != 0 )
                operator delete(ptr);
              if ( (v20 & 1) != 0 )
                operator delete(*((void **)&v22 + 1));
            }
            RBX::Network::Replicator::requestDisconnect(v8, reason, 0);
          }
        }
      }
    }
    v5 += 16;
  }
}


// Address: 0x19ea190 | Name: _ZN3RBX7Players13luaKickPlayerEPNS_6PlayerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Players::luaKickPlayer(RBX::Players *this, RBX::Player *player, const std::string *message)
{
  const std::string *v3; // r12
  RBX::Players *v4; // r13
  RBX::Players *v5; // rax
  RBX::Players *v6; // rbx
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v9; // rax
  RBX::Players *v10; // rbx
  __int64 v11; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::Reflection::ClassDescriptor *v13; // rax
  unsigned __int8 v14; // bp
  bool v15; // bl
  unsigned __int64 v16; // rax
  char v17; // bl
  boost::detail::sp_counted_base *UserID; // r14
  RBX::Players *i; // rax
  __int64 v20; // rbx
  RBX::Reflection::ClassDescriptor *v21; // rax
  RBX::TimerService *v22; // rbx
  boost::weak_ptr<RBX::Instance> v23; // rdx
  bool v24; // r9
  void *p_functor; // rsi
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v28; // rdi
  boost::weak_ptr<RBX::Instance> v29; // rdi
  bool v30; // cl
  boost::detail::sp_counted_base *v31; // rdi
  std::runtime_error *exception; // r14
  _BYTE f[48]; // [rsp+0h] [rbp-118h] BYREF
  void *v34; // [rsp+30h] [rbp-E8h]
  RBX::Instance *r; // [rsp+38h] [rbp-E0h]
  __int128 v36; // [rsp+40h] [rbp-D8h] BYREF
  void *v37; // [rsp+50h] [rbp-C8h]
  boost::weak_ptr<RBX::Instance> weakReplicatorRoot; // [rsp+60h] [rbp-B8h] BYREF
  boost::weak_ptr<RBX::Instance> a1; // [rsp+70h] [rbp-A8h] BYREF
  boost::function0<void>_0 v40; // [rsp+80h] [rbp-98h] BYREF
  __m128i v41; // [rsp+A0h] [rbp-78h] BYREF
  void *ptr; // [rsp+B0h] [rbp-68h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+B8h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Instance>,long,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Instance> >,boost::_bi::value<long>,boost::_bi::value<bool> > > v44; // [rsp+C0h] [rbp-58h] BYREF

  if ( !this )
    goto LABEL_24;
  v3 = message;
  v4 = this;
  v5 = (RBX::Players *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    do
    {
      v6 = v5;
      v5 = (RBX::Players *)*((_QWORD *)v5 + 11);
    }
    while ( v5 );
  }
  else
  {
    v6 = this;
  }
  v7 = *((_QWORD *)v6 + 3);
  r = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    r = RBX::ServiceProvider::refByClass<RBX::Network::Client>(v6)->px;
  v9 = (RBX::Players *)*((_QWORD *)this + 11);
  if ( v9 )
  {
    do
    {
      v10 = v9;
      v9 = (RBX::Players *)*((_QWORD *)v9 + 11);
    }
    while ( v9 );
  }
  else
  {
    v10 = this;
  }
  v11 = *((_QWORD *)v10 + 3);
  px = 0;
  v13 = Class_getDescriptorPtr(0);
  message = (const std::string *)*((unsigned __int16 *)v13 + 363);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)message <= *((unsigned __int16 *)v13 + 364) )
    px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v10)->px;
  if ( r )
  {
    if ( *((RBX::Player **)this + 44) == player )
    {
      if ( !px )
      {
        v14 = 1;
        v15 = 0;
        goto LABEL_20;
      }
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Cannot kick because of unkonwn network configuration");
    }
    else
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Cannot kick a non-local Player from a LocalScript");
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v15 = px != 0;
  if ( !px )
  {
LABEL_24:
    *((_BYTE *)player + 57) = 0;
    (*(void (__fastcall **)(RBX::Player *, RBX::Player *, const std::string *))(*(_QWORD *)player + 88LL))(
      player,
      player,
      message);
    return;
  }
  v14 = 0;
LABEL_20:
  std::string::basic_string(f, v3);
  v16 = *(unsigned __int8 *)v3;
  if ( (v16 & 1) != 0 )
  {
    if ( *((_QWORD *)v3 + 1) )
      goto LABEL_22;
  }
  else if ( v16 >> 1 )
  {
LABEL_22:
    std::operator+<char>(&f[32], "You were kicked from this game: ", v3);
    if ( (f[0] & 1) != 0 )
    {
      **(_BYTE **)&f[16] = 0;
      *(_QWORD *)&f[8] = 0;
    }
    else
    {
      *(_WORD *)f = 0;
    }
    std::string::reserve(f, 0);
    *(_QWORD *)&f[16] = v34;
    *(_OWORD *)f = *(_OWORD *)&f[32];
    if ( !v15 )
      goto LABEL_35;
LABEL_27:
    RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(player);
    if ( stru_29FB4C0.value )
      RBX::Network::Server::sendLuaKickMessageBeforeDisco((RBX::Network::Server *)px, player, (const std::string *)f);
    if ( !stru_2A691A8.value )
    {
      std::string::basic_string(&v41, f);
      *(_QWORD *)&f[32] = &RemoteAddressAsRbxAddress;
      *(_DWORD *)&f[40] = 0;
      RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::Player::*>::replicateEvent(
        (__int64)RBX::Player::event_setShutdownMessage,
        (__int64)player,
        &v41,
        (__int64)&f[32]);
      if ( (v41.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
    }
    v17 = 1;
    goto LABEL_40;
  }
  std::string::assign(f, "You were kicked from this game: Unspecified reason");
  if ( v15 )
    goto LABEL_27;
LABEL_35:
  std::string::basic_string(&v36, f);
  *(_OWORD *)&f[32] = v36;
  v34 = v37;
  v36 = 0;
  v37 = 0;
  rbx::signal<void ()(std::string)>::operator()(
    (rbx::signals::slot_base **)((char *)player + unk_2862CD8),
    (__int64)&f[32]);
  if ( (f[32] & 1) != 0 )
    operator delete(v34);
  if ( (v36 & 1) != 0 )
    operator delete(v37);
  v17 = 0;
LABEL_40:
  if ( v14 )
    px = r;
  UserID = (boost::detail::sp_counted_base *)RBX::Player::getUserID(player);
  if ( v17 )
  {
    for ( i = (RBX::Players *)*((_QWORD *)this + 11); i; i = (RBX::Players *)*((_QWORD *)i + 11) )
      v4 = i;
    v20 = *((_QWORD *)v4 + 3);
    v21 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)v21 + 363) <= *((unsigned __int16 *)v21
                                                                                              + 364) )
    {
      v22 = RBX::ServiceProvider::create<RBX::TimerService>(v4);
      if ( v22 )
      {
        RBX::weak_from<RBX::Instance>(&a1.px, px);
        v23.px = (boost::weak_ptr<RBX::Instance>::element_type *)&a1;
        v23.pn.pi_ = UserID;
        boost::bind<void,boost::weak_ptr<RBX::Instance>,long,bool,boost::weak_ptr<RBX::Instance>,long,bool>(
          &v44,
          RBX::luaKickHelper,
          v23,
          v14,
          v24);
        boost::function0<void>::function0<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Instance>,long,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Instance>>,boost::_bi::value<long>,boost::_bi::value<bool>>>>(
          &v40,
          *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Instance>,long,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Instance> >,boost::_bi::value<long>,boost::_bi::value<bool> > > *)f,
          (boost::enable_if_c<true,int>::type)&v44);
        p_functor = &v40;
        RBX::TimerService::delay(v22, *(boost::function0<void>_0 *)f, 1.0);
        if ( v40.vtable )
        {
          if ( ((__int64)v40.vtable & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v40.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
            {
              p_functor = &v40.functor;
              v26(&v40.functor, &v40.functor, 2);
            }
          }
          v40.vtable = 0;
        }
        pi = v44.l_.a1_.t_.pn.pi_;
        if ( v44.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v44.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))pi->_vptr$sp_counted_base + 3))(
            pi,
            p_functor);
        v28 = a1.pn.pi_;
        if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v28->_vptr$sp_counted_base + 3))(
            v28,
            p_functor);
      }
    }
  }
  else
  {
    RBX::weak_from<RBX::Instance>(&weakReplicatorRoot.px, px);
    v29.px = (boost::weak_ptr<RBX::Instance>::element_type *)&weakReplicatorRoot;
    v29.pn.pi_ = UserID;
    RBX::luaKickHelper(v29, v14, v30);
    v31 = weakReplicatorRoot.pn.pi_;
    if ( weakReplicatorRoot.pn.pi_ && !_InterlockedSub(&weakReplicatorRoot.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
  }
  if ( (f[0] & 1) != 0 )
    operator delete(*(void **)&f[16]);
}


// Address: 0x19ea7c0 | Name: _ZN3RBXL13luaKickHelperEN5boost8weak_ptrINS_8InstanceEEElb
void __fastcall RBX::luaKickHelper(boost::weak_ptr<RBX::Instance> weakReplicatorRoot, int64_t userId, bool immediate)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int (**v6)(void); // r12
  __int64 v7; // r15
  unsigned __int64 i; // r14
  int (*v9)(void); // rax
  RBX::Network::Replicator *v10; // r13
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *v13; // rsi
  int64_t v14; // rax
  RBX::Network::Replicator *v15; // rbp
  volatile signed __int32 *v16; // rbp
  volatile signed __int32 *v17; // rbp
  char v18; // [rsp+Ch] [rbp-8Ch]
  __int128 v19; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  RBX::Network::Replicator *v21; // [rsp+28h] [rbp-70h] BYREF
  volatile signed __int32 *v22; // [rsp+30h] [rbp-68h]
  char v23; // [rsp+38h] [rbp-60h] BYREF
  char v24[7]; // [rsp+39h] [rbp-5Fh] BYREF
  __int128 v25; // [rsp+40h] [rbp-58h]
  RBX::Instance *context; // [rsp+50h] [rbp-48h] BYREF
  volatile signed __int32 *v27; // [rsp+58h] [rbp-40h]
  boost::detail::sp_counted_base *pi; // [rsp+60h] [rbp-38h]

  v18 = userId;
  pi = weakReplicatorRoot.pn.pi_;
  px = (volatile signed __int32 *)weakReplicatorRoot.px->weak_this_.px;
  if ( px )
  {
    v4 = *((_DWORD *)px + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(px + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = weakReplicatorRoot.px->_vptr$EventSource;
        if ( weakReplicatorRoot.px->_vptr$EventSource )
        {
          v7 = 0;
          for ( i = 0; ; ++i )
          {
            v9 = v6[9];
            if ( !v9 || i >= (__int64)(*((_QWORD *)v9 + 1) - *(_QWORD *)v9) >> 4 )
              break;
            v10 = *(RBX::Network::Replicator **)(*(_QWORD *)v9 + v7);
            if ( !v10
              || (v11 = *((_QWORD *)v10 + 3),
                  DescriptorPtr = Class_getDescriptorPtr(0),
                  *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
            {
              v10 = 0;
            }
            RBX::shared_from<RBX::Network::Replicator>(&v21, v10);
            if ( v21 )
            {
              v13 = (RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)v21 + 328LL))(v21);
              RBX::shared_from<RBX::Player>(&context, v13);
              if ( context )
              {
                v14 = RBX::Player::getUserID((const RBX::Player *)context);
                if ( (boost::detail::sp_counted_base *)v14 == pi )
                {
                  if ( byte_2A34B40 )
                    FLog::FastLog(byte_2A34B40, "Players service requests player disconnect", 0);
                  if ( RBX::Players::frontendProcessing(context, 1) )
                  {
                    v15 = v21;
                    v25 = 0;
                    v23 = 12;
                    strcpy(v24, "server");
                    v19 = 0;
                    ptr = 0;
                    ptr = operator new(0x30u);
                    v19 = xmmword_3E9940;
                    strcpy((char *)ptr, "Player service requests player disconnect");
                    RBX::Network::Replicator::sendDisconnectionSignal(
                      (__int64)v15,
                      (__int64)&v23,
                      0,
                      (__int64)&v19,
                      0x10Bu);
                    if ( (v19 & 1) != 0 )
                      operator delete(ptr);
                    if ( (v23 & 1) != 0 )
                      operator delete(*((void **)&v25 + 1));
                  }
                  RBX::Network::Replicator::requestDisconnect(v21, 267, v18);
                }
              }
              v16 = v27;
              if ( v27 )
              {
                if ( !_InterlockedSub(v27 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                  if ( !_InterlockedSub(v16 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
                }
              }
            }
            v17 = v22;
            if ( v22 )
            {
              if ( !_InterlockedSub(v22 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                if ( !_InterlockedSub(v17 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              }
            }
            v7 += 16;
          }
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x19eab70 | Name: _ZN3RBX7Players28removeAllPlayersWhenShutdownEv
void __fastcall RBX::Players::removeAllPlayersWhenShutdown(RBX::Players *this)
{
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v1; // rbx
  __int64 i; // r12
  void *v3; // rax
  boost::detail::sp_counted_base *v4; // rcx
  _QWORD *v5; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v7; // rbp
  RBX::Instance **v8; // rbp
  RBX::Instance *v9; // rdi
  volatile signed __int32 *v10; // rbx
  RBX::Instance **v11; // r14
  volatile signed __int32 *v12; // rbx
  RBX::Instance **v13; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v15; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::Player> __x; // [rsp+20h] [rbp-48h] BYREF

  v1 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 312));
  *(_OWORD *)ptr = 0;
  v15 = 0;
  std::vector<boost::shared_ptr<RBX::Player>>::reserve(
    (std::vector<boost::shared_ptr<RBX::Player>> *)ptr,
    (__int64)(*((_QWORD *)v1->px + 1) - *(_QWORD *)v1->px) >> 4);
  for ( i = *(_QWORD *)v1->px; i != *((_QWORD *)v1->px + 1); i += 16 )
  {
    if ( *(_QWORD *)i
      && (v3 = __dynamic_cast(
                 *(const void **)i,
                 (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                 (const struct __class_type_info *)&`typeinfo for'RBX::Player,
                 0)) != 0 )
    {
      __x.px = v3;
      v4 = *(boost::detail::sp_counted_base **)(i + 8);
      __x.pn.pi_ = v4;
      if ( v4 )
        _InterlockedAdd(&v4->use_count_, 1u);
      v5 = ptr[1];
      if ( ptr[1] == v15 )
      {
        std::vector<boost::shared_ptr<RBX::Player>>::__push_back_slow_path<boost::shared_ptr<RBX::Player> const&>(
          (std::vector<boost::shared_ptr<RBX::Player>> *)ptr,
          &__x);
      }
      else
      {
        *(_QWORD *)ptr[1] = v3;
        pi = __x.pn.pi_;
        v5[1] = __x.pn.pi_;
        if ( pi )
        {
          _InterlockedAdd(&pi->use_count_, 1u);
          v5 = ptr[1];
        }
        ptr[1] = v5 + 2;
      }
    }
    else
    {
      __x = 0;
    }
    v7 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
  }
  v8 = (RBX::Instance **)ptr[0];
  if ( ptr[0] == ptr[1] )
  {
    v11 = (RBX::Instance **)ptr[0];
    if ( !ptr[0] )
      return;
    goto LABEL_29;
  }
  do
  {
    v9 = *v8;
    v10 = (volatile signed __int32 *)v8[1];
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    if ( v9 )
      RBX::Instance::setParentInternal(v9, 0, 0);
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v8 += 2;
  }
  while ( v8 != ptr[1] );
  v11 = (RBX::Instance **)ptr[0];
  if ( ptr[0] )
  {
LABEL_29:
    if ( v8 == v11 )
    {
      v13 = v11;
    }
    else
    {
      do
      {
        v12 = (volatile signed __int32 *)*(v8 - 1);
        if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
        v8 -= 2;
      }
      while ( v11 != v8 );
      v13 = (RBX::Instance **)ptr[0];
    }
    ptr[1] = v11;
    operator delete(v13);
  }
}


// Address: 0x19eaea0 | Name: _ZN3RBX7Players29dispatchCallbacksWhenShutdownEv
void __fastcall RBX::Players::dispatchCallbacksWhenShutdown(RBX::Players *this)
{
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v1; // r13
  unsigned __int64 v2; // rdx
  __int64 i; // rbp
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<RBX::Player>::element_type *v7; // rax
  boost::detail::sp_counted_base *v8; // rcx
  _QWORD *v9; // rcx
  boost::detail::sp_counted_base *pi; // rax
  __int64 *j; // rbp
  __int64 v12; // rax
  boost::detail::sp_counted_base *v13; // r13
  boost::detail::sp_counted_base *v14; // rbx
  char *v15; // r14
  char *v16; // rbp
  volatile signed __int32 *v17; // rbx
  void *v18; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  void *v20; // [rsp+10h] [rbp-68h]
  boost::shared_ptr<RBX::Player> __x; // [rsp+20h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+38h] [rbp-40h] BYREF

  v1 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 312));
  *(_OWORD *)ptr = 0;
  v20 = 0;
  std::vector<boost::shared_ptr<RBX::Player>>::reserve(
    (std::vector<boost::shared_ptr<RBX::Player>> *)ptr,
    (__int64)(*((_QWORD *)v1->px + 1) - *(_QWORD *)v1->px) >> 4);
  for ( i = *(_QWORD *)v1->px; i != *((_QWORD *)v1->px + 1); i += 16 )
  {
    if ( *(_QWORD *)i
      && (v4 = *(_QWORD *)(*(_QWORD *)i + 24LL),
          DescriptorPtr = Class_getDescriptorPtr(0),
          v2 = *((unsigned __int16 *)DescriptorPtr + 363),
          *(unsigned __int16 *)(v4 + 726) - (unsigned int)v2 <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      v7 = *(boost::shared_ptr<RBX::Player>::element_type **)i;
      __x.px = *(boost::shared_ptr<RBX::Player>::element_type **)i;
      v8 = *(boost::detail::sp_counted_base **)(i + 8);
      __x.pn.pi_ = v8;
      if ( v8 )
        _InterlockedAdd(&v8->use_count_, 1u);
      if ( v7 )
      {
        v9 = ptr[1];
        if ( ptr[1] == v20 )
        {
          std::vector<boost::shared_ptr<RBX::Player>>::__push_back_slow_path<boost::shared_ptr<RBX::Player> const&>(
            (std::vector<boost::shared_ptr<RBX::Player>> *)ptr,
            &__x);
        }
        else
        {
          *(_QWORD *)ptr[1] = v7;
          pi = __x.pn.pi_;
          v9[1] = __x.pn.pi_;
          if ( pi )
          {
            _InterlockedAdd(&pi->use_count_, 1u);
            v9 = ptr[1];
          }
          ptr[1] = v9 + 2;
        }
      }
    }
    else
    {
      __x = 0;
    }
    v6 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
  }
  for ( j = (__int64 *)ptr[0]; j != ptr[1]; j += 2 )
  {
    v12 = *j;
    v13 = (boost::detail::sp_counted_base *)j[1];
    if ( v13 )
      _InterlockedAdd(&v13->use_count_, 1u);
    if ( v12 )
    {
      *(_BYTE *)(v12 + 1551) = 1;
      args.px = (boost::shared_ptr<RBX::Instance>::element_type *)v12;
      args.pn.pi_ = v13;
      if ( v13 )
        _InterlockedAdd(&v13->use_count_, 1u);
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 94,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &args));
      v14 = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
          if ( !_InterlockedSub(&v14->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
        }
      }
    }
    if ( v13 )
    {
      if ( !_InterlockedSub(&v13->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
  }
  rbx::signals::signal_base::disconnectAll((rbx::signals::signal_base *)this + 94);
  v15 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v16 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v18 = ptr[0];
    }
    else
    {
      do
      {
        v17 = (volatile signed __int32 *)*((_QWORD *)v16 - 1);
        if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
        v16 -= 16;
      }
      while ( v15 != v16 );
      v18 = ptr[0];
    }
    ptr[1] = v15;
    operator delete(v18);
  }
}


// Address: 0x19eb2a0 | Name: _ZN3RBX7Players11hashMatchesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::Players::hashMatches(RBX::Players *this, const std::string *hash)
{
  char v2; // bl
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-20h] BYREF

  v2 = 1;
  if ( !stru_2A34AD8.value )
  {
    if ( byte_285E000 )
      FLog::FastLogS(byte_285E000, "Checking hash: %s", hash);
    v4.m = &stru_2A6A270;
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    v2 = std::__tree<std::string>::find<std::string>(&stru_2A6A258, hash).__ptr_ != &stru_2A6A258.__pair1_.__value_;
    if ( v4.is_locked )
      boost::mutex::unlock(v4.m);
  }
  return v2;
}


// Address: 0x19eb360 | Name: _ZN3RBX7Players19onRemoteSysStatsLuaElRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_b
void __fastcall RBX::Players::onRemoteSysStatsLua(
        RBX::Players *this,
        int64_t userId,
        const std::string *stat,
        const std::string *message,
        bool desireKick)
{
  void *v8[9]; // [rsp+0h] [rbp-48h] BYREF

  strcpy((char *)&v8[2] + 1, "oin");
  BYTE5(v8[2]) = 0;
  HIWORD(v8[2]) = 0;
  strcpy((char *)v8, "&AntiCheat-After");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v8, 1, 0);
  if ( ((__int64)v8[0] & 1) != 0 )
    operator delete(v8[2]);
  RBX::Players::onRemoteSysStats(this, userId, stat, message, desireKick, 1);
}


// Address: 0x19eb410 | Name: _ZN3RBX7Players16onRemoteSysStatsElRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_bb
void __fastcall RBX::Players::onRemoteSysStats(
        RBX::Players *this,
        int64_t userId,
        const std::string *stat,
        const std::string *message,
        bool desireKick,
        bool fromClient)
{
  int v6; // r8d
  void **v9; // rbp
  void **v10; // rbx
  bool v11; // cc
  void **v12; // rax
  char *v13; // r12
  __int64 v14; // rax
  std::__tree_node_base<void *> *v15; // rsi
  std::__tree<std::string>::iterator v16; // r15
  RBX::Instance *v17; // r12
  void **v18; // r13
  bool v19; // cc
  void **v20; // rax
  char *v21; // rbp
  RBX::Instance *v22; // rbx
  rbx::signals::slot_base *v23; // rax
  std::__tree_node_base<void *> *v24; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *> *v25; // rbp
  bool v26; // zf
  RBX::Instance *v27; // rbp
  unsigned __int8 *v28; // rsi
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v32; // rdi
  RBX::Instance *px; // rsi
  bool v34; // r8
  FLog::Channel v35; // bl
  const char *v36; // rcx
  const char *v37; // r8
  void **v38; // rax
  void **v39; // rbx
  bool v40; // cc
  void **v41; // rcx
  char *v42; // r12
  rbx::signals::slot_base *v43; // rax
  std::__tree_node_base<void *> *v44; // rsi
  _QWORD **v45; // r15
  std::__tree<std::string>::__node_base_pointer *v46; // rax
  RBX::Instance *v47; // rbp
  bool IsPresent; // al
  const std::string *v49; // rbx
  RBX::DataModel *v50; // rax
  unsigned __int64 v51; // rdx
  _DWORD *v52; // rax
  bool v53; // al
  std::__tree<std::string>::__node_base_pointer *v54; // r13
  std::__tree_node_base<void *> *v55; // rax
  std::__tree<std::string>::__parent_pointer v56; // rcx
  _QWORD *v57; // rcx
  const std::string *v58; // rcx
  const char *v59; // rcx
  const char *v60; // rbx
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v62; // rbx
  RBX::Reflection::ClassDescriptor *v63; // rax
  void ***v64; // [rsp+0h] [rbp-88h]
  const std::string *v65; // [rsp+8h] [rbp-80h]
  __int128 v66; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  int v68; // [rsp+34h] [rbp-54h]
  RBX::Instance *context; // [rsp+38h] [rbp-50h]
  const std::string *v70; // [rsp+40h] [rbp-48h]
  _BOOL4 v71; // [rsp+4Ch] [rbp-3Ch]
  std::__tree<std::string>::__parent_pointer __parent; // [rsp+50h] [rbp-38h] BYREF

  LOBYTE(v6) = byte_2A6A298 & desireKick;
  v68 = v6;
  v9 = (void **)*((_QWORD *)this + 128);
  v64 = (void ***)((char *)this + 1024);
  v71 = fromClient;
  if ( v9 )
  {
    v10 = (void **)((char *)this + 1024);
    v11 = (__int64)v9[4] < userId;
    if ( (__int64)v9[4] <= userId )
      goto LABEL_7;
    while ( 1 )
    {
      v12 = (void **)*v9;
      v10 = v9;
      if ( !*v9 )
        break;
      while ( 1 )
      {
        v9 = v12;
        v11 = (__int64)v12[4] < userId;
        if ( (__int64)v12[4] > userId )
          break;
LABEL_7:
        if ( v11 )
        {
          v10 = v9 + 1;
          v12 = (void **)v9[1];
          if ( v12 )
            continue;
        }
        goto LABEL_11;
      }
    }
    v10 = v9;
  }
  else
  {
    v9 = (void **)((char *)this + 1024);
    v10 = (void **)((char *)this + 1024);
  }
LABEL_11:
  v13 = (char *)*v10;
  v65 = stat;
  if ( !*v10 )
  {
    v13 = (char *)operator new(0x40u);
    *((_QWORD *)v13 + 4) = userId;
    *((_OWORD *)v13 + 3) = 0;
    *((_QWORD *)v13 + 5) = v13 + 48;
    *(_OWORD *)v13 = 0;
    *((_QWORD *)v13 + 2) = v9;
    *v10 = v13;
    v14 = **((_QWORD **)this + 127);
    if ( v14 )
    {
      *((_QWORD *)this + 127) = v14;
      v15 = (std::__tree_node_base<void *> *)*v10;
    }
    else
    {
      v15 = (std::__tree_node_base<void *> *)v13;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 128),
      v15);
    ++*((_QWORD *)this + 129);
    stat = v65;
  }
  context = (RBX::Instance *)this;
  v70 = message;
  std::operator+<char>((__int64)&v66, (unsigned __int8 *)stat, (unsigned __int8 *)message);
  v16.__ptr_ = std::__tree<std::string>::find<std::string>(
                 (std::__tree<std::string> *)(v13 + 40),
                 (const std::string *)&v66).__ptr_;
  v17 = (RBX::Instance *)((char *)this + 1024);
  v18 = *v64;
  if ( *v64 )
  {
    v17 = context + 8;
    v19 = (__int64)v18[4] < userId;
    if ( (__int64)v18[4] <= userId )
      goto LABEL_22;
    while ( 1 )
    {
      v20 = (void **)*v18;
      v17 = (RBX::Instance *)v18;
      if ( !*v18 )
        break;
      while ( 1 )
      {
        v18 = v20;
        v19 = (__int64)v20[4] < userId;
        if ( (__int64)v20[4] > userId )
          break;
LABEL_22:
        if ( v19 )
        {
          v17 = (RBX::Instance *)(v18 + 1);
          v20 = (void **)v18[1];
          if ( v20 )
            continue;
        }
        goto LABEL_26;
      }
    }
    v17 = (RBX::Instance *)v18;
  }
  else
  {
    v18 = (void **)((char *)this + 1024);
  }
LABEL_26:
  v21 = (char *)v17->_vptr$EventSource;
  if ( !v17->_vptr$EventSource )
  {
    v21 = (char *)operator new(0x40u);
    *((_QWORD *)v21 + 4) = userId;
    *((_OWORD *)v21 + 3) = 0;
    *((_QWORD *)v21 + 5) = v21 + 48;
    *(_OWORD *)v21 = 0;
    *((_QWORD *)v21 + 2) = v18;
    v17->_vptr$EventSource = (int (**)(void))v21;
    v22 = context;
    v23 = (rbx::signals::slot_base *)context[7].combinedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
    if ( v23 )
    {
      context[7].combinedSignal.head.px = v23;
      v24 = (std::__tree_node_base<void *> *)v17->_vptr$EventSource;
    }
    else
    {
      v24 = (std::__tree_node_base<void *> *)v21;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      (std::__tree_node_base<void *> *)v22[8]._vptr$EventSource,
      v24);
    ++v22[8].weak_this_.px;
  }
  v25 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)(v21 + 48);
  if ( (v66 & 1) != 0 )
    operator delete(ptr);
  v26 = v16.__ptr_ == v25;
  v27 = context;
  v28 = (unsigned __int8 *)v65;
  if ( !v26 )
  {
    if ( !stru_2A34AD8.value && (unsigned __int8)v68 == 1 )
    {
      RBX::StandardOut::printf(MESSAGE_INFO, "Players::onRemoteSysStats disconnect not in the clist");
      if ( v27 )
      {
        for ( i = v27->parent; i; i = i->parent )
          v27 = i;
        descriptor = v27->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v32 = (RBX::Players *)v27;
          px = RBX::ServiceProvider::refByClass<RBX::Network::Server>((const RBX::ServiceProvider *)v27)->px;
          if ( px )
          {
            v34 = 0;
LABEL_93:
            RBX::Players::disconnectPlayer(v32, px, userId, 268, v34);
            return;
          }
        }
      }
    }
    return;
  }
  v35 = byte_2A34BB0;
  if ( byte_2A34BB0 )
  {
    if ( (*(_BYTE *)v65 & 1) != 0 )
    {
      v36 = (const char *)*((_QWORD *)v65 + 2);
      if ( (*(_BYTE *)v70 & 1) == 0 )
      {
LABEL_45:
        v37 = (char *)v70 + 1;
LABEL_48:
        RBX::format((RBX *)&v66, "%lld | %s | %s", userId, v36, v37);
        FLog::FastLogS(v35, "onRemoteSysStats: %s", (const std::string *)&v66);
        if ( (v66 & 1) != 0 )
          operator delete(ptr);
        v28 = (unsigned __int8 *)v65;
        goto LABEL_51;
      }
    }
    else
    {
      v36 = (char *)v65 + 1;
      if ( (*(_BYTE *)v70 & 1) == 0 )
        goto LABEL_45;
    }
    v37 = (const char *)*((_QWORD *)v70 + 2);
    goto LABEL_48;
  }
LABEL_51:
  v38 = *v64;
  if ( *v64 )
  {
    v39 = (void **)&v27[8]._vptr$EventSource;
    v40 = (__int64)v38[4] < userId;
    if ( (__int64)v38[4] <= userId )
      goto LABEL_57;
    while ( 1 )
    {
      v41 = (void **)*v38;
      v39 = v38;
      if ( !*v38 )
        break;
      while ( 1 )
      {
        v38 = v41;
        v40 = (__int64)v41[4] < userId;
        if ( (__int64)v41[4] > userId )
          break;
LABEL_57:
        if ( v40 )
        {
          v39 = v38 + 1;
          v41 = (void **)v38[1];
          if ( v41 )
            continue;
        }
        v64 = (void ***)v38;
        goto LABEL_61;
      }
    }
    v64 = (void ***)v38;
    v39 = v38;
  }
  else
  {
    v39 = (void **)((char *)this + 1024);
  }
LABEL_61:
  v42 = (char *)*v39;
  if ( !*v39 )
  {
    v42 = (char *)operator new(0x40u);
    *((_QWORD *)v42 + 4) = userId;
    *((_OWORD *)v42 + 3) = 0;
    *((_QWORD *)v42 + 5) = v42 + 48;
    *(_OWORD *)v42 = 0;
    *((_QWORD *)v42 + 2) = v64;
    *v39 = v42;
    v43 = (rbx::signals::slot_base *)v27[7].combinedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
    if ( v43 )
    {
      v27[7].combinedSignal.head.px = v43;
      v44 = (std::__tree_node_base<void *> *)*v39;
    }
    else
    {
      v44 = (std::__tree_node_base<void *> *)v42;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      (std::__tree_node_base<void *> *)v27[8]._vptr$EventSource,
      v44);
    ++v27[8].weak_this_.px;
    v28 = (unsigned __int8 *)v65;
  }
  v45 = (_QWORD **)(v42 + 40);
  std::operator+<char>((__int64)&v66, v28, (unsigned __int8 *)v70);
  v46 = std::__tree<std::string>::__find_equal<std::string>(
          (std::__tree<std::string> *)(v42 + 40),
          &__parent,
          (const std::string *)&v66);
  if ( *v46 )
  {
    if ( (v66 & 1) == 0 )
      goto LABEL_69;
    goto LABEL_68;
  }
  v54 = v46;
  v55 = (std::__tree_node_base<void *> *)operator new(0x38u);
  v55[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)ptr;
  *(_OWORD *)&v55[1].__left_ = v66;
  v66 = 0;
  ptr = 0;
  v56 = __parent;
  *(_OWORD *)&v55->__left_ = 0;
  v55->__parent_ = v56;
  *v54 = v55;
  v57 = (_QWORD *)**v45;
  if ( v57 )
  {
    *v45 = v57;
    v55 = *v54;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*((std::__tree_node_base<void *> **)v42 + 6), v55);
  ++*((_QWORD *)v42 + 7);
  if ( (v66 & 1) != 0 )
LABEL_68:
    operator delete(ptr);
LABEL_69:
  v47 = context;
  IsPresent = RBX::Network::Server::serverIsPresent(context, 1);
  v49 = v70;
  if ( !IsPresent )
    return;
  v50 = RBX::DataModel::get(v47);
  if ( v50 )
  {
    v52 = (_DWORD *)*((_QWORD *)v50 + 230);
    v51 = (unsigned __int64)(unsigned int)(v52[1] - (_DWORD)v52) << 32;
    v53 = (__int64)(v51 | (unsigned int)(*v52 - (_DWORD)v52)) <= 0;
  }
  else
  {
    v53 = 1;
  }
  v58 = v65;
  if ( v53 && byte_2A34BB0 )
  {
    if ( (*(_BYTE *)v65 & 1) != 0 )
    {
      v59 = (const char *)*((_QWORD *)v65 + 2);
      if ( (*(_BYTE *)v49 & 1) == 0 )
      {
LABEL_81:
        v60 = (char *)v49 + 1;
LABEL_84:
        FLog::FastLogFormatted(byte_2A34BB0, "Sending display stats: %lld | %s | %s", userId, v59, v60);
        goto LABEL_85;
      }
    }
    else
    {
      v59 = (char *)v65 + 1;
      if ( (*(_BYTE *)v49 & 1) == 0 )
        goto LABEL_81;
    }
    v60 = (const char *)*((_QWORD *)v49 + 2);
    goto LABEL_84;
  }
LABEL_85:
  if ( !stru_2A34AD8.value && (unsigned __int8)v68 == 1 )
  {
    RBX::StandardOut::printf(MESSAGE_INFO, "Players::onRemoteSysStats disconnect", v51, v58);
    if ( v47 )
    {
      for ( j = v47->parent; j; j = j->parent )
        v47 = j;
      v62 = v47->descriptor;
      v63 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v62 + 363) - (unsigned int)*((unsigned __int16 *)v63 + 363) <= *((unsigned __int16 *)v63
                                                                                                + 364) )
      {
        v32 = (RBX::Players *)v47;
        px = RBX::ServiceProvider::refByClass<RBX::Network::Server>((const RBX::ServiceProvider *)v47)->px;
        if ( px )
        {
          v34 = v71;
          goto LABEL_93;
        }
      }
    }
  }
}


// Address: 0x19eba40 | Name: _ZN3RBX7Players15checkPlayerJoinEPNS_6PlayerE
void __fastcall RBX::Players::checkPlayerJoin(RBX::Players *this, RBX::Player *player)
{
  const RakNet::SystemAddress *RemoteAddress; // rax
  std::vector<RBX::SecurityJoinInfo>::const_iterator v3; // rbp
  std::vector<RBX::SecurityJoinInfo>::const_iterator v4; // r14
  char *v5; // rbx
  _WORD *v6; // r15
  const RBX::Player ***v7; // rax
  volatile signed __int32 *v8; // rcx
  unsigned int v9; // r12d
  const RBX::Player **v10; // r13
  const RBX::Player **v11; // r15
  char v12; // bl
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Player *v15; // rbx
  volatile signed __int32 *v16; // r14
  const RakNet::SystemAddress *v17; // rax
  int v18; // ebp
  unsigned int v19; // eax
  void *v20; // rdx
  char v21; // bp
  char *v22; // rsi
  __int64 v23; // rcx
  int64_t UserID; // rax
  __int64 v25; // rbx
  RBX::Network::CheatHandlingServerReplicator *PlayerCheatHandlingReplicator; // rax
  __int64 v27; // rbp
  unsigned __int8 v28; // r14
  unsigned __int64 v29; // r15
  size_t v30; // r12
  unsigned int v31; // ecx
  unsigned int v32; // r13d
  unsigned __int64 v33; // rax
  _BYTE *v34; // rsi
  __int64 v35; // rax
  int64_t v36; // r15
  unsigned __int8 v37; // cl
  size_t v38; // rdx
  RBX::Players *v39; // rbx
  __int64 v40; // rbp
  _BYTE *v41; // rsi
  __int64 v42; // rcx
  int v43; // ecx
  unsigned int playerChecks; // [rsp+0h] [rbp-E8h]
  volatile signed __int32 *v45; // [rsp+8h] [rbp-E0h]
  unsigned __int64 BinaryAddress; // [rsp+10h] [rbp-D8h]
  unsigned __int8 v47; // [rsp+18h] [rbp-D0h] BYREF
  _BYTE v48[7]; // [rsp+19h] [rbp-CFh] BYREF
  size_t n; // [rsp+20h] [rbp-C8h]
  void *s1; // [rsp+28h] [rbp-C0h]
  int64_t playerUserId; // [rsp+30h] [rbp-B8h]
  RBX::Player *v52; // [rsp+38h] [rbp-B0h]
  RBX::Players *players; // [rsp+40h] [rbp-A8h]
  std::vector<RBX::SecurityJoinInfo> *v54; // [rsp+48h] [rbp-A0h]
  double sec; // [rsp+50h] [rbp-98h]
  unsigned __int64 v56; // [rsp+58h] [rbp-90h] BYREF
  void *s2[2]; // [rsp+60h] [rbp-88h] BYREF
  void *ptr; // [rsp+70h] [rbp-78h]
  __int128 v59; // [rsp+78h] [rbp-70h]
  int v60; // [rsp+88h] [rbp-60h]
  void *v61; // [rsp+90h] [rbp-58h]
  char *v62; // [rsp+98h] [rbp-50h]
  __int128 v63; // [rsp+A0h] [rbp-48h] BYREF
  void *v64; // [rsp+B0h] [rbp-38h]

  playerUserId = RBX::Player::getUserID(player);
  std::string::basic_string(&v47, (char *)player + 520);
  v52 = player;
  RemoteAddress = RBX::Player::getRemoteAddress(player);
  BinaryAddress = RakNet::SystemAddress::GetBinaryAddress(RemoteAddress);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v3.__i = (std::__wrap_iter<const RBX::SecurityJoinInfo *>::iterator_type)*((_QWORD *)this + 86);
  v4.__i = (std::__wrap_iter<const RBX::SecurityJoinInfo *>::iterator_type)*((_QWORD *)this + 87);
  if ( v3.__i != v4.__i )
  {
    while ( (sec - *((double *)v3.__i + 5)) * 1000.0 <= (double)(1000 * dword_2A69100) )
    {
      v3.__i = (std::__wrap_iter<const RBX::SecurityJoinInfo *>::iterator_type)((char *)v3.__i + 56);
      if ( v4.__i == v3.__i )
      {
        v3.__i = (std::__wrap_iter<const RBX::SecurityJoinInfo *>::iterator_type)*((_QWORD *)this + 87);
        goto LABEL_14;
      }
    }
  }
  if ( v3.__i != v4.__i )
  {
    v5 = (char *)v3.__i + 56;
    if ( (char *)v3.__i + 56 != (char *)v4.__i )
    {
      do
      {
        if ( (sec - *((double *)v5 + 5)) * 1000.0 <= (double)(1000 * dword_2A69100) )
        {
          *(_QWORD *)v3.__i = *(_QWORD *)v5;
          v6 = (_WORD *)((char *)v3.__i + 8);
          if ( (*((_BYTE *)v3.__i + 8) & 1) != 0 )
          {
            **((_BYTE **)v3.__i + 3) = 0;
            *((_QWORD *)v3.__i + 2) = 0;
          }
          else
          {
            *v6 = 0;
          }
          std::string::reserve((char *)v3.__i + 8, 0);
          *((_QWORD *)v3.__i + 3) = *((_QWORD *)v5 + 3);
          *(_OWORD *)v6 = *(_OWORD *)(v5 + 8);
          *(_OWORD *)(v5 + 8) = 0;
          *((_QWORD *)v5 + 3) = 0;
          *((_OWORD *)v3.__i + 2) = *((_OWORD *)v5 + 2);
          *((_DWORD *)v3.__i + 12) = *((_DWORD *)v5 + 12);
          v3.__i = (std::__wrap_iter<const RBX::SecurityJoinInfo *>::iterator_type)((char *)v3.__i + 56);
        }
        v5 += 56;
      }
      while ( (char *)v4.__i != v5 );
      v4.__i = (std::__wrap_iter<const RBX::SecurityJoinInfo *>::iterator_type)*((_QWORD *)this + 87);
    }
  }
LABEL_14:
  v54 = (RBX::Players *)((char *)this + 688);
  std::vector<RBX::SecurityJoinInfo>::erase((RBX::Players *)((char *)this + 688), v3, v4);
  v7 = (const RBX::Player ***)*((_QWORD *)this + 39);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  v45 = v8;
  v62 = (char *)player + 520;
  players = this;
  v9 = 0;
  if ( v7 )
  {
    v10 = *v7;
    v11 = v7[1];
    playerChecks = 0;
    if ( *v7 != v11 )
    {
      playerChecks = 0;
      v9 = 0;
      do
      {
        if ( !*v10 )
          goto LABEL_55;
        v13 = *((_QWORD *)*v10 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          goto LABEL_55;
        v15 = *v10;
        v16 = (volatile signed __int32 *)v10[1];
        if ( v16 )
          _InterlockedAdd(v16 + 2, 1u);
        if ( !v15 )
        {
          v12 = 3;
          if ( !v16 )
            goto LABEL_53;
          goto LABEL_36;
        }
        v17 = RBX::Player::getRemoteAddress(v15);
        v18 = RakNet::SystemAddress::GetBinaryAddress(v17);
        std::string::basic_string(&v56, (char *)v15 + 520);
        v19 = 0;
        v9 = 1;
        if ( v18 != (_DWORD)BinaryAddress )
        {
          LOBYTE(v19) = 0;
          v9 = v19 + 2;
          if ( (((unsigned int)BinaryAddress ^ v18) & 0xFFFFFF) != 0 )
            v9 = v19;
        }
        v20 = (void *)((unsigned __int64)v47 >> 1);
        if ( (v47 & 1) != 0 )
          v20 = (void *)n;
        v21 = v56;
        if ( v20 )
        {
          if ( (v56 & 1) != 0 )
          {
            if ( v20 != s2[0] )
              goto LABEL_49;
          }
          else if ( v20 != (void *)((unsigned __int64)(unsigned __int8)v56 >> 1) )
          {
            goto LABEL_49;
          }
          v22 = (char *)&v56 + 1;
          if ( (v56 & 1) != 0 )
            v22 = (char *)s2[1];
          if ( (v47 & 1) != 0 )
          {
            if ( !memcmp(s1, v22, (size_t)v20) )
LABEL_48:
              v9 |= 4u;
          }
          else
          {
            v23 = 0;
            while ( v48[v23] == v22[v23] )
            {
              if ( (unsigned __int64)v47 >> 1 == ++v23 )
                goto LABEL_48;
            }
          }
        }
LABEL_49:
        if ( (v21 & 1) != 0 )
          operator delete(s2[1]);
        if ( v9 )
        {
          UserID = RBX::Player::getUserID(v15);
          playerChecks = RBX::getPlayerHeuristics(v9, playerUserId, UserID, 0);
          v12 = 2;
          if ( !v16 )
            goto LABEL_53;
        }
        else
        {
          v12 = 0;
          v9 = 0;
          if ( !v16 )
            goto LABEL_53;
        }
LABEL_36:
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
LABEL_53:
        if ( v12 != 3 && v12 )
          break;
LABEL_55:
        v10 += 2;
      }
      while ( v10 != v11 );
    }
  }
  else
  {
    playerChecks = 0;
  }
  if ( v45 )
  {
    if ( !_InterlockedSub(v45 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
      if ( !_InterlockedSub(v45 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    }
  }
  v25 = *((_QWORD *)players + 87);
  if ( v9 )
  {
    if ( playerChecks )
    {
      RBX::reportJoinStatusToCounters(v9);
      RBX::createPlayerJoinReport(players, v52, (const std::string *)&v47, playerUserId, playerChecks, v9);
      if ( !stru_2A69130.value )
        goto LABEL_127;
      PlayerCheatHandlingReplicator = RBX::Network::getPlayerCheatHandlingReplicator(v52);
      if ( !PlayerCheatHandlingReplicator )
        goto LABEL_127;
      *((_BYTE *)PlayerCheatHandlingReplicator + 32132) |= 1u;
      if ( playerChecks != 1 )
        goto LABEL_127;
      goto LABEL_126;
    }
LABEL_101:
    if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v25 - *(_QWORD *)v54) >> 3)) > 0xFF )
      goto LABEL_123;
    *(_OWORD *)s2 = 0;
    ptr = 0;
    v56 = BinaryAddress;
    *(_QWORD *)&v59 = playerUserId;
    *((double *)&v59 + 1) = sec;
    v60 = 1;
    std::string::basic_string(&v63, v62);
    LOWORD(s2[0]) = 0;
    std::string::reserve(s2, 0);
    v39 = players;
    ptr = v64;
    *(_OWORD *)s2 = v63;
    v40 = *((_QWORD *)players + 87);
    if ( v40 == *((_QWORD *)players + 88) )
    {
      std::vector<RBX::SecurityJoinInfo>::__push_back_slow_path<RBX::SecurityJoinInfo const&>(
        v54,
        (const RBX::SecurityJoinInfo *)&v56);
      if ( ((__int64)s2[0] & 1) == 0 )
        goto LABEL_123;
    }
    else
    {
      *(_QWORD *)v40 = v56;
      std::string::basic_string(v40 + 8, s2);
      *(_DWORD *)(v40 + 48) = v60;
      *(_OWORD *)(v40 + 32) = v59;
      *((_QWORD *)v39 + 87) += 56LL;
      if ( ((__int64)s2[0] & 1) == 0 )
        goto LABEL_123;
    }
    operator delete(ptr);
    if ( !stru_2A69130.value )
      goto LABEL_127;
LABEL_124:
    PlayerCheatHandlingReplicator = RBX::Network::getPlayerCheatHandlingReplicator(v52);
    if ( !PlayerCheatHandlingReplicator )
      goto LABEL_127;
    *((_BYTE *)PlayerCheatHandlingReplicator + 32132) |= 1u;
    if ( playerChecks != 1 )
      goto LABEL_127;
LABEL_126:
    RBX::Network::CheatHandlingServerReplicator::setPlayerBotCheckResult(
      PlayerCheatHandlingReplicator,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid);
    goto LABEL_127;
  }
  v27 = *(_QWORD *)v54;
  if ( *(_QWORD *)v54 == v25 )
    goto LABEL_101;
  v28 = v47;
  v29 = (unsigned __int64)v47 >> 1;
  v30 = v29;
  if ( (v47 & 1) != 0 )
    v30 = n;
  v61 = s1;
  while ( 1 )
  {
    v31 = 0;
    v32 = 1;
    if ( (unsigned int)*(_QWORD *)v27 != (_DWORD)BinaryAddress )
    {
      LOBYTE(v31) = 0;
      v32 = v31 + 2;
      if ( (((unsigned int)BinaryAddress ^ (unsigned int)*(_QWORD *)v27) & 0xFFFFFF) != 0 )
        v32 = v31;
    }
    if ( !v30 )
      goto LABEL_89;
    v33 = *(unsigned __int8 *)(v27 + 8);
    if ( (v33 & 1) != 0 )
    {
      if ( v30 != *(_QWORD *)(v27 + 16) )
        goto LABEL_89;
    }
    else if ( v30 != v33 >> 1 )
    {
      goto LABEL_89;
    }
    if ( (v33 & 1) != 0 )
    {
      v34 = *(_BYTE **)(v27 + 24);
      if ( (v28 & 1) != 0 )
        break;
      goto LABEL_85;
    }
    v34 = (_BYTE *)(v27 + 9);
    if ( (v28 & 1) != 0 )
      break;
LABEL_85:
    v35 = 0;
    while ( v48[v35] == v34[v35] )
    {
      if ( v29 == ++v35 )
        goto LABEL_92;
    }
LABEL_89:
    if ( v32 )
      goto LABEL_93;
    v27 += 56;
    if ( v27 == v25 )
      goto LABEL_101;
  }
  if ( memcmp(v61, v34, v30) )
    goto LABEL_89;
LABEL_92:
  v32 |= 4u;
LABEL_93:
  if ( v27 == v25 )
    goto LABEL_101;
  v36 = *(_QWORD *)(v27 + 32);
  if ( v36 != playerUserId || *(_QWORD *)v27 != BinaryAddress )
    goto LABEL_120;
  v37 = *(_BYTE *)(v27 + 8);
  v38 = (unsigned __int64)v37 >> 1;
  if ( (v37 & 1) != 0 )
    v38 = *(_QWORD *)(v27 + 16);
  if ( (v47 & 1) != 0 )
  {
    if ( v38 != n )
      goto LABEL_120;
  }
  else if ( v38 != (unsigned __int64)v47 >> 1 )
  {
    goto LABEL_120;
  }
  if ( (v47 & 1) != 0 )
    v41 = s1;
  else
    v41 = v48;
  if ( (v37 & 1) != 0 )
  {
    if ( v38 && memcmp(*(const void **)(v27 + 24), v41, v38) )
      goto LABEL_120;
  }
  else if ( v38 )
  {
    v42 = 0;
    while ( *(_BYTE *)(v27 + v42 + 9) == v41[v42] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)(v27 + 8) >> 1 == ++v42 )
        goto LABEL_127;
    }
LABEL_120:
    v43 = *(_DWORD *)(v27 + 48) + 1;
    *(_DWORD *)(v27 + 48) = v43;
    playerChecks = RBX::getPlayerHeuristics(v32, playerUserId, v36, v43);
    if ( playerChecks )
      RBX::reportJoinStatusToCounters(v32);
    RBX::createPlayerJoinReport(players, v52, (const std::string *)&v47, *(_QWORD *)(v27 + 32), playerChecks, v32);
LABEL_123:
    if ( stru_2A69130.value )
      goto LABEL_124;
  }
LABEL_127:
  if ( (v47 & 1) != 0 )
    operator delete(s1);
}


// Address: 0x19ec370 | Name: _ZN3RBXL19getPlayerHeuristicsEjlli
unsigned int __fastcall RBX::getPlayerHeuristics(
        unsigned int joinStatus,
        int64_t playerUserId,
        int64_t otherUserId,
        int joinsEncountered)
{
  int64_t v6; // rbp
  unsigned int v7; // ebx
  __int128 v9; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v6 = otherUserId - playerUserId;
  if ( otherUserId - playerUserId < 1 )
    v6 = playerUserId - otherUserId;
  v7 = 0;
  if ( (joinStatus & 4) != 0 )
  {
    ptr = operator new(0x20u);
    v9 = xmmword_3E9C50;
    strcpy((char *)ptr, "UserJoin-Suspicious-EqualUuid");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v9, 1, 0);
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
    v7 = 1;
  }
  if ( dword_2A69108 > 0 && dword_2A69108 < joinsEncountered )
  {
    ptr = operator new(0x30u);
    v9 = xmmword_3E8C20;
    strcpy((char *)ptr, "UserJoin-Suspicious-MultipleJoins");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v9, 1, 0);
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
    v7 |= 2u;
  }
  if ( playerUserId != otherUserId && v6 <= dword_2A690F8 )
  {
    ptr = operator new(0x30u);
    v9 = xmmword_3E8C20;
    strcpy((char *)ptr, "UserJoin-Suspicious-SimilarUserId");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v9, 1, 0);
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
    v7 |= 4u;
  }
  return v7;
}


// Address: 0x19ec500 | Name: _ZN3RBXL26reportJoinStatusToCountersEj
void __fastcall RBX::reportJoinStatusToCounters(unsigned int joinStatus)
{
  _OWORD v1[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( (joinStatus & 1) != 0 )
  {
    BYTE1(v1[1]) = 0;
    WORD1(v1[1]) = 0;
    DWORD1(v1[1]) = 0;
    strcpy((char *)v1, " UserJoin-EqualI");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v1, 1, 0);
    if ( (v1[0] & 1) != 0 )
      operator delete(*(void **)&v1[1]);
  }
  if ( (joinStatus & 2) != 0 )
  {
    strcpy((char *)&v1[1] + 1, "IP");
    DWORD1(v1[1]) = 0;
    strcpy((char *)v1, "$UserJoin-Simila");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v1, 1, 0);
    if ( (v1[0] & 1) != 0 )
      operator delete(*(void **)&v1[1]);
  }
  if ( (joinStatus & 4) != 0 )
  {
    *(_QWORD *)&v1[1] = operator new(0x20u);
    v1[0] = *(_OWORD *)&userJoinData.vtable;
    strcpy(*(char **)&v1[1], "UserJoin-EqualClientUuid");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v1, 1, 0);
    if ( (v1[0] & 1) != 0 )
      operator delete(*(void **)&v1[1]);
  }
}


// Address: 0x19ec620 | Name: _ZN3RBXL22createPlayerJoinReportEPNS_7PlayersEPNS_6PlayerERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEljj
void __fastcall RBX::createPlayerJoinReport(
        RBX::Players *players,
        RBX::Player *player,
        const std::string *clientUuid,
        int64_t firstUserId,
        unsigned int playerChecks,
        unsigned int joinStatus)
{
  char v7; // bp
  const RakNet::SystemAddress *RemoteAddress; // rax
  int64_t UserID; // rax
  RBX::Network::CheatHandlingServerReplicator *PlayerCheatHandlingReplicator; // rax
  uint32_t v12; // eax
  const char *v13; // r15
  size_t v14; // rax
  size_t v15; // rbp
  char *v16; // r12
  size_t v17; // rbx
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // rbx
  __int128 dest; // [rsp+0h] [rbp-C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-B8h]
  void *v22[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 value; // [rsp+40h] [rbp-88h]
  _BYTE v24[128]; // [rsp+48h] [rbp-80h] BYREF

  if ( !playerChecks || *((_BYTE *)players + 264) || dword_2A69110 <= 0 )
    return;
  v7 = playerChecks;
  value = firstUserId;
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v24, -1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "joinStatus", joinStatus);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v24,
    "multipleJoins",
    (unsigned __int8)(v7 & 2) >> 1);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v24,
    "similarUserId",
    (unsigned __int8)(v7 & 4) >> 2);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "equalUuid", v7 & 1);
  RemoteAddress = RBX::Player::getRemoteAddress(player);
  RBX::Network::RakNetAddressToString((RBX::Network *)&dest, RemoteAddress, 0, 0);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "IP", (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "uuid", clientUuid);
  if ( !stru_2A69118.value )
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "originalUserId", value);
  UserID = RBX::Player::getUserID(player);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "currentUserId", UserID);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v24,
    "playerCount",
    (*(_QWORD *)(*((_QWORD *)players + 39) + 8LL) - **((_QWORD **)players + 39)) >> 4);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v24,
    "maxPlayers",
    *((_DWORD *)players + 84));
  if ( stru_2A69118.value )
  {
    PlayerCheatHandlingReplicator = RBX::Network::getPlayerCheatHandlingReplicator(player);
    if ( PlayerCheatHandlingReplicator )
    {
      v12 = (*(__int64 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)PlayerCheatHandlingReplicator
                                                                                     + 1080LL))(PlayerCheatHandlingReplicator);
      v13 = RBX::Security::platformIdToCStr(v12);
    }
    else
    {
      v13 = "?";
    }
    dest = 0;
    ptr = 0;
    v14 = strlen(v13);
    if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      v19 = v18;
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v24);
      _Unwind_Resume(v19);
    }
    v15 = v14;
    if ( v14 >= 0x17 )
    {
      v17 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v16 = (char *)operator new(v17);
      ptr = v16;
      *(_QWORD *)&dest = v17 | 1;
      *((_QWORD *)&dest + 1) = v15;
    }
    else
    {
      LOBYTE(dest) = 2 * v14;
      v16 = (char *)&dest + 1;
      if ( !v14 )
      {
LABEL_19:
        v16[v15] = 0;
        RBX::Analytics::InfluxDb::Points::addPoint(
          (RBX::Analytics::InfluxDb::Points *)v24,
          "platform",
          (const std::string *)&dest);
        BYTE1(v22[2]) = 0;
        WORD1(v22[2]) = 0;
        HIDWORD(v22[2]) = 0;
        strcpy((char *)v22, " SuspiciousJoins");
        RBX::Analytics::InfluxDb::Points::report(
          (RBX::Analytics::InfluxDb::Points *)v24,
          (const std::string *)v22,
          dword_2A69110,
          0);
        if ( ((__int64)v22[0] & 1) != 0 )
          operator delete(v22[2]);
        goto LABEL_21;
      }
    }
    memcpy(v16, v13, v15);
    goto LABEL_19;
  }
  ptr = 0;
  LOBYTE(dest) = 30;
  *((_QWORD *)&dest + 1) = 0x736E696F4A73756FLL;
  *(_QWORD *)((char *)&dest + 1) = 0x6F69636970737553LL;
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v24,
    (const std::string *)&dest,
    dword_2A69110,
    0);
LABEL_21:
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  *((_BYTE *)players + 264) = 1;
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v24);
}


// Address: 0x19ec990 | Name: _ZN3RBX7Players12onChildAddedEPNS_8InstanceE
void __fastcall RBX::Players::onChildAdded(RBX::Players *this, RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 UserID; // r15
  char v7; // r12
  bool isCloudEdit; // al
  volatile signed __int32 *v9; // r12
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // rbx
  __m128i *v11; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v13; // rbx
  RBX::Players *v14; // rax
  RBX::Players *v15; // rbx
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::FriendService *v18; // rdi
  RBX::Players *v19; // rax
  RBX::Players *v20; // rbx
  __int64 v21; // rbp
  RBX::Reflection::ClassDescriptor *v22; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v23; // rdi
  RBX::Players *v24; // rax
  RBX::Players *v25; // rbx
  __int64 v26; // rbp
  RBX::Reflection::ClassDescriptor *v27; // rax
  RBX::Teams *v28; // rdi
  RBX::Team *TeamFromTeamColor; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v31; // rax
  int v32; // edx
  int64_t v33; // rsi
  void *v34; // rdi
  void *v35; // rdi
  void *v36; // rdi
  boost::arg<1> v37; // r9
  void *v38; // rdi
  const char *t; // rdi
  __int64 v40; // rdi
  RBX::DataModel *v41; // rax
  RBX::Players *v42; // rax
  RBX::Players *v43; // rbx
  bool v44; // al
  RBX::Players *v45; // rax
  RBX::Players *v46; // rbx
  __int64 v47; // rbp
  RBX::Reflection::ClassDescriptor *v48; // rax
  RBX::Teams *v49; // rdi
  __int64 v50; // rbp
  RBX::Reflection::ClassDescriptor *v51; // rax
  RBX::TimerService *v52; // rax
  RBX::TimerService *v53; // rbx
  boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F f; // rax
  volatile signed __int32 *v55; // r15
  boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F *v56; // rsi
  void (__fastcall *v57)(boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F *, boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F *, __int64); // rax
  __int64 v58; // rdi
  unsigned __int64 v59; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v61; // rbx
  unsigned __int64 v62; // rdx
  boost::detail::sp_counted_base *v63; // rbx
  volatile signed __int32 *v64; // rbx
  unsigned __int64 v65; // rdx
  boost::detail::sp_counted_base *v66; // rbx
  volatile signed __int32 *v67; // rbx
  unsigned __int64 v68; // rdx
  boost::detail::sp_counted_base *v69; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>,boost::_bi::list5<boost::_bi::value<RBX::Players *>,boost::_bi::value<long>,boost::_bi::value<const char *>,boost::arg<1>,boost::_bi::value<bool> > > a4; // [rsp+0h] [rbp-118h] BYREF
  unsigned __int64 v71; // [rsp+30h] [rbp-E8h] BYREF
  boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F v72; // [rsp+38h] [rbp-E0h] BYREF
  volatile signed __int32 *v73; // [rsp+40h] [rbp-D8h]
  boost::shared_ptr<RBX::Instance> v74; // [rsp+50h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::Instance> v75; // [rsp+60h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::Instance> v76; // [rsp+70h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+80h] [rbp-98h] BYREF
  void *v78; // [rsp+98h] [rbp-80h]
  void *v79; // [rsp+A0h] [rbp-78h]
  void *v80; // [rsp+A8h] [rbp-70h]
  void *v81; // [rsp+B0h] [rbp-68h]
  __int64 a2; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v83; // [rsp+C0h] [rbp-58h]
  RBX::Security::Identity identity; // [rsp+C8h] [rbp-50h] BYREF
  RBX::Security::Impersonator v85; // [rsp+D8h] [rbp-40h] BYREF

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      UserID = RBX::Player::getUserID((const RBX::Player *)child);
      if ( dword_2A690F0 > 0
        && (int)(((*(_QWORD *)(*((_QWORD *)this + 39) + 8LL) - **((_QWORD **)this + 39)) >> 4) + 1) >= dword_2A690F0 )
      {
        RBX::Players::checkPlayerJoin(this, (RBX::Player *)child);
      }
      if ( !stru_29FDA00.value || (v7 = 1, RBX::Players::isCloudEdit((const RBX::Instance *)this)) )
      {
        isCloudEdit = RBX::Players::isCloudEdit((const RBX::Instance *)this);
        v7 = 0;
        if ( UserID > 0 && !isCloudEdit )
        {
          RBX::Players::getPlayerByID((__int64)&a4, this, UserID);
          v9 = (volatile signed __int32 *)*((_QWORD *)&a4.f_.f_ + 1);
          if ( a4.f_.f_ )
            RBX::Instance::setParentInternal((RBX::Instance *)a4.f_.f_, 0, 0);
          if ( v9 )
          {
            if ( !_InterlockedSub(v9 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
          }
          v7 = 0;
        }
      }
      px = (std::vector<boost::shared_ptr<RBX::Instance>> *)RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 312))->px;
      RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&a4, child);
      v11 = (__m128i *)*((_QWORD *)px + 1);
      if ( (unsigned __int64)v11 >= *((_QWORD *)px + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
          px,
          (boost::shared_ptr<RBX::Instance> *)&a4);
      }
      else
      {
        v11->m128i_i64[1] = 0;
        si128 = _mm_load_si128((const __m128i *)&a4);
        *((_QWORD *)&a4.f_.f_ + 1) = 0;
        *v11 = si128;
        a4.f_.f_ = 0;
        *((_QWORD *)px + 1) = v11 + 1;
      }
      v13 = (volatile signed __int32 *)*((_QWORD *)&a4.f_.f_ + 1);
      if ( *((_QWORD *)&a4.f_.f_ + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a4.f_.f_ + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
      if ( this )
      {
        v14 = (RBX::Players *)*((_QWORD *)this + 11);
        if ( v14 )
        {
          do
          {
            v15 = v14;
            v14 = (RBX::Players *)*((_QWORD *)v14 + 11);
          }
          while ( v14 );
        }
        else
        {
          v15 = this;
        }
        v16 = *((_QWORD *)v15 + 3);
        v17 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                                  + 364) )
        {
          v18 = (RBX::FriendService *)RBX::ServiceProvider::refByClass<RBX::FriendService>(v15)->px;
          if ( v18 )
            RBX::FriendService::playerAdded(v18, UserID);
        }
        v19 = (RBX::Players *)*((_QWORD *)this + 11);
        if ( v19 )
        {
          do
          {
            v20 = v19;
            v19 = (RBX::Players *)*((_QWORD *)v19 + 11);
          }
          while ( v19 );
        }
        else
        {
          v20 = this;
        }
        v21 = *((_QWORD *)v20 + 3);
        v22 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22
                                                                                                  + 364) )
        {
          v23 = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v20)->px;
          if ( v23 )
            RBX::LocalizationService::addKnownUsername((RBX::LocalizationService *)v23, child->name.h.h);
        }
        v24 = (RBX::Players *)*((_QWORD *)this + 11);
        if ( v24 )
        {
          do
          {
            v25 = v24;
            v24 = (RBX::Players *)*((_QWORD *)v24 + 11);
          }
          while ( v24 );
        }
        else
        {
          v25 = this;
        }
        v26 = *((_QWORD *)v25 + 3);
        v27 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v26 + 726) - (unsigned int)*((unsigned __int16 *)v27 + 363) <= *((unsigned __int16 *)v27
                                                                                                  + 364) )
        {
          v28 = (RBX::Teams *)RBX::ServiceProvider::refByClass<RBX::Teams>(v25)->px;
          if ( v28 )
          {
            TeamFromTeamColor = RBX::Teams::getTeamFromTeamColor(
                                  v28,
                                  *(RBX::BrickColor *)((char *)&child[1].ancestryChangedSignal.head.px + 4));
            RBX::Player::setTeamInternal((RBX::Player *)child, TeamFromTeamColor);
          }
        }
      }
      if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
        goto LABEL_78;
      if ( !UserID || RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
      {
        h = child->name.h.h;
        v31 = *(unsigned __int8 *)h;
        if ( (v31 & 1) != 0 )
        {
          if ( *((_QWORD *)h + 1) != 6 )
            goto LABEL_59;
        }
        else if ( v31 >> 1 != 6 )
        {
          goto LABEL_59;
        }
        if ( !(unsigned int)std::string::compare(h, 0, -1, "Player", 6) )
        {
          RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::Replicator_, 0);
          RBX::Security::Impersonator::Impersonator(&v85, identity);
          v32 = *((_DWORD *)this + 86) + 1;
          *((_DWORD *)this + 86) = v32;
          RBX::format((RBX *)&a4, "Player%d", v32);
          (*((void (__fastcall **)(RBX::Instance *, boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>,boost::_bi::list5<boost::_bi::value<RBX::Players *>,boost::_bi::value<long>,boost::_bi::value<const char *>,boost::arg<1>,boost::_bi::value<bool> > > *))child->_vptr$EventSource
           + 14))(
            child,
            &a4);
          if ( ((__int64)a4.f_.f_ & 1) != 0 )
            operator delete(a4.l_.a1_.t_);
          if ( !UserID )
          {
            v33 = *((int *)this + 87) - 1LL;
            *((_DWORD *)this + 87) = v33;
            RBX::Player::setUserId((RBX::Player *)child, v33);
          }
          RBX::Security::Impersonator::~Impersonator(&v85);
        }
      }
LABEL_59:
      RBX::Player::createPlayerGui((RBX::Player *)child);
      a4.f_ = (boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>)(unsigned __int64)RBX::Players::reportScriptSecurityError;
      a4.l_.a1_.t_ = this;
      a4.l_.a2_.t_ = UserID;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&child[8].name);
      rbx::signal<void ()(std::string,std::string,std::string)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,long,std::string,std::string,std::string>,boost::_bi::list5<boost::_bi::value<RBX::Players*>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
        (rbx::signal<void (std::string,std::string,std::string)> *)&child[8].archivable,
        (const boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,long,std::string,std::string,std::string >,boost::_bi::list5<boost::_bi::value<RBX::Players *>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)&a4);
      v34 = v81;
      if ( v81 && !_InterlockedSub((volatile signed __int32 *)v81 + 1, 1u) )
        operator delete(v34);
      a4.f_ = (boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>)(unsigned __int64)RBX::Players::killPlayer;
      a4.l_.a1_.t_ = this;
      a4.l_.a2_.t_ = UserID;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&child[9]);
      rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,long>,boost::_bi::list2<boost::_bi::value<RBX::Players*>,boost::_bi::value<long>>>>(
        (rbx::signal<void ()> *)&child[8].combinedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Players,long>,boost::_bi::list2<boost::_bi::value<RBX::Players *>,boost::_bi::value<long> > > *)&a4);
      v35 = v80;
      if ( v80 && !_InterlockedSub((volatile signed __int32 *)v80 + 1, 1u) )
        operator delete(v35);
      a4.f_ = (boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>)(unsigned __int64)RBX::Players::onRemoteSysStatsLua;
      a4.l_.a1_.t_ = this;
      a4.l_.a2_.t_ = UserID;
      a4.l_.a3_.t_ = "1920x1200";
      a4.l_.a5_.t_ = 1;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&child[9].xmlId);
      rbx::signal<void ()(std::string)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::Players,long,std::string const&,std::string const&,bool>,boost::_bi::list5<boost::_bi::value<RBX::Players*>,boost::_bi::value<long>,boost::_bi::value<char const*>,boost::arg<1>,boost::_bi::value<bool>>>>(
        (rbx::signal<void (std::string)> *)&child[9].descriptor,
        &a4);
      v36 = v79;
      if ( v79 && !_InterlockedSub((volatile signed __int32 *)v79 + 1, 1u) )
        operator delete(v36);
      RBX::weak_from<RBX::Player>(&a2, (RBX::Player *)child);
      boost::bind<void,RBX::Players,boost::weak_ptr<RBX::Player>,long,RBX::FriendService_FriendEventType,RBX::Players*,boost::weak_ptr<RBX::Player>,boost::arg<1>,boost::arg<2>>(
        (boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Players,boost::weak_ptr<RBX::Player>,long,RBX::FriendService_FriendEventType>,boost::_bi::list4<boost::_bi::value<RBX::Players *>,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::arg<1>,boost::arg<2> > > *)&a4,
        (void (*)(RBX::Players *, boost::weak_ptr<RBX::Player>, __int64, RBX::FriendService_FriendEventType))RBX::Players::friendRequestEventHandler,
        0,
        (boost::weak_ptr<RBX::Player>)__PAIR128__(&a2, (unsigned __int64)this),
        v37,
        (boost::arg<2>)a4.f_.f_);
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&child[8].propertyChangedSignal);
      rbx::signal<void ()(long,RBX::FriendService_FriendEventType)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Players,boost::weak_ptr<RBX::Player>,long,RBX::FriendService_FriendEventType>,boost::_bi::list4<boost::_bi::value<RBX::Players*>,boost::_bi::value<boost::weak_ptr<RBX::Player>>,boost::arg<1>,boost::arg<2>>>>(
        (rbx::signal<void (long,RBX::FriendService_FriendEventType)> *)&child[8].ancestryChangedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Players,boost::weak_ptr<RBX::Player>,long,RBX::FriendService_FriendEventType>,boost::_bi::list4<boost::_bi::value<RBX::Players *>,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::arg<1>,boost::arg<2> > > *)&a4);
      v38 = v78;
      if ( v78 && !_InterlockedSub((volatile signed __int32 *)v78 + 1, 1u) )
        operator delete(v38);
      t = a4.l_.a3_.t_;
      if ( a4.l_.a3_.t_ && !_InterlockedSub((volatile signed __int32 *)a4.l_.a3_.t_ + 3, 1u) )
        (*(void (__fastcall **)(const char *))(*(_QWORD *)t + 24LL))(t);
      v40 = v83;
      if ( v83 && !_InterlockedSub((volatile signed __int32 *)(v83 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 24LL))(v40);
      if ( !RBX::Players::isCloudEdit((const RBX::Instance *)this) )
      {
        if ( stru_2A631F8.value )
        {
          if ( !this )
            goto LABEL_78;
        }
        else
        {
          v44 = RBX::Player::calculatesSpawnLocationEarly((const RBX::Player *)child);
          if ( !this || v44 )
            goto LABEL_78;
        }
        v45 = (RBX::Players *)*((_QWORD *)this + 11);
        if ( v45 )
        {
          do
          {
            v46 = v45;
            v45 = (RBX::Players *)*((_QWORD *)v45 + 11);
          }
          while ( v45 );
        }
        else
        {
          v46 = this;
        }
        v47 = *((_QWORD *)v46 + 3);
        v48 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v47 + 726) - (unsigned int)*((unsigned __int16 *)v48 + 363) <= *((unsigned __int16 *)v48
                                                                                                  + 364) )
        {
          v49 = (RBX::Teams *)RBX::ServiceProvider::refByClass<RBX::Teams>(v46)->px;
          if ( v49 )
            RBX::Teams::assignNewPlayerToTeam(v49, (RBX::Player *)child);
        }
      }
LABEL_78:
      v41 = RBX::DataModel::get((RBX::Instance *)this);
      if ( v41 && *((_DWORD *)v41 + 492) == 2 )
      {
        if ( RBX::DataModel::getStudioGameStateType(v41) == RBX::StudioGameStateType::StudioGameStateType_PlayServer )
        {
          if ( !LODWORD(child[10].propertyChangedSignal.head.px) )
            RBX::Player::setIntegrity((RBX::Player *)child, RBX::Player::Integrity::Trusted);
        }
        else if ( this )
        {
          v42 = (RBX::Players *)*((_QWORD *)this + 11);
          if ( v42 )
          {
            do
            {
              v43 = v42;
              v42 = (RBX::Players *)*((_QWORD *)v42 + 11);
            }
            while ( v42 );
          }
          else
          {
            v43 = this;
          }
          v50 = *((_QWORD *)v43 + 3);
          v51 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v50 + 726) - (unsigned int)*((unsigned __int16 *)v51 + 363) <= *((unsigned __int16 *)v51 + 364) )
          {
            v52 = RBX::ServiceProvider::create<RBX::TimerService>(v43);
            if ( v52 )
            {
              v53 = v52;
              RBX::weak_from<RBX::Player>(&a4, (RBX::Player *)child);
              f = a4.f_.f_;
              v55 = (volatile signed __int32 *)*((_QWORD *)&a4.f_.f_ + 1);
              if ( *((_QWORD *)&a4.f_.f_ + 1) )
              {
                _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&a4.f_.f_ + 1) + 12LL), 1u);
                v71 = 0;
                _InterlockedAdd(v55 + 3, 1u);
                _InterlockedAdd(v55 + 3, 1u);
                _InterlockedAdd(v55 + 3, 1u);
                _InterlockedAdd(v55 + 3, 1u);
                v72 = f;
                v73 = v55;
                _InterlockedAdd(v55 + 3, 1u);
                if ( !_InterlockedSub(v55 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
                if ( !_InterlockedSub(v55 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
                if ( !_InterlockedSub(v55 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
                v71 = (unsigned __int64)off_292BEA8;
                if ( !_InterlockedSub(v55 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
              }
              else
              {
                v72 = a4.f_.f_;
                v73 = 0;
                v71 = (unsigned __int64)off_292BEA8;
              }
              v56 = (boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F *)&v71;
              RBX::TimerService::delay(v53, *(boost::function0<void>_0 *)&a4.f_.f_, (double)dword_2863600);
              if ( v71 )
              {
                if ( (v71 & 1) == 0 )
                {
                  v57 = *(void (__fastcall **)(boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F *, boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v57 )
                  {
                    v56 = &v72;
                    v57(&v72, &v72, 2);
                  }
                }
                v71 = 0;
              }
              if ( v55 && !_InterlockedSub(v55 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *, boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F *))(*(_QWORD *)v55 + 24LL))(
                  v55,
                  v56);
              v58 = *((_QWORD *)&a4.f_.f_ + 1);
              if ( *((_QWORD *)&a4.f_.f_ + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a4.f_.f_ + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64, boost::_mfi::mf4<void,RBX::Players,long,const std::string &,const std::string &,bool>::F *))(*(_QWORD *)v58 + 24LL))(
                  v58,
                  v56);
              }
            }
          }
        }
      }
      RBX::shared_from<RBX::Player>(&a4, (RBX::Player *)child);
      args = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&a4);
      a4.f_ = 0;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 91,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v59, &args));
      pi = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v61 = (volatile signed __int32 *)*((_QWORD *)&a4.f_.f_ + 1);
      if ( *((_QWORD *)&a4.f_.f_ + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a4.f_.f_ + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
          if ( !_InterlockedSub(v61 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
        }
      }
      RBX::shared_from<RBX::Player>(&a4, (RBX::Player *)child);
      v76 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&a4);
      a4.f_ = 0;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 92,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v62, &v76));
      v63 = v76.pn.pi_;
      if ( v76.pn.pi_ )
      {
        if ( !_InterlockedSub(&v76.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
          if ( !_InterlockedSub(&v63->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
        }
      }
      v64 = (volatile signed __int32 *)*((_QWORD *)&a4.f_.f_ + 1);
      if ( *((_QWORD *)&a4.f_.f_ + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a4.f_.f_ + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
          if ( !_InterlockedSub(v64 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
        }
      }
      _InterlockedAdd((volatile signed __int32 *)this + 92, 1u);
      if ( !v7 && !RBX::Players::isCloudEdit((const RBX::Instance *)this) )
        goto LABEL_158;
      if ( BYTE6(child[12].weak_this_.px) )
      {
        RBX::shared_from<RBX::Player>(&a4, (RBX::Player *)child);
        v75 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&a4);
        a4.f_ = 0;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 103,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v65, &v75));
        v66 = v75.pn.pi_;
        if ( v75.pn.pi_ )
        {
          if ( !_InterlockedSub(&v75.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 2))(v66);
            if ( !_InterlockedSub(&v66->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 3))(v66);
          }
        }
        v67 = (volatile signed __int32 *)*((_QWORD *)&a4.f_.f_ + 1);
        if ( !*((_QWORD *)&a4.f_.f_ + 1) )
          goto LABEL_158;
        if ( _InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a4.f_.f_ + 1) + 8LL), 1u) )
          goto LABEL_158;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
        if ( _InterlockedSub(v67 + 3, 1u) )
          goto LABEL_158;
      }
      else
      {
        RBX::shared_from<RBX::Player>(&a4, (RBX::Player *)child);
        v74 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&a4);
        a4.f_ = 0;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 101,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v68, &v74));
        v69 = v74.pn.pi_;
        if ( v74.pn.pi_ )
        {
          if ( !_InterlockedSub(&v74.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 2))(v69);
            if ( !_InterlockedSub(&v69->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 3))(v69);
          }
        }
        v67 = (volatile signed __int32 *)*((_QWORD *)&a4.f_.f_ + 1);
        if ( !*((_QWORD *)&a4.f_.f_ + 1) )
          goto LABEL_158;
        if ( _InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a4.f_.f_ + 1) + 8LL), 1u) )
          goto LABEL_158;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
        if ( _InterlockedSub(v67 + 3, 1u) )
          goto LABEL_158;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
LABEL_158:
      dword_2A1C000 = (*(_QWORD *)(*((_QWORD *)this + 39) + 8LL) - **((_QWORD **)this + 39)) >> 4;
    }
  }
}


// Address: 0x19ed880 | Name: _ZN3RBX7Players29cloudEditLinkedScriptsUpdatedEv
void __fastcall RBX::Players::cloudEditLinkedScriptsUpdated(RBX::Players *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v1; // [rsp+0h] [rbp-18h] BYREF

  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
  {
    v1.target = 0;
    v1.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Players::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Players,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Players::*> *)qword_2863DA8,
      this,
      &v1);
  }
}


// Address: 0x19ed8c0 | Name: _ZN3RBX7Players19buildClientRegion3dERNS_13SimSendFilterE
void __fastcall RBX::Players::buildClientRegion3d(RBX::Players *this, RBX::SimSendFilter *filter)
{
  const RBX::Player *v3; // rdi
  float v4; // edx
  __int64 **v5; // rax
  __int64 *v6; // r13
  __int64 *v7; // r12
  __int64 v8; // rbp
  __int64 v9; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v11; // eax
  __int64 v12; // rax
  __m128i v13; // xmm0
  float v14; // edx
  __int64 v15; // rdi
  __int64 v16; // rax
  const RBX::Primitive *v17; // rdi
  const RBX::Assembly *ConstPrimitiveAssembly; // rax
  RBX::Region3SimulationSpace::Region3SimulationCell value; // [rsp+10h] [rbp-A8h] BYREF
  RBX::CoordinateFrame v20; // [rsp+20h] [rbp-98h] BYREF
  RBX::CoordinateFrame focusOut; // [rsp+50h] [rbp-68h] BYREF

  filter->simulationSpace3d.ownerCell = 0;
  G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32ul>::resize(
    &filter->simulationSpace3d.others,
    0,
    1);
  *(_OWORD *)&focusOut.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&focusOut.rotation.elt[1][1] = 0x3F800000u;
  focusOut.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&focusOut.translation.x, (__m128)0LL);
  focusOut.translation.z = 0.0;
  v3 = (const RBX::Player *)*((_QWORD *)this + 44);
  if ( v3 && RBX::Player::getReplicationFocusCFrame2(v3, &focusOut) )
  {
    filter->hasValidLocalSimulationSpace = 1;
    v4 = *(float *)(*((_QWORD *)this + 44) + 496LL);
    filter->simulationSpace3d.ownerCell.point = focusOut.translation;
    filter->simulationSpace3d.ownerCell.radius = v4;
    v5 = (__int64 **)*((_QWORD *)this + 9);
    if ( v5 )
    {
      v6 = *v5;
      v7 = v5[1];
      if ( *v5 != v7 )
      {
        do
        {
          v8 = *v6;
          if ( *v6 )
          {
            v9 = *(_QWORD *)(v8 + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
              && *((_QWORD *)this + 44) != v8 )
            {
              *(_OWORD *)&v20.rotation.elt[0][0] = 0x3F800000u;
              *(_OWORD *)&v20.rotation.elt[1][1] = 0x3F800000u;
              v20.rotation.elt[2][2] = 1.0;
              _mm_storel_ps((double *)&v20.translation.x, (__m128)0LL);
              v20.translation.z = 0.0;
              if ( RBX::Player::getReplicationFocusCFrame2((const RBX::Player *)v8, &v20) )
              {
                v11 = *(float *)(v8 + 496);
                value.point = v20.translation;
                value.radius = v11;
                G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32ul>::append(
                  &filter->simulationSpace3d.others,
                  &value);
              }
            }
          }
          v6 += 2;
        }
        while ( v7 != v6 );
      }
    }
    v12 = *((_QWORD *)this + 44);
    v13 = (__m128i)*(unsigned int *)(v12 + 500);
    *(float *)v13.m128i_i32 = *(float *)v13.m128i_i32 - (float)dword_2A690E8;
    v14 = COERCE_FLOAT(_mm_cvtsi128_si32(v13));
    if ( *(float *)v13.m128i_i32 <= 0.0 )
      v14 = 0.0;
    filter->allowedMaxboundBoxCenterToEdge = v14;
    filter->mustSimulateAssembly_deprecated = 0;
    if ( !stru_2A69178.value || !filter->gameplayPauseEnabled )
    {
      v15 = *(_QWORD *)(v12 + 160);
      if ( v15 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 312LL))(v15);
        if ( v16 )
        {
          v17 = *(const RBX::Primitive **)(v16 + 232);
          if ( v17 )
          {
            ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(v17);
            if ( ConstPrimitiveAssembly )
              filter->mustSimulateAssembly_deprecated = ConstPrimitiveAssembly;
          }
        }
      }
    }
  }
  else
  {
    filter->hasValidLocalSimulationSpace = 0;
  }
}


// Address: 0x19edae0 | Name: _ZN3RBX7Players21renderDPhysicsRegionsEPNS_5AdornE
void __fastcall RBX::Players::renderDPhysicsRegions(RBX::Players *this, RBX::Adorn *adorn)
{
  RBX::Player ***v2; // rax
  volatile signed __int32 *v3; // r14
  RBX::Player **v4; // rbx
  RBX::Player **v5; // r12

  v2 = (RBX::Player ***)*((_QWORD *)this + 39);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  v4 = *v2;
  v5 = v2[1];
  if ( *v2 != v5 )
  {
    do
    {
      RBX::Player::renderDPhysicsRegion(*v4, adorn);
      v4 += 2;
    }
    while ( v5 != v4 );
  }
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x19edba0 | Name: _ZN3RBX7Players39setNonSuperSafeChatForAllPlayersEnabledEb
void __fastcall RBX::Players::setNonSuperSafeChatForAllPlayersEnabled(RBX::Players *this, bool enabled)
{
  *((_BYTE *)this + 460) = enabled;
}


// Address: 0x19edbb0 | Name: _ZNK3RBX7Players39getNonSuperSafeChatForAllPlayersEnabledEv
bool __fastcall RBX::Players::getNonSuperSafeChatForAllPlayersEnabled(const RBX::Players *this)
{
  return *((_BYTE *)this + 460);
}


// Address: 0x19edbc0 | Name: _ZN3RBX7Players19OnThumbnailResponseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
void __fastcall RBX::Players::OnThumbnailResponse(RBX::Players *this, const std::string *url, bool isFinal)
{
  _BOOL4 v3; // ebp
  RBX::Players::ThumbnailRequestRecord v4; // [rsp+0h] [rbp-38h] BYREF
  size_t size[4]; // [rsp+18h] [rbp-20h] BYREF

  v3 = isFinal;
  v4.lastRequestTime.sec = 0.0;
  size[0] = 0;
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::fetch(
    (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)((char *)this + 464),
    url,
    &v4,
    size,
    1);
  if ( v3 )
  {
    v4.isFinal = !stru_2A69050.value;
    if ( !stru_2A69050.value )
      v4.requestCount = 0;
  }
  else
  {
    v4.isFinal = 0;
  }
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::sizeEnforcedInsert(
    (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)((char *)this + 464),
    url,
    &v4,
    dword_28635B0,
    0);
}


// Address: 0x19edc50 | Name: _ZN3RBX7Players14emitPlaceSavedEb
void __fastcall RBX::Players::emitPlaceSaved(RBX::Players *this, bool success)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-10h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Players::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Players,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Players::*> *)qword_2863D38,
    this,
    success,
    &options);
}


// Address: 0x19edc90 | Name: _ZN3RBX7Players18emitPlacePublishedEb
void __fastcall RBX::Players::emitPlacePublished(RBX::Players *this, bool success)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-10h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::Players,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Players::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Players,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Players::*> *)qword_2863CC8,
    this,
    success,
    &options);
}


// Address: 0x19edcd0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players10ChatOptionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ChatStyle");
  *(_QWORD *)this = &off_287F868;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_292BC50, 3);
}


// Address: 0x19edd20 | Name: _ZN3RBX10Reflection7Variant7convertINS_7Players10ChatOptionEEERT_v
RBX::Players::ChatOption *__fastcall RBX::Reflection::Variant::convert<RBX::Players::ChatOption>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Players::ChatOption>(this);
}


// Address: 0x19edd30 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players14PlayerChatTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "PlayerChatType");
  *(_QWORD *)this = &off_287F808;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_292BC80, 3);
}


// Address: 0x19edd80 | Name: _ZN3RBX10Reflection7Variant7convertINS_7Players14PlayerChatTypeEEERT_v
RBX::Players::PlayerChatType *__fastcall RBX::Reflection::Variant::convert<RBX::Players::PlayerChatType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Players::PlayerChatType>(this);
}


// Address: 0x19edd90 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players13ThumbnailTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ThumbnailType");
  *(_QWORD *)this = &off_287F8C8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_292BCB0, 3);
}


// Address: 0x19edde0 | Name: _ZN3RBX10Reflection7Variant7convertINS_7Players13ThumbnailTypeEEERT_v
RBX::Players::ThumbnailType *__fastcall RBX::Reflection::Variant::convert<RBX::Players::ThumbnailType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Players::ThumbnailType>(this);
}


// Address: 0x19eddf0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Players13ThumbnailSizeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ThumbnailSize");
  *(_QWORD *)this = &off_287F928;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_292BCE0, 7);
}


// Address: 0x19ede40 | Name: _ZN3RBX10Reflection7Variant7convertINS_7Players13ThumbnailSizeEEERT_v
RBX::Players::ThumbnailSize *__fastcall RBX::Reflection::Variant::convert<RBX::Players::ThumbnailSize>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Players::ThumbnailSize>(this);
}


// Address: 0x19ede50 | Name: _ZN3RBX15StringConverterINS_7Players10ChatOptionEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Players::ChatOption>::convertToValue(
        const std::string *text,
        RBX::Players::ChatOption *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x19ede90 | Name: _ZN3RBX15StringConverterINS_7Players14PlayerChatTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Players::PlayerChatType>::convertToValue(
        const std::string *text,
        RBX::Players::PlayerChatType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x19eded0 | Name: _ZN3RBX15StringConverterINS_7Players13ThumbnailTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Players::ThumbnailType>::convertToValue(
        const std::string *text,
        RBX::Players::ThumbnailType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x19edf10 | Name: _ZN3RBX15StringConverterINS_7Players13ThumbnailSizeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Players::ThumbnailSize>::convertToValue(
        const std::string *text,
        RBX::Players::ThumbnailSize *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x19ee7a0 | Name: _ZN3RBXL16doLoadAppearanceENS_17HttpRequestResultEN5boost10shared_ptrINSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEENS2_INS_13ModelInstanceEEENS2_IiEENS1_8functionIFvS6_EEENSJ_IFvSF_EEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::doLoadAppearance(
        __int64 rdi0,
        void (***a2)(boost::shared_ptr<RBX::Instance>, boost::weak_ptr<RBX::Instance>),
        __int64 a3,
        __int64 a4,
        __int64 a5,
        boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *a6)
{
  void (*v7)(boost::shared_ptr<RBX::Instance>, boost::weak_ptr<RBX::Instance>); // r15
  void (*v8)(boost::shared_ptr<RBX::Instance>, boost::weak_ptr<RBX::Instance>); // r12
  boost::detail::sp_counted_base *v9; // rax
  boost::shared_ptr<RBX::ModelInstance> *p_a1; // rdx
  unsigned __int64 v11; // rdx
  int v12; // r8d
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  volatile signed __int32 *v17; // rbx
  boost::detail::sp_counted_base *v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  boost::shared_ptr<RBX::Instance> a0; // [rsp+18h] [rbp-90h] BYREF
  boost::shared_ptr<RBX::ModelInstance> a1; // [rsp+28h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModelInstance> >,boost::arg<1> > > v23; // [rsp+38h] [rbp-70h] BYREF
  boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v24; // [rsp+50h] [rbp-58h]
  void (*f)(boost::shared_ptr<RBX::Instance>, boost::weak_ptr<RBX::Instance>); // [rsp+70h] [rbp-38h] BYREF

  v24 = a6;
  if ( *(_QWORD *)a5 )
  {
    v7 = **a2;
    v8 = (*a2)[1];
    a1.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)a4;
    v9 = *(boost::detail::sp_counted_base **)(a4 + 8);
    a1.pn.pi_ = v9;
    if ( v9 )
      _InterlockedAdd(&v9->use_count_, 1u);
    p_a1 = &a1;
    boost::bind<void,boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::Instance>,boost::shared_ptr<RBX::ModelInstance>,boost::arg<1>>(
      &v23,
      RBX::setAppearanceParent,
      *(boost::shared_ptr<RBX::ModelInstance> *)(&a4 - 1),
      (boost::arg<1>)a5);
    for ( ; v8 != v7; v7 = (void (*)(boost::shared_ptr<RBX::Instance>, boost::weak_ptr<RBX::Instance>))((char *)v7 + 16) )
    {
      f = v7;
      boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModelInstance>>,boost::arg<1>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::Instance>),boost::_bi::list1<boost::shared_ptr<RBX::Instance>&>>(
        &v23.l_,
        (boost::_bi::type<void>)&v23,
        &f,
        0,
        v12);
    }
    pi = v23.l_.a1_.t_.pn.pi_;
    v23.l_ = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v14 = v23.l_.a1_.t_.pn.pi_;
    if ( v23.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v23.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = a1.pn.pi_;
    if ( a1.pn.pi_ )
    {
      if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
    if ( (**(_DWORD **)a5)-- == 1 )
    {
      v17 = *(volatile signed __int32 **)(a5 + 8);
      *(_OWORD *)a5 = 0;
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      a0.px = *(boost::shared_ptr<RBX::Instance>::element_type **)a4;
      v18 = *(boost::detail::sp_counted_base **)(a4 + 8);
      a0.pn.pi_ = v18;
      if ( v18 )
        _InterlockedAdd(&v18->use_count_, 1u);
      boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
        v24,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v11, &a0));
      v19 = a0.pn.pi_;
      if ( a0.pn.pi_ && !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
  }
}


// Address: 0x19eeb50 | Name: _ZN3RBXL19setAppearanceParentEN5boost10shared_ptrINS_8InstanceEEENS0_8weak_ptrIS2_EE
void __fastcall RBX::setAppearanceParent(
        boost::shared_ptr<RBX::Instance> model,
        boost::weak_ptr<RBX::Instance> instance)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  int (**v5)(void); // rax

  v2 = *(volatile signed __int32 **)&model.pn.pi_->use_count_;
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = model.pn.pi_->_vptr$sp_counted_base;
        if ( model.pn.pi_->_vptr$sp_counted_base )
        {
          model.pn.pi_ = (boost::detail::sp_counted_base *)model.px->_vptr$EventSource;
          RBX::Instance::setParentInternal((RBX::Instance *)v5, (RBX::Instance *)model.px->_vptr$EventSource, 0);
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::Instance>::element_type *))(*(_QWORD *)v2 + 16LL))(
            v2,
            model.pn.pi_,
            instance.px);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x19efa20 | Name: _ZN3RBXL44createCharacterHumanoidModelFromUserIdHelperENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEbN5boost8weak_ptrINS_7PlayersEEENS7_8functionIFvNS7_10shared_ptrINS_8InstanceEEEEEENSB_IFvS6_EEE
unsigned __int64 __fastcall RBX::createCharacterHumanoidModelFromUserIdHelper(
        std::string *rawWebResponse,
        char a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::Instance *v10; // r13
  const RBX::Reflection::Type *type; // rbp
  char *data; // rcx
  boost::detail::sp_counted_base *v13; // rax
  _BOOL4 v14; // ebp
  __int64 v15; // rax
  volatile signed __int32 *v16; // r15
  __m128i *v17; // rax
  unsigned __int64 v18; // rax
  const char *v19; // r15
  __int64 v21; // rax
  __m128i *v22; // rax
  void (__fastcall *v23)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v24)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v25; // rbp
  volatile signed __int32 *v26; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  bool useR15; // [rsp+Fh] [rbp-189h] BYREF
  __int128 v29; // [rsp+10h] [rbp-188h] BYREF
  void *v30; // [rsp+20h] [rbp-178h]
  __int128 v31; // [rsp+30h] [rbp-168h] BYREF
  void *ptr; // [rsp+40h] [rbp-158h]
  __int64 v33; // [rsp+50h] [rbp-148h] BYREF
  __m128i v34; // [rsp+58h] [rbp-140h] BYREF
  __int64 v35; // [rsp+68h] [rbp-130h]
  __int64 v36; // [rsp+70h] [rbp-128h] BYREF
  __m128i v37; // [rsp+78h] [rbp-120h] BYREF
  __int64 v38; // [rsp+88h] [rbp-110h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > characterAppearanceTable; // [rsp+90h] [rbp-108h] BYREF
  __m128i v40; // [rsp+A0h] [rbp-F8h] BYREF
  RBX::Instance *v41; // [rsp+B8h] [rbp-E0h] BYREF
  volatile signed __int32 *v42; // [rsp+C0h] [rbp-D8h]
  __int128 v43; // [rsp+C8h] [rbp-D0h] BYREF
  void *v44; // [rsp+D8h] [rbp-C0h]
  __m128i v45; // [rsp+E0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant result; // [rsp+F0h] [rbp-A8h] BYREF
  unsigned __int64 v47; // [rsp+160h] [rbp-38h]

  v47 = __readfsqword(0x28u);
  v6 = *(volatile signed __int32 **)(a3 + 8);
  if ( v6 )
  {
    v8 = *((_DWORD *)v6 + 2);
    do
    {
      if ( !v8 )
        goto LABEL_16;
      v9 = v8;
      v8 = _InterlockedCompareExchange(v6 + 2, v8 + 1, v8);
    }
    while ( v9 != v8 );
    v10 = *(RBX::Instance **)a3;
    if ( !*(_QWORD *)a3 )
      goto LABEL_17;
    result._type = RBX::Reflection::Type::getSingleton<void>();
    result.value.holder = 0;
    if ( a2
      && RBX::WebParser::parseJSONObject(rawWebResponse, &result, RBX::WebParser::JSONParseCompatibility::Standard) )
    {
      useR15 = 1;
      type = result._type;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
        RBX::throw_runtime_error("Variant cast failed");
      data = result.value.data;
      if ( !result.value.holder )
        data = 0;
      characterAppearanceTable.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)data;
      v13 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
      characterAppearanceTable.pn.pi_ = v13;
      if ( v13 )
        _InterlockedAdd(&v13->use_count_, 1u);
      RBX::AvatarFetchParser::parseUseR15(&characterAppearanceTable, &useR15);
      v14 = useR15;
      v41 = v10;
      v42 = v6;
      _InterlockedAdd(v6 + 2, 1u);
      RBX::HumanoidDescription::createFromAvatarFetch((RBX::Color3 **)&v40, &characterAppearanceTable);
      v45 = _mm_load_si128(&v40);
      v40 = 0;
      v36 = 0;
      v15 = *a4;
      v16 = (volatile signed __int32 *)_mm_shuffle_epi32(v45, 78).m128i_u64[0];
      if ( *a4 )
      {
        v36 = *a4;
        if ( (v15 & 1) != 0 )
        {
          v38 = a4[3];
          v37 = _mm_loadu_si128((const __m128i *)(a4 + 1));
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v37, 0);
        }
      }
      v33 = 0;
      v21 = *a5;
      if ( *a5 )
      {
        v33 = *a5;
        if ( (v21 & 1) != 0 )
        {
          v35 = a5[3];
          v34 = _mm_loadu_si128((const __m128i *)(a5 + 1));
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v34, 0);
        }
      }
      v29 = 0;
      v30 = 0;
      v22 = (__m128i *)operator new(0x20u);
      v30 = v22;
      v29 = xmmword_3E9C50;
      strcpy(&v22->m128i_i8[13], "dModelFromUserId");
      *v22 = _mm_loadu_si128((const __m128i *)xmmword_403D49);
      RBX::createCharacterHumanoidModelFromDescriptionInternal(
        &v41,
        &v45,
        v14,
        (__int64)&v36,
        (__int64)&v33,
        (__int64)&v29);
      if ( (v29 & 1) != 0 )
        operator delete(v30);
      if ( v33 )
      {
        if ( (v33 & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v33 & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&v34, &v34, 2);
        }
        v33 = 0;
      }
      if ( v36 )
      {
        if ( (v36 & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&v37, &v37, 2);
        }
        v36 = 0;
      }
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      v25 = (volatile signed __int32 *)v40.m128i_i64[1];
      if ( v40.m128i_i64[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v40.m128i_i64[1] + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
          if ( !_InterlockedSub(v25 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        }
      }
      v26 = v42;
      if ( v42 )
      {
        if ( !_InterlockedSub(v42 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      pi = characterAppearanceTable.pn.pi_;
      if ( characterAppearanceTable.pn.pi_ )
      {
        if ( !_InterlockedSub(&characterAppearanceTable.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
LABEL_31:
      if ( result.value.holder )
        result.value.holder->destruct(result.value.data);
      goto LABEL_33;
    }
    v18 = *(unsigned __int8 *)rawWebResponse;
    if ( (v18 & 1) != 0 )
    {
      if ( *((_QWORD *)rawWebResponse + 1) )
      {
LABEL_24:
        if ( (v18 & 1) != 0 )
          v19 = (const char *)*((_QWORD *)rawWebResponse + 2);
        else
          v19 = (char *)rawWebResponse + 1;
LABEL_29:
        RBX::format((RBX *)&v43, "Players:CreateHumanoidModelFromUserId() failed because %s", v19);
        boost::function1<void,std::string>::operator()(a5, &v43);
        if ( (v43 & 1) != 0 )
          operator delete(v44);
        goto LABEL_31;
      }
    }
    else if ( v18 >> 1 )
    {
      goto LABEL_24;
    }
    v19 = "of an unknown error.";
    goto LABEL_29;
  }
LABEL_16:
  v6 = 0;
LABEL_17:
  v17 = (__m128i *)operator new(0x40u);
  ptr = v17;
  v31 = xmmword_3E49F0;
  strcpy(v17[1].m128i_i8, "manoidModelFromUserId() could not complete");
  *v17 = _mm_loadu_si128((const __m128i *)&xmmword_465222);
  boost::function1<void,std::string>::operator()(a5, &v31);
  if ( (v31 & 1) != 0 )
  {
    operator delete(ptr);
    if ( !v6 )
      return __readfsqword(0x28u);
  }
  else
  {
LABEL_33:
    if ( !v6 )
      return __readfsqword(0x28u);
  }
  if ( !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  return __readfsqword(0x28u);
}


// Address: 0x19f1350 | Name: _ZN3RBXL35getUserThumbnailAsyncHandleResponseEN5boost10shared_ptrINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEENS1_ISt9exceptionEES8_NS0_8functionIFvNS1_IKNS_10Reflection5TupleEEEEEENSC_IFvS8_EEENS0_8weak_ptrINS_7PlayersEEE
void __fastcall RBX::getUserThumbnailAsyncHandleResponse(
        const std::string **a1,
        _QWORD *a2,
        const std::string *a3,
        const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *a4,
        _QWORD *a5,
        __int64 *a6)
{
  const char *v7; // r14
  size_t v8; // rax
  size_t v9; // rbp
  char *v10; // r15
  size_t v14; // rbx
  void *v15; // rdi
  __m128i *v16; // rax
  RBX::json::Value v17; // rax
  __int64 v18; // rbp
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  volatile signed __int32 *v27; // rbp
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  __int64 v30; // rbx
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *v31; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v33; // rbx
  void *v34; // rax
  bool v35; // [rsp+Fh] [rbp-D9h]
  __int128 dest; // [rsp+10h] [rbp-D8h] BYREF
  void *v37; // [rsp+20h] [rbp-C8h]
  char v38; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v39[23]; // [rsp+31h] [rbp-B7h] BYREF
  RBX::Players::ThumbnailRequestRecord v40; // [rsp+48h] [rbp-A0h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v41; // [rsp+60h] [rbp-88h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> a0; // [rsp+70h] [rbp-78h] BYREF
  __int128 v43; // [rsp+80h] [rbp-68h] BYREF
  void *v44; // [rsp+90h] [rbp-58h]
  size_t size; // [rsp+98h] [rbp-50h] BYREF
  RBX::json::Document v46; // [rsp+A0h] [rbp-48h] BYREF

  if ( *a2 )
  {
    v7 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    dest = 0;
    v37 = 0;
    v8 = strlen(v7);
    if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      sub_D9C950(v34);
    }
    v9 = v8;
    if ( v8 >= 0x17 )
    {
      v14 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v10 = (char *)operator new(v14);
      v37 = v10;
      *(_QWORD *)&dest = v14 | 1;
      *((_QWORD *)&dest + 1) = v9;
    }
    else
    {
      LOBYTE(dest) = 2 * v8;
      v10 = (char *)&dest + 1;
      if ( !v8 )
      {
LABEL_12:
        v10[v9] = 0;
        boost::function1<void,std::string>::operator()(a5, &dest);
        if ( (dest & 1) != 0 )
        {
          v15 = v37;
LABEL_14:
          operator delete(v15);
          return;
        }
        return;
      }
    }
    memcpy(v10, v7, v9);
    goto LABEL_12;
  }
  if ( *a1 )
  {
    RBX::json::parse(&v46, *a1);
    if ( RBX::json::Document::hasError(&v46) )
    {
      v39[22] = 0;
      v38 = 42;
      *(__m128i *)v39 = _mm_loadu_si128((const __m128i *)&xmmword_3FEDDC);
      strcpy(&v39[13], " Invalid");
      boost::function1<void,std::string>::operator()(a5, (__int128 *)&v38);
      if ( (v38 & 1) != 0 )
        operator delete(*(void **)&v39[15]);
LABEL_53:
      RBX::json::Document::~Document(&v46);
      return;
    }
    v17 = RBX::json::Value::operator[](&v46, "Final");
    *(_QWORD *)&v40.isFinal = v17.value;
    LOBYTE(v40.lastRequestTime.sec) = v17.isDead;
    v35 = RBX::json::Value::get<bool>((const RBX::json::Value *)&v40, 0);
    *(_DWORD *)&v40.isFinal = 2;
    boost::make_shared<RBX::Reflection::Tuple,int>(&v41, (int *)&v40.isFinal);
    v18 = *(_QWORD *)v41.px;
    *(_QWORD *)v18 = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v23 = *(_QWORD *)(v18 + 8);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v23 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v18 + 16), (int)a3, v19, v20, v21, v22);
    }
    else
    {
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64))(v23 + 16))(v18 + 16);
        *(_QWORD *)(v18 + 8) = 0;
      }
      std::string::basic_string(v18 + 16, a3);
      *(_QWORD *)(v18 + 8) = &xmmword_29F1EE8;
    }
    v24 = *(_QWORD *)v41.px;
    *(_QWORD *)(v24 + 112) = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v26 = *(_QWORD *)(v24 + 120);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v26 == &xmmword_29F1F08 )
    {
      *(_BYTE *)(v24 + 128) = v35;
      if ( !stru_2A69020.value )
      {
LABEL_43:
        a0 = v41;
        if ( v41.pn.pi_ )
          _InterlockedAdd(&v41.pn.pi_->use_count_, 1u);
        boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
          a4,
          (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v25, &a0));
        pi = a0.pn.pi_;
        if ( a0.pn.pi_ )
        {
          if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v33 = v41.pn.pi_;
        if ( v41.pn.pi_ )
        {
          if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
            if ( !_InterlockedSub(&v33->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
          }
        }
        goto LABEL_53;
      }
    }
    else
    {
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64))(v26 + 16))(v24 + 128);
        *(_QWORD *)(v24 + 120) = 0;
      }
      *(_BYTE *)(v24 + 128) = v35;
      *(_QWORD *)(v24 + 120) = &xmmword_29F1F08;
      if ( !stru_2A69020.value )
        goto LABEL_43;
    }
    v27 = (volatile signed __int32 *)a6[1];
    if ( v27 )
    {
      v28 = *((_DWORD *)v27 + 2);
      while ( v28 )
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange(v27 + 2, v28 + 1, v28);
        if ( v29 == v28 )
        {
          v30 = *a6;
          if ( !_InterlockedSub(v27 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( !_InterlockedSub(v27 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
          }
          if ( v30 )
          {
            v40.lastRequestTime.sec = 0.0;
            v31 = (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)(v30 + 464);
            size = 0;
            RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::fetch(
              v31,
              a3,
              &v40,
              &size,
              1);
            if ( v35 )
            {
              v40.isFinal = !stru_2A69050.value;
              if ( !stru_2A69050.value )
                v40.requestCount = 0;
            }
            else
            {
              v40.isFinal = 0;
            }
            RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::sizeEnforcedInsert(
              v31,
              a3,
              &v40,
              dword_28635B0,
              0);
          }
          goto LABEL_43;
        }
      }
    }
    goto LABEL_43;
  }
  v16 = (__m128i *)operator new(0x50u);
  v44 = v16;
  v43 = xmmword_3E8C40;
  strcpy(v16[1].m128i_i8, "humbnailAsync() web request returned no response");
  *v16 = _mm_loadu_si128((const __m128i *)&xmmword_413AD4);
  boost::function1<void,std::string>::operator()(a5, &v43);
  if ( (v43 & 1) != 0 )
  {
    v15 = v44;
    goto LABEL_14;
  }
}


// Address: 0x19f54a0 | Name: _ZN3RBX13valueTableGetINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEbN5boost10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEERSJ_PT_
char __fastcall RBX::valueTableGet<std::string>(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable,
        soap *key,
        std::string *outValue)
{
  unsigned __int64 v4; // rdx
  int (**v5)(void); // r11
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbx
  const RBX::Reflection::Type *v13; // r15
  const RBX::Reflection::Type *v15; // r15
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  __int64 v20; // rax
  int v21; // ebx

  valueTable.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&valueTable.px->table_.current_;
  v4 = (unsigned __int8)valueTable.pn.pi_->_vptr$sp_counted_base;
  if ( (v4 & 1) == 0 )
  {
    v5 = (int (**)(void))((char *)&valueTable.pn.pi_->_vptr$sp_counted_base + 1);
    v6 = v4 >> 1;
    if ( v6 )
      goto LABEL_3;
LABEL_7:
    v8 = 0;
    goto LABEL_12;
  }
  v5 = valueTable.pn.pi_[1]._vptr$sp_counted_base;
  v6 = *(_QWORD *)&valueTable.pn.pi_->use_count_;
  if ( !v6 )
    goto LABEL_7;
LABEL_3:
  v7 = v6 & 1;
  if ( v6 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v9 = v7 - v6;
  v8 = 0;
  do
  {
    v10 = v8 ^ (*(char *)v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v8 = v10 ^ (*((char *)v5 + 1) + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v5 = (int (**)(void))((char *)v5 + 2);
    v9 += 2LL;
  }
  while ( v9 );
  if ( v7 )
LABEL_11:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *(char *)v5;
LABEL_12:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &valueTable.px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)valueTable.pn.pi_,
                (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
  if ( !v11.node_ )
    return 0;
  node = v11.node_;
  v13 = (const RBX::Reflection::Type *)*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v13 )
    return 0;
  v15 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v15 )
    RBX::throw_runtime_error("Variant cast failed");
  v20 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
  v21 = (_DWORD)node + 56;
  if ( !v20 )
    v21 = 0;
  std::string::operator=(key, v21, v16, v17, v18, v19);
  return 1;
}


// Address: 0x1a130e0 | Name: _GLOBAL__sub_I_Players.cpp
void __cdecl GLOBAL__sub_I_Players_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  char *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  __int64 v12; // r9
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rax
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::Reflection::ClassDescriptor *v26; // rax
  RBX::Reflection::ClassDescriptor *v27; // rax
  RBX::Reflection::ClassDescriptor *v28; // rax
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::Reflection::ClassDescriptor *v30; // rax
  __int64 v31; // r9
  __int64 v32; // r9
  __int64 v33; // r9
  RBX::Reflection::ClassDescriptor *v34; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsh; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsi; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsl; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flags_8; // [rsp+8h] [rbp-A0h]
  RBX::Reflection::Descriptor::Attributes flags_8a; // [rsp+8h] [rbp-A0h]
  RBX::Reflection::Descriptor::Attributes flags_16; // [rsp+10h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+30h] [rbp-78h] BYREF
  __int128 v52; // [rsp+50h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v53; // [rsp+60h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v54; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v55; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v56; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v57; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v58; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v59; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v60; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v61; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v62; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v63; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v64; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v65; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v66; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v67; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v68; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v69; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v70; // 0:r8.1,8:r9.8

  qword_2A68F60 = (__int64)boost::system::generic_category();
  qword_2A68F68 = (__int64)boost::system::generic_category();
  qword_2A68F70 = (__int64)boost::system::system_category();
  xmmword_2A68F80 = 0;
  qword_2A68F90 = 0;
  qword_2A68F90 = (__int64)operator new(0x30u);
  xmmword_2A68F80 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A68F90, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A68F80, &dso_handle);
  RakNet::SystemAddress::SystemAddress(&systemAddress);
  qword_2A68FB8 = -1;
  word_2A68FC0 = -1;
  qword_2A68FC8 = 0x400000004LL;
  dword_2A68FD0 = 4;
  qword_2A68FD4 = 0x600000006LL;
  dword_2A68FDC = 6;
  xmmword_2A68FE0 = 0;
  qword_2A68FF0 = 0;
  qword_2A68FF0 = (__int64)operator new(0x30u);
  xmmword_2A68FE0 = xmmword_3E8C20;
  strcpy((char *)qword_2A68FF0, "users/get-by-username?username=%s");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A68FE0, &dso_handle);
  dword_2A68FF8 = FLog::RegisterString("GetUserIdUrl", (std::string *)&xmmword_2A68FE0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A68FFC = FLog::RegisterInt(
                    "FriendRequestNotificationThrottle",
                    &dword_2863530,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A69000.value = 1;
  stru_2A69000.name = "RecordInGameDeaths";
  dword_2A69010 = FLog::RegisterFlag("RecordInGameDeaths", &stru_2A69000, FastVarType::FASTVARTYPE_STATIC);
  dword_2A69014 = FLog::RegisterInt(
                    "ChatSignalMaxCachedRequestMilliseconds",
                    &dword_2863548,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A69018 = FLog::RegisterInt(
                    "GetUserThumbnailAsync2ThrottleCountPerMinute",
                    &dword_2863558,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A69020.value = 0;
  stru_2A69020.name = "ThrottleGetUserThumbnailAsync";
  dword_2A69030 = FLog::RegisterFlag("ThrottleGetUserThumbnailAsync", &stru_2A69020, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A69034 = FLog::RegisterInt(
                    "GetUserThumbnailAsyncThrottleTime",
                    &dword_2863570,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A69038 = FLog::RegisterInt("GetUserThumbnailExpirationTime", &dword_2863580, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A6903C = FLog::RegisterInt("GetUserThumbnailMaxThrottle", &dword_2863590, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A69040 = FLog::RegisterInt(
                    "GetUserThumbnailThrottleExponent",
                    &dword_28635A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A69044 = FLog::RegisterInt("GetUserThumbnailMapSizeCap", &dword_28635B0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A69048 = FLog::RegisterInt(
                    "GetCharacterAppearanceInfoAsyncThrottleCountPerMinute",
                    &dword_28635C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A69050.value = 0;
  stru_2A69050.name = "DebugThumbnailForceFailure";
  dword_2A69060 = FLog::RegisterFlag("DebugThumbnailForceFailure", &stru_2A69050, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A69068.value = 0;
  stru_2A69068.name = "TeamCreateStopSendingOldPublishFinishedSignal";
  dword_2A69078 = FLog::RegisterFlag(
                    "TeamCreateStopSendingOldPublishFinishedSignal",
                    &stru_2A69068,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  BYTE1(qword_2A69090) = 57;
  WORD1(qword_2A69090) = 14137;
  HIDWORD(qword_2A69090) = 0;
  strcpy((char *)&xmmword_2A69080, "&532219986;53221");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A69080, &dso_handle);
  dword_2A69098 = FLog::RegisterString(
                    "AnthroStandardPartIds",
                    (std::string *)&xmmword_2A69080,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A690A0.value = 0;
  stru_2A690A0.name = "InitializeBeforeAuthentication2";
  dword_2A690B0 = FLog::RegisterFlag("InitializeBeforeAuthentication2", &stru_2A690A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A690B8.value = 0;
  stru_2A690B8.name = "RCC26526";
  dword_2A690C8 = FLog::RegisterFlag("RCC26526", &stru_2A690B8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A690D0.value = 0;
  stru_2A690D0.name = "AppBridgeRewrite";
  dword_2A690E0 = FLog::RegisterFlag("AppBridgeRewrite", &stru_2A690D0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A690E4 = FLog::RegisterInt(
                    "TrackPlayerTextScrapingCheckTimerSec",
                    &dword_2863600,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A690EC = FLog::RegisterInt("PlayerMaxSimOffsetInStuds", &dword_2A690E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A690F4 = FLog::RegisterInt("RCC28699", &dword_2A690F0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A690FC = FLog::RegisterInt("RCC28699D", &dword_2A690F8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A69104 = FLog::RegisterInt("RCC28699T", &dword_2A69100, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A6910C = FLog::RegisterInt("RCC28699J", &dword_2A69108, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A69114 = FLog::RegisterInt("RCC28699Permyriad", &dword_2A69110, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A69118.value = 0;
  stru_2A69118.name = "RCC28699p2";
  dword_2A69128 = FLog::RegisterFlag("RCC28699p2", &stru_2A69118, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A69130.value = 0;
  stru_2A69130.name = "RCCMonitoringSendBotStatisticsToPlatform";
  dword_2A69140 = FLog::RegisterFlag(
                    "RCCMonitoringSendBotStatisticsToPlatform",
                    &stru_2A69130,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A69148.value = 0;
  stru_2A69148.name = "FrontendProcessingUsesLaunchIntent";
  dword_2A69158 = FLog::RegisterFlag(
                    "FrontendProcessingUsesLaunchIntent",
                    &stru_2A69148,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A69160.value = 0;
  stru_2A69160.name = "BackendProcessingUsesLaunchIntent";
  dword_2A69170 = FLog::RegisterFlag(
                    "BackendProcessingUsesLaunchIntent",
                    &stru_2A69160,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A69178.value = 0;
  stru_2A69178.name = "NoExceptionForSimulatingOwnCharacterOutsideStreamingRegion2";
  dword_2A69188 = FLog::RegisterFlag(
                    "NoExceptionForSimulatingOwnCharacterOutsideStreamingRegion2",
                    &stru_2A69178,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A69190.value = 0;
  stru_2A69190.name = "UsePugiForAbuseReport";
  dword_2A691A0 = FLog::RegisterFlag("UsePugiForAbuseReport", &stru_2A69190, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A691A8.value = 0;
  stru_2A691A8.name = "DontRepeatMyself";
  dword_2A691B8 = FLog::RegisterFlag("DontRepeatMyself", &stru_2A691A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A691C0.value = 0;
  stru_2A691C0.name = "LaterPlayerTeamRemovingSignal";
  dword_2A691D0 = FLog::RegisterFlag("LaterPlayerTeamRemovingSignal", &stru_2A691C0, FastVarType::FASTVARTYPE_DYNAMIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Players,int>::PropDescriptor<int (RBX::Players::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::Players,int> *)&stru_2A691D8,
    "MaxPlayers",
    &stru_458781.gap0,
    (int (**)(void))RBX::Players::getMaxPlayers,
    0,
    RBX::Security::Permissions::None,
    flags,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A691D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Players::setMaxPlayers;
  RBX::Reflection::PropDescriptor<RBX::Players,int>::PropDescriptor<int (RBX::Players::*)(void)const,void (RBX::Players::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::Players,int> *)&stru_2A69230,
    "MaxPlayersInternal",
    &stru_458781.gap0,
    RBX::Players::getMaxPlayers,
    0,
    RBX::Security::Permissions::LocalUser,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A69230,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Players,int>::PropDescriptor<int (RBX::Players::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::Players,int> *)&stru_2A69288,
    "PreferredPlayers",
    &stru_458781.gap0,
    (int (**)(void))RBX::Players::getPreferredPlayers,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A69288,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v53.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Players::setPreferredPlayers;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Players::setPreferredPlayers;
  RBX::Reflection::PropDescriptor<RBX::Players,int>::PropDescriptor<int (RBX::Players::*)(void)const,void (RBX::Players::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::Players,int> *)&stru_2A692E0,
    "PreferredPlayersInternal",
    &stru_458781.gap0,
    RBX::Players::getPreferredPlayers,
    0,
    RBX::Security::Permissions::LocalUser,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A692E0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v1 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A69338,
    DescriptorPtr,
    v1,
    "LocalPlayer",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsd,
    RBX::Security::Permissions::None,
    0);
  stru_2A69338._vptr$Descriptor = (int (**)(void))&off_292BF18;
  qword_2A69388 = (__int64)&off_292BFD8;
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_292C648;
  v52 = (unsigned __int64)RBX::Players::getLocalPlayerDangerous;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Players::getLocalPlayerDangerous;
  qword_2A69390 = (__int64)v2;
  *((_BYTE *)&stru_2A69338.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Players,RBX::Instance>::~RefPropDescriptor,
    &stru_2A69338,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v53,
    &stru_2A69338,
    RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING);
  attributes = v53;
  v3 = Class_getDescriptorPtr(0);
  v4 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.flags;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A69398,
    v3,
    v4,
    "localPlayer",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagse,
    RBX::Security::Permissions::None,
    0);
  stru_2A69398._vptr$Descriptor = (int (**)(void))&off_292BF18;
  qword_2A693E8 = (__int64)&off_292BFD8;
  v5 = (char *)operator new(0x18u);
  *(_QWORD *)v5 = &off_292C648;
  *(_OWORD *)(v5 + 8) = v52;
  qword_2A693F0 = (__int64)v5;
  *((_BYTE *)&stru_2A69398.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Players,RBX::Instance>::~RefPropDescriptor,
    &stru_2A69398,
    &dso_handle);
  v6 = Class_getDescriptorPtr(0);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_292C768;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::Players::getCharacterAutoSpawnProperty;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::Players::setCharacterAutoSpawnProperty;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  v8 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A693F8,
    v6,
    v8,
    "CharacterAutoLoads",
    "Behavior",
    RBX::Security::Permissions::None,
    flagsf,
    RBX::Security::Permissions::None,
    0);
  stru_2A693F8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A69448 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A693F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A693F8._vptr$Descriptor + 3))(&stru_2A693F8) )
    *((_BYTE *)&stru_2A693F8.security + 4) &= 0xF3u;
  stru_2A693F8._vptr$Descriptor = (int (**)(void))&off_292C6A8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A693F8,
    &dso_handle);
  v9 = Class_getDescriptorPtr(0);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_292C888;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::Players::getRespawnTime;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::Players::setRespawnTime;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.flags;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A69450,
    v9,
    v11,
    "RespawnTime",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsg,
    RBX::Security::Permissions::None,
    0);
  stru_2A69450._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A694A0 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A69450.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A69450._vptr$Descriptor + 3))(&stru_2A69450) )
    *((_BYTE *)&stru_2A69450.security + 4) &= 0xF3u;
  stru_2A69450._vptr$Descriptor = (int (**)(void))&off_292C7C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A69450,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (std::string),1> *)&unk_2A694A8,
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (std::string),1>::FunctionPtr)RBX::Players::chat,
    0,
    "Chat",
    (RBX::Security::Permissions)"message",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A694A8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (std::string),1> *)&unk_2A69528,
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (std::string),1>::FunctionPtr)RBX::Players::teamChat,
    0,
    "TeamChat",
    (RBX::Security::Permissions)"message",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A69528,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsh.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsh.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (std::string,boost::shared_ptr<RBX::Instance>),2> *)&unk_2A695A8,
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (std::string,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::Players::whisperChat,
    0,
    "WhisperChat",
    "message",
    (const char *)&stru_446962.character.px + 7,
    flagsh,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &unk_2A695A8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>),rbx::signal<void (RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>)> RBX::Players::*> *)&unk_2863680,
    (rbx::signal<void (RBX::Players::PlayerChatType,boost::shared_ptr<RBX::Instance>,std::string,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[47],
    "PlayerChatted",
    "chatType",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "message",
    "targetPlayer",
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863680, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Players::*> *)&unk_28636E8,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[47].bitLength,
    "GameAnnounce",
    "message",
    RBX::Security::Permissions::RobloxScript,
    v12,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28636E8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>,std::string,std::string),3> *)&unk_2A69630,
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>,std::string,std::string),3>::FunctionPtr)RBX::Players::reportAbuseLua,
    0,
    "ReportAbuse",
    (const char *)&stru_446962.character.px + 7,
    "reason",
    "optionalMessage",
    flags_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string),3>::~BoundFuncDesc,
    &unk_2A69630,
    &dso_handle);
  v13 = Class_getDescriptorPtr(0);
  v54.isDeprecated = 0;
  v54.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A696C0,
    v13,
    "GetPlayers",
    RBX::Security::Permissions::None,
    v54);
  qword_2A696C0 = &off_292CA08;
  v52 = (unsigned __int64)RBX::Players::getPlayers;
  xmmword_2A69728 = (unsigned __int64)RBX::Players::getPlayers;
  qword_2A69700 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A696C0, &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    (const RBX::Reflection::MemberDescriptor *)&qword_2A696C0,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::PropDescriptor<RBX::Players,int>::PropDescriptor<int (RBX::Players::*)(void)const,long>(
    &stru_2A69738,
    "NumPlayers",
    &stru_458781.gap0,
    (int (**)(void))RBX::Players::getNumPlayers,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A69738,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A69738,
    RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING);
  RBX::Reflection::PropDescriptor<RBX::Players,int>::PropDescriptor<int (RBX::Players::*)(void)const,long>(
    &stru_2A69790,
    "numPlayers",
    &stru_458781.gap0,
    (int (**)(void))RBX::Players::getNumPlayers,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A69790,
    &dso_handle);
  v14 = Class_getDescriptorPtr(0);
  v55.isDeprecated = 1;
  v55.preferred = (const RBX::Reflection::Descriptor *)&qword_2A696C0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A697E8,
    v14,
    "players",
    RBX::Security::Permissions::None,
    v55);
  qword_2A697E8[0] = &off_292CA08;
  xmmword_2A69850 = v52;
  qword_2A69828 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A697E8, &dso_handle);
  v15 = Class_getDescriptorPtr(0);
  v56.preferred = (const RBX::Reflection::Descriptor *)&qword_2A696C0;
  v56.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A69860,
    v15,
    "getPlayers",
    RBX::Security::Permissions::None,
    v56);
  qword_2A69860[0] = &off_292CA08;
  xmmword_2A698C8 = v52;
  qword_2A698A0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A69860, &dso_handle);
  v16 = Class_getDescriptorPtr(0);
  v57.isDeprecated = 0;
  v57.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A698D8,
    v16,
    "CreateLocalPlayer",
    RBX::Security::Permissions::LocalUser,
    v57);
  qword_2A698D8[0] = &off_292CA58;
  xmmword_2A69940 = (unsigned __int64)RBX::Players::createLocalPlayerLua;
  qword_2A69918 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A698D8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A69950,
    (RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Players::playerFromCharacter,
    0,
    "GetPlayerFromCharacter",
    (RBX::Security::Permissions)"character",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A69950,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_2A69950;
  RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A699D0,
    (RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Players::playerFromCharacter,
    0,
    "playerFromCharacter",
    (RBX::Security::Permissions)"character",
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A699D0,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_2A69950;
  RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A69A50,
    (RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Players::playerFromCharacter,
    0,
    "getPlayerFromCharacter",
    (RBX::Security::Permissions)"character",
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A69A50,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType),rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType)> RBX::Players::*> *)&unk_2863750,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendEventType)> *)&inputbuff.encodingTable[42].bitLength,
    "FriendRequestEvent",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "friendRequestEvent",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863750, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Players::*> *)&unk_28637B8,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[43].bitLength,
    "PlayerAdded",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::None,
    v17,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28637B8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Players::*> *)&unk_2863820,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[44].bitLength,
    "PlayerRemoving",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::None,
    v18,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863820, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Players::*> *)&unk_2863888,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[48],
    "PlayerConnecting",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::LocalUser,
    v19,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863888, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Players::*> *)&unk_28638F0,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[48].bitLength,
    "PlayerDisconnecting",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::LocalUser,
    v20,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28638F0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Players::*> *)&unk_2863958,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[49],
    "PlayerRejoining",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::LocalUser,
    v21,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863958, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Players::*> *)&unk_28639C0,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[50].bitLength,
    "PlayerMembershipChanged",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::None,
    v22,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28639C0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsi.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsi.isDeprecated = 1;
  RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(RBX::Players::ChatOption),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (RBX::Players::ChatOption),1> *)&unk_2A69AD0,
    RBX::Players::setChatOption,
    0,
    "SetChatStyle",
    (const char *)&stru_487E60,
    RBX::Security::Permissions::None,
    flagsi,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(RBX::Players::ChatOption),1>::~BoundFuncDesc,
    &unk_2A69AD0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.flags;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Players,bool>::PropDescriptor<bool (RBX::Players::*)(void)const,long>(
    &stru_2A69B50,
    "ClassicChat",
    &stru_458781.gap0,
    (int (**)(void))RBX::Players::getClassicChat,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A69B50,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.flags;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Players,bool>::PropDescriptor<bool (RBX::Players::*)(void)const,long>(
    &stru_2A69BA8,
    "BubbleChat",
    &stru_458781.gap0,
    (int (**)(void))RBX::Players::getBubbleChat,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A69BA8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,long ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,long (std::string),1> *)&unk_2A69C00,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,long (std::string),1>::YieldFunctionPtr)RBX::Players::getUserIdFromName,
    0,
    "GetUserIdFromNameAsync",
    (RBX::Security::Permissions)"userName",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,long ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2A69C00,
    &dso_handle);
  v23 = Class_getDescriptorPtr(0);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A69C78,
    v23,
    "GetNameFromUserIdAsync",
    RBX::Security::Permissions::None,
    v58);
  qword_2A69C78[0] = &off_292C238;
  qword_2A69CD8 = (__int64)RBX::Players::getNameFromUserId;
  xmmword_2A69CE0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,std::string ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,std::string (long),1> *)qword_2A69C78,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,std::string ()(long),1>::~BoundYieldFuncDesc,
    qword_2A69C78,
    &dso_handle);
  v24 = Class_getDescriptorPtr(0);
  v59.isDeprecated = 0;
  v59.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A69CF0,
    v24,
    "GetFriendsAsync",
    RBX::Security::Permissions::None,
    v59);
  qword_2A69CF0[0] = &off_292C278;
  qword_2A69D50 = (__int64)RBX::Players::getFriends;
  xmmword_2A69D58 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A69CF0,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A69CF0,
    &dso_handle);
  v25 = Class_getDescriptorPtr(0);
  v60.isDeprecated = 0;
  v60.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A69D68,
    v25,
    "GetCharacterAppearanceAsync",
    RBX::Security::Permissions::None,
    v60);
  qword_2A69D68[0] = &off_292C278;
  qword_2A69DC8 = (__int64)RBX::Players::getCharacterAppearance;
  xmmword_2A69DD0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A69D68,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A69D68,
    &dso_handle);
  v26 = Class_getDescriptorPtr(0);
  v61.isDeprecated = 0;
  v61.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A69DE0,
    v26,
    "GetCharacterAppearanceInfoAsync",
    RBX::Security::Permissions::None,
    v61);
  qword_2A69DE0[0] = &off_292C2B8;
  qword_2A69E40 = (__int64)RBX::Players::getCharacterAppearanceInfo;
  xmmword_2A69E48 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (long),1> *)qword_2A69DE0,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A69DE0,
    &dso_handle);
  v27 = Class_getDescriptorPtr(0);
  v62.isDeprecated = 0;
  v62.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A69E58,
    v27,
    xmmword_403D49,
    RBX::Security::Permissions::RobloxScript,
    v62);
  qword_2A69E58[0] = &off_292C278;
  qword_2A69EB8 = (__int64)RBX::Players::createCharacterHumanoidModelFromUserId;
  xmmword_2A69EC0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A69E58,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A69E58,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsl.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsl.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>,RBX::HumanoidRigType),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>,RBX::HumanoidRigType),2> *)&unk_2A69ED0,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>,RBX::HumanoidRigType),2>::YieldFunctionPtr)RBX::Players::createCharacterHumanoidModelFromDescription,
    0,
    xmmword_45139B,
    "description",
    "rigType",
    flagsl,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>,RBX::HumanoidRigType),2>::~BoundYieldFuncDesc,
    &unk_2A69ED0,
    &dso_handle);
  v28 = Class_getDescriptorPtr(0);
  v63.isDeprecated = 0;
  v63.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A69F50,
    v28,
    "GetHumanoidDescriptionFromUserId",
    RBX::Security::Permissions::None,
    v63);
  qword_2A69F50[0] = &off_292C278;
  qword_2A69FB0 = (__int64)RBX::Players::getCharacterHumanoidDescriptionFromUserId;
  xmmword_2A69FB8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A69F50,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A69F50,
    &dso_handle);
  v29 = Class_getDescriptorPtr(0);
  v64.isDeprecated = 0;
  v64.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A69FC8,
    v29,
    "GetHumanoidDescriptionFromOutfitId",
    RBX::Security::Permissions::None,
    v64);
  qword_2A69FC8[0] = &off_292C278;
  qword_2A6A028 = (__int64)RBX::Players::getCharacterHumanoidDescriptionFromOutfitId;
  xmmword_2A6A030 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A69FC8,
    "outfitId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A69FC8,
    &dso_handle);
  v30 = Class_getDescriptorPtr(0);
  v65.isDeprecated = 0;
  v65.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A040,
    v30,
    "GetPlayerByUserId",
    RBX::Security::Permissions::None,
    v65);
  qword_2A6A040[0] = &off_292C338;
  qword_2A6A0A8 = (__int64)RBX::Players::getPlayerInstanceByID;
  xmmword_2A6A0B0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A6A040,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundFuncDesc,
    qword_2A6A040,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(long),rbx::remote_signal<void ()(long)>,rbx::remote_signal<void ()(long)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (long),rbx::remote_signal<void (long)>,rbx::remote_signal<void (long)> RBX::Players::*> *)qword_2863A28,
    (rbx::remote_signal<void (long)> *)&inputbuff.encodingTable[51],
    "RequestCloudEditKick",
    "playerId",
    RBX::Security::Permissions::RobloxEngine,
    v31,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2863A28[0] = (__int64)&off_292CC28;
  dword_2863A90 = 0;
  dword_2863A94 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863A28, &dso_handle);
  v66.isDeprecated = 0;
  v66.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Players::*> *)qword_2863A98,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[52],
    "RequestCloudEditShutdown",
    RBX::Security::Permissions::RobloxEngine,
    v66);
  qword_2863A98[0] = (__int64)&off_292CD28;
  qword_2863B00 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863A98, &dso_handle);
  v67.isDeprecated = 0;
  v67.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Players::*> *)qword_2863B08,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[53],
    "RequestCloudEditImmediatePublish",
    RBX::Security::Permissions::RobloxEngine,
    v67);
  qword_2863B08[0] = (__int64)&off_292CD28;
  qword_2863B70 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863B08, &dso_handle);
  v68.isDeprecated = 0;
  v68.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Players::*> *)qword_2863B78,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[54],
    "RequestTeamCreateImmediateSave",
    RBX::Security::Permissions::RobloxEngine,
    v68);
  qword_2863B78[0] = (__int64)&off_292CD28;
  qword_2863BE0 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863B78, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(RBX::MessageType,std::string),rbx::remote_signal<void ()(RBX::MessageType,std::string)>,rbx::remote_signal<void ()(RBX::MessageType,std::string)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (RBX::MessageType,std::string),rbx::remote_signal<void (RBX::MessageType,std::string)>,rbx::remote_signal<void (RBX::MessageType,std::string)> RBX::Players::*> *)qword_2863BE8,
    (rbx::remote_signal<void (RBX::MessageType,std::string)> *)&inputbuff.encodingTable[58],
    "CloudEditServerMessage",
    "messageType",
    "message",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2863BE8[0] = (__int64)&off_292CE28;
  dword_2863C50 = 1;
  dword_2863C54 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863BE8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(std::string,std::string),rbx::remote_signal<void ()(std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (std::string,std::string),rbx::remote_signal<void (std::string,std::string)>,rbx::remote_signal<void (std::string,std::string)> RBX::Players::*> *)qword_2863C58,
    (rbx::remote_signal<void (std::string,std::string)> *)&inputbuff.encodingTable[60],
    "CloudEditApplyEditsMessage",
    "playerName",
    "scriptName",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2863C58[0] = (__int64)&off_292CF28;
  dword_2863CC0 = 1;
  dword_2863CC4 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863C58, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Players::*> *)qword_2863CC8,
    (rbx::remote_signal<void (bool)> *)&inputbuff.encodingTable[56],
    "TeamCreatePublishFinished",
    "publishSuccessful",
    RBX::Security::Permissions::RobloxEngine,
    v32,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2863CC8[0] = (__int64)&off_292D028;
  dword_2863D30 = 1;
  dword_2863D34 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863CC8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Players::*> *)qword_2863D38,
    (rbx::remote_signal<void (bool)> *)&inputbuff.encodingTable[57],
    "TeamCreateSaveFinished",
    "saveSuccessful",
    RBX::Security::Permissions::RobloxEngine,
    v33,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2863D38[0] = (__int64)&off_292D028;
  dword_2863DA0 = 1;
  dword_2863DA4 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863D38, &dso_handle);
  v69.isDeprecated = 0;
  v69.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Players,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Players::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Players,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Players::*> *)qword_2863DA8,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[59],
    "OnLinkedScriptsUpdated",
    RBX::Security::Permissions::RobloxEngine,
    v69);
  qword_2863DA8[0] = (__int64)&off_292CD28;
  qword_2863E10 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2863DA8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8a.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8a.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long,RBX::Players::ThumbnailType,RBX::Players::ThumbnailSize),3>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<const RBX::Reflection::Tuple> (long,RBX::Players::ThumbnailType,RBX::Players::ThumbnailSize),3> *)&unk_2A6A0C0,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<const RBX::Reflection::Tuple> (long,RBX::Players::ThumbnailType,RBX::Players::ThumbnailSize),3>::YieldFunctionPtr)RBX::Players::getUserThumbnailAsync,
    0,
    "GetUserThumbnailAsync",
    "userId",
    "thumbnailType",
    "thumbnailSize",
    flags_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Players,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long,RBX::Players::ThumbnailType,RBX::Players::ThumbnailSize),3>::~BoundYieldFuncDesc,
    &unk_2A6A0C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(long,std::string,RBX::MembershipType,bool),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (long,std::string,RBX::MembershipType,bool),4> *)&unk_2A6A148,
    (RBX::Reflection::BoundFuncDesc<RBX::Players,void (long,std::string,RBX::MembershipType,bool),4>::FunctionPtr)RBX::Players::DEV_setLocalPlayerInfo,
    0,
    "SetLocalPlayerInfo",
    "userId",
    "userName",
    "membershipType",
    "isUnder13",
    flags_16,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Players,void ()(long,std::string,RBX::MembershipType,bool),4>::~BoundFuncDesc,
    &unk_2A6A148,
    &dso_handle);
  v34 = Class_getDescriptorPtr(0);
  v70.isDeprecated = 0;
  v70.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A1E0,
    v34,
    "SetRealPlace",
    RBX::Security::Permissions::RobloxScript,
    v70);
  qword_2A6A1E0[0] = &off_292D128;
  xmmword_2A6A248 = (unsigned __int64)RBX::Players::setRealPlace;
  qword_2A6A220 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6A1E0, &dso_handle);
  *(_OWORD *)&stru_2A6A258.__pair1_.__value_.__left_ = 0;
  stru_2A6A258.__begin_node_ = &stru_2A6A258.__pair1_.__value_;
  __cxa_atexit((void (*)(void *))std::set<std::string>::~set, &stru_2A6A258, &dso_handle);
  boost::mutex::mutex(&stru_2A6A270);
  __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &stru_2A6A270, &dso_handle);
}


