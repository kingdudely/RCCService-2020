// Address: 0xec3eb0 | Name: _ZN3RBX7Network16ClientReplicator19requestProfilerDataEii
void __fastcall RBX::Network::ClientReplicator::requestProfilerData(
        RBX::Network::ClientReplicator *this,
        int profilerFrameRate,
        int profilerCaptTime)
{
  int v4; // ebp
  RakNet::RakPeerInterface *v5; // rbp
  unsigned int v6; // r14d
  int v7; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int8 outByteArray[4]; // [rsp+4h] [rbp-94h] BYREF
  _QWORD v9[3]; // [rsp+8h] [rbp-90h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  void *v11; // [rsp+28h] [rbp-70h]
  RakNet::RakNetGUID v12; // [rsp+48h] [rbp-50h] BYREF
  RakNet::SystemAddress v13; // [rsp+58h] [rbp-40h] BYREF

  if ( stru_29FB4A8.value && !*((_BYTE *)this + 29492) )
  {
    v4 = profilerFrameRate;
    *((_BYTE *)this + 29492) = 1;
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v9);
    LOBYTE(v7) = -103;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v9, &v7, 1u);
    v7 = 1;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v7, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v9, outByteArray, 4u);
    if ( profilerFrameRate <= 0 )
      v4 = dword_29FB494;
    v7 = v4;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v7, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v9, outByteArray, 4u);
    if ( profilerCaptTime <= 0 )
      profilerCaptTime = dword_29FB49C;
    v7 = profilerCaptTime;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v7, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v9, outByteArray, 4u);
    v5 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 23));
    v6 = *(_DWORD *)(*((_QWORD *)this + 1081) + 260LL);
    RakNet::RakNetGUID::RakNetGUID(&v12);
    RakNet::SystemAddress::SystemAddress(&v13);
    v12 = (RakNet::RakNetGUID)xmmword_29FB420;
    RakNet::SystemAddress::operator=(&v13, (const RakNet::SystemAddress *)((char *)this + 200));
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v5->_vptr$RakPeerInterface
     + 22))(
      v5,
      v9,
      v6,
      3,
      0,
      &v12,
      0,
      0);
    v9[0] = off_287FE18;
    if ( ptr )
    {
      v11 = ptr;
      operator delete(ptr);
    }
  }
}


// Address: 0xec4080 | Name: _ZN3RBX7Network16ClientReplicator18requestServerStatsEb
void __fastcall RBX::Network::ClientReplicator::requestServerStats(RBX::Network::ClientReplicator *this, bool request)
{
  RakNet::RakPeerInterface *v2; // r14
  unsigned int v3; // r15d
  int v4; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int8 outByteArray[4]; // [rsp+4h] [rbp-94h] BYREF
  _QWORD v6[3]; // [rsp+8h] [rbp-90h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  void *v8; // [rsp+28h] [rbp-70h]
  RakNet::RakNetGUID v9; // [rsp+48h] [rbp-50h] BYREF
  RakNet::SystemAddress v10; // [rsp+58h] [rbp-40h] BYREF

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v6);
  LOBYTE(v4) = -106;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v6, &v4, 1u);
  LOBYTE(v4) = request;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v6, &v4, 1u);
  if ( request )
  {
    v4 = 5;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v4, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v6, outByteArray, 4u);
  }
  v2 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 23));
  v3 = *(_DWORD *)(*((_QWORD *)this + 1081) + 260LL);
  RakNet::RakNetGUID::RakNetGUID(&v9);
  RakNet::SystemAddress::SystemAddress(&v10);
  v9.g = xmmword_29FB420;
  v9.systemIndex = WORD4(xmmword_29FB420);
  RakNet::SystemAddress::operator=(&v10, (const RakNet::SystemAddress *)((char *)this + 200));
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v2->_vptr$RakPeerInterface
   + 22))(
    v2,
    v6,
    v3,
    3,
    0,
    &v9,
    0,
    0);
  v6[0] = off_287FE18;
  if ( ptr )
  {
    v8 = ptr;
    operator delete(ptr);
  }
}


// Address: 0xec41e0 | Name: _ZN3RBX7Network16ClientReplicator15createStatsItemEv
_OWORD *__fastcall RBX::Network::ClientReplicator::createStatsItem(_OWORD *a1, RBX::Network::ClientReplicator *this)
{
  boost::shared_ptr<RBX::Network::ClientReplicator::ClientStatsItem> v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::Network::ClientReplicator> args; // [rsp+18h] [rbp-20h] BYREF

  RBX::shared_from<RBX::Network::ClientReplicator>(this);
  v2 = RBX::Creatable<RBX::Instance>::create<RBX::Network::ClientReplicator::ClientStatsItem,boost::shared_ptr<RBX::Network::ClientReplicator>>(&args);
  *a1 = v5;
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Network::ClientReplicator> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &args,
        v2.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return a1;
}


// Address: 0xec42a0 | Name: _ZN3RBX7Network16ClientReplicatorC2ENS0_10Replicator18ReplicatorPeerInfoEN6RakNet13SystemAddressEPNS_15NetworkSettingsEPNS0_14MegaReplicatorE
void __fastcall RBX::Network::ClientReplicator::ClientReplicator(
        RBX::Network::ClientReplicator *this,
        RBX::Network::Replicator::ReplicatorPeerInfo *networkSettings,
        RBX::Network::MegaReplicator *megaReplicator,
        RBX::Network::MegaReplicator *a4,
        RBX::Network::Replicator::ReplicatorPeerInfo peerInfo)
{
  _QWORD **v6; // r15
  _QWORD *v7; // rbx
  char *v8; // rax
  _QWORD *v9; // r14
  _QWORD *v10; // r15
  char *v11; // rbp
  __int64 v12; // rbx
  char *v13; // rdi
  void *v14[3]; // [rsp+0h] [rbp-58h] BYREF
  RBX::Network::MegaReplicator *args; // [rsp+18h] [rbp-40h] BYREF
  RBX::NetworkSettings *v16; // [rsp+20h] [rbp-38h] BYREF

  v16 = megaReplicator;
  args = a4;
  LOBYTE(v14[0]) = 1;
  RBX::Described<RBX::Network::ClientReplicator,RBX::Network::Replicator>::Described<RBX::Network::Replicator::ReplicatorPeerInfo &,RBX::NetworkSettings *&,bool,RBX::Network::MegaReplicator *&>(
    this,
    networkSettings,
    &v16,
    (bool *)v14,
    &args);
  *(_QWORD *)this = off_28804F0;
  *((_QWORD *)this + 18) = off_2880938;
  *(__m128i *)((char *)this + 168) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2880A10,
                                       (__m128i)(unsigned __int64)off_2880A40);
  *((_QWORD *)this + 3823) = 0x4010000000000000LL;
  *((_BYTE *)this + 30592) = 0;
  *(_OWORD *)((char *)this + 30600) = 0x10u;
  *((_DWORD *)this + 7654) = 1065353216;
  *((_OWORD *)this + 1917) = 0;
  *((_OWORD *)this + 1916) = 0;
  *((_OWORD *)this + 1915) = 0;
  *((_OWORD *)this + 1914) = 0;
  *((_DWORD *)this + 7672) = 0;
  *((_DWORD *)this + 7676) = 0;
  *((_QWORD *)this + 3839) = 0x4010000000000000LL;
  *((_BYTE *)this + 30720) = 0;
  *(_OWORD *)((char *)this + 30728) = 0x10u;
  *((_DWORD *)this + 7686) = 1065353216;
  *((_OWORD *)this + 1925) = 0;
  *((_OWORD *)this + 1924) = 0;
  *((_OWORD *)this + 1923) = 0;
  *((_OWORD *)this + 1922) = 0;
  *((_DWORD *)this + 7704) = 0;
  *((_OWORD *)this + 1928) = *(_OWORD *)&peerInfo.remotePlayerAddress.address.addr4.sin_zero[4];
  *((_OWORD *)this + 1927) = *(_OWORD *)&peerInfo.remotePeerId.peerId;
  *((_BYTE *)this + 30864) = 0;
  v6 = (_QWORD **)((char *)this + 30872);
  *(_OWORD *)((char *)this + 30888) = 0;
  *(_OWORD *)((char *)this + 30872) = 0;
  *((_QWORD *)this + 3863) = 0;
  *((_OWORD *)this + 1932) = xmmword_3E4960;
  *((_OWORD *)this + 1933) = 0x4039000000000000uLL;
  *((_BYTE *)this + 30944) = 1;
  *(_OWORD *)((char *)this + 30952) = 0;
  *(_OWORD *)((char *)this + 30968) = xmmword_3E8C60;
  *(_OWORD *)((char *)this + 30984) = 0x3FA999999999999AuLL;
  *((_BYTE *)this + 31000) = 1;
  *((RBX::Time *)this + 3876) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_QWORD *)this + 3877) = 0x3FF0000000000000LL;
  *((_OWORD *)this + 1939) = 0;
  *((_QWORD *)this + 3880) = 0;
  *((_QWORD *)this + 3881) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 1941) = 0;
  *((_QWORD *)this + 3884) = 0;
  *((_BYTE *)this + 31080) = 1;
  *((RBX::Time *)this + 3886) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_QWORD *)this + 3887) = 0x3FF0000000000000LL;
  *((_OWORD *)this + 1944) = 0;
  *((_QWORD *)this + 3890) = 0;
  *((_QWORD *)this + 3891) = 0x3FB999999999999ALL;
  *((_DWORD *)this + 7784) = 0;
  *(_OWORD *)((char *)this + 31144) = 0;
  *((_BYTE *)this + 31160) = 1;
  *((_DWORD *)this + 7792) = 5;
  *((RBX::Time *)this + 3897) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_QWORD *)this + 3898) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 3899) = 0;
  *((RBX::Time *)this + 3900) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_QWORD *)this + 3901) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 3902) = 0;
  *((_DWORD *)this + 7806) = 0;
  *((_QWORD *)this + 3904) = 0xBFF0000000000000LL;
  *(_OWORD *)((char *)this + 31249) = 0;
  *(_OWORD *)((char *)this + 31240) = 0;
  *(_OWORD *)((char *)this + 31288) = 0;
  *(_OWORD *)((char *)this + 31272) = 0;
  BYTE1(v14[2]) = 0;
  WORD1(v14[2]) = 0;
  HIDWORD(v14[2]) = 0;
  strcpy((char *)v14, " ClientReplicato");
  (*(void (__fastcall **)(RBX::Network::ClientReplicator *, void **))(*(_QWORD *)this + 112LL))(this, v14);
  if ( ((__int64)v14[0] & 1) != 0 )
    operator delete(v14[2]);
  v7 = operator new(8u);
  *v7 = 0;
  v8 = (char *)operator new(0x38u);
  *(_OWORD *)v8 = 0;
  *((_QWORD *)v8 + 2) = 0;
  *(_OWORD *)(v8 + 24) = xmmword_3E5E80;
  *(_OWORD *)(v8 + 40) = 0x20u;
  *v7 = v8;
  v9 = *v6;
  *v6 = v7;
  if ( v9 )
  {
    v10 = (_QWORD *)*v9;
    if ( *v9 )
    {
      v11 = (char *)v10[1];
      if ( v11 )
      {
        v12 = v10[2];
        do
        {
          v13 = v11;
          v11 = *(char **)&v11[v12 - 16];
          v12 = *(_QWORD *)&v13[v12 - 8];
          RBX::Memory::deallocate(v13);
        }
        while ( v11 );
      }
      operator delete(v10);
    }
    operator delete(v9);
  }
  *((_BYTE *)this + 8592) = 1;
  *((_BYTE *)this + 29464) = 0;
}


// Address: 0xec49b0 | Name: _ZN3RBX7Network16ClientReplicatorD2Ev
void __fastcall RBX::Network::ClientReplicator::~ClientReplicator(RBX::Network::ClientReplicator *this)
{
  char v1; // r9
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  _QWORD *v8; // r12
  _QWORD *v9; // r14
  char *v10; // r13
  __int64 v11; // rbx
  char *v12; // rdi
  _QWORD *v13; // r14
  __int64 v14; // r12
  void **v15; // rbx
  _QWORD *v16; // r14
  __int64 v17; // rbx
  _QWORD *v18; // rdi
  __int128 v19; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  int v21; // [rsp+18h] [rbp-50h]
  __int128 v22; // [rsp+20h] [rbp-48h] BYREF
  void *v23; // [rsp+30h] [rbp-38h]

  *(_QWORD *)this = off_28804F0;
  *((_QWORD *)this + 18) = off_2880938;
  *(__m128i *)((char *)this + 168) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2880A10,
                                       (__m128i)(unsigned __int64)off_2880A40);
  v22 = 0;
  v23 = 0;
  RBX::Network::Replicator::sendDisconnectionSignal(
    (_DWORD)this,
    (unsigned int)&v22,
    0,
    (unsigned int)&v19,
    0,
    v1,
    0,
    0,
    0,
    v21,
    0);
  if ( (v19 & 1) != 0 )
    operator delete(ptr);
  if ( (v22 & 1) != 0 )
    operator delete(v23);
  RBX::Network::ItemQueue::debugDump((RBX::Network::ItemQueue *)((char *)this + 7976));
  RBX::Network::ItemQueue::debugDump((RBX::Network::ItemQueue *)((char *)this + 8000));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 3912);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 3911);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 3910);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 3909);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3890);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 3880);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 3870);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 3863);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 3861);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (_QWORD *)*((_QWORD *)this + 3859);
  if ( v8 )
  {
    v9 = (_QWORD *)*v8;
    if ( *v8 )
    {
      v10 = (char *)v9[1];
      if ( v10 )
      {
        v11 = v9[2];
        do
        {
          v12 = v10;
          v10 = *(char **)&v10[v11 - 16];
          v11 = *(_QWORD *)&v12[v11 - 8];
          RBX::Memory::deallocate(v12);
        }
        while ( v10 );
      }
      operator delete(v9);
    }
    operator delete(v8);
  }
  std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::Sync::AttributeKey const*>>::~queue((std::queue<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *>> *)this + 641);
  v13 = (_QWORD *)*((_QWORD *)this + 3845);
  if ( v13 )
  {
    if ( *((_QWORD *)this + 3842) )
    {
      v14 = *((_QWORD *)this + 3841);
      v15 = (void **)v13[v14];
      do
      {
        v13[v14] = *v15;
        if ( ((_BYTE)v15[2] & 1) != 0 )
          operator delete(v15[4]);
        operator delete(v15);
        --*((_QWORD *)this + 3842);
        v15 = (void **)v13[v14];
      }
      while ( v15 );
      v13 = (_QWORD *)*((_QWORD *)this + 3845);
    }
    operator delete(v13);
    *((_OWORD *)this + 1922) = 0;
  }
  std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>>::~queue((std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>> *)((char *)this + 30640));
  v16 = (_QWORD *)*((_QWORD *)this + 3829);
  if ( v16 )
  {
    if ( *((_QWORD *)this + 3826) )
    {
      v17 = *((_QWORD *)this + 3825);
      v18 = (_QWORD *)v16[v17];
      do
      {
        v16[v17] = *v18;
        operator delete(v18);
        --*((_QWORD *)this + 3826);
        v18 = (_QWORD *)v16[v17];
      }
      while ( v18 );
      v16 = (_QWORD *)*((_QWORD *)this + 3829);
    }
    operator delete(v16);
    *((_OWORD *)this + 1914) = 0;
  }
  RBX::Network::Replicator::~Replicator(this);
}


// Address: 0xec4dd0 | Name: _ZThn144_N3RBX7Network16ClientReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::~ClientReplicator(
        RBX::Network::ClientReplicator *this)
{
  RBX::Network::ClientReplicator::~ClientReplicator((RBX::Network::ClientReplicator *)((char *)this - 144));
}


// Address: 0xec4de0 | Name: _ZThn168_N3RBX7Network16ClientReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::~ClientReplicator(
        RBX::Network::ClientReplicator *this)
{
  RBX::Network::ClientReplicator::~ClientReplicator((RBX::Network::ClientReplicator *)((char *)this - 168));
}


// Address: 0xec4df0 | Name: _ZThn176_N3RBX7Network16ClientReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::~ClientReplicator(
        RBX::Network::ClientReplicator *this)
{
  RBX::Network::ClientReplicator::~ClientReplicator((RBX::Network::ClientReplicator *)((char *)this - 176));
}


// Address: 0xec4e00 | Name: _ZN3RBX7Network16ClientReplicatorD0Ev
void __fastcall RBX::Network::ClientReplicator::~ClientReplicator(RBX::Network::ClientReplicator *this)
{
  RBX::Network::ClientReplicator::~ClientReplicator(this);
  operator delete(this);
}


// Address: 0xec4e20 | Name: _ZThn144_N3RBX7Network16ClientReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::~ClientReplicator(
        RBX::Network::ClientReplicator *this)
{
  RBX::Network::ClientReplicator::~ClientReplicator((RBX::Network::ClientReplicator *)((char *)this - 144));
  operator delete((char *)this - 144);
}


// Address: 0xec4e40 | Name: _ZThn168_N3RBX7Network16ClientReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::~ClientReplicator(
        RBX::Network::ClientReplicator *this)
{
  RBX::Network::ClientReplicator::~ClientReplicator((RBX::Network::ClientReplicator *)((char *)this - 168));
  operator delete((char *)this - 168);
}


// Address: 0xec4e60 | Name: _ZThn176_N3RBX7Network16ClientReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::~ClientReplicator(
        RBX::Network::ClientReplicator *this)
{
  RBX::Network::ClientReplicator::~ClientReplicator((RBX::Network::ClientReplicator *)((char *)this - 176));
  operator delete((char *)this - 176);
}


// Address: 0xec4e80 | Name: _ZNK3RBX7Network16ClientReplicator16findTargetPlayerEv
RBX::Player *__fastcall RBX::Network::ClientReplicator::findTargetPlayer(const RBX::Network::ClientReplicator *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 984);
  if ( v1 )
    return *(RBX::Player **)(v1 + 352);
  else
    return 0;
}


// Address: 0xec4ea0 | Name: _ZN3RBX7Network16ClientReplicator19isLegalSendInstanceEPKNS_8InstanceE
bool __fastcall RBX::Network::ClientReplicator::isLegalSendInstance(
        RBX::Network::ClientReplicator *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Network::StrictNetworkFilter *v6; // rdi
  const char *v7; // rdx
  char *v8; // r15
  char *v9; // rbx
  __int64 v10; // rax
  void *v11; // rdi
  void *v13[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v14; // [rsp+10h] [rbp-48h]
  char v15; // [rsp+20h] [rbp-38h] BYREF
  char v16; // [rsp+21h] [rbp-37h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  if ( !instance
    || (descriptor = instance->descriptor,
        v4 = 0,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    *(_OWORD *)v13 = 0;
    v14 = 0;
    v6 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
    v4 = 1;
    if ( v6
      && RBX::Network::StrictNetworkFilter::filterNew(
           v6,
           instance,
           instance->parent,
           (std::vector<RBX::Network::PropValuePair> *)v13) == Reject )
    {
      if ( *(_BYTE *)(*((_QWORD *)this + 1081) + 137LL) )
      {
        RBX::Instance::getFullName((RBX::Instance *)&v15);
        v7 = (v15 & 1) != 0 ? (const char *)ptr : &v16;
        RBX::StandardOut::printf(MESSAGE_WARNING, "Filtering is enabled. New Instance %s will not be replicated.", v7);
        if ( (v15 & 1) != 0 )
          operator delete(ptr);
      }
      v4 = 0;
    }
    v8 = (char *)v13[0];
    if ( v13[0] )
    {
      v9 = (char *)v13[1];
      if ( v13[1] == v13[0] )
      {
        v11 = v13[0];
      }
      else
      {
        do
        {
          v10 = *((_QWORD *)v9 - 14);
          if ( v10 )
            (*(void (__fastcall **)(char *))(v10 + 16))(v9 - 104);
          v9 -= 128;
        }
        while ( v8 != v9 );
        v11 = v13[0];
      }
      v13[1] = v8;
      operator delete(v11);
    }
  }
  return v4;
}


// Address: 0xec5050 | Name: _ZN3RBX7Network16ClientReplicator19isLegalSendPropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::ClientReplicator::isLegalSendProperty(
        RBX::Network::ClientReplicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::Network::StrictNetworkFilter *v5; // rdi
  const RBX::Name *name; // rbx
  const char *v7; // rbx
  bool v8; // r15
  char v9; // al
  const RBX::Reflection::ClassDescriptor *v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v14; // rcx
  char v16; // [rsp+0h] [rbp-38h] BYREF
  char v17; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v5 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
  if ( v5 )
  {
    if ( desc == &stru_2AAD540 )
    {
      if ( RBX::Network::StrictNetworkFilter::filterParent(v5, instance, instance->parent) )
      {
LABEL_4:
        if ( (desc == &stru_2AAD540 || (*(_BYTE *)(&desc->security + 1) & 4) != 0)
          && *(_BYTE *)(*((_QWORD *)this + 1081) + 137LL) )
        {
          name = desc->name;
          if ( (*(_BYTE *)name & 1) != 0 )
            v7 = (const char *)*((_QWORD *)name + 2);
          else
            v7 = (char *)name + 1;
          RBX::Instance::getFullName((RBX::Instance *)&v16);
          if ( (v16 & 1) != 0 )
            v14 = (const char *)ptr;
          else
            v14 = &v17;
          RBX::StandardOut::printf(
            MESSAGE_WARNING,
            "Filtering is enabled. Property %s change for instance %s will not be replicated.",
            v7,
            v14);
          if ( (v16 & 1) != 0 )
            operator delete(ptr);
        }
        return 0;
      }
    }
    else if ( RBX::Network::StrictNetworkFilter::filterChangedProperty(v5, instance, desc) )
    {
      goto LABEL_4;
    }
    return 1;
  }
  if ( desc == &stru_2AAD540 )
  {
    if ( instance )
    {
      descriptor = instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        if ( instance->parent )
          return 0;
      }
    }
    return 1;
  }
  v8 = 1;
  if ( desc == &RBX::Script::prop_EmbeddedSourceCode || desc == &RBX::ModuleScript::prop_Source )
  {
    v9 = (*(__int64 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 568LL))(this);
    if ( instance )
    {
      if ( v9 )
      {
        v10 = instance->descriptor;
        v11 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                  + 364) )
          return RBX::LuaSourceContainer::getCurrentEditor((const RBX::LuaSourceContainer *)instance) == 0;
      }
    }
  }
  return v8;
}


// Address: 0xec5210 | Name: _ZN3RBX7Network16ClientReplicator20isLegalSendAttributeEv
bool __fastcall RBX::Network::ClientReplicator::isLegalSendAttribute(RBX::Network::ClientReplicator *this)
{
  return (*(unsigned __int8 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 568LL))(this) != 0;
}


// Address: 0xec5230 | Name: _ZN3RBX7Network16ClientReplicator16isLegalSendEventEPNS_8InstanceERKNS_10Reflection15EventDescriptorE
bool __fastcall RBX::Network::ClientReplicator::isLegalSendEvent(
        RBX::Network::ClientReplicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *desc)
{
  RBX::Network::StrictNetworkFilter *v4; // rdi
  bool v5; // bp
  __int64 v7; // r14
  const char *v8; // r14
  const char *v9; // rcx
  char v11; // [rsp+0h] [rbp-38h] BYREF
  char v12; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v4 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
  v5 = 1;
  if ( v4 && RBX::Network::StrictNetworkFilter::filterEvent(v4, instance, desc) == Reject )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 1081) + 137LL) )
    {
      v7 = *((_QWORD *)desc + 1);
      if ( (*(_BYTE *)v7 & 1) != 0 )
        v8 = *(const char **)(v7 + 16);
      else
        v8 = (const char *)(v7 + 1);
      RBX::Instance::getFullName((RBX::Instance *)&v11);
      if ( (v11 & 1) != 0 )
        v9 = (const char *)ptr;
      else
        v9 = &v12;
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "Filtering is enabled. Event %s for instance %s will not be replicated.",
        v8,
        v9);
      if ( (v11 & 1) != 0 )
        operator delete(ptr);
    }
    return 0;
  }
  return v5;
}


// Address: 0xec52f0 | Name: _ZN3RBX7Network16ClientReplicator12canSendItemsEv
bool __fastcall RBX::Network::ClientReplicator::canSendItems(RBX::Network::ClientReplicator *this)
{
  return *((_BYTE *)this + 30864);
}


// Address: 0xec5300 | Name: _ZNK3RBX7Network16ClientReplicator11isCloudEditEv
bool __fastcall RBX::Network::ClientReplicator::isCloudEdit(const RBX::Network::ClientReplicator *this)
{
  const RBX::Network::Client *v1; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool result; // al

  v1 = (const RBX::Network::Client *)*((_QWORD *)this + 11);
  result = v1
        && (v2 = *((_QWORD *)v1 + 3),
            DescriptorPtr = Class_getDescriptorPtr(0),
            *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
        && RBX::Network::Client::isCloudEdit(v1);
  return result;
}


// Address: 0xec5350 | Name: _ZNK3RBX7Network16ClientReplicator20acceptsStudioClientsEv
bool __fastcall RBX::Network::ClientReplicator::acceptsStudioClients(const RBX::Network::ClientReplicator *this)
{
  __int64 v1; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool result; // al

  v1 = *((_QWORD *)this + 11);
  result = v1
        && (v2 = *(_QWORD *)(v1 + 24),
            DescriptorPtr = Class_getDescriptorPtr(0),
            *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
        && (unsigned int)(*(_DWORD *)(v1 + 3816) - 1) < 2;
  return result;
}


// Address: 0xec53a0 | Name: _ZNK3RBX7Network16ClientReplicator11isCloudTestEv
bool __fastcall RBX::Network::ClientReplicator::isCloudTest(const RBX::Network::ClientReplicator *this)
{
  __int64 v1; // rbx
  __int64 v2; // r15
  bool v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = *((_QWORD *)this + 11);
  if ( !v1 )
    return 0;
  v2 = *(_QWORD *)(v1 + 24);
  v3 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    return *(_DWORD *)(v1 + 3816) == 1;
  return v3;
}


// Address: 0xec5400 | Name: _ZN3RBX7Network16ClientReplicator42sendAnalyticsForLocallyInitiatedDisconnectEiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::ClientReplicator::sendAnalyticsForLocallyInitiatedDisconnect(
        RBX::Network::ClientReplicator *this,
        int32_t reason,
        const std::string *reasonString)
{
  RBX::Network::Client *v3; // rbx
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v7; // r14
  const char *p_baseMetric; // rsi
  char v9; // [rsp+0h] [rbp-38h] BYREF
  char baseMetric; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = (RBX::Network::Client *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    v5 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( (*(_BYTE *)reasonString & 1) != 0 )
        v7 = (const char *)*((_QWORD *)reasonString + 2);
      else
        v7 = (char *)reasonString + 1;
      RBX::format((RBX *)&v9, "LocalDisconnect_%d_%s", reason, v7);
      if ( (v9 & 1) != 0 )
        p_baseMetric = (const char *)ptr;
      else
        p_baseMetric = &baseMetric;
      RBX::Network::Client::reportNetworkMetricWithLoadState(v3, p_baseMetric, 1);
      if ( (v9 & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0xec54c0 | Name: _ZN3RBX7Network16ClientReplicator15OnNewConnectionERKN6RakNet13SystemAddressENS2_10RakNetGUIDEb
// Alternative name is 'j_nullsub_210'
// local variable allocation has failed, the output may be wrong!
// attributes: thunk
void __fastcall RBX::Network::ClientReplicator::OnNewConnection(
        RBX::Network::ClientReplicator *this,
        const RakNet::SystemAddress *remoteAddress,
        RakNet::RakNetGUID rakGUID,
        bool isIncoming)
{
  RBX::Network::Replicator::OnNewConnection(this, remoteAddress, rakGUID, isIncoming);
}


// Address: 0xec54d0 | Name: _ZThn144_N3RBX7Network16ClientReplicator15OnNewConnectionERKN6RakNet13SystemAddressENS2_10RakNetGUIDEb
// local variable allocation has failed, the output may be wrong!
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::OnNewConnection(
        RBX::Network::ClientReplicator *this,
        const RakNet::SystemAddress *remoteAddress,
        RakNet::RakNetGUID rakGUID,
        bool isIncoming)
{
  RBX::Network::Replicator::OnNewConnection(
    (RBX::Network::ClientReplicator *)((char *)this - 144),
    remoteAddress,
    rakGUID,
    isIncoming);
}


// Address: 0xec54e0 | Name: _ZN3RBX7Network16ClientReplicator9OnReceiveEPN6RakNet6PacketE
RakNet::PluginReceiveResult __fastcall RBX::Network::ClientReplicator::OnReceive(
        RBX::Network::ClientReplicator *this,
        RakNet::Packet *packet)
{
  RBX::Network::ClientReplicator *v3; // r15
  unsigned int v4; // r14d
  RakNet::PluginReceiveResult v5; // ebx
  unsigned __int8 *data; // rsi
  const char *size; // rdx
  void *v8; // rdi
  const char *v9; // rbx
  const void *funcs; // rdx
  __int64 v11; // rbx
  void *v12; // rdi
  char *v13; // rax
  char v14; // cl
  const char *buf; // rbx
  const char *v16; // rsi
  rbx::signals::signal_base *v17; // r12
  rbx::signals::slot_base *px; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v20; // ebp
  char *v21; // rax
  __m128i v22; // xmm1
  double v23; // xmm0_8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  size_t v26; // rax
  rbx::signals::signal_base *v27; // r12
  rbx::signals::slot_base *v28; // rbx
  RBX::Reflection::ClassDescriptor *v29; // rax
  unsigned int v30; // ebp
  char *v31; // rax
  __m128i v32; // xmm1
  double v33; // xmm0_8
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  size_t v36; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v42; // r15
  size_t v43; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v44; // rbp
  RBX::Network::ClientReplicator *i; // rax
  __int64 v46; // rbx
  RBX::Reflection::ClassDescriptor *v47; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v48; // rbx
  int v49; // ecx
  int v50; // r8d
  int v51; // r9d
  struct tm *v52; // rax
  int v53; // edx
  void *v54; // rcx
  size_t v55; // r8
  const void *v56; // r9
  __int64 v57; // rax
  __int64 v58; // rax
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v61; // r15
  size_t v62; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v63; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v64; // r15
  size_t v65; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v66; // rbp
  FILE *v68; // rax
  FILE *v69; // rbx
  char *v70; // rdi
  size_t v71; // rsi
  float mlf; // [rsp+8h] [rbp-400h]
  float v73; // [rsp+8h] [rbp-400h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v74; // [rsp+10h] [rbp-3F8h] BYREF
  unsigned int v75; // [rsp+40h] [rbp-3C8h]
  unsigned int v76; // [rsp+48h] [rbp-3C0h]
  bool value[16]; // [rsp+50h] [rbp-3B8h] BYREF
  void *v78; // [rsp+60h] [rbp-3A8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > sarg; // [rsp+70h] [rbp-398h] BYREF
  int32_t v80; // [rsp+BCh] [rbp-34Ch] BYREF
  __int128 v81; // [rsp+C0h] [rbp-348h] BYREF
  void *v82; // [rsp+D0h] [rbp-338h]
  uint32_t v83; // [rsp+E4h] [rbp-324h] BYREF
  int32_t v84; // [rsp+E8h] [rbp-320h] BYREF
  uint32_t v85; // [rsp+ECh] [rbp-31Ch] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v86; // [rsp+F0h] [rbp-318h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v87; // [rsp+120h] [rbp-2E8h] BYREF
  __int128 v88; // [rsp+150h] [rbp-2B8h] BYREF
  void *v89; // [rsp+160h] [rbp-2A8h]
  char v90; // [rsp+170h] [rbp-298h] BYREF
  _BYTE v91[23]; // [rsp+171h] [rbp-297h] BYREF
  char v92; // [rsp+190h] [rbp-278h] BYREF
  _BYTE v93[23]; // [rsp+191h] [rbp-277h] BYREF
  boost::system::error_code ec; // [rsp+1B0h] [rbp-258h] BYREF
  void *v95; // [rsp+1C0h] [rbp-248h]
  char v96; // [rsp+1D0h] [rbp-238h] BYREF
  char v97[7]; // [rsp+1D1h] [rbp-237h] BYREF
  void *v98[2]; // [rsp+1D8h] [rbp-230h]
  char v99; // [rsp+1E8h] [rbp-220h] BYREF
  char v100[7]; // [rsp+1E9h] [rbp-21Fh] BYREF
  void *v101[2]; // [rsp+1F0h] [rbp-218h]
  char v102; // [rsp+200h] [rbp-208h] BYREF
  char v103[7]; // [rsp+201h] [rbp-207h] BYREF
  void *v104[2]; // [rsp+208h] [rbp-200h]
  char v105; // [rsp+218h] [rbp-1F0h] BYREF
  char v106[7]; // [rsp+219h] [rbp-1EFh] BYREF
  void *v107[2]; // [rsp+220h] [rbp-1E8h]
  __int128 v108; // [rsp+230h] [rbp-1D8h] BYREF
  void *v109; // [rsp+240h] [rbp-1C8h]
  __int128 v110; // [rsp+250h] [rbp-1B8h] BYREF
  void *v111; // [rsp+260h] [rbp-1A8h]
  __int128 v112; // [rsp+270h] [rbp-198h] BYREF
  void *v113; // [rsp+280h] [rbp-188h]
  __int128 v114; // [rsp+290h] [rbp-178h] BYREF
  void *v115; // [rsp+2A0h] [rbp-168h]
  __int128 v116; // [rsp+2B0h] [rbp-158h] BYREF
  void *v117; // [rsp+2C0h] [rbp-148h]
  _BYTE v118[16]; // [rsp+2D0h] [rbp-138h] BYREF
  void *v119; // [rsp+2E0h] [rbp-128h]
  time_t timer; // [rsp+2E8h] [rbp-120h] BYREF
  _BYTE v121[16]; // [rsp+2F0h] [rbp-118h] BYREF
  void *v122; // [rsp+300h] [rbp-108h]
  _BYTE v123[16]; // [rsp+308h] [rbp-100h] BYREF
  void *ptr; // [rsp+318h] [rbp-F0h]
  _BYTE v125[16]; // [rsp+320h] [rbp-E8h] BYREF
  void *v126; // [rsp+330h] [rbp-D8h]
  _BYTE v127[16]; // [rsp+338h] [rbp-D0h] BYREF
  void *v128; // [rsp+348h] [rbp-C0h]
  _BYTE v129[16]; // [rsp+350h] [rbp-B8h] BYREF
  void *v130; // [rsp+360h] [rbp-A8h]
  char v131; // [rsp+368h] [rbp-A0h]
  void *v132; // [rsp+378h] [rbp-90h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v133; // [rsp+380h] [rbp-88h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v134; // [rsp+388h] [rbp-80h] BYREF
  _OWORD k[4]; // [rsp+390h] [rbp-78h] BYREF
  unsigned __int64 v136; // [rsp+3D0h] [rbp-38h]

  v3 = this;
  v136 = __readfsqword(0x28u);
  v4 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( RakNet::SystemAddress::operator!=(&packet->systemAddress, (const RakNet::SystemAddress *)((char *)this + 200)) )
  {
    v5 = RBX::Network::Replicator::OnReceive(this, packet);
    goto LABEL_155;
  }
  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)v129);
  data = packet->data;
  v5 = RakNet::PluginReceiveResult::RR_CONTINUE_PROCESSING;
  switch ( *data )
  {
    case 0x8E:
      RBX::Network::RakNetAddressToString((RBX::Network *)&v74, &packet->systemAddress, 1, 124);
      if ( v74.current_ )
        size = (const char *)v74.size_;
      else
        size = v74.funcs_[0].data_.buf;
      RBX::format((RBX *)&sarg, "Protocol mismatch from %s", size);
      if ( v74.current_ )
        operator delete((void *)v74.size_);
      buf = sarg.funcs_[0].data_.buf;
      v16 = sarg.funcs_[0].data_.buf;
      if ( sarg.current_ )
        v16 = (const char *)sarg.size_;
      RBX::StandardOut::print(MESSAGE_SENSITIVE, v16, RBX::StudioGameStateType::NumStudioGameStateTypes);
      if ( byte_2A34B40 )
      {
        if ( sarg.current_ )
          buf = (const char *)sarg.size_;
        FLog::FastLogS(byte_2A34B40, "Protocol mismatch %s", buf);
      }
      v17 = (rbx::signals::signal_base *)*((_QWORD *)this + 11);
      px = v17[3].head.px;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( HIWORD(px[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr
                                                                                              + 364) )
        v17 = 0;
      RBX::Network::RakNetAddressToString((RBX::Network *)v127, &packet->systemAddress, 1, 124);
      v20 = *packet->data;
      v112 = 0;
      v113 = 0;
      v113 = operator new(0x30u);
      v112 = xmmword_3E8530;
      strcpy((char *)v113, "Network protocol mismatch. Please upgrade.");
      rbx::signal<void ()(std::string,int,std::string)>::operator()(v17 + 475, (__int64)v127, v20, (__int64)&v112);
      if ( (v112 & 1) != 0 )
        operator delete(v113);
      if ( (v127[0] & 1) != 0 )
        operator delete(v128);
      RBX::Network::Replicator::requestDisconnect(this, 259, 0);
      RBX::Network::Client::reportNetworkMetric((RBX::Network::Client *)v17, "ProtocolMismatch", 1);
      if ( !stru_29FB460.value )
        goto LABEL_97;
      v74.current_ = 0;
      *(_OWORD *)&v74.bucket_count_ = 0x10u;
      v74.mlf_ = 1.0;
      *(_OWORD *)&v74.max_load_ = 0;
      BYTE7(k[1]) = 0;
      strcpy((char *)k, "*gameJoinFailureReason");
      v21 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v74,
                      k);
      std::string::assign(v21 + 24, "ProtocolMistmatch");
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[1]);
      *(_OWORD *)v107 = 0;
      v105 = 12;
      strcpy(v106, "client");
      *(_OWORD *)v104 = 0;
      v102 = 12;
      strcpy(v103, "report");
      v93[16] = 0;
      *(_WORD *)&v93[17] = 0;
      *(_DWORD *)&v93[19] = 0;
      v92 = 30;
      strcpy(v93, "GameJoinFailure");
      v87.current_ = 0;
      v22 = (__m128i)_mm_sub_pd(
                       (__m128d)_mm_unpacklo_ps((__m128)v74.size_, (__m128)xmmword_3E4930),
                       *(__m128d *)(&errorFunction.functor.data + 8));
      mlf = v74.mlf_;
      v23 = floor((*(double *)_mm_shuffle_epi32(v22, 78).m128i_i64 + *(double *)v22.m128i_i64) / v74.mlf_) + 1.0;
      v24 = (unsigned int)(int)v23;
      if ( v23 >= 9.223372036854776e18 )
        v24 = (unsigned int)(int)(v23 - 9.223372036854776e18) ^ 0x8000000000000000LL;
      v25 = -1;
      if ( v23 < 1.844674407370955e19 )
        v25 = v24;
      if ( v25 >= 5 )
      {
        v37 = (v25 - 1) | ((v25 - 1) >> 1) | (((v25 - 1) | ((v25 - 1) >> 1)) >> 2);
        v38 = v37 | (v37 >> 4) | ((v37 | (v37 >> 4)) >> 8);
        v26 = (v38 | (v38 >> 16) | ((v38 | (v38 >> 16)) >> 32)) + 1;
      }
      else
      {
        v26 = 4;
      }
      v87.bucket_count_ = v26;
      v87.size_ = 0;
      v87.mlf_ = mlf;
      *(_OWORD *)&v87.max_load_ = 0;
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
        &v87,
        &v74);
      RBX::Analytics::EventIngest::setRBXEvent(&v105, &v102, &v92, &v87);
      buckets = v87.buckets_;
      if ( v87.buckets_ )
      {
        if ( v87.size_ )
        {
          bucket_count = v87.bucket_count_;
          next = v87.buckets_[v87.bucket_count_].next_;
          do
          {
            buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
            if ( ((__int64)next[5].next_ & 1) != 0 )
              operator delete(next[7].next_);
            if ( ((__int64)next[2].next_ & 1) != 0 )
              operator delete(next[4].next_);
            operator delete(next);
            --v87.size_;
            next = buckets[bucket_count].next_;
          }
          while ( next );
          buckets = v87.buckets_;
        }
        operator delete(buckets);
        *(_OWORD *)&v87.max_load_ = 0;
      }
      if ( (v92 & 1) != 0 )
      {
        operator delete(*(void **)&v93[15]);
        if ( (v102 & 1) == 0 )
        {
LABEL_85:
          if ( (v105 & 1) == 0 )
            goto LABEL_87;
          goto LABEL_86;
        }
      }
      else if ( (v102 & 1) == 0 )
      {
        goto LABEL_85;
      }
      operator delete(v104[1]);
      if ( (v105 & 1) == 0 )
      {
LABEL_87:
        v42 = v74.buckets_;
        if ( v74.buckets_ )
        {
          if ( v74.size_ )
          {
            v43 = v74.bucket_count_;
            v44 = v74.buckets_[v74.bucket_count_].next_;
            do
            {
              v42[v43] = (boost::unordered::detail::ptr_bucket)v44->next_;
              if ( ((__int64)v44[5].next_ & 1) != 0 )
                operator delete(v44[7].next_);
              if ( ((__int64)v44[2].next_ & 1) != 0 )
                operator delete(v44[4].next_);
              operator delete(v44);
              --v74.size_;
              v44 = v42[v43].next_;
            }
            while ( v44 );
            v42 = v74.buckets_;
          }
          operator delete(v42);
          *(_OWORD *)&v74.max_load_ = 0;
        }
LABEL_97:
        if ( !sarg.current_ )
          goto LABEL_100;
        v8 = (void *)sarg.size_;
        goto LABEL_99;
      }
LABEL_86:
      operator delete(v107[1]);
      goto LABEL_87;
    case 0x8F:
    case 0x90:
    case 0x91:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x99:
      goto LABEL_7;
    case 0x92:
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)&v74, data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)&v74, 1u);
      RBX::operator>>((RBX::Network::NetworkStream *)&v74, value);
      if ( value[0] )
      {
        RBX::StandardOut::printf(MESSAGE_INFO, "Waiting for server to authenticate the placeID before spawning...");
        v13 = (char *)operator new(0x30u);
        *(_OWORD *)(v13 + 8) = 0;
        *((_QWORD *)v13 + 3) = this;
        v13[32] = 0;
        *((_QWORD *)v13 + 5) = 0;
        *(_QWORD *)v13 = &off_2880B68;
        RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), (RBX::Network::Item *)v13);
        goto LABEL_147;
      }
      RBX::StandardOut::printf(MESSAGE_ERROR, "Place ID verification failed.");
      v27 = (rbx::signals::signal_base *)*((_QWORD *)this + 11);
      v28 = v27[3].head.px;
      v29 = Class_getDescriptorPtr(0);
      if ( HIWORD(v28[18].weak.v) - (unsigned int)*((unsigned __int16 *)v29 + 363) > *((unsigned __int16 *)v29 + 364) )
        v27 = 0;
      RBX::Network::RakNetAddressToString((RBX::Network *)v125, &packet->systemAddress, 1, 124);
      v30 = *packet->data;
      v110 = 0;
      v111 = 0;
      v111 = operator new(0x20u);
      v110 = xmmword_3E9C50;
      strcpy((char *)v111, "Illegal teleport destination.");
      rbx::signal<void ()(std::string,int,std::string)>::operator()(v27 + 475, (__int64)v125, v30, (__int64)&v110);
      if ( (v110 & 1) != 0 )
        operator delete(v111);
      if ( (v125[0] & 1) != 0 )
        operator delete(v126);
      RBX::Network::Replicator::requestDisconnect(this, 263, 0);
      RBX::Network::Client::reportNetworkMetric((RBX::Network::Client *)v27, "PlaceIdFailedVerification", 1);
      if ( !stru_29FB460.value )
        goto LABEL_147;
      sarg.current_ = 0;
      *(_OWORD *)&sarg.bucket_count_ = 0x10u;
      sarg.mlf_ = 1.0;
      *(_OWORD *)&sarg.max_load_ = 0;
      BYTE7(k[1]) = 0;
      strcpy((char *)k, "*gameJoinFailureReason");
      v31 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &sarg,
                      k);
      std::string::assign(v31 + 24, "PlaceIdFailedVerification");
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[1]);
      *(_OWORD *)v101 = 0;
      v99 = 12;
      strcpy(v100, "client");
      *(_OWORD *)v98 = 0;
      v96 = 12;
      strcpy(v97, "report");
      v91[16] = 0;
      *(_WORD *)&v91[17] = 0;
      *(_DWORD *)&v91[19] = 0;
      v90 = 30;
      strcpy(v91, "GameJoinFailure");
      v86.current_ = 0;
      v32 = (__m128i)_mm_sub_pd(
                       (__m128d)_mm_unpacklo_ps((__m128)sarg.size_, (__m128)xmmword_3E4930),
                       *(__m128d *)(&errorFunction.functor.data + 8));
      v73 = sarg.mlf_;
      v33 = floor((*(double *)_mm_shuffle_epi32(v32, 78).m128i_i64 + *(double *)v32.m128i_i64) / sarg.mlf_) + 1.0;
      v34 = (unsigned int)(int)v33;
      if ( v33 >= 9.223372036854776e18 )
        v34 = (unsigned int)(int)(v33 - 9.223372036854776e18) ^ 0x8000000000000000LL;
      v35 = -1;
      if ( v33 < 1.844674407370955e19 )
        v35 = v34;
      if ( v35 >= 5 )
      {
        v59 = (v35 - 1) | ((v35 - 1) >> 1) | (((v35 - 1) | ((v35 - 1) >> 1)) >> 2);
        v60 = v59 | (v59 >> 4) | ((v59 | (v59 >> 4)) >> 8);
        v36 = (v60 | (v60 >> 16) | ((v60 | (v60 >> 16)) >> 32)) + 1;
      }
      else
      {
        v36 = 4;
      }
      v86.bucket_count_ = v36;
      v86.size_ = 0;
      v86.mlf_ = v73;
      *(_OWORD *)&v86.max_load_ = 0;
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
        &v86,
        &sarg);
      RBX::Analytics::EventIngest::setRBXEvent(&v99, &v96, &v90, &v86);
      v61 = v86.buckets_;
      if ( v86.buckets_ )
      {
        if ( v86.size_ )
        {
          v62 = v86.bucket_count_;
          v63 = v86.buckets_[v86.bucket_count_].next_;
          do
          {
            v61[v62] = (boost::unordered::detail::ptr_bucket)v63->next_;
            if ( ((__int64)v63[5].next_ & 1) != 0 )
              operator delete(v63[7].next_);
            if ( ((__int64)v63[2].next_ & 1) != 0 )
              operator delete(v63[4].next_);
            operator delete(v63);
            --v86.size_;
            v63 = v61[v62].next_;
          }
          while ( v63 );
          v61 = v86.buckets_;
        }
        operator delete(v61);
        *(_OWORD *)&v86.max_load_ = 0;
      }
      if ( (v90 & 1) != 0 )
      {
        operator delete(*(void **)&v91[15]);
        if ( (v96 & 1) == 0 )
        {
LABEL_135:
          if ( (v99 & 1) == 0 )
            goto LABEL_137;
          goto LABEL_136;
        }
      }
      else if ( (v96 & 1) == 0 )
      {
        goto LABEL_135;
      }
      operator delete(v98[1]);
      if ( (v99 & 1) != 0 )
LABEL_136:
        operator delete(v101[1]);
LABEL_137:
      v64 = sarg.buckets_;
      if ( sarg.buckets_ )
      {
        if ( sarg.size_ )
        {
          v65 = sarg.bucket_count_;
          v66 = sarg.buckets_[sarg.bucket_count_].next_;
          do
          {
            v64[v65] = (boost::unordered::detail::ptr_bucket)v66->next_;
            if ( ((__int64)v66[5].next_ & 1) != 0 )
              operator delete(v66[7].next_);
            if ( ((__int64)v66[2].next_ & 1) != 0 )
              operator delete(v66[4].next_);
            operator delete(v66);
            --sarg.size_;
            v66 = v64[v65].next_;
          }
          while ( v66 );
          v64 = sarg.buckets_;
        }
        operator delete(v64);
        *(_OWORD *)&sarg.max_load_ = 0;
      }
      goto LABEL_147;
    case 0x93:
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)&v74, data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)&v74, 1u);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)&v74, 1u);
      if ( v76 < v75 )
        (*(void (__fastcall **)(RBX::Network::ClientReplicator *, boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *))(*(_QWORD *)this + 856LL))(
          this,
          &v74);
      *(_QWORD *)&v74.current_ = off_287FE18;
      v8 = *(void **)&v74.mlf_;
      if ( *(_QWORD *)&v74.mlf_ )
      {
        v74.max_load_ = *(_QWORD *)&v74.mlf_;
LABEL_99:
        operator delete(v8);
      }
LABEL_100:
      v5 = RakNet::PluginReceiveResult::RR_CONTINUE_PROCESSING;
      goto LABEL_151;
    case 0x98:
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)&v74, data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)&v74, 1u);
      memset(&sarg, 0, 24);
      RBX::operator>>((RBX::Network::NetworkStream *)&v74, (std::string *)&sarg);
      if ( byte_285E1F8 )
      {
        v9 = sarg.funcs_[0].data_.buf;
        funcs = sarg.funcs_;
        if ( sarg.current_ )
          funcs = (const void *)sarg.size_;
        FLog::FastLog(byte_285E1F8, "Server Kick Message: %s", funcs);
        if ( sarg.current_ )
          goto LABEL_17;
      }
      else
      {
        v9 = sarg.funcs_[0].data_.buf;
        if ( sarg.current_ )
LABEL_17:
          v9 = (const char *)sarg.size_;
      }
      RBX::StandardOut::printf(MESSAGE_ERROR, "Server Kick Message: %s", v9);
      if ( !stru_29FB4C0.value )
        goto LABEL_109;
      v11 = (*(__int64 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 328LL))(this);
      if ( v11 )
      {
        std::string::basic_string(v123, &sarg);
        rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)(v11 + 1304), (__int64)v123);
        if ( (v123[0] & 1) != 0 )
        {
          v12 = ptr;
          goto LABEL_22;
        }
      }
      else
      {
        for ( i = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 11);
              i;
              i = (RBX::Network::ClientReplicator *)*((_QWORD *)i + 11) )
        {
          v3 = i;
        }
        v46 = *((_QWORD *)v3 + 3);
        v47 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v46 + 726) - (unsigned int)*((unsigned __int16 *)v47 + 363) <= *((unsigned __int16 *)v47
                                                                                                  + 364) )
        {
          v48 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v3)->px;
          if ( v48 )
          {
            std::string::basic_string(v121, &sarg);
            RBX::GuiService::setErrorMessage((_DWORD)v48, (unsigned int)v121, 267, v49, v50, v51);
            if ( (v121[0] & 1) != 0 )
            {
              v12 = v122;
LABEL_22:
              operator delete(v12);
              if ( !sarg.current_ )
                goto LABEL_147;
              goto LABEL_110;
            }
          }
        }
      }
LABEL_109:
      if ( !sarg.current_ )
        goto LABEL_147;
LABEL_110:
      operator delete((void *)sarg.size_);
LABEL_147:
      *(_QWORD *)&v74.current_ = off_287FE18;
      goto LABEL_148;
    case 0x9A:
      v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
      if ( !stru_29FB4A8.value || !*((_BYTE *)this + 29492) )
        goto LABEL_151;
      *((_BYTE *)this + 29492) = 0;
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)&v74, data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)&v74, 1u);
      v84 = 0;
      v80 = 0;
      RBX::operator>>((RBX::Network::NetworkStream *)&v74, &v84);
      RBX::operator>>((RBX::Network::NetworkStream *)&v74, &v80);
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)&sarg);
      RBX::Network::Replicator::decompressBitStream(
        (RBX::Network::NetworkStream *)&v74,
        (RBX::Network::NetworkStream *)&sarg);
      v81 = 0;
      v82 = 0;
      RBX::Network::deserializeString((std::string *)&v81, (RBX::Network::NetworkStream *)&sarg);
      v14 = v81 & 1;
      if ( (v81 & 1) != 0 )
      {
        if ( *((_QWORD *)&v81 + 1) != v80 )
          goto LABEL_179;
      }
      else if ( (unsigned __int64)(unsigned __int8)v81 >> 1 != v80 )
      {
        goto LABEL_179;
      }
      timer = time(0);
      memset(k, 0, sizeof(k));
      v52 = localtime(&timer);
      strftime((char *)k, 0x40u, "microprofile_%Y%m%d-%H%M%S.html", v52);
      v114 = 0;
      v115 = 0;
      RBX::Guid::getRBXLogGUID((std::string *)&v114);
      v88 = 0;
      v89 = 0;
      RBX::FileSystem::getLogsDirectory((RBX::FileSystem *)value);
      std::string::operator=((soap *)&v88, (int)value, v53, v54, v55, v56);
      if ( value[0] )
        operator delete(v78);
      std::operator+<char>(v118, "log_", &v114);
      v57 = std::string::append(v118, "_");
      v117 = *(void **)(v57 + 16);
      v116 = *(_OWORD *)v57;
      *(_OWORD *)v57 = 0;
      *(_QWORD *)(v57 + 16) = 0;
      v58 = std::string::append(&v116, k);
      v95 = *(void **)(v58 + 16);
      ec = *(boost::system::error_code *)v58;
      *(_OWORD *)v58 = 0;
      *(_QWORD *)(v58 + 16) = 0;
      std::string::basic_string(value, &ec);
      boost::filesystem::path::operator/=((boost::filesystem::path *)&v88, (const boost::filesystem::path *)value);
      if ( value[0] )
      {
        operator delete(v78);
        if ( (ec.m_val & 1) == 0 )
        {
LABEL_116:
          if ( (v116 & 1) == 0 )
            goto LABEL_117;
          goto LABEL_161;
        }
      }
      else if ( (ec.m_val & 1) == 0 )
      {
        goto LABEL_116;
      }
      operator delete(v95);
      if ( (v116 & 1) == 0 )
      {
LABEL_117:
        if ( (v118[0] & 1) == 0 )
          goto LABEL_119;
        goto LABEL_118;
      }
LABEL_161:
      operator delete(v117);
      if ( (v118[0] & 1) != 0 )
LABEL_118:
        operator delete(v119);
LABEL_119:
      ec.m_val = 0;
      ec.m_cat = boost::system::system_category();
      if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)&v88, &ec).m_value >= boost::filesystem::file_type::regular_file )
      {
        *((_BYTE *)this + 29492) = 0;
        if ( (v88 & 1) == 0 )
          goto LABEL_176;
        goto LABEL_175;
      }
      v68 = RBX::FileSystem::openFileWrite((const boost::filesystem::path *)&v88);
      v69 = v68;
      if ( v68 )
      {
        if ( (v81 & 1) != 0 )
        {
          v70 = (char *)v82;
          v71 = *((_QWORD *)&v81 + 1);
        }
        else
        {
          v71 = (unsigned __int64)(unsigned __int8)v81 >> 1;
          v70 = (char *)&v81 + 1;
        }
        fwrite(v70, v71, 1u, v68);
        fclose(v69);
      }
      if ( stru_29FB4A8.value )
      {
        std::string::basic_string(&v108, &v88);
        *(_OWORD *)value = v108;
        v78 = v109;
        v108 = 0;
        v109 = 0;
        rbx::signal<void ()(bool,std::string)>::operator()((char *)v3 + qword_284AFE0, 1, value);
        if ( value[0] )
          operator delete(v78);
        if ( (v108 & 1) != 0 )
          operator delete(v109);
      }
      if ( (v88 & 1) != 0 )
LABEL_175:
        operator delete(v89);
LABEL_176:
      if ( (v114 & 1) != 0 )
        operator delete(v115);
      v14 = v81 & 1;
LABEL_179:
      if ( v14 )
        operator delete(v82);
      *(_QWORD *)&sarg.current_ = off_287FE18;
      if ( *(_QWORD *)&sarg.mlf_ )
      {
        sarg.max_load_ = *(_QWORD *)&sarg.mlf_;
        operator delete(*(void **)&sarg.mlf_);
      }
      *(_QWORD *)&v74.current_ = off_287FE18;
LABEL_148:
      if ( *(_QWORD *)&v74.mlf_ )
      {
        v74.max_load_ = *(_QWORD *)&v74.mlf_;
        operator delete(*(void **)&v74.mlf_);
      }
      v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
LABEL_151:
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v134);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v133);
      if ( (v131 & 1) != 0 )
        operator delete(v132);
      if ( (v129[0] & 1) != 0 )
        operator delete(v130);
LABEL_155:
      RBX::Memory::setCurrentCategory(v4);
      return v5;
    case 0x9B:
      RBX::Network::ClientReplicator::readDynLuaChallenge(packet, &v83, &v85, (RBX::ProtectedString *)v129);
      RBX::Network::ClientReplicator::computeAndSendDynLuaResponse(this, v83, v85, (RBX::ProtectedString *)v129);
      goto LABEL_151;
    default:
      if ( *data != 16 )
LABEL_7:
        v5 = RBX::Network::Replicator::OnReceive(this, packet);
      goto LABEL_151;
  }
}


// Address: 0xec7150 | Name: _ZN3RBX7Network16ClientReplicator19readDynLuaChallengeEPN6RakNet6PacketERjS5_RNS_15ProtectedStringE
void __fastcall RBX::Network::ClientReplicator::readDynLuaChallenge(
        RakNet::Packet *packet,
        uint32_t *key,
        uint32_t *challenge,
        RBX::ProtectedString *bytecode)
{
  int v6[4]; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-A8h]
  _BYTE v8[16]; // [rsp+18h] [rbp-A0h] BYREF
  void *v9; // [rsp+28h] [rbp-90h]
  char v10; // [rsp+30h] [rbp-88h]
  void *v11; // [rsp+40h] [rbp-78h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v12; // [rsp+48h] [rbp-70h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v13; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-60h] BYREF
  void *v15; // [rsp+70h] [rbp-48h]
  void *v16; // [rsp+78h] [rbp-40h]

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v14, packet->data, packet->length, 0);
  RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v14, 1u);
  RBX::operator>>((RBX::Network::NetworkStream *)v14, key);
  RBX::operator>>((RBX::Network::NetworkStream *)v14, challenge);
  *(_OWORD *)v6 = 0;
  ptr = 0;
  RBX::operator>>((RBX::Network::NetworkStream *)v14, (std::string *)v6);
  RBX::ProtectedString::fromBytecode((RBX::ProtectedString *)v8, (std::string *)v6, v6[0], *(void **)&v6[2]);
  RBX::ProtectedString::operator=(bytecode, (RBX::ProtectedString *)v8);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v13);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v12);
  if ( (v10 & 1) != 0 )
  {
    operator delete(v11);
    if ( (v8[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v6[0] & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( (v8[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v9);
  if ( (v6[0] & 1) != 0 )
LABEL_4:
    operator delete(ptr);
LABEL_5:
  v14[0] = off_287FE18;
  if ( v15 )
  {
    v16 = v15;
    operator delete(v15);
  }
}


// Address: 0xec7300 | Name: _ZN3RBX7Network16ClientReplicator28computeAndSendDynLuaResponseEjjRNS_15ProtectedStringE
void __fastcall RBX::Network::ClientReplicator::computeAndSendDynLuaResponse(
        RBX::Network::ClientReplicator *this,
        uint32_t key,
        uint32_t challenge,
        RBX::ProtectedString *bytecode)
{
  RBX::Network::ClientReplicator *v6; // rax
  RBX::Network::ClientReplicator *v7; // rbp
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::ScriptContext **v10; // rax
  RBX::ScriptContext *v11; // r12
  _QWORD *v12; // rbp
  _QWORD *v13; // rbx
  char *v14; // rbx
  double v15; // xmm0_8
  __int64 v16; // rax
  double *v17; // rbp
  char *v18; // r14
  double v19; // xmm0_8
  __int64 v20; // rax
  double *v21; // rbp
  __int64 v22; // rbx
  const RBX::Reflection::Type *v23; // r13
  char v24; // r14
  int v25; // r12d
  char *v26; // rbp
  char *v27; // rbx
  __int64 v28; // rax
  void *v29; // rdi
  uint32_t v30; // ebx
  RakNet::RakPeerInterface *v31; // rbp
  unsigned int v32; // r14d
  __int64 *v33; // [rsp+0h] [rbp-D8h] BYREF
  volatile signed __int32 *v34; // [rsp+8h] [rbp-D0h]
  void *ptr[2]; // [rsp+10h] [rbp-C8h] BYREF
  _QWORD *v36; // [rsp+20h] [rbp-B8h]
  void *v37; // [rsp+28h] [rbp-B0h]
  void *v38; // [rsp+30h] [rbp-A8h]
  double v39; // [rsp+50h] [rbp-88h]
  uint32_t v40; // [rsp+5Ch] [rbp-7Ch]
  RBX::Security::Identity identity; // [rsp+60h] [rbp-78h] BYREF
  RBX::ProtectedString *script; // [rsp+70h] [rbp-68h]
  RakNet::RakNetGUID v43; // [rsp+78h] [rbp-60h] BYREF
  RakNet::SystemAddress v44; // [rsp+88h] [rbp-50h] BYREF

  script = bytecode;
  if ( !this )
    return;
  v6 = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (RBX::Network::ClientReplicator *)*((_QWORD *)v6 + 11);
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
  v10 = (const RBX::ScriptContext **)RBX::ServiceProvider::refByClass<RBX::ScriptContext>(v7);
  v11 = *v10;
  if ( !*v10 )
    return;
  if ( !RBX::ScriptContext::areKeysSet(*v10) )
    RBX::ScriptContext::setKeys(v11, key, 1u);
  v12 = operator new(0xE0u);
  ptr[1] = v12;
  ptr[0] = v12;
  v36 = v12 + 28;
  *v12 = RBX::Reflection::Type::getSingleton<void>();
  v12[1] = 0;
  v13 = ptr[1];
  ptr[1] = (char *)ptr[1] + 112;
  v13[14] = RBX::Reflection::Type::getSingleton<void>();
  v13[15] = 0;
  ptr[1] = (char *)ptr[1] + 112;
  v14 = (char *)ptr[0];
  *(_QWORD *)ptr[0] = RBX::Reflection::Type::getSingleton<double>();
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    xmmword_29FB708 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v15 = (double)(int)challenge;
  v16 = *((_QWORD *)v14 + 1);
  v40 = challenge;
  if ( (__int128 *)v16 == &xmmword_29FB708 )
  {
    *((double *)v14 + 2) = v15;
  }
  else
  {
    if ( v16 )
    {
      v39 = (double)(int)challenge;
      v17 = (double *)(v14 + 16);
      (*(void (__fastcall **)(char *))(v16 + 16))(v14 + 16);
      *((_QWORD *)v14 + 1) = 0;
      v15 = v39;
    }
    else
    {
      v17 = (double *)(v14 + 16);
    }
    *v17 = v15;
    *((_QWORD *)v14 + 1) = &xmmword_29FB708;
  }
  v18 = (char *)ptr[0];
  *((_QWORD *)ptr[0] + 14) = RBX::Reflection::Type::getSingleton<double>();
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    xmmword_29FB708 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v19 = (double)(int)key;
  v20 = *((_QWORD *)v18 + 15);
  if ( (__int128 *)v20 == &xmmword_29FB708 )
  {
    *((double *)v18 + 16) = v19;
  }
  else
  {
    if ( v20 )
    {
      v39 = (double)(int)key;
      v21 = (double *)(v18 + 128);
      (*(void (__fastcall **)(char *))(v20 + 16))(v18 + 128);
      *((_QWORD *)v18 + 15) = 0;
      v19 = v39;
    }
    else
    {
      v21 = (double *)(v18 + 128);
    }
    *v21 = v19;
    *((_QWORD *)v18 + 15) = &xmmword_29FB708;
  }
  RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::GameScript_, 0);
  RBX::ScriptContext::executeInNewThread(v11, &identity, script, "challenge", (const RBX::Reflection::Tuple *)ptr);
  v22 = *v33;
  if ( *v33 != v33[1] )
  {
    v23 = *(const RBX::Reflection::Type **)v22;
    v24 = 0;
    v25 = 0;
    if ( RBX::Reflection::Type::getSingleton<double>() != v23 )
      goto LABEL_30;
    if ( *(_QWORD *)(v22 + 8) )
    {
      v25 = (int)*(double *)(v22 + 16);
      v24 = 1;
      if ( !v34 )
        goto LABEL_34;
LABEL_31:
      if ( !_InterlockedSub(v34 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
        if ( !_InterlockedSub(v34 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      }
      goto LABEL_34;
    }
  }
  v24 = 0;
  v25 = 0;
LABEL_30:
  if ( v34 )
    goto LABEL_31;
LABEL_34:
  v26 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v27 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v29 = ptr[0];
    }
    else
    {
      do
      {
        v28 = *((_QWORD *)v27 - 13);
        if ( v28 )
          (*(void (__fastcall **)(char *))(v28 + 16))(v27 - 96);
        v27 -= 112;
      }
      while ( v26 != v27 );
      v29 = ptr[0];
    }
    ptr[1] = v26;
    operator delete(v29);
  }
  v30 = v40;
  if ( v24 )
  {
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)ptr);
    LOBYTE(v33) = -101;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)ptr, &v33, 1u);
    LODWORD(v33) = v30;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v33, (unsigned __int8 *)&identity, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)ptr, &identity, 4u);
    LODWORD(v33) = v25;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v33, (unsigned __int8 *)&identity, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)ptr, &identity, 4u);
    v31 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 23));
    v32 = *(_DWORD *)(*((_QWORD *)this + 1081) + 260LL);
    RakNet::RakNetGUID::RakNetGUID(&v43);
    RakNet::SystemAddress::SystemAddress(&v44);
    v43.g = xmmword_29FB420;
    v43.systemIndex = WORD4(xmmword_29FB420);
    RakNet::SystemAddress::operator=(&v44, (const RakNet::SystemAddress *)((char *)this + 200));
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, void **, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v31->_vptr$RakPeerInterface
     + 22))(
      v31,
      ptr,
      v32,
      3,
      0,
      &v43,
      0,
      0);
    ptr[0] = off_287FE18;
    if ( v37 )
    {
      v38 = v37;
      operator delete(v37);
    }
  }
}


// Address: 0xec7910 | Name: _ZThn144_N3RBX7Network16ClientReplicator9OnReceiveEPN6RakNet6PacketE
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::OnReceive(
        RBX::Network::ClientReplicator *this,
        RakNet::Packet *packet)
{
  RBX::Network::ClientReplicator::OnReceive((RBX::Network::ClientReplicator *)((char *)this - 144), packet);
}


// Address: 0xec7920 | Name: _ZN3RBX7Network16ClientReplicator13processPacketEPN6RakNet6PacketEm
// local variable allocation has failed, the output may be wrong!
size_t __fastcall RBX::Network::ClientReplicator::processPacket(
        RBX::Network::ClientReplicator *this,
        RakNet::Packet *packet,
        size_t offset)
{
  RBX::Profiler::Token v6; // r15
  uint64_t v7; // r14
  unsigned __int8 *data; // rsi
  char v9; // al
  RBX::Network::MegaReplicator *v10; // rbx
  RBX::DataModel *v11; // rax
  unsigned __int64 v12; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Network::PhysicsSenderS2 *v14; // rbp
  boost::shared_ptr<RBX::Network::PhysicsSenderS2> v15; // rdi
  boost::shared_ptr<RBX::Network::PhysicsSenderS2> v16; // xmm0
  volatile signed __int32 *v17; // xmm0_8
  boost::detail::sp_counted_base *v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  RBX::Network::PhysicsReceiverS2 *v20; // rbp
  boost::shared_ptr<RBX::Network::PhysicsSenderS2> v21; // xmm0
  volatile signed __int32 *v22; // xmm0_8
  RBX::Network::ClientReplicator::GCJob *v23; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v24; // rdi
  boost::detail::sp_counted_base *v25; // rax
  boost::detail::sp_counted_base *v26; // rbx
  RBX::Network::ClientReplicator *v27; // rax
  RBX::Network::ClientReplicator *v28; // rbx
  size_t bitSize; // rbx
  RBX::Network::StrictNetworkFilter *v30; // rbp
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v31; // rdx
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v32; // r8
  RBX::Network::StrictNetworkFilter *v33; // rbx
  volatile signed __int32 *v34; // rbx
  boost::detail::sp_counted_base *v35; // rbx
  __int64 v36; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  RBX::Network::StrictNetworkFilter *v39; // rbp
  __int64 v40; // r8 OVERLAPPED
  boost::detail::sp_counted_base *v42; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v44; // rdx
  RBX::Network::StrictNetworkFilter *v45; // rbx
  volatile signed __int32 *v46; // rbx
  RBX::Network::ClientReplicator *v47; // rax
  RBX::Network::ClientReplicator *v48; // rbx
  __int64 v49; // rbp
  RBX::Reflection::ClassDescriptor *v50; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v51; // rbx
  RBX::Players *v52; // rdi
  int v53; // ecx
  RBX::Network::ClientReplicator *v54; // rax
  RBX::Network::ClientReplicator *v55; // rbx
  __int64 v56; // rbp
  RBX::Reflection::ClassDescriptor *v57; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v58; // rbx
  RBX::DataModel *v59; // rax
  int v60; // edx
  bool v62; // [rsp+Dh] [rbp-10Bh] BYREF
  bool v63; // [rsp+Eh] [rbp-10Ah] BYREF
  bool value; // [rsp+Fh] [rbp-109h] BYREF
  boost::shared_ptr<RBX::Network::PhysicsSenderS2> v65; // [rsp+10h] [rbp-108h] BYREF
  uint32_t v66; // [rsp+28h] [rbp-F0h] BYREF
  uint32_t v67; // [rsp+2Ch] [rbp-ECh] BYREF
  _QWORD v68[3]; // [rsp+30h] [rbp-E8h] BYREF
  void *ptr; // [rsp+48h] [rbp-D0h]
  void *v70; // [rsp+50h] [rbp-C8h]
  boost::detail::sp_counted_base *v71; // [rsp+70h] [rbp-A8h] BYREF
  volatile signed __int32 *v72; // [rsp+78h] [rbp-A0h]
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v73; // [rsp+80h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+90h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Network::PhysicsSenderS2> physicsSender; // [rsp+A0h] [rbp-78h] BYREF
  __int128 property; // [rsp+B0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v77; // [rsp+C0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::DataModel> dm; // [rsp+D8h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_29FB680 && __cxa_guard_acquire(&byte_29FB680) )
  {
    qword_29FB678 = RBX::Profiler::getToken("Network", "processPacket", -1);
    __cxa_guard_release(&byte_29FB680);
  }
  v6 = qword_29FB678;
  v7 = RBX::Profiler::enterRegion(qword_29FB678);
  if ( !(_BYTE)byte_29FB690 && __cxa_guard_acquire(&byte_29FB690) )
  {
    qword_29FB688 = RBX::Profiler::getLabelToken("Network");
    __cxa_guard_release(&byte_29FB690);
  }
  RBX::Profiler::addLabelFormat(qword_29FB688, "ID %d (%d bytes)", *packet->data, packet->length);
  data = packet->data;
  if ( *data == 0x81 )
  {
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v68, data, packet->length, 0);
    RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v68, 1u);
    v10 = (RBX::Network::MegaReplicator *)*((_QWORD *)this + 980);
    v11 = RBX::DataModel::get((RBX::Instance *)this);
    RBX::shared_from<RBX::DataModel>(&dm, v11);
    RBX::Network::MegaReplicator::startMegaJobs(v10, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(v12, &dm));
    pi = dm.pn.pi_;
    if ( dm.pn.pi_ )
    {
      if ( !_InterlockedSub(&dm.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( !(*(unsigned __int8 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 568LL))(this) )
    {
      v14 = (RBX::Network::PhysicsSenderS2 *)operator new(0x118u);
      RBX::Network::PhysicsSenderS2::PhysicsSenderS2(v14, this);
      v15.pn.pi_ = (boost::detail::sp_counted_base *)v14;
      boost::shared_ptr<RBX::Network::PhysicsSenderS2>::shared_ptr<RBX::Network::PhysicsSenderS2>(&v65, v14);
      v16 = (boost::shared_ptr<RBX::Network::PhysicsSenderS2>)_mm_loadu_si128((const __m128i *)((char *)this + 29496));
      *(boost::shared_ptr<RBX::Network::PhysicsSenderS2> *)((char *)this + 29496) = v65;
      v65 = v16;
      v17 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v16, 78).m128i_u64[0];
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v17 + 16LL))(v17, *(double *)&v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      physicsSender.px = (boost::shared_ptr<RBX::Network::PhysicsSenderS2>::element_type *)*((_QWORD *)this + 3687);
      v18 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3688);
      physicsSender.pn.pi_ = v18;
      if ( v18 )
        _InterlockedAdd(&v18->use_count_, 1u);
      v15.px = &physicsSender;
      RBX::Network::PhysicsSenderS2::start(v15);
      v19 = physicsSender.pn.pi_;
      if ( physicsSender.pn.pi_ )
      {
        if ( !_InterlockedSub(&physicsSender.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
          if ( !_InterlockedSub(&v19->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
        }
      }
      v20 = (RBX::Network::PhysicsReceiverS2 *)operator new(0x48u);
      RBX::Network::PhysicsReceiverS2::PhysicsReceiverS2(v20, this, 0);
      boost::shared_ptr<RBX::Network::PhysicsReceiverS2>::shared_ptr<RBX::Network::PhysicsReceiverS2>(
        (boost::shared_ptr<RBX::Network::PhysicsReceiverS2> *)&v65,
        v20);
      v21 = (boost::shared_ptr<RBX::Network::PhysicsSenderS2>)_mm_loadu_si128((const __m128i *)((char *)this + 29512));
      *(boost::shared_ptr<RBX::Network::PhysicsSenderS2> *)((char *)this + 29512) = v65;
      v65 = v21;
      v22 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v21, 78).m128i_u64[0];
      if ( v22 )
      {
        if ( !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v22 + 16LL))(v22, *(double *)&v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
    }
    RBX::operator>>((RBX::Network::NetworkStream *)v68, (bool *)this + 29456);
    if ( *((_BYTE *)this + 29456) )
    {
      v23 = (RBX::Network::ClientReplicator::GCJob *)operator new(0x328u);
      RBX::Network::ClientReplicator::GCJob::GCJob(v23, this);
      v24.pn.pi_ = (boost::detail::sp_counted_base *)v23;
      boost::shared_ptr<RBX::Network::ClientReplicator::GCJob>::reset<RBX::Network::ClientReplicator::GCJob>(
        (boost::shared_ptr<RBX::Network::ClientReplicator::GCJob> *)this + 1930,
        v23);
      job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 3860);
      v25 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3861);
      job.pn.pi_ = v25;
      if ( v25 )
        _InterlockedAdd(&v25->use_count_, 1u);
      v24.px = &job;
      RBX::TaskScheduler::add(v24);
      v26 = job.pn.pi_;
      if ( job.pn.pi_ )
      {
        if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
          if ( !_InterlockedSub(&v26->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
        }
      }
      *((_DWORD *)this + 7371) = 4;
    }
    RBX::operator>>((RBX::Network::NetworkStream *)v68, &value);
    if ( !value )
      goto LABEL_66;
    if ( stru_29FD4A8.value )
    {
      v27 = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 11);
      if ( v27 )
      {
        do
        {
          v28 = v27;
          v27 = (RBX::Network::ClientReplicator *)*((_QWORD *)v27 + 11);
        }
        while ( v27 );
      }
      else
      {
        v28 = this;
      }
      v36 = *((_QWORD *)v28 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v36 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        goto LABEL_66;
      px = RBX::ServiceProvider::refByClass<RBX::Network::Client>(v28)->px;
      if ( !px )
        goto LABEL_66;
      v39 = (RBX::Network::StrictNetworkFilter *)operator new(0x78u);
      v73.px = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)px[21]._vptr$EventSource;
      v42 = (boost::detail::sp_counted_base *)px[21].weak_this_.px;
      v73.pn.pi_ = v42;
      if ( v42 )
        _InterlockedAdd(&v42->use_count_, 1u);
      v71 = px[21].weak_this_.pn.pi_;
      descriptor = px[21].descriptor;
      v72 = (volatile signed __int32 *)descriptor;
      if ( descriptor )
        _InterlockedAdd((volatile signed __int32 *)descriptor + 2, 1u);
      v44.px = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)&v73;
      v44.pn.pi_ = (boost::detail::sp_counted_base *)&v71;
      RBX::Network::StrictNetworkFilter::StrictNetworkFilter(
        v39,
        this,
        v44,
        *(boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> *)&v40);
      v45 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
      *((_QWORD *)this + 967) = v39;
      if ( v45 )
      {
        RBX::Network::StrictNetworkFilter::~StrictNetworkFilter(v45);
        operator delete(v45);
      }
      v46 = v72;
      if ( v72 )
      {
        if ( !_InterlockedSub(v72 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
          if ( !_InterlockedSub(v46 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
        }
      }
      v35 = v73.pn.pi_;
      if ( !v73.pn.pi_ )
        goto LABEL_66;
      if ( _InterlockedSub(&v73.pn.pi_->use_count_, 1u) )
        goto LABEL_66;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( _InterlockedSub(&v35->weak_count_, 1u) )
        goto LABEL_66;
    }
    else
    {
      v30 = (RBX::Network::StrictNetworkFilter *)operator new(0x78u);
      v77 = 0;
      property = 0;
      v31.px = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)&v77;
      v31.pn.pi_ = (boost::detail::sp_counted_base *)&property;
      RBX::Network::StrictNetworkFilter::StrictNetworkFilter(v30, this, v31, v32);
      v33 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
      *((_QWORD *)this + 967) = v30;
      if ( v33 )
      {
        RBX::Network::StrictNetworkFilter::~StrictNetworkFilter(v33);
        operator delete(v33);
      }
      v34 = (volatile signed __int32 *)*((_QWORD *)&property + 1);
      if ( *((_QWORD *)&property + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&property + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
          if ( !_InterlockedSub(v34 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
        }
      }
      v35 = v77.pn.pi_;
      if ( !v77.pn.pi_ )
        goto LABEL_66;
      if ( _InterlockedSub(&v77.pn.pi_->use_count_, 1u) )
        goto LABEL_66;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( _InterlockedSub(&v35->weak_count_, 1u) )
        goto LABEL_66;
    }
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
LABEL_66:
    RBX::operator>>((RBX::Network::NetworkStream *)v68, &v63);
    if ( !this )
      goto LABEL_72;
    v47 = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 11);
    if ( v47 )
    {
      do
      {
        v48 = v47;
        v47 = (RBX::Network::ClientReplicator *)*((_QWORD *)v47 + 11);
      }
      while ( v47 );
    }
    else
    {
      v48 = this;
    }
    v49 = *((_QWORD *)v48 + 3);
    v50 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v49 + 726) - (unsigned int)*((unsigned __int16 *)v50 + 363) <= *((unsigned __int16 *)v50
                                                                                              + 364) )
      v51 = RBX::ServiceProvider::refByClass<RBX::Workspace>(v48)->px;
    else
LABEL_72:
      v51 = 0;
    RBX::Workspace::setAllowThirdPartySales((RBX::Workspace *)v51, v63);
    RBX::operator>>((RBX::Network::NetworkStream *)v68, &v62);
    v52 = (RBX::Players *)*((_QWORD *)this + 984);
    if ( v52 )
      RBX::Players::setCharacterAutoSpawnProperty(v52, v62);
    RBX::Network::deserializeUnsignedVarint((uint32_t *)&v65, (RBX::Network::NetworkStream *)v68);
    if ( byte_2A34B40 )
      FLog::FastLog(byte_2A34B40, "Assigned peer id = %u", (const void *)LODWORD(v65.px));
    v53 = (int)v65.px;
    LODWORD(v51[3].parent[7].xmlId.px) = v65.px;
    *((_DWORD *)this + 34) = v53;
    if ( LuaVM::useSecureReplication() )
    {
      RBX::operator>>((RBX::Network::NetworkStream *)v68, &v67);
      RBX::operator>>((RBX::Network::NetworkStream *)v68, &v66);
      v54 = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 11);
      if ( v54 )
      {
        do
        {
          v55 = v54;
          v54 = (RBX::Network::ClientReplicator *)*((_QWORD *)v54 + 11);
        }
        while ( v54 );
      }
      else
      {
        v55 = this;
      }
      v56 = *((_QWORD *)v55 + 3);
      v57 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v56 + 726) - (unsigned int)*((unsigned __int16 *)v57 + 363) <= *((unsigned __int16 *)v57
                                                                                                + 364) )
      {
        v58 = RBX::ServiceProvider::refByClass<RBX::ScriptContext>(v55)->px;
        if ( v58 )
        {
          v59 = RBX::DataModel::get((RBX::Instance *)this);
          v60 = **((_DWORD **)v59 + 230) - *((_QWORD *)v59 + 230);
          RBX::ScriptContext::setKeys((RBX::ScriptContext *)v58, v60 ^ v67, v66 ^ v60);
        }
      }
    }
    RBX::Network::Replicator::schemaReadTopReplicationContainerStateFromStream(this, (RBX::Network::NetworkStream *)v68);
    *((_BYTE *)this + 30864) = 1;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 3909);
    RBX::Network::Replicator::enableDeserializePacketThread(this);
    goto LABEL_87;
  }
  if ( *data != 0x97 )
  {
    bitSize = RBX::Network::Replicator::processPacket(this, packet, offset);
    goto LABEL_90;
  }
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v68, data, packet->length, 0);
  v9 = (*(__int64 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 568LL))(this);
  RBX::Network::NetworkSchema::initializeFromSchemaDefinitionPacket(
    (RBX::Network::ClientReplicator *)((char *)this + 7424),
    (RBX::Network::NetworkStream *)v68,
    v9);
LABEL_87:
  v68[0] = off_287FE18;
  if ( ptr )
  {
    v70 = ptr;
    operator delete(ptr);
  }
  bitSize = packet->bitSize;
LABEL_90:
  RBX::Profiler::leaveRegion(v6, v7);
  return bitSize;
}


// Address: 0xec8410 | Name: _ZN3RBX7Network16ClientReplicator22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::Network::ClientReplicator::onTerrainRegionChanged(
        RBX::Network::ClientReplicator *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  RBX::Network::StrictNetworkFilter *v6; // rdi

  if ( !lod )
  {
    if ( !*((_BYTE *)this + 7833)
      && (v6 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967)) != 0
      && RBX::Network::StrictNetworkFilter::filterTerrainCellChange(v6) == Reject )
    {
      if ( *(_BYTE *)(*((_QWORD *)this + 1081) + 137LL) )
        RBX::StandardOut::printf(MESSAGE_WARNING, "Filtering is enabled, terrain cell change will not be replicated.");
    }
    else
    {
      RBX::Network::Replicator::onTerrainRegionChanged(this, region, 0, deferredContentsState);
    }
  }
}


// Address: 0xec8480 | Name: _ZThn176_N3RBX7Network16ClientReplicator22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::onTerrainRegionChanged(
        RBX::Network::ClientReplicator *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  RBX::Network::Replicator *v5; // rbx
  RBX::Network::StrictNetworkFilter *v6; // rdi

  if ( !lod )
  {
    v5 = (RBX::Network::ClientReplicator *)((char *)this - 176);
    if ( !*((_BYTE *)this + 7657)
      && (v6 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)v5 + 967)) != 0
      && RBX::Network::StrictNetworkFilter::filterTerrainCellChange(v6) == Reject )
    {
      if ( *(_BYTE *)(*((_QWORD *)v5 + 1081) + 137LL) )
        RBX::StandardOut::printf(MESSAGE_WARNING, "Filtering is enabled, terrain cell change will not be replicated.");
    }
    else
    {
      RBX::Network::Replicator::onTerrainRegionChanged(v5, region, 0, deferredContentsState);
    }
  }
}


// Address: 0xec8500 | Name: _ZNK3RBX7Network16ClientReplicator13wantReplicateEPKNS_8InstanceE
bool __fastcall RBX::Network::ClientReplicator::wantReplicate(
        const RBX::Network::ClientReplicator *this,
        const RBX::Instance *source)
{
  const RBX::Instance *v2; // r12
  __int64 v3; // rbx
  bool v4; // al
  bool v5; // r14
  __int64 v6; // rax
  const RBX::Instance ***v7; // rax
  const RBX::Instance **v8; // rbp
  const RBX::Instance **v9; // r15
  const RBX::Instance *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = source;
  v3 = *((_QWORD *)this + 967);
  v4 = RBX::Network::Replicator::wantReplicate(this, source);
  v5 = v4 && v3 == 0;
  if ( v3 )
  {
    if ( v4 )
    {
      v6 = (*(__int64 (__fastcall **)(const RBX::Network::ClientReplicator *))(*(_QWORD *)this + 328LL))(this);
      v5 = 1;
      if ( v6 )
      {
        v7 = *(const RBX::Instance ****)(v6 + 72);
        if ( v7 )
        {
          v8 = *v7;
          v9 = v7[1];
          if ( *v7 != v9 )
          {
            while ( 1 )
            {
              v10 = *v8;
              if ( *v8 )
              {
                descriptor = v10->descriptor;
                DescriptorPtr = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                  break;
              }
              v8 += 2;
              if ( v9 == v8 )
                return v5;
            }
            while ( 1 )
            {
              v2 = v2->parent;
              if ( v2 == v10 )
                break;
              if ( !v2 )
                return v5;
            }
            return 0;
          }
        }
      }
    }
  }
  return v5;
}


// Address: 0xec85e0 | Name: _ZN3RBX7Network16ClientReplicator26postProcessReceivedPacketsEv
void __fastcall RBX::Network::ClientReplicator::postProcessReceivedPackets(RBX::Network::ClientReplicator *this)
{
  float v1; // xmm1_4
  RBX::DataModel *v2; // rax
  RBX::Stats::PerformanceStatsItem *v3; // rax
  RBX::Stats::PerformanceStatsItem *v4; // rbx

  if ( *((_BYTE *)this + 29456) && !stru_29FED70.value )
    RBX::Network::ClientReplicator::updateClientCapacity(this);
  v2 = RBX::DataModel::get((RBX::Instance *)this);
  v3 = RBX::Stats::PerformanceStatsItem::getFromDataModel(v2);
  if ( v3 )
  {
    v4 = v3;
    RBX::Stats::PerformanceStatsItem::setLatestNetwokReceived(v3, v1);
    RBX::Stats::PerformanceStatsItem::setLatestPingTime(v4, v1);
  }
}


// Address: 0xec8660 | Name: _ZN3RBX7Network16ClientReplicator20updateClientCapacityEv
void __fastcall RBX::Network::ClientReplicator::updateClientCapacity(RBX::Network::ClientReplicator *this)
{
  double v1; // xmm0_8
  __int64 v2; // rax
  int *v3; // r13
  int v4; // r14d
  char v5; // r15
  float v6; // xmm0_4
  RBX::Time v7; // xmm0_8
  int v8; // ebx
  int v9; // eax
  float v10; // xmm0_4
  __m128i v11; // xmm0
  bool v12; // cf
  float v13; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  size_t v16; // rax
  float v17; // xmm3_4
  float v18; // xmm0_4
  int v19; // eax
  int v20; // ebx
  int v21; // ebp
  int v22; // ebx
  __int64 v23; // rax
  int *v24; // rax
  float v25; // xmm0_4
  int v26; // ecx
  FLog::Channel v27; // bl
  const void *v28; // r14
  __int64 v29; // rbp
  RBX::MemoryStats::memsize_t v30; // rax
  bool updated; // al
  int v32; // ebp
  int v33; // ebx
  int v34; // eax
  char *v35; // rbp
  short MaxRegionDistance; // ax
  int v37; // ecx
  float v38; // [rsp+Ch] [rbp-4Ch]
  float v39; // [rsp+Ch] [rbp-4Ch]
  double v40; // [rsp+10h] [rbp-48h]
  double v41; // [rsp+10h] [rbp-48h]
  float v42; // [rsp+10h] [rbp-48h]
  float v43; // [rsp+10h] [rbp-48h]
  float v44; // [rsp+1Ch] [rbp-3Ch]
  float v45; // [rsp+20h] [rbp-38h]
  float v46; // [rsp+24h] [rbp-34h]

  v1 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( v1 - *((double *)this + 3904) <= 0.125 )
    return;
  *((double *)this + 3904) = v1;
  v2 = *((_QWORD *)this + 3860);
  if ( *(int *)(v2 + 644) <= 0 && !*(_BYTE *)(v2 + 670) && *((int *)this + 7792) > 4 )
  {
    *((_BYTE *)this + 31264) = 0;
    v3 = (int *)((char *)this + 31240);
    v4 = *((_DWORD *)this + 7810);
    v5 = 1;
    if ( !*((_BYTE *)this + 31000) )
      goto LABEL_6;
LABEL_31:
    v43 = 0.0;
    v19 = dword_284AE58;
    goto LABEL_32;
  }
  if ( !*((_BYTE *)this + 31264) )
  {
    v27 = byte_29FB450;
    if ( byte_29FB450 )
    {
      v28 = (const void *)RBX::MemoryStats::freeMemoryBytes();
      v29 = (__int64)dword_285B490 << 20;
      v30 = RBX::MemoryStats::freeMemoryBytes();
      FLog::FastLog(
        v27,
        "Not enough memory to request more parts: %u free, %u additional required",
        v28,
        (const void *)(v29 - v30),
        0);
    }
    *((_BYTE *)this + 31264) = 1;
    v3 = (int *)((char *)this + 31240);
    v4 = *((_DWORD *)this + 7810);
    goto LABEL_49;
  }
  v3 = (int *)((char *)this + 31240);
  v4 = *((_DWORD *)this + 7810);
  if ( !stru_29FB4D8.value )
  {
LABEL_49:
    *v3 = 0;
    v43 = 0.0;
    goto LABEL_50;
  }
  v5 = 0;
  if ( *((_BYTE *)this + 31000) )
    goto LABEL_31;
LABEL_6:
  v40 = *((double *)this + 3873) / *((double *)this + 3866);
  v38 = 0.0;
  v6 = 0.0;
  if ( !*((_BYTE *)this + 31080) )
    v6 = *((double *)this + 3883);
  v46 = v6;
  if ( *((double *)this + 1072) >= RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 1071)
    && *((int *)this + 2146) > 0 )
  {
    v7.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
    v8 = 0;
    v9 = 0;
    if ( *((double *)this + 3877) >= v7.sec - *((double *)this + 3876) )
      v9 = *((_DWORD *)this + 7756);
    v39 = (float)v9;
    if ( *((double *)this + 1072) >= RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 1071) )
      v8 = *((_DWORD *)this + 2146);
    v38 = v39 / (float)v8;
  }
  v10 = v40;
  v45 = v10;
  v41 = *((double *)this + 3866);
  v11 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32(
                              (__m128i)RBX::Network::Replicator::incomingPacketsCount(this),
                              (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  *(float *)v11.m128i_i32 = v38 * ((*(double *)_mm_shuffle_epi32(v11, 78).m128i_i64 + *(double *)v11.m128i_i64) * v41);
  v42 = *(float *)v11.m128i_i32;
  v12 = *((double *)this + 1072) < RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 1071);
  v13 = 0.0;
  if ( !v12 )
  {
    v13 = 0.0;
    if ( *((int *)this + 2146) > 0 )
    {
      v12 = *((double *)this + 3887) < RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 3886);
      v14 = 0.0;
      if ( !v12 )
        v14 = (float)*((int *)this + 7776);
      v44 = v14;
      v15 = 0.0;
      if ( *((double *)this + 1072) >= RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 1071) )
        v15 = (float)*((int *)this + 2146);
      v13 = v44 / v15;
    }
  }
  v43 = v42 * v45;
  v16 = RBX::Network::Replicator::incomingPacketsCount(this);
  v17 = v13;
  if ( v46 == 0.0 || v45 == 0.0 || v13 <= 0.0 && v38 <= 0.0 )
  {
    v37 = dword_284AE58;
  }
  else
  {
    if ( (v16 & 0x8000000000000000LL) != 0LL )
      v18 = (float)(int)((v16 >> 1) | v16 & 1) + (float)(int)((v16 >> 1) | v16 & 1);
    else
      v18 = (float)(int)v16;
    v37 = (int)(float)((float)((float)((float)((float)(0.25 - v43) - (float)((float)(v18 * v17) * v46)) * v17) / v46)
                     + (float)((float)(v38 * (float)((float)(0.25 - v43) - (float)((float)(v18 * v17) * v46))) / v45));
  }
  *v3 = v37;
  if ( v37 <= 0 )
  {
    v19 = 1;
    goto LABEL_32;
  }
  v19 = dword_284AE48;
  if ( v37 > dword_284AE48 )
LABEL_32:
    *v3 = v19;
  if ( v5 )
    goto LABEL_50;
  v20 = 0;
  v21 = 0;
  if ( *((double *)this + 3901) >= RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 3900) )
    v21 = *((_DWORD *)this + 7804);
  if ( *((double *)this + 3898) >= RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 3897) )
    v20 = *((_DWORD *)this + 7798);
  v22 = v21 + v20;
  v23 = *((_QWORD *)this + 3860);
  if ( *(int *)(v23 + 644) > 0 || *(_BYTE *)(v23 + 670) || *((int *)this + 7792) <= 2 )
  {
    v24 = &dword_284AED0;
    if ( v22 > dword_284AEC0 )
      goto LABEL_42;
  }
  else
  {
    v24 = &dword_284AEE0;
    if ( v22 > dword_284AEC0 )
    {
LABEL_42:
      v25 = (double)*v24 / 100.0;
      if ( v25 > 0.0 )
      {
        v26 = *v3;
        if ( *v3 > (int)(float)((float)v22 * v25) )
          v26 = (int)(float)((float)v22 * v25);
        *v3 = v26;
        goto LABEL_50;
      }
    }
  }
  *v3 = 0;
LABEL_50:
  updated = RBX::Network::ClientReplicator::GCJob::updateMaxRegionDistance(*((RBX::Network::ClientReplicator::GCJob **)this
                                                                           + 3860));
  v32 = *((_DWORD *)this + 7810);
  v33 = v32 - v4;
  if ( updated || v33 )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 1081) + 132LL) )
    {
      v34 = RBX::Network::Replicator::incomingPacketsCount(this);
      RBX::StandardOut::printf(
        MESSAGE_INFO,
        "clientInstanceQuota %d, packet in queue %d, predictedTotalInstanceProcessTime %f, avgStreamDataReadTime %f, avgI"
        "nstancesPerStreamData %f",
        v32,
        v34,
        v43,
        *((double *)this + 3873),
        *((double *)this + 3866));
    }
    v35 = (char *)operator new(0x38u);
    MaxRegionDistance = RBX::Network::ClientReplicator::GCJob::getMaxRegionDistance(*((RBX::Network::ClientReplicator::GCJob **)this
                                                                                    + 3860));
    *(_OWORD *)(v35 + 8) = 0;
    *((_QWORD *)v35 + 3) = this;
    v35[32] = 0;
    *((_QWORD *)v35 + 5) = 0;
    *(_QWORD *)v35 = &off_2880BC8;
    *((_DWORD *)v35 + 12) = v33;
    *((_WORD *)v35 + 26) = MaxRegionDistance;
    RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), (RBX::Network::Item *)v35);
    v32 = *((_DWORD *)this + 7810);
  }
  *((_DWORD *)this + 7815) = 0;
  RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this + 31112), v32);
}


// Address: 0xec8cc0 | Name: _ZN3RBX7Network16ClientReplicator21preProcessSendPacketsEv
// attributes: thunk
void __fastcall RBX::Network::ClientReplicator::preProcessSendPackets(RBX::Network::ClientReplicator *this)
{
  RBX::Network::Replicator::queueCoalescedAnimationEvents(this);
}


// Address: 0xec8cd0 | Name: _ZN3RBX7Network16ClientReplicator22postProcessSentPacketsEv
void __fastcall RBX::Network::ClientReplicator::postProcessSentPackets(RBX::Network::ClientReplicator *this)
{
  float v1; // xmm1_4
  RBX::DataModel *v2; // rax
  RBX::Stats::PerformanceStatsItem *v3; // rax

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  v3 = RBX::Stats::PerformanceStatsItem::getFromDataModel(v2);
  if ( v3 )
    RBX::Stats::PerformanceStatsItem::setLatestNetwokSent(v3, v1);
}


// Address: 0xec8d00 | Name: _ZN3RBX7Network16ClientReplicator9onSentTagENS0_11TagItemTypeE
void __fastcall RBX::Network::ClientReplicator::onSentTag(
        RBX::Network::ClientReplicator *this,
        RBX::Network::TagItemType id)
{
  if ( id == RBX::Network::TagItemType::ANIMATION_CYCLE_COMPLETED_TAG )
    *((_BYTE *)this + 8312) = 0;
}


// Address: 0xec8d10 | Name: _ZN3RBX7Network16ClientReplicator15deserializeItemERNS0_13NetworkStreamENS0_4Item8ItemTypeE
_OWORD *__fastcall RBX::Network::ClientReplicator::deserializeItem(
        _OWORD *a1,
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *inBitstream,
        RBX::Network::Item::ItemType itemType)
{
  RBX::Profiler::Token v6; // r14
  uint64_t v7; // r15
  __int128 v9; // [rsp+0h] [rbp-48h]

  if ( !(_BYTE)byte_29FB6A0 && __cxa_guard_acquire(&byte_29FB6A0) )
  {
    qword_29FB698 = RBX::Profiler::getToken("Network", "deserializeItem", -1);
    __cxa_guard_release(&byte_29FB6A0);
  }
  v6 = qword_29FB698;
  v7 = RBX::Profiler::enterRegion(qword_29FB698);
  *a1 = 0;
  switch ( itemType )
  {
    case RBX::Network::Item::ItemType::ItemTypeRocky:
      RBX::Network::Replicator::RockyItem::read(this, inBitstream);
      break;
    case RBX::Network::Item::ItemType::ItemTypeStreamData:
      RBX::Network::Replicator::StreamJob::StreamDataItem::read(this, inBitstream);
      break;
    case RBX::Network::Item::ItemType::ItemTypeTag:
      RBX::Network::Replicator::TagItem::read(this, inBitstream);
      break;
    case RBX::Network::Item::ItemType::ItemTypeStats:
      RBX::Network::Replicator::StatsItem::read(this, inBitstream);
      break;
    case RBX::Network::Item::ItemType::ItemTypeStreamDataInfo:
      RBX::Network::Replicator::StreamJob::StreamDataInfoItem::read(this, inBitstream);
      break;
    default:
      RBX::Network::Replicator::deserializeItem(this, inBitstream, itemType);
      break;
  }
  *a1 = v9;
  RBX::Profiler::leaveRegion(v6, v7);
  return a1;
}


// Address: 0xec8e80 | Name: _ZN3RBX7Network16ClientReplicator8readItemERNS0_13NetworkStreamENS0_4Item8ItemTypeE
bool __fastcall RBX::Network::ClientReplicator::readItem(
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *inBitstream,
        RBX::Network::Item::ItemType itemType)
{
  return 1;
}


// Address: 0xec8e90 | Name: _ZN3RBX7Network16ClientReplicator10processTagENS0_11TagItemTypeE
void __fastcall RBX::Network::ClientReplicator::processTag(
        RBX::Network::ClientReplicator *this,
        RBX::Network::TagItemType tag)
{
  RBX::Network::ClientReplicator *v2; // rbx
  RBX::Network::ClientReplicator *n; // rax
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::ReplicatedFirst *px; // rdi
  _QWORD *i; // r15
  FLog::Channel v8; // bl
  _BYTE *v9; // rdx
  __int64 v10; // r12
  __int64 j; // r14
  FLog::Channel v12; // bl
  char v13; // r13
  _BYTE *v14; // rbp
  _BYTE *v15; // rcx
  RBX::Network::Client *v16; // rbp
  __int64 v17; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v19; // rax
  float v20; // xmm0_4
  RBX::DataModel *v21; // rax
  RBX::DataModel *v22; // rax
  RBX::Network::ClientReplicator::GCJob *v23; // rdi
  _DWORD *v24; // rbp
  _DWORD *k; // r13
  int v26; // ebx
  const char *v27; // rdx
  _QWORD *v28; // r12
  struct {_BYTE gap0;} *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdi
  unsigned __int64 v32; // r15
  unsigned __int64 v33; // rbp
  __int64 v34; // rsi
  const float *v35; // rdx
  const RBX::Reflection::ClassDescriptor *const *v36; // rsi
  __int64 v37; // rax
  unsigned __int64 v38; // rsi
  __int64 v39; // rbx
  int v40; // edx
  float *v41; // rbp
  float *v42; // r13
  int v43; // r12d
  double v44; // xmm0_8
  __int64 v45; // rdx
  const char *v46; // rdx
  const char *v47; // rdx
  _QWORD *v48; // r15
  __int64 v49; // r14
  __int64 m; // rbx
  volatile signed __int32 *v51; // rbp
  _BYTE __last[120]; // [rsp+0h] [rbp-78h] BYREF

  v2 = this;
  if ( tag == RBX::Network::TagItemType::TOP_REPLICATION_CONTAINER_FINISHED_TAG )
  {
    *(_QWORD *)&__last[56] = this;
    if ( byte_2A34BA8 )
    {
      if ( *((_QWORD *)this + 3678) )
      {
        FLog::FastLog(
          byte_2A34BA8,
          "deferredInstanceProcessingMap Not empty at the end of Join. Dumping items in the map. Assert coming up...",
          0);
        if ( *((_QWORD *)this + 3678) )
        {
          for ( i = *(_QWORD **)(*((_QWORD *)this + 3681) + 8LL * *((_QWORD *)this + 3677));
                i;
                v2 = *(RBX::Network::ClientReplicator **)&__last[56] )
          {
            v8 = byte_2A34BA8;
            if ( byte_2A34BA8 )
            {
              RBX::Guid::toString((RBX::Guid *)&__last[32]);
              v9 = &__last[33];
              if ( (__last[32] & 1) != 0 )
                v9 = *(_BYTE **)&__last[48];
              FLog::FastLog(v8, "Key : %s ", v9);
              if ( (__last[32] & 1) != 0 )
                operator delete(*(void **)&__last[48]);
            }
            v10 = i[3];
            for ( j = i[4]; j != v10; v10 += 136 )
            {
              v12 = byte_2A34BA8;
              if ( byte_2A34BA8 )
              {
                RBX::Instance::getFullName((RBX::Instance *)&__last[32]);
                v13 = __last[32];
                v14 = *(_BYTE **)&__last[48];
                RBX::Guid::toString((RBX::Guid *)__last);
                if ( (v13 & 1) == 0 )
                  v14 = &__last[33];
                v15 = &__last[1];
                if ( (__last[0] & 1) != 0 )
                  v15 = *(_BYTE **)&__last[16];
                FLog::FastLog(v12, "    Value : %s[%s] ", v14, v15, 0);
                if ( (__last[0] & 1) != 0 )
                  operator delete(*(void **)&__last[16]);
                if ( (__last[32] & 1) != 0 )
                  operator delete(*(void **)&__last[48]);
              }
            }
            i = (_QWORD *)*i;
          }
        }
      }
    }
    v16 = (RBX::Network::Client *)*((_QWORD *)v2 + 11);
    if ( v16 )
    {
      v17 = *((_QWORD *)v16 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::Network::Client::reportNetworkMetric(v16, "FinishedReceivingInitialGameData", 0);
        RBX::Network::Client::setJoinStateFinishedReceivingInitialGameData(v16);
        *(RBX::Time *)&__last[64] = RBX::Time::now<(RBX::Time::SampleMethod)2>();
        v19 = RBX::DataModel::get((RBX::Instance *)v16);
        v20 = *(double *)&__last[64] - *((double *)v19 + 172);
        *(float *)&__last[64] = v20;
        v21 = RBX::DataModel::get((RBX::Instance *)v16);
        *((_DWORD *)v21 + 348) = *(_DWORD *)&__last[64];
      }
    }
    v22 = RBX::DataModel::get((RBX::Instance *)v2);
    if ( v22 )
      RBX::DataModel::gameLoaded(v22);
    *((_BYTE *)v2 + 8592) = 0;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)v2 + 3910);
    v23 = (RBX::Network::ClientReplicator::GCJob *)*((_QWORD *)v2 + 3860);
    if ( v23 )
      RBX::Network::ClientReplicator::GCJob::setReadyToWork(v23);
    if ( stru_29F5518.value )
      *(_BYTE *)((*(__int64 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)v2 + 328LL))(v2) + 1547) = (*((_BYTE *)v2 + 29472) & 0x40) != 0;
    *((_BYTE *)v2 + 29464) = 1;
    *((_QWORD *)v2 + 653) = RakNet::GetTimeMS();
    if ( stru_29FC760.value && *(_BYTE *)(*((_QWORD *)v2 + 1081) + 139LL) )
    {
      *(_QWORD *)&__last[48] = operator new(0x20u);
      *(_OWORD *)&__last[32] = xmmword_3E5070;
      strcpy(*(char **)&__last[48], "\n === Join Completed ===\n");
      RBX::append_format((std::string *)&__last[32], "Top %d Instances by Size:\n", dword_284B888);
      v24 = (_DWORD *)*((_QWORD *)v2 + 891);
      for ( k = (_DWORD *)*((_QWORD *)v2 + 892); v24 != k; v24 += 6 )
      {
        *(_DWORD *)&__last[64] = *v24;
        v26 = *(_DWORD *)(*(_QWORD *)&__last[56] + 7200LL);
        RBX::Instance::getFullName((RBX::Instance *)__last);
        v27 = &__last[1];
        if ( (__last[0] & 1) != 0 )
          v27 = *(const char **)&__last[16];
        RBX::append_format(
          (std::string *)&__last[32],
          "%.3f%% %s\n",
          (float)((float)(*(float *)&__last[64] * 100.0) / (float)v26),
          v27);
        if ( (__last[0] & 1) != 0 )
          operator delete(*(void **)&__last[16]);
      }
      memset(__last, 0, 24);
      v28 = *(_QWORD **)&__last[56];
      std::vector<std::pair<RBX::Reflection::ClassDescriptor const*,float>>::reserve(
        (std::vector<std::pair<const RBX::Reflection::ClassDescriptor *,float>> *)__last,
        *(_QWORD *)(*(_QWORD *)&__last[56] + 7176LL));
      v30 = v28[894];
      v31 = v28[895];
      if ( v31 != v30 )
      {
        v32 = (v31 - v30) >> 4;
        v33 = 0;
        v29 = (struct {_BYTE gap0;} *)v28[894];
        do
        {
          if ( *(_QWORD *)&v29->gap0 != v28[898] )
            break;
          ++v33;
          v29 += 16;
        }
        while ( v33 < v32 );
        if ( v33 != v32 )
        {
          v34 = v28[894];
          do
          {
            v35 = (const float *)(v34 + 16 * v33 + 8);
            v36 = (const RBX::Reflection::ClassDescriptor *const *)(16 * v33 + v34);
            v37 = *(_QWORD *)&__last[8];
            if ( *(_QWORD *)&__last[8] >= *(_QWORD *)&__last[16] )
            {
              std::vector<std::pair<RBX::Reflection::ClassDescriptor const*,float>>::__emplace_back_slow_path<RBX::Reflection::ClassDescriptor const* const&,float const&>(
                (std::vector<std::pair<const RBX::Reflection::ClassDescriptor *,float>> *)__last,
                v36,
                v35);
              v30 = v28[894];
              v31 = v28[895];
            }
            else
            {
              **(_QWORD **)&__last[8] = *v36;
              *(float *)(v37 + 8) = *v35;
              *(_QWORD *)&__last[8] = v37 + 16;
            }
            v29 = (struct {_BYTE gap0;} *)(v30 + 16 * v33 + 16);
            v38 = v33 + 1;
            do
            {
              v33 = v38;
              if ( v38 >= (v31 - v30) >> 4 )
                break;
              v39 = *(_QWORD *)&v29->gap0;
              ++v38;
              v29 += 16;
            }
            while ( v39 == v28[898] );
            v34 = v30;
          }
          while ( v32 != v33 );
        }
      }
      std::__sort<RBX::Network::ClientReplicator::processTag(RBX::Network::TagItemType)::$_0 &,std::pair<RBX::Reflection::ClassDescriptor const*,float> *>(
        *(std::pair<const RBX::Reflection::ClassDescriptor *,float> **)__last,
        *(std::pair<const RBX::Reflection::ClassDescriptor *,float> **)&__last[8],
        v29);
      std::string::append(&__last[32], "\nTransmission Size By Type (% of Instance Data):\n", v40);
      v41 = *(float **)__last;
      v42 = *(float **)&__last[8];
      if ( *(_QWORD *)__last != *(_QWORD *)&__last[8] )
      {
        v43 = 0;
        do
        {
          v44 = (float)((float)(v41[2] * 100.0) / (float)*(int *)(*(_QWORD *)&__last[56] + 7200LL));
          if ( v44 >= 0.1 )
          {
            v45 = *(_QWORD *)(*(_QWORD *)v41 + 8LL);
            if ( (*(_BYTE *)v45 & 1) != 0 )
              v46 = *(const char **)(v45 + 16);
            else
              v46 = (const char *)(v45 + 1);
            RBX::append_format((std::string *)&__last[32], "%.3f%% %s\n", v44, v46);
          }
          else
          {
            ++v43;
          }
          v41 += 4;
        }
        while ( v42 != v41 );
        if ( v43 )
          RBX::append_format((std::string *)&__last[32], "[Skipped %d types with < 0.1%%]\n", v43);
      }
      RBX::append_format(
        (std::string *)&__last[32],
        "\nTotal Transmitted Join Bytes (Instance + Terrain) : %u (%u + %u)",
        *(_DWORD *)(*(_QWORD *)&__last[56] + 7204LL) + *(_DWORD *)(*(_QWORD *)&__last[56] + 7200LL),
        *(_DWORD *)(*(_QWORD *)&__last[56] + 7200LL),
        *(_DWORD *)(*(_QWORD *)&__last[56] + 7204LL));
      if ( (__last[32] & 1) != 0 )
        v47 = *(const char **)&__last[48];
      else
        v47 = &__last[33];
      RBX::StandardOut::printf(MESSAGE_INFO, "%s", v47);
      v48 = *(_QWORD **)&__last[56];
      v49 = *(_QWORD *)(*(_QWORD *)&__last[56] + 7128LL);
      for ( m = *(_QWORD *)(*(_QWORD *)&__last[56] + 7136LL); v49 != m; m -= 24 )
      {
        v51 = *(volatile signed __int32 **)(m - 8);
        if ( v51 )
        {
          if ( !_InterlockedSub(v51 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
            if ( !_InterlockedSub(v51 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
          }
        }
      }
      v48[892] = v49;
      v48[895] = v48[894];
      v48[897] = 0;
      v48[900] = 0;
      if ( *(_QWORD *)__last )
      {
        *(_QWORD *)&__last[8] = *(_QWORD *)__last;
        operator delete(*(void **)__last);
      }
      if ( (__last[32] & 1) != 0 )
        operator delete(*(void **)&__last[48]);
    }
  }
  else if ( tag == RBX::Network::TagItemType::REPLICATED_FIRST_FINISHED_TAG && this )
  {
    for ( n = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 11);
          n;
          n = (RBX::Network::ClientReplicator *)*((_QWORD *)n + 11) )
    {
      v2 = n;
    }
    v4 = *((_QWORD *)v2 + 3);
    v5 = Class_getDescriptorPtr(0);
    if ( v2
      && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                            + 364) )
    {
      px = (RBX::ReplicatedFirst *)RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>(v2)->px;
      if ( px )
        RBX::ReplicatedFirst::setAllInstancesHaveReplicated(px);
    }
  }
}


// Address: 0xec9670 | Name: _ZN3RBX7Network16ClientReplicator11readTagItemEPNS0_19DeserializedTagItemE
void __fastcall RBX::Network::ClientReplicator::readTagItem(
        RBX::Network::ClientReplicator *this,
        RBX::Network::DeserializedTagItem *item)
{
  RBX::Network::ClientReplicator::processTag(this, item->id);
}


// Address: 0xec9680 | Name: _ZN3RBX7Network16ClientReplicator9readStatsERNS0_13NetworkStreamE
boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *__fastcall RBX::Network::ClientReplicator::readStats(
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *a1,
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  char *v7; // rax
  char *v8; // rax
  unsigned __int64 v9; // rdx
  int32_t v10; // eax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  __int128 v13; // xmm1
  __m128i v14; // xmm0
  std::vector<RBX::Reflection::Variant> *v15; // rax
  std::vector<RBX::Reflection::Variant> *px; // r12
  unsigned __int64 v17; // rbp
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v19; // rbp
  unsigned __int64 v20; // rbx
  const rbx::implementation::type_holder *v21; // rax
  std::vector<RBX::Reflection::Variant> *v22; // rbp
  unsigned __int64 v23; // rbx
  const rbx::implementation::type_holder *v24; // rax
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v25; // r12
  boost::shared_ptr<std::vector<RBX::Reflection::Variant> >::element_type *v26; // rbx
  boost::detail::sp_counted_base *v27; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v28; // rax
  volatile signed __int32 *v29; // rbx
  boost::detail::sp_counted_base *v30; // rbx
  __int128 v31; // xmm1
  __m128i v32; // xmm0
  std::vector<RBX::Reflection::Variant> *v33; // rax
  std::vector<RBX::Reflection::Variant> *v34; // r15
  unsigned __int64 v35; // rbp
  const rbx::implementation::type_holder *v36; // rax
  std::vector<RBX::Reflection::Variant> *v37; // rbp
  unsigned __int64 v38; // rbx
  const rbx::implementation::type_holder *v39; // rax
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v40; // r15
  boost::shared_ptr<std::vector<RBX::Reflection::Variant> >::element_type *v41; // rbx
  boost::detail::sp_counted_base *v42; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v43; // rax
  volatile signed __int32 *v44; // rbx
  boost::detail::sp_counted_base *v45; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v46; // r12
  char *v47; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // rbx
  __int32 v49; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v50; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v51; // rbx
  int v52; // ebp
  __m128i *v53; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v54; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v55; // rbx
  int v56; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v57; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v58; // rbx
  float v59; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v60; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v61; // rbx
  int32_t v62; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v63; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v64; // r15
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v65; // rbx
  boost::detail::sp_counted_base *v66; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v67; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v68; // r15
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v69; // rbx
  boost::detail::sp_counted_base *v70; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v71; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v72; // r15
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v73; // rbx
  boost::detail::sp_counted_base *v74; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v75; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v76; // r15
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v77; // rbx
  boost::detail::sp_counted_base *v78; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v79; // rax
  boost::detail::sp_counted_base *v80; // rbx
  boost::detail::sp_counted_base *v81; // rbx
  boost::detail::sp_counted_base *v82; // rbx
  boost::detail::sp_counted_base *v83; // rbx
  boost::detail::sp_counted_base *v84; // rbx
  bool v86; // [rsp+7h] [rbp-1E1h] BYREF
  int32_t v87; // [rsp+8h] [rbp-1E0h] BYREF
  float v88; // [rsp+Ch] [rbp-1DCh] BYREF
  boost::shared_ptr<std::vector<RBX::Reflection::Variant> > v89; // [rsp+10h] [rbp-1D8h] BYREF
  __m128i v90; // [rsp+20h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1B8h]
  __m128i v92; // [rsp+38h] [rbp-1B0h] BYREF
  int32_t value; // [rsp+4Ch] [rbp-19Ch] BYREF
  __int128 v94; // [rsp+50h] [rbp-198h] BYREF
  void *v95; // [rsp+60h] [rbp-188h]
  float v96; // [rsp+6Ch] [rbp-17Ch] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v97; // [rsp+70h] [rbp-178h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v98; // [rsp+80h] [rbp-168h] BYREF
  __m128i v99; // [rsp+90h] [rbp-158h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v100; // [rsp+A8h] [rbp-140h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v101; // [rsp+B0h] [rbp-138h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v102; // [rsp+C0h] [rbp-128h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > dataStoreBudget; // [rsp+D0h] [rbp-118h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > serverMemoryValueTable; // [rsp+E0h] [rbp-108h] BYREF
  __m128i v105; // [rsp+F0h] [rbp-F8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v106; // [rsp+100h] [rbp-E8h] BYREF
  __m128i v107; // [rsp+110h] [rbp-D8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v109; // [rsp+1B0h] [rbp-38h]

  v109 = __readfsqword(0x28u);
  v4 = (char *)operator new(0x30u);
  *v4 = 0;
  *(_OWORD *)(v4 + 8) = 0x10u;
  *((_DWORD *)v4 + 6) = 1065353216;
  *((_OWORD *)v4 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v102,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v4);
  v5 = (char *)operator new(0x30u);
  *v5 = 0;
  *(_OWORD *)(v5 + 8) = 0x10u;
  *((_DWORD *)v5 + 6) = 1065353216;
  *((_OWORD *)v5 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v101,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v5);
  v6 = (char *)operator new(0x30u);
  *v6 = 0;
  *(_OWORD *)(v6 + 8) = 0x10u;
  *((_DWORD *)v6 + 6) = 1065353216;
  *((_OWORD *)v6 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v98,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v6);
  v7 = (char *)operator new(0x30u);
  *v7 = 0;
  *(_OWORD *)(v7 + 8) = 0x10u;
  *((_DWORD *)v7 + 6) = 1065353216;
  *((_OWORD *)v7 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v97,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v7);
  v8 = (char *)operator new(0x30u);
  *v8 = 0;
  *(_OWORD *)(v8 + 8) = 0x10u;
  *((_DWORD *)v8 + 6) = 1065353216;
  *((_OWORD *)v8 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v106,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v8);
  RBX::operator>>(inBitstream, &value);
  v10 = value;
  if ( value >= 5 )
  {
    serverMemoryValueTable = v97;
    if ( v97.pn.pi_ )
      _InterlockedAdd(&v97.pn.pi_->use_count_, 1u);
    RBX::Network::Replicator::StatsItem::readServerMemoryTree(
      inBitstream,
      (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v9, &serverMemoryValueTable));
    pi = serverMemoryValueTable.pn.pi_;
    if ( serverMemoryValueTable.pn.pi_ )
    {
      if ( !_InterlockedSub(&serverMemoryValueTable.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v10 = value;
  }
  if ( v10 >= 3 )
  {
    dataStoreBudget = v98;
    if ( v98.pn.pi_ )
      _InterlockedAdd(&v98.pn.pi_->use_count_, 1u);
    RBX::Network::Replicator::StatsItem::readDataStoreStats(
      inBitstream,
      (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v9, &dataStoreBudget));
    v12 = dataStoreBudget.pn.pi_;
    if ( dataStoreBudget.pn.pi_ )
    {
      if ( !_InterlockedSub(&dataStoreBudget.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
  }
  v100 = a1;
  RBX::operator>>(inBitstream, &v86);
  if ( !v86 )
  {
    v13 = 0;
    v99 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    v105 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
    do
    {
      v94 = v13;
      v95 = 0;
      RBX::operator>>(inBitstream, (std::string *)&v94);
      RBX::operator>>(inBitstream, &v88);
      RBX::operator>>(inBitstream, (float *)&v87);
      RBX::operator>>(inBitstream, &v96);
      v15 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
      *(_OWORD *)v15 = 0;
      *((_QWORD *)v15 + 2) = 0;
      boost::shared_ptr<std::vector<RBX::Reflection::Variant>>::shared_ptr<std::vector<RBX::Reflection::Variant>>(
        &v89,
        v15);
      px = (std::vector<RBX::Reflection::Variant> *)v89.px;
      __x._type = RBX::Reflection::Type::getSingleton<float>();
      __x.value.holder = 0;
      *(float *)__x.value.data = v88;
      if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
      {
        xmmword_29FB6B8 = (__int128)_mm_load_si128(&v99);
        qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
        __cxa_guard_release(&byte_29FB6D0);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
      v17 = *((_QWORD *)px + 1);
      if ( v17 >= *((_QWORD *)px + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(px, &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v17 = __x._type;
        *(_QWORD *)(v17 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v17 + 16));
          holder = __x.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v17 + 8) = holder;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)px + 1) += 112LL;
      }
      v19 = (std::vector<RBX::Reflection::Variant> *)v89.px;
      __x._type = RBX::Reflection::Type::getSingleton<float>();
      __x.value.holder = 0;
      *(_DWORD *)__x.value.data = v87;
      if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
      {
        xmmword_29FB6B8 = (__int128)_mm_load_si128(&v99);
        qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
        __cxa_guard_release(&byte_29FB6D0);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
      v20 = *((_QWORD *)v19 + 1);
      if ( v20 >= *((_QWORD *)v19 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v19, &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v20 = __x._type;
        *(_QWORD *)(v20 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v20 + 16));
          v21 = __x.value.holder;
        }
        else
        {
          v21 = 0;
        }
        *(_QWORD *)(v20 + 8) = v21;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v19 + 1) += 112LL;
      }
      v22 = (std::vector<RBX::Reflection::Variant> *)v89.px;
      __x._type = RBX::Reflection::Type::getSingleton<float>();
      __x.value.holder = 0;
      *(float *)__x.value.data = v96;
      if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
      {
        xmmword_29FB6B8 = (__int128)_mm_load_si128(&v99);
        qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
        __cxa_guard_release(&byte_29FB6D0);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
      v23 = *((_QWORD *)v22 + 1);
      if ( v23 >= *((_QWORD *)v22 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v22, &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v23 = __x._type;
        *(_QWORD *)(v23 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v23 + 16));
          v24 = __x.value.holder;
        }
        else
        {
          v24 = 0;
        }
        *(_QWORD *)(v23 + 8) = v24;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v22 + 1) += 112LL;
      }
      v25 = v102.px;
      v26 = v89.px;
      v27 = v89.pn.pi_;
      if ( v89.pn.pi_ )
        _InterlockedAdd(&v89.pn.pi_->use_count_, 1u);
      std::string::basic_string(&v90, &v94);
      v92.m128i_i64[0] = (__int64)v26;
      v92.m128i_i64[1] = (__int64)v27;
      *(__m128i *)&__x._type = _mm_load_si128(&v90);
      *(_QWORD *)__x.value.data = ptr;
      v90 = 0;
      ptr = 0;
      *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
      *(_QWORD *)&__x.value.data[16] = 0;
      *(__m128i *)&__x.value.data[24] = _mm_loadu_si128(&v92);
      v14.m128i_i64[0] = 0;
      v92 = 0;
      if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
      {
        v14 = _mm_load_si128(&v105);
        xmmword_29F1F28 = (__int128)v14;
        qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
        __cxa_guard_release(&byte_29F1F40);
      }
      *(_QWORD *)&__x.value.data[16] = &xmmword_29F1F28;
      v28 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
              &v25->table_,
              &__x,
              (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
      if ( *(_QWORD *)&__x.value.data[16] )
        (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
          &__x.value.data[24],
          &__x,
          *(_QWORD *)&v28.second);
      if ( ((__int64)__x._type & 1) != 0 )
        operator delete(*(void **)__x.value.data);
      v29 = (volatile signed __int32 *)v92.m128i_i64[1];
      if ( v92.m128i_i64[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v92.m128i_i64[1] + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)v29 + 16LL))(
            v29,
            &__x,
            *(_QWORD *)&v28.second);
          if ( !_InterlockedSub(v29 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        }
      }
      if ( (v90.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      RBX::operator>>(inBitstream, &v86);
      v30 = v89.pn.pi_;
      v13 = 0;
      if ( v89.pn.pi_ )
      {
        if ( !_InterlockedSub(&v89.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v30->_vptr$sp_counted_base + 2))(
            v30,
            *(double *)v14.m128i_i64,
            0.0);
          v13 = 0;
          if ( !_InterlockedSub(&v30->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v30->_vptr$sp_counted_base + 3))(
              v30,
              *(double *)v14.m128i_i64,
              0.0);
            v13 = 0;
          }
        }
      }
      if ( (v94 & 1) != 0 )
      {
        operator delete(v95);
        v13 = 0;
      }
    }
    while ( !v86 );
  }
  RBX::operator>>(inBitstream, &v86);
  if ( !v86 )
  {
    v31 = 0;
    v99 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    v105 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    v107 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
    do
    {
      v94 = v31;
      v95 = 0;
      RBX::operator>>(inBitstream, (std::string *)&v94);
      RBX::operator>>(inBitstream, &v88);
      RBX::operator>>(inBitstream, &v87);
      v33 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
      *(_OWORD *)v33 = 0;
      *((_QWORD *)v33 + 2) = 0;
      boost::shared_ptr<std::vector<RBX::Reflection::Variant>>::shared_ptr<std::vector<RBX::Reflection::Variant>>(
        &v89,
        v33);
      v34 = (std::vector<RBX::Reflection::Variant> *)v89.px;
      __x._type = RBX::Reflection::Type::getSingleton<float>();
      __x.value.holder = 0;
      *(float *)__x.value.data = v88;
      if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
      {
        xmmword_29FB6B8 = (__int128)_mm_load_si128(&v99);
        qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
        __cxa_guard_release(&byte_29FB6D0);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
      v35 = *((_QWORD *)v34 + 1);
      if ( v35 >= *((_QWORD *)v34 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v34, &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v35 = __x._type;
        *(_QWORD *)(v35 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v35 + 16));
          v36 = __x.value.holder;
        }
        else
        {
          v36 = 0;
        }
        *(_QWORD *)(v35 + 8) = v36;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v34 + 1) += 112LL;
      }
      v37 = (std::vector<RBX::Reflection::Variant> *)v89.px;
      __x._type = RBX::Reflection::Type::getSingleton<int>();
      __x.value.holder = 0;
      *(_DWORD *)__x.value.data = v87;
      if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
      {
        xmmword_29F1EB0 = (__int128)_mm_load_si128(&v105);
        qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
        __cxa_guard_release(&byte_29F1EC8);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
      v38 = *((_QWORD *)v37 + 1);
      if ( v38 >= *((_QWORD *)v37 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v37, &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v38 = __x._type;
        *(_QWORD *)(v38 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v38 + 16));
          v39 = __x.value.holder;
        }
        else
        {
          v39 = 0;
        }
        *(_QWORD *)(v38 + 8) = v39;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v37 + 1) += 112LL;
      }
      v40 = v101.px;
      v41 = v89.px;
      v42 = v89.pn.pi_;
      if ( v89.pn.pi_ )
        _InterlockedAdd(&v89.pn.pi_->use_count_, 1u);
      std::string::basic_string(&v90, &v94);
      v92.m128i_i64[0] = (__int64)v41;
      v92.m128i_i64[1] = (__int64)v42;
      *(__m128i *)&__x._type = _mm_load_si128(&v90);
      *(_QWORD *)__x.value.data = ptr;
      v90 = 0;
      ptr = 0;
      *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
      *(_QWORD *)&__x.value.data[16] = 0;
      *(__m128i *)&__x.value.data[24] = _mm_loadu_si128(&v92);
      v32.m128i_i64[0] = 0;
      v92 = 0;
      if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
      {
        v32 = _mm_load_si128(&v107);
        xmmword_29F1F28 = (__int128)v32;
        qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
        __cxa_guard_release(&byte_29F1F40);
      }
      *(_QWORD *)&__x.value.data[16] = &xmmword_29F1F28;
      v43 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
              &v40->table_,
              &__x,
              (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
      if ( *(_QWORD *)&__x.value.data[16] )
        (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
          &__x.value.data[24],
          &__x,
          *(_QWORD *)&v43.second);
      if ( ((__int64)__x._type & 1) != 0 )
        operator delete(*(void **)__x.value.data);
      v44 = (volatile signed __int32 *)v92.m128i_i64[1];
      if ( v92.m128i_i64[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v92.m128i_i64[1] + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)v44 + 16LL))(
            v44,
            &__x,
            *(_QWORD *)&v43.second);
          if ( !_InterlockedSub(v44 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
        }
      }
      if ( (v90.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      RBX::operator>>(inBitstream, &v86);
      v45 = v89.pn.pi_;
      v31 = 0;
      if ( v89.pn.pi_ )
      {
        if ( !_InterlockedSub(&v89.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v45->_vptr$sp_counted_base + 2))(
            v45,
            *(double *)v32.m128i_i64,
            0.0);
          v31 = 0;
          if ( !_InterlockedSub(&v45->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v45->_vptr$sp_counted_base + 3))(
              v45,
              *(double *)v32.m128i_i64,
              0.0);
            v31 = 0;
          }
        }
      }
      if ( (v94 & 1) != 0 )
      {
        operator delete(v95);
        v31 = 0;
      }
    }
    while ( !v86 );
  }
  RBX::operator>>(inBitstream, (float *)v90.m128i_i32);
  RBX::operator>>(inBitstream, (float *)&v94);
  v46 = v100;
  RBX::operator>>(inBitstream, (float *)&v89);
  RBX::operator>>(inBitstream, &v88);
  RBX::operator>>(inBitstream, (float *)&v87);
  v47 = (char *)operator new(0x30u);
  *v47 = 0;
  *(_OWORD *)(v47 + 8) = 0x10u;
  *((_DWORD *)v47 + 6) = 1065353216;
  *((_OWORD *)v47 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    v46,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v47);
  p_table = &v46->px->table_;
  v49 = v90.m128i_i32[0];
  HIDWORD(__x.value.holder) = 0;
  *(_QWORD *)__x.value.data = 0;
  LOBYTE(__x._type) = 22;
  *(const RBX::Reflection::Type **)((char *)&__x._type + 1) = (const RBX::Reflection::Type *)0x676E695020677641LL;
  *(_DWORD *)((char *)&__x.value.holder + 1) = (_DWORD)&unk_736D20;
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(_DWORD *)&__x.value.data[24] = v49;
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    xmmword_29FB6B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29FB6B8;
  v50 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          p_table,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v50.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v51 = &v46->px->table_;
  v52 = v94;
  memset(&__x, 0, 24);
  v53 = (__m128i *)operator new(0x20u);
  *(_QWORD *)__x.value.data = v53;
  *(_OWORD *)&__x._type = *(_OWORD *)&userJoinData.vtable;
  *v53 = _mm_loadu_si128((const __m128i *)&xmmword_42F509);
  strcpy(v53[1].m128i_i8, "er Pkt/s");
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(_DWORD *)&__x.value.data[24] = v52;
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    xmmword_29FB6B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29FB6B8;
  v54 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v51,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v54.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v55 = &v46->px->table_;
  v56 = (int)v89.px;
  __x.value.data[1] = 0;
  *(_WORD *)&__x.value.data[2] = 0;
  *(_DWORD *)&__x.value.data[4] = 0;
  LOBYTE(__x._type) = 30;
  strcpy((char *)&__x._type + 1, "Total Data KB/s");
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(_DWORD *)&__x.value.data[24] = v56;
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    xmmword_29FB6B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29FB6B8;
  v57 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v55,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v57.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v58 = &v46->px->table_;
  v59 = v88;
  *(_QWORD *)__x.value.data = 7548672;
  LOBYTE(__x._type) = 36;
  *(__m128i *)((char *)&__x._type + 1) = _mm_loadu_si128(&xmmword_4672CD);
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(float *)&__x.value.data[24] = v59;
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    xmmword_29FB6B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29FB6B8;
  v60 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v58,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v60.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v61 = &v46->px->table_;
  v62 = v87;
  *(_WORD *)&__x.value.data[6] = 0;
  LOBYTE(__x._type) = 42;
  *(const rbx::implementation::type_holder **)((char *)&__x.value.holder + 6) = (const rbx::implementation::type_holder *)0x6F69746172207475LL;
  *(__m128i *)((char *)&__x._type + 1) = _mm_loadu_si128((const __m128i *)&xmmword_4804B6);
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(_DWORD *)&__x.value.data[24] = v62;
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    xmmword_29FB6B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29FB6B8;
  v63 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v61,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v63.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v64 = &v46->px->table_;
  v65 = v98.px;
  v66 = v98.pn.pi_;
  if ( v98.pn.pi_ )
    _InterlockedAdd(&v98.pn.pi_->use_count_, 1u);
  __x.value.data[1] = 0;
  *(_WORD *)&__x.value.data[2] = 0;
  *(_DWORD *)&__x.value.data[4] = 0;
  LOBYTE(__x._type) = 30;
  strcpy((char *)&__x._type + 1, "DataStoreBudget");
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(_QWORD *)&__x.value.data[24] = v65;
  *(_QWORD *)&__x.value.data[32] = v66;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    xmmword_29F1520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29F1520;
  v67 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v64,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v67.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v68 = &v46->px->table_;
  v69 = v102.px;
  v70 = v102.pn.pi_;
  if ( v102.pn.pi_ )
    _InterlockedAdd(&v102.pn.pi_->use_count_, 1u);
  memset(&__x, 0, 24);
  LOBYTE(__x._type) = 8;
  strcpy((char *)&__x._type + 1, "Jobs");
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(_QWORD *)&__x.value.data[24] = v69;
  *(_QWORD *)&__x.value.data[32] = v70;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    xmmword_29F1520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29F1520;
  v71 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v68,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v71.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v72 = &v46->px->table_;
  v73 = v101.px;
  v74 = v101.pn.pi_;
  if ( v101.pn.pi_ )
    _InterlockedAdd(&v101.pn.pi_->use_count_, 1u);
  __x.value.holder = 0;
  *(_QWORD *)__x.value.data = 0;
  LOBYTE(__x._type) = 14;
  *(const RBX::Reflection::Type **)((char *)&__x._type + 1) = (const RBX::Reflection::Type *)0x73747069726353LL;
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(_QWORD *)&__x.value.data[24] = v73;
  *(_QWORD *)&__x.value.data[32] = v74;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    xmmword_29F1520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29F1520;
  v75 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v72,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v75.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v76 = &v46->px->table_;
  v77 = v97.px;
  v78 = v97.pn.pi_;
  if ( v97.pn.pi_ )
    _InterlockedAdd(&v97.pn.pi_->use_count_, 1u);
  *(_QWORD *)__x.value.data = 0;
  LOBYTE(__x._type) = 32;
  *(__m128i *)((char *)&__x._type + 1) = _mm_loadu_si128(&xmmword_48552E);
  *(_QWORD *)&__x.value.data[8] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  *(_QWORD *)&__x.value.data[16] = 0;
  *(_QWORD *)&__x.value.data[24] = v77;
  *(_QWORD *)&__x.value.data[32] = v78;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    xmmword_29F1520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  *(_QWORD *)&__x.value.data[16] = &xmmword_29F1520;
  v79 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v76,
          &__x,
          (std::pair<const std::string,RBX::Reflection::Variant> *)&__x);
  if ( *(_QWORD *)&__x.value.data[16] )
    (*(void (__fastcall **)(char *, RBX::Reflection::Variant *, _QWORD))(*(_QWORD *)&__x.value.data[16] + 16LL))(
      &__x.value.data[24],
      &__x,
      *(_QWORD *)&v79.second);
  if ( ((__int64)__x._type & 1) != 0 )
    operator delete(*(void **)__x.value.data);
  v80 = v106.pn.pi_;
  if ( v106.pn.pi_ )
  {
    if ( !_InterlockedSub(&v106.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Reflection::Variant *, _QWORD))v80->_vptr$sp_counted_base
       + 2))(
        v80,
        &__x,
        *(_QWORD *)&v79.second);
      if ( !_InterlockedSub(&v80->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v80->_vptr$sp_counted_base + 3))(v80);
    }
  }
  v81 = v97.pn.pi_;
  if ( v97.pn.pi_ )
  {
    if ( !_InterlockedSub(&v97.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Reflection::Variant *, _QWORD))v81->_vptr$sp_counted_base
       + 2))(
        v81,
        &__x,
        *(_QWORD *)&v79.second);
      if ( !_InterlockedSub(&v81->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base + 3))(v81);
    }
  }
  v82 = v98.pn.pi_;
  if ( v98.pn.pi_ )
  {
    if ( !_InterlockedSub(&v98.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Reflection::Variant *, _QWORD))v82->_vptr$sp_counted_base
       + 2))(
        v82,
        &__x,
        *(_QWORD *)&v79.second);
      if ( !_InterlockedSub(&v82->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 3))(v82);
    }
  }
  v83 = v101.pn.pi_;
  if ( v101.pn.pi_ )
  {
    if ( !_InterlockedSub(&v101.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Reflection::Variant *, _QWORD))v83->_vptr$sp_counted_base
       + 2))(
        v83,
        &__x,
        *(_QWORD *)&v79.second);
      if ( !_InterlockedSub(&v83->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v83->_vptr$sp_counted_base + 3))(v83);
    }
  }
  v84 = v102.pn.pi_;
  if ( v102.pn.pi_ )
  {
    if ( !_InterlockedSub(&v102.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Reflection::Variant *, _QWORD))v84->_vptr$sp_counted_base
       + 2))(
        v84,
        &__x,
        *(_QWORD *)&v79.second);
      if ( !_InterlockedSub(&v84->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 3))(v84);
    }
  }
  return v46;
}


// Address: 0xecbb30 | Name: _ZN3RBX7Network16ClientReplicator23readNetPmcChallengeItemERNS0_13NetworkStreamERhRNS_8Security15NetPmcChallengeE
void __fastcall RBX::Network::ClientReplicator::readNetPmcChallengeItem(
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *inBitstream,
        uint8_t *idx,
        RBX::Security::NetPmcChallenge *key)
{
  RBX::operator>>(inBitstream, idx);
  RBX::operator>>(inBitstream, &key->base);
  RBX::operator>>(inBitstream, &key->size);
  RBX::operator>>(inBitstream, &key->seed);
  RBX::operator>>(inBitstream, &key->result);
}


// Address: 0xecbb80 | Name: _ZN3RBX7Network16ClientReplicator19readIdChallengeItemERNS0_13NetworkStreamERj
// attributes: thunk
void __fastcall RBX::Network::ClientReplicator::readIdChallengeItem(
        RBX::Network::NetworkStream *inBitstream,
        uint32_t *challenge)
{
  RBX::operator>>(inBitstream, challenge);
}


// Address: 0xecbb90 | Name: _ZN3RBX7Network16ClientReplicator17readPmcConfigItemERNS0_13NetworkStreamERhRj
void __fastcall RBX::Network::ClientReplicator::readPmcConfigItem(
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *inBitstream,
        uint8_t *idx,
        uint32_t *value)
{
  ;
}


// Address: 0xecbba0 | Name: _ZN3RBX7Network16ClientReplicator13doNetPmcCheckEN5boost10shared_ptrIS1_EEhNS_8Security15NetPmcChallengeE
void __fastcall RBX::Network::ClientReplicator::doNetPmcCheck(
        boost::shared_ptr<RBX::Network::ClientReplicator> rep,
        uint8_t idx)
{
  ;
}


// Address: 0xecbbb0 | Name: _ZN3RBX7Network16ClientReplicator12setPmcConfigEj
void __fastcall RBX::Network::ClientReplicator::setPmcConfig(RBX::Network::ClientReplicator *this, uint32_t value)
{
  ;
}


// Address: 0xecbbc0 | Name: _ZN3RBX7Network16ClientReplicator11setRandHashEj
void __fastcall RBX::Network::ClientReplicator::setRandHash(RBX::Network::ClientReplicator *this, uint32_t value)
{
  ;
}


// Address: 0xecbbd0 | Name: _ZN3RBX7Network16ClientReplicator24computeAndSendIdResponseEj
void __fastcall RBX::Network::ClientReplicator::computeAndSendIdResponse(
        RBX::Network::ClientReplicator *this,
        uint32_t challenge)
{
  uint32_t v2; // r15d
  RBX::Network::Replicator::IdResponseItem *v3; // r14

  v2 = RBX::Security::clientRandFunction(challenge);
  v3 = (RBX::Network::Replicator::IdResponseItem *)operator new(0x38u);
  RBX::Network::Replicator::IdResponseItem::IdResponseItem(v3, this, challenge, v2);
  RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), v3);
}


// Address: 0xecbc40 | Name: _ZN3RBX7Network16ClientReplicator21setUseAdditionalScansEv
void __fastcall RBX::Network::ClientReplicator::setUseAdditionalScans(RBX::Network::ClientReplicator *this)
{
  ;
}


// Address: 0xecbc50 | Name: _ZN3RBX7Network16ClientReplicator14markerReceivedEv
void __fastcall RBX::Network::ClientReplicator::markerReceived(RBX::Network::ClientReplicator *this)
{
  ;
}


// Address: 0xecbc60 | Name: _ZN3RBX7Network16ClientReplicator10sendMarkerEv
rbx::signals::signal_base **__fastcall RBX::Network::ClientReplicator::sendMarker(
        rbx::signals::signal_base **a1,
        RBX::Network::ClientReplicator *this)
{
  rbx::signals::signal_base *v2; // rbx
  rbx::signals::slot_base *px; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v5; // r12d
  char *v6; // rbp
  rbx::signals::signal_base *v7; // rbx

  RBX::Network::Replicator::sendMarker(this);
  v2 = *a1;
  if ( *a1 )
  {
    px = v2[3].head.px;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( HIWORD(px[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                             + 364) )
    {
      v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v6 = (char *)operator new(0x30u);
      v7 = v2 + 17;
      *(_QWORD *)v6 = 0x100000000LL;
      *(__m128i *)(v6 + 8) = _mm_unpacklo_epi64(
                               (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Network::ClientReplicator::sendMarker(void)::$_1>::do_call,
                               (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Network::ClientReplicator::sendMarker(void)::$_1>::do_dtor);
      *((_QWORD *)v6 + 3) = 0;
      *((_QWORD *)v6 + 4) = v7;
      *((_QWORD *)v6 + 5) = this;
      rbx::signals::signal_base::insert(v7, (rbx::signals::slot_base *)v6);
      _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
      RBX::Memory::setCurrentCategory(v5);
      if ( !_InterlockedSub((volatile signed __int32 *)v6 + 1, 1u) )
        operator delete(v6);
    }
  }
  return a1;
}


// Address: 0xecbda0 | Name: _ZN3RBX7Network16ClientReplicator25processStreamDataRegionIdENS0_10Replicator9StreamJob23RegionIteratorSuccessorENS_12StreamRegion2IdE
void __fastcall RBX::Network::ClientReplicator::processStreamDataRegionId(
        RBX::Network::ClientReplicator *this,
        RBX::Network::Replicator::StreamJob::RegionIteratorSuccessor successorBitMask,
        RBX::StreamRegion::Id id)
{
  int v3; // eax
  int v4; // ecx
  int v5; // edx
  RBX::Network::ClientReplicator::GCJob *v6; // rdi
  RBX::StreamRegion::Id ida; // [rsp+8h] [rbp-10h] BYREF

  ida = id;
  switch ( successorBitMask )
  {
    case RBX::Network::Replicator::StreamJob::RegionIteratorSuccessor::ITER_INCY:
      v4 = *((_DWORD *)this + 7811);
      v3 = *((_DWORD *)this + 7812) + 1;
      v5 = *((_DWORD *)this + 7813);
      break;
    case RBX::Network::Replicator::StreamJob::RegionIteratorSuccessor::ITER_INCZ:
      v4 = *((_DWORD *)this + 7811);
      v3 = *((_DWORD *)this + 7812);
      v5 = *((_DWORD *)this + 7813) + 1;
      break;
    case RBX::Network::Replicator::StreamJob::RegionIteratorSuccessor::ITER_INCX:
      v3 = *((_DWORD *)this + 7812);
      v4 = *((_DWORD *)this + 7811) + 1;
      v5 = *((_DWORD *)this + 7813);
      break;
    default:
      goto LABEL_8;
  }
  ida.internalValue.y = v3;
  ida.internalValue.x = v4;
  ida.internalValue.z = v5;
LABEL_8:
  *(RBX::StreamRegion::Id *)((char *)this + 31244) = ida;
  v6 = (RBX::Network::ClientReplicator::GCJob *)*((_QWORD *)this + 3860);
  if ( v6 )
    RBX::Network::ClientReplicator::GCJob::insertRegion(v6, &ida, 1);
}


// Address: 0xecbe50 | Name: _ZN3RBX7Network16ClientReplicator22recordTerrainDataStatsEd
void __fastcall RBX::Network::ClientReplicator::recordTerrainDataStats(
        RBX::Network::ClientReplicator *this,
        double a2,
        double deltaSeconds)
{
  if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 3886) >= *((double *)this + 3887) )
  {
    *((_QWORD *)this + 3888) = *((unsigned int *)this + 7777);
    *((RBX::Time *)this + 3886) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  }
  ++*((_DWORD *)this + 7777);
  RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 31032), deltaSeconds);
}


// Address: 0xecbec0 | Name: _ZN3RBX7Network16ClientReplicator18readStreamDataItemEPNS0_26DeserializedStreamDataItemE
void __fastcall RBX::Network::ClientReplicator::readStreamDataItem(
        RBX::Network::ClientReplicator *this,
        RBX::Network::DeserializedStreamDataItem *item)
{
  double v2; // xmm1_8
  int successorBitMask; // eax
  int z; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  RBX::Network::ClientReplicator::GCJob *v9; // rdi
  int v10; // eax
  RBX::StreamRegion::Id id; // [rsp+8h] [rbp-30h] BYREF
  double sec; // [rsp+18h] [rbp-20h]

  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  successorBitMask = item->successorBitMask;
  z = item->id.internalValue.z;
  *(_QWORD *)&id.internalValue.x = *(_QWORD *)&item->id.internalValue.x;
  id.internalValue.z = z;
  switch ( successorBitMask )
  {
    case 1:
      v7 = *((_DWORD *)this + 7811);
      v6 = *((_DWORD *)this + 7812) + 1;
      v8 = *((_DWORD *)this + 7813);
      break;
    case 2:
      v7 = *((_DWORD *)this + 7811);
      v6 = *((_DWORD *)this + 7812);
      v8 = *((_DWORD *)this + 7813) + 1;
      break;
    case 3:
      v6 = *((_DWORD *)this + 7812);
      v7 = *((_DWORD *)this + 7811) + 1;
      v8 = *((_DWORD *)this + 7813);
      break;
    default:
      goto LABEL_8;
  }
  id.internalValue.y = v6;
  id.internalValue.x = v7;
  id.internalValue.z = v8;
LABEL_8:
  *(RBX::StreamRegion::Id *)((char *)this + 31244) = id;
  v9 = (RBX::Network::ClientReplicator::GCJob *)*((_QWORD *)this + 3860);
  if ( v9 )
    RBX::Network::ClientReplicator::GCJob::insertRegion(v9, &id, 1);
  if ( item->deserializedJoinDataItem.px )
  {
    v10 = (*(__int64 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 864LL))(this);
    *((_DWORD *)this + 7815) += v10;
    if ( v10 > 0 )
    {
      if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 3876) >= *((double *)this + 3877) )
      {
        *((_QWORD *)this + 3878) = *((unsigned int *)this + 7757);
        *((RBX::Time *)this + 3876) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
      }
      ++*((_DWORD *)this + 7757);
      RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 30896), v2);
      RBX::Time::now<(RBX::Time::SampleMethod)2>();
      RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)((char *)this + 30952), v2);
    }
  }
}


// Address: 0xecc020 | Name: _ZN3RBX7Network16ClientReplicator22readStreamDataInfoItemEPNS0_30DeserializedStreamDataInfoItemE
void __fastcall RBX::Network::ClientReplicator::readStreamDataInfoItem(
        RBX::Network::ClientReplicator *this,
        RBX::Network::DeserializedStreamDataInfoItem *item)
{
  __int64 v3; // rdi
  RBX::StreamRegion::Id *p_serverCenterId; // rsi

  v3 = *((_QWORD *)this + 3860);
  if ( v3 )
  {
    p_serverCenterId = &item->serverCenterId;
    if ( stru_29F5548.value )
    {
      RBX::Network::ClientReplicator::GCJob::setServerStreamingMetadata(
        (RBX::Network::ClientReplicator::GCJob *)v3,
        p_serverCenterId,
        &item->radiusCompleted);
    }
    else
    {
      *(_DWORD *)(v3 + 740) = p_serverCenterId->internalValue.z;
      *(_QWORD *)(v3 + 732) = *(_QWORD *)&p_serverCenterId->internalValue.x;
      *(_DWORD *)(*((_QWORD *)this + 3860) + 648LL) = item->radiusCompleted;
    }
  }
}


// Address: 0xecc080 | Name: _ZN3RBX7Network16ClientReplicator23checkDistributedReceiveEPNS_12PartInstanceE
bool __fastcall RBX::Network::ClientReplicator::checkDistributedReceive(
        RBX::Network::ClientReplicator *this,
        RBX::PartInstance *part)
{
  RBX::SystemAddress NetworkOwner; // [rsp+8h] [rbp-10h] BYREF

  NetworkOwner = RBX::PartInstance::getNetworkOwner(part);
  return !RBX::SystemAddress::operator==(&NetworkOwner, (const RBX::SystemAddress *)this + 29);
}


// Address: 0xecc0b0 | Name: _ZN3RBX7Network16ClientReplicator20checkDistributedSendEPKNS_12PartInstanceE
bool __fastcall RBX::Network::ClientReplicator::checkDistributedSend(
        RBX::Network::ClientReplicator *this,
        const RBX::PartInstance *part)
{
  return 1;
}


// Address: 0xecc120 | Name: _ZN3RBX7Network16ClientReplicator23canUpdateClientCapacityEv
bool __fastcall RBX::Network::ClientReplicator::canUpdateClientCapacity(RBX::Network::ClientReplicator *this)
{
  double v1; // xmm0_8

  v1 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( v1 - *((double *)this + 3904) <= 0.125 )
    return 0;
  *((double *)this + 3904) = v1;
  return 1;
}


// Address: 0xecc150 | Name: _ZN3RBX7Network16ClientReplicator17updateMemoryStatsEv
void __fastcall RBX::Network::ClientReplicator::updateMemoryStats(RBX::Network::ClientReplicator *this)
{
  RBX::Profiler::Token v1; // rbx
  uint64_t v2; // r15
  RBX::NetworkSettings *v3; // rax
  RBX::MemoryStats::MemoryLevel v4; // eax
  RBX::NetworkSettings *v5; // rax

  if ( !(_BYTE)byte_29FB6B0 && __cxa_guard_acquire(&byte_29FB6B0) )
  {
    qword_29FB6A8 = RBX::Profiler::getToken("Network", "updateMemoryStats", -1);
    __cxa_guard_release(&byte_29FB6B0);
  }
  v1 = qword_29FB6A8;
  v2 = RBX::Profiler::enterRegion(qword_29FB6A8);
  if ( stru_2A14BD0.value )
  {
    v3 = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
    v4 = RBX::MemoryStats::slowCheckMemoryLevel((__int64)*((int *)v3 + 78) << 20);
  }
  else
  {
    v5 = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
    v4 = RBX::MemoryStats::slowCheckMemoryLevel_deprecated((__int64)*((int *)v5 + 78) << 20);
  }
  *((_DWORD *)this + 7792) = v4;
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0xecc270 | Name: _ZN3RBX7Network16ClientReplicator11dataOutStepEv
void __fastcall RBX::Network::ClientReplicator::dataOutStep(RBX::Network::ClientReplicator *this)
{
  unsigned int v1; // r14d
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::iterator v2; // rax
  RBX::Network::Sync::AttributeKey *value[6]; // [rsp+8h] [rbp-30h] BYREF

  v1 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::SlaveItem>::expireItems((RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::SlaveItem> *)((char *)this + 30584));
  if ( (*((_BYTE *)this + 29472) & 2) != 0
    && rbx::timestamped_safe_queue<RBX::Network::Sync::AttributeKey const*>::pop_if_waited(
         (rbx::timestamped_safe_queue<const RBX::Network::Sync::AttributeKey *> *)((char *)this + 30768),
         *(RBX::Time::Interval *)((char *)this + 30712),
         value) )
  {
    do
    {
      v2.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::SlaveItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::find_node(
                   (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)this
                 + 640,
                   value[0]).node_;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::SlaveItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::erase(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)this
      + 640,
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::c_iterator)v2.node_);
    }
    while ( rbx::timestamped_safe_queue<RBX::Network::Sync::AttributeKey const*>::pop_if_waited(
              (rbx::timestamped_safe_queue<const RBX::Network::Sync::AttributeKey *> *)((char *)this + 30768),
              *(RBX::Time::Interval *)((char *)this + 30712),
              value) );
  }
  RBX::Network::Replicator::dataOutStep(this);
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0xecc380 | Name: _ZN3RBX7Network16ClientReplicator23readChangedPropertyItemEPNS0_30DeserializedChangePropertyItemENS_8PropertyE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::ClientReplicator::readChangedPropertyItem(
        RBX::Network::ClientReplicator *this,
        RBX::Network::DeserializedChangePropertyItem *item,
        RBX::Property prop)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  uintptr_t networkId; // r14
  bool versionReset; // r13
  RBX::Guid guid; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::emplace_return v8; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> > >::node_pointer node; // rbx
  bool second; // bp
  rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey> *v11; // rdi
  RBX::Guid v12; // rax
  int v13; // eax
  RBX::Network::DeserializedChangePropertyItem *v14; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v15; // r8
  __int64 v16; // rcx OVERLAPPED
  __int64 v17; // rdx
  RBX::Property *v18; // r14
  const RBX::Reflection::ClassDescriptor *v19; // rsi
  const RBX::Reflection::ClassDescriptor *v20; // r9
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned __int64 v24; // rax
  __int64 v25; // rbp
  const RBX::Reflection::ClassDescriptor *v26; // rdi
  const RBX::PartInstance *name; // rbp
  boost::pool<RBX::TrackedAllocator> **v28; // r14
  boost::pool<RBX::TrackedAllocator> *v29; // rdi
  char *first; // rbx
  const RBX::Reflection::Type *type; // rbx
  unsigned __int64 v32; // rdx
  RBX::Network::ClientReplicator::GCJob *v33; // rdi
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v35; // rbx
  RBX::Network::NetworkSchema::NetworkId v36; // ax
  RBX::Property *p_propa; // rdx
  const RBX::Reflection::PropertyDescriptor *descriptor; // [rsp+8h] [rbp-A0h]
  __int64 v39; // [rsp+10h] [rbp-98h]
  volatile signed __int32 *v40; // [rsp+18h] [rbp-90h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+20h] [rbp-88h] BYREF
  RBX::Network::DeserializedChangePropertyItem *v42; // [rsp+30h] [rbp-78h]
  std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> args; // [rsp+38h] [rbp-70h] BYREF
  RBX::Property propa; // [rsp+60h] [rbp-48h] BYREF

  descriptor = prop.descriptor;
  px = item->instance.px;
  networkId = item->networkId;
  v42 = item;
  versionReset = item->additionalInfo.versionReset;
  if ( px )
    guid = px->guid;
  else
    guid = (RBX::Guid)0xFFFFFFFFLL;
  args.first.networkId = networkId;
  args.first.guid = guid;
  memset(&args.second, 0, sizeof(args.second));
  v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::SlaveItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::emplace_impl<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::SlaveItem>>(
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *)((char *)this + 30592),
         &args.first,
         &args);
  node = v8.first.node_;
  second = v8.second;
  *((double *)&v8.first.node_->value_base_.data_.data_.align_ + 3) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                   + *((double *)this + 3823);
  if ( second )
  {
    v11 = (rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey> *)((char *)this + 30640);
    args.first.networkId = networkId;
    if ( px )
      v12 = px->guid;
    else
      v12 = (RBX::Guid)0xFFFFFFFFLL;
    args.first.guid = v12;
    rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::push(v11, &args.first);
  }
  v13 = 0;
  if ( !versionReset )
    v13 = *((_DWORD *)&node->value_base_.data_.data_.align_ + 4) + 1;
  *((_DWORD *)&node->value_base_.data_.data_.align_ + 4) = v13;
  node->value_base_.data_.data_.buf[32] = 0;
  v14 = v42;
  v15 = v42->instance.px;
  v16 = *((_QWORD *)this + 941);
  v17 = *((_QWORD *)this + 942);
  v18 = (RBX::Property *)descriptor;
  if ( v16 == v17 )
    goto LABEL_21;
  v19 = v15->descriptor;
  v20 = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)this + 945);
  if ( v20 == v19 )
    goto LABEL_21;
  v21 = ((v17 - v16) >> 4) - 1;
  v22 = (__int64)v19 + ((unsigned __int64)v19 >> 3);
  v23 = 0;
  while ( 1 )
  {
    v24 = v21 & v22;
    v25 = 16 * v24;
    v26 = *(const RBX::Reflection::ClassDescriptor **)(v16 + 16 * v24);
    if ( v26 == v19 )
      break;
    if ( v26 != v20 )
    {
      v22 = v23 + v24 + 1;
      if ( ++v23 <= v21 )
        continue;
    }
    goto LABEL_21;
  }
  if ( !(v25 + v16) )
  {
LABEL_21:
    v16 = 0;
    if ( !*((_BYTE *)this + 29456) )
    {
LABEL_23:
      if ( (_BYTE)v16 )
      {
        name = (const RBX::PartInstance *)descriptor->name;
        if ( name )
        {
          v28 = (boost::pool<RBX::TrackedAllocator> **)*((_QWORD *)this + 3859);
          v29 = *v28;
          first = (char *)(*v28)->first;
          if ( first )
            v29->first = *(void **)first;
          else
            first = (char *)boost::pool<RBX::TrackedAllocator>::malloc_need_resize(v29);
          *(_QWORD *)first = v28;
          RBX::shared_from<RBX::PartInstance const>(name);
          v36 = v14->networkId;
          *((_OWORD *)first + 1) = 0;
          *((_QWORD *)first + 4) = this;
          first[40] = 0;
          *((_QWORD *)first + 6) = 0;
          *((_QWORD *)first + 1) = off_2880C28;
          *((_QWORD *)first + 7) = this;
          *((_QWORD *)first + 8) = v39;
          *((_QWORD *)first + 9) = v40;
          if ( v40 )
            _InterlockedAdd(v40 + 2, 1u);
          *((_WORD *)first + 40) = v36;
          RBX::Network::ItemQueue::push_back(
            (RBX::Network::ItemQueue *)((char *)this + 7976),
            (RBX::Network::Item *)(first + 8));
          v18 = (RBX::Property *)descriptor;
          if ( v40 && !_InterlockedSub(v40 + 2, 1u) )
          {
            (*(void (__fastcall **)())(*(_QWORD *)v40 + 16LL))();
            if ( !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)())(*(_QWORD *)v40 + 24LL))();
          }
        }
      }
      goto LABEL_44;
    }
  }
  else
  {
    LOBYTE(v16) = *(_WORD *)(v16 + v25 + 8) == v42->networkId;
    if ( !*((_BYTE *)this + 29456) )
      goto LABEL_23;
  }
  if ( (RBX::Reflection::PropertyDescriptor *)descriptor->_vptr$Descriptor != &stru_2AAD540 )
    goto LABEL_23;
  if ( !v15
    || !*((_QWORD *)this + 3860)
    || (type = v42->value._type, type != RBX::Reflection::Type::getSingleton<void>()) )
  {
LABEL_44:
    propa = *v18;
    p_propa = &propa;
    RBX::Network::Replicator::readChangedPropertyItem(this, v14, *(RBX::Property *)(&v16 - 1));
    return;
  }
  v33 = (RBX::Network::ClientReplicator::GCJob *)*((_QWORD *)this + 3860);
  instance.px = v42->instance.px;
  pi = v42->instance.pn.pi_;
  instance.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::Network::ClientReplicator::GCJob::notifyServerGcingInstanceAndDescendants(
    v33,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v32, &instance));
  v35 = instance.pn.pi_;
  if ( instance.pn.pi_ )
  {
    if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  RBX::Network::ClientReplicator::streamOutInstance(this, v14->instance.px, 1);
}


// Address: 0xecc750 | Name: _ZN3RBX7Network16ClientReplicator17streamOutInstanceEPNS_8InstanceEb
void __fastcall RBX::Network::ClientReplicator::streamOutInstance(
        RBX::Network::ClientReplicator *this,
        RBX::Instance *instance,
        bool deleteImmediately)
{
  volatile signed __int32 *data; // rbp
  RBX::GuidItem<RBX::Instance> *v6; // rbp
  __int64 v7; // r12
  RBX::GuidItem<RBX::Instance>::Registry *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v11; // rbp
  rbx::signals::slot_base *v12; // r12
  int i; // r15d
  RBX::Joint *Joint; // rbp
  int v15; // eax
  RBX::IJointOwner *v16; // rax
  RBX::Constraints::WeldConstraint *v17; // rbp
  RBX::Instance *v18; // rax
  const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *v19; // rax
  RBX::IJointOwner *v20; // rax
  const RBX::Constraints::Constraint *v21; // r13
  RBX::Instance *v22; // rax
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *Attachment1; // rax
  RBX::Reflection::PropertyDescriptor *v25; // rax
  RBX::IJointOwner *JointOwner; // rax
  RBX::Instance *v27; // rax
  __int64 v28; // r13
  __int64 v29; // rbp
  RBX::Network::ClientReplicator *v30; // rax
  RBX::Network::ClientReplicator *v31; // rbp
  __int64 v32; // r15
  RBX::Reflection::ClassDescriptor *v33; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v34; // rdi
  bool v35; // [rsp+4h] [rbp-54h]
  struct __cppobj {RBX::Network::ClientReplicator *this;RBX::Guid data;RBX::PartInstance *part;} v36; // [rsp+8h] [rbp-50h] BYREF
  RBX::Guid guid; // [rsp+20h] [rbp-38h]

  RBX::shared_from<RBX::Instance>(instance);
  RBX::Network::Replicator::disconnectReplicationData(this, (const boost::shared_ptr<RBX::Instance> *)&v36);
  v35 = deleteImmediately;
  data = (volatile signed __int32 *)v36.data;
  if ( v36.data )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v36.data + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)data + 16LL))(data);
      if ( !_InterlockedSub(data + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)data + 24LL))(data);
    }
  }
  v6 = &instance->RBX::GuidItem<RBX::Instance>;
  guid = instance->guid;
  v36.this = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 16);
  RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::streamOutInstance(RBX::Instance*,bool)::$_2>(
    instance,
    (const const struct __cppobj {RBX::GuidItem<RBX::Instance>::Registry *capture0;} *)&v36);
  if ( !instance )
    v6 = 0;
  if ( v6->registry.px )
  {
    v7 = *((_QWORD *)this + 16);
    std::mutex::lock((std::mutex *)(v7 + 56));
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,boost::weak_ptr<RBX::Instance>>>,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,boost::weak_ptr<RBX::Instance> > >,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid> > > *)(v7 + 8),
      &v6->guid);
    std::mutex::unlock((std::mutex *)(v7 + 56));
    px = v6->registry.px;
    v6->registry.px = 0;
    if ( px )
    {
      if ( !_InterlockedSub(&px->refs.v, 1u) )
      {
        RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
        operator delete(px);
      }
    }
  }
  if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 3900) >= *((double *)this + 3901) )
  {
    *((_QWORD *)this + 3902) = *((unsigned int *)this + 7805);
    *((RBX::Time *)this + 3900) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  }
  ++*((_DWORD *)this + 7805);
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_14;
  RBX::PartInstance::setIsCurrentlyStreamRemovingPart((RBX::PartInstance *)instance);
  v12 = instance[1].ancestryChangedSignal.head.px;
  if ( (int)((unsigned __int64)((char *)v12[12].next.px - (char *)v12[12].dtor) >> 4) > 0 )
  {
    for ( i = 0; i < (int)((unsigned __int64)((char *)v12[12].next.px - (char *)v12[12].dtor) >> 4); ++i )
    {
      Joint = RBX::Primitive::getJoint((RBX::Primitive *)v12, i);
      v15 = (*((__int64 (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint);
      if ( v15 == 4 || (unsigned int)(v15 - 1) > 0xA )
      {
        if ( (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) - 12 > 0xD )
        {
          if ( (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) == 4 )
          {
            JointOwner = RBX::Joint::getJointOwner(Joint);
            v17 = (RBX::Constraints::WeldConstraint *)&JointOwner[-16];
            if ( !JointOwner )
              v17 = 0;
            v27 = v17;
            while ( 1 )
            {
              v27 = v27->parent;
              if ( v27 == instance )
                break;
              if ( !v27 )
              {
                if ( RBX::Constraints::WeldConstraint::getPart0(v17) == instance )
                {
                  v19 = (const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *)&stru_2A1D728;
                }
                else
                {
                  if ( RBX::Constraints::WeldConstraint::getPart1(v17) != instance )
                    break;
                  v19 = (const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *)&stru_2A1D788;
                }
LABEL_48:
                v28 = *((_QWORD *)this + 30);
                *((_QWORD *)this + 30) = v17;
                (*((void (__fastcall **)(const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *, RBX::Constraints::WeldConstraint *, _QWORD))v19->_vptr$Descriptor
                 + 19))(
                  v19,
                  v17,
                  0);
                *((_QWORD *)this + 30) = v28;
                break;
              }
            }
          }
        }
        else
        {
          v20 = RBX::Joint::getJointOwner(Joint);
          v21 = (const RBX::Constraints::Constraint *)&v20[-16];
          if ( !v20 )
            v21 = 0;
          v22 = &v21->RBX::Described<RBX::Constraints::Constraint,RBX::Instance>;
          do
          {
            v22 = v22->parent;
            if ( v22 == instance )
              goto LABEL_51;
          }
          while ( v22 );
          Attachment0 = RBX::Constraints::Constraint::getAttachment0(v21);
          if ( Attachment0 && Attachment0->parent == instance )
          {
            v25 = &stru_2A1CDB8;
            goto LABEL_50;
          }
          Attachment1 = RBX::Constraints::Constraint::getAttachment1(v21);
          if ( Attachment1 && Attachment1->parent == instance )
          {
            v25 = &stru_2A1CE18;
LABEL_50:
            v29 = *((_QWORD *)this + 30);
            *((_QWORD *)this + 30) = v21;
            (*((void (__fastcall **)(RBX::Reflection::PropertyDescriptor *, const RBX::Constraints::Constraint *, _QWORD))v25->_vptr$Descriptor
             + 19))(
              v25,
              v21,
              0);
            *((_QWORD *)this + 30) = v29;
          }
        }
      }
      else
      {
        v16 = RBX::Joint::getJointOwner(Joint);
        v17 = (RBX::Constraints::WeldConstraint *)&v16[-21];
        if ( !v16 )
          v17 = 0;
        v18 = v17;
        while ( 1 )
        {
          v18 = v18->parent;
          if ( v18 == instance )
            break;
          if ( !v18 )
          {
            if ( RBX::JointInstance::getPart0((RBX::JointInstance *)v17) == instance )
            {
              v19 = &RBX::JointInstance::prop_Part0;
            }
            else
            {
              if ( RBX::JointInstance::getPart1((RBX::JointInstance *)v17) != instance )
                break;
              v19 = &RBX::JointInstance::prop_Part1;
            }
            goto LABEL_48;
          }
        }
      }
LABEL_51:
      ;
    }
  }
  if ( v35 )
  {
    if ( this )
    {
      v30 = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 11);
      if ( v30 )
      {
        do
        {
          v31 = v30;
          v30 = (RBX::Network::ClientReplicator *)*((_QWORD *)v30 + 11);
        }
        while ( v30 );
      }
      else
      {
        v31 = this;
      }
      v32 = *((_QWORD *)v31 + 3);
      v33 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v32 + 726) - (unsigned int)*((unsigned __int16 *)v33 + 363) <= *((unsigned __int16 *)v33
                                                                                                + 364) )
      {
        v34 = RBX::ServiceProvider::refByClass<RBX::JointsService>(v31)->px;
        if ( v34 )
        {
          v36.this = this;
          v36.data = guid;
          v36.part = (RBX::PartInstance *)instance;
          RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::streamOutInstance(RBX::Instance*,bool)::$_3>(
            v34,
            &v36);
        }
      }
    }
LABEL_14:
    v11 = *((_QWORD *)this + 30);
    *((_QWORD *)this + 30) = instance;
    RBX::Instance::setParentInternal(instance, 0, 0);
    *((_QWORD *)this + 30) = v11;
  }
}


// Address: 0xeccc50 | Name: _ZN3RBX7Network16ClientReplicator28serializePropertyVersionInfoERNS0_13NetworkStreamEPKNS_8InstanceEtPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Network::ClientReplicator::serializePropertyVersionInfo(
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Instance *instance,
        RBX::Network::NetworkSchema::NetworkId propertyNetworkId,
        const RBX::Reflection::PropertyDescriptor *propDesc)
{
  RBX::Guid guid; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::iterator v6; // rax
  int32_t v7; // r15d
  char v8; // bp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  k.networkId = propertyNetworkId;
  if ( instance )
    guid = instance->guid;
  else
    guid = (RBX::Guid)0xFFFFFFFFLL;
  k.guid = guid;
  v6.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::SlaveItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::find_node(
               (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::SlaveItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *)((char *)this + 30592),
               &k).node_;
  v7 = 0;
  if ( v6.node_ )
  {
    v8 = 0;
    if ( !v6.node_->value_base_.data_.data_.buf[32] )
    {
      v6.node_->value_base_.data_.data_.buf[32] = 1;
      v7 = *((_DWORD *)&v6.node_->value_base_.data_.data_.align_ + 4);
      ++*((_DWORD *)this + 7676);
      v8 = 1;
    }
  }
  else
  {
    v8 = 0;
  }
  LOBYTE(k.networkId) = v8;
  RBX::Network::NetworkStream::writeBytes(bitStream, &k, 1u);
  if ( v8 )
    RBX::Network::serializeSignedVarint(v7, bitStream);
}


// Address: 0xecccf0 | Name: _ZN3RBX7Network16ClientReplicator30deserializePropertyVersionInfoERNS0_13NetworkStreamERNS0_17ChangeVersionInfoE
void __fastcall RBX::Network::ClientReplicator::deserializePropertyVersionInfo(
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::ChangeVersionInfo *out)
{
  bool value; // [rsp+Fh] [rbp-9h] BYREF

  RBX::operator>>(bitStream, &value);
  out->versionReset = value;
}


// Address: 0xeccd20 | Name: _ZN3RBX7Network16ClientReplicator25writeAttributeVersionInfoERNS0_13NetworkStreamEPKNS_8InstanceERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
void __fastcall RBX::Network::ClientReplicator::writeAttributeVersionInfo(
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Instance *instance,
        const std::string *name)
{
  RBX::Guid guid; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::iterator v7; // rax
  int32_t v8; // ebp
  char v9; // bl
  __int128 v10; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 k; // [rsp+20h] [rbp-48h] BYREF
  void *v13; // [rsp+30h] [rbp-38h]
  RBX::Guid v14; // [rsp+38h] [rbp-30h]

  if ( (*((_BYTE *)this + 29472) & 2) != 0
    && (*(unsigned __int8 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 568LL))(this) )
  {
    std::string::basic_string(&v10, name);
    v13 = ptr;
    k = v10;
    v10 = 0;
    ptr = 0;
    if ( instance )
      guid = instance->guid;
    else
      guid = (RBX::Guid)0xFFFFFFFFLL;
    v14 = guid;
    v7.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::SlaveItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::find_node(
                 (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::SlaveItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)this
               + 640,
                 &k).node_;
    v8 = 0;
    if ( v7.node_ )
    {
      v9 = 0;
      if ( v7.node_->value_base_.data_.data_.buf[48] )
      {
        if ( (k & 1) == 0 )
          goto LABEL_9;
LABEL_17:
        operator delete(v13);
        if ( (v10 & 1) == 0 )
        {
LABEL_11:
          LOBYTE(k) = v9;
          RBX::Network::NetworkStream::writeBytes(bitStream, &k, 1u);
          if ( v9 )
            RBX::Network::serializeSignedVarint(v8, bitStream);
          return;
        }
LABEL_10:
        operator delete(ptr);
        goto LABEL_11;
      }
      v7.node_->value_base_.data_.data_.buf[48] = 1;
      v8 = *((_DWORD *)&v7.node_->value_base_.data_.data_.align_ + 8);
      v9 = 1;
      if ( (k & 1) != 0 )
        goto LABEL_17;
    }
    else
    {
      v9 = 0;
      if ( (k & 1) != 0 )
        goto LABEL_17;
    }
LABEL_9:
    if ( (v10 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_10;
  }
}


// Address: 0xecce70 | Name: _ZN3RBX7Network16ClientReplicator24readAttributeVersionInfoERNS0_13NetworkStreamERNS0_17ChangeVersionInfoE
void __fastcall RBX::Network::ClientReplicator::readAttributeVersionInfo(
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::ChangeVersionInfo *out)
{
  __int64 v3; // rax
  bool value; // [rsp+1h] [rbp-11h] BYREF

  value = HIBYTE(v3);
  if ( (*((_BYTE *)this + 29472) & 2) != 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 568LL))(this) )
    {
      RBX::operator>>(bitStream, &value);
      out->versionReset = value;
    }
  }
}


// Address: 0xecceb0 | Name: _ZN3RBX7Network16ClientReplicator24readChangedAttributeItemEPNS0_31DeserializedChangeAttributeItemE
void __fastcall RBX::Network::ClientReplicator::readChangedAttributeItem(
        RBX::Network::ClientReplicator *this,
        RBX::Network::DeserializedChangeAttributeItem *item)
{
  __int64 v2; // r15
  __int128 v3; // [rsp+0h] [rbp-58h] BYREF
  void *v4; // [rsp+10h] [rbp-48h]
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]

  if ( (*((_BYTE *)this + 29472) & 2) != 0
    && (*(unsigned __int8 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 568LL))(this) )
  {
    v2 = *((_QWORD *)item + 3);
    if ( !v2 )
      return;
    std::string::basic_string(&v3, (char *)item + 40);
    ptr = v4;
    v5 = v3;
    v3 = 0;
    v4 = 0;
    v7 = *(_QWORD *)(v2 + 48);
    RBX::Network::Sync::Slave<RBX::Network::Sync::AttributeKey>::slaveOnReceivedChanged(
      (char *)this + 30712,
      &v5,
      *((unsigned __int8 *)item + 176));
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
    if ( (v3 & 1) != 0 )
      operator delete(v4);
  }
  RBX::Network::Replicator::readChangedAttributeItem(this, item);
}


// Address: 0xeccfb0 | Name: _ZNK3RBX7Network16ClientReplicator33isLimitedByOutgoingBandwidthLimitEv
bool __fastcall RBX::Network::ClientReplicator::isLimitedByOutgoingBandwidthLimit(
        const RBX::Network::ClientReplicator *this)
{
  const RakNet::RakNetStatistics *RakNetStats; // rax

  RakNetStats = RBX::Network::Replicator::getRakNetStats(this);
  return !RakNetStats || RakNetStats->isLimitedByOutgoingBandwidthLimit;
}


// Address: 0xeccfd0 | Name: _ZN3RBX7Network16ClientReplicator25kickAllOtherPlayersWithIdEN5boost10shared_ptrINS_6PlayerEEEPbS6_
void __fastcall RBX::Network::ClientReplicator::kickAllOtherPlayersWithId(
        RBX::Network::ClientReplicator *this,
        boost::shared_ptr<RBX::Player> player,
        bool *otherReplicatorKicked,
        bool *shouldRejectPacket)
{
  boost::detail::sp_counted_base *pi; // r12
  int64_t UserID; // r15
  const RBX::Player *v7; // rax
  bool v8; // cl

  pi = player.pn.pi_;
  UserID = RBX::Player::getUserID(*(const RBX::Player **)player.px);
  if ( stru_29FFE08.value )
  {
    LOBYTE(pi->_vptr$sp_counted_base) = 0;
    (*(void (__fastcall **)(RBX::Network::ClientReplicator *, int64_t, boost::detail::sp_counted_base *, bool *))(*(_QWORD *)this + 472LL))(
      this,
      UserID,
      pi,
      otherReplicatorKicked);
  }
  else
  {
    v7 = (const RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 328LL))(this);
    LOBYTE(pi->_vptr$sp_counted_base) = 0;
    v8 = 0;
    if ( UserID > 0 )
    {
      if ( v7 )
        v8 = UserID == RBX::Player::getUserID(v7);
    }
    *otherReplicatorKicked = v8;
  }
}


// Address: 0xecd060 | Name: _ZN3RBX7Network16ClientReplicator25kickAllOtherPlayersWithIdElPbS2_
void __fastcall RBX::Network::ClientReplicator::kickAllOtherPlayersWithId(
        RBX::Network::ClientReplicator *this,
        int64_t playerId,
        bool *otherReplicatorKicked,
        bool *shouldRejectPacket)
{
  const RBX::Player *v6; // rax
  bool v7; // cl

  v6 = (const RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::ClientReplicator *))(*(_QWORD *)this + 328LL))(this);
  *otherReplicatorKicked = 0;
  v7 = 0;
  if ( playerId > 0 && v6 )
    v7 = RBX::Player::getUserID(v6) == playerId;
  *shouldRejectPacket = v7;
}


// Address: 0xecd0a0 | Name: _ZN3RBX7Network16ClientReplicator21filterChangedPropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
RBX::Network::FilterResult __fastcall RBX::Network::ClientReplicator::filterChangedProperty(
        RBX::Network::ClientReplicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::Network::FilterResult v3; // r15d
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v3 = RBX::Network::Replicator::filterChangedProperty(this, instance, desc);
  if ( v3 == Accept )
  {
    if ( *((_BYTE *)this + 29456) )
    {
      descriptor = instance->descriptor;
      v3 = Accept;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( instance )
      {
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          return RBX::Humanoid::getTorsoSlow((RBX::Humanoid *)instance) == 0;
      }
    }
  }
  return v3;
}


// Address: 0xecd110 | Name: _ZN3RBX7Network16ClientReplicator20filterReceivedParentEPNS_8InstanceES3_
RBX::Network::FilterResult __fastcall RBX::Network::ClientReplicator::filterReceivedParent(
        RBX::Network::ClientReplicator *this,
        RBX::Instance *instance,
        RBX::Instance *parent)
{
  if ( !instance->isParentLocked )
    return Accept;
  RBX::StandardOut::printf(MESSAGE_WARNING, "trying to set locked parent!", parent);
  return Reject;
}


// Address: 0xecd140 | Name: _ZN3RBX7Network16ClientReplicator17onServiceProviderEPNS_15ServiceProviderES3_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::ClientReplicator::onServiceProvider(
        RBX::Network::ClientReplicator *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::detail::sp_counted_base *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v6; // rdi
  boost::detail::sp_counted_base *pi; // r12
  volatile signed __int32 *v8; // r12
  RBX::ServiceProvider *v9; // rsi
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+8h] [rbp-30h] BYREF

  if ( *((_QWORD *)this + 3860) )
  {
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 3860);
    v5 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3861);
    job.pn.pi_ = v5;
    if ( v5 )
      _InterlockedAdd(&v5->use_count_, 1u);
    v6.px = &job;
    RBX::TaskScheduler::remove(v6);
    pi = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::Network::ClientReplicator::GCJob::unregisterMovementCallback(*((RBX::Network::ClientReplicator::GCJob **)this
                                                                      + 3860));
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 3861);
    *((_OWORD *)this + 1930) = 0;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  RBX::Network::MegaReplicator::removeMegaJobs(*((RBX::Network::MegaReplicator **)this + 980));
  RBX::Network::Replicator::onServiceProvider(this, v9, newProvider);
}


// Address: 0xecd280 | Name: _ZNK3RBX7Network16ClientReplicator21canUseProtocolVersionEi
bool __fastcall RBX::Network::ClientReplicator::canUseProtocolVersion(
        const RBX::Network::ClientReplicator *this,
        int protocolVersion)
{
  return protocolVersion < 37;
}


// Address: 0xecd290 | Name: _ZN3RBX7Network16ClientReplicator18deserializeSFFlagsERNS0_13NetworkStreamE
void __fastcall RBX::Network::ClientReplicator::deserializeSFFlags(
        RBX::Network::ClientReplicator *this,
        RBX::Network::NetworkStream *inBitStream)
{
  RBX::Network::NetworkStream *v2; // r12
  __int16 v3; // ax
  RakNet::RakString *v4; // r15
  unsigned __int16 v5; // ax
  uint32_t v6; // ebp
  char *v7; // rbx
  unsigned __int16 v8; // ax
  uint32_t v9; // ebp
  char *v10; // rbx
  RakNet::RakString *v11; // r14
  char *c_str; // r15
  size_t v13; // rax
  size_t v14; // rbp
  unsigned __int8 *v15; // rbx
  size_t v16; // r12
  char *v17; // r15
  size_t v18; // rax
  size_t v19; // rbx
  unsigned __int8 *v20; // r12
  size_t v21; // rbp
  __int16 v22; // ax
  RBX::Instance *v23; // rbx
  RBX::DataModel *v24; // rax
  struct _Unwind_Exception *v25; // rbx
  unsigned __int8 outByteArray[2]; // [rsp+Eh] [rbp-9Ah] BYREF
  unsigned __int8 dest[16]; // [rsp+10h] [rbp-98h] BYREF
  void *v28; // [rsp+20h] [rbp-88h]
  unsigned __int8 inOutByteArray[16]; // [rsp+30h] [rbp-78h] BYREF
  void *ptr; // [rsp+40h] [rbp-68h]
  RakNet::RakString v31; // [rsp+50h] [rbp-58h] BYREF
  RBX::Instance *context; // [rsp+58h] [rbp-50h]
  RakNet::RakString v33; // [rsp+60h] [rbp-48h] BYREF
  RBX::Network::NetworkStream *v34; // [rsp+68h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v35; // [rsp+70h] [rbp-38h]

  v2 = inBitStream;
  context = (RBX::Instance *)this;
  if ( !RBX::Network::NetworkStream::ReadBytes(inBitStream, inOutByteArray, 2u)
    || (RBX::Network::NetworkStream::ReverseBytes(inOutByteArray, outByteArray, 2u),
        v3 = *(_WORD *)outByteArray,
        --*(_WORD *)outByteArray,
        v3) )
  {
    v35 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&context[60].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
    v4 = &v33;
    v34 = inBitStream;
    while ( 1 )
    {
      RakNet::RakString::RakString(v4);
      RakNet::RakString::RakString(&v31);
      LOBYTE(v5) = RBX::Network::NetworkStream::ReadBytes(v2, inOutByteArray, 2u);
      if ( !(_BYTE)v5
        || (RBX::Network::NetworkStream::ReverseBytes(inOutByteArray, dest, 2u), (v5 = *(_WORD *)dest) != 0) )
      {
        v6 = v5;
        v7 = (char *)operator new[](v5 + 1LL);
        if ( RBX::Network::NetworkStream::ReadBytes(v2, (unsigned __int8 *)v7, v6) )
        {
          v7[*(unsigned __int16 *)dest] = 0;
          RakNet::RakString::operator=(v4, v7);
        }
        else
        {
          RakNet::RakString::Free(v4);
        }
        operator delete[](v7);
      }
      LOBYTE(v8) = RBX::Network::NetworkStream::ReadBytes(v2, inOutByteArray, 2u);
      if ( !(_BYTE)v8
        || (RBX::Network::NetworkStream::ReverseBytes(inOutByteArray, dest, 2u), (v8 = *(_WORD *)dest) != 0) )
      {
        v9 = v8;
        v10 = (char *)operator new[](v8 + 1LL);
        if ( RBX::Network::NetworkStream::ReadBytes(v2, (unsigned __int8 *)v10, v9) )
        {
          v10[*(unsigned __int16 *)dest] = 0;
          RakNet::RakString::operator=(&v31, v10);
        }
        else
        {
          RakNet::RakString::Free(&v31);
        }
        operator delete[](v10);
      }
      v11 = v4;
      c_str = v33.sharedString->c_str;
      *(_OWORD *)dest = 0;
      v28 = 0;
      v13 = strlen(c_str);
      if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(dest);
LABEL_37:
        v25 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(inOutByteArray);
        if ( (dest[0] & 1) != 0 )
          operator delete(v28);
        RakNet::RakString::~RakString(&v31);
        RakNet::RakString::~RakString(&v33);
        _Unwind_Resume(v25);
      }
      v14 = v13;
      if ( v13 >= 0x17 )
        break;
      dest[0] = 2 * v13;
      v15 = &dest[1];
      if ( v13 )
        goto LABEL_21;
LABEL_22:
      v15[v14] = 0;
      v17 = v31.sharedString->c_str;
      *(_OWORD *)inOutByteArray = 0;
      ptr = 0;
      v18 = strlen(v17);
      if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_37;
      v19 = v18;
      if ( v18 >= 0x17 )
      {
        v21 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v20 = (unsigned __int8 *)operator new(v21);
        ptr = v20;
        *(_QWORD *)inOutByteArray = v21 | 1;
        *(_QWORD *)&inOutByteArray[8] = v19;
      }
      else
      {
        inOutByteArray[0] = 2 * v18;
        v20 = &inOutByteArray[1];
        if ( !v18 )
          goto LABEL_28;
      }
      memcpy(v20, v17, v19);
LABEL_28:
      v20[v19] = 0;
      FLog::SetValueFromServer((const std::string *)dest, (const std::string *)inOutByteArray);
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
        v35,
        dest,
        (const std::string *)dest);
      v4 = v11;
      if ( (inOutByteArray[0] & 1) != 0 )
        operator delete(ptr);
      if ( (dest[0] & 1) != 0 )
        operator delete(v28);
      RakNet::RakString::~RakString(&v31);
      RakNet::RakString::~RakString(v11);
      v22 = (*(_WORD *)outByteArray)--;
      v2 = v34;
      if ( !v22 )
        goto LABEL_33;
    }
    v16 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = (unsigned __int8 *)operator new(v16);
    v28 = v15;
    *(_QWORD *)dest = v16 | 1;
    *(_QWORD *)&dest[8] = v14;
LABEL_21:
    memcpy(v15, c_str, v14);
    goto LABEL_22;
  }
LABEL_33:
  v23 = context;
  LOBYTE(context[60]._vptr$EventSource) = 1;
  FLog::SetSynchronizedVariablesState();
  v24 = RBX::DataModel::get(v23);
  if ( v24 )
    RBX::DataModel::setIsSFFlagsLoaded(v24, 1);
}


// Address: 0xecd680 | Name: _ZN3RBX7Network16ClientReplicator32streamOutPartJointInstanceHelperERKNS_4GuidEPNS_12PartInstanceEPNS_13JointInstanceE
void __fastcall RBX::Network::ClientReplicator::streamOutPartJointInstanceHelper(
        RBX::Network::ClientReplicator *this,
        const RBX::Guid *partGuid,
        RBX::PartInstance *part,
        RBX::JointInstance *descendant)
{
  const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *v7; // rdi
  __int64 v8; // rbx

  if ( RBX::JointInstance::getPart0(descendant) == part )
  {
    v7 = &RBX::JointInstance::prop_Part0;
  }
  else
  {
    if ( RBX::JointInstance::getPart1(descendant) != part )
      return;
    v7 = &RBX::JointInstance::prop_Part1;
  }
  v8 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = descendant;
  (*((void (__fastcall **)(const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *, RBX::JointInstance *, _QWORD))v7->_vptr$Descriptor
   + 19))(
    v7,
    descendant,
    0);
  *((_QWORD *)this + 30) = v8;
}


// Address: 0xecd6f0 | Name: _ZN3RBX7Network16ClientReplicator33streamOutPartWeldConstraintHelperERKNS_4GuidEPNS_12PartInstanceEPNS_11Constraints14WeldConstraintE
void __fastcall RBX::Network::ClientReplicator::streamOutPartWeldConstraintHelper(
        RBX::Network::ClientReplicator *this,
        const RBX::Guid *partGuid,
        RBX::PartInstance *part,
        RBX::Constraints::WeldConstraint *descendant)
{
  RBX::Reflection::PropertyDescriptor *v7; // rdi
  __int64 v8; // rbx

  if ( RBX::Constraints::WeldConstraint::getPart0(descendant) == part )
  {
    v7 = &stru_2A1D728;
  }
  else
  {
    if ( RBX::Constraints::WeldConstraint::getPart1(descendant) != part )
      return;
    v7 = &stru_2A1D788;
  }
  v8 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = descendant;
  (*((void (__fastcall **)(RBX::Reflection::PropertyDescriptor *, RBX::Constraints::WeldConstraint *, _QWORD))v7->_vptr$Descriptor
   + 19))(
    v7,
    descendant,
    0);
  *((_QWORD *)this + 30) = v8;
}


// Address: 0xecd760 | Name: _ZN3RBX7Network16ClientReplicator29streamOutPartConstraintHelperERKNS_4GuidEPNS_12PartInstanceEPNS_11Constraints10ConstraintE
void __fastcall RBX::Network::ClientReplicator::streamOutPartConstraintHelper(
        RBX::Network::ClientReplicator *this,
        const RBX::Guid *partGuid,
        RBX::PartInstance *part,
        RBX::Constraints::Constraint *constraint)
{
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *Attachment1; // rax
  RBX::Reflection::PropertyDescriptor *v9; // rdi
  __int64 v10; // r15

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(constraint);
  if ( Attachment0 && Attachment0->parent == part )
  {
    v9 = &stru_2A1CDB8;
    goto LABEL_7;
  }
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(constraint);
  if ( Attachment1 && Attachment1->parent == part )
  {
    v9 = &stru_2A1CE18;
LABEL_7:
    v10 = *((_QWORD *)this + 30);
    *((_QWORD *)this + 30) = constraint;
    (*((void (__fastcall **)(RBX::Reflection::PropertyDescriptor *, RBX::Constraints::Constraint *, _QWORD))v9->_vptr$Descriptor
     + 19))(
      v9,
      constraint,
      0);
    *((_QWORD *)this + 30) = v10;
  }
}


// Address: 0xecd7e0 | Name: _ZN3RBX7Network16ClientReplicator24streamOutAutoJointHelperENSt3__16vectorIN5boost10shared_ptrINS_12PartInstanceEEENS2_9allocatorIS7_EEEERKNS5_INS_8InstanceEEE
RBX::PartInstance *__fastcall RBX::Network::ClientReplicator::streamOutAutoJointHelper(
        __int64 a1,
        RBX::PartInstance ***a2,
        RBX::JointInstance **a3)
{
  RBX::PartInstance *result; // rax
  RBX::JointInstance *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v7; // ecx
  RBX::PartInstance *Part0; // r15
  RBX::PartInstance **v9; // rbp
  RBX::PartInstance **v10; // r13
  const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *v11; // rax
  __int64 v12; // r12
  RBX::PartInstance *v13; // [rsp+0h] [rbp-38h]

  v4 = *a3;
  if ( *a3 )
  {
    descriptor = v4->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v7 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    result = (RBX::PartInstance *)*((unsigned __int16 *)DescriptorPtr + 364);
    if ( v7 <= (unsigned int)result )
    {
      Part0 = RBX::JointInstance::getPart0(v4);
      result = RBX::JointInstance::getPart1(v4);
      v13 = result;
      if ( (unsigned __int64)result | (unsigned __int64)Part0 )
      {
        v9 = *a2;
        v10 = a2[1];
        if ( *a2 != v10 )
        {
          do
          {
            result = *v9;
            if ( *v9 )
            {
              if ( Part0 == result )
              {
                v11 = &RBX::JointInstance::prop_Part0;
                goto LABEL_10;
              }
              if ( v13 == result )
              {
                v11 = &RBX::JointInstance::prop_Part1;
LABEL_10:
                v12 = *(_QWORD *)(a1 + 240);
                *(_QWORD *)(a1 + 240) = v4;
                result = (RBX::PartInstance *)(*((__int64 (__fastcall **)(const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *, RBX::JointInstance *, _QWORD))v11->_vptr$Descriptor
                                               + 19))(
                                                v11,
                                                v4,
                                                0);
                *(_QWORD *)(a1 + 240) = v12;
              }
            }
            v9 += 2;
          }
          while ( v10 != v9 );
        }
      }
    }
  }
  return result;
}


// Address: 0xecd8e0 | Name: _ZN3RBX7Network16unregisterHelperEPNS_8GuidItemINS_8InstanceEE8RegistryERKN5boost10shared_ptrIS2_EE
void __fastcall RBX::Network::unregisterHelper(
        RBX::GuidItem<RBX::Instance>::Registry *registry,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  RBX::GuidItem<RBX::Instance> *v2; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *px; // r14

  v2 = &instance->px->RBX::GuidItem<RBX::Instance>;
  if ( !instance->px )
    v2 = 0;
  if ( v2->registry.px )
  {
    std::mutex::lock(&registry->mx);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,boost::weak_ptr<RBX::Instance>>>,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::erase_key(
      &registry->map.table_,
      &v2->guid);
    std::mutex::unlock(&registry->mx);
    px = v2->registry.px;
    v2->registry.px = 0;
    if ( px )
    {
      if ( !_InterlockedSub(&px->refs.v, 1u) )
      {
        RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
        operator delete(px);
      }
    }
  }
}


// Address: 0xecd970 | Name: _ZN3RBX7Network16ClientReplicator16streamOutTerrainERKNS_12StreamRegion2IdE
void __fastcall RBX::Network::ClientReplicator::streamOutTerrain(
        RBX::Network::ClientReplicator *this,
        const RBX::StreamRegion::Id *regionId)
{
  __int64 v2; // rax
  char v4; // bp
  __int64 y; // rdx
  __int64 v6; // rcx
  int v7; // edi
  int v8; // esi
  RBX::Voxel2::Region v9; // [rsp+0h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 968);
  if ( v2 )
  {
    v4 = *((_BYTE *)this + 7833);
    *((_BYTE *)this + 7833) = 1;
    y = (unsigned int)regionId->internalValue.y;
    v6 = (unsigned int)(16 * regionId->internalValue.x);
    v7 = 16 * regionId->internalValue.y;
    v8 = 16 * regionId->internalValue.z;
    *(_QWORD *)&v9.begin_.x = v6 + (y << 36);
    v9.begin_.z = v8;
    v9.end_.y = v7 + 16;
    v9.end_.x = v6 + 16;
    v9.end_.z = v8 + 16;
    RBX::Voxel2::Grid::eraseHigherResolution(*(RBX::Voxel2::Grid **)(v2 + 400), &v9, 3u);
    if ( RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)this + 3897) >= *((double *)this + 3898) )
    {
      *((_QWORD *)this + 3899) = *((unsigned int *)this + 7799);
      *((RBX::Time *)this + 3897) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
    }
    ++*((_DWORD *)this + 7799);
    *((_BYTE *)this + 7833) = v4;
  }
}


// Address: 0xecde00 | Name: _ZN3RBX7Network16ClientReplicator24isProtectedStringEnabledEv
bool __fastcall RBX::Network::ClientReplicator::isProtectedStringEnabled(RBX::Network::ClientReplicator *this)
{
  return 1;
}


// Address: 0xecde10 | Name: _ZNK3RBX7Network16ClientReplicator43schemaGetIndexRepresentingSource_deprecatedERKNS_15ProtectedStringE
RBX::Network::ClientReplicator *__fastcall RBX::Network::ClientReplicator::schemaGetIndexRepresentingSource_deprecated(
        RBX::Network::ClientReplicator *this,
        const RBX::ProtectedString *a2,
        const std::string *Contents)
{
  if ( unk_4C24D4 )
    Contents = RBX::SharedString::getContents((const RBX::SharedString *)Contents + 6);
  std::string::basic_string(this, Contents);
  return this;
}


// Address: 0xecde40 | Name: _ZNK3RBX7Network16ClientReplicator44schemaGetSourceRepresentedByIndex_deprecatedERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
boost::optional<RBX::ProtectedString> *__fastcall RBX::Network::ClientReplicator::schemaGetSourceRepresentedByIndex_deprecated(
        boost::optional<RBX::ProtectedString> *__return_ptr retstr,
        const RBX::Network::ClientReplicator *this,
        const std::string *indexString)
{
  int v4; // [rsp+0h] [rbp-58h]
  void *v5[3]; // [rsp+8h] [rbp-50h] BYREF
  char v6; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+30h] [rbp-28h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+38h] [rbp-20h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+40h] [rbp-18h] BYREF

  RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)v5, indexString, v4, v5[0]);
  retstr->m_initialized = 0;
  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&retstr->m_storage, (RBX::ProtectedString *)v5);
  retstr->m_initialized = 1;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v5[0] & 1) != 0 )
    operator delete(v5[2]);
  return retstr;
}


// Address: 0xecdf00 | Name: _ZNK3RBX7Network16ClientReplicator37schemaGetBytecodeForSource_deprecatedERKNS_15ProtectedStringE
RBX::Network::ClientReplicator *__fastcall RBX::Network::ClientReplicator::schemaGetBytecodeForSource_deprecated(
        RBX::Network::ClientReplicator *this,
        const RBX::ProtectedString *a2,
        const RBX::SharedString *a3)
{
  const std::string *Contents; // rdx

  if ( unk_4C24D4 )
    Contents = RBX::SharedString::getContents(a3 + 7);
  else
    Contents = (const std::string *)&a3[3];
  std::string::basic_string(this, Contents);
  return this;
}


// Address: 0xecdf60 | Name: _ZNK3RBX7Network16ClientReplicator44schemaGetSourceIfVerifiedBytecode_deprecatedERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
boost::optional<RBX::ProtectedString> *__fastcall RBX::Network::ClientReplicator::schemaGetSourceIfVerifiedBytecode_deprecated(
        boost::optional<RBX::ProtectedString> *__return_ptr retstr,
        const RBX::Network::ClientReplicator *this,
        const std::string *bytecodeString)
{
  int v4; // [rsp+0h] [rbp-58h]
  void *v5[3]; // [rsp+8h] [rbp-50h] BYREF
  char v6; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+30h] [rbp-28h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+38h] [rbp-20h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+40h] [rbp-18h] BYREF

  RBX::ProtectedString::fromBytecode((RBX::ProtectedString *)v5, bytecodeString, v4, v5[0]);
  retstr->m_initialized = 0;
  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&retstr->m_storage, (RBX::ProtectedString *)v5);
  retstr->m_initialized = 1;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v5[0] & 1) != 0 )
    operator delete(v5[2]);
  return retstr;
}


// Address: 0xece020 | Name: _ZNK3RBX7Network16ClientReplicator25reportProtectedStringHackEv
void __fastcall RBX::Network::ClientReplicator::reportProtectedStringHack(const RBX::Network::ClientReplicator *this)
{
  ;
}


// Address: 0xece030 | Name: _ZN3RBX7Network16ClientReplicator22debugReportTimeoutInfoEv
size_t __fastcall RBX::Network::ClientReplicator::debugReportTimeoutInfo(RBX::Network::ClientReplicator *this)
{
  return 0;
}


// Address: 0xece040 | Name: _ZN3RBX7Network16ClientReplicator29performUnrelatedSecurityTasksEv
uint32_t __fastcall RBX::Network::ClientReplicator::performUnrelatedSecurityTasks(RBX::Network::ClientReplicator *this)
{
  RBX::Network::ClientReplicator *v1; // rbx
  uint32_t v2; // r14d
  boost::shared_ptr<RBX::Instance> Player; // rax
  uint32_t v4; // r15d
  __int64 v5; // rbp
  const RBX::Humanoid *v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v8; // rax
  const RBX::Humanoid ***v9; // rax
  const RBX::Humanoid **v10; // rbp
  const RBX::Humanoid **v11; // r12
  __int64 v12; // r14
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Network::ClientReplicator *i; // rax
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  const RBX::Workspace **v17; // rax
  char *v18; // rdx
  __int64 v19; // rsi
  float Gravity; // [rsp+8h] [rbp-50h]
  uint32_t v22; // [rsp+Ch] [rbp-4Ch]
  void *ptr[2]; // [rsp+10h] [rbp-48h] BYREF
  __int64 v24; // [rsp+20h] [rbp-38h]

  v1 = this;
  v2 = RBX::Humanoid::checkConstNamesModified();
  if ( !stru_29FB558.value )
    return v2;
  Player = RBX::Network::Replicator::getPlayer(this);
  if ( ptr[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(void *, RBX::Network::ClientReplicator *, boost::detail::sp_counted_base *))(*(_QWORD *)ptr[1] + 16LL))(
        ptr[1],
        this,
        Player.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 3, 1u) )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ptr[1] + 24LL))(ptr[1]);
    }
  }
  v22 = v2;
  v4 = 0;
  if ( ptr[0] )
  {
    v5 = *((_QWORD *)ptr[0] + 3);
    v6 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_15;
    v8 = *((_QWORD *)ptr[0] + 20);
    if ( v8 )
    {
      v9 = *(const RBX::Humanoid ****)(v8 + 72);
      if ( v9 )
      {
        v10 = *v9;
        v11 = v9[1];
        if ( *v9 != v11 )
        {
          do
          {
            v6 = *v10;
            if ( *v10 )
            {
              v12 = *((_QWORD *)v6 + 3);
              v13 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
                goto LABEL_15;
            }
            v10 += 2;
          }
          while ( v11 != v10 );
        }
      }
    }
  }
  v6 = 0;
LABEL_15:
  if ( this )
  {
    for ( i = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 11);
          i;
          i = (RBX::Network::ClientReplicator *)*((_QWORD *)i + 11) )
    {
      v1 = i;
    }
    v15 = *((_QWORD *)v1 + 3);
    v4 = 0;
    v16 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16
                                                                                              + 364) )
    {
      v17 = (const RBX::Workspace **)RBX::ServiceProvider::refByClass<RBX::Workspace>(v1);
      if ( v6 )
      {
        if ( *v17 )
        {
          Gravity = RBX::Workspace::getGravity(*v17);
          *(_OWORD *)ptr = 0;
          v24 = 0;
          RBX::Humanoid::getPrimitives(v6, (std::vector<RBX::Primitive *> *)ptr);
          if ( ptr[0] != ptr[1] )
          {
            v18 = (char *)ptr[0];
            do
            {
              v19 = *(_QWORD *)v18;
              if ( *(_QWORD *)(*(_QWORD *)v18 + 136LL) && *(_QWORD *)(v19 + 192) && *(float *)(v19 + 352) != Gravity )
                unk_2A3FC3C |= 0x80u;
              v18 += 8;
            }
            while ( ptr[1] != v18 );
          }
          if ( ptr[0] )
          {
            ptr[1] = ptr[0];
            operator delete(ptr[0]);
          }
          return v22;
        }
      }
    }
  }
  return v4;
}


// Address: 0xece2a0 | Name: _ZN3RBX7Network16ClientReplicator29shouldRateLimitTxRemoteEventsEPKNS_8InstanceERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS5_7VariantENS9_9allocatorISB_EEEE
bool __fastcall RBX::Network::ClientReplicator::shouldRateLimitTxRemoteEvents(
        RBX::Network::ClientReplicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *event,
        const RBX::Reflection::EventArguments *args)
{
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  bool specialRateLimitReached[10]; // [rsp+Eh] [rbp-Ah] BYREF

  *(_WORD *)specialRateLimitReached = 0;
  RBX::Network::Replicator::rateLimitChecks(this, instance, &specialRateLimitReached[1], specialRateLimitReached);
  if ( *(_WORD *)specialRateLimitReached && *((float *)this + 1850) != 0.0 && *((float *)this + 1849) != 0.0 )
  {
    v4 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 923);
    v5 = *((float *)this + 1849);
    v6 = *((float *)this + 1848) - (float)((float)(v5 / *((float *)this + 1850)) * v4);
    if ( v6 <= 0.0 )
    {
      *((_DWORD *)this + 1848) = 0;
      *((RBX::Time *)this + 923) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v5 = *((float *)this + 1849);
      v6 = 0.0;
    }
    v7 = v6 + 1.0;
    if ( v7 > v5 )
      return stru_29FB480.value;
    *((float *)this + 1848) = v7;
    *((RBX::Time *)this + 923) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  }
  return 0;
}


// Address: 0xecec20 | Name: _ZNSt3__17__sort4IRZN3RBX7Network16ClientReplicator10processTagENS2_11TagItemTypeEE3$_0PNS_4pairIPKNS1_10Reflection15ClassDescriptorEfEEEEjT0_SE_SE_SE_T_
__int64 __fastcall std::__sort4<RBX::Network::ClientReplicator::processTag(RBX::Network::TagItemType)::$_0 &,std::pair<RBX::Reflection::ClassDescriptor const*,float> *>(
        std::pair<const RBX::Reflection::ClassDescriptor *,float> *__x1,
        std::pair<const RBX::Reflection::ClassDescriptor *,float> *__x2,
        std::pair<const RBX::Reflection::ClassDescriptor *,float> *__x3,
        std::pair<const RBX::Reflection::ClassDescriptor *,float> *__x4,
        struct {_BYTE gap0;} *__c)
{
  float second; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  const RBX::Reflection::ClassDescriptor *v8; // r8
  __int64 result; // rax
  const RBX::Reflection::ClassDescriptor *first; // r8
  float v11; // xmm1_4
  float v12; // xmm2_4
  const RBX::Reflection::ClassDescriptor *v13; // r8
  float v14; // xmm1_4
  const RBX::Reflection::ClassDescriptor *v15; // r8
  float v16; // xmm0_4
  float v17; // xmm1_4
  const RBX::Reflection::ClassDescriptor *v18; // r8
  float v19; // xmm0_4
  float v20; // xmm1_4
  const RBX::Reflection::ClassDescriptor *v21; // rcx

  second = __x2->second;
  v6 = __x1->second;
  v7 = __x3->second;
  if ( second <= v6 )
  {
    result = 0;
    if ( v7 <= second )
    {
      second = __x3->second;
    }
    else
    {
      first = __x2->first;
      __x2->first = __x3->first;
      __x3->first = first;
      __x2->second = v7;
      __x3->second = second;
      v11 = __x2->second;
      v12 = __x1->second;
      result = 1;
      if ( v11 > v12 )
      {
        v13 = __x1->first;
        __x1->first = __x2->first;
        __x2->first = v13;
        __x1->second = v11;
        __x2->second = v12;
        second = __x3->second;
        result = 2;
      }
    }
  }
  else
  {
    v8 = __x1->first;
    if ( v7 <= second )
    {
      __x1->first = __x2->first;
      __x2->first = v8;
      __x1->second = second;
      __x2->second = v6;
      second = __x3->second;
      result = 1;
      if ( second <= v6 )
        goto LABEL_11;
      __x2->first = __x3->first;
      __x3->first = v8;
      __x2->second = second;
      __x3->second = v6;
      result = 2;
    }
    else
    {
      __x1->first = __x3->first;
      __x3->first = v8;
      __x1->second = v7;
      __x3->second = v6;
      result = 1;
    }
    second = v6;
  }
LABEL_11:
  v14 = __x4->second;
  if ( v14 > second )
  {
    v15 = __x3->first;
    __x3->first = __x4->first;
    __x4->first = v15;
    __x3->second = v14;
    __x4->second = second;
    v16 = __x3->second;
    v17 = __x2->second;
    if ( v16 <= v17 )
    {
      return (unsigned int)(result + 1);
    }
    else
    {
      v18 = __x2->first;
      __x2->first = __x3->first;
      __x3->first = v18;
      __x2->second = v16;
      __x3->second = v17;
      v19 = __x2->second;
      v20 = __x1->second;
      if ( v19 <= v20 )
      {
        return (unsigned int)(result + 2);
      }
      else
      {
        v21 = __x1->first;
        __x1->first = __x2->first;
        __x2->first = v21;
        __x1->second = v19;
        __x2->second = v20;
        return (unsigned int)(result + 3);
      }
    }
  }
  return result;
}


// Address: 0xed08c0 | Name: j__ZdlPv_93
// attributes: thunk
void __fastcall operator delete(RBX::Network::ClientReplicator::RequestCharacterItem *this)
{
  _ZdlPv(this);
}


// Address: 0xed08d0 | Name: _ZN3RBX7Network16ClientReplicator20RequestCharacterItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::ClientReplicator::RequestCharacterItem::write(
        RBX::Network::ClientReplicator::RequestCharacterItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  __int64 v2; // rax
  __int64 v3; // r14
  int v4; // ebp
  RBX::DataModel *v5; // rax
  std::string *SpawnName; // rax
  RBX::Network::Replicator *replicator; // rsi
  unsigned __int8 v8; // bp
  const char *v9; // rbx
  const char *v10; // rcx
  std::runtime_error *exception; // r14
  unsigned __int8 inByteArray[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v14; // [rsp+18h] [rbp-50h]
  RBX::Guid outByteArray[2]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  int v17[2]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 328LL))(this->replicator);
  if ( !v2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Attempting to send a Character request without a local Player");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = v2;
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRequestCharacter);
  v4 = unk_2A2C87C;
  v5 = RBX::DataModel::get((RBX::Instance *)this->replicator);
  *(_DWORD *)inByteArray = v4 | RBX::DataModel::allHackFlagsOredTogether(v5);
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, (unsigned __int8 *)outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  SpawnName = RBX::TeleportService::GetSpawnName();
  RBX::Network::NetworkStream::writeString(bitStream, SpawnName);
  RBX::Network::IdSerializer::serializeId(
    (RBX::Network::IdSerializer *)this->replicator,
    bitStream,
    (const RBX::Instance *)v3);
  replicator = this->replicator;
  if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 131LL) )
  {
    *(_QWORD *)v17 = *(_QWORD *)(v3 + 48);
    RBX::Network::RakNetAddressToString(
      (RBX::Network *)inByteArray,
      (const RakNet::SystemAddress *)((char *)replicator + 200),
      1,
      124);
    v8 = inByteArray[0];
    v9 = (const char *)v14;
    RBX::Guid::readableString(outByteArray, (int)v17);
    if ( (v8 & 1) == 0 )
      v9 = (const char *)&inByteArray[1];
    if ( (outByteArray[0].scope.peerId.peerId & 1) != 0 )
      v10 = (const char *)ptr;
    else
      v10 = (char *)outByteArray + 1;
    RBX::StandardOut::printf(MESSAGE_SENSITIVE, "%s: Requesting character for %s", v9, v10);
    if ( (outByteArray[0].scope.peerId.peerId & 1) != 0 )
      operator delete(ptr);
    if ( (inByteArray[0] & 1) != 0 )
      operator delete(v14);
  }
  return 1;
}


// Address: 0xed0b10 | Name: j__ZdlPv_94
// attributes: thunk
void __fastcall operator delete(RBX::Network::ClientReplicator::ClientCapacityUpdateItem *this)
{
  _ZdlPv(this);
}


// Address: 0xed0b20 | Name: _ZN3RBX7Network16ClientReplicator24ClientCapacityUpdateItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::ClientReplicator::ClientCapacityUpdateItem::write(
        RBX::Network::ClientReplicator::ClientCapacityUpdateItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  unsigned __int8 v3[2]; // [rsp+2h] [rbp-26h] BYREF
  unsigned __int8 inByteArray[6]; // [rsp+4h] [rbp-24h] BYREF
  unsigned __int8 v5[2]; // [rsp+Ah] [rbp-1Eh] BYREF
  unsigned __int8 outByteArray[28]; // [rsp+Ch] [rbp-1Ch] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeUpdateClientQuota);
  *(_DWORD *)inByteArray = this->numInstanceDiff;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  *(_WORD *)v3 = this->maxRegionRadius;
  RBX::Network::NetworkStream::ReverseBytes(v3, v5, 2u);
  RBX::Network::NetworkStream::writeBytes(bitStream, v5, 2u);
  return 1;
}


// Address: 0xed2d30 | Name: _ZN3RBX7Network25CFrameAcknowledgementItemD2Ev
void __fastcall RBX::Network::CFrameAcknowledgementItem::~CFrameAcknowledgementItem(
        RBX::Network::CFrameAcknowledgementItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Item = (int (**)(void))off_2880C28;
  pi = this->instance.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xed2d70 | Name: _ZN3RBX7Network25CFrameAcknowledgementItemD0Ev
void __fastcall RBX::Network::CFrameAcknowledgementItem::~CFrameAcknowledgementItem(
        RBX::Network::CFrameAcknowledgementItem *this)
{
  boost::detail::sp_counted_base *pi; // r14
  _QWORD *v2; // rax

  this->_vptr$Item = (int (**)(void))off_2880C28;
  pi = this->instance.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = (_QWORD *)**((_QWORD **)this - 1);
  *((_QWORD *)this - 1) = *v2;
  *v2 = (char *)this - 8;
}


// Address: 0xed2de0 | Name: _ZN3RBX7Network25CFrameAcknowledgementItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::CFrameAcknowledgementItem::write(
        RBX::Network::CFrameAcknowledgementItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  unsigned __int8 inByteArray[2]; // [rsp+Ch] [rbp-1Ch] BYREF
  unsigned __int8 outByteArray[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeCFrameAcknowledgement);
  RBX::Network::IdSerializer::serializeId(
    (RBX::Network::IdSerializer *)this->client,
    bitStream,
    (const RBX::Instance *)this->instance.px);
  *(_WORD *)inByteArray = this->propertyId;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
  (*(void (__fastcall **)(RBX::Network::ClientReplicator *, RBX::Network::NetworkStream *, boost::shared_ptr<const RBX::PartInstance>::element_type *, _QWORD, _QWORD))(*(_QWORD *)this->client + 608LL))(
    this->client,
    bitStream,
    this->instance.px,
    this->propertyId,
    0);
  return 1;
}


// Address: 0xed4640 | Name: _ZN3RBX7Network16ClientReplicator15ClientStatsItemC2ERKN5boost10shared_ptrIKS1_EE
void __fastcall RBX::Network::ClientReplicator::ClientStatsItem::ClientStatsItem(
        RBX::Network::ClientReplicator::ClientStatsItem *this,
        const boost::shared_ptr<const RBX::Network::ClientReplicator> *replicator)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v4; // rbx
  boost::shared_ptr<const RBX::Network::Replicator>::element_type *px; // rsi
  boost::shared_ptr<RBX::Stats::Item> ChildItem; // rax
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<const RBX::Network::Replicator>::element_type *v8; // rsi
  boost::shared_ptr<RBX::Stats::Item> BoundChild; // rax
  volatile signed __int32 *v10; // rbx
  boost::shared_ptr<RBX::Stats::Item> v11; // rax
  volatile signed __int32 *v12; // rbx
  boost::shared_ptr<RBX::Stats::Item> v13; // rax
  volatile signed __int32 *v14; // rbx
  boost::shared_ptr<RBX::Stats::Item> v15; // rax
  volatile signed __int32 *v16; // rbx
  boost::shared_ptr<RBX::Stats::Item> v17; // rax
  volatile signed __int32 *v18; // rbx
  boost::shared_ptr<RBX::Stats::Item> v19; // rax
  volatile signed __int32 *v20; // rbx
  boost::shared_ptr<RBX::Stats::Item> v21; // rax
  volatile signed __int32 *v22; // rbx
  boost::shared_ptr<RBX::Stats::Item> v23; // rax
  volatile signed __int32 *v24; // rbx
  boost::detail::sp_counted_base *v25; // rbx
  __int128 v26; // [rsp+0h] [rbp-88h]
  RBX::Stats::Item *v27[2]; // [rsp+10h] [rbp-78h]
  boost::shared_ptr<const RBX::Network::Replicator> v28; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v29; // [rsp+38h] [rbp-50h]
  volatile signed __int32 *v30; // [rsp+48h] [rbp-40h]
  volatile signed __int32 *v31; // [rsp+58h] [rbp-30h]
  volatile signed __int32 *v32; // [rsp+68h] [rbp-20h]

  v28.px = replicator->px;
  pi = replicator->pn.pi_;
  v28.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::Network::Replicator::Stats::Stats(this, &v28);
  v4 = v28.pn.pi_;
  if ( v28.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  *(_QWORD *)this = off_2880DF8;
  *((_OWORD *)this + 61) = 0;
  *((_OWORD *)this + 60) = 0;
  *((_OWORD *)this + 59) = 0;
  *((_OWORD *)this + 58) = 0;
  *((_OWORD *)this + 57) = 0;
  RBX::Stats::Item::createChildItem(this, "PropSync");
  px = v28.px;
  ChildItem = RBX::Stats::Item::createChildItem((RBX::Stats::Item *)v28.px, "ItemCount");
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 115);
  *((_OWORD *)this + 57) = *(_OWORD *)v27;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const RBX::Network::Replicator>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        px,
        ChildItem.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = v28.px;
  BoundChild = RBX::Stats::Item::createBoundChildItem<unsigned int>(
                 (RBX::Stats::Item *)v28.px,
                 "AckCount",
                 (const unsigned int *)replicator->px + 7676);
  v10 = v32;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const RBX::Network::Replicator>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        v8,
        BoundChild.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  RBX::Stats::Item::createChildItem(this, "Received Stream Data");
  v11 = RBX::Stats::Item::createBoundChildItem<double,double>(
          0,
          "AvgReadTimePerItem",
          (const RBX::RunningAverage<double,double> *)((char *)replicator->px + 30952));
  v12 = v31;
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        0,
        v11.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = RBX::Stats::Item::createBoundChildItem<double,double>(
          0,
          "AvgInstancesPerItem",
          (const RBX::RunningAverage<double,double> *)((char *)replicator->px + 30896));
  v14 = v30;
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        0,
        v13.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = RBX::Stats::Item::createBoundChildItem<int,double>(
          0,
          "RequestedInstanceAvg",
          (const RBX::RunningAverage<int,double> *)((char *)replicator->px + 31112));
  v16 = v29;
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        0,
        v15.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = RBX::Stats::Item::createChildItem(0, "PendingRequestCount");
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 117);
  *((_OWORD *)this + 58) = v26;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
        v18,
        0,
        v17.pn.pi_);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = RBX::Stats::Item::createChildItem(0, "NumRegionsToGC");
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 119);
  *((_OWORD *)this + 59) = 0;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
        v20,
        0,
        v19.pn.pi_);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = RBX::Stats::Item::createChildItem(0, "GCDistance");
  v22 = (volatile signed __int32 *)*((_QWORD *)this + 121);
  *((_OWORD *)this + 60) = 0;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
        v22,
        0,
        v21.pn.pi_);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = RBX::Stats::Item::createChildItem(0, "NumRegions");
  v24 = (volatile signed __int32 *)*((_QWORD *)this + 123);
  *((_OWORD *)this + 61) = 0;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
        v24,
        0,
        v23.pn.pi_);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  v25 = v28.pn.pi_;
  if ( v28.pn.pi_ && !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, _QWORD, boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base
     + 2))(
      v25,
      0,
      v23.pn.pi_);
    if ( !_InterlockedSub(&v25->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
  }
}


// Address: 0xed5870 | Name: _ZN3RBX7Network16ClientReplicator15ClientStatsItemD2Ev
void __fastcall RBX::Network::ClientReplicator::ClientStatsItem::~ClientStatsItem(
        RBX::Network::ClientReplicator::ClientStatsItem *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx

  *(_QWORD *)this = off_2880DF8;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 123);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 121);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 119);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 117);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 115);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::Network::Replicator::Stats::~Stats(this);
}


// Address: 0xed59a0 | Name: _ZN3RBX7Network16ClientReplicator15ClientStatsItemD0Ev
void __fastcall RBX::Network::ClientReplicator::ClientStatsItem::~ClientStatsItem(
        RBX::Network::ClientReplicator::ClientStatsItem *this)
{
  RBX::Network::ClientReplicator::ClientStatsItem::~ClientStatsItem(this);
  operator delete(this);
}


// Address: 0xed5a10 | Name: _ZN3RBX7Network16ClientReplicator15ClientStatsItem6updateEv
void __fastcall RBX::Network::ClientReplicator::ClientStatsItem::update(
        RBX::Network::ClientReplicator::ClientStatsItem *this)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r15
  RBX::Stats::Item *v6; // rdi
  RBX::Stats::Item *v7; // rdi
  RBX::Stats::Item *v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  RBX::Stats::Item *v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  RBX::Stats::Item *v14; // r14
  RBX::Network::ClientReplicator::GCJob *v15; // rdi
  int NumRegions; // eax
  int value[2]; // [rsp+8h] [rbp-20h] BYREF

  RBX::Network::Replicator::Stats::update(this);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 111);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *((_QWORD *)this + 110);
        _InterlockedAdd(v2 + 2, 1u);
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        if ( v5 )
        {
          v6 = (RBX::Stats::Item *)*((_QWORD *)this + 116);
          value[0] = *(_DWORD *)(v5 + 31256) - *(_DWORD *)(v5 + 31260);
          RBX::Stats::Item::formatValue<int>(v6, value);
          v7 = (RBX::Stats::Item *)*((_QWORD *)this + 114);
          *(_QWORD *)value = *(_QWORD *)(v5 + 30608);
          RBX::Stats::Item::formatValue<unsigned long>(v7, (const unsigned __int64 *)value);
          v8 = (RBX::Stats::Item *)*((_QWORD *)this + 118);
          v9 = *(_QWORD *)(v5 + 30880);
          if ( v9 )
            v10 = *(_DWORD *)(v9 + 644);
          else
            v10 = 0;
          value[0] = v10;
          RBX::Stats::Item::formatValue<int>(v8, value);
          v11 = (RBX::Stats::Item *)*((_QWORD *)this + 120);
          v12 = *(_QWORD *)(v5 + 30880);
          if ( v12 )
            v13 = *(__int16 *)(v12 + 668);
          else
            v13 = 0;
          value[0] = v13;
          RBX::Stats::Item::formatValue<int>(v11, value);
          v14 = (RBX::Stats::Item *)*((_QWORD *)this + 122);
          v15 = *(RBX::Network::ClientReplicator::GCJob **)(v5 + 30880);
          if ( v15 )
            NumRegions = RBX::Network::ClientReplicator::GCJob::getNumRegions(v15);
          else
            NumRegions = 0;
          value[0] = NumRegions;
          RBX::Stats::Item::formatValue<int>(v14, value);
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0xeda300 | Name: _GLOBAL__sub_I_ClientReplicator.cpp
void __cdecl GLOBAL__sub_I_ClientReplicator_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  __int64 v2; // r9
  unsigned __int64 v3; // [rsp+10h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v4; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8

  qword_29FB3D0 = (__int64)boost::system::generic_category();
  qword_29FB3D8 = (__int64)boost::system::generic_category();
  qword_29FB3E0 = (__int64)boost::system::system_category();
  qword_29FB3E8 = 0x400000004LL;
  dword_29FB3F0 = 4;
  qword_29FB3F4 = 0x600000006LL;
  dword_29FB3FC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FB400);
  *(_QWORD *)&xmmword_29FB420 = -1;
  WORD4(xmmword_29FB420) = -1;
  xmmword_29FB430 = 0;
  qword_29FB440 = 0;
  qword_29FB440 = (__int64)operator new(0x30u);
  xmmword_29FB430 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FB440, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FB430, &dso_handle);
  dword_29FB448 = FLog::RegisterInt("ClientInstanceQuotaCap", &dword_284AE48, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB44C = FLog::RegisterInt("ClientInstanceQuotaInitial", &dword_284AE58, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB454 = FLog::RegisterLogGroup("PartStreamingRequests", &byte_29FB450, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB458 = FLog::RegisterInt("TimePermyriad", &dword_284AE70, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB460.value = 0;
  stru_29FB460.name = "ClientJoinProcessToEventIngest";
  dword_29FB470 = FLog::RegisterFlag("ClientJoinProcessToEventIngest", &stru_29FB460, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB478 = FLog::RegisterInt(
                    "ClientJoinProcessPositiveSamplesThousandths",
                    &dword_29FB474,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB480.value = 0;
  stru_29FB480.name = "TxRlEn";
  dword_29FB490 = FLog::RegisterFlag("TxRlEn", &stru_29FB480, FastVarType::FASTVARTYPE_STATIC);
  dword_29FB498 = FLog::RegisterInt(
                    "DebugClientSvrProfilerFramesOverride",
                    &dword_29FB494,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB4A0 = FLog::RegisterInt(
                    "DebugClientSvrProfilerCaptTimeOverride",
                    &dword_29FB49C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB4A8.value = 0;
  stru_29FB4A8.name = "EnableRemoteProfilingForDevConsole";
  dword_29FB4B8 = FLog::RegisterFlag(
                    "EnableRemoteProfilingForDevConsole",
                    &stru_29FB4A8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB4C0.value = 0;
  stru_29FB4C0.name = "IfYouDidntKnowNowYouKnow";
  dword_29FB4D0 = FLog::RegisterFlag("IfYouDidntKnowNowYouKnow", &stru_29FB4C0, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB4D8.value = 0;
  stru_29FB4D8.name = "GCReducesQuota2";
  dword_29FB4E8 = FLog::RegisterFlag("GCReducesQuota2", &stru_29FB4D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB4EC = FLog::RegisterInt(
                    "GCMinimumDeletionRateForNonZeroClientInstanceQuota",
                    &dword_284AEC0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB4F0 = FLog::RegisterInt("GCReducesQuotaCriticalPercent", &dword_284AED0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB4F4 = FLog::RegisterInt("GCReducesQuotaPercent", &dword_284AEE0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB4F8.value = 0;
  stru_29FB4F8.name = "CLI30496";
  dword_29FB508 = FLog::RegisterFlag("CLI30496", &stru_29FB4F8, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB510.value = 0;
  stru_29FB510.name = "CLI30497S";
  dword_29FB520 = FLog::RegisterFlag("CLI30497S", &stru_29FB510, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB528.value = 0;
  stru_29FB528.name = "CLI30497H";
  dword_29FB538 = FLog::RegisterFlag("CLI30497H", &stru_29FB528, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB540.value = 0;
  stru_29FB540.name = "CLI30497";
  dword_29FB550 = FLog::RegisterFlag("CLI30497", &stru_29FB540, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB558.value = 0;
  stru_29FB558.name = "SkipLowResFix2";
  dword_29FB568 = FLog::RegisterFlag("SkipLowResFix2", &stru_29FB558, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4.isDeprecated = 0;
  v4.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_29FB570,
    DescriptorPtr,
    "RequestRCCProfilerData",
    RBX::Security::Permissions::RobloxScript,
    v4);
  qword_29FB570[0] = &off_2880AA8;
  qword_29FB5D8 = (__int64)RBX::Network::ClientReplicator::requestProfilerData;
  xmmword_29FB5E0 = 0;
  qword_29FB5F0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Network::ClientReplicator,void ()(int,int),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Network::ClientReplicator,void (int,int),2> *)qword_29FB570,
    "frameRate",
    "timeFrame");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Network::ClientReplicator,void ()(int,int),2>::~BoundFuncDesc,
    qword_29FB570,
    &dso_handle);
  v1 = Class_getDescriptorPtr(0);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_29FB5F8,
    v1,
    "RequestServerStats",
    RBX::Security::Permissions::RobloxScript,
    v5);
  qword_29FB5F8[0] = &off_2880B18;
  qword_29FB660 = (__int64)RBX::Network::ClientReplicator::requestServerStats;
  xmmword_29FB668 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Network::ClientReplicator,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Network::ClientReplicator,void (bool),1> *)qword_29FB5F8,
    "request");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Network::ClientReplicator,void ()(bool),1>::~BoundFuncDesc,
    qword_29FB5F8,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::Network::ClientReplicator,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::Network::ClientReplicator::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Network::ClientReplicator,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::Network::ClientReplicator::*> *)&unk_284AF18,
    (rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)"traitsIcEEED0Ev",
    "StatsReceived",
    "stats",
    RBX::Security::Permissions::RobloxScript,
    v2,
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_284AF18, &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::Network::ClientReplicator,void ()(bool,std::string),rbx::signal<void ()(bool,std::string)>,rbx::signal<void ()(bool,std::string)> RBX::Network::ClientReplicator::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Network::ClientReplicator,void (bool,std::string),rbx::signal<void (bool,std::string)>,rbx::signal<void (bool,std::string)> RBX::Network::ClientReplicator::*> *)&unk_284AF80,
    (rbx::signal<void (bool,std::string)> *)"EEED0Ev",
    "RCCProfilerDataComplete",
    "success",
    "message",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_284AF80, &dso_handle);
}


