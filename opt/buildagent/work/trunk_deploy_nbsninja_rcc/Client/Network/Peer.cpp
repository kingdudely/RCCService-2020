// Address: 0xf3a5c0 | Name: _ZN3RBX7Network4Peer20setOutgoingKBPSLimitEi
void __fastcall RBX::Network::Peer::setOutgoingKBPSLimit(RBX::Network::Peer *this, int limit)
{
  RakNet::RakPeerInterface *v2; // rax
  int v3; // ecx
  int v4; // edx
  __int64 v5; // rsi
  void (__fastcall *v6)(RakNet::RakPeerInterface *, __int64); // rcx

  v2 = RBX::Network::ConcurrentRakPeer::rawPeer(this->rakPeer.px);
  if ( limit <= 0 )
  {
    v6 = (void (__fastcall *)(RakNet::RakPeerInterface *, __int64))*((_QWORD *)v2->_vptr$RakPeerInterface + 77);
    v5 = 0;
  }
  else
  {
    v3 = 10000;
    if ( limit < 10001 )
      v3 = limit;
    v4 = 10;
    if ( v3 > 9 )
      v4 = v3;
    v5 = (unsigned int)(1000 * v4);
    v6 = (void (__fastcall *)(RakNet::RakPeerInterface *, __int64))*((_QWORD *)v2->_vptr$RakPeerInterface + 77);
  }
  v6(v2, v5);
}


// Address: 0xf3a610 | Name: _ZN3RBX7Network4PeerC2Ev
void __fastcall RBX::Network::Peer::Peer(RBX::Network::Peer *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2883EB8;
  this->descriptor = Class_getDescriptorPtr(0);
  RakNet::PluginInterface2::PluginInterface2(&this->RakNet::PluginInterface2);
  this->_vptr$EventSource = (int (**)(void))off_2883B70;
  this->_vptr$PluginInterface2 = (int (**)(void))off_2883CB8;
  this->receiveJob = 0;
  RakNet::RakNetRandom::RakNetRandom(&this->rnr);
  this->rakDutyCycle.time.buffer = 0;
  this->eventWhiteList = 0;
  this->propertyWhiteList = 0;
  this->rakDutyCycle.time.lerp = 0.05;
  *(_OWORD *)&this->rakDutyCycle.time.lastSampleValue = 0;
  this->rakDutyCycle.time.averageVariance = 0.0;
  this->rakDutyCycle.time.firstTime = 1;
  this->rakDutyCycle.interval.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->rakDutyCycle.interval.firstTime = 1;
  this->rakDutyCycle.interval.average.buffer = 0;
  this->rakDutyCycle.interval.average.lerp = 0.05;
  *(_OWORD *)&this->rakDutyCycle.interval.average.lastSampleValue = 0;
  this->rakDutyCycle.interval.average.averageVariance = 0.0;
  this->rakDutyCycle.interval.average.firstTime = 1;
  *(_OWORD *)&this->rakDutyCycle.interval.ignoreTimeSinceLastSample = 0;
  this->rakPeer.pn.pi_ = 0;
  *(_OWORD *)&xmmword_29FD540 = xmmword_3E7610;
  this->protocolVersion = 36;
}


// Address: 0xf3a840 | Name: _ZN3RBX7Network4PeerD2Ev
void __fastcall RBX::Network::Peer::~Peer(RBX::Network::Peer *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx

  this->_vptr$EventSource = (int (**)(void))off_2883B70;
  this->_vptr$PluginInterface2 = (int (**)(void))off_2883CB8;
  pi = this->rakPeer.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->rakDutyCycle.interval.average.buffer.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->rakDutyCycle.time.buffer.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->eventWhiteList.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = this->propertyWhiteList.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  RakNet::RakNetRandom::~RakNetRandom(&this->rnr);
  v6 = this->receiveJob.pn.pi_;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  RakNet::PluginInterface2::~PluginInterface2(&this->RakNet::PluginInterface2);
  RBX::Instance::~Instance(this);
}


// Address: 0xf3a9c0 | Name: _ZThn128_N3RBX7Network4PeerD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::Peer::~Peer(RBX::Network::Peer *this)
{
  RBX::Network::Peer::~Peer((RBX::Network::Peer *)((char *)this - 128));
}


// Address: 0xf3a9d0 | Name: _ZN3RBX7Network4PeerD0Ev
void __fastcall RBX::Network::Peer::~Peer(RBX::Network::Peer *this)
{
  RBX::Network::Peer::~Peer(this);
  operator delete(this);
}


// Address: 0xf3a9f0 | Name: _ZThn128_N3RBX7Network4PeerD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::Peer::~Peer(RBX::Network::Peer *this)
{
  RBX::Network::Peer::~Peer((RBX::Network::Peer *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0xf3aa10 | Name: _ZN3RBX7Network4Peer15onCreateRakPeerEv
void __fastcall RBX::Network::Peer::onCreateRakPeer(RBX::Network::Peer *this)
{
  __int64 v1; // rsi
  RakNet::RakPeerInterface *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  RakNet::RakPeerInterface *v7; // rax

  v2 = RBX::Network::ConcurrentRakPeer::rawPeer(this->rakPeer.px);
  v6 = (_QWORD *)(*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, __int64, __int64, int (**)(void), __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v2->_vptr$RakPeerInterface
                  + 51))(
                   v2,
                   v1,
                   v3,
                   v2->_vptr$RakPeerInterface,
                   v4,
                   v5,
                   *(_QWORD *)&stru_29FD460.address.addr6.sin6_family,
                   *(_QWORD *)stru_29FD460.address.addr4.sin_zero,
                   *((_QWORD *)&stru_29FD460.address.addr4 + 2),
                   *((_QWORD *)&stru_29FD460.address.addr4 + 3),
                   *(_QWORD *)&stru_29FD460.address.addr6.sin6_family,
                   *(_QWORD *)stru_29FD460.address.addr4.sin_zero,
                   *((_QWORD *)&stru_29FD460.address.addr4 + 2),
                   *((_QWORD *)&stru_29FD460.address.addr4 + 3));
  RakNet::RakNetRandom::SeedMT(&this->rnr, *v6 ^ HIDWORD(*v6));
  v7 = RBX::Network::ConcurrentRakPeer::rawPeer(this->rakPeer.px);
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, __int64))v7->_vptr$RakPeerInterface + 44))(v7, 1);
}


// Address: 0xf3aaa0 | Name: _ZN3RBX7Network4Peer15encryptDataPartERNS0_13NetworkStreamE
void __fastcall RBX::Network::Peer::encryptDataPart(RBX::Network::Peer *this, RBX::Network::NetworkStream *bitStream)
{
  RBX::Network::Peer::encryptDataPartWithKey(this, bitStream, &xmmword_29FD540);
}


// Address: 0xf3aab0 | Name: _ZN3RBX7Network4Peer22encryptDataPartWithKeyERNS0_13NetworkStreamEPKh
void __fastcall RBX::Network::Peer::encryptDataPartWithKey(
        RBX::Network::Peer *this,
        RBX::Network::NetworkStream *bitStream,
        const unsigned __int8 *key)
{
  unsigned int v5; // r15d
  __int64 v6; // rbp
  __int64 v7; // rax
  unsigned int outputLength; // [rsp+Ch] [rbp-28Ch] BYREF
  DataBlockEncryptor v9; // [rsp+10h] [rbp-288h] BYREF
  unsigned __int64 v10; // [rsp+270h] [rbp-28h]

  v10 = __readfsqword(0x28u);
  DataBlockEncryptor::DataBlockEncryptor(&v9);
  DataBlockEncryptor::SetKey(&v9, key);
  LODWORD(key) = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  v5 = (_DWORD)key - 1;
  outputLength = (_DWORD)key - 1;
  LODWORD(key) = (((_DWORD)key + 20) & 0xFFFFFFF0 | 1)
               - (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
  RBX::Network::NetworkStream::AddBytesAndReallocate(bitStream, (const uint32_t)key);
  v6 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 16LL))(bitStream);
  v7 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 16LL))(bitStream);
  DataBlockEncryptor::Encrypt(
    &v9,
    (unsigned __int8 *)(v6 + 1),
    v5,
    (unsigned __int8 *)(v7 + 1),
    &outputLength,
    &this->rnr);
  RBX::Network::NetworkStream::SetWriteOffsetBytes(bitStream, outputLength + 1, 0);
  DataBlockEncryptor::~DataBlockEncryptor(&v9);
}


// Address: 0xf3abc0 | Name: _ZN3RBX7Network4Peer15decryptDataPartERNS0_13NetworkStreamE
void __fastcall RBX::Network::Peer::decryptDataPart(RBX::Network::NetworkStream *inBitstream)
{
  RBX::Network::Peer::decryptDataPartWithKey(inBitstream, &xmmword_29FD540);
}


// Address: 0xf3abd0 | Name: _ZN3RBX7Network4Peer22decryptDataPartWithKeyERNS0_13NetworkStreamEPKh
void __fastcall RBX::Network::Peer::decryptDataPartWithKey(
        RBX::Network::NetworkStream *inBitstream,
        const unsigned __int8 *key)
{
  __int64 v3; // rbp
  __int64 v4; // rax
  std::runtime_error *exception; // rbp
  unsigned int outputLength; // [rsp+4h] [rbp-284h] BYREF
  DataBlockEncryptor v7; // [rsp+8h] [rbp-280h] BYREF
  unsigned __int64 v8; // [rsp+268h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  DataBlockEncryptor::DataBlockEncryptor(&v7);
  DataBlockEncryptor::SetKey(&v7, key);
  outputLength = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)inBitstream + 24LL))(inBitstream)
               - 1;
  v3 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)inBitstream + 16LL))(inBitstream);
  v4 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)inBitstream + 16LL))(inBitstream);
  if ( !DataBlockEncryptor::Decrypt(
          &v7,
          (unsigned __int8 *)(v3 + 1),
          outputLength,
          (unsigned __int8 *)(v4 + 1),
          &outputLength) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data error");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  DataBlockEncryptor::~DataBlockEncryptor(&v7);
}


// Address: 0xf3ace0 | Name: _ZNK3RBX7Network4Peer11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Network::Peer::askAddChild(const RBX::Network::Peer *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0xf3ad20 | Name: _ZN3RBX7Network4Peer17onServiceProviderEPNS_15ServiceProviderES3_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::Peer::onServiceProvider(
        RBX::Network::Peer *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v4; // rsi
  RBX::ServiceProvider *v5; // r15
  const RBX::ServiceProvider *v7; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const RBX::Instance *ConstFirstChildByName; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v10; // rsi
  __int64 v11; // rsi
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v12; // rsi
  boost::shared_ptr<RBX::Stats::Item> v13; // rax
  __int64 v14; // rsi
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rsi
  boost::shared_ptr<RBX::Network::PacketReceiveJob>::element_type *v17; // rax
  volatile signed __int32 *v18; // rdi
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v20; // rdi
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  RBX::Network::ConcurrentRakPeer *v23; // rdi
  RakNet::RakPeerInterface *v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  boost::detail::sp_counted_base *v26; // rbx
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v27; // xmm0
  boost::detail::sp_counted_base *v28; // rbx
  RBX::Network::ConcurrentRakPeer *v29; // r15
  RakNet::RakPeer *v30; // rbx
  __m128i v31; // xmm0
  volatile signed __int32 *v32; // xmm0_8
  RakNet::RakPeerInterface *v33; // rax
  RBX::DataModel *v34; // rcx
  RBX::Network::PacketReceiveJob *v35; // r15
  boost::detail::sp_counted_base *v36; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v37; // rdi
  boost::shared_ptr<RBX::Network::PacketReceiveJob> si128; // xmm0
  boost::detail::sp_counted_base *v39; // rbx
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::sp_counted_base *v41; // rbx
  boost::detail::sp_counted_base *v42; // rax
  boost::detail::sp_counted_base *v43; // rbx
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> PropertyWhitelist; // rax
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v45; // xmm0
  boost::detail::sp_counted_base *v46; // rbx
  boost::detail::sp_counted_base *v47; // rbx
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> EventWhitelist; // rax
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v49; // xmm0
  boost::detail::sp_counted_base *v50; // rbx
  boost::detail::sp_counted_base *v51; // rbx
  RBX::Instance *v52; // r14
  boost::shared_ptr<RBX::Network::PeerStatsItem> v53; // rax
  RBX::Instance *v54; // rbx
  boost::detail::sp_counted_base *v55; // r15
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  RBX::Instance *v58; // [rsp+18h] [rbp-70h] BYREF
  volatile signed __int32 *v59; // [rsp+20h] [rbp-68h]
  boost::shared_ptr<RBX::TaskScheduler::Job> v60; // [rsp+28h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Network::ConcurrentRakPeer> rakPeer; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+48h] [rbp-40h] BYREF

  v5 = v4;
  if ( v4 )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>(v7)->px;
    if ( px )
    {
      pn[1].pi_ = 0;
      ptr = 0;
      LOBYTE(pn[0].pi_) = 14;
      *(boost::detail::sp_counted_base **)((char *)&pn[0].pi_ + 1) = (boost::detail::sp_counted_base *)0x6B726F7774654ELL;
      ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(px, (const std::string *)pn);
      v10 = &ConstFirstChildByName->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
      if ( !ConstFirstChildByName )
        v11 = 0;
      v13 = RBX::shared_from_polymorphic_downcast<RBX::Stats::Item,RBX::Reflection::DescribedBase>(v12);
      if ( ((__int64)pn[0].pi_ & 1) != 0 )
        operator delete(ptr);
      if ( v58 )
      {
        v14 = 0;
        RBX::Instance::setParentInternal(v58, 0, 0);
      }
      v15 = v59;
      if ( v59 )
      {
        if ( !_InterlockedSub(v59 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
            v15,
            v16,
            v13.pn.pi_);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
  }
  v17 = this->receiveJob.px;
  if ( v17 )
  {
    v18 = (volatile signed __int32 *)*((_QWORD *)v17 + 61);
    *((_OWORD *)v17 + 30) = 0;
    if ( v18 && !_InterlockedSub(v18 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    job.px = this->receiveJob.px;
    pi = this->receiveJob.pn.pi_;
    job.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v20.px = &job;
    RBX::TaskScheduler::remove(v20);
    v21 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
      }
    }
    v22 = this->receiveJob.pn.pi_;
    this->receiveJob = 0;
    if ( v22 )
    {
      if ( !_InterlockedSub(&v22->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
        if ( !_InterlockedSub(&v22->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
      }
    }
  }
  RBX::Instance::removeAllChildren(this);
  v23 = this->rakPeer.px;
  if ( v23 )
  {
    v24 = RBX::Network::ConcurrentRakPeer::rawPeer(v23);
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, RakNet::PluginInterface2 *))v24->_vptr$RakPeerInterface + 67))(
      v24,
      &this->RakNet::PluginInterface2);
    v25 = this->rakPeer.pn.pi_;
    this->rakPeer = 0;
    if ( v25 )
    {
      if ( !_InterlockedSub(&v25->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
        if ( !_InterlockedSub(&v25->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
      }
    }
  }
  RBX::Instance::onServiceProvider(this, v5, newProvider);
  if ( stru_29FD4A8.value && v5 )
  {
    v26 = this->propertyWhiteList.pn.pi_;
    v27 = 0;
    this->propertyWhiteList = 0;
    if ( v26 )
    {
      if ( !_InterlockedSub(&v26->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
        v27 = 0;
        if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v26->_vptr$sp_counted_base + 3))(v26, 0.0);
          v27 = 0;
        }
      }
    }
    v28 = this->eventWhiteList.pn.pi_;
    this->eventWhiteList = v27;
    if ( v28 )
    {
      if ( !_InterlockedSub(&v28->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
        if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
      }
    }
  }
  if ( newProvider )
  {
    v29 = (RBX::Network::ConcurrentRakPeer *)operator new(0x48u);
    v30 = (RakNet::RakPeer *)operator new(0x938u);
    RakNet::RakPeer::RakPeer(v30);
    RBX::Network::ConcurrentRakPeer::ConcurrentRakPeer(v29, v30, (RBX::ServiceProvider *)((char *)newProvider - 136));
    boost::shared_ptr<RBX::Network::ConcurrentRakPeer>::shared_ptr<RBX::Network::ConcurrentRakPeer>(
      (boost::shared_ptr<RBX::Network::ConcurrentRakPeer> *)pn,
      v29);
    v31 = _mm_loadu_si128((const __m128i *)&this->rakPeer);
    this->rakPeer = *(boost::shared_ptr<RBX::Network::ConcurrentRakPeer> *)&pn[0].pi_;
    *(__m128i *)&pn[0].pi_ = v31;
    v32 = (volatile signed __int32 *)_mm_shuffle_epi32(v31, 78).m128i_u64[0];
    if ( v32 )
    {
      if ( !_InterlockedSub(v32 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v32 + 16LL))(v32, *(double *)&v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
    v33 = RBX::Network::ConcurrentRakPeer::rawPeer(this->rakPeer.px);
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, RakNet::PluginInterface2 *))v33->_vptr$RakPeerInterface + 66))(
      v33,
      &this->RakNet::PluginInterface2);
    (*((void (__fastcall **)(RBX::Network::Peer *))this->_vptr$EventSource + 38))(this);
    v35 = (RBX::Network::PacketReceiveJob *)operator new(0x1F0u);
    rakPeer.px = this->rakPeer.px;
    v36 = this->rakPeer.pn.pi_;
    rakPeer.pn.pi_ = v36;
    if ( v36 )
      _InterlockedAdd(&v36->use_count_, 1u);
    RBX::Network::PacketReceiveJob::PacketReceiveJob(
      v35,
      (boost::shared_ptr<RBX::Network::ConcurrentRakPeer>)__PAIR128__((unsigned __int64)newProvider - 136, &rakPeer),
      v34);
    pn[0].pi_ = (boost::detail::sp_counted_base *)v35;
    pn[1].pi_ = 0;
    v37.pn.pi_ = (boost::detail::sp_counted_base *)v35;
    boost::detail::sp_pointer_construct<RBX::Network::PacketReceiveJob,RBX::Network::PacketReceiveJob>(
      (boost::shared_ptr<RBX::Network::PacketReceiveJob> *)pn,
      v35,
      &pn[1]);
    si128 = (boost::shared_ptr<RBX::Network::PacketReceiveJob>)_mm_load_si128((const __m128i *)pn);
    *(_OWORD *)&pn[0].pi_ = 0;
    v39 = this->receiveJob.pn.pi_;
    this->receiveJob = si128;
    if ( v39 )
    {
      if ( !_InterlockedSub(&v39->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
        if ( !_InterlockedSub(&v39->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
      }
    }
    v40 = pn[1].pi_;
    if ( pn[1].pi_ )
    {
      if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
        if ( !_InterlockedSub(&v40->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
      }
    }
    v41 = rakPeer.pn.pi_;
    if ( rakPeer.pn.pi_ )
    {
      if ( !_InterlockedSub(&rakPeer.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
        if ( !_InterlockedSub(&v41->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
      }
    }
    v60.px = this->receiveJob.px;
    v42 = this->receiveJob.pn.pi_;
    v60.pn.pi_ = v42;
    if ( v42 )
      _InterlockedAdd(&v42->use_count_, 1u);
    v37.px = &v60;
    RBX::TaskScheduler::add(v37);
    v43 = v60.pn.pi_;
    if ( v60.pn.pi_ )
    {
      if ( !_InterlockedSub(&v60.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
        if ( !_InterlockedSub(&v43->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
      }
    }
    if ( stru_29FD4A8.value )
    {
      PropertyWhitelist = RBX::Network::StrictNetworkFilter::makePropertyWhitelist();
      v45 = *(boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> *)&pn[0].pi_;
      *(_OWORD *)&pn[0].pi_ = 0;
      v46 = this->propertyWhiteList.pn.pi_;
      this->propertyWhiteList = v45;
      if ( v46 )
      {
        if ( !_InterlockedSub(&v46->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Network::PacketReceiveJob *, boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base
           + 2))(
            v46,
            v35,
            PropertyWhitelist.pn.pi_);
          if ( !_InterlockedSub(&v46->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
        }
      }
      v47 = pn[1].pi_;
      if ( pn[1].pi_ )
      {
        if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Network::PacketReceiveJob *, boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base
           + 2))(
            v47,
            v35,
            PropertyWhitelist.pn.pi_);
          if ( !_InterlockedSub(&v47->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
        }
      }
      EventWhitelist = RBX::Network::StrictNetworkFilter::makeEventWhitelist();
      v49 = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>)_mm_load_si128((const __m128i *)pn);
      *(_OWORD *)&pn[0].pi_ = 0;
      v50 = this->eventWhiteList.pn.pi_;
      this->eventWhiteList = v49;
      if ( v50 )
      {
        if ( !_InterlockedSub(&v50->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Network::PacketReceiveJob *, boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base
           + 2))(
            v50,
            v35,
            EventWhitelist.pn.pi_);
          if ( !_InterlockedSub(&v50->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
        }
      }
      v51 = pn[1].pi_;
      if ( pn[1].pi_ )
      {
        if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Network::PacketReceiveJob *, boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base
           + 2))(
            v51,
            v35,
            EventWhitelist.pn.pi_);
          if ( !_InterlockedSub(&v51->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
        }
      }
    }
    v52 = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>(newProvider)->px;
    if ( v52 )
    {
      v58 = this;
      v53 = RBX::Creatable<RBX::Instance>::create<RBX::Network::PeerStatsItem,RBX::Network::Peer *>((RBX::Network::Peer **)&v58);
      v54 = (RBX::Instance *)pn[0].pi_;
      v55 = pn[1].pi_;
      pn[1].pi_ = 0;
      ptr = 0;
      LOBYTE(pn[0].pi_) = 14;
      *(boost::detail::sp_counted_base **)((char *)&pn[0].pi_ + 1) = (boost::detail::sp_counted_base *)0x6B726F7774654ELL;
      (*((void (__fastcall **)(RBX::Instance *, boost::detail::shared_count *, boost::detail::sp_counted_base *))v54->_vptr$EventSource
       + 14))(
        v54,
        pn,
        v53.pn.pi_);
      if ( ((__int64)pn[0].pi_ & 1) != 0 )
        operator delete(ptr);
      RBX::Instance::setParentInternal(v54, v52, 0);
      if ( v55 && !_InterlockedSub(&v55->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 2))(v55);
        if ( !_InterlockedSub(&v55->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
      }
    }
  }
}


// Address: 0xf3b5b0 | Name: _ZN3RBX7Network4Peer14disableTimeoutEv
void __fastcall RBX::Network::Peer::disableTimeout(RBX::Network::Peer *this)
{
  RakNet::RakPeerInterface *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  v1 = RBX::Network::ConcurrentRakPeer::rawPeer(this->rakPeer.px);
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, __int64, __int64, int (**)(void), __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v1->_vptr$RakPeerInterface
   + 54))(
    v1,
    0x7FFFFFFF,
    v2,
    v1->_vptr$RakPeerInterface,
    v3,
    v4,
    *(_QWORD *)&stru_29FD460.address.addr6.sin6_family,
    *(_QWORD *)stru_29FD460.address.addr4.sin_zero,
    *((_QWORD *)&stru_29FD460.address.addr4 + 2),
    *((_QWORD *)&stru_29FD460.address.addr4 + 3),
    *(_QWORD *)&stru_29FD460.address.addr6.sin6_family,
    *(_QWORD *)stru_29FD460.address.addr4.sin_zero,
    *((_QWORD *)&stru_29FD460.address.addr4 + 2),
    *((_QWORD *)&stru_29FD460.address.addr4 + 3));
}


// Address: 0xf3b6e0 | Name: _ZN3RBX7Network16PacketReceiveJobC2EN5boost10shared_ptrINS0_17ConcurrentRakPeerEEEPNS_9DataModelE
void __fastcall RBX::Network::PacketReceiveJob::PacketReceiveJob(
        RBX::Network::PacketReceiveJob *this,
        boost::shared_ptr<RBX::Network::ConcurrentRakPeer> rakPeer,
        RBX::DataModel *dataModel)
{
  boost::detail::sp_counted_base *pi; // r15
  unsigned __int64 v4; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v5; // r8
  boost::detail::sp_counted_base *v6; // rbx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *v10; // rax
  RBX::JobPriority v11; // [rsp+0h] [rbp-48h]
  __int128 v12; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+18h] [rbp-30h] BYREF

  pi = rakPeer.pn.pi_;
  RBX::shared_from<RBX::DataModel>(&v12, (RBX::DataModel *)rakPeer.pn.pi_);
  v4 = v12 + 128;
  if ( !(_QWORD)v12 )
    v4 = 0;
  arbiter = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>)__PAIR128__(*((unsigned __int64 *)&v12 + 1), v4);
  v12 = 0;
  v5.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v5.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
  RBX::DataModelJob::DataModelJob(this, "Net PacketReceive", DataIn, 0, v5, v11);
  v6 = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
  if ( *((_QWORD *)&v12 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  *(_QWORD *)this = off_2883E58;
  RBX::shared_from<RBX::DataModel>(&v12, (RBX::DataModel *)pi);
  *((_QWORD *)this + 58) = v12;
  v8 = *((_QWORD *)&v12 + 1);
  *((_QWORD *)this + 59) = *((_QWORD *)&v12 + 1);
  if ( v8 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v8 + 12), 1u);
    v9 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
    if ( *((_QWORD *)&v12 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  *((_QWORD *)this + 60) = rakPeer.px->peer.px;
  v10 = rakPeer.px->peer.pn.pi_;
  *((_QWORD *)this + 61) = v10;
  if ( v10 )
    _InterlockedAdd(&v10->weak_count_, 1u);
}


// Address: 0xf3ba20 | Name: _ZN3RBX7Network16PacketReceiveJobD2Ev
void __fastcall RBX::Network::PacketReceiveJob::~PacketReceiveJob(RBX::Network::PacketReceiveJob *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = off_2883E58;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xf3ba80 | Name: _ZN3RBX7Network16PacketReceiveJobD0Ev
void __fastcall RBX::Network::PacketReceiveJob::~PacketReceiveJob(RBX::Network::PacketReceiveJob *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = off_2883E58;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0xf3baf0 | Name: _ZN3RBX7Network16PacketReceiveJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::PacketReceiveJob::stepDataModelJob(
        RBX::Network::PacketReceiveJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::DataModel *v2; // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // r14
  volatile signed __int32 *v7; // r15
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::Network::ConcurrentRakPeer *v10; // r12
  RakNet::RakPeerInterface *v11; // rax
  const RBX::TaskScheduler::Job::Stats *v12; // rax
  char v13; // bp
  RBX::TaskSchedulerStepResult result; // eax
  RBX::DataModel::scoped_write_request v15[7]; // [rsp-8h] [rbp-38h] BYREF

  v15[0].dataModel = v2;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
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
    v6 = *((_QWORD *)this + 58);
    if ( v6 )
    {
      if ( byte_285E0C8 )
        FLog::FastLog(byte_285E0C8, "Packet receive start, data model: %p", *((const void **)this + 58));
      stats = (const RBX::TaskScheduler::Job::Stats *)(v6 + 136);
      RBX::DataModel::scoped_write_request::scoped_write_request(v15, (RBX::Instance *)(v6 + 136));
      v7 = (volatile signed __int32 *)*((_QWORD *)this + 61);
      if ( v7 )
      {
        v8 = *((_DWORD *)v7 + 2);
        while ( v8 )
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
          if ( v9 == v8 )
          {
            v10 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 60);
            if ( v10 )
            {
              while ( 1 )
              {
                v11 = RBX::Network::ConcurrentRakPeer::rawPeer(v10);
                v12 = (const RBX::TaskScheduler::Job::Stats *)(*((__int64 (__fastcall **)(RakNet::RakPeerInterface *))v11->_vptr$RakPeerInterface
                                                               + 24))(v11);
                if ( !v12 )
                  break;
                stats = v12;
                (*((void (__fastcall **)(boost::shared_ptr<RakNet::RakPeerInterface>::element_type *, const RBX::TaskScheduler::Job::Stats *))v10->peer.px->_vptr$RakPeerInterface
                 + 25))(
                  v10->peer.px,
                  v12);
              }
            }
            if ( !_InterlockedSub(v7 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
              if ( !_InterlockedSub(v7 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
            }
            break;
          }
        }
      }
      if ( byte_285E0C8 )
      {
        stats = (const RBX::TaskScheduler::Job::Stats *)"Packet receive finish, data model: %p";
        FLog::FastLog(byte_285E0C8, "Packet receive finish, data model: %p", (const void *)v6);
      }
      RBX::DataModel::scoped_write_request::~scoped_write_request(v15);
      v13 = 0;
      if ( _InterlockedSub(v3 + 2, 1u) )
      {
LABEL_25:
        result = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        if ( !v13 )
          return result;
        return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
      }
    }
    else
    {
      v13 = 1;
      if ( _InterlockedSub(v3 + 2, 1u) )
        goto LABEL_25;
    }
    (*(void (__fastcall **)(volatile signed __int32 *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)v3 + 16LL))(
      v3,
      stats);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    goto LABEL_25;
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
}


// Address: 0xf3c180 | Name: _ZN3RBX7Network13PeerStatsItemC2EPNS0_4PeerE
void __fastcall RBX::Network::PeerStatsItem::PeerStatsItem(RBX::Network::PeerStatsItem *this, RBX::Network::Peer *peer)
{
  boost::shared_ptr<RBX::Stats::Item> ChildItem; // rax
  volatile signed __int32 *v3; // rbx
  boost::shared_ptr<RBX::Stats::Item> v4; // rax
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::Stats::Item> v6; // rax
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Stats::Item> v8; // rax
  volatile signed __int32 *v9; // rbx
  __int128 v10; // [rsp+0h] [rbp-38h]
  RBX::Stats::Item *v11; // [rsp+10h] [rbp-28h]
  volatile signed __int32 *v12; // [rsp+18h] [rbp-20h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_28840B8;
  *((_QWORD *)this + 20) = peer;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  RBX::Stats::Item::createChildItem(this, "Packets Thread");
  ChildItem = RBX::Stats::Item::createChildItem(v11, "Rate");
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  *(_OWORD *)((char *)this + 168) = v10;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
        v3,
        v11,
        ChildItem.pn.pi_);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = RBX::Stats::Item::createChildItem(v11, "Activity");
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  *(_OWORD *)((char *)this + 184) = 0;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        v11,
        v4.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = RBX::Stats::Item::createChildItem(v11, "Physics Senders");
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  *(_OWORD *)((char *)this + 200) = 0;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        v11,
        v6.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = RBX::Stats::Item::createChildItem(v11, "Send Buffer Health");
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *(_OWORD *)((char *)this + 216) = 0;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        v11,
        v8.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
      v12,
      v11,
      v8.pn.pi_);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v12 + 24LL))();
  }
}


// Address: 0xf3c5c0 | Name: _ZN3RBX7Network13PeerStatsItemD2Ev
void __fastcall RBX::Network::PeerStatsItem::~PeerStatsItem(RBX::Network::PeerStatsItem *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  *(_QWORD *)this = &off_28840B8;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xf3c6e0 | Name: _ZN3RBX7Network13PeerStatsItemD0Ev
void __fastcall RBX::Network::PeerStatsItem::~PeerStatsItem(RBX::Network::PeerStatsItem *this)
{
  RBX::Network::PeerStatsItem::~PeerStatsItem(this);
  operator delete(this);
}


// Address: 0xf3c700 | Name: _ZN3RBX7Network13PeerStatsItem6updateEv
void __fastcall RBX::Network::PeerStatsItem::update(RBX::Network::PeerStatsItem *this)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  RBX::Stats::Item *v4; // r14
  RBX::Time v5; // xmm0_8
  _BYTE *v6; // rax
  double v7; // xmm2_8
  __m128d v8; // xmm1
  double v9; // xmm2_8
  __int64 v10; // rbx
  RBX::Time v11; // xmm0_8
  _BYTE *v12; // rax
  double v13; // xmm2_8
  double v14; // xmm1_8
  double v15; // xmm2_8
  RBX::Network::PeerStatsItem *v16; // rax
  RBX::Network::PeerStatsItem *v17; // rbx
  __int64 v18; // r12
  int descriptor; // r14d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Stats::Item *v22; // rdi
  double BufferHealth; // xmm0_8
  int value[9]; // [rsp+0h] [rbp-24h] BYREF

  value[0] = HIDWORD(v1);
  v3 = *((_QWORD *)this + 20);
  v4 = (RBX::Stats::Item *)*((_QWORD *)this + 23);
  v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v3 + 2776);
  v6 = *(_BYTE **)(v3 + 2848);
  v7 = *(double *)(v3 + 2824) + *(double *)(v3 + 2824);
  if ( v6 )
  {
    if ( v5.sec > v7 && !*v6 )
      goto LABEL_7;
  }
  else if ( v5.sec > v7 )
  {
    goto LABEL_7;
  }
  v5.sec = *(double *)(v3 + 2824);
LABEL_7:
  v8.m128d_f64[0] = *(double *)(v3 + 2752);
  if ( v5.sec == 0.0 )
    *(_QWORD *)&v9 = *(_OWORD *)&_mm_cmplt_sd((__m128d)0LL, v8) & 0x3FF0000000000000LL;
  else
    v9 = v8.m128d_f64[0] / v5.sec;
  RBX::Stats::Item::formatValue(v4, v9, "%.1f%%", 100.0 * v9);
  v10 = *((_QWORD *)this + 20);
  v11.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v10 + 2776);
  v12 = *(_BYTE **)(v10 + 2848);
  v13 = *(double *)(v10 + 2824) + *(double *)(v10 + 2824);
  if ( !v12 )
  {
    if ( v11.sec > v13 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( v11.sec <= v13 || *v12 )
LABEL_15:
    v11.sec = *(double *)(v10 + 2824);
LABEL_16:
  v14 = 0.0;
  v15 = 1.0;
  if ( v11.sec > 0.0 )
  {
    v15 = 1.0 / v11.sec;
    v14 = 1.0 / v11.sec;
  }
  RBX::Stats::Item::formatValue(*((RBX::Stats::Item **)this + 21), v14, "%.2g/s", v14);
  v16 = (RBX::Network::PeerStatsItem *)*((_QWORD *)this + 11);
  if ( v16 )
  {
    do
    {
      v17 = v16;
      v16 = (RBX::Network::PeerStatsItem *)*((_QWORD *)v16 + 11);
    }
    while ( v16 );
  }
  else
  {
    v17 = this;
  }
  v18 = *((_QWORD *)v17 + 3);
  descriptor = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v17
    && *(unsigned __int16 *)(v18 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::PhysicsService>(v17)->px;
    v22 = (RBX::Stats::Item *)*((_QWORD *)this + 25);
    if ( px )
      descriptor = (int)px[1].descriptor;
    else
      descriptor = 0;
  }
  else
  {
    v22 = (RBX::Stats::Item *)*((_QWORD *)this + 25);
  }
  value[0] = descriptor;
  RBX::Stats::Item::formatValue<int>(v22, value);
  BufferHealth = RBX::Network::ConcurrentRakPeer::GetBufferHealth(*(RBX::Network::ConcurrentRakPeer **)(*((_QWORD *)this + 20) + 2856LL));
  RBX::Stats::Item::formatValue(*((RBX::Stats::Item **)this + 27), BufferHealth, "%.4g", BufferHealth, v15, 1.0);
}


// Address: 0xf3cc10 | Name: _GLOBAL__sub_I_Peer.cpp
void __cdecl GLOBAL__sub_I_Peer_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::Descriptor::Attributes v1; // 0:r8.1,8:r9.8

  qword_29FD430 = (__int64)boost::system::generic_category();
  qword_29FD438 = (__int64)boost::system::generic_category();
  qword_29FD440 = (__int64)boost::system::system_category();
  qword_29FD448 = 0x400000004LL;
  dword_29FD450 = 4;
  qword_29FD454 = 0x600000006LL;
  dword_29FD45C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FD460);
  qword_29FD480 = -1;
  word_29FD488 = -1;
  xmmword_29FD490 = 0;
  qword_29FD4A0 = 0;
  qword_29FD4A0 = (__int64)operator new(0x30u);
  xmmword_29FD490 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FD4A0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FD490, &dso_handle);
  stru_29FD4A8.value = 0;
  stru_29FD4A8.name = "PerPeerSnfWhitelist";
  dword_29FD4B8 = FLog::RegisterFlag("PerPeerSnfWhitelist", &stru_29FD4A8, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v1.isDeprecated = 0;
  v1.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_29FD4C0,
    DescriptorPtr,
    "SetOutgoingKBPSLimit",
    RBX::Security::Permissions::Plugin,
    v1);
  qword_29FD4C0[0] = &off_2883DE8;
  qword_29FD528 = (__int64)RBX::Network::Peer::setOutgoingKBPSLimit;
  xmmword_29FD530 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Network::Peer,void ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Network::Peer,void (int),1> *)qword_29FD4C0,
    "limit");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Network::Peer,void ()(int),1>::~BoundFuncDesc,
    qword_29FD4C0,
    &dso_handle);
}


