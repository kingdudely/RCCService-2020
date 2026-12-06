// Address: 0xfd97d0 | Name: _ZN3RBX7Network16ServerReplicator15createStatsItemEv
_OWORD *__fastcall RBX::Network::ServerReplicator::createStatsItem(_OWORD *a1, RBX::Network::ServerReplicator *this)
{
  boost::shared_ptr<RBX::Network::ServerReplicator::ServerStatsItem> v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::Network::ServerReplicator> args; // [rsp+18h] [rbp-20h] BYREF

  RBX::shared_from<RBX::Network::ServerReplicator>(this);
  v2 = RBX::Creatable<RBX::Instance>::create<RBX::Network::ServerReplicator::ServerStatsItem,boost::shared_ptr<RBX::Network::ServerReplicator>>(&args);
  *a1 = v5;
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Network::ServerReplicator> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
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


// Address: 0xfd9890 | Name: _ZNK3RBX7Network16ServerReplicator21canUseProtocolVersionEi
bool __fastcall RBX::Network::ServerReplicator::canUseProtocolVersion(
        const RBX::Network::ServerReplicator *this,
        int protocolVersion)
{
  return *((_DWORD *)this + 7725) == 0 || *((_DWORD *)this + 7725) >= protocolVersion;
}


// Address: 0xfd98b0 | Name: _ZN3RBX7Network16ServerReplicatorC2ENS0_10Replicator18ReplicatorPeerInfoEPNS0_6ServerEPNS_15NetworkSettingsE
void __fastcall RBX::Network::ServerReplicator::ServerReplicator(
        RBX::Network::ServerReplicator *this,
        RBX::Network::Replicator::ReplicatorPeerInfo *server,
        RBX::NetworkSettings *networkSettings,
        RBX::NetworkSettings *a4)
{
  bool v5; // al
  __m128i v6; // xmm1
  RBX::Network::NetworkFilter **v7; // r15
  float v8; // xmm2_4
  RBX::Network::NetworkFilter *v9; // r13
  RBX::Network::NetworkFilter *v10; // rbx
  bool v11; // [rsp+Fh] [rbp-59h] BYREF
  _BYTE args[24]; // [rsp+10h] [rbp-58h] BYREF
  char *v13; // [rsp+28h] [rbp-40h]
  RBX::NetworkSettings *v14; // [rsp+30h] [rbp-38h] BYREF

  v14 = a4;
  v5 = stru_29FF990.value && *((_DWORD *)networkSettings + 734) == 2;
  v11 = v5;
  *(_QWORD *)args = RBX::Network::Server::getMegaReplicator(networkSettings);
  RBX::Described<RBX::Network::ServerReplicator,RBX::Network::Replicator>::Described<RBX::Network::Replicator::ReplicatorPeerInfo &,RBX::NetworkSettings *&,bool,RBX::Network::MegaReplicator *>(
    this,
    server,
    &v14,
    &v11,
    (RBX::Network::MegaReplicator **)args);
  *(_QWORD *)this = off_28892F0;
  *((_QWORD *)this + 18) = off_2889848;
  *(__m128i *)((char *)this + 168) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2889920,
                                       (__m128i)(unsigned __int64)off_2889950);
  *((_DWORD *)this + 7646) = server->remotePeerId.peerId;
  *((_QWORD *)this + 3824) = 0x4000000000000000LL;
  *((_BYTE *)this + 30600) = 0;
  *((_OWORD *)this + 1913) = 0x10u;
  *((_DWORD *)this + 7656) = 1065353216;
  v6 = 0;
  *(_OWORD *)((char *)this + 30680) = 0;
  *(_OWORD *)((char *)this + 30664) = 0;
  *(_OWORD *)((char *)this + 30648) = 0;
  *(_OWORD *)((char *)this + 30632) = 0;
  *((_DWORD *)this + 7674) = 0;
  *((_DWORD *)this + 7678) = 0;
  *((_QWORD *)this + 3840) = 0x4000000000000000LL;
  *((_BYTE *)this + 30728) = 0;
  *((_OWORD *)this + 1921) = 0x10u;
  *((_DWORD *)this + 7688) = 1065353216;
  *(_OWORD *)((char *)this + 30808) = 0;
  *(_OWORD *)((char *)this + 30792) = 0;
  *(_OWORD *)((char *)this + 30776) = 0;
  *(_OWORD *)((char *)this + 30760) = 0;
  *((_DWORD *)this + 7706) = 0;
  v7 = (RBX::Network::NetworkFilter **)((char *)this + 30840);
  *(_OWORD *)((char *)this + 30884) = 0;
  *(_OWORD *)((char *)this + 30872) = 0;
  *(_OWORD *)((char *)this + 30856) = 0;
  *(_OWORD *)((char *)this + 30840) = 0;
  *((_DWORD *)this + 7725) = 36;
  *((RBX::Time *)this + 3863) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 3864) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v13 = (char *)this + 30920;
  RBX::Analytics::InfluxDb::Points::Points((RBX::Network::ServerReplicator *)((char *)this + 30920), -1);
  *((_BYTE *)this + 31000) = 0;
  *((_OWORD *)this + 1939) = 0;
  *((_OWORD *)this + 1938) = 0;
  *((_QWORD *)this + 3880) = networkSettings;
  *((_QWORD *)this + 3881) = 0;
  *((_DWORD *)this + 7764) = 0;
  *((_BYTE *)this + 31060) = 1;
  *((_BYTE *)this + 31069) = 0;
  *(_QWORD *)((char *)this + 31061) = 0;
  *((_WORD *)this + 15535) = 1;
  *((_BYTE *)this + 31072) = 0;
  *(_OWORD *)((char *)this + 31144) = 0;
  *(_OWORD *)((char *)this + 31128) = 0;
  *(_OWORD *)((char *)this + 31112) = 0;
  *(_OWORD *)((char *)this + 31096) = 0;
  *(_OWORD *)((char *)this + 31080) = 0;
  *((_QWORD *)this + 3895) = 0;
  *((_QWORD *)this + 3896) = 0x3FA999999999999ALL;
  *((_DWORD *)this + 7794) = 0;
  *((_OWORD *)this + 1949) = 0;
  *((_BYTE *)this + 31200) = 1;
  *(_OWORD *)((char *)this + 31208) = 0;
  *((_QWORD *)this + 3903) = 0x3FA999999999999ALL;
  *((_DWORD *)this + 7808) = 0;
  *(_OWORD *)((char *)this + 31240) = 0;
  *((_BYTE *)this + 31256) = 1;
  *((_OWORD *)this + 1954) = 0;
  *((_QWORD *)this + 3910) = 0x3FA999999999999ALL;
  *((_DWORD *)this + 7822) = 0;
  *((_OWORD *)this + 1956) = 0;
  *((_BYTE *)this + 31312) = 1;
  *((_DWORD *)this + 7830) = 0;
  *((_OWORD *)this + 1959) = 0;
  *((_OWORD *)this + 1958) = 0;
  *((_QWORD *)this + 3920) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 7844) = 0;
  *(_OWORD *)((char *)this + 31384) = 0;
  *((_QWORD *)this + 3925) = 0;
  *(_OWORD *)((char *)this + 31441) = 0;
  *(_OWORD *)((char *)this + 31432) = 0;
  *(float *)v6.m128i_i32 = (float)dword_29FFE7C;
  v8 = (float)dword_284F2D0;
  *((RBX::Time *)this + 3933) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 7868) = 0;
  *((float *)this + 7869) = v8;
  *((_DWORD *)this + 7870) = _mm_cvtsi128_si32(v6);
  *((_DWORD *)this + 7872) = 0;
  *(_QWORD *)&args[16] = 0;
  args[0] = 32;
  *(__m128i *)&args[1] = _mm_loadu_si128((const __m128i *)"ServerReplicator");
  (*(void (__fastcall **)(RBX::Network::ServerReplicator *, _BYTE *))(*(_QWORD *)this + 112LL))(this, args);
  if ( (args[0] & 1) != 0 )
    operator delete(*(void **)&args[16]);
  v9 = (RBX::Network::NetworkFilter *)operator new(8u);
  RBX::Network::NetworkFilter::NetworkFilter(v9, this);
  v10 = *v7;
  *v7 = v9;
  if ( v10 )
  {
    RBX::Network::NetworkFilter::~NetworkFilter(v10);
    operator delete(v10);
  }
  *((_BYTE *)this + 29464) = 0;
  *((_QWORD *)this + 657) = *((_QWORD *)this + 3863);
  if ( (int)(RBX::globalRand() % 0x186A0) < dword_29FD9EC && *((_DWORD *)networkSettings + 734) != 2 )
    *((_BYTE *)this + 29528) = 1;
}


// Address: 0xfda120 | Name: _ZN3RBX7Network16ServerReplicatorD2Ev
void __fastcall RBX::Network::ServerReplicator::~ServerReplicator(RBX::Network::ServerReplicator *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  void *v13; // rbx
  _QWORD *v14; // r14
  __int64 v15; // r12
  void **v16; // rbx
  _QWORD *v17; // r14
  __int64 v18; // rbx
  _QWORD *v19; // rdi

  *(_QWORD *)this = off_28892F0;
  *((_QWORD *)this + 18) = off_2889848;
  *(__m128i *)((char *)this + 168) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2889920,
                                       (__m128i)(unsigned __int64)off_2889950);
  if ( *((_BYTE *)this + 29528) )
    RBX::Network::Replicator::sendStatsToEventIngest(this);
  v2 = (void *)*((_QWORD *)this + 3929);
  if ( v2 )
  {
    *((_QWORD *)this + 3930) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 3923);
  if ( v3 )
  {
    *((_QWORD *)this + 3924) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 3916);
  if ( v4 )
  {
    *((_QWORD *)this + 3917) = v4;
    operator delete(v4);
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 3909);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 3902);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 3895);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( (*((_BYTE *)this + 31120) & 1) != 0 )
    operator delete(*((void **)this + 3892));
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (*((_BYTE *)this + 31080) & 1) != 0 )
    operator delete(*((void **)this + 3887));
  boost::scoped_ptr<boost::thread>::~scoped_ptr((boost::scoped_ptr<boost::thread> *)this + 3881);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 3879);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 3877);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Network::ServerReplicator *)((char *)this + 30920));
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 3861);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 3857);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = (void *)*((_QWORD *)this + 3855);
  if ( v13 )
  {
    RBX::Network::NetworkFilter::~NetworkFilter(*((RBX::Network::NetworkFilter **)this + 3855));
    operator delete(v13);
  }
  std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::Sync::AttributeKey const*>>::~queue((std::queue<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *>> *)((char *)this + 30776));
  v14 = (_QWORD *)*((_QWORD *)this + 3846);
  if ( v14 )
  {
    if ( *((_QWORD *)this + 3843) )
    {
      v15 = *((_QWORD *)this + 3842);
      v16 = (void **)v14[v15];
      do
      {
        v14[v15] = *v16;
        if ( ((_BYTE)v16[2] & 1) != 0 )
          operator delete(v16[4]);
        operator delete(v16);
        --*((_QWORD *)this + 3843);
        v16 = (void **)v14[v15];
      }
      while ( v16 );
      v14 = (_QWORD *)*((_QWORD *)this + 3846);
    }
    operator delete(v14);
    *(_OWORD *)((char *)this + 30760) = 0;
  }
  std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>>::~queue((std::queue<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>> *)((char *)this + 30648));
  v17 = (_QWORD *)*((_QWORD *)this + 3830);
  if ( v17 )
  {
    if ( *((_QWORD *)this + 3827) )
    {
      v18 = *((_QWORD *)this + 3826);
      v19 = (_QWORD *)v17[v18];
      do
      {
        v17[v18] = *v19;
        operator delete(v19);
        --*((_QWORD *)this + 3827);
        v19 = (_QWORD *)v17[v18];
      }
      while ( v19 );
      v17 = (_QWORD *)*((_QWORD *)this + 3830);
    }
    operator delete(v17);
    *(_OWORD *)((char *)this + 30632) = 0;
  }
  RBX::Network::Replicator::~Replicator(this);
}


// Address: 0xfda5b0 | Name: _ZThn144_N3RBX7Network16ServerReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::ServerReplicator::~ServerReplicator(
        RBX::Network::ServerReplicator *this)
{
  RBX::Network::ServerReplicator::~ServerReplicator((RBX::Network::ServerReplicator *)((char *)this - 144));
}


// Address: 0xfda5c0 | Name: _ZThn168_N3RBX7Network16ServerReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::ServerReplicator::~ServerReplicator(
        RBX::Network::ServerReplicator *this)
{
  RBX::Network::ServerReplicator::~ServerReplicator((RBX::Network::ServerReplicator *)((char *)this - 168));
}


// Address: 0xfda5d0 | Name: _ZThn176_N3RBX7Network16ServerReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::ServerReplicator::~ServerReplicator(
        RBX::Network::ServerReplicator *this)
{
  RBX::Network::ServerReplicator::~ServerReplicator((RBX::Network::ServerReplicator *)((char *)this - 176));
}


// Address: 0xfda5e0 | Name: _ZN3RBX7Network16ServerReplicatorD0Ev
void __fastcall RBX::Network::ServerReplicator::~ServerReplicator(RBX::Network::ServerReplicator *this)
{
  RBX::Network::ServerReplicator::~ServerReplicator(this);
  operator delete(this);
}


// Address: 0xfda600 | Name: _ZThn144_N3RBX7Network16ServerReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::ServerReplicator::~ServerReplicator(
        RBX::Network::ServerReplicator *this)
{
  RBX::Network::ServerReplicator::~ServerReplicator((RBX::Network::ServerReplicator *)((char *)this - 144));
  operator delete((char *)this - 144);
}


// Address: 0xfda620 | Name: _ZThn168_N3RBX7Network16ServerReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::ServerReplicator::~ServerReplicator(
        RBX::Network::ServerReplicator *this)
{
  RBX::Network::ServerReplicator::~ServerReplicator((RBX::Network::ServerReplicator *)((char *)this - 168));
  operator delete((char *)this - 168);
}


// Address: 0xfda640 | Name: _ZThn176_N3RBX7Network16ServerReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::ServerReplicator::~ServerReplicator(
        RBX::Network::ServerReplicator *this)
{
  RBX::Network::ServerReplicator::~ServerReplicator((RBX::Network::ServerReplicator *)((char *)this - 176));
  operator delete((char *)this - 176);
}


// Address: 0xfda660 | Name: _ZN3RBX7Network16ServerReplicator43readPlayerFocusInstantAndSimulationRegion3dERNS_22Region3SimulationSpace21Region3SimulationCellE
const RBX::Instance *__fastcall RBX::Network::ServerReplicator::readPlayerFocusInstantAndSimulationRegion3d(
        RBX::Network::ServerReplicator *this,
        RBX::Region3SimulationSpace::Region3SimulationCell *simulationCell3d)
{
  const RBX::Player *v2; // rax
  const RBX::Player *v3; // rbx
  const RBX::Instance *result; // rax
  RBX::CoordinateFrame v5; // [rsp+0h] [rbp-48h] BYREF

  v2 = (const RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 328LL))(this);
  if ( !v2 )
    return 0;
  v3 = v2;
  *(_OWORD *)&v5.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v5.rotation.elt[1][1] = 0x3F800000u;
  v5.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v5.translation.x, (__m128)0LL);
  v5.translation.z = 0.0;
  result = RBX::Player::getReplicationFocusCFrame2(v2, &v5);
  if ( !result )
    return 0;
  simulationCell3d->point = v5.translation;
  simulationCell3d->radius = *((float *)v3 + 124);
  return result;
}


// Address: 0xfda6e0 | Name: _ZN3RBX7Network26getMechanismRootMovingPartEPNS_12PartInstanceE
RBX::PartInstance *__fastcall RBX::Network::getMechanismRootMovingPart(RBX::PartInstance *part)
{
  RBX::Primitive *RootMovingPrimitive; // rdi

  RootMovingPrimitive = RBX::Mechanism::getRootMovingPrimitive(part->primitive.px);
  return RBX::PartInstance::fromPrimitive(RootMovingPrimitive);
}


// Address: 0xfda700 | Name: _ZN3RBX7Network31getConstMechanismRootMovingPartEPKNS_12PartInstanceE
const RBX::PartInstance *__fastcall RBX::Network::getConstMechanismRootMovingPart(const RBX::PartInstance *part)
{
  const RBX::Primitive *ConstRootMovingPrimitive; // rdi

  ConstRootMovingPrimitive = RBX::Mechanism::getConstRootMovingPrimitive(part->primitive.px);
  return RBX::PartInstance::fromConstPrimitive(ConstRootMovingPrimitive);
}


// Address: 0xfda720 | Name: _ZN3RBX7Network16ServerReplicator23checkDistributedReceiveEPNS_12PartInstanceE
bool __fastcall RBX::Network::ServerReplicator::checkDistributedReceive(
        RBX::Network::ServerReplicator *this,
        RBX::PartInstance *part)
{
  RBX::Primitive *RootMovingPrimitive; // rax
  RBX::PartInstance *v4; // rbx
  bool v5; // cl
  RBX::Assembly *PrimitiveAssembly; // r15
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // rsi
  RBX::Assembly *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rsi
  RBX::Assembly *v14; // rcx
  bool result; // al
  RBX::SystemAddress NetworkOwner; // [rsp+8h] [rbp-20h] BYREF

  RootMovingPrimitive = RBX::Mechanism::getRootMovingPrimitive(part->primitive.px);
  v4 = RBX::PartInstance::fromPrimitive(RootMovingPrimitive);
  NetworkOwner = RBX::PartInstance::getNetworkOwner(v4);
  v5 = RBX::SystemAddress::operator==(&NetworkOwner, (const RBX::SystemAddress *)this + 29);
  if ( !stru_29FFDA8.value )
    return v5 && v4 == part;
  *((_QWORD *)this + 3917) = *((_QWORD *)this + 3916);
  *((_QWORD *)this + 3919) = 0;
  if ( v4 != part || !v5 )
    return 0;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(part->primitive.px);
  v7 = *((_QWORD *)this + 3916);
  v8 = (*((_QWORD *)this + 3917) - v7) >> 3;
  if ( *((_QWORD *)this + 3919) >= (unsigned __int64)(3 * v8) >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::Assembly *,RBX::Assembly *,RBX::detail::ItemInterfaceSet<RBX::Assembly *>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash((RBX::Network::ServerReplicator *)((char *)this + 31328));
    v7 = *((_QWORD *)this + 3916);
    v8 = (*((_QWORD *)this + 3917) - v7) >> 3;
  }
  v9 = v8 - 1;
  v10 = (__int64)PrimitiveAssembly + ((unsigned __int64)PrimitiveAssembly >> 3);
  v11 = (RBX::Assembly *)*((_QWORD *)this + 3920);
  v12 = 0;
  while ( 1 )
  {
    v13 = v9 & v10;
    v14 = *(RBX::Assembly **)(v7 + 8 * v13);
    if ( v14 == v11 )
      break;
    result = 1;
    if ( v14 != PrimitiveAssembly )
    {
      v10 = v12 + v13 + 1;
      if ( ++v12 <= v9 )
        continue;
    }
    return result;
  }
  *(_QWORD *)(v7 + 8 * v13) = PrimitiveAssembly;
  ++*((_QWORD *)this + 3919);
  return 1;
}


// Address: 0xfda860 | Name: _ZN3RBX7Network16ServerReplicator20checkDistributedSendEPKNS_12PartInstanceE
bool __fastcall RBX::Network::ServerReplicator::checkDistributedSend(
        RBX::Network::ServerReplicator *this,
        const RBX::PartInstance *part)
{
  RBX::SystemAddress v2; // rax
  const RBX::Primitive *ConstRootMovingPrimitive; // rax
  RBX::SystemAddress NetworkOwner; // [rsp+0h] [rbp-18h] BYREF

  NetworkOwner = v2;
  ConstRootMovingPrimitive = RBX::Mechanism::getConstRootMovingPrimitive(part->primitive.px);
  if ( RBX::PartInstance::fromConstPrimitive(ConstRootMovingPrimitive) != part )
    return 0;
  NetworkOwner = RBX::PartInstance::getNetworkOwner(part);
  return !RBX::SystemAddress::operator==(&NetworkOwner, (const RBX::SystemAddress *)this + 29);
}


// Address: 0xfda8b0 | Name: _ZN3RBX7Network16ServerReplicator24checkDistributedSendFastEPKNS_12PartInstanceE
bool __fastcall RBX::Network::ServerReplicator::checkDistributedSendFast(
        RBX::Network::ServerReplicator *this,
        const RBX::PartInstance *part)
{
  RBX::SystemAddress NetworkOwner; // [rsp+8h] [rbp-10h] BYREF

  NetworkOwner = RBX::PartInstance::getNetworkOwner(part);
  return !RBX::SystemAddress::operator==(&NetworkOwner, (const RBX::SystemAddress *)this + 29);
}


// Address: 0xfda8e0 | Name: _ZN3RBX7Network16ServerReplicator16rebroadcastEventEPNS0_31DeserializedEventInvocationItemE
void __fastcall RBX::Network::ServerReplicator::rebroadcastEvent(
        RBX::Network::ServerReplicator *this,
        RBX::Network::DeserializedEventInvocationItem *item)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // [rsp+8h] [rbp-20h] BYREF
  int v7; // [rsp+10h] [rbp-18h]

  v3 = *((_QWORD *)this + 1048);
  *((_QWORD *)this + 1048) = item;
  v4 = *((_QWORD *)item + 2);
  v5 = *((_QWORD *)item + 4);
  v6 = 0;
  v7 = 0;
  (*(void (__fastcall **)(__int64, __int64, char *, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, v5, (char *)item + 40, &v6);
  *((_QWORD *)this + 1048) = v3;
}


// Address: 0xfda950 | Name: _ZN3RBX7Network16ServerReplicator18joinMarkerReceivedEv
void __fastcall RBX::Network::ServerReplicator::joinMarkerReceived(RBX::Network::ServerReplicator *this)
{
  __int64 v1; // r14
  void (__fastcall *v2)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v3)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v4; // [rsp+8h] [rbp-70h] BYREF
  _BYTE v5[24]; // [rsp+10h] [rbp-68h] BYREF
  __int64 v6; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v7[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+48h] [rbp-30h] BYREF
  void *ptr; // [rsp+58h] [rbp-20h]

  if ( RBX::Players::getShouldAutoSpawnCharacter(*((const RBX::Players **)this + 984)) )
  {
    v1 = *((_QWORD *)this + 3876);
    if ( v1 )
    {
      std::string::basic_string(v8, (char *)this + 31120);
      v6 = 0;
      v4 = 0;
      RBX::Player::loadCharacterWithAvatarFetch(v1, 1, v8, &v6, &v4);
      if ( v4 )
      {
        if ( (v4 & 1) == 0 )
        {
          v2 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
          if ( v2 )
            v2(v5, v5, 2);
        }
        v4 = 0;
      }
      if ( v6 )
      {
        if ( (v6 & 1) == 0 )
        {
          v3 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
          if ( v3 )
            v3(v7, v7, 2);
        }
        v6 = 0;
      }
      if ( (v8[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0xfdaaf0 | Name: _ZN3RBX7Network16ServerReplicator29isStringIncludedWithSeparatorERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_SA_
bool __fastcall RBX::Network::ServerReplicator::isStringIncludedWithSeparator(
        const std::string *target,
        const std::string *from,
        const std::string *delimiters)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  const char *v7; // r12
  bool v8; // r12
  size_t v10; // rax
  size_t v11; // rbp
  void **v12; // r15
  unsigned __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r15
  unsigned __int64 v16; // rbx
  size_t v17; // rbx
  char *v18; // r13
  unsigned __int8 *i; // rbp
  unsigned __int64 v20; // rax
  const void *v21; // rdi
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rbx
  void *v25; // rdi
  __m256i v26; // [rsp+0h] [rbp-78h] BYREF
  __int64 v27; // [rsp+20h] [rbp-58h]
  void *dest[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v29; // [rsp+38h] [rbp-40h]
  unsigned __int64 v30; // [rsp+40h] [rbp-38h]

  v30 = __readfsqword(0x28u);
  v4 = *(unsigned __int8 *)target;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)target + 1) )
      return 0;
  }
  else if ( !(v4 >> 1) )
  {
    return 0;
  }
  v5 = *(unsigned __int8 *)from;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)from + 1) )
      return 0;
  }
  else if ( !(v5 >> 1) )
  {
    return 0;
  }
  v6 = *(unsigned __int8 *)delimiters;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)delimiters + 1) )
      goto LABEL_11;
    return 0;
  }
  if ( !(v6 >> 1) )
    return 0;
LABEL_11:
  *(_OWORD *)&v26.m256i_u64[2] = 0;
  v27 = 0;
  if ( (v6 & 1) != 0 )
    v7 = (const char *)*((_QWORD *)delimiters + 2);
  else
    v7 = (char *)delimiters + 1;
  v10 = strlen(v7);
  v11 = v10;
  dest[0] = 0;
  v29 = v10;
  if ( v10 >= 0x11 )
  {
    v12 = (void **)operator new[](v10);
    dest[0] = v12;
    goto LABEL_21;
  }
  v12 = dest;
  if ( v10 )
  {
LABEL_21:
    memmove(v12, v7, v11);
    v13 = v29;
    goto LABEL_22;
  }
  v13 = 0;
LABEL_22:
  std::__sort<std::__less<char,char> &,char *>(v12, (char *)v12 + v13, &v26.m256i_u64[1]);
  boost::algorithm::split<std::vector<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)&v26.m256i_u64[2],
    from,
    *(boost::algorithm::detail::is_any_ofF<char> *)v26.m256i_i8,
    (boost::algorithm::token_compress_mode_type)dest);
  if ( v29 >= 0x11 && dest[0] )
    operator delete[](dest[0]);
  v14 = v26.m256i_i64[3];
  v15 = v26.m256i_i64[2];
  if ( v26.m256i_i64[2] != v26.m256i_i64[3] )
  {
    v16 = *(unsigned __int8 *)target;
    if ( (v16 & 1) != 0 )
    {
      v17 = *((_QWORD *)target + 1);
      v18 = (char *)*((_QWORD *)target + 2);
    }
    else
    {
      v17 = v16 >> 1;
      v18 = (char *)target + 1;
    }
    for ( i = (unsigned __int8 *)v26.m256i_i64[2]; i != (unsigned __int8 *)v14; i += 24 )
    {
      v20 = *i;
      if ( (v20 & 1) != 0 )
      {
        if ( *((_QWORD *)i + 1) != v17 )
          continue;
      }
      else if ( v20 >> 1 != v17 )
      {
        continue;
      }
      v21 = i + 1;
      if ( (v20 & 1) != 0 )
        v21 = (const void *)*((_QWORD *)i + 2);
      v8 = 1;
      if ( (v20 & 1) != 0 )
      {
        if ( !v17 || !memcmp(v21, v18, v17) )
          goto LABEL_46;
      }
      else
      {
        if ( !v17 )
          goto LABEL_46;
        v22 = v20 >> 1;
        v23 = 0;
        while ( i[v23 + 1] == v18[v23] )
        {
          if ( v22 == ++v23 )
            goto LABEL_46;
        }
      }
    }
  }
  v8 = 0;
LABEL_46:
  if ( v15 )
  {
    if ( v15 == v14 )
    {
      v25 = (void *)v15;
    }
    else
    {
      do
      {
        v24 = v14 - 24;
        if ( (*(_BYTE *)(v14 - 24) & 1) != 0 )
          operator delete(*(void **)(v14 - 8));
        v14 -= 24;
      }
      while ( v15 != v24 );
      v25 = (void *)v26.m256i_i64[2];
    }
    v26.m256i_i64[3] = v15;
    operator delete(v25);
  }
  return v8;
}


// Address: 0xfdadd0 | Name: _ZN3RBX7Network16ServerReplicator26processMicroProfileRequestEii
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::ServerReplicator::processMicroProfileRequest(
        RBX::Network::ServerReplicator *this,
        int desiredFrames,
        int captureTimeSeconds)
{
  RBX::DataModel *v5; // rax
  RBX::DataModel *v6; // r15
  int v7; // eax
  int64_t UserID; // rax
  bool isStringIncludedWithSeparator; // r12
  boost::shared_ptr<RBX::Network::ServerReplicator> v10; // rax
  void (*f)(boost::weak_ptr<RBX::DataModel>, boost::weak_ptr<RBX::Network::ServerReplicator>, int, PacketPriority, int); // rcx
  boost::detail::sp_counted_base *px; // r12
  boost::weak_ptr<RBX::DataModel>::element_type *v13; // r13
  __int64 v14; // rdx
  RBX::Player *v15; // rdi
  unsigned int v16; // r12d
  int v17; // r13d
  int a3; // eax
  __int64 v19; // r8 OVERLAPPED
  __int64 v20; // r9
  boost::weak_ptr<RBX::DataModel> v21; // rdx
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v23; // rdi
  __int64 v24; // rdi
  boost::detail::sp_counted_base *v25; // rdi
  volatile signed __int32 *v26; // rbx
  PacketPriority v27; // [rsp+8h] [rbp-C0h]
  int a5[4]; // [rsp+10h] [rbp-B8h] BYREF
  void *ptr; // [rsp+20h] [rbp-A8h]
  void (*v30)(boost::weak_ptr<RBX::DataModel>, boost::weak_ptr<RBX::Network::ServerReplicator>, int, PacketPriority, int); // [rsp+28h] [rbp-A0h]
  char a1; // [rsp+30h] [rbp-98h] BYREF
  __int64 v32; // [rsp+38h] [rbp-90h]
  boost::weak_ptr<RBX::DataModel> v33; // [rsp+40h] [rbp-88h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator> >,boost::_bi::value<int>,boost::_bi::value<PacketPriority>,boost::_bi::value<int> > > callback; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v35; // [rsp+90h] [rbp-38h]

  v35 = __readfsqword(0x28u);
  if ( !stru_29FFE88.value )
    return;
  if ( *((_DWORD *)this + 7872) == 1 )
    return;
  if ( !*((_QWORD *)this + 3876) )
    return;
  if ( *((_BYTE *)this + 29492) )
    return;
  v5 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v5 )
    return;
  v6 = v5;
  v7 = *((_DWORD *)this + 7872);
  if ( v7 )
    goto LABEL_34;
  if ( (xmmword_29FFE40 & 1) != 0 )
  {
    if ( !*(&xmmword_29FFE40 + 1) )
      goto LABEL_18;
  }
  else if ( !((unsigned __int64)xmmword_29FFE40 >> 1) )
  {
    goto LABEL_18;
  }
  UserID = RBX::Player::getUserID(*((const RBX::Player **)this + 3876));
  RBX::format((RBX *)&callback, "%lld", UserID);
  *(_OWORD *)a5 = 0;
  ptr = 0;
  LOWORD(a5[0]) = 11266;
  BYTE2(a5[0]) = 0;
  isStringIncludedWithSeparator = RBX::Network::ServerReplicator::isStringIncludedWithSeparator(
                                    (const std::string *)&callback,
                                    (const std::string *)&xmmword_29FFE40,
                                    (const std::string *)a5);
  if ( (a5[0] & 1) == 0 )
  {
    if ( ((__int64)callback.f_ & 1) == 0 )
      goto LABEL_14;
    goto LABEL_17;
  }
  operator delete(ptr);
  if ( ((__int64)callback.f_ & 1) != 0 )
  {
LABEL_17:
    operator delete(callback.l_.a1_.t_.pn.pi_);
    if ( isStringIncludedWithSeparator )
      goto LABEL_15;
LABEL_18:
    v10 = RBX::shared_from<RBX::Network::ServerReplicator>(this);
    f = callback.f_;
    px = (boost::detail::sp_counted_base *)callback.l_.a1_.t_.px;
    if ( callback.l_.a1_.t_.px )
    {
      _InterlockedAdd((volatile signed __int32 *)callback.l_.a1_.t_.px + 3, 1u);
      v13 = callback.l_.a1_.t_.px;
      if ( callback.l_.a1_.t_.px )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)callback.l_.a1_.t_.px + 2, 1u) )
        {
          v10.px = *(boost::shared_ptr<RBX::Network::ServerReplicator>::element_type **)v13;
          v30 = f;
          (*((void (__fastcall **)(boost::weak_ptr<RBX::DataModel>::element_type *, RBX::Network::ServerReplicator *, boost::detail::sp_counted_base *))v10.px
           + 2))(
            v13,
            this,
            v10.pn.pi_);
          f = v30;
          if ( !_InterlockedSub((volatile signed __int32 *)v13 + 3, 1u) )
          {
            (*(void (__fastcall **)(boost::weak_ptr<RBX::DataModel>::element_type *, RBX::Network::ServerReplicator *, __int64, void (*)(boost::weak_ptr<RBX::DataModel>, boost::weak_ptr<RBX::Network::ServerReplicator>, int, PacketPriority, int)))(*(_QWORD *)v13 + 24LL))(
              v13,
              this,
              v14,
              f);
            f = v30;
          }
        }
      }
    }
    v15 = (RBX::Player *)*((_QWORD *)this + 3876);
    if ( px )
      _InterlockedAdd(&px->weak_count_, 1u);
    callback.f_ = (void (*)(boost::weak_ptr<RBX::DataModel>, boost::weak_ptr<RBX::Network::ServerReplicator>, int, PacketPriority, int))&off_28899B8;
    callback.l_.a1_.t_.px = f;
    callback.l_.a1_.t_.pn.pi_ = px;
    HIDWORD(callback.l_.a2_.t_.px) = captureTimeSeconds;
    LODWORD(callback.l_.a2_.t_.px) = desiredFrames;
    callback.l_.a2_.t_.pn.pi_ = (boost::detail::sp_counted_base *)&callback;
    RBX::Player::callBackWithCachedCanManageStatusAsync(
      v15,
      (const std::function<void (RBX::Player::CanManageStatus)> *)&callback);
    if ( &callback == (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator> >,boost::_bi::value<int>,boost::_bi::value<PacketPriority>,boost::_bi::value<int> > > *)callback.l_.a2_.t_.pn.pi_ )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))callback.l_.a2_.t_.pn.pi_->_vptr$sp_counted_base + 4))(callback.l_.a2_.t_.pn.pi_);
    }
    else if ( callback.l_.a2_.t_.pn.pi_ )
    {
      (*((void (**)(void))callback.l_.a2_.t_.pn.pi_->_vptr$sp_counted_base + 5))();
      if ( !px )
        goto LABEL_33;
      goto LABEL_31;
    }
    if ( !px )
    {
LABEL_33:
      v7 = *((_DWORD *)this + 7872);
LABEL_34:
      if ( v7 != 2 )
        return;
      goto LABEL_35;
    }
LABEL_31:
    if ( !_InterlockedSub(&px->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    goto LABEL_33;
  }
LABEL_14:
  if ( !isStringIncludedWithSeparator )
    goto LABEL_18;
LABEL_15:
  *((_DWORD *)this + 7872) = 2;
LABEL_35:
  v16 = (unsigned int)a2.px;
  v17 = ::a3;
  *((_BYTE *)this + 29492) = 1;
  RBX::Profiler::notifyActiveCapture();
  RBX::weak_from<RBX::DataModel>(&v33, v6);
  RBX::weak_from<RBX::Network::ServerReplicator>(this);
  a3 = captureTimeSeconds;
  if ( v17 <= captureTimeSeconds )
    a3 = v17;
  if ( captureTimeSeconds <= 0 )
    a3 = v17;
  v19 = (unsigned int)desiredFrames;
  if ( (int)v16 <= desiredFrames )
    v19 = v16;
  if ( desiredFrames <= 0 )
    v19 = v16;
  v20 = *(unsigned int *)(*((_QWORD *)this + 1081) + 260LL);
  v21.px = &v33;
  v21.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int>(
    &callback,
    RBX::Network::profilerDump,
    v21,
    *(boost::weak_ptr<RBX::Network::ServerReplicator> *)&v19,
    a3,
    v27,
    a5[0]);
  boost::thread::thread<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator>>,boost::_bi::value<int>,boost::_bi::value<PacketPriority>,boost::_bi::value<int>>>>(
    (boost::thread *)a5,
    &callback);
  pi = callback.l_.a2_.t_.pn.pi_;
  if ( callback.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&callback.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v23 = callback.l_.a1_.t_.pn.pi_;
  if ( callback.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&callback.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  v24 = v32;
  if ( v32 && !_InterlockedSub((volatile signed __int32 *)(v32 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  v25 = v33.pn.pi_;
  if ( v33.pn.pi_ && !_InterlockedSub(&v33.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
  boost::thread::detach((boost::thread *)a5);
  boost::thread::detach((boost::thread *)a5);
  v26 = *(volatile signed __int32 **)&a5[2];
  if ( *(_QWORD *)&a5[2] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a5[2] + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
    if ( !_InterlockedSub(v26 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
  }
}


// Address: 0xfdb320 | Name: _ZN3RBX7NetworkL12profilerDumpEN5boost8weak_ptrINS_9DataModelEEENS2_INS0_16ServerReplicatorEEEi14PacketPriorityi
void __fastcall RBX::Network::profilerDump(
        boost::weak_ptr<RBX::DataModel> weakDataModel,
        boost::weak_ptr<RBX::Network::ServerReplicator> weakReplicator,
        int framesToDump,
        PacketPriority priority)
{
  int pi; // ebp
  int px; // r14d
  boost::date_time::int_adapter<long>::int_type v6; // rax
  volatile signed __int32 *v7; // r12
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::Profiler::Token v10; // rbp
  RBX::Profiler::Token v11; // rbx
  RBX::Network::NetworkStream *v12; // r14
  unsigned __int64 v13; // rax
  volatile signed __int32 *manager; // r14
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  void (*v17)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  int (**v18)(void); // rbp
  volatile signed __int32 *v19; // rbx
  RBX::Network::NetworkStream *v20; // r13
  volatile signed __int32 *v21; // r15
  _QWORD *v22; // rax
  void (__fastcall *v23)(_QWORD *, _QWORD *, __int64); // rax
  signed __int32 v24; // et0
  volatile signed __int32 *v25; // rbp
  RBX::DataModel::Task task; // [rsp+0h] [rbp-1F8h] BYREF
  uint64_t enterTimestamp; // [rsp+20h] [rbp-1D8h]
  RBX::Network::NetworkStream *outCompressedBitStream; // [rsp+28h] [rbp-1D0h]
  volatile signed __int32 *v29; // [rsp+30h] [rbp-1C8h]
  _BYTE v30[8]; // [rsp+38h] [rbp-1C0h] BYREF
  int v31; // [rsp+40h] [rbp-1B8h]
  void *v32; // [rsp+48h] [rbp-1B0h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+50h] [rbp-1A8h] BYREF
  _QWORD v34[3]; // [rsp+58h] [rbp-1A0h] BYREF
  _QWORD v35[3]; // [rsp+70h] [rbp-188h] BYREF
  void *ptr; // [rsp+88h] [rbp-170h]
  void *v37; // [rsp+90h] [rbp-168h]
  boost::posix_time::seconds rel_time[2]; // [rsp+B0h] [rbp-148h] BYREF
  int *v39; // [rsp+C0h] [rbp-138h]
  _QWORD v40[8]; // [rsp+C8h] [rbp-130h] BYREF
  __int128 v41; // [rsp+108h] [rbp-F0h]
  void *v42[2]; // [rsp+118h] [rbp-E0h]
  int v43; // [rsp+128h] [rbp-D0h]
  _QWORD v44[18]; // [rsp+130h] [rbp-C8h] BYREF
  int v45; // [rsp+1C0h] [rbp-38h]

  pi = (int)weakReplicator.pn.pi_;
  px = (int)weakReplicator.px;
  if ( framesToDump < 0 )
    v6 = -1000000LL * (unsigned int)-framesToDump;
  else
    v6 = 1000000LL * framesToDump;
  rel_time[0].ticks_.value_ = v6;
  boost::this_thread::sleep<boost::posix_time::seconds>(rel_time);
  v7 = *(volatile signed __int32 **)&weakDataModel.pn.pi_->use_count_;
  if ( v7 )
  {
    v8 = *((_DWORD *)v7 + 2);
    while ( v8 )
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
      if ( v9 == v8 )
      {
        if ( weakDataModel.pn.pi_->_vptr$sp_counted_base
          && *((_BYTE *)weakDataModel.pn.pi_->_vptr$sp_counted_base + 29492) )
        {
          if ( !(_BYTE)byte_29FFF10 && __cxa_guard_acquire(&byte_29FFF10) )
          {
            qword_29FFF08 = RBX::Profiler::getToken("Network", "profilerDump", -1);
            __cxa_guard_release(&byte_29FFF10);
          }
          task.vtable = (boost::detail::function::vtable_base *)weakDataModel.px;
          *((_DWORD *)&task.functor.data + 5) = pi;
          v10 = qword_29FFF08;
          enterTimestamp = RBX::Profiler::enterRegion(qword_29FFF08);
          v39 = &off_28751D8;
          v44[0] = &off_2875320;
          *(_OWORD *)&rel_time[0].ticks_.value_ = (unsigned __int64)&off_28752F8;
          std::ios_base::init((std::ios_base *)v44, v40);
          v44[17] = 0;
          v45 = -1;
          rel_time[0].ticks_.value_ = (boost::date_time::int_adapter<long>::int_type)&off_28751B0;
          v44[0] = off_2875200;
          v39 = &off_28751D8;
          std::streambuf::basic_streambuf(v40);
          v40[0] = &off_28753A8;
          *(_OWORD *)v42 = 0;
          v41 = 0;
          v43 = 24;
          v11 = v10;
          RBX::Profiler::dumpProfilerDataToStringStream(rel_time, px);
          RBX::Profiler::notifyCaptureComplete();
          std::stringbuf::str((__int64)v30, (__int64)v40);
          boost::make_shared<RBX::Network::NetworkStream>();
          v12 = outCompressedBitStream;
          RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v35);
          BYTE4(task.functor.bound_memfunc_ptr.memfunc_ptr) = -102;
          RBX::Network::NetworkStream::writeBytes(
            outCompressedBitStream,
            (char *)&task.functor.bound_memfunc_ptr.memfunc_ptr + 4,
            1u);
          HIDWORD(task.functor.bound_memfunc_ptr.memfunc_ptr) = 1;
          RBX::Network::NetworkStream::ReverseBytes(
            (const unsigned __int8 *)&task.functor.bound_memfunc_ptr.memfunc_ptr + 4,
            (unsigned __int8 *)&task.functor.data + 16,
            4u);
          RBX::Network::NetworkStream::writeBytes(v12, &task.functor.data + 16, 4u);
          if ( (v30[0] & 1) != 0 )
            LODWORD(v13) = v31;
          else
            v13 = (unsigned __int64)v30[0] >> 1;
          HIDWORD(task.functor.bound_memfunc_ptr.memfunc_ptr) = v13;
          RBX::Network::NetworkStream::ReverseBytes(
            (const unsigned __int8 *)&task.functor.bound_memfunc_ptr.memfunc_ptr + 4,
            (unsigned __int8 *)&task.functor.data + 16,
            4u);
          RBX::Network::NetworkStream::writeBytes(v12, &task.functor.data + 16, 4u);
          RBX::Network::serializeString((const std::string *)v30, (RBX::Network::NetworkStream *)v35);
          RBX::Network::Replicator::compressBitStream((const RBX::Network::NetworkStream *)v35, v12, byte_284B950);
          manager = (volatile signed __int32 *)task.vtable[1].manager;
          if ( manager )
          {
            v15 = *((_DWORD *)manager + 2);
            while ( v15 )
            {
              v16 = v15;
              v15 = _InterlockedCompareExchange(manager + 2, v15 + 1, v15);
              if ( v16 == v15 )
              {
                *((_QWORD *)&task.functor.data + 1) = v10;
                v17 = task.vtable->manager;
                if ( task.vtable->manager )
                {
                  v18 = weakDataModel.pn.pi_->_vptr$sp_counted_base;
                  v19 = *(volatile signed __int32 **)&weakDataModel.pn.pi_->use_count_;
                  if ( v19 )
                    _InterlockedAdd(v19 + 3, 1u);
                  v20 = outCompressedBitStream;
                  v21 = v29;
                  if ( v29 )
                    _InterlockedAdd(v29 + 2, 1u);
                  if ( v19 )
                    _InterlockedAdd(v19 + 3, 1u);
                  if ( v21 )
                    _InterlockedAdd(v21 + 2, 1u);
                  *(_QWORD *)taskType = 0;
                  if ( v19 )
                    _InterlockedAdd(v19 + 3, 1u);
                  if ( v21 )
                    _InterlockedAdd(v21 + 2, 1u);
                  if ( v19 )
                    _InterlockedAdd(v19 + 3, 1u);
                  if ( v21 )
                    _InterlockedAdd(v21 + 2, 1u);
                  if ( v19 )
                    _InterlockedAdd(v19 + 3, 1u);
                  if ( v21 )
                    _InterlockedAdd(v21 + 2, 1u);
                  if ( v19 )
                    _InterlockedAdd(v19 + 3, 1u);
                  task.vtable = (boost::detail::function::vtable_base *)v17;
                  if ( v21 )
                    _InterlockedAdd(v21 + 2, 1u);
                  v22 = operator new(0x28u);
                  *v22 = v18;
                  v22[1] = v19;
                  if ( v19 )
                    _InterlockedAdd(v19 + 3, 1u);
                  v22[2] = v20;
                  v22[3] = v21;
                  if ( v21 )
                  {
                    _InterlockedAdd(v21 + 2, 1u);
                    *((_DWORD *)v22 + 8) = *((_DWORD *)&task.functor.data + 5);
                    v34[0] = v22;
                    if ( !_InterlockedSub(v21 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                      if ( !_InterlockedSub(v21 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                    }
                  }
                  else
                  {
                    *((_DWORD *)v22 + 8) = *((_DWORD *)&task.functor.data + 5);
                    v34[0] = v22;
                  }
                  if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
                  if ( v21 )
                  {
                    if ( !_InterlockedSub(v21 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                      if ( !_InterlockedSub(v21 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                    }
                  }
                  if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
                  if ( v21 )
                  {
                    if ( !_InterlockedSub(v21 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                      if ( !_InterlockedSub(v21 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                    }
                  }
                  if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
                  *(_QWORD *)taskType = off_2889988;
                  if ( v21 )
                  {
                    if ( !_InterlockedSub(v21 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                      if ( !_InterlockedSub(v21 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                    }
                  }
                  if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
                  if ( v21 )
                  {
                    if ( !_InterlockedSub(v21 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                      if ( !_InterlockedSub(v21 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                    }
                  }
                  if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
                  RBX::DataModel::submitTask((RBX::DataModel *)task.vtable, task, (RBX::DataModelJob::TaskType)taskType);
                  if ( *(_QWORD *)taskType )
                  {
                    if ( (taskType[0] & 1) == 0 )
                    {
                      v23 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                      if ( v23 )
                        v23(v34, v34, 2);
                    }
                    *(_QWORD *)taskType = 0;
                  }
                  if ( v21 )
                  {
                    if ( !_InterlockedSub(v21 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                      if ( !_InterlockedSub(v21 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                    }
                  }
                  if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
                }
                v24 = _InterlockedSub(manager + 2, 1u);
                v11 = *((_QWORD *)&task.functor.data + 1);
                if ( !v24 )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)manager + 16LL))(manager);
                  if ( !_InterlockedSub(manager + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)manager + 24LL))(manager);
                }
                break;
              }
            }
          }
          v35[0] = off_287FE18;
          if ( ptr )
          {
            v37 = ptr;
            operator delete(ptr);
          }
          v25 = v29;
          if ( v29 )
          {
            if ( !_InterlockedSub(v29 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
              if ( !_InterlockedSub(v25 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
            }
          }
          if ( (v30[0] & 1) != 0 )
            operator delete(v32);
          rel_time[0].ticks_.value_ = (boost::date_time::int_adapter<long>::int_type)&off_28751B0;
          v44[0] = off_2875200;
          v39 = &off_28751D8;
          v40[0] = &off_28753A8;
          if ( (v41 & 1) != 0 )
            operator delete(v42[0]);
          std::streambuf::~streambuf(v40);
          std::iostream::~iostream(rel_time, off_2875218);
          std::ios::~ios(v44);
          RBX::Profiler::leaveRegion(v11, enterTimestamp);
        }
        if ( !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
        return;
      }
    }
  }
}


// Address: 0xfdbeb0 | Name: _ZN3RBX7Network16ServerReplicator26postProcessReceivedPacketsEv
void __fastcall RBX::Network::ServerReplicator::postProcessReceivedPackets(RBX::Network::ServerReplicator *this)
{
  unsigned int v1; // ebp

  if ( !*((_BYTE *)this + 8312) )
  {
    v1 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
    RBX::Network::Replicator::queueCoalescedAnimationEvents(this);
    RBX::Memory::setCurrentCategory(v1);
  }
}


// Address: 0xfdbf10 | Name: _ZN3RBX7Network16ServerReplicator25forceDisconnectFromRejoinEv
void __fastcall RBX::Network::ServerReplicator::forceDisconnectFromRejoin(RBX::Network::ServerReplicator *this)
{
  __int64 v1; // rax
  int32_t v2; // esi

  v1 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 336LL))(this);
  if ( v1 )
    *(_BYTE *)(v1 + 1549) = 1;
  if ( stru_29FFE20.value )
    v2 = 276;
  else
    v2 = 264;
  RBX::Network::Replicator::requestDisconnect(this, v2, 1);
}


// Address: 0xfdbf50 | Name: _ZN3RBX7Network16ServerReplicator25kickAllOtherPlayersWithIdElPbS2_
void __fastcall RBX::Network::ServerReplicator::kickAllOtherPlayersWithId(
        RBX::Network::ServerReplicator *this,
        int64_t playerId,
        bool *otherReplicatorKicked,
        bool *shouldRejectPacket)
{
  bool *v4; // r14
  __int64 v6; // rax
  __int64 *v7; // rbp
  volatile signed __int32 *v8; // rax
  __int64 i; // r15
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // r13
  boost::shared_ptr<RBX::Network::ServerReplicator>::element_type *v13; // rdi
  boost::detail::sp_counted_base *v14; // rax
  const RBX::Player *v15; // rax
  int64_t UserID; // rax
  _QWORD *v17; // rax
  RBX::Network::Replicator **v18; // rbx
  RBX::Network::Replicator *v19; // rbp
  __int64 v20; // rax
  RBX::Network::Replicator **v21; // r14
  volatile signed __int32 *v22; // rbp
  RBX::Network::Replicator **v23; // rdi
  volatile signed __int32 *v24; // [rsp+8h] [rbp-70h]
  void *ptr[2]; // [rsp+10h] [rbp-68h] BYREF
  void *v26; // [rsp+20h] [rbp-58h]
  boost::shared_ptr<RBX::Network::ServerReplicator> __x; // [rsp+30h] [rbp-48h] BYREF
  int64_t v28; // [rsp+40h] [rbp-38h]

  v4 = otherReplicatorKicked;
  v28 = playerId;
  *(_OWORD *)ptr = 0;
  v26 = 0;
  v6 = *((_QWORD *)this + 3880);
  v7 = *(__int64 **)(v6 + 72);
  v8 = *(volatile signed __int32 **)(v6 + 80);
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  v24 = v8;
  if ( v7 )
  {
    for ( i = *v7; i != v7[1]; i += 16 )
    {
      if ( *(_QWORD *)i
        && (v10 = *(_QWORD *)(*(_QWORD *)i + 24LL),
            DescriptorPtr = Class_getDescriptorPtr(0),
            otherReplicatorKicked = (bool *)*((unsigned __int16 *)DescriptorPtr + 363),
            shouldRejectPacket = (bool *)(*(unsigned __int16 *)(v10 + 726) - (unsigned int)otherReplicatorKicked),
            (unsigned int)shouldRejectPacket <= *((unsigned __int16 *)DescriptorPtr + 364)) )
      {
        v13 = *(boost::shared_ptr<RBX::Network::ServerReplicator>::element_type **)i;
        __x.px = *(boost::shared_ptr<RBX::Network::ServerReplicator>::element_type **)i;
        v14 = *(boost::detail::sp_counted_base **)(i + 8);
        __x.pn.pi_ = v14;
        if ( v14 )
          _InterlockedAdd(&v14->use_count_, 1u);
        if ( v13 )
        {
          v15 = (const RBX::Player *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::ServerReplicator>::element_type *))(*(_QWORD *)v13 + 336LL))(v13);
          if ( v15 )
          {
            if ( __x.px != this )
            {
              UserID = RBX::Player::getUserID(v15);
              if ( UserID == v28 )
              {
                v17 = ptr[1];
                if ( ptr[1] == v26 )
                {
                  playerId = (int64_t)&__x;
                  std::vector<boost::shared_ptr<RBX::Network::ServerReplicator>>::__push_back_slow_path<boost::shared_ptr<RBX::Network::ServerReplicator> const&>(
                    (std::vector<boost::shared_ptr<RBX::Network::ServerReplicator>> *)ptr,
                    &__x);
                }
                else
                {
                  *(_QWORD *)ptr[1] = __x.px;
                  shouldRejectPacket = (bool *)__x.pn.pi_;
                  v17[1] = __x.pn.pi_;
                  if ( shouldRejectPacket )
                  {
                    _InterlockedAdd((volatile signed __int32 *)shouldRejectPacket + 2, 1u);
                    v17 = ptr[1];
                  }
                  ptr[1] = v17 + 2;
                }
              }
            }
          }
        }
      }
      else
      {
        __x = 0;
      }
      pi = __x.pn.pi_;
      if ( __x.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, int64_t, bool *, bool *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            playerId,
            otherReplicatorKicked,
            shouldRejectPacket);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, int64_t, bool *, bool *))(*(_QWORD *)v24 + 16LL))(
        v24,
        playerId,
        otherReplicatorKicked,
        shouldRejectPacket);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  v18 = (RBX::Network::Replicator **)ptr[0];
  if ( ptr[0] == ptr[1] )
  {
    v21 = (RBX::Network::Replicator **)ptr[0];
    if ( !ptr[0] )
      return;
    goto LABEL_37;
  }
  do
  {
    v19 = *v18;
    v20 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *, int64_t, bool *, bool *))(*(_QWORD *)*v18 + 336LL))(
            *v18,
            playerId,
            otherReplicatorKicked,
            shouldRejectPacket);
    if ( v20 )
      *(_BYTE *)(v20 + 1549) = 1;
    if ( stru_29FFE20.value )
    {
      playerId = 276;
      RBX::Network::Replicator::requestDisconnect(v19, 276, 1);
    }
    else
    {
      playerId = 264;
      RBX::Network::Replicator::requestDisconnect(v19, 264, 1);
    }
    *v4 = 1;
    v18 += 2;
  }
  while ( v18 != ptr[1] );
  v21 = (RBX::Network::Replicator **)ptr[0];
  if ( ptr[0] )
  {
LABEL_37:
    if ( v18 == v21 )
    {
      v23 = v21;
    }
    else
    {
      do
      {
        v22 = (volatile signed __int32 *)*(v18 - 1);
        if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
        v18 -= 2;
      }
      while ( v21 != v18 );
      v23 = (RBX::Network::Replicator **)ptr[0];
    }
    ptr[1] = v21;
    operator delete(v23);
  }
}


// Address: 0xfdc2f0 | Name: _ZN3RBX7Network16ServerReplicator25kickAllOtherPlayersWithIdEN5boost10shared_ptrINS_6PlayerEEEPbS6_
void __fastcall RBX::Network::ServerReplicator::kickAllOtherPlayersWithId(
        RBX::Network::ServerReplicator *this,
        boost::shared_ptr<RBX::Player> player,
        bool *otherReplicatorKicked,
        bool *shouldRejectPacket)
{
  boost::detail::sp_counted_base *pi; // r12
  int64_t UserID; // rax
  __int64 v7; // rax
  __int64 *v8; // r14
  volatile signed __int32 *v9; // rax
  __int64 i; // r15
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v13; // r13
  boost::shared_ptr<RBX::Network::ServerReplicator>::element_type *v14; // rdi
  boost::detail::sp_counted_base *v15; // rax
  const RBX::Player *v16; // rax
  int64_t v17; // rbp
  _QWORD *v18; // rax
  boost::detail::sp_counted_base *v19; // rcx
  RBX::Network::Replicator **v20; // rbx
  RBX::Network::Replicator *v21; // rbp
  __int64 v22; // rax
  RBX::Network::Replicator **v23; // r14
  volatile signed __int32 *v24; // rbp
  RBX::Network::Replicator **v25; // rdi
  volatile signed __int32 *v26; // [rsp+8h] [rbp-70h]
  void *ptr[2]; // [rsp+10h] [rbp-68h] BYREF
  void *v28; // [rsp+20h] [rbp-58h]
  boost::shared_ptr<RBX::Network::ServerReplicator> __x; // [rsp+30h] [rbp-48h] BYREF
  RBX::Network::ServerReplicator *v30; // [rsp+40h] [rbp-38h]

  LOBYTE(player.pn.pi_->_vptr$sp_counted_base) = 0;
  *otherReplicatorKicked = 0;
  if ( !*(_QWORD *)player.px )
    return;
  pi = player.pn.pi_;
  if ( RBX::Player::getUserID(*(const RBX::Player **)player.px) <= 0 )
    return;
  if ( stru_29FFE08.value )
  {
    UserID = RBX::Player::getUserID(*(const RBX::Player **)player.px);
    (*(void (__fastcall **)(RBX::Network::ServerReplicator *, int64_t, boost::detail::sp_counted_base *, bool *))(*(_QWORD *)this + 472LL))(
      this,
      UserID,
      pi,
      otherReplicatorKicked);
    return;
  }
  *(_OWORD *)ptr = 0;
  v28 = 0;
  v30 = this;
  v7 = *((_QWORD *)this + 3880);
  v8 = *(__int64 **)(v7 + 72);
  v9 = *(volatile signed __int32 **)(v7 + 80);
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  v26 = v9;
  if ( v8 )
  {
    for ( i = *v8; i != v8[1]; i += 16 )
    {
      if ( *(_QWORD *)i
        && (v11 = *(_QWORD *)(*(_QWORD *)i + 24LL),
            DescriptorPtr = Class_getDescriptorPtr(0),
            *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
      {
        v14 = *(boost::shared_ptr<RBX::Network::ServerReplicator>::element_type **)i;
        __x.px = *(boost::shared_ptr<RBX::Network::ServerReplicator>::element_type **)i;
        v15 = *(boost::detail::sp_counted_base **)(i + 8);
        __x.pn.pi_ = v15;
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        if ( v14 )
        {
          v16 = (const RBX::Player *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Network::ServerReplicator>::element_type *))(*(_QWORD *)v14 + 336LL))(v14);
          if ( v16 )
          {
            if ( __x.px != v30 )
            {
              v17 = RBX::Player::getUserID(v16);
              if ( v17 == RBX::Player::getUserID(*(const RBX::Player **)player.px) )
              {
                v18 = ptr[1];
                if ( ptr[1] == v28 )
                {
                  std::vector<boost::shared_ptr<RBX::Network::ServerReplicator>>::__push_back_slow_path<boost::shared_ptr<RBX::Network::ServerReplicator> const&>(
                    (std::vector<boost::shared_ptr<RBX::Network::ServerReplicator>> *)ptr,
                    &__x);
                }
                else
                {
                  *(_QWORD *)ptr[1] = __x.px;
                  v19 = __x.pn.pi_;
                  v18[1] = __x.pn.pi_;
                  if ( v19 )
                  {
                    _InterlockedAdd(&v19->use_count_, 1u);
                    v18 = ptr[1];
                  }
                  ptr[1] = v18 + 2;
                }
              }
            }
          }
        }
      }
      else
      {
        __x = 0;
      }
      v13 = __x.pn.pi_;
      if ( __x.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
          if ( !_InterlockedSub(&v13->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        }
      }
    }
  }
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v20 = (RBX::Network::Replicator **)ptr[0];
  if ( ptr[0] == ptr[1] )
  {
    v23 = (RBX::Network::Replicator **)ptr[0];
    if ( !ptr[0] )
      return;
    goto LABEL_41;
  }
  do
  {
    v21 = *v20;
    v22 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)*v20 + 336LL))(*v20);
    if ( v22 )
      *(_BYTE *)(v22 + 1549) = 1;
    if ( stru_29FFE20.value )
      RBX::Network::Replicator::requestDisconnect(v21, 276, 1);
    else
      RBX::Network::Replicator::requestDisconnect(v21, 264, 1);
    LOBYTE(pi->_vptr$sp_counted_base) = 1;
    v20 += 2;
  }
  while ( v20 != ptr[1] );
  v23 = (RBX::Network::Replicator **)ptr[0];
  if ( ptr[0] )
  {
LABEL_41:
    if ( v20 == v23 )
    {
      v25 = v23;
    }
    else
    {
      do
      {
        v24 = (volatile signed __int32 *)*(v20 - 1);
        if ( v24 && !_InterlockedSub(v24 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
        v20 -= 2;
      }
      while ( v23 != v20 );
      v25 = (RBX::Network::Replicator **)ptr[0];
    }
    ptr[1] = v23;
    operator delete(v25);
  }
}


// Address: 0xfdc710 | Name: _ZN3RBX7Network16ServerReplicator19prepareRemotePlayerERKN5boost10shared_ptrINS_8InstanceEEE
bool __fastcall RBX::Network::ServerReplicator::prepareRemotePlayer(
        RBX::Network::ServerReplicator *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  double v2; // xmm1_8
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  bool IsPlayerAuthenticationRequired; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v9; // rbx
  RBX::Network::Server *v10; // r13
  int64_t UserID; // rbx
  boost::detail::sp_counted_base *v12; // rdi
  RBX::Instance *v13; // rdi
  RBX::Network::Replicator::StreamJob *v14; // rdi
  RBX::Network::ServerReplicator *v15; // rax
  RBX::Network::ServerReplicator *v16; // rbx
  __int64 v17; // r13
  RBX::Reflection::ClassDescriptor *v18; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v19; // rax
  RBX::Player *v20; // r13
  RBX::Network::ServerReplicator *v21; // rax
  RBX::Network::ServerReplicator *v22; // rbx
  __int64 v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  int64_t v25; // rax
  RBX::Time v26; // xmm0_8
  std::runtime_error *exception; // r15
  std::runtime_error *v29; // r15
  boost::weak_ptr<RBX::Network::ServerReplicator> v30; // [rsp+8h] [rbp-50h]
  boost::weak_ptr<RBX::Network::ServerReplicator> serverReplicator; // [rsp+18h] [rbp-40h] BYREF

  if ( !instance->px )
    return 0;
  descriptor = instance->px->descriptor;
  IsPlayerAuthenticationRequired = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = instance->px;
    pi = instance->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( px )
    {
      if ( *((_QWORD *)this + 3876) )
      {
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "remotePlayer already exists");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      *((_QWORD *)this + 3876) = px;
      v9 = (volatile signed __int32 *)*((_QWORD *)this + 3877);
      *((_QWORD *)this + 3877) = pi;
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      v10 = (RBX::Network::Server *)*((_QWORD *)this + 3880);
      UserID = RBX::Player::getUserID((const RBX::Player *)px);
      RBX::shared_from<RBX::Network::ServerReplicator>(this);
      serverReplicator = v30;
      if ( v30.pn.pi_ )
        _InterlockedAdd(&v30.pn.pi_->weak_count_, 1u);
      RBX::Network::Server::registerServerReplicatorForPlayerId(v10, UserID, &serverReplicator);
      v12 = serverReplicator.pn.pi_;
      if ( serverReplicator.pn.pi_ && !_InterlockedSub(&serverReplicator.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      if ( v30.pn.pi_ )
      {
        if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)())v30.pn.pi_->_vptr$sp_counted_base + 2))();
          if ( !_InterlockedSub(&v30.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)())v30.pn.pi_->_vptr$sp_counted_base + 3))();
        }
      }
      RBX::Player::setRemoteAddress(*((RBX::Player **)this + 3876), (const RakNet::SystemAddress *)((char *)this + 200));
      v13 = (RBX::Instance *)*((_QWORD *)this + 3878);
      if ( v13 )
        RBX::Instance::setParentInternal(v13, *((RBX::Instance **)this + 3876), 0);
      v14 = (RBX::Network::Replicator::StreamJob *)*((_QWORD *)this + 993);
      if ( v14 )
      {
        RBX::Network::Replicator::StreamJob::setupListeners(v14, *((RBX::Player **)this + 3876));
        if ( stru_29FFEA0.value )
        {
          v15 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
          if ( v15 )
          {
            do
            {
              v16 = v15;
              v15 = (RBX::Network::ServerReplicator *)*((_QWORD *)v15 + 11);
            }
            while ( v15 );
          }
          else
          {
            v16 = this;
          }
          v17 = *((_QWORD *)v16 + 3);
          v18 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) > *((unsigned __int16 *)v18 + 364)
            || (v19 = RBX::ServiceProvider::refByClass<RBX::Workspace>(v16)->px) == 0 )
          {
            v29 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
            std::runtime_error::runtime_error(v29, "ServerReplicator unable to find workspace.");
            __cxa_throw(
              v29,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          if ( v19[8].guid.index == 2 )
            RBX::Player::setGameplayPaused((RBX::Player *)px, 1);
        }
      }
      if ( !stru_2A631F8.value
        && !(*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this)
        && RBX::Player::calculatesSpawnLocationEarly(*((const RBX::Player **)this + 3876)) )
      {
        v20 = (RBX::Player *)*((_QWORD *)this + 3876);
        v21 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
        if ( v21 )
        {
          do
          {
            v22 = v21;
            v21 = (RBX::Network::ServerReplicator *)*((_QWORD *)v21 + 11);
          }
          while ( v21 );
        }
        else
        {
          v22 = this;
        }
        v23 = *((_QWORD *)v22 + 3);
        v24 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) > *((unsigned __int16 *)v24
                                                                                                 + 364) )
          v22 = 0;
        RBX::Player::doFirstSpawnLocationCalculation_Deprecated(
          v20,
          v22,
          (RBX::Network::ServerReplicator *)((char *)this + 31120));
      }
      v25 = RBX::Player::getUserID((const RBX::Player *)px);
      RBX::Analytics::InfluxDb::Points::setUserIdOverride((RBX::Network::ServerReplicator *)((char *)this + 30920), v25);
      v26.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3863);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Network::ServerReplicator *)((char *)this + 30920),
        "ReceivedPlayer",
        v2);
      if ( !*((_BYTE *)this + 31062) )
        (*(void (__fastcall **)(RBX::Network::ServerReplicator *, char *, double))(*(_QWORD *)this + 1304LL))(
          this,
          (char *)this + 31120,
          v26.sec);
      IsPlayerAuthenticationRequired = RBX::Network::Server::getIsPlayerAuthenticationRequired(*((const RBX::Network::Server **)this
                                                                                               + 3880));
      if ( !pi )
        return IsPlayerAuthenticationRequired;
    }
    else
    {
      IsPlayerAuthenticationRequired = 0;
      if ( !pi )
        return IsPlayerAuthenticationRequired;
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return IsPlayerAuthenticationRequired;
}


// Address: 0xfdcbd0 | Name: _ZN3RBX7Network16ServerReplicator21isLegalDeleteInstanceEPNS_8InstanceE
bool __fastcall RBX::Network::ServerReplicator::isLegalDeleteInstance(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance)
{
  bool v3; // bp
  RBX::Network::StrictNetworkFilter *v4; // rdi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  const char *v6; // rdx
  RBX::Network::NetworkFilter *v7; // rdi
  RBX::Network::FilterResult result[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  v3 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this) )
    return v3;
  if ( !*((_QWORD *)this + 3876)
    && (*(unsigned int (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Instance *))(*(_QWORD *)this + 1280LL))(
         this,
         instance) == 1 )
  {
    return 0;
  }
  v4 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
  if ( v4 )
  {
    if ( RBX::Network::StrictNetworkFilter::filterDelete(v4, instance) != Reject )
      return v3;
    if ( *(_BYTE *)(*((_QWORD *)this + 1081) + 137LL) )
    {
      h = instance->name.h.h;
      if ( (*(_BYTE *)h & 1) != 0 )
        v6 = (const char *)*((_QWORD *)h + 2);
      else
        v6 = (char *)h + 1;
      v3 = 0;
      RBX::StandardOut::printf(MESSAGE_WARNING, "Filtering is enabled. Instance delete (%s) not be accepted.", v6);
      return v3;
    }
    return 0;
  }
  v7 = (RBX::Network::NetworkFilter *)*((_QWORD *)this + 3855);
  v3 = 1;
  if ( v7 && RBX::Network::NetworkFilter::filterDelete(v7, instance, result) )
    return result[0] == Accept;
  return v3;
}


// Address: 0xfdcca0 | Name: _ZN3RBX7Network16ServerReplicator21isLegalReceiveTerrainEPNS_8InstanceE
bool __fastcall RBX::Network::ServerReplicator::isLegalReceiveTerrain(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance)
{
  RBX::Network::StrictNetworkFilter *v3; // rdi

  return ((*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this)
       || (v3 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967)) == 0
       || RBX::Network::StrictNetworkFilter::filterTerrainCellChange(v3) == Accept)
      && (*((_QWORD *)this + 3876)
       || (*(unsigned int (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Instance *))(*(_QWORD *)this + 1264LL))(
            this,
            instance) != 1);
}


// Address: 0xfdcd00 | Name: _ZN3RBX7Network16ServerReplicator22isLegalReceiveInstanceEPNS_8InstanceES3_RNSt3__16vectorINS0_13PropValuePairENS4_9allocatorIS6_EEEE
bool __fastcall RBX::Network::ServerReplicator::isLegalReceiveInstance(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        RBX::Instance *parent,
        std::vector<RBX::Network::PropValuePair> *propValueList)
{
  __int64 v4; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  bool v9; // bl
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  __int64 v13; // rbx
  const RBX::Reflection::ClassDescriptor *v14; // rbp
  RBX::Reflection::ClassDescriptor *v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  std::runtime_error *exception; // rbx
  RBX::Network::StrictNetworkFilter *v19; // rdi
  RBX::Network::NetworkFilter *v22; // rdi
  RBX::Network::FilterResult result[13]; // [rsp+0h] [rbp-34h] BYREF

  result[0] = SHIDWORD(v4);
  if ( instance )
  {
    descriptor = instance->descriptor;
    v9 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return v9;
  }
  v9 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this) )
    return v9;
  if ( !RBX::Network::Server::isLegalReceiveInstance(*((const RBX::Network::Server **)this + 3880), instance) )
    return 0;
  if ( instance )
  {
    v11 = instance->descriptor;
    v9 = 0;
    v12 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
      return v9;
    v13 = *((_QWORD *)this + 3876);
    v14 = instance->descriptor;
    v15 = Class_getDescriptorPtr(0);
    v16 = *((unsigned __int16 *)v14 + 363) - *((unsigned __int16 *)v15 + 363);
    v17 = *((unsigned __int16 *)v15 + 364);
    if ( v13 )
    {
      if ( v16 <= v17 )
      {
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "remotePlayer already exists");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      goto LABEL_15;
    }
    if ( v16 <= v17 )
      goto LABEL_15;
  }
  else if ( *((_QWORD *)this + 3876) )
  {
    goto LABEL_15;
  }
  if ( (*(unsigned int (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Instance *))(*(_QWORD *)this + 1288LL))(
         this,
         instance) == 1 )
    return 0;
LABEL_15:
  v19 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
  if ( v19 )
    return RBX::Network::StrictNetworkFilter::filterNew(v19, instance, parent, propValueList) == Accept;
  v22 = (RBX::Network::NetworkFilter *)*((_QWORD *)this + 3855);
  v9 = 1;
  if ( v22 && RBX::Network::NetworkFilter::filterNew(v22, instance, parent, result) )
    return result[0] == Accept;
  return v9;
}


// Address: 0xfdceb0 | Name: _ZN3RBX7Network16ServerReplicator19isLegalReceiveEventEPNS_8InstanceERKNS_10Reflection15EventDescriptorE
bool __fastcall RBX::Network::ServerReplicator::isLegalReceiveEvent(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *desc)
{
  __int64 v3; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v8; // bp
  RBX::Network::StrictNetworkFilter *v9; // rdi
  RBX::Network::NetworkFilter *v12; // rdi
  RBX::Network::FilterResult result[9]; // [rsp+0h] [rbp-24h] BYREF

  result[0] = SHIDWORD(v3);
  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && *((RBX::Instance **)this + 3876) != instance )
    {
      return 0;
    }
  }
  v9 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
  if ( v9 )
    return RBX::Network::StrictNetworkFilter::filterEvent(v9, instance, desc) == Accept;
  v12 = (RBX::Network::NetworkFilter *)*((_QWORD *)this + 3855);
  v8 = 1;
  if ( v12 && RBX::Network::NetworkFilter::filterEvent(v12, instance, desc, result) )
    return result[0] == Accept;
  return v8;
}


// Address: 0xfdcf50 | Name: _ZN3RBX7Network16ServerReplicator22isLegalReceivePropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::ServerReplicator::isLegalReceiveProperty(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v6; // cl
  bool result; // al
  int v8; // ecx

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return !stru_29FFD90.value
          && desc != &RBX::Player::prop_userId
          && desc != &RBX::Player::prop_userIdDeprecated
          && desc != &stru_2AAD4E8;
  }
  v6 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this);
  result = 1;
  if ( v6 )
    return result;
  if ( *((_QWORD *)this + 3876) )
  {
    result = 0;
    if ( desc == &RBX::ModuleScript::prop_Source
      || desc == &RBX::Script::prop_EmbeddedSourceCode
      || desc == &RBX::BaseScript::prop_SourceCodeId )
    {
      return result;
    }
    return 1;
  }
  v8 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Instance *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)this + 1296LL))(
         this,
         instance,
         desc);
  result = 0;
  if ( desc != &RBX::ModuleScript::prop_Source
    && desc != &RBX::BaseScript::prop_SourceCodeId
    && desc != &RBX::Script::prop_EmbeddedSourceCode
    && v8 != 1 )
  {
    return 1;
  }
  return result;
}


// Address: 0xfdd050 | Name: _ZN3RBX7Network16ServerReplicator23isLegalReceiveAttributeEv
bool __fastcall RBX::Network::ServerReplicator::isLegalReceiveAttribute(RBX::Network::ServerReplicator *this)
{
  return (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this) != 0;
}


// Address: 0xfdd070 | Name: _ZN3RBX7Network16ServerReplicator12onSentMarkerEl
void __fastcall RBX::Network::ServerReplicator::onSentMarker(RBX::Network::ServerReplicator *this, __int64 id)
{
  *((_BYTE *)this + 31060) = 0;
}


// Address: 0xfdd080 | Name: _ZN3RBX7Network16ServerReplicator9onSentTagENS0_11TagItemTypeE
void __fastcall RBX::Network::ServerReplicator::onSentTag(
        RBX::Network::ServerReplicator *this,
        RBX::Network::TagItemType id)
{
  double v2; // xmm1_8
  double v4; // xmm0_8
  RBX::Network::PhysicsReceiverS2 *v5; // r14
  __m128i v6; // xmm0
  volatile signed __int32 *v7; // xmm0_8
  RBX::Network::PhysicsSenderS2 *v8; // r14
  boost::shared_ptr<RBX::Network::PhysicsSenderS2> v9; // rdi
  __m128i v10; // xmm0
  volatile signed __int32 *v11; // xmm0_8
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // r14
  __int64 v14; // rax
  RBX::DataModel *v15; // r14
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v17; // rdi
  __int64 v18; // rdi
  RBX::Network::Replicator::StreamJob *v19; // rdi
  RBX::DataModel::Task task; // [rsp+0h] [rbp-B8h] BYREF
  volatile signed __int32 *v21; // [rsp+20h] [rbp-98h]
  _BYTE v22[16]; // [rsp+28h] [rbp-90h] BYREF
  void *v23; // [rsp+38h] [rbp-80h]
  char v24[8]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v25; // [rsp+48h] [rbp-70h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v28[16]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v29; // [rsp+80h] [rbp-38h]
  char v30; // [rsp+88h] [rbp-30h]
  void *ptr; // [rsp+98h] [rbp-20h]

  switch ( id )
  {
    case RBX::Network::TagItemType::STREAMING_MIN_REGIONS_COMPLETED_TAG:
      v19 = (RBX::Network::Replicator::StreamJob *)*((_QWORD *)this + 993);
      if ( v19 )
        RBX::Network::Replicator::StreamJob::onMinRegionsCompletedTag(v19);
      break;
    case RBX::Network::TagItemType::ANIMATION_CYCLE_COMPLETED_TAG:
      *((_BYTE *)this + 8312) = 0;
      break;
    case RBX::Network::TagItemType::TOP_REPLICATION_CONTAINER_FINISHED_TAG:
      v4 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3863);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Network::ServerReplicator *)((char *)this + 30920),
        "TopRepContSent",
        v2);
      *((_BYTE *)this + 31061) = 1;
      if ( !(*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *, double))(*(_QWORD *)this + 568LL))(
              this,
              v4) )
      {
        v5 = (RBX::Network::PhysicsReceiverS2 *)operator new(0x48u);
        RBX::Network::PhysicsReceiverS2::PhysicsReceiverS2(v5, this, 1);
        boost::shared_ptr<RBX::Network::PhysicsReceiverS2>::shared_ptr<RBX::Network::PhysicsReceiverS2>(
          (boost::shared_ptr<RBX::Network::PhysicsReceiverS2> *)&task,
          v5);
        v6 = _mm_loadu_si128((const __m128i *)((char *)this + 29512));
        *(_OWORD *)((char *)this + 29512) = *(_OWORD *)&task.vtable;
        *(__m128i *)&task.vtable = v6;
        v7 = (volatile signed __int32 *)_mm_shuffle_epi32(v6, 78).m128i_u64[0];
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v7 + 16LL))(v7, *(double *)&v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v8 = (RBX::Network::PhysicsSenderS2 *)operator new(0x118u);
        RBX::Network::PhysicsSenderS2::PhysicsSenderS2(v8, this);
        v9.pn.pi_ = (boost::detail::sp_counted_base *)v8;
        boost::shared_ptr<RBX::Network::PhysicsSenderS2>::shared_ptr<RBX::Network::PhysicsSenderS2>(
          (boost::shared_ptr<RBX::Network::PhysicsSenderS2> *)&task,
          v8);
        v10 = _mm_loadu_si128((const __m128i *)((char *)this + 29496));
        *(_OWORD *)((char *)this + 29496) = *(_OWORD *)&task.vtable;
        *(__m128i *)&task.vtable = v10;
        v11 = (volatile signed __int32 *)_mm_shuffle_epi32(v10, 78).m128i_u64[0];
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v11 + 16LL))(v11, *(double *)&v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        task.functor.bound_memfunc_ptr.obj_ptr = (void *)*((_QWORD *)this + 3687);
        v12 = (volatile signed __int32 *)*((_QWORD *)this + 3688);
        v21 = v12;
        if ( v12 )
          _InterlockedAdd(v12 + 2, 1u);
        v9.px = &task.functor.data + 16;
        RBX::Network::PhysicsSenderS2::start(v9);
        v13 = v21;
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
      }
      v14 = *((_QWORD *)this + 993);
      if ( v14 )
        *(_BYTE *)(v14 + 728) = 1;
      if ( *((_QWORD *)this + 3876) )
      {
        v15 = RBX::DataModel::get((RBX::Instance *)this);
        RBX::weak_from<RBX::Network::ServerReplicator>(this);
        std::string::basic_string(v22, (char *)this + 31120);
        boost::bind<void,boost::weak_ptr<RBX::Network::ServerReplicator>,std::string,boost::weak_ptr<RBX::Network::ServerReplicator>,std::string>(
          v28,
          RBX::Network::ServerReplicator::installRemotePlayerSafe,
          v24,
          v22);
        boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::ServerReplicator>,std::string),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator>>,boost::_bi::value<std::string>>>>(
          taskType,
          v28,
          0);
        RBX::DataModel::submitTask(v15, task, (RBX::DataModelJob::TaskType)taskType);
        if ( *(_QWORD *)taskType )
        {
          if ( (taskType[0] & 1) == 0 )
          {
            v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
            if ( v16 )
              v16(v27, v27, 2);
          }
          *(_QWORD *)taskType = 0;
        }
        if ( (v30 & 1) != 0 )
          operator delete(ptr);
        v17 = v29;
        if ( v29 && !_InterlockedSub((volatile signed __int32 *)(v29 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
        if ( (v22[0] & 1) != 0 )
          operator delete(v23);
        v18 = v25;
        if ( v25 )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v25 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      (*(void (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 1312LL))(this);
      *((_BYTE *)this + 29464) = 1;
      break;
  }
}


// Address: 0xfdd4e0 | Name: _ZN3RBX7Network16ServerReplicator23installRemotePlayerSafeEN5boost8weak_ptrIS1_EENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::Network::ServerReplicator::installRemotePlayerSafe(_QWORD *a1)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  v1 = (volatile signed __int32 *)a1[1];
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        if ( *a1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 1304LL))(*a1);
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0xfdd5d0 | Name: _ZN3RBX7Network16ServerReplicator12canSendItemsEv
bool __fastcall RBX::Network::ServerReplicator::canSendItems(RBX::Network::ServerReplicator *this)
{
  return *((_BYTE *)this + 31064);
}


// Address: 0xfdd5e0 | Name: _ZN3RBX7Network16ServerReplicator19isLegalSendPropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::ServerReplicator::isLegalSendProperty(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || desc != &RBX::Player::prop_CharacterRegionPosition;
}


// Address: 0xfdd630 | Name: _ZN3RBX7Network16ServerReplicator20isLegalSendAttributeEv
bool __fastcall RBX::Network::ServerReplicator::isLegalSendAttribute(RBX::Network::ServerReplicator *this)
{
  return 1;
}


// Address: 0xfdd640 | Name: _ZNK3RBX7Network16ServerReplicator11isCloudEditEv
bool __fastcall RBX::Network::ServerReplicator::isCloudEdit(const RBX::Network::ServerReplicator *this)
{
  return *(_DWORD *)(*((_QWORD *)this + 3880) + 2936LL) == 2;
}


// Address: 0xfdd690 | Name: _ZNK3RBX7Network16ServerReplicator13getModKeyCoreEv
uint32_t __fastcall RBX::Network::ServerReplicator::getModKeyCore(const RBX::Network::ServerReplicator *this)
{
  return LuaVM::getModKeyCore(1u, 0);
}


// Address: 0xfdd6a0 | Name: _ZN3RBX7Network16ServerReplicator47schemaAddTopReplicationContainerDataToBitstreamERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::schemaAddTopReplicationContainerDataToBitstream(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *bitStream)
{
  RBX::Network::ServerReplicator *v3; // r14
  RBX::Network::ServerReplicator *v4; // rax
  RBX::Network::ServerReplicator *v5; // rbx
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ReplicatedFirst *v8; // rbx
  char v9; // al
  RBX::Network::ServerReplicator *v10; // rax
  RBX::Network::ServerReplicator *v11; // rbx
  __int64 v12; // rbp
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Lighting *v14; // rdx
  RBX::Network::ServerReplicator *v15; // rax
  RBX::Network::ServerReplicator *v16; // rbx
  __int64 v17; // rbp
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Instance *v19; // rdx
  RBX::Network::ServerReplicator *v20; // rax
  RBX::Network::ServerReplicator *v21; // rbx
  __int64 v22; // rbp
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::Instance *v24; // rdx
  RBX::Network::ServerReplicator *v25; // rax
  RBX::Network::ServerReplicator *v26; // rbx
  __int64 v27; // rbp
  RBX::Reflection::ClassDescriptor *v28; // rax
  RBX::StarterPackService *v29; // rdx
  RBX::Network::ServerReplicator *v30; // rax
  RBX::Network::ServerReplicator *v31; // rbx
  __int64 v32; // rbp
  RBX::Reflection::ClassDescriptor *v33; // rax
  RBX::Instance *v34; // rdx
  RBX::Network::ServerReplicator *v35; // rax
  RBX::Network::ServerReplicator *v36; // rbx
  __int64 v37; // rbp
  RBX::Reflection::ClassDescriptor *v38; // rax
  RBX::Instance *v39; // rdx
  RBX::Network::ServerReplicator *v40; // rax
  RBX::Network::ServerReplicator *v41; // rbx
  __int64 v42; // rbp
  RBX::Reflection::ClassDescriptor *v43; // rax
  RBX::CSGDictionaryService *v44; // rdx
  RBX::Network::ServerReplicator *v45; // rax
  RBX::Network::ServerReplicator *v46; // rbx
  __int64 v47; // rbp
  RBX::Reflection::ClassDescriptor *v48; // rax
  RBX::Instance *px; // rdx
  RBX::Network::ServerReplicator *v50; // rax
  RBX::Network::ServerReplicator *v51; // rbx
  __int64 v52; // rbp
  RBX::Reflection::ClassDescriptor *v53; // rax
  RBX::Instance *v54; // rdx
  RBX::Network::ServerReplicator *v55; // rax
  RBX::Network::ServerReplicator *v56; // rbx
  __int64 v57; // rbp
  RBX::Reflection::ClassDescriptor *v58; // rax
  RBX::Instance *v59; // rdx
  RBX::Network::ServerReplicator *v60; // rax
  RBX::Network::ServerReplicator *v61; // rbx
  __int64 v62; // rbp
  RBX::Reflection::ClassDescriptor *v63; // rax
  RBX::Teams *v64; // rdx
  RBX::Network::ServerReplicator *v65; // rax
  RBX::Network::ServerReplicator *v66; // rbx
  __int64 v67; // rbp
  RBX::Reflection::ClassDescriptor *v68; // rax
  RBX::InsertService *inserted; // rdx
  RBX::Network::ServerReplicator *v70; // rax
  RBX::Network::ServerReplicator *v71; // rbx
  __int64 v72; // rbp
  RBX::Reflection::ClassDescriptor *v73; // rax
  RBX::ChatService *v74; // rdx
  RBX::Network::ServerReplicator *v75; // rax
  RBX::Network::ServerReplicator *v76; // rbx
  __int64 v77; // rbp
  RBX::Reflection::ClassDescriptor *v78; // rax
  RBX::Instance *v79; // rdx
  RBX::Network::ServerReplicator *v80; // rax
  RBX::Network::ServerReplicator *v81; // rbx
  __int64 v82; // rbp
  RBX::Reflection::ClassDescriptor *v83; // rax
  RBX::FriendService *v84; // rdx
  RBX::Network::ServerReplicator *v85; // rax
  RBX::Network::ServerReplicator *v86; // rbx
  __int64 v87; // rbp
  RBX::Reflection::ClassDescriptor *v88; // rax
  RBX::MarketplaceService *v89; // rdx
  RBX::Network::ServerReplicator *v90; // rax
  RBX::Network::ServerReplicator *v91; // rbx
  __int64 v92; // rbp
  RBX::Reflection::ClassDescriptor *v93; // rax
  RBX::Instance *v94; // rdx
  RBX::Network::ServerReplicator *v95; // rax
  RBX::Network::ServerReplicator *v96; // rbx
  __int64 v97; // rbp
  RBX::Reflection::ClassDescriptor *v98; // rax
  RBX::ReplicatedStorage *v99; // rdx
  RBX::Network::ServerReplicator *v100; // rax
  RBX::Network::ServerReplicator *v101; // rbx
  __int64 v102; // rbp
  RBX::Reflection::ClassDescriptor *v103; // rax
  RBX::RobloxReplicatedStorage *v104; // rdx
  RBX::Network::ServerReplicator *v105; // rax
  RBX::Network::ServerReplicator *v106; // rbx
  __int64 v107; // rbp
  RBX::Reflection::ClassDescriptor *v108; // rax
  RBX::Instance *v109; // rdx
  RBX::Network::ServerReplicator *v110; // rax
  RBX::Network::ServerReplicator *v111; // rbx
  __int64 v112; // rbp
  RBX::Reflection::ClassDescriptor *v113; // rax
  RBX::LogService *v114; // rdx
  RBX::Network::ServerReplicator *v115; // rax
  RBX::Network::ServerReplicator *v116; // rbx
  __int64 v117; // rbp
  RBX::Reflection::ClassDescriptor *v118; // rax
  RBX::Instance *v119; // rdx
  RBX::Network::ServerReplicator *v120; // rax
  RBX::Network::ServerReplicator *v121; // rbx
  __int64 v122; // rbp
  RBX::Reflection::ClassDescriptor *v123; // rax
  RBX::AdService *v124; // rdx
  RBX::Network::ServerReplicator *v125; // rax
  RBX::Network::ServerReplicator *v126; // rbx
  __int64 v127; // rbp
  RBX::Reflection::ClassDescriptor *v128; // rax
  RBX::SocialService *v129; // rdx
  RBX::Network::ServerReplicator *v130; // rax
  RBX::Network::ServerReplicator *v131; // rbx
  __int64 v132; // rbp
  RBX::Reflection::ClassDescriptor *v133; // rax
  RBX::ServerScriptService *v134; // rdx
  RBX::Network::ServerReplicator *v135; // rax
  RBX::Network::ServerReplicator *v136; // rbx
  __int64 v137; // rbp
  RBX::Reflection::ClassDescriptor *v138; // rax
  RBX::ServerStorage *v139; // rdx
  RBX::Network::ServerReplicator *v140; // rax
  RBX::Network::ServerReplicator *v141; // rbx
  __int64 v142; // rbp
  RBX::Reflection::ClassDescriptor *v143; // rax
  RBX::NonReplicatedCSGDictionaryService *v144; // rdx
  RBX::Network::ServerReplicator *v145; // rax
  RBX::Network::ServerReplicator *v146; // rbx
  __int64 v147; // rbp
  RBX::Reflection::ClassDescriptor *v148; // rax
  RBX::Instance *v149; // rdx
  RBX::Network::ServerReplicator *v150; // rax
  RBX::Network::ServerReplicator *v151; // rbx
  __int64 v152; // rbp
  RBX::Reflection::ClassDescriptor *v153; // rax
  RBX::Instance *v154; // rdx
  RBX::Network::ServerReplicator *v155; // rax
  RBX::Network::ServerReplicator *v156; // rbx
  __int64 v157; // rbp
  RBX::Reflection::ClassDescriptor *v158; // rax
  RBX::VersionControlService *v159; // rdx
  RBX::Network::ServerReplicator *v160; // rax
  RBX::Network::ServerReplicator *v161; // rbx
  __int64 v162; // rbp
  RBX::Reflection::ClassDescriptor *v163; // rax
  RBX::StudioData *v164; // rdx
  unsigned __int64 v165; // rdi
  boost::shared_ptr<RBX::Network::CachedBitstream> *v166; // r15
  unsigned __int8 *v167; // rbp
  unsigned __int8 *v168; // rbx
  RBX::Network::ServerReplicator *v169; // rsi
  unsigned __int64 px_low; // rdx
  __int64 v171; // rax
  const RBX::Network::NetworkSchema::ClassInfo *v172; // r14
  RBX::Network::ServerReplicator *v173; // r13
  boost::shared_ptr<RBX::Instance> v174; // rax
  volatile signed __int32 *v175; // rbp
  volatile signed __int32 *v176; // rbp
  boost::shared_ptr<RBX::Instance> v177; // rdx
  RBX::Network::Replicator *v178; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  RBX *exception; // rbp
  boost::shared_ptr<RBX::Network::CachedBitstream> *cacheOut[2]; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v182; // [rsp+10h] [rbp-D8h]
  unsigned __int8 outByteArray[16]; // [rsp+20h] [rbp-C8h] BYREF
  void *ptr; // [rsp+30h] [rbp-B8h]
  RBX::Guid id; // [rsp+40h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+48h] [rbp-A0h] BYREF
  boost::shared_ptr<RBX::Network::CachedBitstream> *v187; // [rsp+58h] [rbp-90h]
  unsigned __int8 inByteArray[16]; // [rsp+60h] [rbp-88h] BYREF

  v3 = this;
  *(_OWORD *)cacheOut = 0;
  v182 = 0;
  if ( !this )
    goto LABEL_7;
  v4 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::Network::ServerReplicator *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = this;
  }
  v6 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v8 = RBX::ServiceProvider::create<RBX::ReplicatedFirst>(v5);
  else
LABEL_7:
    v8 = 0;
  v9 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this);
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v8,
    0,
    v9);
  v10 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v10 )
  {
    do
    {
      v11 = v10;
      v10 = (RBX::Network::ServerReplicator *)*((_QWORD *)v10 + 11);
    }
    while ( v10 );
  }
  else
  {
    v11 = this;
  }
  v12 = *((_QWORD *)v11 + 3);
  v13 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                            + 364) )
    v14 = RBX::ServiceProvider::create<RBX::Lighting>(v11);
  else
    v14 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v14,
    1,
    1);
  if ( !this )
    goto LABEL_22;
  v15 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v15 )
  {
    do
    {
      v16 = v15;
      v15 = (RBX::Network::ServerReplicator *)*((_QWORD *)v15 + 11);
    }
    while ( v15 );
  }
  else
  {
    v16 = this;
  }
  v17 = *((_QWORD *)v16 + 3);
  v18 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                            + 364) )
    v19 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::Soundscape::SoundService>(v16);
  else
LABEL_22:
    v19 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v19,
    1,
    1);
  if ( !this )
    goto LABEL_30;
  v20 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v20 )
  {
    do
    {
      v21 = v20;
      v20 = (RBX::Network::ServerReplicator *)*((_QWORD *)v20 + 11);
    }
    while ( v20 );
  }
  else
  {
    v21 = this;
  }
  v22 = *((_QWORD *)v21 + 3);
  v23 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23
                                                                                            + 364) )
    v24 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::TeleportService>(v21);
  else
LABEL_30:
    v24 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v24,
    1,
    0);
  if ( !this )
    goto LABEL_38;
  v25 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v25 )
  {
    do
    {
      v26 = v25;
      v25 = (RBX::Network::ServerReplicator *)*((_QWORD *)v25 + 11);
    }
    while ( v25 );
  }
  else
  {
    v26 = this;
  }
  v27 = *((_QWORD *)v26 + 3);
  v28 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28
                                                                                            + 364) )
    v29 = RBX::ServiceProvider::create<RBX::StarterPackService>(v26);
  else
LABEL_38:
    v29 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v29,
    0,
    1);
  if ( !this )
    goto LABEL_46;
  v30 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v30 )
  {
    do
    {
      v31 = v30;
      v30 = (RBX::Network::ServerReplicator *)*((_QWORD *)v30 + 11);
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
    v34 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::StarterGuiService>(v31);
  else
LABEL_46:
    v34 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v34,
    1,
    1);
  if ( !this )
    goto LABEL_54;
  v35 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v35 )
  {
    do
    {
      v36 = v35;
      v35 = (RBX::Network::ServerReplicator *)*((_QWORD *)v35 + 11);
    }
    while ( v35 );
  }
  else
  {
    v36 = this;
  }
  v37 = *((_QWORD *)v36 + 3);
  v38 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v37 + 726) - (unsigned int)*((unsigned __int16 *)v38 + 363) <= *((unsigned __int16 *)v38
                                                                                            + 364) )
    v39 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::StarterPlayerService>(v36);
  else
LABEL_54:
    v39 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v39,
    1,
    1);
  if ( !this )
    goto LABEL_62;
  v40 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v40 )
  {
    do
    {
      v41 = v40;
      v40 = (RBX::Network::ServerReplicator *)*((_QWORD *)v40 + 11);
    }
    while ( v40 );
  }
  else
  {
    v41 = this;
  }
  v42 = *((_QWORD *)v41 + 3);
  v43 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v42 + 726) - (unsigned int)*((unsigned __int16 *)v43 + 363) <= *((unsigned __int16 *)v43
                                                                                            + 364) )
    v44 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>(v41);
  else
LABEL_62:
    v44 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v44,
    0,
    1);
  if ( !this )
    goto LABEL_70;
  v45 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v45 )
  {
    do
    {
      v46 = v45;
      v45 = (RBX::Network::ServerReplicator *)*((_QWORD *)v45 + 11);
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
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v46)->px;
  else
LABEL_70:
    px = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    px,
    1,
    1);
  if ( !this )
    goto LABEL_78;
  v50 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v50 )
  {
    do
    {
      v51 = v50;
      v50 = (RBX::Network::ServerReplicator *)*((_QWORD *)v50 + 11);
    }
    while ( v50 );
  }
  else
  {
    v51 = this;
  }
  v52 = *((_QWORD *)v51 + 3);
  v53 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v52 + 726) - (unsigned int)*((unsigned __int16 *)v53 + 363) <= *((unsigned __int16 *)v53
                                                                                            + 364) )
    v54 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::JointsService>(v51);
  else
LABEL_78:
    v54 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v54,
    0,
    1);
  if ( !this )
    goto LABEL_86;
  v55 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v55 )
  {
    do
    {
      v56 = v55;
      v55 = (RBX::Network::ServerReplicator *)*((_QWORD *)v55 + 11);
    }
    while ( v55 );
  }
  else
  {
    v56 = this;
  }
  v57 = *((_QWORD *)v56 + 3);
  v58 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v57 + 726) - (unsigned int)*((unsigned __int16 *)v58 + 363) <= *((unsigned __int16 *)v58
                                                                                            + 364) )
    v59 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::Players>(v56);
  else
LABEL_86:
    v59 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v59,
    1,
    1);
  if ( !this )
    goto LABEL_94;
  v60 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v60 )
  {
    do
    {
      v61 = v60;
      v60 = (RBX::Network::ServerReplicator *)*((_QWORD *)v60 + 11);
    }
    while ( v60 );
  }
  else
  {
    v61 = this;
  }
  v62 = *((_QWORD *)v61 + 3);
  v63 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v62 + 726) - (unsigned int)*((unsigned __int16 *)v63 + 363) <= *((unsigned __int16 *)v63
                                                                                            + 364) )
    v64 = RBX::ServiceProvider::create<RBX::Teams>(v61);
  else
LABEL_94:
    v64 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v64,
    0,
    1);
  if ( !this )
    goto LABEL_102;
  v65 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v65 )
  {
    do
    {
      v66 = v65;
      v65 = (RBX::Network::ServerReplicator *)*((_QWORD *)v65 + 11);
    }
    while ( v65 );
  }
  else
  {
    v66 = this;
  }
  v67 = *((_QWORD *)v66 + 3);
  v68 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v67 + 726) - (unsigned int)*((unsigned __int16 *)v68 + 363) <= *((unsigned __int16 *)v68
                                                                                            + 364) )
    inserted = RBX::ServiceProvider::create<RBX::InsertService>(v66);
  else
LABEL_102:
    inserted = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    inserted,
    1,
    1);
  if ( !this )
    goto LABEL_110;
  v70 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v70 )
  {
    do
    {
      v71 = v70;
      v70 = (RBX::Network::ServerReplicator *)*((_QWORD *)v70 + 11);
    }
    while ( v70 );
  }
  else
  {
    v71 = this;
  }
  v72 = *((_QWORD *)v71 + 3);
  v73 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v72 + 726) - (unsigned int)*((unsigned __int16 *)v73 + 363) <= *((unsigned __int16 *)v73
                                                                                            + 364) )
    v74 = RBX::ServiceProvider::create<RBX::ChatService>(v71);
  else
LABEL_110:
    v74 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v74,
    1,
    1);
  if ( !this )
    goto LABEL_118;
  v75 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v75 )
  {
    do
    {
      v76 = v75;
      v75 = (RBX::Network::ServerReplicator *)*((_QWORD *)v75 + 11);
    }
    while ( v75 );
  }
  else
  {
    v76 = this;
  }
  v77 = *((_QWORD *)v76 + 3);
  v78 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v77 + 726) - (unsigned int)*((unsigned __int16 *)v78 + 363) <= *((unsigned __int16 *)v78
                                                                                            + 364) )
    v79 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::LocalizationService>(v76);
  else
LABEL_118:
    v79 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v79,
    1,
    1);
  if ( !this )
    goto LABEL_126;
  v80 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v80 )
  {
    do
    {
      v81 = v80;
      v80 = (RBX::Network::ServerReplicator *)*((_QWORD *)v80 + 11);
    }
    while ( v80 );
  }
  else
  {
    v81 = this;
  }
  v82 = *((_QWORD *)v81 + 3);
  v83 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v82 + 726) - (unsigned int)*((unsigned __int16 *)v83 + 363) <= *((unsigned __int16 *)v83
                                                                                            + 364) )
    v84 = RBX::ServiceProvider::create<RBX::FriendService>(v81);
  else
LABEL_126:
    v84 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v84,
    1,
    1);
  if ( !this )
    goto LABEL_134;
  v85 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v85 )
  {
    do
    {
      v86 = v85;
      v85 = (RBX::Network::ServerReplicator *)*((_QWORD *)v85 + 11);
    }
    while ( v85 );
  }
  else
  {
    v86 = this;
  }
  v87 = *((_QWORD *)v86 + 3);
  v88 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v87 + 726) - (unsigned int)*((unsigned __int16 *)v88 + 363) <= *((unsigned __int16 *)v88
                                                                                            + 364) )
    v89 = RBX::ServiceProvider::create<RBX::MarketplaceService>(v86);
  else
LABEL_134:
    v89 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v89,
    1,
    1);
  if ( !this )
    goto LABEL_142;
  v90 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v90 )
  {
    do
    {
      v91 = v90;
      v90 = (RBX::Network::ServerReplicator *)*((_QWORD *)v90 + 11);
    }
    while ( v90 );
  }
  else
  {
    v91 = this;
  }
  v92 = *((_QWORD *)v91 + 3);
  v93 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v92 + 726) - (unsigned int)*((unsigned __int16 *)v93 + 363) <= *((unsigned __int16 *)v93
                                                                                            + 364) )
    v94 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::BadgeService>(v91);
  else
LABEL_142:
    v94 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v94,
    1,
    0);
  if ( !this )
    goto LABEL_150;
  v95 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v95 )
  {
    do
    {
      v96 = v95;
      v95 = (RBX::Network::ServerReplicator *)*((_QWORD *)v95 + 11);
    }
    while ( v95 );
  }
  else
  {
    v96 = this;
  }
  v97 = *((_QWORD *)v96 + 3);
  v98 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v97 + 726) - (unsigned int)*((unsigned __int16 *)v98 + 363) <= *((unsigned __int16 *)v98
                                                                                            + 364) )
    v99 = RBX::ServiceProvider::create<RBX::ReplicatedStorage>(v96);
  else
LABEL_150:
    v99 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v99,
    1,
    1);
  if ( !this )
    goto LABEL_158;
  v100 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v100 )
  {
    do
    {
      v101 = v100;
      v100 = (RBX::Network::ServerReplicator *)*((_QWORD *)v100 + 11);
    }
    while ( v100 );
  }
  else
  {
    v101 = this;
  }
  v102 = *((_QWORD *)v101 + 3);
  v103 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v102 + 726) - (unsigned int)*((unsigned __int16 *)v103 + 363) <= *((unsigned __int16 *)v103
                                                                                              + 364) )
    v104 = RBX::ServiceProvider::create<RBX::RobloxReplicatedStorage>(v101);
  else
LABEL_158:
    v104 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v104,
    1,
    1);
  if ( !this )
    goto LABEL_166;
  v105 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v105 )
  {
    do
    {
      v106 = v105;
      v105 = (RBX::Network::ServerReplicator *)*((_QWORD *)v105 + 11);
    }
    while ( v105 );
  }
  else
  {
    v106 = this;
  }
  v107 = *((_QWORD *)v106 + 3);
  v108 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v107 + 726) - (unsigned int)*((unsigned __int16 *)v108 + 363) <= *((unsigned __int16 *)v108
                                                                                              + 364) )
    v109 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::TestService>(v106);
  else
LABEL_166:
    v109 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v109,
    1,
    1);
  if ( !this )
    goto LABEL_174;
  v110 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v110 )
  {
    do
    {
      v111 = v110;
      v110 = (RBX::Network::ServerReplicator *)*((_QWORD *)v110 + 11);
    }
    while ( v110 );
  }
  else
  {
    v111 = this;
  }
  v112 = *((_QWORD *)v111 + 3);
  v113 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v112 + 726) - (unsigned int)*((unsigned __int16 *)v113 + 363) <= *((unsigned __int16 *)v113
                                                                                              + 364) )
    v114 = RBX::ServiceProvider::create<RBX::LogService>(v111);
  else
LABEL_174:
    v114 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v114,
    1,
    0);
  if ( !this )
    goto LABEL_182;
  v115 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v115 )
  {
    do
    {
      v116 = v115;
      v115 = (RBX::Network::ServerReplicator *)*((_QWORD *)v115 + 11);
    }
    while ( v115 );
  }
  else
  {
    v116 = this;
  }
  v117 = *((_QWORD *)v116 + 3);
  v118 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v117 + 726) - (unsigned int)*((unsigned __int16 *)v118 + 363) <= *((unsigned __int16 *)v118
                                                                                              + 364) )
    v119 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::PointsService>(v116);
  else
LABEL_182:
    v119 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v119,
    1,
    0);
  if ( !this )
    goto LABEL_190;
  v120 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v120 )
  {
    do
    {
      v121 = v120;
      v120 = (RBX::Network::ServerReplicator *)*((_QWORD *)v120 + 11);
    }
    while ( v120 );
  }
  else
  {
    v121 = this;
  }
  v122 = *((_QWORD *)v121 + 3);
  v123 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v122 + 726) - (unsigned int)*((unsigned __int16 *)v123 + 363) <= *((unsigned __int16 *)v123
                                                                                              + 364) )
    v124 = RBX::ServiceProvider::create<RBX::AdService>(v121);
  else
LABEL_190:
    v124 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v124,
    1,
    0);
  if ( !this )
    goto LABEL_198;
  v125 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v125 )
  {
    do
    {
      v126 = v125;
      v125 = (RBX::Network::ServerReplicator *)*((_QWORD *)v125 + 11);
    }
    while ( v125 );
  }
  else
  {
    v126 = this;
  }
  v127 = *((_QWORD *)v126 + 3);
  v128 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v127 + 726) - (unsigned int)*((unsigned __int16 *)v128 + 363) <= *((unsigned __int16 *)v128
                                                                                              + 364) )
    v129 = RBX::ServiceProvider::create<RBX::SocialService>(v126);
  else
LABEL_198:
    v129 = 0;
  RBX::Network::filterAddTopContainerConfig(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
    v129,
    1,
    0);
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this) )
  {
    v130 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
    if ( v130 )
    {
      do
      {
        v131 = v130;
        v130 = (RBX::Network::ServerReplicator *)*((_QWORD *)v130 + 11);
      }
      while ( v130 );
    }
    else
    {
      v131 = this;
    }
    v132 = *((_QWORD *)v131 + 3);
    v133 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v132 + 726) - (unsigned int)*((unsigned __int16 *)v133 + 363) <= *((unsigned __int16 *)v133
                                                                                                + 364) )
      v134 = RBX::ServiceProvider::create<RBX::ServerScriptService>(v131);
    else
      v134 = 0;
    RBX::Network::filterAddTopContainerConfig(
      (RBX::Network::ServerReplicator *)((char *)this + 7424),
      (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
      v134,
      1,
      1);
    if ( !this )
      goto LABEL_214;
    v135 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
    if ( v135 )
    {
      do
      {
        v136 = v135;
        v135 = (RBX::Network::ServerReplicator *)*((_QWORD *)v135 + 11);
      }
      while ( v135 );
    }
    else
    {
      v136 = this;
    }
    v137 = *((_QWORD *)v136 + 3);
    v138 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v137 + 726) - (unsigned int)*((unsigned __int16 *)v138 + 363) <= *((unsigned __int16 *)v138
                                                                                                + 364) )
      v139 = RBX::ServiceProvider::create<RBX::ServerStorage>(v136);
    else
LABEL_214:
      v139 = 0;
    RBX::Network::filterAddTopContainerConfig(
      (RBX::Network::ServerReplicator *)((char *)this + 7424),
      (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
      v139,
      0,
      1);
    if ( !this )
      goto LABEL_222;
    v140 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
    if ( v140 )
    {
      do
      {
        v141 = v140;
        v140 = (RBX::Network::ServerReplicator *)*((_QWORD *)v140 + 11);
      }
      while ( v140 );
    }
    else
    {
      v141 = this;
    }
    v142 = *((_QWORD *)v141 + 3);
    v143 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v142 + 726) - (unsigned int)*((unsigned __int16 *)v143 + 363) <= *((unsigned __int16 *)v143
                                                                                                + 364) )
      v144 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>(v141);
    else
LABEL_222:
      v144 = 0;
    RBX::Network::filterAddTopContainerConfig(
      (RBX::Network::ServerReplicator *)((char *)this + 7424),
      (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
      v144,
      0,
      1);
    if ( !this )
      goto LABEL_230;
    v145 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
    if ( v145 )
    {
      do
      {
        v146 = v145;
        v145 = (RBX::Network::ServerReplicator *)*((_QWORD *)v145 + 11);
      }
      while ( v145 );
    }
    else
    {
      v146 = this;
    }
    v147 = *((_QWORD *)v146 + 3);
    v148 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v147 + 726) - (unsigned int)*((unsigned __int16 *)v148 + 363) <= *((unsigned __int16 *)v148
                                                                                                + 364) )
      v149 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::HttpService>(v146);
    else
LABEL_230:
      v149 = 0;
    RBX::Network::filterAddTopContainerConfig(
      (RBX::Network::ServerReplicator *)((char *)this + 7424),
      (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
      v149,
      1,
      1);
    if ( stru_2A1F858.value )
    {
      if ( !this )
        goto LABEL_239;
      v150 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
      if ( v150 )
      {
        do
        {
          v151 = v150;
          v150 = (RBX::Network::ServerReplicator *)*((_QWORD *)v150 + 11);
        }
        while ( v150 );
      }
      else
      {
        v151 = this;
      }
      v152 = *((_QWORD *)v151 + 3);
      v153 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v152 + 726) - (unsigned int)*((unsigned __int16 *)v153 + 363) <= *((unsigned __int16 *)v153
                                                                                                  + 364) )
        v154 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::AnalyticsService>(v151);
      else
LABEL_239:
        v154 = 0;
      RBX::Network::filterAddTopContainerConfig(
        (RBX::Network::ServerReplicator *)((char *)this + 7424),
        (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
        v154,
        1,
        1);
    }
    if ( stru_2AAB7D8.value )
    {
      if ( !this )
        goto LABEL_249;
      v155 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
      if ( v155 )
      {
        do
        {
          v156 = v155;
          v155 = (RBX::Network::ServerReplicator *)*((_QWORD *)v155 + 11);
        }
        while ( v155 );
      }
      else
      {
        v156 = this;
      }
      v157 = *((_QWORD *)v156 + 3);
      v158 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v157 + 726) - (unsigned int)*((unsigned __int16 *)v158 + 363) <= *((unsigned __int16 *)v158
                                                                                                  + 364) )
        v159 = RBX::ServiceProvider::create<RBX::VersionControlService>(v156);
      else
LABEL_249:
        v159 = 0;
      RBX::Network::filterAddTopContainerConfig(
        (RBX::Network::ServerReplicator *)((char *)this + 7424),
        (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
        v159,
        1,
        0);
    }
    if ( stru_2AAB838.value )
    {
      if ( !this )
        goto LABEL_259;
      v160 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
      if ( v160 )
      {
        do
        {
          v161 = v160;
          v160 = (RBX::Network::ServerReplicator *)*((_QWORD *)v160 + 11);
        }
        while ( v160 );
      }
      else
      {
        v161 = this;
      }
      v162 = *((_QWORD *)v161 + 3);
      v163 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v162 + 726) - (unsigned int)*((unsigned __int16 *)v163 + 363) <= *((unsigned __int16 *)v163
                                                                                                  + 364) )
        v164 = RBX::ServiceProvider::create<RBX::StudioData>(v161);
      else
LABEL_259:
        v164 = 0;
      RBX::Network::filterAddTopContainerConfig(
        (RBX::Network::ServerReplicator *)((char *)this + 7424),
        (std::vector<RBX::Network::TopReplicationContainerConfig> *)cacheOut,
        v164,
        1,
        0);
    }
  }
  v165 = 0xAAAAAAAAAAAAAAABLL * (((char *)cacheOut[1] - (char *)cacheOut[0]) >> 3);
  if ( v165 >= (unsigned int)dword_284B7F8 )
  {
    if ( dword_29FDCEC )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)inByteArray, -1);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)inByteArray,
        "Count",
        -1431655765 * ((unsigned __int64)((char *)cacheOut[1] - (char *)cacheOut[0]) >> 3));
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)inByteArray,
        "Type",
        "TopReplicationContainer (write)");
      *(_OWORD *)outByteArray = 0;
      ptr = 0;
      ptr = operator new(0x30u);
      *(_OWORD *)outByteArray = *(_OWORD *)&stru_3E79C0.vtable;
      strcpy((char *)ptr, "ReplicatorTopContainerCountLimit");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)inByteArray,
        (const std::string *)outByteArray,
        dword_29FDCEC,
        0);
      if ( (outByteArray[0] & 1) != 0 )
        operator delete(ptr);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)inByteArray);
    }
    RBX::throw_runtime_error("Too many top replication containers");
  }
  RBX::Network::serializeUnsignedVarint(v165, bitStream);
  v166 = cacheOut[0];
  v187 = cacheOut[1];
  if ( cacheOut[0] != cacheOut[1] )
  {
    v167 = inByteArray;
    do
    {
      RBX::GuidItem<RBX::Instance>::Registry::reg(
        *((RBX::GuidItem<RBX::Instance>::Registry **)v3 + 16),
        (const RBX::Instance *)v166->pn.pi_);
      id = (RBX::Guid)v166->pn.pi_[3]._vptr$sp_counted_base;
      RBX::Network::IdSerializer::serializeId((RBX::Network::IdSerializer *)v3, bitStream, &id);
      *(_WORD *)inByteArray = v166->px;
      RBX::Network::NetworkStream::ReverseBytes(v167, outByteArray, 2u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
      inByteArray[0] = (unsigned __int8)v166[1].px;
      RBX::Network::NetworkStream::writeBytes(bitStream, v167, 1u);
      inByteArray[0] = BYTE1(v166[1].px);
      RBX::Network::NetworkStream::writeBytes(bitStream, v167, 1u);
      v168 = v167;
      *(_OWORD *)inByteArray = 0;
      if ( (*((_BYTE *)v3 + 29474) & 2) != 0 && !LOBYTE(v166[1].px) && BYTE1(v166[1].px) )
      {
        v169 = v3;
        px_low = LOWORD(v166->px);
        v171 = *((_QWORD *)v3 + 950);
        v172 = (const RBX::Network::NetworkSchema::ClassInfo *)(112 * px_low + v171);
        if ( !v172 || 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)v169 + 951) - v171) >> 4) <= px_low )
        {
          exception = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(exception, "Top replication container definition included invalid class network id");
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v173 = v169;
        v174 = RBX::ServiceProvider::create(
                 (RBX::Instance *)v169,
                 (const RBX::Name *)*(_QWORD *)(*(_QWORD *)(v171 + 112 * px_low + 8) + 8LL));
        if ( !*(_QWORD *)outByteArray )
        {
          instance.px = 0;
          instance.pn.pi_ = *(boost::detail::sp_counted_base **)&outByteArray[8];
          if ( *(_QWORD *)&outByteArray[8] )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&outByteArray[8] + 8LL), 1u);
          v177.pn.pi_ = (boost::detail::sp_counted_base *)LOBYTE(v166[1].px);
          v178 = v169;
          v169 = v172;
          v177.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instance;
          RBX::Network::Replicator::addReplicationData(
            v178,
            v172,
            v177,
            BYTE1(v166[1].px),
            0,
            RBX::Network::ReplicationDataCreationMode::JoinDataItem,
            (boost::shared_ptr<RBX::Network::CachedBitstream> *)v167);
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
        }
        v175 = *(volatile signed __int32 **)&outByteArray[8];
        if ( *(_QWORD *)&outByteArray[8] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&outByteArray[8] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::ServerReplicator *, boost::detail::sp_counted_base *))(*(_QWORD *)v175 + 16LL))(
              v175,
              v169,
              v174.pn.pi_);
            if ( !_InterlockedSub(v175 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v175 + 24LL))(v175);
          }
        }
        v176 = *(volatile signed __int32 **)&inByteArray[8];
        v3 = v173;
        if ( *(_QWORD *)&inByteArray[8] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&inByteArray[8] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::ServerReplicator *, boost::detail::sp_counted_base *))(*(_QWORD *)v176 + 16LL))(
              v176,
              v169,
              v174.pn.pi_);
            if ( !_InterlockedSub(v176 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v176 + 24LL))(v176);
          }
        }
      }
      v166 = (boost::shared_ptr<RBX::Network::CachedBitstream> *)((char *)v166 + 24);
      v167 = v168;
    }
    while ( v187 != v166 );
    v166 = cacheOut[0];
  }
  if ( v166 )
  {
    cacheOut[1] = v166;
    operator delete(v166);
  }
}


// Address: 0xfde9f0 | Name: _ZN3RBX7NetworkL27filterAddTopContainerConfigERKNS0_13NetworkSchemaERNSt3__16vectorINS0_29TopReplicationContainerConfigENS4_9allocatorIS6_EEEEPNS_8InstanceEbb
void __fastcall RBX::Network::filterAddTopContainerConfig(
        const RBX::Network::NetworkSchema *networkSchema,
        std::vector<RBX::Network::TopReplicationContainerConfig> *tmpConfigs,
        RBX::Instance *container,
        bool replicateProperties,
        bool replicateChildren)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r10
  __int64 v6; // r9
  __int64 v7; // r14
  const RBX::Reflection::ClassDescriptor *v8; // r11
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // r15
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  const RBX::Reflection::ClassDescriptor *v14; // rbx
  __int64 v15; // rax
  const unsigned __int16 *v16; // r9
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  const char *v19; // rdx
  bool __args; // [rsp+6h] [rbp-22h] BYREF
  bool v21; // [rsp+7h] [rbp-21h] BYREF
  RBX::Instance *v22; // [rsp+8h] [rbp-20h] BYREF

  v22 = container;
  v21 = replicateProperties;
  __args = replicateChildren;
  descriptor = container->descriptor;
  v6 = *((_QWORD *)networkSchema + 7);
  v7 = *((_QWORD *)networkSchema + 8);
  if ( v6 == v7 )
    goto LABEL_11;
  v8 = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)networkSchema + 11);
  if ( v8 == descriptor )
    goto LABEL_11;
  v9 = ((v7 - v6) >> 4) - 1;
  v10 = (__int64)descriptor + ((unsigned __int64)descriptor >> 3);
  v11 = 0;
  while ( 1 )
  {
    v12 = v9 & v10;
    v13 = 16 * v12;
    v14 = *(const RBX::Reflection::ClassDescriptor **)(v6 + 16 * v12);
    if ( v14 == descriptor )
      break;
    if ( v14 != v8 )
    {
      v10 = v11 + v12 + 1;
      if ( ++v11 <= v9 )
        continue;
    }
    goto LABEL_11;
  }
  v15 = v6;
  v16 = (const unsigned __int16 *)(v13 + v6 + 8);
  if ( !(v13 + v15) )
  {
LABEL_11:
    if ( byte_2A34B40 )
    {
      v18 = *((_QWORD *)descriptor + 1);
      if ( (*(_BYTE *)v18 & 1) != 0 )
        v19 = *(const char **)(v18 + 16);
      else
        v19 = (const char *)(v18 + 1);
      FLog::FastLogFormatted(
        byte_2A34B40,
        "WARNING: Skipping top replication container '%s' because it is not in the network schema",
        v19);
    }
  }
  else
  {
    v17 = *((_QWORD *)tmpConfigs + 1);
    if ( v17 >= *((_QWORD *)tmpConfigs + 2) )
    {
      std::vector<RBX::Network::TopReplicationContainerConfig>::__emplace_back_slow_path<unsigned short const&,RBX::Instance *&,bool &,bool &>(
        tmpConfigs,
        v16,
        &v22,
        &v21,
        &__args);
    }
    else
    {
      *(_WORD *)v17 = *v16;
      *(_QWORD *)(v17 + 8) = container;
      *(_BYTE *)(v17 + 16) = replicateProperties;
      *(_BYTE *)(v17 + 17) = replicateChildren;
      *((_QWORD *)tmpConfigs + 1) = v17 + 24;
    }
  }
}


// Address: 0xfdeb20 | Name: _ZN3RBX7Network16ServerReplicator7sendTopEPN6RakNet16RakPeerInterfaceE
void __fastcall RBX::Network::ServerReplicator::sendTop(
        RBX::Network::ServerReplicator *this,
        RakNet::RakPeerInterface *peer)
{
  RBX::Profiler::Token v3; // r13
  RBX::Network::ServerReplicator *v4; // rax
  RBX::Network::ServerReplicator *v5; // rbp
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  _DWORD *v9; // rbx
  int v10; // ebp
  __int64 v11; // rbx
  uint32_t v12; // ebp
  RBX::Network::ItemQueue *v13; // r15
  RBX::Profiler::Token v14; // rbp
  uint64_t v15; // r14
  RBX::Network::Replicator::JoinDataItemV2 *v16; // r13
  RBX::Network::ReplicationDataCache *ReplicationDataCache; // rax
  RBX::Network::Replicator::TagItem *v18; // rbp
  void (__fastcall *v19)(__m128i *, __m128i *, __int64); // rax
  boost::shared_ptr<RBX::Instance>::element_type *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  const RBX::Reflection::ClassDescriptor *descriptor; // rsi
  const RBX::Reflection::ClassDescriptor *v24; // r9
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rbx
  unsigned __int64 v28; // rax
  __int64 v29; // rbp
  const RBX::Reflection::ClassDescriptor *v30; // rdi
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  const RBX::Network::NetworkSchema::ClassInfo *v33; // rsi
  boost::detail::sp_counted_base *v34; // rax
  boost::shared_ptr<RBX::Instance> v35; // rdx
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v37; // rbp
  volatile signed __int32 *v38; // rbp
  unsigned __int64 v39; // rdx
  boost::detail::sp_counted_base *v40; // rbp
  RBX::PlayerGui ***v41; // rax
  RBX::PlayerGui **v42; // rbx
  RBX::PlayerGui **v43; // r14
  RBX::PlayerGui *v44; // r15
  __int64 v45; // rbp
  RBX::Reflection::ClassDescriptor *v46; // rax
  RBX::Network::ServerReplicator *v47; // rax
  RBX::Network::ServerReplicator *v48; // rbp
  __int64 v49; // rbx
  RBX::Reflection::ClassDescriptor *v50; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v51; // rdi
  RBX::Network::Replicator::TagItem *v52; // rbp
  void (__fastcall *v53)(_BYTE *, _BYTE *, __int64); // rax
  unsigned int v54; // r14d
  rbx::signal<void ()> *v55; // rbp
  __int64 v56; // rbx
  RBX::Reflection::ClassDescriptor *v57; // rax
  void *v58; // rdi
  float v59; // xmm0_4
  float v60; // xmm4_4
  volatile signed __int32 *v61; // rbx
  boost::shared_ptr<RBX::PlayerGui> v62; // rax
  volatile signed __int32 *v63; // rbp
  volatile signed __int32 *v64; // rbp
  std::runtime_error *v65; // rbp
  std::runtime_error *exception; // rbp
  RBX::Profiler::Token token; // [rsp+8h] [rbp-170h]
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Network::ServerReplicator>,boost::_bi::list1<boost::_bi::value<RBX::Network::ServerReplicator *> > > inByteArray; // [rsp+10h] [rbp-168h] BYREF
  __int128 outByteArray; // [rsp+30h] [rbp-148h] BYREF
  uint64_t enterTimestamp; // [rsp+40h] [rbp-138h]
  RakNet::RakPeerInterface *v71; // [rsp+48h] [rbp-130h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+50h] [rbp-128h] BYREF
  unsigned __int64 v73; // [rsp+60h] [rbp-118h] BYREF
  __m128i v74; // [rsp+68h] [rbp-110h] BYREF
  RBX::Network::ServerReplicator *v75; // [rsp+78h] [rbp-100h]
  _QWORD v76[3]; // [rsp+80h] [rbp-F8h] BYREF
  void *v77; // [rsp+98h] [rbp-E0h]
  void *v78; // [rsp+A0h] [rbp-D8h]
  uint32_t newReadOffset; // [rsp+B0h] [rbp-C8h]
  double sec; // [rsp+C0h] [rbp-B8h]
  void *ptr; // [rsp+C8h] [rbp-B0h]
  __int64 v82; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE v83[24]; // [rsp+D8h] [rbp-A0h] BYREF
  boost::shared_ptr<RBX::Instance> descendant; // [rsp+F0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> si128; // [rsp+100h] [rbp-78h] BYREF
  RakNet::RakNetGUID v86; // [rsp+118h] [rbp-60h] BYREF
  RakNet::SystemAddress v87; // [rsp+128h] [rbp-50h] BYREF

  v71 = peer;
  if ( !(_BYTE)byte_29FFEF0 && __cxa_guard_acquire(&byte_29FFEF0) )
  {
    qword_29FFEE8 = RBX::Profiler::getToken("Network", "Server Join Snapshot", -1);
    __cxa_guard_release(&byte_29FFEF0);
  }
  v3 = qword_29FFEE8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_29FFEE8);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "ServerReplicator:sendTop - begin", 0);
  if ( !v71 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "ServerReplicator unable to find rawPeer.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v76);
  LOBYTE(inByteArray.f_.f_) = -127;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v76, &inByteArray, 1u);
  LOBYTE(inByteArray.f_.f_) = *((_QWORD *)this + 993) != 0;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v76, &inByteArray, 1u);
  v4 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::Network::ServerReplicator *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = this;
  }
  v6 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v5)->px) == 0 )
  {
    v65 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v65, "ServerReplicator unable to find workspace.");
    __cxa_throw(
      v65,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  LOBYTE(inByteArray.f_.f_) = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this)
                            ^ 1;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v76, &inByteArray, 1u);
  LOBYTE(inByteArray.f_.f_) = *(&px[8].ancestorPermissionMask + 2);
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v76, &inByteArray, 1u);
  LOBYTE(inByteArray.f_.f_) = *(_BYTE *)(*((_QWORD *)this + 984) + 265LL);
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v76, &inByteArray, 1u);
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "Sending peer id = %u", (const void *)*((unsigned int *)this + 7646));
  RBX::Network::serializeUnsignedVarint(*((_DWORD *)this + 7646), (RBX::Network::NetworkStream *)v76);
  if ( !(*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 576LL))(this)
    && LuaVM::useSecureReplication() )
  {
    v9 = (_DWORD *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)this) + 230);
    v10 = *v9 - (_DWORD)v9;
    LODWORD(inByteArray.f_.f_) = v10 ^ LuaVM::getKey();
    RBX::Network::NetworkStream::ReverseBytes(
      (const unsigned __int8 *)&inByteArray,
      (unsigned __int8 *)&outByteArray,
      4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v76, &outByteArray, 4u);
    LODWORD(inByteArray.f_.f_) = v10
                               ^ (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 1256LL))(this);
    RBX::Network::NetworkStream::ReverseBytes(
      (const unsigned __int8 *)&inByteArray,
      (unsigned __int8 *)&outByteArray,
      4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v76, &outByteArray, 4u);
  }
  v11 = *(_QWORD *)(*((_QWORD *)this + 980) + 16LL);
  v12 = newReadOffset;
  RBX::Network::ServerReplicator::schemaAddTopReplicationContainerDataToBitstream(
    this,
    (RBX::Network::NetworkStream *)v76);
  if ( v11 && (*((_QWORD *)this + 3684) & 0x20000LL) != 0
    || (RBX::Network::NetworkStream::SetReadOffsetBytes((RBX::Network::NetworkStream *)v76, v12),
        RBX::Network::Replicator::schemaReadTopReplicationContainerStateFromStream(
          this,
          (RBX::Network::NetworkStream *)v76),
        (*((_BYTE *)this + 29474) & 2) != 0) )
  {
    token = v3;
    if ( !(_BYTE)byte_29FFF00 && __cxa_guard_acquire(&byte_29FFF00) )
    {
      qword_29FFEF8 = RBX::Profiler::getToken("Network", "SerializingJoinInstances", -1);
      __cxa_guard_release(&byte_29FFF00);
    }
    v14 = qword_29FFEF8;
    v15 = RBX::Profiler::enterRegion(qword_29FFEF8);
    if ( byte_2A34B40 )
      FLog::FastLog(byte_2A34B40, "Serializing Instances and preparing blobs for JoinDataItemV2", 0);
    v16 = (RBX::Network::Replicator::JoinDataItemV2 *)operator new(0xD8u);
    RBX::Network::Replicator::JoinDataItemV2::JoinDataItemV2(v16, this);
    ReplicationDataCache = RBX::Network::MegaReplicator::getReplicationDataCache(*((RBX::Network::MegaReplicator **)this
                                                                                 + 980));
    RBX::Network::Replicator::JoinDataItemV2::serializeInstancesIntoDataBlobs(v16, this, ReplicationDataCache, v11 == 0);
    v13 = (RBX::Network::ItemQueue *)((char *)this + 7976);
    RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), v16);
    RBX::Profiler::leaveRegion(v14, v15);
    v3 = token;
  }
  else
  {
    v13 = (RBX::Network::ItemQueue *)((char *)this + 7976);
  }
  v18 = (RBX::Network::Replicator::TagItem *)operator new(0x58u);
  v74 = _mm_loadl_epi64((const __m128i *)&off_29D0D18);
  v75 = this;
  v73 = (unsigned __int64)off_288B1F8 + 1;
  RBX::Network::Replicator::TagItem::TagItem(
    v18,
    this,
    RBX::Network::TagItemType::TOP_REPLICATION_CONTAINER_FINISHED_TAG,
    (__int64)&v73);
  RBX::Network::ItemQueue::push_back(v13, v18);
  if ( v73 )
  {
    if ( (v73 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v73 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v74, &v74, 2);
    }
    v73 = 0;
  }
  v20 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 3888);
  v21 = *((_QWORD *)this + 935);
  v22 = *((_QWORD *)this + 936);
  if ( v21 != v22 )
  {
    descriptor = v20->descriptor;
    v24 = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)this + 939);
    if ( v24 != descriptor )
    {
      v25 = ((v22 - v21) >> 4) - 1;
      v26 = (__int64)descriptor + ((unsigned __int64)descriptor >> 3);
      v27 = 0;
      while ( 1 )
      {
        v28 = v25 & v26;
        v29 = 16 * v28;
        v30 = *(const RBX::Reflection::ClassDescriptor **)(v21 + 16 * v28);
        if ( v30 == descriptor )
          break;
        if ( v30 != v24 )
        {
          v26 = v27 + v28 + 1;
          if ( ++v27 <= v25 )
            continue;
        }
        goto LABEL_50;
      }
      if ( v29 + v21 )
      {
        v31 = *(unsigned __int16 *)(v21 + v29 + 8);
        v32 = *((_QWORD *)this + 950);
        v33 = (const RBX::Network::NetworkSchema::ClassInfo *)(v32 + 112 * v31);
        if ( v33 )
        {
          if ( 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 951) - v32) >> 4) > v31 )
          {
            inByteArray.f_ = 0;
            instance.px = v20;
            v34 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3889);
            instance.pn.pi_ = v34;
            if ( v34 )
              _InterlockedAdd(&v34->use_count_, 1u);
            v35.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instance;
            v35.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
            RBX::Network::Replicator::addReplicationData(
              this,
              v33,
              v35,
              1,
              1,
              RBX::Network::ReplicationDataCreationMode::NewInstanceItem,
              (boost::shared_ptr<RBX::Network::CachedBitstream> *)&inByteArray);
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
            v37 = (volatile signed __int32 *)*((_QWORD *)&inByteArray.f_.f_ + 1);
            if ( *((_QWORD *)&inByteArray.f_.f_ + 1) )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&inByteArray.f_.f_ + 1) + 8LL), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
                if ( !_InterlockedSub(v37 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
              }
            }
            v20 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 3888);
          }
        }
      }
    }
  }
LABEL_50:
  inByteArray.f_.f_ = (boost::_mfi::mf0<void,RBX::Network::ServerReplicator>::F)v20;
  v38 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
  *((_QWORD *)&inByteArray.f_.f_ + 1) = v38;
  if ( v38 )
    _InterlockedAdd(v38 + 2, 1u);
  RBX::Network::ServerReplicator::prepareRemotePlayer(this, (const boost::shared_ptr<RBX::Instance> *)&inByteArray);
  if ( v38 )
  {
    if ( !_InterlockedSub(v38 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  descendant.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 3888);
  v40 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3889);
  descendant.pn.pi_ = v40;
  if ( v40 )
    _InterlockedAdd(&v40->use_count_, 1u);
  RBX::Network::ServerReplicator::addToHighPriorityItemsListAsNewInstance(
    this,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v39, &descendant));
  if ( v40 )
  {
    if ( !_InterlockedSub(&v40->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
      if ( !_InterlockedSub(&v40->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
    }
  }
  v41 = *(RBX::PlayerGui ****)(*((_QWORD *)this + 3888) + 72LL);
  if ( v41 )
  {
    v42 = *v41;
    v43 = v41[1];
    if ( *v41 != v43 )
    {
      while ( 1 )
      {
        v44 = *v42;
        if ( *v42 )
        {
          v45 = *((_QWORD *)v44 + 3);
          v46 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v45 + 726) - (unsigned int)*((unsigned __int16 *)v46 + 363) <= *((unsigned __int16 *)v46 + 364) )
            break;
        }
        v42 += 2;
        if ( v43 == v42 )
          goto LABEL_67;
      }
      v62 = RBX::shared_from<RBX::PlayerGui>(v44);
      si128 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&inByteArray);
      inByteArray.f_ = 0;
      v63 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)si128, 78).m128i_u64[0];
      RBX::Network::ServerReplicator::addToHighPriorityItemsListAsNewInstance(
        this,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v62.pn.pi_, &si128));
      if ( v63 )
      {
        if ( !_InterlockedSub(v63 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
          if ( !_InterlockedSub(v63 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
        }
      }
      v64 = (volatile signed __int32 *)*((_QWORD *)&inByteArray.f_.f_ + 1);
      if ( *((_QWORD *)&inByteArray.f_.f_ + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&inByteArray.f_.f_ + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
          if ( !_InterlockedSub(v64 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
        }
      }
    }
  }
LABEL_67:
  if ( !*((_BYTE *)this + 7848) )
    RBX::Network::MegaReplicator::ensureDeleteOnDisconnect(
      *((RBX::Network::MegaReplicator **)this + 980),
      this,
      *((const RBX::Instance **)this + 3888));
  v47 = (RBX::Network::ServerReplicator *)*((_QWORD *)this + 11);
  if ( v47 )
  {
    do
    {
      v48 = v47;
      v47 = (RBX::Network::ServerReplicator *)*((_QWORD *)v47 + 11);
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
  {
    v51 = RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>(v48)->px;
    if ( v51 )
    {
      inByteArray.f_ = (boost::_mfi::mf0<void,RBX::Network::ServerReplicator>)(unsigned __int64)RBX::Network::ServerReplicator::addToHighPriorityItemsListAsNewInstance;
      inByteArray.l_.a1_.t_ = this;
      RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::ServerReplicator,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Network::ServerReplicator*>,boost::arg<1>>>>(
        v51,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::ServerReplicator,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Network::ServerReplicator *>,boost::arg<1> > > *)&inByteArray);
      v52 = (RBX::Network::Replicator::TagItem *)operator new(0x58u);
      v82 = 0;
      RBX::Network::Replicator::TagItem::TagItem(
        v52,
        this,
        RBX::Network::TagItemType::REPLICATED_FIRST_FINISHED_TAG,
        (__int64)&v82);
      RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 8000), v52);
      if ( v82 )
      {
        if ( (v82 & 1) == 0 )
        {
          v53 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v82 & 0xFFFFFFFFFFFFFFFELL);
          if ( v53 )
            v53(v83, v83, 2);
        }
        v82 = 0;
      }
    }
  }
  v54 = *(_DWORD *)(*((_QWORD *)this + 1081) + 260LL);
  RakNet::RakNetGUID::RakNetGUID(&v86);
  RakNet::SystemAddress::SystemAddress(&v87);
  v86 = (RakNet::RakNetGUID)xmmword_29FFD50;
  RakNet::SystemAddress::operator=(&v87, (const RakNet::SystemAddress *)((char *)this + 200));
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v71->_vptr$RakPeerInterface
   + 22))(
    v71,
    v76,
    v54,
    3,
    0,
    &v86,
    0,
    0);
  *((_BYTE *)this + 31064) = 1;
  RBX::Network::Replicator::sendMarker(&outByteArray, this);
  v55 = (rbx::signal<void ()> *)outByteArray;
  if ( (_QWORD)outByteArray )
  {
    v56 = *(_QWORD *)(outByteArray + 24);
    v57 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v56 + 726) - (unsigned int)*((unsigned __int16 *)v57 + 363) <= *((unsigned __int16 *)v57
                                                                                              + 364) )
    {
      inByteArray.f_ = (boost::_mfi::mf0<void,RBX::Network::ServerReplicator>)(unsigned __int64)RBX::Network::ServerReplicator::joinMarkerReceived;
      inByteArray.l_.a1_.t_ = this;
      rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Network::ServerReplicator>,boost::_bi::list1<boost::_bi::value<RBX::Network::ServerReplicator*>>>>(
        v55 + 17,
        &inByteArray);
      v58 = ptr;
      if ( ptr )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
          operator delete(v58);
      }
    }
  }
  v59 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0;
  *((float *)this + 7372) = v59;
  if ( byte_2A34B98 )
    FLog::FastLogF(byte_2A34B98, "Server Join snapshot timer: %f", 0.0, 0.0, 0.0, v60);
  v61 = (volatile signed __int32 *)*((_QWORD *)&outByteArray + 1);
  if ( *((_QWORD *)&outByteArray + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&outByteArray + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
      if ( !_InterlockedSub(v61 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
    }
  }
  v76[0] = off_287FE18;
  if ( v77 )
  {
    v78 = v77;
    operator delete(v77);
  }
  RBX::Profiler::leaveRegion(v3, enterTimestamp);
}


// Address: 0xfdfa50 | Name: _ZN3RBX7Network16ServerReplicator39addToHighPriorityItemsListAsNewInstanceEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Network::ServerReplicator::addToHighPriorityItemsListAsNewInstance(
        RBX::Network::ServerReplicator *this,
        boost::shared_ptr<RBX::Instance> descendant)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  int (**v6)(void); // rdx
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  const RBX::Network::NetworkSchema::ClassInfo *v17; // r15
  boost::pool<RBX::TrackedAllocator> **v18; // rbx
  boost::pool<RBX::TrackedAllocator> *v19; // rdi
  _QWORD *first; // r12
  __int128 v21; // xmm0
  volatile signed __int32 *v22; // r12
  volatile signed __int32 *v23; // r12
  RBX::Network::Replicator::NewInstanceItem *v24; // r12
  boost::detail::sp_counted_base *v25; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v27; // rbx
  bool isAtomicReplicationRoot[16]; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<const RBX::Instance> instance; // [rsp+10h] [rbp-58h] BYREF
  __int128 v30; // [rsp+20h] [rbp-48h] BYREF

  v2 = *((_QWORD *)this + 935);
  v3 = *((_QWORD *)this + 936);
  if ( v2 != v3 )
  {
    px = descendant.px;
    v6 = descendant.px->_vptr$EventSource;
    v7 = *((_QWORD *)descendant.px->_vptr$EventSource + 3);
    v8 = *((_QWORD *)this + 939);
    if ( v8 != v7 )
    {
      v9 = ((v3 - v2) >> 4) - 1;
      v10 = v7 + (v7 >> 3);
      v11 = 0;
      while ( 1 )
      {
        v12 = v9 & v10;
        v13 = 16 * v12;
        v14 = *(_QWORD *)(v2 + 16 * v12);
        if ( v14 == v7 )
          break;
        if ( v14 != v8 )
        {
          v10 = v11 + v12 + 1;
          if ( ++v11 <= v9 )
            continue;
        }
        return;
      }
      if ( v13 + v2 )
      {
        v15 = *(unsigned __int16 *)(v2 + v13 + 8);
        v16 = *((_QWORD *)this + 950);
        v17 = 0;
        if ( 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 951) - v16) >> 4) > v15 )
          v17 = (const RBX::Network::NetworkSchema::ClassInfo *)(v16 + 112 * v15);
        *(_OWORD *)isAtomicReplicationRoot = 0;
        if ( !*((_BYTE *)this + 7848) )
        {
          RBX::Network::MegaReplicator::getNewInstanceStreamCacheSeparateFromReplicationData(
            &v30,
            *((RBX::Network::MegaReplicator **)this + 980),
            (RBX::Instance *)v6);
          v21 = v30;
          v30 = 0;
          v22 = *(volatile signed __int32 **)&isAtomicReplicationRoot[8];
          *(_OWORD *)isAtomicReplicationRoot = v21;
          if ( v22 )
          {
            if ( !_InterlockedSub(v22 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
            }
          }
          v23 = (volatile signed __int32 *)*((_QWORD *)&v30 + 1);
          if ( *((_QWORD *)&v30 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
          }
        }
        v18 = (boost::pool<RBX::TrackedAllocator> **)*((_QWORD *)this + 904);
        v19 = *v18;
        first = (*v18)->first;
        if ( first )
          v19->first = (void *)*first;
        else
          first = boost::pool<RBX::TrackedAllocator>::malloc_need_resize(v19);
        *first = v18;
        v24 = (RBX::Network::Replicator::NewInstanceItem *)(first + 1);
        instance.px = (boost::shared_ptr<const RBX::Instance>::element_type *)px->_vptr$EventSource;
        v25 = (boost::detail::sp_counted_base *)px->weak_this_.px;
        instance.pn.pi_ = v25;
        if ( v25 )
          _InterlockedAdd(&v25->use_count_, 1u);
        RBX::Network::Replicator::NewInstanceItem::NewInstanceItem(
          v24,
          this,
          v17,
          (boost::shared_ptr<const RBX::Instance>)__PAIR128__(isAtomicReplicationRoot, &instance),
          0);
        RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 8000), v24);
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
        v27 = *(volatile signed __int32 **)&isAtomicReplicationRoot[8];
        if ( *(_QWORD *)&isAtomicReplicationRoot[8] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&isAtomicReplicationRoot[8] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( !_InterlockedSub(v27 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
          }
        }
      }
    }
  }
}


// Address: 0xfdfd60 | Name: _ZN3RBX7Network16ServerReplicator25queueStreamDataInfoUpdateENS_12StreamRegion2IdEi
void __fastcall RBX::Network::ServerReplicator::queueStreamDataInfoUpdate(
        RBX::Network::ServerReplicator *this,
        RBX::StreamRegion::Id centerRegion,
        int completedSearchRadius)
{
  int z; // r15d
  char *v5; // rax

  z = centerRegion.internalValue.z;
  v5 = (char *)operator new(0x40u);
  *(_OWORD *)(v5 + 8) = 0;
  *((_QWORD *)v5 + 3) = this;
  v5[32] = 0;
  *((_QWORD *)v5 + 5) = 0;
  *(_QWORD *)v5 = &off_2888688;
  *((_QWORD *)v5 + 6) = *(_QWORD *)&centerRegion.internalValue.x;
  *((_DWORD *)v5 + 14) = z;
  *((_DWORD *)v5 + 15) = completedSearchRadius;
  RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), (RBX::Network::Item *)v5);
}


// Address: 0xfdfdd0 | Name: _ZN3RBX7Network16ServerReplicator19installRemotePlayerERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::ServerReplicator::installRemotePlayer(
        RBX::Network::ServerReplicator *this,
        const std::string *preferedSpawnName)
{
  double v2; // xmm1_8
  __int64 v4; // r14
  __int64 v5; // rdi
  _BYTE v6[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( !*((_BYTE *)this + 31062) )
  {
    v4 = *((_QWORD *)this + 3876);
    std::string::basic_string(v6, (char *)this + 31080);
    RBX::Player::setGameSessionID(v4, v6);
    if ( (v6[0] & 1) != 0 )
      operator delete(ptr);
    v5 = *((_QWORD *)this + 3876);
    if ( stru_29F5518.value )
      *(_BYTE *)(v5 + 1547) = (*((_BYTE *)this + 29472) & 0x40) != 0;
    RBX::Instance::setParentInternal((RBX::Instance *)v5, *((RBX::Instance **)this + 984), 0);
    if ( byte_2A34B40 )
      FLog::FastLog(byte_2A34B40, "ServerReplicator:InstallRemotePlayer - LoadCharacter", 0);
    *((_BYTE *)this + 31062) = 1;
    RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Network::ServerReplicator *)((char *)this + 30920),
      "PlayerInstalled",
      v2);
    RBX::Network::ServerReplicator::sendJoinStatsToInflux(this);
  }
}


// Address: 0xfdfed0 | Name: _ZN3RBX7Network16ServerReplicator21sendJoinStatsToInfluxEv
void __fastcall RBX::Network::ServerReplicator::sendJoinStatsToInflux(RBX::Network::ServerReplicator *this)
{
  const RBX::MegaClusterInstance *v2; // rdi
  bool isAllocated; // al
  const RakNet::RakNetStatistics *RakNetStats; // rax
  char v5; // [rsp+0h] [rbp-28h] BYREF
  char v6[11]; // [rsp+1h] [rbp-27h] BYREF
  int v7; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = (const RBX::MegaClusterInstance *)*((_QWORD *)this + 968);
  if ( v2 )
    isAllocated = RBX::MegaClusterInstance::isAllocated(v2);
  else
    isAllocated = 0;
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Network::ServerReplicator *)((char *)this + 30920),
    "HasTerrain",
    isAllocated);
  RakNetStats = RBX::Network::Replicator::getRakNetStats(this);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Network::ServerReplicator *)((char *)this + 30920),
    "BytesSent",
    RakNetStats->runningTotal[5]);
  v7 = 0;
  ptr = 0;
  v5 = 20;
  strcpy(v6, "ServerJoin");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Network::ServerReplicator *)((char *)this + 30920),
    (const std::string *)&v5,
    dword_29FB84C,
    0);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xfdffa0 | Name: _ZNK3RBX7Network16ServerReplicator11sendSFFlagsEv
void __fastcall RBX::Network::ServerReplicator::sendSFFlags(const RBX::Network::ServerReplicator *this)
{
  unsigned int v1; // r14d
  RBX::Network::ConcurrentRakPeer *v2; // rdi
  RakNet::RakPeerInterface *v3; // rbx
  RakNet::RakNetGUID inByteArray; // [rsp+8h] [rbp-C0h] BYREF
  RakNet::SystemAddress v5; // [rsp+18h] [rbp-B0h] BYREF
  _QWORD v6[3]; // [rsp+38h] [rbp-90h] BYREF
  void *ptr; // [rsp+50h] [rbp-78h]
  void *v8; // [rsp+58h] [rbp-70h]
  RakNet::RakNetGUID v9; // [rsp+78h] [rbp-50h] BYREF
  RakNet::SystemAddress input; // [rsp+88h] [rbp-40h] BYREF

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v6);
  LOBYTE(inByteArray.g) = -109;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v6, &inByteArray, 1u);
  LOBYTE(inByteArray.g) = 0;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v6, &inByteArray, 1u);
  (*(void (__fastcall **)(const RBX::Network::ServerReplicator *, _QWORD *))(*(_QWORD *)this + 848LL))(this, v6);
  v1 = *(_DWORD *)(*((_QWORD *)this + 1081) + 260LL);
  RakNet::RakNetGUID::RakNetGUID(&v9);
  RakNet::SystemAddress::SystemAddress(&input);
  v9.g = xmmword_29FFD50;
  v9.systemIndex = WORD4(xmmword_29FFD50);
  RakNet::SystemAddress::operator=(&input, (const RakNet::SystemAddress *)((char *)this + 200));
  v2 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    v3 = RBX::Network::ConcurrentRakPeer::rawPeer(v2);
    if ( v3 )
    {
      RakNet::RakNetGUID::RakNetGUID(&inByteArray);
      RakNet::SystemAddress::SystemAddress(&v5);
      inByteArray = v9;
      RakNet::SystemAddress::operator=(&v5, &input);
      (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v3->_vptr$RakPeerInterface
       + 22))(
        v3,
        v6,
        v1,
        3,
        0,
        &inByteArray,
        0,
        0);
    }
  }
  v6[0] = off_287FE18;
  if ( ptr )
  {
    v8 = ptr;
    operator delete(ptr);
  }
}


// Address: 0xfe0130 | Name: _ZNK3RBX7Network16ServerReplicator8safeSendEPKN6RakNet17AbstractBitStreamE14PacketPriority17PacketReliabilitycNS2_13AddressOrGUIDEb
char __fastcall RBX::Network::ServerReplicator::safeSend(
        const RBX::Network::ServerReplicator *this,
        const RakNet::AbstractBitStream *bitStream,
        unsigned int priority,
        unsigned int reliability,
        char orderingChannel,
        __int64 broadcast,
        RakNet::AddressOrGUID systemIdentifier)
{
  RBX::Network::ConcurrentRakPeer *v7; // rdi
  RakNet::RakPeerInterface *v12; // rax
  RakNet::RakPeerInterface *v13; // rbp
  RakNet::RakNetGUID v15; // [rsp+8h] [rbp-60h] BYREF
  RakNet::SystemAddress v16; // [rsp+18h] [rbp-50h] BYREF

  v7 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 23);
  if ( !v7 )
    return 0;
  v12 = RBX::Network::ConcurrentRakPeer::rawPeer(v7);
  if ( !v12 )
    return 0;
  v13 = v12;
  RakNet::RakNetGUID::RakNetGUID(&v15);
  RakNet::SystemAddress::SystemAddress(&v16);
  v15 = *(RakNet::RakNetGUID *)broadcast;
  RakNet::SystemAddress::operator=(&v16, (const RakNet::SystemAddress *)(broadcast + 16));
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, const RakNet::AbstractBitStream *, _QWORD, _QWORD, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v13->_vptr$RakPeerInterface
   + 22))(
    v13,
    bitStream,
    priority,
    reliability,
    (unsigned int)orderingChannel,
    &v15,
    LOBYTE(systemIdentifier.rakNetGuid.g),
    0);
  return 1;
}


// Address: 0xfe01e0 | Name: _ZN3RBX7Network16ServerReplicator27sendNetworkSchemaDefinitionEv
void __fastcall RBX::Network::ServerReplicator::sendNetworkSchemaDefinition(RBX::Network::ServerReplicator *this)
{
  RakNet::RakNetGUID v2; // xmm0
  volatile signed __int32 *v3; // rbp
  volatile signed __int32 *v4; // rbp
  __int64 v5; // r14
  unsigned int v6; // r15d
  RBX::Network::ConcurrentRakPeer *v7; // rdi
  RakNet::RakPeerInterface *v8; // rax
  RakNet::RakPeerInterface *v9; // rbp
  char v10; // al
  RakNet::RakNetGUID v11; // [rsp+0h] [rbp-A8h] BYREF
  RakNet::SystemAddress v12; // [rsp+10h] [rbp-98h] BYREF
  RakNet::RakNetGUID v13; // [rsp+48h] [rbp-60h] BYREF
  RakNet::SystemAddress input; // [rsp+58h] [rbp-50h] BYREF

  RBX::Network::Server::getNetworkSchemaInfo(&v11, *((RBX::Network::Server **)this + 3880));
  v2 = v11;
  v11 = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3857);
  *((RakNet::RakNetGUID *)this + 1928) = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = *(volatile signed __int32 **)&v11.systemIndex;
  if ( *(_QWORD *)&v11.systemIndex )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v11.systemIndex + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = *((_QWORD *)this + 3856);
  v6 = *(_DWORD *)(*((_QWORD *)this + 1081) + 260LL);
  RakNet::RakNetGUID::RakNetGUID(&v13);
  RakNet::SystemAddress::SystemAddress(&input);
  v13.g = xmmword_29FFD50;
  v13.systemIndex = WORD4(xmmword_29FFD50);
  RakNet::SystemAddress::operator=(&input, (const RakNet::SystemAddress *)((char *)this + 200));
  v7 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 23);
  if ( v7 )
  {
    v8 = RBX::Network::ConcurrentRakPeer::rawPeer(v7);
    if ( v8 )
    {
      v9 = v8;
      RakNet::RakNetGUID::RakNetGUID(&v11);
      RakNet::SystemAddress::SystemAddress(&v12);
      v11 = v13;
      RakNet::SystemAddress::operator=(&v12, &input);
      (*((void (__fastcall **)(RakNet::RakPeerInterface *, __int64, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v9->_vptr$RakPeerInterface
       + 22))(
        v9,
        v5,
        v6,
        3,
        0,
        &v11,
        0,
        0);
    }
  }
  RBX::Network::NetworkStream::NetworkStream(
    (RBX::Network::NetworkStream *)&v11,
    *(unsigned __int8 **)(*((_QWORD *)this + 3856) + 16LL),
    *(_DWORD *)(*((_QWORD *)this + 3856) + 48LL),
    0);
  v10 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this);
  RBX::Network::NetworkSchema::initializeFromSchemaDefinitionPacket(
    (RBX::Network::ServerReplicator *)((char *)this + 7424),
    (RBX::Network::NetworkStream *)&v11,
    v10);
  v11.g = (uint64_t)off_287FE18;
  if ( *(_QWORD *)v12.address.addr4.sin_zero )
  {
    *((_QWORD *)&v12.address.addr4 + 2) = *(_QWORD *)v12.address.addr4.sin_zero;
    operator delete(*(void **)v12.address.addr4.sin_zero);
  }
}


// Address: 0xfe03e0 | Name: _ZN3RBX7Network16ServerReplicator28reportGameLoadDataStatisticsEb
void __fastcall RBX::Network::ServerReplicator::reportGameLoadDataStatistics(
        RBX::Network::ServerReplicator *this,
        bool gameLoadFailed)
{
  RBX::Network::ConcurrentRakPeer *v3; // rdi
  RakNet::RakPeerInterface *v4; // rax
  int v5; // r13d
  __int64 v6; // r14
  int v7; // r15d
  int v8; // r12d
  double v9; // xmm0_8
  RBX::DataModel *v10; // rax
  int64_t v11; // rbx
  void **v12; // rbx
  void **v13; // rax
  void **v14; // rbp
  void *v15; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+10h] [rbp-A8h]
  double v18; // [rsp+20h] [rbp-98h]
  double statValue; // [rsp+28h] [rbp-90h]
  char v20[32]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v21; // [rsp+50h] [rbp-68h]
  __int64 v22; // [rsp+58h] [rbp-60h]
  __int64 v23; // [rsp+60h] [rbp-58h]
  __int64 v24; // [rsp+68h] [rbp-50h]
  int v25; // [rsp+70h] [rbp-48h]
  int v26; // [rsp+74h] [rbp-44h]
  __int64 v27; // [rsp+80h] [rbp-38h]

  *((_BYTE *)this + 31456) = 1;
  v3 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 23);
  if ( v3 )
  {
    if ( RBX::Network::ConcurrentRakPeer::rawPeer(v3) )
    {
      v4 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 23));
      if ( (*((unsigned __int8 (__fastcall **)(RakNet::RakPeerInterface *, char *, char *, bool))v4->_vptr$RakPeerInterface
            + 79))(
             v4,
             (char *)this + 200,
             v20,
             gameLoadFailed) )
      {
        *(_OWORD *)ptr = 0;
        v17 = 0;
        v5 = v21;
        if ( v21 )
        {
          v6 = v23 + (unsigned int)(4 * v25);
          if ( v6 )
          {
            statValue = (double)(int)v22;
            v7 = v24;
            v8 = v26;
            v9 = 0.0;
            if ( v24 && v24 - v27 > 0 )
              v9 = (double)(int)((v24 - v27) / v24);
            v18 = v9;
            v10 = RBX::DataModel::get((RBX::Instance *)this);
            v11 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v10 + 230) + 4LL) - (unsigned int)*((_QWORD *)v10 + 230)) << 32)
                | (**((_DWORD **)v10 + 230) - (unsigned int)*((_QWORD *)v10 + 230));
            RBX::Network::addGameLoadStat(
              (RBX::Analytics::EphemeralCounter::StatsVector *)ptr,
              "GameLoadDataStatistics_RakNetSent",
              (double)v5,
              v11,
              gameLoadFailed);
            RBX::Network::addGameLoadStat(
              (RBX::Analytics::EphemeralCounter::StatsVector *)ptr,
              "GameLoadDataStatistics_SocketSentTotal",
              statValue,
              v11,
              gameLoadFailed);
            RBX::Network::addGameLoadStat(
              (RBX::Analytics::EphemeralCounter::StatsVector *)ptr,
              "GameLoadDataStatistics_ResentRatio",
              (double)(4 * v8 + v7) / (double)(int)v6,
              v11,
              gameLoadFailed);
            RBX::Network::addGameLoadStat(
              (RBX::Analytics::EphemeralCounter::StatsVector *)ptr,
              "GameLoadDataStatistics_TimeoutResentRatio",
              v18,
              v11,
              gameLoadFailed);
            RBX::Analytics::EphemeralCounter::bulkReportStats(
              (const RBX::Analytics::EphemeralCounter::StatsVector *)ptr,
              0);
            v12 = (void **)ptr[0];
            if ( ptr[0] )
            {
              v13 = (void **)ptr[1];
              if ( ptr[1] == ptr[0] )
              {
                v15 = ptr[0];
              }
              else
              {
                do
                {
                  v14 = v13 - 4;
                  if ( (*(_BYTE *)(v13 - 4) & 1) != 0 )
                    operator delete(*(v13 - 2));
                  v13 = v14;
                }
                while ( v12 != v14 );
                v15 = ptr[0];
              }
              ptr[1] = v12;
              operator delete(v15);
            }
          }
        }
      }
    }
  }
}


// Address: 0xfe0620 | Name: _ZN3RBX7NetworkL15addGameLoadStatERNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEdEENS7_ISA_EEEEPKcdlb
void __fastcall RBX::Network::addGameLoadStat(
        RBX::Analytics::EphemeralCounter::StatsVector *stats,
        const char *statName,
        double statValue,
        int64_t placeId,
        bool gameLoadFailed)
{
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // rbp
  bool v10; // r15
  size_t v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  const char *v14; // rsi
  unsigned __int64 v15; // rax
  char v16; // cl
  unsigned __int64 v17; // rax
  struct _Unwind_Exception *v18; // rbx
  __int128 v19; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-A8h]
  double v21; // [rsp+18h] [rbp-A0h]
  __int128 v22; // [rsp+20h] [rbp-98h] BYREF
  void *v23; // [rsp+30h] [rbp-88h]
  __int128 v24; // [rsp+40h] [rbp-78h] BYREF
  void *v25; // [rsp+50h] [rbp-68h]
  __int128 dest; // [rsp+60h] [rbp-58h] BYREF
  void *v27; // [rsp+70h] [rbp-48h]
  double v28; // [rsp+78h] [rbp-40h]
  int64_t v29; // [rsp+80h] [rbp-38h]

  v28 = statValue;
  dest = 0;
  v27 = 0;
  v7 = strlen(statName);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v18 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
    if ( (v24 & 1) != 0 )
    {
      operator delete(v25);
      if ( (v22 & 1) != 0 )
        goto LABEL_54;
    }
    else if ( (v22 & 1) != 0 )
    {
LABEL_54:
      operator delete(v23);
      if ( (dest & 1) != 0 )
        goto LABEL_55;
      goto LABEL_58;
    }
    if ( (dest & 1) != 0 )
    {
LABEL_55:
      operator delete(v27);
      _Unwind_Resume(v18);
    }
LABEL_58:
    _Unwind_Resume(v18);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v29 = placeId;
    v10 = gameLoadFailed;
    v11 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v11);
    v27 = v9;
    *(_QWORD *)&dest = v11 | 1;
    gameLoadFailed = v10;
    placeId = v29;
    *((_QWORD *)&dest + 1) = v8;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, statName, v8);
  v9[v8] = 0;
  v22 = 0;
  v23 = 0;
  if ( stru_29FFDF0.value )
  {
    RBX::format((RBX *)&v19, "_PlaceId_%lld", placeId);
    if ( (v22 & 1) != 0 )
    {
      *(_BYTE *)v23 = 0;
      *((_QWORD *)&v22 + 1) = 0;
    }
    else
    {
      LOWORD(v22) = 0;
    }
    std::string::reserve(&v22, 0);
    v23 = ptr;
    v22 = v19;
  }
  std::string::basic_string(&v19, &dest);
  v21 = v28;
  v12 = *((_QWORD *)stats + 1);
  if ( v12 >= *((_QWORD *)stats + 2) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      stats,
      (std::pair<std::string,double> *)&v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v12 + 16) = ptr;
    *(_OWORD *)v12 = v19;
    v19 = 0;
    ptr = 0;
    *(double *)(v12 + 24) = v21;
    *((_QWORD *)stats + 1) += 32LL;
  }
  if ( (v22 & 1) != 0 )
  {
    if ( !*((_QWORD *)&v22 + 1) )
      goto LABEL_27;
  }
  else if ( !((unsigned __int64)(unsigned __int8)v22 >> 1) )
  {
    goto LABEL_27;
  }
  std::operator+<char>((__int64)&v24, (unsigned __int8 *)&dest, (unsigned __int8 *)&v22);
  ptr = v25;
  v19 = v24;
  v24 = 0;
  v25 = 0;
  v21 = v28;
  v13 = *((_QWORD *)stats + 1);
  if ( v13 < *((_QWORD *)stats + 2) )
  {
    *(_QWORD *)(v13 + 16) = ptr;
    *(_OWORD *)v13 = v19;
    v19 = 0;
    ptr = 0;
    *(double *)(v13 + 24) = v21;
    *((_QWORD *)stats + 1) += 32LL;
    if ( (v24 & 1) == 0 )
      goto LABEL_27;
LABEL_26:
    operator delete(v25);
    goto LABEL_27;
  }
  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
    stats,
    (std::pair<std::string,double> *)&v19);
  if ( (v19 & 1) != 0 )
    operator delete(ptr);
  if ( (v24 & 1) != 0 )
    goto LABEL_26;
LABEL_27:
  v14 = "_Success";
  if ( gameLoadFailed )
    v14 = "_Fail";
  std::string::append(&dest, v14);
  std::string::basic_string(&v19, &dest);
  v21 = v28;
  v15 = *((_QWORD *)stats + 1);
  if ( v15 >= *((_QWORD *)stats + 2) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      stats,
      (std::pair<std::string,double> *)&v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v15 + 16) = ptr;
    *(_OWORD *)v15 = v19;
    v19 = 0;
    ptr = 0;
    *(double *)(v15 + 24) = v21;
    *((_QWORD *)stats + 1) += 32LL;
  }
  v16 = v22 & 1;
  if ( (v22 & 1) == 0 )
  {
    if ( !((unsigned __int64)(unsigned __int8)v22 >> 1) )
      goto LABEL_45;
LABEL_37:
    std::operator+<char>((__int64)&v24, (unsigned __int8 *)&dest, (unsigned __int8 *)&v22);
    ptr = v25;
    v19 = v24;
    v24 = 0;
    v25 = 0;
    v21 = v28;
    v17 = *((_QWORD *)stats + 1);
    if ( v17 >= *((_QWORD *)stats + 2) )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        stats,
        (std::pair<std::string,double> *)&v19);
      if ( (v19 & 1) != 0 )
        operator delete(ptr);
      if ( (v24 & 1) == 0 )
        goto LABEL_44;
    }
    else
    {
      *(_QWORD *)(v17 + 16) = ptr;
      *(_OWORD *)v17 = v19;
      v19 = 0;
      ptr = 0;
      *(double *)(v17 + 24) = v21;
      *((_QWORD *)stats + 1) += 32LL;
      if ( (v24 & 1) == 0 )
        goto LABEL_44;
    }
    operator delete(v25);
LABEL_44:
    v16 = v22 & 1;
    goto LABEL_45;
  }
  if ( *((_QWORD *)&v22 + 1) )
    goto LABEL_37;
LABEL_45:
  if ( v16 )
    operator delete(v23);
  if ( (dest & 1) != 0 )
    operator delete(v27);
}


// Address: 0xfe0ac0 | Name: _ZN3RBX7Network16ServerReplicator15OnNewConnectionERKN6RakNet13SystemAddressENS2_10RakNetGUIDEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::ServerReplicator::OnNewConnection(
        RBX::Network::ServerReplicator *this,
        const RakNet::SystemAddress *remoteAddress,
        RakNet::RakNetGUID rakGUID,
        bool isIncoming)
{
  RakNet::SystemIndex systemIndex; // r15
  uint64_t g; // r12
  RakNet::RakNetGUID v7; // 0:rdx.10

  systemIndex = rakGUID.systemIndex;
  g = rakGUID.g;
  *((RBX::Time *)this + 3893) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v7.g = g;
  v7.systemIndex = systemIndex;
  RBX::Network::Replicator::OnNewConnection(this, remoteAddress, v7, isIncoming);
}


// Address: 0xfe0b00 | Name: _ZThn144_N3RBX7Network16ServerReplicator15OnNewConnectionERKN6RakNet13SystemAddressENS2_10RakNetGUIDEb
// local variable allocation has failed, the output may be wrong!
void __fastcall `non-virtual thunk to'RBX::Network::ServerReplicator::OnNewConnection(
        RBX::Network::ServerReplicator *this,
        const RakNet::SystemAddress *remoteAddress,
        RakNet::RakNetGUID rakGUID,
        bool isIncoming)
{
  RakNet::SystemIndex systemIndex; // r15
  uint64_t g; // r12
  RakNet::RakNetGUID v7; // 0:rdx.10

  systemIndex = rakGUID.systemIndex;
  g = rakGUID.g;
  *((RBX::Time *)this + 3875) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v7.g = g;
  v7.systemIndex = systemIndex;
  RBX::Network::Replicator::OnNewConnection(
    (RBX::Network::ServerReplicator *)((char *)this - 144),
    remoteAddress,
    v7,
    isIncoming);
}


// Address: 0xfe0b50 | Name: _ZN3RBX7Network16ServerReplicator9OnReceiveEPN6RakNet6PacketE
RakNet::PluginReceiveResult __fastcall RBX::Network::ServerReplicator::OnReceive(
        RBX::Network::ServerReplicator *this,
        RakNet::Packet *packet)
{
  unsigned int px; // r14d
  RakNet::PluginReceiveResult v5; // ebp
  unsigned __int8 *data; // rsi
  char v7; // al
  float v8; // xmm4_4
  float v9; // xmm5_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm0_4
  RBX::DataModel *v18; // rax
  RBX::LogService *v19; // rbp
  RBX::Player *v20; // rax
  boost::weak_ptr<RBX::Network::ServerReplicator> v21; // rdx
  int v22; // r9d
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v24; // rdi
  boost::detail::sp_counted_base *v25; // rdi
  volatile signed __int32 *v26; // rbx
  char v27; // al
  char *v28; // rdx
  unsigned int v29; // r14d
  __int64 t; // rbp
  void *v31; // rax
  void *v32; // rcx
  char v33; // al
  RBX::DataModel *v34; // rbx
  unsigned int v35; // ebp
  int v36; // r13d
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  RBX::Player *v39; // rdi
  RBX::PlayerGui *PlayerGui; // rsi
  boost::shared_ptr<RBX::PlayerGui> v41; // rax
  __int128 v42; // xmm0
  volatile signed __int32 *v43; // rbx
  volatile signed __int32 *v44; // rbx
  __int64 v45; // rax
  boost::detail::sp_counted_base *v46; // rax
  boost::detail::sp_counted_base *v47; // rbx
  RBX::DataModel *v48; // rax
  boost::weak_ptr<RBX::Network::ServerReplicator> v49; // rdx
  __int64 v50; // r9
  boost::detail::sp_counted_base *pi; // rdi
  boost::thread *v52; // r13
  __int64 v53; // rax
  void (__fastcall *v54)(boost::_bi::value<long> *, boost::_bi::value<long> *, __int64); // rax
  void (__fastcall *v55)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v56; // rdi
  boost::detail::sp_counted_base *v57; // rdi
  bool isStringIncludedWithSeparator; // bl
  bool v60; // zf
  RBX::DataModel *v61; // rbx
  boost::weak_ptr<RBX::Network::ServerReplicator> v62; // r8
  boost::weak_ptr<RBX::DataModel> v63; // rdx
  boost::detail::sp_counted_base *v64; // rdi
  boost::detail::sp_counted_base *v65; // rdi
  __int64 v66; // rdi
  boost::detail::sp_counted_base *v67; // rdi
  boost::_bi::bind_t<void,void (*)(const boost::weak_ptr<RBX::Network::ServerReplicator> &,long,long),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator> >,boost::_bi::value<long>,boost::_bi::value<long> > > a3; // [rsp+0h] [rbp-1D8h] BYREF
  _QWORD v69[3]; // [rsp+38h] [rbp-1A0h] BYREF
  void *v70; // [rsp+50h] [rbp-188h]
  void *v71; // [rsp+58h] [rbp-180h]
  unsigned int v72; // [rsp+68h] [rbp-170h]
  unsigned int v73; // [rsp+70h] [rbp-168h]
  _BYTE v74[4]; // [rsp+78h] [rbp-160h] BYREF
  int v75; // [rsp+7Ch] [rbp-15Ch]
  int64_t originPlaceId; // [rsp+80h] [rbp-158h] BYREF
  float v77; // [rsp+8Ch] [rbp-14Ch]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator> >,boost::_bi::value<int>,boost::_bi::value<PacketPriority>,boost::_bi::value<int> > > k; // [rsp+90h] [rbp-148h] BYREF
  int32_t v79[2]; // [rsp+C8h] [rbp-110h] BYREF
  boost::function0<void>_0 v80; // [rsp+D0h] [rbp-108h] BYREF
  char v81; // [rsp+F0h] [rbp-E8h] BYREF
  __int64 v82; // [rsp+F8h] [rbp-E0h]
  boost::weak_ptr<RBX::DataModel> v83; // [rsp+100h] [rbp-D8h] BYREF
  boost::weak_ptr<RBX::Network::ServerReplicator> a1; // [rsp+110h] [rbp-C8h] BYREF
  boost::function<void ()>_0 p; // [rsp+120h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::Player> v86; // [rsp+140h] [rbp-98h] BYREF
  boost::weak_ptr<RBX::Network::ServerReplicator> v87; // [rsp+150h] [rbp-88h] BYREF
  boost::enable_if_c<true,int>::type v88[4]; // [rsp+160h] [rbp-78h] BYREF
  boost::detail::sp_counted_base *v89; // [rsp+170h] [rbp-68h]
  boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator> > a2; // [rsp+178h] [rbp-60h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::ServerReplicator>,bool,int),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator> >,boost::_bi::value<bool>,boost::_bi::value<int> > > v91; // [rsp+188h] [rbp-50h] BYREF

  px = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  v5 = RakNet::PluginReceiveResult::RR_CONTINUE_PROCESSING;
  if ( RakNet::SystemAddress::operator!=(&packet->systemAddress, (const RakNet::SystemAddress *)((char *)this + 200)) )
    goto LABEL_164;
  data = packet->data;
  v7 = *data;
  if ( (char)*data > 13 )
  {
    if ( (unsigned __int8)(v7 - 21) < 2u )
    {
      if ( stru_29FFDD8.value && !*((_BYTE *)this + 31456) )
        RBX::Network::ServerReplicator::reportGameLoadDataStatistics(this, 1);
LABEL_4:
      v8 = (float)dword_284F2D0;
      v9 = (float)dword_29FFE7C;
      v10 = *((float *)this + 7869);
      v11 = *((float *)this + 7870);
      if ( v10 == (float)dword_284F2D0 && v11 == v9 )
      {
        v8 = *((float *)this + 7869);
        v9 = *((float *)this + 7870);
      }
      else
      {
        v12 = 0.0;
        if ( v10 != 0.0 && v11 != 0.0 )
        {
          v77 = (float)dword_29FFE7C;
          *(float *)&a3.l_.a1_.t_.px = (float)dword_284F2D0;
          v13 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3933);
          v10 = *((float *)this + 7869);
          v12 = *((float *)this + 7868) - (float)((float)(v10 / *((float *)this + 7870)) * v13);
          v8 = *(float *)&a3.l_.a1_.t_.px;
          v9 = v77;
          if ( v12 <= 0.0 )
          {
            *((_DWORD *)this + 7868) = 0;
            *((RBX::Time *)this + 3933) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
            v10 = *((float *)this + 7869);
            v12 = 0.0;
            v8 = *(float *)&a3.l_.a1_.t_.px;
            v9 = v77;
          }
        }
        if ( v12 > v10 )
          *((float *)this + 7868) = v10;
        *((float *)this + 7869) = v8;
        *((float *)this + 7870) = v9;
      }
      if ( v9 != 0.0 && v8 != 0.0 )
      {
        v14 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3933);
        v15 = *((float *)this + 7869);
        v16 = *((float *)this + 7868) - (float)((float)(v15 / *((float *)this + 7870)) * v14);
        if ( v16 <= 0.0 )
        {
          *((_DWORD *)this + 7868) = 0;
          *((RBX::Time *)this + 3933) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
          v15 = *((float *)this + 7869);
          v16 = 0.0;
        }
        v17 = v16 + 1.0;
        v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
        if ( v17 > v15 )
          goto LABEL_164;
        *((float *)this + 7868) = v17;
        *((RBX::Time *)this + 3933) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      }
    }
    else
    {
      if ( v7 == 19 )
      {
        RBX::Network::ServerReplicator::sendSFFlags(this);
        goto LABEL_164;
      }
      if ( v7 == 14 )
      {
        v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
        if ( stru_29FFDD8.value && !*((_BYTE *)this + 31456) )
        {
          v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
          RBX::Network::ServerReplicator::reportGameLoadDataStatistics(this, 0);
        }
        goto LABEL_164;
      }
    }
LABEL_26:
    v5 = RBX::Network::Replicator::OnReceive(this, packet);
    goto LABEL_164;
  }
  switch ( v7 )
  {
    case -121:
    case -120:
    case -117:
    case -116:
      goto LABEL_4;
    case -113:
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v69, data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v69, 1u);
      RBX::Network::deserializeString(
        (RBX::Network::ServerReplicator *)((char *)this + 31120),
        (RBX::Network::NetworkStream *)v69);
      if ( byte_2A34B98 )
        FLog::FastLogS(byte_2A34B98, "initialSpawnName: %s", (RBX::Network::ServerReplicator *)((char *)this + 31120));
      goto LABEL_161;
    case -112:
      if ( !*((_BYTE *)this + 31065) )
        goto LABEL_55;
      v27 = dword_29FFE74;
      if ( (dword_29FFE74 & 0x44) != 0 && !*((_BYTE *)this + 31067) )
      {
        RBX::Analytics::Event::trackEvent("Game", "NetworkTest", "protocol", 0, 0);
        *((_BYTE *)this + 31067) = 1;
        v27 = dword_29FFE74;
      }
      v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
      if ( (v27 & 4) != 0 )
        break;
      data = packet->data;
LABEL_55:
      *((_BYTE *)this + 31065) = 1;
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v69, data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v69, 1u);
      if ( *((_BYTE *)this + 29528) )
        *((double *)this + 3692) = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3893))
                                 * 1000.0;
      RBX::Network::Peer::decryptDataPart((RBX::Network::NetworkStream *)v69);
      LOBYTE(v80.vtable) = 0;
      if ( (*((_BYTE *)this + 29473) & 0x20) != 0 )
        RBX::operator>>((RBX::Network::NetworkStream *)v69, (uint8_t *)&v80);
      RBX::operator>>((RBX::Network::NetworkStream *)v69, (int32_t *)this + 7725);
      if ( (*((_BYTE *)this + 29473) & 8) != 0 )
        RBX::operator>>((RBX::Network::NetworkStream *)v69, (uint8_t *)this + 31072);
      if ( stru_29FFA60.value && (v28 = (char *)*((unsigned __int8 *)this + 31072), v28 != (_BYTE *)&dword_0 + 1) )
      {
        if ( byte_2A34B98 )
          FLog::FastLog(byte_2A34B98, "Unsupported Luau version requested: %d", v28);
        RBX::Network::Replicator::requestDisconnectWithSignal(this, 262);
      }
      else
      {
        if ( v73 < v72 )
        {
          LODWORD(a3.l_.a1_.t_.px) = px;
          if ( RBX::Network::NetworkStream::ReadBytes((RBX::Network::NetworkStream *)v69, (unsigned __int8 *)&k, 2u) )
            RBX::Network::NetworkStream::ReverseBytes(
              (const unsigned __int8 *)&k,
              (unsigned __int8 *)&a3.l_.a1_.t_.pn,
              2u);
          if ( LOWORD(a3.l_.a1_.t_.pn.pi_) )
          {
            v29 = 0;
            do
            {
              memset(&k, 0, 24);
              RBX::Network::deserializeString((std::string *)&k, (RBX::Network::NetworkStream *)v69);
              boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
                (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 7688),
                &k,
                (const std::string *)&k);
              if ( ((__int64)k.f_ & 1) != 0 )
                operator delete(k.l_.a1_.t_.pn.pi_);
              ++v29;
            }
            while ( v29 < LOWORD(a3.l_.a1_.t_.pn.pi_) );
          }
          px = (unsigned int)a3.l_.a1_.t_.px;
        }
        *((_BYTE *)this + 7680) = 1;
        *((_BYTE *)this + 31000) = 1;
        memset(&k, 0, 24);
        RBX::Network::deserializeString((std::string *)&k, (RBX::Network::NetworkStream *)v69);
        RBX::Players::createServerPlayer(*((RBX::Players **)this + 984), (std::string *)&k);
        if ( a3.l_.a1_.t_.pn.pi_ )
        {
          t = 0;
          v31 = __dynamic_cast(
                  a3.l_.a1_.t_.pn.pi_,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Player,
                  0);
          v32 = 0;
          if ( v31 )
          {
            t = a3.l_.a2_.t_;
            if ( a3.l_.a2_.t_ )
              _InterlockedAdd((volatile signed __int32 *)(a3.l_.a2_.t_ + 8), 1u);
            v32 = v31;
          }
        }
        else
        {
          t = 0;
          v32 = 0;
        }
        *((_QWORD *)this + 3888) = v32;
        v37 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
        *((_QWORD *)this + 3889) = t;
        if ( v37 )
        {
          if ( !_InterlockedSub(v37 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
            if ( !_InterlockedSub(v37 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
          }
        }
        v38 = (volatile signed __int32 *)a3.l_.a2_.t_;
        if ( a3.l_.a2_.t_ )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(a3.l_.a2_.t_ + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
            if ( !_InterlockedSub(v38 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
          }
        }
        v39 = (RBX::Player *)*((_QWORD *)this + 3888);
        if ( v39 )
        {
          PlayerGui = RBX::Player::getPlayerGui(v39);
          v41 = RBX::shared_from<RBX::PlayerGui>(PlayerGui);
          v42 = *(_OWORD *)&a3.l_.a1_.t_.pn.pi_;
          *(_OWORD *)&a3.l_.a1_.t_.pn.pi_ = 0;
          v43 = (volatile signed __int32 *)*((_QWORD *)this + 3879);
          *((_OWORD *)this + 1939) = v42;
          if ( v43 )
          {
            if ( !_InterlockedSub(v43 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::PlayerGui *, boost::detail::sp_counted_base *))(*(_QWORD *)v43 + 16LL))(
                v43,
                PlayerGui,
                v41.pn.pi_);
              if ( !_InterlockedSub(v43 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
            }
          }
          v44 = (volatile signed __int32 *)a3.l_.a2_.t_;
          if ( a3.l_.a2_.t_ )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(a3.l_.a2_.t_ + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::PlayerGui *, boost::detail::sp_counted_base *))(*(_QWORD *)v44 + 16LL))(
                v44,
                PlayerGui,
                v41.pn.pi_);
              if ( !_InterlockedSub(v44 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
            }
          }
          v45 = *((_QWORD *)this + 3684);
          if ( (v45 & 0x40000) != 0 )
          {
            memset(&a3.l_.a1_.t_.pn, 0, 24);
            v46 = (boost::detail::sp_counted_base *)operator new(0x20u);
            a3.l_.a1_.t_.pn.pi_ = v46;
            a3.l_.a3_.t_ = (__int64)&v46[2];
            *v46 = 0;
            v46[1] = 0;
            a3.l_.a2_.t_ = (__int64)&v46[2];
            RBX::Network::NetworkStream::ReadBytes(
              (RBX::Network::NetworkStream *)v69,
              (unsigned __int8 *)a3.l_.a1_.t_.pn.pi_,
              (_DWORD)v46 + 32 - LODWORD(a3.l_.a1_.t_.pn.pi_));
            (*(void (__fastcall **)(_QWORD, boost::detail::weak_count *))(**((_QWORD **)this + 985) + 24LL))(
              *((_QWORD *)this + 985),
              &a3.l_.a1_.t_.pn);
            if ( a3.l_.a1_.t_.pn.pi_ )
            {
              a3.l_.a2_.t_ = (__int64)a3.l_.a1_.t_.pn.pi_;
              operator delete(a3.l_.a1_.t_.pn.pi_);
            }
            v45 = *((_QWORD *)this + 3684);
          }
          if ( (v45 & 0x2000) != 0 )
            (*(void (__fastcall **)(RBX::Network::ServerReplicator *, _QWORD, _QWORD *))(*(_QWORD *)this + 1344LL))(
              this,
              LOBYTE(v80.vtable),
              v69);
        }
        else
        {
          if ( byte_2A34B98 )
            FLog::FastLog(byte_2A34B98, "Player Creation Error", 0);
          RBX::Network::Replicator::requestDisconnectWithSignal(this, 262);
        }
        if ( ((__int64)k.f_ & 1) != 0 )
          operator delete(k.l_.a1_.t_.pn.pi_);
      }
      goto LABEL_161;
    case -110:
      if ( !*((_BYTE *)this + 31066) )
        goto LABEL_83;
      v33 = dword_29FFE74;
      if ( (dword_29FFE74 & 0x22) != 0 && !*((_BYTE *)this + 31068) )
      {
        RBX::Analytics::Event::trackEvent("Game", "NetworkTest", "PlaceId", 0, 0);
        *((_BYTE *)this + 31068) = 1;
        v33 = dword_29FFE74;
      }
      v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
      if ( (v33 & 2) != 0 )
        break;
      data = packet->data;
LABEL_83:
      *((_BYTE *)this + 31066) = 1;
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v69, data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v69, 1u);
      RBX::Network::deserializeSignedVarint64(&originPlaceId, (RBX::Network::NetworkStream *)v69);
      if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 576LL))(this) )
      {
        *((_DWORD *)this + 7764) = 2;
        goto LABEL_161;
      }
      RBX::Network::Server::getPlaceAuthenticationResultForOrigin(
        (__int64)v74,
        *((RBX::Network::Server **)this + 3880),
        originPlaceId);
      if ( v74[0] )
      {
        *((_DWORD *)this + 7764) = v75;
LABEL_160:
        v74[0] = 0;
        goto LABEL_161;
      }
      RBX::weak_from<RBX::Network::ServerReplicator>(this);
      v47 = (boost::detail::sp_counted_base *)originPlaceId;
      v48 = RBX::DataModel::get((RBX::Instance *)this);
      v49.px = &v87;
      v49.pn.pi_ = v47;
      boost::bind<void,boost::weak_ptr<RBX::Network::ServerReplicator> const&,long,long,boost::weak_ptr<RBX::Network::ServerReplicator>,long,long>(
        (boost::_bi::bind_t<void,void (*)(const boost::weak_ptr<RBX::Network::ServerReplicator> &,long,long),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator> >,boost::_bi::value<long>,boost::_bi::value<long> > > *)&k,
        RBX::Network::ServerReplicator::PlaceAuthenticationThreadRunner,
        v49,
        ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v48 + 230) + 4LL) - (unsigned int)*((_QWORD *)v48 + 230)) << 32)
      | (**((_DWORD **)v48 + 230) - (unsigned int)*((_QWORD *)v48 + 230)),
        v50);
      pi = v87.pn.pi_;
      if ( v87.pn.pi_ && !_InterlockedSub(&v87.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      v52 = (boost::thread *)operator new(0x10u);
      *(_OWORD *)v88 = *(_OWORD *)&k.f_;
      v89 = k.l_.a1_.t_.pn.pi_;
      if ( k.l_.a1_.t_.pn.pi_ )
        _InterlockedAdd(&k.l_.a1_.t_.pn.pi_->weak_count_, 1u);
      a2 = k.l_.a2_;
      boost::function0<void>::function0<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::ServerReplicator> const&,long,long),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator>>,boost::_bi::value<long>,boost::_bi::value<long>>>>(
        &v80,
        a3,
        (boost::enable_if_c<true,int>::type)v88);
      RBX::thread_wrapper((boost::function0<void>_0 *)&a3.l_.a1_.t_.pn, &v80, "PlaceAuthenticationThread");
      boost::thread::thread<boost::function0<void>>(v52, (boost::function0<void>_0 *)&a3.l_.a1_.t_.pn);
      v53 = *((_QWORD *)this + 3881);
      *((_QWORD *)this + 3881) = v52;
      *(_QWORD *)v79 = v53;
      boost::scoped_ptr<boost::thread>::~scoped_ptr((boost::scoped_ptr<boost::thread> *)v79);
      if ( a3.l_.a1_.t_.pn.pi_ )
      {
        if ( ((__int64)a3.l_.a1_.t_.pn.pi_ & 1) == 0 )
        {
          v54 = *(void (__fastcall **)(boost::_bi::value<long> *, boost::_bi::value<long> *, __int64))((unsigned __int64)a3.l_.a1_.t_.pn.pi_ & 0xFFFFFFFFFFFFFFFELL);
          if ( v54 )
            v54(&a3.l_.a2_, &a3.l_.a2_, 2);
        }
        a3.l_.a1_.t_.pn.pi_ = 0;
      }
      if ( v80.vtable )
      {
        if ( ((__int64)v80.vtable & 1) == 0 )
        {
          v55 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v80.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v55 )
            v55(&v80.functor, &v80.functor, 2);
        }
        v80.vtable = 0;
      }
      v56 = v89;
      if ( v89 && !_InterlockedSub(&v89->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 3))(v56);
      v57 = k.l_.a1_.t_.pn.pi_;
      if ( k.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&k.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
      if ( v74[0] )
        goto LABEL_160;
LABEL_161:
      v69[0] = off_287FE18;
      if ( v70 )
      {
        v71 = v70;
        operator delete(v70);
      }
      v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
      break;
    case -106:
      LODWORD(k.f_) = 0;
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v69, data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v69, 1u);
      RBX::operator>>((RBX::Network::NetworkStream *)v69, (bool *)&a3.l_.a1_.t_.pn);
      if ( LOBYTE(a3.l_.a1_.t_.pn.pi_) )
        RBX::operator>>((RBX::Network::NetworkStream *)v69, (int32_t *)&k);
      v18 = RBX::DataModel::get((RBX::Instance *)this);
      v19 = RBX::ServiceProvider::create<RBX::LogService>((RBX::DataModel *)((char *)v18 + 136));
      v20 = (RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 336LL))(this);
      RBX::shared_from<RBX::Player>(&v86, v20);
      RBX::weak_from<RBX::Network::ServerReplicator>(this);
      v21.pn.pi_ = (boost::detail::sp_counted_base *)LOBYTE(a3.l_.a1_.t_.pn.pi_);
      v21.px = &a1;
      boost::bind<void,boost::weak_ptr<RBX::Network::ServerReplicator>,bool,int,boost::weak_ptr<RBX::Network::ServerReplicator>,bool,int>(
        &v91,
        RBX::Network::ServerReplicator::toggleSendStatsJob,
        v21,
        (bool)k.f_,
        v22);
      boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::ServerReplicator>,bool,int),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator>>,boost::_bi::value<bool>,boost::_bi::value<int>>>>(
        &p,
        *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::ServerReplicator>,bool,int),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator> >,boost::_bi::value<bool>,boost::_bi::value<int> > > *)&a3.f_,
        (boost::enable_if_c<true,int>::type)&v91);
      RBX::LogService::runCallbackIfPlayerHasConsoleAccess(
        v19,
        (boost::shared_ptr<RBX::Player>)__PAIR128__(&p, &v86),
        *(boost::function<void ()>_0 *)&a3.f_,
        1);
      if ( p.vtable )
      {
        if ( ((__int64)p.vtable & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)p.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&p.functor, &p.functor, 2);
        }
        p.vtable = 0;
      }
      v24 = v91.l_.a1_.t_.pn.pi_;
      if ( v91.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v91.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      v25 = a1.pn.pi_;
      if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
      v26 = (volatile signed __int32 *)v86.pn.pi_;
      if ( v86.pn.pi_ )
      {
        if ( !_InterlockedSub(&v86.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            goto LABEL_48;
        }
      }
      goto LABEL_161;
    case -103:
      if ( stru_29FFE88.value )
      {
        RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v69, data, packet->length, 0);
        RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v69, 1u);
        LODWORD(k.f_) = 0;
        LODWORD(a3.l_.a1_.t_.pn.pi_) = 0;
        LODWORD(v80.vtable) = 0;
        RBX::operator>>((RBX::Network::NetworkStream *)v69, (int32_t *)&k);
        RBX::operator>>((RBX::Network::NetworkStream *)v69, (int32_t *)&a3.l_.a1_.t_.pn);
        RBX::operator>>((RBX::Network::NetworkStream *)v69, (int32_t *)&v80);
        RBX::Network::ServerReplicator::processMicroProfileRequest(this, (int)a3.l_.a1_.t_.pn.pi_, (int)v80.vtable);
        goto LABEL_161;
      }
      v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
      if ( !stru_2CE46C8.value )
        break;
      if ( *((_BYTE *)this + 29492) )
        break;
      if ( !*((_QWORD *)this + 3876) )
        break;
      v34 = RBX::DataModel::get((RBX::Instance *)this);
      if ( !v34 )
        break;
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v69, packet->data, packet->length, 0);
      RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v69, 1u);
      LODWORD(v80.vtable) = 0;
      v79[0] = 0;
      LODWORD(originPlaceId) = 0;
      RBX::operator>>((RBX::Network::NetworkStream *)v69, (int32_t *)&v80);
      RBX::operator>>((RBX::Network::NetworkStream *)v69, v79);
      RBX::operator>>((RBX::Network::NetworkStream *)v69, (int32_t *)&originPlaceId);
      v35 = v79[0];
      if ( v79[0] > SLODWORD(::a2.px) )
        v35 = (unsigned int)::a2.px;
      if ( v79[0] <= 0 )
        v35 = (unsigned int)::a2.px;
      v36 = originPlaceId;
      if ( (int)originPlaceId > ::a3 )
        v36 = ::a3;
      if ( (int)originPlaceId <= 0 )
        v36 = ::a3;
      if ( (xmmword_29FFE40 & 1) != 0 )
      {
        if ( !*(&xmmword_29FFE40 + 1) )
          goto LABEL_161;
      }
      else if ( !((unsigned __int64)xmmword_29FFE40 >> 1) )
      {
        goto LABEL_161;
      }
      a3.l_.a1_.t_.px = v34;
      RBX::Player::getUserID(*((const RBX::Player **)this + 3876));
      std::to_string((__int64)&k);
      memset(&a3.l_.a1_.t_.pn, 0, 24);
      LOWORD(a3.l_.a1_.t_.pn.pi_) = 11266;
      BYTE2(a3.l_.a1_.t_.pn.pi_) = 0;
      isStringIncludedWithSeparator = RBX::Network::ServerReplicator::isStringIncludedWithSeparator(
                                        (const std::string *)&k,
                                        (const std::string *)&xmmword_29FFE40,
                                        (const std::string *)&a3.l_.a1_.t_.pn);
      if ( ((__int64)a3.l_.a1_.t_.pn.pi_ & 1) != 0 )
        operator delete((void *)a3.l_.a3_.t_);
      if ( ((__int64)k.f_ & 1) != 0 )
        operator delete(k.l_.a1_.t_.pn.pi_);
      v60 = !isStringIncludedWithSeparator;
      v61 = (RBX::DataModel *)a3.l_.a1_.t_.px;
      if ( !v60 )
      {
        *((_BYTE *)this + 29492) = 1;
        RBX::Profiler::notifyActiveCapture();
        RBX::weak_from<RBX::DataModel>(&v83, v61);
        RBX::weak_from<RBX::Network::ServerReplicator>(this);
        v62.pn.pi_ = (boost::detail::sp_counted_base *)*(unsigned int *)(*((_QWORD *)this + 1081) + 260LL);
        v63.px = &v83;
        v63.pn.pi_ = (boost::detail::sp_counted_base *)&v81;
        v62.px = (boost::weak_ptr<RBX::Network::ServerReplicator>::element_type *)v35;
        boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int>(
          &k,
          (void (*)(boost::weak_ptr<RBX::DataModel>, boost::weak_ptr<RBX::Network::ServerReplicator>, int, PacketPriority, int))RBX::Network::profilerDump,
          v63,
          v62,
          v36,
          (PacketPriority)a3.l_.a1_.t_.px,
          (int)a3.l_.a1_.t_.pn.pi_);
        boost::thread::thread<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::Network::ServerReplicator>,int,PacketPriority,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::weak_ptr<RBX::Network::ServerReplicator>>,boost::_bi::value<int>,boost::_bi::value<PacketPriority>,boost::_bi::value<int>>>>(
          (boost::thread *)&a3.l_.a1_.t_.pn,
          &k);
        v64 = k.l_.a2_.t_.pn.pi_;
        if ( k.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&k.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 3))(v64);
        v65 = k.l_.a1_.t_.pn.pi_;
        if ( k.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&k.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 3))(v65);
        v66 = v82;
        if ( v82 && !_InterlockedSub((volatile signed __int32 *)(v82 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 24LL))(v66);
        v67 = v83.pn.pi_;
        if ( v83.pn.pi_ && !_InterlockedSub(&v83.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
        boost::thread::detach((boost::thread *)&a3.l_.a1_.t_.pn);
        boost::thread::detach((boost::thread *)&a3.l_.a1_.t_.pn);
        v26 = (volatile signed __int32 *)a3.l_.a2_.t_;
        if ( a3.l_.a2_.t_ )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(a3.l_.a2_.t_ + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
LABEL_48:
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
      }
      goto LABEL_161;
    default:
      goto LABEL_26;
  }
LABEL_164:
  RBX::Memory::setCurrentCategory(px);
  return v5;
}


// Address: 0xfe2120 | Name: _ZN3RBX7Network16ServerReplicator31PlaceAuthenticationThreadRunnerERKN5boost8weak_ptrIS1_EEll
void __fastcall RBX::Network::ServerReplicator::PlaceAuthenticationThreadRunner(
        const boost::weak_ptr<RBX::Network::ServerReplicator> *weakReplicator,
        int64_t previousPlaceId,
        int64_t requestedPlaceId)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Network::ServerReplicator>::element_type *px; // rdi

  pi = weakReplicator->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = weakReplicator->px;
        if ( px )
          (*(void (__fastcall **)(boost::weak_ptr<RBX::Network::ServerReplicator>::element_type *, int64_t, int64_t))(*(_QWORD *)px + 1152LL))(
            px,
            previousPlaceId,
            requestedPlaceId);
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, int64_t, int64_t))pi->_vptr$sp_counted_base + 2))(
            pi,
            previousPlaceId,
            requestedPlaceId);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0xfe21c0 | Name: _ZN3RBX7Network16ServerReplicator18toggleSendStatsJobEN5boost8weak_ptrIS1_EEbi
void __fastcall RBX::Network::ServerReplicator::toggleSendStatsJob(
        boost::weak_ptr<RBX::Network::ServerReplicator> weakServerReplicator,
        int required,
        int version)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // r14
  RBX::Network::ReplicatorJob *v8; // r15
  __int128 v9; // xmm0
  volatile signed __int32 *v10; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v12; // rax
  boost::detail::sp_counted_base *v13; // rbp
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::sp_counted_base *v15; // rbp
  volatile signed __int32 *v16; // rbp
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v18; // [rsp+18h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+28h] [rbp-30h] BYREF

  v3 = (volatile signed __int32 *)*((_QWORD *)weakServerReplicator.px + 1);
  if ( v3 )
  {
    v5 = *((_DWORD *)v3 + 2);
    while ( v5 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange(v3 + 2, v5 + 1, v5);
      if ( v6 == v5 )
      {
        v7 = *(_QWORD *)weakServerReplicator.px;
        if ( *(_QWORD *)weakServerReplicator.px )
        {
          if ( LOBYTE(weakServerReplicator.pn.pi_) )
          {
            if ( !*(_QWORD *)(v7 + 30880) )
            {
              v8 = (RBX::Network::ReplicatorJob *)operator new(0x1E8u);
              RBX::Network::ReplicatorJob::ReplicatorJob(
                v8,
                "Replicator StatsSender",
                (RBX::Network::Replicator *)v7,
                DataOut,
                RBX::JobPriority::JobPriority_NotOrderDependent);
              *(_QWORD *)v8 = off_288A0D8;
              *((_DWORD *)v8 + 120) = required;
              pn[0].pi_ = (boost::detail::sp_counted_base *)v8;
              pn[1].pi_ = 0;
              weakServerReplicator.pn.pi_ = (boost::detail::sp_counted_base *)v8;
              boost::detail::sp_pointer_construct<RBX::Network::Replicator::SendStatsJob,RBX::Network::Replicator::SendStatsJob>(
                (boost::shared_ptr<RBX::Network::Replicator::SendStatsJob> *)pn,
                v8,
                &pn[1]);
              v9 = *(_OWORD *)&pn[0].pi_;
              *(_OWORD *)&pn[0].pi_ = 0;
              v10 = *(volatile signed __int32 **)(v7 + 30888);
              *(_OWORD *)(v7 + 30880) = v9;
              if ( v10 )
              {
                if ( !_InterlockedSub(v10 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                  if ( !_InterlockedSub(v10 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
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
              job.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)(v7 + 30880);
              v12 = *(boost::detail::sp_counted_base **)(v7 + 30888);
              job.pn.pi_ = v12;
              if ( v12 )
                _InterlockedAdd(&v12->use_count_, 1u);
              weakServerReplicator.px = &job;
              RBX::TaskScheduler::add((boost::shared_ptr<RBX::TaskScheduler::Job>)weakServerReplicator);
              v13 = job.pn.pi_;
              if ( job.pn.pi_ )
              {
                if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
                  if ( !_InterlockedSub(&v13->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
                }
              }
            }
          }
          else
          {
            v18.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)(v7 + 30880);
            v14 = *(boost::detail::sp_counted_base **)(v7 + 30888);
            v18.pn.pi_ = v14;
            if ( v14 )
              _InterlockedAdd(&v14->use_count_, 1u);
            weakServerReplicator.px = &v18;
            RBX::TaskScheduler::remove((boost::shared_ptr<RBX::TaskScheduler::Job>)weakServerReplicator);
            v15 = v18.pn.pi_;
            if ( v18.pn.pi_ )
            {
              if ( !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
                if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
              }
            }
            v16 = *(volatile signed __int32 **)(v7 + 30888);
            *(_OWORD *)(v7 + 30880) = 0;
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
        }
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
            v3,
            weakServerReplicator.pn.pi_);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        return;
      }
    }
  }
}


// Address: 0xfe2540 | Name: _ZThn144_N3RBX7Network16ServerReplicator9OnReceiveEPN6RakNet6PacketE
void __fastcall `non-virtual thunk to'RBX::Network::ServerReplicator::OnReceive(
        RBX::Network::ServerReplicator *this,
        RakNet::Packet *packet)
{
  RBX::Network::ServerReplicator::OnReceive((RBX::Network::ServerReplicator *)((char *)this - 144), packet);
}


// Address: 0xfe2550 | Name: _ZN3RBX7Network16ServerReplicator15sendItemsPacketEv
bool __fastcall RBX::Network::ServerReplicator::sendItemsPacket(RBX::Network::ServerReplicator *this)
{
  bool v1; // bl
  int v2; // ebp

  if ( !RBX::Network::Replicator::sendItemsPacket(this) )
    return 0;
  if ( !*(_BYTE *)(*((_QWORD *)this + 3880) + 3633LL) )
  {
    v1 = 1;
    if ( *((_BYTE *)this + 31061) || !byte_285E230 )
      return v1;
    v2 = 0;
    while ( RBX::Network::Replicator::sendItemsPacket(this) )
    {
      if ( ++v2 >= (unsigned int)byte_285E230 )
        return v1;
    }
    return 0;
  }
  do
    v1 = 1;
  while ( !*((_BYTE *)this + 31061) && RBX::Network::Replicator::sendItemsPacket(this) );
  return v1;
}


// Address: 0xfe25f0 | Name: _ZN3RBX7Network16ServerReplicator17sendClusterPacketEv
bool __fastcall RBX::Network::ServerReplicator::sendClusterPacket(RBX::Network::ServerReplicator *this)
{
  bool v1; // bp

  if ( !RBX::Network::Replicator::sendClusterPacket(this) )
    return 0;
  v1 = 1;
  if ( *(_BYTE *)(*((_QWORD *)this + 3880) + 3633LL) )
  {
    while ( *((_QWORD *)this + 976) != *((_QWORD *)this + 977) && RBX::Network::Replicator::sendClusterPacket(this) )
      ;
  }
  return v1;
}


// Address: 0xfe2650 | Name: _ZN3RBX7Network16ServerReplicator12readHashItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::readHashItem(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  __int64 v2; // rax
  unsigned __int8 v4; // al
  RBX::Network::NetworkStream *v5; // rax
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rbp
  unsigned __int64 v10; // r13
  _QWORD v11[7]; // [rsp-2h] [rbp-38h] BYREF

  v11[0] = v2;
  RBX::operator>>(inBitstream, (uint8_t *)v11 + 3);
  v4 = BYTE3(v11[0]);
  if ( BYTE3(v11[0]) == 0xFF )
  {
    v5 = RBX::operator>>(inBitstream, (uint8_t *)v11 + 2);
    LOBYTE(v5) = 1;
    HIDWORD(v11[0]) = (_DWORD)v5;
    v4 = BYTE2(v11[0]);
  }
  else
  {
    BYTE2(v11[0]) = BYTE3(v11[0]);
    HIDWORD(v11[0]) = 0;
  }
  v6 = v4;
  v7 = *((_QWORD *)this + 3923);
  v8 = (*((_QWORD *)this + 3924) - v7) >> 2;
  if ( v8 >= v6 )
  {
    if ( v8 > v6 )
      *((_QWORD *)this + 3924) = v7 + 4 * v6;
  }
  else
  {
    std::vector<unsigned int>::__append((RBX::Network::ServerReplicator *)((char *)this + 31384), v6 - v8);
  }
  RBX::operator>>(inBitstream, (uint32_t *)this + 7844);
  if ( BYTE2(v11[0]) )
  {
    v9 = 0;
    v10 = 0;
    do
    {
      RBX::operator>>(inBitstream, (uint32_t *)(v9 + *((_QWORD *)this + 3923)));
      ++v10;
      v9 += 4;
    }
    while ( v10 < BYTE2(v11[0]) );
  }
  if ( BYTE4(v11[0]) )
  {
    (*(void (__fastcall **)(RBX::Network::ServerReplicator *, char *))(*(_QWORD *)this + 1200LL))(
      this,
      (char *)this + 31376);
    (*(void (__fastcall **)(RBX::Network::ServerReplicator *, char *))(*(_QWORD *)this + 1208LL))(
      this,
      (char *)this + 31376);
  }
  else
  {
    RBX::operator>>(inBitstream, (uint64_t *)this + 3926);
    RBX::operator>>(inBitstream, (uint64_t *)this + 3927);
    RBX::operator>>(inBitstream, (uint64_t *)this + 3928);
    (*(void (__fastcall **)(RBX::Network::ServerReplicator *, char *))(*(_QWORD *)this + 1168LL))(
      this,
      (char *)this + 31376);
    (*(void (__fastcall **)(RBX::Network::ServerReplicator *, char *))(*(_QWORD *)this + 1176LL))(
      this,
      (char *)this + 31376);
    (*(void (__fastcall **)(RBX::Network::ServerReplicator *, char *, _QWORD))(*(_QWORD *)this + 1184LL))(
      this,
      (char *)this + 31408,
      *((unsigned int *)this + 7844));
    (*(void (__fastcall **)(RBX::Network::ServerReplicator *, char *, char *))(*(_QWORD *)this + 1192LL))(
      this,
      (char *)this + 31376,
      (char *)this + 31408);
  }
}


// Address: 0xfe27d0 | Name: _ZN3RBX7Network16ServerReplicator13readRockyItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::readRockyItem(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  uint8_t value; // [rsp+7h] [rbp-31h] BYREF
  uint32_t v3; // [rsp+8h] [rbp-30h] BYREF
  uint32_t v4; // [rsp+Ch] [rbp-2Ch] BYREF
  uint32_t v5; // [rsp+10h] [rbp-28h] BYREF
  uint32_t v6; // [rsp+14h] [rbp-24h] BYREF
  uint32_t v7[8]; // [rsp+18h] [rbp-20h] BYREF

  RBX::operator>>(inBitstream, &value);
  switch ( __ROR1__(value, 1) )
  {
    case 0:
      RBX::operator>>(inBitstream, &v3);
      RBX::operator>>(inBitstream, &v4);
      RBX::operator>>(inBitstream, &v5);
      RBX::operator>>(inBitstream, &v6);
      RBX::operator>>(inBitstream, v7);
      (*(void (__fastcall **)(RBX::Network::ServerReplicator *, uint32_t *))(*(_QWORD *)this + 1216LL))(this, &v3);
      break;
    case 1:
      (*(void (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Network::NetworkStream *))(*(_QWORD *)this + 1224LL))(
        this,
        inBitstream);
      break;
    case 3:
      (*(void (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Network::NetworkStream *))(*(_QWORD *)this + 1232LL))(
        this,
        inBitstream);
      break;
    case 4:
      (*(void (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Network::NetworkStream *))(*(_QWORD *)this + 1240LL))(
        this,
        inBitstream);
      break;
    case 6:
      (*(void (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Network::NetworkStream *))(*(_QWORD *)this + 1248LL))(
        this,
        inBitstream);
      break;
    default:
      return;
  }
}


// Address: 0xfe28f0 | Name: _ZN3RBX7Network16ServerReplicator15processDataPingEPKNS0_20DeserializedPingItemE
void __fastcall RBX::Network::ServerReplicator::processDataPing(
        RBX::Network::ServerReplicator *this,
        const RBX::Network::DeserializedPingItem *item)
{
  double v2; // xmm1_8
  RakNet::Time v3; // rbx
  float renderFps; // xmm0_4

  v3 = RakNet::GetTime() - *((_QWORD *)this + 653);
  RBX::Network::Replicator::processDataPing(this, item);
  if ( v3 >= 0x12D )
  {
    RBX::RunningAverage<float,double>::sample(
      (RBX::RunningAverage<float,double> *)((char *)this + 31152),
      item->renderFps,
      v2);
    RBX::RunningAverage<float,double>::sample(
      (RBX::RunningAverage<float,double> *)((char *)this + 31208),
      item->physicsFps,
      v2);
    RBX::RunningAverage<float,double>::sample(
      (RBX::RunningAverage<float,double> *)((char *)this + 31264),
      item->heartbeatFps,
      v2);
    renderFps = item->renderFps;
    if ( renderFps == 60.0 || renderFps == 0.0 )
      *((_BYTE *)this + 31071) = 1;
  }
}


// Address: 0xfe2980 | Name: _ZN3RBX7Network16ServerReplicator19updateMissedPingFpsEv
void __fastcall RBX::Network::ServerReplicator::updateMissedPingFps(RBX::Network::ServerReplicator *this)
{
  double v1; // xmm1_8

  RBX::RunningAverage<float,double>::sample((RBX::RunningAverage<float,double> *)((char *)this + 31152), 0.0, v1);
  RBX::RunningAverage<float,double>::sample((RBX::RunningAverage<float,double> *)((char *)this + 31208), 0.0, v1);
  RBX::RunningAverage<float,double>::sample((RBX::RunningAverage<float,double> *)((char *)this + 31264), 0.0, v1);
  ++*((_DWORD *)this + 7830);
}


// Address: 0xfe29c0 | Name: _ZN3RBX7Network16ServerReplicator16readJoinDataItemEPNS0_24DeserializedJoinDataItemE
unsigned int __fastcall RBX::Network::ServerReplicator::readJoinDataItem(
        RBX::Network::ServerReplicator *this,
        RBX::Network::DeserializedJoinDataItem *item)
{
  __int64 v2; // rax
  __int64 i; // rcx
  unsigned int JoinDataItem; // r14d
  __int64 v5; // rbx
  __int64 j; // r12
  const RBX::Instance *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // rbx

  v2 = *((_QWORD *)item + 2);
  for ( i = *((_QWORD *)item + 3); i != v2; v2 += 136 )
  {
    if ( !*(_BYTE *)(v2 + 97) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Malformed Join");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  JoinDataItem = RBX::Network::Replicator::readJoinDataItem(this, item);
  v5 = *((_QWORD *)item + 2);
  for ( j = *((_QWORD *)item + 3); j != v5; v5 += 136 )
  {
    v7 = *(const RBX::Instance **)(v5 + 64);
    if ( v7 )
    {
      descriptor = v7->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && !*((_BYTE *)this + 7848) )
      {
        RBX::Network::MegaReplicator::ensureDeleteOnDisconnect(*((RBX::Network::MegaReplicator **)this + 980), this, v7);
      }
    }
  }
  return JoinDataItem;
}


// Address: 0xfe2ad0 | Name: _ZN3RBX7Network16ServerReplicator8readItemERNS0_13NetworkStreamENS0_4Item8ItemTypeE
bool __fastcall RBX::Network::ServerReplicator::readItem(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream,
        RBX::Network::Item::ItemType itemType)
{
  __int64 v3; // rax
  bool result; // al
  RBX::Network::Replicator::StreamJob *v6; // rdi
  RBX::Network::Replicator::StreamJob *v7; // rdi
  RBX::Network::Replicator::StreamJob *v8; // rdi
  _QWORD v9[3]; // [rsp-2h] [rbp-18h] BYREF

  v9[0] = v3;
  switch ( itemType )
  {
    case RBX::Network::Item::ItemType::ItemTypeRequestCharacter:
      RBX::Network::ServerReplicator::readRequestCharacter(this, inBitstream);
      goto LABEL_14;
    case RBX::Network::Item::ItemType::ItemTypeRocky:
      RBX::Network::ServerReplicator::readRockyItem(this, inBitstream);
      goto LABEL_14;
    case RBX::Network::Item::ItemType::ItemTypeCFrameAcknowledgement:
      RBX::Network::ServerReplicator::readCFrameAcknowledgement(this, inBitstream);
      goto LABEL_14;
    case RBX::Network::Item::ItemType::ItemTypeUpdateClientQuota:
      RBX::operator>>(inBitstream, (int32_t *)v9 + 1);
      RBX::operator>>(inBitstream, (int16_t *)v9 + 1);
      v6 = (RBX::Network::Replicator::StreamJob *)*((_QWORD *)this + 993);
      if ( v6 )
        RBX::Network::Replicator::StreamJob::updateClientQuota(v6, SHIDWORD(v9[0]), SWORD1(v9[0]));
      goto LABEL_14;
    case RBX::Network::Item::ItemType::ItemTypeRegionRemoval:
      v7 = (RBX::Network::Replicator::StreamJob *)*((_QWORD *)this + 993);
      if ( !v7 )
        goto LABEL_13;
      RBX::Network::Replicator::StreamJob::readRegionRemoval(v7, inBitstream);
      goto LABEL_14;
    case RBX::Network::Item::ItemType::ItemTypeInstanceRemoval:
      v8 = (RBX::Network::Replicator::StreamJob *)*((_QWORD *)this + 993);
      if ( v8 )
        RBX::Network::Replicator::StreamJob::readInstanceRemoval(v8, inBitstream);
      else
LABEL_13:
        RBX::Network::Replicator::requestDisconnect(this, 262, 0);
      goto LABEL_14;
    case RBX::Network::Item::ItemType::ItemTypeHash:
      RBX::Network::ServerReplicator::readHashItem(this, inBitstream);
LABEL_14:
      result = 1;
      break;
    default:
      result = RBX::Network::Replicator::readItem(this, inBitstream, itemType);
      break;
  }
  return result;
}


// Address: 0xfe2bc0 | Name: _ZN3RBX7Network16ServerReplicator21readClientQuotaUpdateERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::readClientQuotaUpdate(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *bitStream)
{
  __int64 v2; // rax
  RBX::Network::Replicator::StreamJob *v3; // rdi
  _QWORD v4[3]; // [rsp-2h] [rbp-18h] BYREF

  v4[0] = v2;
  RBX::operator>>(bitStream, (int32_t *)v4 + 1);
  RBX::operator>>(bitStream, (int16_t *)v4 + 1);
  v3 = (RBX::Network::Replicator::StreamJob *)*((_QWORD *)this + 993);
  if ( v3 )
    RBX::Network::Replicator::StreamJob::updateClientQuota(v3, SHIDWORD(v4[0]), SWORD1(v4[0]));
}


// Address: 0xfe2c10 | Name: _ZN3RBX7Network16ServerReplicator20readRequestCharacterERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::readRequestCharacter(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  double v2; // xmm1_8
  boost::detail::sp_counted_base *pi; // rbx
  void *exception; // r14
  char peerId; // bp
  const char *v6; // rbx
  const char *v7; // rcx
  RBX::Guid id; // [rsp+8h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+10h] [rbp-A8h] BYREF
  void *ptr; // [rsp+20h] [rbp-98h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+30h] [rbp-88h] BYREF
  char v12; // [rsp+48h] [rbp-70h] BYREF
  char v13; // [rsp+49h] [rbp-6Fh] BYREF
  void *v14; // [rsp+58h] [rbp-60h]
  RBX::Guid v15; // [rsp+60h] [rbp-58h] BYREF
  void *v16; // [rsp+70h] [rbp-48h]
  uint32_t value; // [rsp+7Ch] [rbp-3Ch] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-38h] BYREF

  RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Network::ServerReplicator *)((char *)this + 30920),
    "CharacterRequestReceived",
    v2);
  RBX::operator>>(inBitstream, &value);
  v9 = 0;
  ptr = 0;
  RBX::operator>>(inBitstream, (std::string *)&v9);
  instance = 0;
  id = (RBX::Guid)0xFFFFFFFFLL;
  if ( !RBX::Network::IdSerializer::deserializeInstanceRef(
          (RBX::Network::IdSerializer *)this,
          inBitstream,
          &instance,
          &id) )
  {
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "RequestCharacter - could not resolve RemotePlayer", 0);
    exception = __cxa_allocate_exception(0x10u);
    RBX::Guid::readableString(&v15, (int)&id);
    peerId = v15.scope.peerId.peerId;
    v6 = (const char *)v16;
    RBX::Network::RakNetAddressToString(
      (RBX::Network *)&v12,
      (const RakNet::SystemAddress *)((char *)this + 200),
      1,
      124);
    if ( (peerId & 1) == 0 )
      v6 = (char *)&v15 + 1;
    if ( (v12 & 1) != 0 )
      v7 = (const char *)v14;
    else
      v7 = &v13;
    RBX::format((RBX *)v18, "Couldn't resolve remotePlayer %s from %s", v6, v7);
    std::runtime_error::runtime_error(exception, v18);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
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
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xfe2e90 | Name: _ZN3RBX7Network16ServerReplicator25readCFrameAcknowledgementERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::readCFrameAcknowledgement(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  int v2; // ebx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::iterator v3; // rax
  boost::detail::sp_counted_base *pi; // rbx
  uint16_t result; // [rsp+6h] [rbp-42h] BYREF
  _BYTE v6[4]; // [rsp+8h] [rbp-40h] BYREF
  int v7; // [rsp+Ch] [rbp-3Ch]
  boost::shared_ptr<RBX::Instance> v8; // [rsp+10h] [rbp-38h] BYREF
  RBX::Guid guid; // [rsp+20h] [rbp-28h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::key_type k; // [rsp+28h] [rbp-20h] BYREF

  guid = RBX::Network::IdSerializer::deserializeId((RBX::Network::IdSerializer *)this, inBitstream);
  RBX::Network::readFastT<unsigned short>(inBitstream, &result);
  (*(void (__fastcall **)(RBX::Network::ServerReplicator *, RBX::Network::NetworkStream *, _BYTE *))(*(_QWORD *)this + 616LL))(
    this,
    inBitstream,
    v6);
  v8 = 0;
  if ( RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
         *((RBX::GuidItem<RBX::Instance>::Registry **)this + 16),
         &guid,
         &v8) )
  {
    if ( v6[1] )
    {
      if ( v8.px )
      {
        v2 = v7;
        k.networkId = result;
        k.guid = v8.px->guid;
        v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::find_node(
                     (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *)((char *)this + 30600),
                     &k).node_;
        if ( v3.node_ )
          *((_DWORD *)&v3.node_->value_base_.data_.data_.align_ + 9) = v2;
      }
    }
  }
  pi = v8.pn.pi_;
  if ( v8.pn.pi_ && !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xfe2fb0 | Name: _ZN3RBX7Network16ServerReplicator25PlaceAuthenticationThreadEll
void __fastcall RBX::Network::ServerReplicator::PlaceAuthenticationThread(
        RBX::Network::ServerReplicator *this,
        int64_t previousPlaceId,
        int64_t requestedPlaceId)
{
  (*(void (__fastcall **)(RBX::Network::ServerReplicator *, int64_t, int64_t))(*(_QWORD *)this + 1152LL))(
    this,
    previousPlaceId,
    requestedPlaceId);
}


// Address: 0xfe2fc0 | Name: _ZN3RBX7Network16ServerReplicator29PlaceAuthenticationThreadImplEll
void __fastcall RBX::Network::ServerReplicator::PlaceAuthenticationThreadImpl(
        RBX::Network::ServerReplicator *this,
        int64_t previousPlaceId,
        int64_t requestedPlaceId)
{
  *((_DWORD *)this + 7764) = 2;
}


// Address: 0xfe2fd0 | Name: _ZN3RBX7Network16ServerReplicator18resetSecurityTimesEv
void __fastcall RBX::Network::ServerReplicator::resetSecurityTimes(RBX::Network::ServerReplicator *this)
{
  RBX::Network::ReplicatorStats::resetSecurityTimes((RBX::Network::ReplicatorStats *)((char *)this + 248));
}


// Address: 0xfe2fe0 | Name: _ZN3RBX7Network16ServerReplicator29filterReceivedChangedPropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorEtRKNS0_17ChangeVersionInfoE
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::filterReceivedChangedProperty(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc,
        RBX::Network::NetworkSchema::NetworkId propertyId,
        const RBX::Network::ChangeVersionInfo *additionalInfo)
{
  RBX::Network::FilterResult v9; // ebp
  const RBX::Humanoid *v10; // rax
  int32_t version; // ebx
  RBX::Guid v12; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::iterator v13; // rax
  RBX::Guid guid; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::iterator v15; // rax
  RBX::Network::StrictNetworkFilter *v16; // rdi
  const RBX::Name *name; // rbx
  const char *v18; // rbx
  RBX::Network::NetworkFilter *v20; // rdi
  const char *v21; // rcx
  RBX::Network::FilterResult v22; // [rsp+Ch] [rbp-4Ch] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::key_type k; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  if ( desc == &stru_2A05BF0 || desc == &stru_2A05C48 )
  {
    if ( instance )
    {
      v10 = (const RBX::Humanoid *)__dynamic_cast(
                                     instance,
                                     (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                     (const struct __class_type_info *)&`typeinfo for'RBX::Humanoid,
                                     0);
      if ( v10 )
      {
        if ( *((_QWORD *)this + 3876) )
        {
          v9 = Reject;
          if ( RBX::Humanoid::getConstCharacterFromHumanoid(v10) != *(const RBX::ModelInstance **)(*((_QWORD *)this + 3876)
                                                                                                 + 160LL) )
            return v9;
        }
      }
    }
  }
  else
  {
    v9 = Reject;
    if ( desc == &stru_2A5F340 || desc != &stru_2AAD540 && !RBX::Network::Replicator::canReplicateProperty(this, desc) )
      return v9;
  }
  if ( additionalInfo->hasVersion )
  {
    version = additionalInfo->version;
    k.networkId = propertyId;
    v12 = instance ? instance->guid : (RBX::Guid)0xFFFFFFFFLL;
    k.guid = v12;
    v13.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::find_node(
                  (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *)((char *)this + 30600),
                  &k).node_;
    if ( v13.node_ )
      *((_DWORD *)&v13.node_->value_base_.data_.data_.align_ + 9) = version;
  }
  k.networkId = propertyId;
  if ( instance )
    guid = instance->guid;
  else
    guid = (RBX::Guid)0xFFFFFFFFLL;
  k.guid = guid;
  v15.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::find_node(
                (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *)((char *)this + 30600),
                &k).node_;
  if ( v15.node_
    && *((_DWORD *)&v15.node_->value_base_.data_.data_.align_ + 9) != *((_DWORD *)&v15.node_->value_base_.data_.data_.align_
                                                                      + 4) )
  {
    ++*((_DWORD *)this + 7678);
    return Reject;
  }
  v9 = Accept;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this) )
    return v9;
  v9 = Reject;
  if ( desc == &stru_2A51E10 || desc == &RBX::ModuleScript::prop_Confidential )
    return v9;
  v16 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
  if ( v16 )
  {
    v9 = RBX::Network::StrictNetworkFilter::filterChangedProperty(v16, instance, desc);
    v22 = v9;
    if ( v9 != Reject )
      return v9;
    if ( *(_BYTE *)(*((_QWORD *)this + 1081) + 137LL) )
    {
      name = desc->name;
      if ( (*(_BYTE *)name & 1) != 0 )
        v18 = (const char *)*((_QWORD *)name + 2);
      else
        v18 = (char *)name + 1;
      RBX::Instance::getFullName((RBX::Instance *)&k);
      if ( (k.networkId & 1) != 0 )
        v21 = (const char *)ptr;
      else
        v21 = (char *)&k.networkId + 1;
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "Filtering is enabled. Property %s change for instance %s will not be replicated.",
        v18,
        v21);
      if ( (k.networkId & 1) != 0 )
        operator delete(ptr);
      return v22;
    }
    return Reject;
  }
  v20 = (RBX::Network::NetworkFilter *)*((_QWORD *)this + 3855);
  if ( !v20 )
    return Accept;
  v9 = Accept;
  if ( RBX::Network::NetworkFilter::filterChangedProperty(v20, instance, desc, &v22) )
    return v22;
  return v9;
}


// Address: 0xfe3230 | Name: _ZN3RBX7Network16ServerReplicator30filterReceivedChangedAttributeEPNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKNS0_17ChangeVersionInfoE
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::filterReceivedChangedAttribute(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        const std::string *attribute,
        const RBX::Network::ChangeVersionInfo *versionInfo)
{
  RBX::Guid guid; // rax
  int32_t version; // ebx
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *v7; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::iterator v8; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::iterator v9; // rax
  _BOOL8 v10; // rbx
  __int128 v12; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::Guid v14; // [rsp+18h] [rbp-40h]
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  void *v16; // [rsp+30h] [rbp-28h]

  std::string::basic_string(&v15, attribute);
  ptr = v16;
  v12 = v15;
  v15 = 0;
  v16 = 0;
  if ( instance )
    guid = instance->guid;
  else
    guid = (RBX::Guid)0xFFFFFFFFLL;
  v14 = guid;
  if ( versionInfo->hasVersion )
  {
    version = versionInfo->version;
    v7 = (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)((char *)this + 30728);
    v8.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::MasterItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::find_node(
                 (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)((char *)this + 30728),
                 &v12).node_;
    if ( v8.node_ )
      *((_DWORD *)&v8.node_->value_base_.data_.data_.align_ + 13) = version;
  }
  else
  {
    v7 = (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)((char *)this + 30728);
  }
  v9.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::MasterItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::find_node(
               v7,
               &v12).node_;
  if ( !v9.node_ )
  {
    LODWORD(v10) = 0;
    if ( (v12 & 1) == 0 )
      return v10;
    goto LABEL_10;
  }
  v10 = *((_DWORD *)&v9.node_->value_base_.data_.data_.align_ + 13) != *((_DWORD *)&v9.node_->value_base_.data_.data_.align_
                                                                       + 8);
  if ( (v12 & 1) != 0 )
LABEL_10:
    operator delete(ptr);
  return v10;
}


// Address: 0xfe3320 | Name: _ZN3RBX7Network16ServerReplicator20filterReceivedParentEPNS_8InstanceES3_
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::filterReceivedParent(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        RBX::Instance *parent)
{
  char v5; // cl
  RBX::Network::FilterResult result; // eax
  bool isScriptLegal; // cl
  RBX::Network::StrictNetworkFilter *v8; // rdi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rbx
  const char *v10; // rbx
  RBX::Network::NetworkFilter *v11; // rdi
  bool v12; // cl
  const char *v13; // rcx
  RBX::Network::FilterResult v14; // [rsp+4h] [rbp-34h] BYREF
  char v15; // [rsp+8h] [rbp-30h] BYREF
  char v16; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v5 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this);
  result = Accept;
  if ( !v5 )
  {
    isScriptLegal = RBX::Network::Server::isScriptLegal(*((const RBX::Network::Server **)this + 3880), instance);
    result = Reject;
    if ( isScriptLegal )
    {
      v8 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
      if ( v8 )
      {
        result = RBX::Network::StrictNetworkFilter::filterParent(v8, instance, parent);
        v14 = result;
        if ( result == Reject )
        {
          result = Reject;
          if ( *(_BYTE *)(*((_QWORD *)this + 1081) + 137LL) )
          {
            h = parent->name.h.h;
            if ( (*(_BYTE *)h & 1) != 0 )
              v10 = (const char *)*((_QWORD *)h + 2);
            else
              v10 = (char *)h + 1;
            RBX::Instance::getFullName((RBX::Instance *)&v15);
            if ( (v15 & 1) != 0 )
              v13 = (const char *)ptr;
            else
              v13 = &v16;
            RBX::StandardOut::printf(
              MESSAGE_WARNING,
              "Filtering is enabled. Parent %s change for instance %s will not be accepted.",
              v10,
              v13);
            if ( (v15 & 1) != 0 )
              operator delete(ptr);
            return v14;
          }
        }
      }
      else
      {
        v11 = (RBX::Network::NetworkFilter *)*((_QWORD *)this + 3855);
        if ( !v11 )
          return Accept;
        v12 = RBX::Network::NetworkFilter::filterParent(v11, instance, parent, &v14);
        result = Accept;
        if ( v12 )
          return v14;
      }
    }
  }
  return result;
}


// Address: 0xfe3450 | Name: _ZN3RBX7Network16ServerReplicator13filterPhysicsEPNS_12PartInstanceE
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::filterPhysics(
        RBX::Network::ServerReplicator *this,
        RBX::PartInstance *instance)
{
  RBX::Network::FilterResult v4; // ebp
  RBX::Primitive *px; // rdi
  RBX::Primitive *RootMovingPrimitive; // rax
  __int64 v7; // rax
  const RBX::Player *v8; // rdi
  RBX::Assembly *PrimitiveAssembly; // r15
  RBX::IndexedTree *parent; // rax
  RBX::Assembly *p_children; // rbx
  __int64 v12; // r10
  __int64 v13; // rdx
  RBX::Assembly *v14; // r9
  __int64 v15; // r8
  unsigned __int64 v16; // rsi
  __int64 v17; // rbp
  __int64 v18; // rcx
  unsigned __int64 v19; // rbp
  RBX::Assembly *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  RBX::Assembly *v24; // rax
  unsigned __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rcx
  unsigned __int64 v28; // rsi
  RBX::Assembly *v29; // rax
  __int64 v30; // r9
  __int64 v31; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rdx
  const RBX::Reflection::ClassDescriptor *v33; // r8
  unsigned __int64 v34; // rcx
  __int64 v35; // rsi
  __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  __int64 v38; // rdi
  const RBX::Reflection::ClassDescriptor *v39; // rax
  RBX::Guid v40; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::iterator v41; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::key_type v43; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+18h] [rbp-30h] BYREF

  v4 = Reject;
  if ( RBX::Network::Replicator::filterPhysics(this, instance) == Reject
    || !*((_QWORD *)this + 3876)
    && (*(unsigned int (__fastcall **)(RBX::Network::ServerReplicator *, RBX::PartInstance *))(*(_QWORD *)this + 1272LL))(
         this,
         instance) == 1 )
  {
    return v4;
  }
  if ( stru_29FFDA8.value )
  {
    if ( instance )
      px = instance->primitive.px;
    else
      px = 0;
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(px);
    parent = PrimitiveAssembly->parent;
    p_children = (RBX::Assembly *)&parent[-1].children;
    if ( !parent )
      p_children = 0;
    v12 = *((_QWORD *)this + 3916);
    v13 = *((_QWORD *)this + 3917);
    if ( v12 != v13 )
    {
      v14 = (RBX::Assembly *)*((_QWORD *)this + 3920);
      if ( p_children != v14 )
      {
        v15 = (v13 - v12) >> 3;
        v16 = v15 - 1;
        v17 = (__int64)p_children + ((unsigned __int64)p_children >> 3);
        v18 = 0;
        while ( 1 )
        {
          v19 = v16 & v17;
          v20 = *(RBX::Assembly **)(v12 + 8 * v19);
          if ( v20 == p_children )
            break;
          if ( v20 != v14 )
          {
            v17 = v18 + v19 + 1;
            if ( ++v18 <= v16 )
              continue;
          }
          goto LABEL_30;
        }
        if ( v12 + 8 * v19 )
        {
          if ( *((_QWORD *)this + 3919) >= (unsigned __int64)(3 * v15) >> 2 )
          {
            RBX::detail::DenseHashTable<RBX::Assembly *,RBX::Assembly *,RBX::detail::ItemInterfaceSet<RBX::Assembly *>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash((RBX::Network::ServerReplicator *)((char *)this + 31328));
            v12 = *((_QWORD *)this + 3916);
            v14 = (RBX::Assembly *)*((_QWORD *)this + 3920);
            v16 = ((*((_QWORD *)this + 3917) - v12) >> 3) - 1;
          }
          v21 = (__int64)PrimitiveAssembly + ((unsigned __int64)PrimitiveAssembly >> 3);
          v22 = 0;
          while ( 1 )
          {
            v23 = v16 & v21;
            v24 = *(RBX::Assembly **)(v12 + 8 * v23);
            if ( v24 == v14 )
              break;
            if ( v24 != PrimitiveAssembly )
            {
              v21 = v22 + v23 + 1;
              if ( ++v22 <= v16 )
                continue;
            }
            goto LABEL_42;
          }
          *(_QWORD *)(v12 + 8 * v23) = PrimitiveAssembly;
          ++*((_QWORD *)this + 3919);
          goto LABEL_42;
        }
      }
LABEL_30:
      if ( PrimitiveAssembly != v14 )
      {
        v25 = ((v13 - v12) >> 3) - 1;
        v26 = (__int64)PrimitiveAssembly + ((unsigned __int64)PrimitiveAssembly >> 3);
        v27 = 0;
        while ( 1 )
        {
          v28 = v25 & v26;
          v29 = *(RBX::Assembly **)(v12 + 8 * v28);
          if ( v29 == PrimitiveAssembly )
            break;
          if ( v29 != v14 )
          {
            v26 = v27 + v28 + 1;
            if ( ++v27 <= v25 )
              continue;
          }
          goto LABEL_37;
        }
        if ( 8 * v28 + v12 )
          goto LABEL_42;
      }
    }
LABEL_37:
    v4 = Reject;
    if ( !stru_29FFDC0.value )
      return v4;
    ptr = operator new(0x30u);
    v43 = *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::key_type *)&stru_3E79C0.vtable;
    strcpy((char *)ptr, "PhysicsReceivedChildBeforeParent");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v43, 1, 0);
    if ( (v43.networkId & 1) != 0 )
      operator delete(ptr);
    return Reject;
  }
  LODWORD(v43.networkId) = -1;
  WORD2(v43.networkId) = -1;
  RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(instance->primitive.px);
  if ( !RootMovingPrimitive )
    RootMovingPrimitive = instance->primitive.px;
  v7 = *((_QWORD *)RootMovingPrimitive + 65);
  LODWORD(v43.networkId) = v7;
  WORD2(v43.networkId) = WORD2(v7);
  v8 = (const RBX::Player *)*((_QWORD *)this + 3876);
  if ( v8 )
  {
    RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(v8);
    if ( RBX::SystemAddress::operator!=(&RemoteAddressAsRbxAddress, (const RBX::SystemAddress *)&v43) )
      return Reject;
  }
LABEL_42:
  v30 = *((_QWORD *)this + 941);
  v31 = *((_QWORD *)this + 942);
  v4 = Accept;
  if ( v30 != v31 )
  {
    descriptor = instance->descriptor;
    v33 = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)this + 945);
    if ( v33 != descriptor )
    {
      v34 = ((v31 - v30) >> 4) - 1;
      v35 = (__int64)descriptor + ((unsigned __int64)descriptor >> 3);
      v36 = 0;
      while ( 1 )
      {
        v37 = v34 & v35;
        v38 = 16 * v37;
        v39 = *(const RBX::Reflection::ClassDescriptor **)(v30 + 16 * v37);
        v4 = Accept;
        if ( v39 == descriptor )
          break;
        if ( v39 != v33 )
        {
          v35 = v36 + v37 + 1;
          if ( ++v36 <= v34 )
            continue;
        }
        return v4;
      }
      if ( v38 + v30 )
      {
        v43.networkId = *(unsigned __int16 *)(v30 + v38 + 8);
        v40 = instance ? instance->guid : (RBX::Guid)0xFFFFFFFFLL;
        v43.guid = v40;
        v41.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::find_node(
                      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *)((char *)this + 30600),
                      &v43).node_;
        if ( v41.node_ )
        {
          if ( *((_DWORD *)&v41.node_->value_base_.data_.data_.align_ + 9) != *((_DWORD *)&v41.node_->value_base_.data_.data_.align_
                                                                              + 4) )
          {
            ++*((_DWORD *)this + 7678);
            return Reject;
          }
        }
      }
    }
  }
  return v4;
}


// Address: 0xfe3800 | Name: _ZN3RBX7Network16ServerReplicator11dataOutStepEv
void __fastcall RBX::Network::ServerReplicator::dataOutStep(RBX::Network::ServerReplicator *this)
{
  unsigned int v2; // r14d
  RBX::Network::ConcurrentRakPeer *v3; // rdi
  RakNet::RakPeerInterface *v4; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::iterator v5; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::key_type *k[3]; // [rsp+0h] [rbp-C8h] BYREF
  void *ptr; // [rsp+18h] [rbp-B0h]
  void *v8; // [rsp+20h] [rbp-A8h]
  RakNet::RakNetGUID inByteArray; // [rsp+40h] [rbp-88h] BYREF
  RakNet::SystemAddress v10; // [rsp+50h] [rbp-78h] BYREF
  RakNet::RakNetGUID v11; // [rsp+70h] [rbp-58h] BYREF
  RakNet::SystemAddress input; // [rsp+80h] [rbp-48h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( *((_DWORD *)this + 7764) == 3 )
  {
    *((_DWORD *)this + 7764) = 4;
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)k);
    LOBYTE(inByteArray.g) = -110;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)k, &inByteArray, 1u);
    LOBYTE(inByteArray.g) = 0;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)k, &inByteArray, 1u);
    RakNet::RakNetGUID::RakNetGUID(&v11);
    RakNet::SystemAddress::SystemAddress(&input);
    v11.g = xmmword_29FFD50;
    v11.systemIndex = WORD4(xmmword_29FFD50);
    RakNet::SystemAddress::operator=(&input, (const RakNet::SystemAddress *)((char *)this + 200));
    v3 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 23);
    if ( v3 )
    {
      v4 = RBX::Network::ConcurrentRakPeer::rawPeer(v3);
      if ( v4 )
      {
        RakNet::RakNetGUID::RakNetGUID(&inByteArray);
        RakNet::SystemAddress::SystemAddress(&v10);
        inByteArray = v11;
        RakNet::SystemAddress::operator=(&v10, &input);
        (*((void (__fastcall **)(RakNet::RakPeerInterface *, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::key_type **, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v4->_vptr$RakPeerInterface
         + 22))(
          v4,
          k,
          0,
          3,
          0,
          &inByteArray,
          0,
          0);
      }
    }
    (*(void (__fastcall **)(RBX::Network::ServerReplicator *, _QWORD))(*(_QWORD *)this + 1160LL))(this, 0);
    k[0] = off_287FE18;
    if ( ptr )
    {
      v8 = ptr;
      operator delete(ptr);
    }
  }
  RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::MasterItem>::expireItems((RBX::Network::PropSync::detail::Base<RBX::Network::PropSync::detail::MasterItem> *)((char *)this + 30592));
  while ( (unsigned __int8)rbx::timestamped_safe_queue<RBX::Network::Sync::AttributeKey const*>::pop_if_waited(
                             (rbx::timestamped_safe_queue<const RBX::Network::Sync::AttributeKey *> *)((char *)this + 30776),
                             *(RBX::Time::Interval *)((char *)this + 30720),
                             (const RBX::Network::Sync::AttributeKey **)k) )
  {
    v5.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::MasterItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::find_node(
                 (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)((char *)this + 30728),
                 k[0]).node_;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::Sync::AttributeKey const,RBX::Network::Sync::MasterItem>>,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey>>>::erase(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > > *)((char *)this + 30728),
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem> >,RBX::Network::Sync::AttributeKey,RBX::Network::Sync::MasterItem,boost::hash<RBX::Network::Sync::AttributeKey>,std::equal_to<RBX::Network::Sync::AttributeKey> > >::c_iterator)v5.node_);
  }
  RBX::Network::Replicator::dataOutStep(this);
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0xfe3a60 | Name: _ZN3RBX7Network16ServerReplicator21handlePropertyChangedEPNS_8InstanceEPKNS_10Reflection18PropertyDescriptorEt
void __fastcall RBX::Network::ServerReplicator::handlePropertyChanged(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *descriptor,
        RBX::Network::NetworkSchema::NetworkId networkId)
{
  char v8; // al
  const RBX::Network::StrictNetworkFilter *v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rcx
  const RBX::Reflection::ClassDescriptor *v12; // rdx
  const RBX::Reflection::ClassDescriptor *v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rbx
  unsigned __int64 v17; // rsi
  __int64 v18; // rdi
  const RBX::Reflection::ClassDescriptor *v19; // rax

  RBX::Network::Replicator::handlePropertyChanged(this, instance, descriptor, networkId);
  v8 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this);
  if ( !descriptor )
    goto LABEL_5;
  if ( v8 )
    goto LABEL_5;
  v9 = (const RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
  if ( !v9 || RBX::Network::StrictNetworkFilter::findPropertyDescriptor(v9, descriptor) )
    goto LABEL_5;
  v10 = *((_QWORD *)this + 941);
  v11 = *((_QWORD *)this + 942);
  if ( v10 != v11 )
  {
    v12 = instance->descriptor;
    v13 = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)this + 945);
    if ( v13 != v12 )
    {
      v14 = ((v11 - v10) >> 4) - 1;
      v15 = (__int64)v12 + ((unsigned __int64)v12 >> 3);
      v16 = 0;
      while ( 1 )
      {
        v17 = v14 & v15;
        v18 = 16 * v17;
        v19 = *(const RBX::Reflection::ClassDescriptor **)(v10 + 16 * v17);
        if ( v19 == v12 )
          break;
        if ( v19 != v13 )
        {
          v15 = v16 + v17 + 1;
          if ( ++v16 <= v14 )
            continue;
        }
        return;
      }
      if ( v18 + v10 && *(_WORD *)(v10 + v18 + 8) == networkId )
LABEL_5:
        RBX::Network::PropSync::Master::masterOnPropertyChanged(
          (RBX::Network::PropSync::Master *)this + 239,
          instance,
          networkId);
    }
  }
}


// Address: 0xfe3b50 | Name: _ZNK3RBX7Network16ServerReplicator25shouldUseFullPropertySyncEPKNS_8InstanceEtPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::ServerReplicator::shouldUseFullPropertySync(
        const RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance,
        RBX::Network::NetworkSchema::NetworkId propertyNetworkId,
        const RBX::Reflection::PropertyDescriptor *propDesc)
{
  char v7; // al
  bool v8; // r15
  const RBX::Network::StrictNetworkFilter *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rdx
  const RBX::Reflection::ClassDescriptor *v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbp
  unsigned __int64 v17; // rbx
  __int64 v18; // rdi
  const RBX::Reflection::ClassDescriptor *v19; // rsi

  v7 = (*(__int64 (__fastcall **)(const RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this);
  v8 = 1;
  if ( propDesc )
  {
    if ( !v7 )
    {
      v9 = (const RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
      if ( v9 )
      {
        if ( RBX::Network::StrictNetworkFilter::findPropertyDescriptor(v9, propDesc) == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList )
        {
          v10 = *((_QWORD *)this + 941);
          v11 = *((_QWORD *)this + 942);
          if ( v10 == v11 )
            return 0;
          descriptor = instance->descriptor;
          v13 = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)this + 945);
          if ( v13 == descriptor )
            return 0;
          v14 = ((v11 - v10) >> 4) - 1;
          v15 = (__int64)descriptor + ((unsigned __int64)descriptor >> 3);
          v16 = 0;
          while ( 1 )
          {
            v17 = v14 & v15;
            v18 = 16 * v17;
            v19 = *(const RBX::Reflection::ClassDescriptor **)(v10 + 16 * v17);
            if ( v19 == descriptor )
              break;
            if ( v19 != v13 )
            {
              v15 = v16 + v17 + 1;
              if ( ++v16 <= v14 )
                continue;
            }
            return 0;
          }
          if ( !(v18 + v10) || *(_WORD *)(v10 + v18 + 8) != propertyNetworkId )
            return 0;
        }
      }
    }
  }
  return v8;
}


// Address: 0xfe3c30 | Name: _ZN3RBX7Network16ServerReplicator22handleAttributeChangedEPNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Network::ServerReplicator::handleAttributeChanged(
        RBX::Network::ServerReplicator *this,
        RBX::Instance *instance,
        const std::string *attribute)
{
  RBX::Guid guid; // rax
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  void *v6; // [rsp+10h] [rbp-48h]
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  RBX::Guid v9; // [rsp+38h] [rbp-20h]

  RBX::Network::Replicator::handleAttributeChanged(this, instance, attribute);
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this) )
  {
    std::string::basic_string(&v5, attribute);
    ptr = v6;
    v7 = v5;
    v5 = 0;
    v6 = 0;
    if ( instance )
      guid = instance->guid;
    else
      guid = (RBX::Guid)0xFFFFFFFFLL;
    v9 = guid;
    RBX::Network::Sync::Master<RBX::Network::Sync::AttributeKey>::masterOnChanged((char *)this + 30720, &v7);
    if ( (v7 & 1) != 0 )
      operator delete(ptr);
    if ( (v5 & 1) != 0 )
      operator delete(v6);
  }
}


// Address: 0xfe3d20 | Name: _ZNK3RBX7Network16ServerReplicator22isPropertyConfidentialEPKNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::ServerReplicator::isPropertyConfidential(
        const RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *property)
{
  bool v3; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v6; // zf

  if ( property == &stru_2A85F00 )
  {
    if ( !instance )
      return 0;
    v6 = *(&instance[11].ancestorPermissionMask + 1) == 0;
    return !v6;
  }
  v3 = 0;
  if ( instance )
  {
    if ( property == &RBX::ModuleScript::prop_Source )
    {
      descriptor = instance->descriptor;
      v3 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v6 = BYTE2(instance[3].children.object.pn.pi_) == 0;
        return !v6;
      }
    }
  }
  return v3;
}


// Address: 0xfe3da0 | Name: _ZNK3RBX7Network16ServerReplicator29isPropertyInvalidNetworkOwnerEPKNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::ServerReplicator::isPropertyInvalidNetworkOwner(
        const RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *property)
{
  bool v3; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::SystemAddress NetworkOwner; // [rsp+0h] [rbp-48h] BYREF
  RBX::SystemAddress v8; // [rsp+8h] [rbp-40h] BYREF
  RBX::SystemAddress v9; // [rsp+10h] [rbp-38h] BYREF
  RBX::SystemAddress v10; // [rsp+18h] [rbp-30h] BYREF
  RBX::SystemAddress right; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( instance )
  {
    if ( property == &stru_2A5EF78 )
    {
      descriptor = instance->descriptor;
      v3 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        NetworkOwner = RBX::PartInstance::getNetworkOwner((const RBX::PartInstance *)instance);
        if ( !(_BYTE)byte_29FE158 && __cxa_guard_acquire(&byte_29FE158) )
        {
          stru_29FE150.binaryAddress = 0;
          stru_29FE150.port = 1;
          __cxa_guard_release(&byte_29FE158);
        }
        right = stru_29FE150;
        if ( !RBX::SystemAddress::operator!=(&NetworkOwner, &right) )
          return 0;
        if ( !(_BYTE)byte_29FB3A8 && __cxa_guard_acquire(&byte_29FB3A8) )
        {
          LODWORD(qword_29FB3A0) = -1;
          WORD2(qword_29FB3A0) = -1;
          __cxa_guard_release(&byte_29FB3A8);
        }
        v10 = (RBX::SystemAddress)qword_29FB3A0;
        if ( !RBX::SystemAddress::operator!=(&NetworkOwner, &v10) )
          return 0;
        if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
        {
          stru_29FFCE0.binaryAddress = 1;
          stru_29FFCE0.port = 0;
          __cxa_guard_release(&byte_29FFCE8);
        }
        v9 = stru_29FFCE0;
        if ( !RBX::SystemAddress::operator!=(&NetworkOwner, &v9) )
          return 0;
        if ( !(_BYTE)byte_29FFCF8 && __cxa_guard_acquire(&byte_29FFCF8) )
        {
          LODWORD(qword_29FFCF0) = 1;
          WORD2(qword_29FFCF0) = 1;
          __cxa_guard_release(&byte_29FFCF8);
        }
        v8 = (RBX::SystemAddress)qword_29FFCF0;
        return RBX::SystemAddress::operator!=(&NetworkOwner, &v8)
            && RBX::SystemAddress::operator!=(&NetworkOwner, (const RBX::SystemAddress *)this + 29);
      }
    }
  }
  return v3;
}


// Address: 0xfe3fd0 | Name: _ZN3RBX7Network16ServerReplicator28serializePropertyVersionInfoERNS0_13NetworkStreamEPKNS_8InstanceEtPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Network::ServerReplicator::serializePropertyVersionInfo(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Instance *instance,
        RBX::Network::NetworkSchema::NetworkId propertyNetworkId,
        const RBX::Reflection::PropertyDescriptor *propDesc)
{
  char v10; // al
  const RBX::Network::StrictNetworkFilter *v11; // rdi
  RBX::Guid guid; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > >::emplace_return v13; // rax
  RBX::Guid v14; // rax
  bool v15; // al
  __int64 v16; // r9
  __int64 v17; // rdx
  const RBX::Reflection::ClassDescriptor *descriptor; // r10
  const RBX::Reflection::ClassDescriptor *v19; // r8
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  __int64 v24; // rbp
  const RBX::Reflection::ClassDescriptor *v25; // rsi
  std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> args; // [rsp+8h] [rbp-50h] BYREF

  v10 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this);
  if ( !propDesc )
    goto LABEL_5;
  if ( v10 )
    goto LABEL_5;
  v11 = (const RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
  if ( !v11 || RBX::Network::StrictNetworkFilter::findPropertyDescriptor(v11, propDesc) )
    goto LABEL_5;
  v16 = *((_QWORD *)this + 941);
  v17 = *((_QWORD *)this + 942);
  v15 = 1;
  if ( v16 != v17 )
  {
    descriptor = instance->descriptor;
    v19 = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)this + 945);
    if ( v19 != descriptor )
    {
      v20 = ((v17 - v16) >> 4) - 1;
      v21 = (__int64)descriptor + ((unsigned __int64)descriptor >> 3);
      v22 = 0;
      while ( 1 )
      {
        v23 = v20 & v21;
        v24 = 16 * v23;
        v25 = *(const RBX::Reflection::ClassDescriptor **)(v16 + 16 * v23);
        if ( v25 == descriptor )
          break;
        if ( v25 != v19 )
        {
          v21 = v22 + v23 + 1;
          if ( ++v22 <= v20 )
            continue;
        }
        goto LABEL_14;
      }
      if ( v24 + v16 && *(_WORD *)(v16 + v24 + 8) == propertyNetworkId )
      {
LABEL_5:
        if ( instance )
          guid = instance->guid;
        else
          guid = (RBX::Guid)0xFFFFFFFFLL;
        args.first.networkId = propertyNetworkId;
        args.first.guid = guid;
        args.second.version = 0;
        args.second.expiration.sec = 0.0;
        args.second.isVersionSent = 0;
        args.second.slaveVersion = -1;
        v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey>>>::emplace_impl<std::pair<RBX::Network::PropSync::detail::PropertyKey const,RBX::Network::PropSync::detail::MasterItem>>(
                (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem> >,RBX::Network::PropSync::detail::PropertyKey,RBX::Network::PropSync::detail::MasterItem,boost::hash<RBX::Network::PropSync::detail::PropertyKey>,std::equal_to<RBX::Network::PropSync::detail::PropertyKey> > > *)((char *)this + 30600),
                &args.first,
                &args);
        v13.first.node_->value_base_.data_.data_.buf[32] = 1;
        if ( v13.second )
        {
          *((double *)&v13.first.node_->value_base_.data_.data_.align_ + 3) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                            + *((double *)this + 3824);
          args.first.networkId = propertyNetworkId;
          if ( instance )
            v14 = instance->guid;
          else
            v14 = (RBX::Guid)0xFFFFFFFFLL;
          args.first.guid = v14;
          rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::push(
            (rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey> *)((char *)this + 30648),
            &args.first);
          v15 = 1;
        }
        else
        {
          v15 = *((_DWORD *)&v13.first.node_->value_base_.data_.data_.align_ + 4) == 0;
        }
      }
    }
  }
LABEL_14:
  LOBYTE(args.first.networkId) = v15;
  RBX::Network::NetworkStream::writeBytes(bitStream, &args, 1u);
}


// Address: 0xfe4170 | Name: _ZN3RBX7Network16ServerReplicator30deserializePropertyVersionInfoERNS0_13NetworkStreamERNS0_17ChangeVersionInfoE
void __fastcall RBX::Network::ServerReplicator::deserializePropertyVersionInfo(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::ChangeVersionInfo *out)
{
  __int64 v3; // rax
  bool v5; // al
  bool value; // [rsp+1h] [rbp-11h] BYREF

  value = HIBYTE(v3);
  RBX::operator>>(bitStream, &value);
  v5 = value;
  out->hasVersion = value;
  if ( v5 )
    RBX::Network::deserializeSignedVarint(&out->version, bitStream);
}


// Address: 0xfe41b0 | Name: _ZN3RBX7Network16ServerReplicator25writeAttributeVersionInfoERNS0_13NetworkStreamEPKNS_8InstanceERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
void __fastcall RBX::Network::ServerReplicator::writeAttributeVersionInfo(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *bitStream,
        const RBX::Instance *instance,
        const std::string *name)
{
  RBX::Guid guid; // rax
  int v7; // ebx
  bool inByteArray; // [rsp+Fh] [rbp-69h] BYREF
  __int128 v9; // [rsp+10h] [rbp-68h] BYREF
  void *v10; // [rsp+20h] [rbp-58h]
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]
  RBX::Guid v13; // [rsp+48h] [rbp-30h]

  if ( (*((_BYTE *)this + 29472) & 2) != 0
    && (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this) )
  {
    std::string::basic_string(&v9, name);
    ptr = v10;
    v11 = v9;
    v9 = 0;
    v10 = 0;
    if ( instance )
      guid = instance->guid;
    else
      guid = (RBX::Guid)0xFFFFFFFFLL;
    v13 = guid;
    v7 = RBX::Network::Sync::Master<RBX::Network::Sync::AttributeKey>::masterOnSend((char *)this + 30720, &v11);
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    if ( (v9 & 1) != 0 )
      operator delete(v10);
    inByteArray = v7 == 0;
    RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  }
}


// Address: 0xfe42d0 | Name: _ZN3RBX7Network16ServerReplicator24readAttributeVersionInfoERNS0_13NetworkStreamERNS0_17ChangeVersionInfoE
void __fastcall RBX::Network::ServerReplicator::readAttributeVersionInfo(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::ChangeVersionInfo *out)
{
  __int64 v3; // rax
  bool v5; // al
  bool value; // [rsp+1h] [rbp-11h] BYREF

  value = HIBYTE(v3);
  if ( (*((_BYTE *)this + 29472) & 2) != 0
    && (*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this) )
  {
    RBX::operator>>(bitStream, &value);
    v5 = value;
    out->hasVersion = value;
    if ( v5 )
      RBX::Network::deserializeSignedVarint(&out->version, bitStream);
  }
}


// Address: 0xfe4320 | Name: _ZN3RBX7Network16ServerReplicator22reportPossibleBotStatsEv
void __fastcall RBX::Network::ServerReplicator::reportPossibleBotStats(RBX::Network::ServerReplicator *this)
{
  ;
}


// Address: 0xfe4330 | Name: _ZN3RBX7Network16ServerReplicator17onServiceProviderEPNS_15ServiceProviderES3_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::ServerReplicator::onServiceProvider(
        RBX::Network::ServerReplicator *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  double v3; // xmm1_8
  RBX::ServiceProvider *v5; // rsi
  RBX::ServiceProvider *v6; // r14
  RBX::Network::Replicator::StreamJob *v8; // rdi
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *v10; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  boost::detail::sp_counted_base *v12; // rbx
  volatile signed __int32 *v13; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  RBX::Network::Replicator::StreamJob *v15; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v16; // rdi
  __int128 v17; // xmm0
  volatile signed __int32 *v18; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  _QWORD *v20; // r13
  char *v21; // rax
  _QWORD *v22; // r12
  _QWORD *v23; // r13
  char *v24; // rbx
  __int64 v25; // r14
  char *v26; // rdi
  bool value; // bl
  RBX::Network::StrictNetworkFilter *v28; // rax
  __int64 v29; // r8 OVERLAPPED
  RBX::Network::StrictNetworkFilter *v31; // r12
  __int64 v32; // rax
  boost::detail::sp_counted_base *v33; // rcx
  volatile signed __int32 *v34; // rax
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v35; // rdx
  RBX::Network::StrictNetworkFilter *v36; // rbx
  volatile signed __int32 *v37; // rbx
  boost::detail::sp_counted_base *v38; // rbx
  const RBX::Player *v39; // rdi
  RBX::Network::Server *v40; // r15
  int64_t UserID; // rbx
  boost::detail::sp_counted_base *v42; // rbx
  RBX::ServiceProvider *v43; // rsi
  const RBX::Player *v44; // rdi
  RBX::Network::Server *v45; // r14
  int64_t v46; // rbx
  boost::detail::sp_counted_base *v47; // rbx
  boost::detail::sp_counted_base *v48; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v49; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v51; // rdx
  RBX::Network::StrictNetworkFilter *v52; // rbx
  volatile signed __int32 *v53; // rbx
  RBX::DataModel *v54; // rax
  const RBX::DataModel *v55; // rbx
  boost::detail::sp_counted_base *v56; // rax
  boost::detail::sp_counted_base *v57; // rbx
  std::runtime_error *exception; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 property; // [rsp+10h] [rbp-A8h] BYREF
  volatile signed __int32 *v61; // [rsp+18h] [rbp-A0h]
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v62; // [rsp+20h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v63; // [rsp+30h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+40h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v65; // [rsp+50h] [rbp-68h] BYREF
  __int128 v66; // [rsp+60h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> v67; // [rsp+70h] [rbp-48h] BYREF
  RBX::ServiceProvider *v68; // [rsp+80h] [rbp-38h]

  v6 = v5;
  if ( *((_QWORD *)this + 993) )
  {
    if ( !*((_BYTE *)this + 29480) )
    {
      v65.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 993);
      v48 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 994);
      v65.pn.pi_ = v48;
      if ( v48 )
        _InterlockedAdd(&v48->use_count_, 1u);
      v49.px = &v65;
      RBX::TaskScheduler::remove(v49);
      pi = v65.pn.pi_;
      if ( v65.pn.pi_ )
      {
        if ( !_InterlockedSub(&v65.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    v8 = (RBX::Network::Replicator::StreamJob *)*((_QWORD *)this + 993);
    if ( !*((_BYTE *)v8 + 1112) )
      RBX::Network::Replicator::StreamJob::unregisterCoarsePrimitiveCallback_deprecated(v8);
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 994);
    *(_OWORD *)((char *)this + 7944) = 0;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  if ( *((_QWORD *)this + 3860) )
  {
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 3860);
    v10 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3861);
    job.pn.pi_ = v10;
    if ( v10 )
      _InterlockedAdd(&v10->use_count_, 1u);
    v11.px = &job;
    RBX::TaskScheduler::remove(v11);
    v12 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 3861);
    *((_OWORD *)this + 1930) = 0;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
  }
  if ( newProvider )
  {
    *((_DWORD *)this + 7764) = 0;
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(newProvider)->px;
    if ( !px )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "ServerReplicator unable to find workspace.");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( !(*(unsigned __int8 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 568LL))(this)
      && LOBYTE(px[8].registry.px) )
    {
      *((_BYTE *)this + 29456) = 1;
      *((_DWORD *)this + 7371) = 4;
      v15 = (RBX::Network::Replicator::StreamJob *)operator new(0x470u);
      RBX::Network::Replicator::StreamJob::StreamJob(v15, this);
      pn[0].pi_ = (boost::detail::sp_counted_base *)v15;
      pn[1].pi_ = 0;
      v16.pn.pi_ = (boost::detail::sp_counted_base *)v15;
      boost::detail::sp_pointer_construct<RBX::Network::Replicator::StreamJob,RBX::Network::Replicator::StreamJob>(
        (boost::shared_ptr<RBX::Network::Replicator::StreamJob> *)pn,
        v15,
        &pn[1]);
      v17 = *(_OWORD *)&pn[0].pi_;
      v3 = 0.0;
      *(_OWORD *)&pn[0].pi_ = 0;
      v18 = (volatile signed __int32 *)*((_QWORD *)this + 994);
      *(_OWORD *)((char *)this + 7944) = v17;
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      v19 = pn[1].pi_;
      if ( pn[1].pi_ )
      {
        if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
          if ( !_InterlockedSub(&v19->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
        }
      }
      v20 = operator new(8u);
      *v20 = 0;
      v21 = (char *)operator new(0x38u);
      *(_OWORD *)v21 = 0;
      *((_QWORD *)v21 + 2) = 0;
      *(_OWORD *)(v21 + 24) = xmmword_3E7CA0;
      *(_OWORD *)(v21 + 40) = 0x20u;
      *v20 = v21;
      v22 = (_QWORD *)*((_QWORD *)this + 913);
      *((_QWORD *)this + 913) = v20;
      if ( v22 )
      {
        v23 = (_QWORD *)*v22;
        if ( *v22 )
        {
          v68 = v6;
          v24 = (char *)v23[1];
          if ( v24 )
          {
            v25 = v23[2];
            do
            {
              v26 = v24;
              v24 = *(char **)&v24[v25 - 16];
              v25 = *(_QWORD *)&v26[v25 - 8];
              RBX::Memory::deallocate(v26);
            }
            while ( v24 );
          }
          operator delete(v23);
          v6 = v68;
        }
        operator delete(v22);
      }
      if ( !*((_BYTE *)this + 29480) )
      {
        v63.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 993);
        v56 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 994);
        v63.pn.pi_ = v56;
        if ( v56 )
          _InterlockedAdd(&v56->use_count_, 1u);
        v16.px = &v63;
        RBX::TaskScheduler::add(v16);
        v57 = v63.pn.pi_;
        if ( v63.pn.pi_ )
        {
          if ( !_InterlockedSub(&v63.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
            if ( !_InterlockedSub(&v57->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
          }
        }
      }
    }
    value = stru_29FD4A8.value;
    v28 = (RBX::Network::StrictNetworkFilter *)operator new(0x78u);
    v31 = v28;
    if ( value )
    {
      v32 = *((_QWORD *)this + 3880);
      v62.px = *(boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type **)(v32 + 2688);
      v33 = *(boost::detail::sp_counted_base **)(v32 + 2696);
      v62.pn.pi_ = v33;
      if ( v33 )
      {
        _InterlockedAdd(&v33->use_count_, 1u);
        v32 = *((_QWORD *)this + 3880);
      }
      property = *(_QWORD *)(v32 + 2704);
      v34 = *(volatile signed __int32 **)(v32 + 2712);
      v61 = v34;
      if ( v34 )
        _InterlockedAdd(v34 + 2, 1u);
      v35.px = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)&v62;
      v35.pn.pi_ = (boost::detail::sp_counted_base *)&property;
      RBX::Network::StrictNetworkFilter::StrictNetworkFilter(
        v31,
        this,
        v35,
        *(boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> *)&v29);
      v36 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
      *((_QWORD *)this + 967) = v31;
      if ( v36 )
      {
        RBX::Network::StrictNetworkFilter::~StrictNetworkFilter(v36);
        operator delete(v36);
      }
      v37 = v61;
      if ( v61 )
      {
        if ( !_InterlockedSub(v61 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
          if ( !_InterlockedSub(v37 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
        }
      }
      v38 = v62.pn.pi_;
      if ( !v62.pn.pi_ )
        goto LABEL_83;
      if ( _InterlockedSub(&v62.pn.pi_->use_count_, 1u) )
        goto LABEL_83;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
      if ( _InterlockedSub(&v38->weak_count_, 1u) )
        goto LABEL_83;
    }
    else
    {
      v67 = 0;
      v66 = 0;
      v51.px = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)&v67;
      v51.pn.pi_ = (boost::detail::sp_counted_base *)&v66;
      RBX::Network::StrictNetworkFilter::StrictNetworkFilter(
        v28,
        this,
        v51,
        *(boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> *)&v29);
      v52 = (RBX::Network::StrictNetworkFilter *)*((_QWORD *)this + 967);
      *((_QWORD *)this + 967) = v31;
      if ( v52 )
      {
        RBX::Network::StrictNetworkFilter::~StrictNetworkFilter(v52);
        operator delete(v52);
      }
      v53 = (volatile signed __int32 *)*((_QWORD *)&v66 + 1);
      if ( *((_QWORD *)&v66 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
          if ( !_InterlockedSub(v53 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
        }
      }
      v38 = v67.pn.pi_;
      if ( !v67.pn.pi_ )
        goto LABEL_83;
      if ( _InterlockedSub(&v67.pn.pi_->use_count_, 1u) )
        goto LABEL_83;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
      if ( _InterlockedSub(&v38->weak_count_, 1u) )
        goto LABEL_83;
    }
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
LABEL_83:
    v54 = RBX::DataModel::get((RBX::Instance *)newProvider);
    if ( v54 )
    {
      v55 = v54;
      RBX::DataModel::setIsSFFlagsLoaded(v54, 1);
      *((_DWORD *)this + 34) = RBX::DataModel::getLocalPeerId(v55);
    }
    RBX::Network::Replicator::onServiceProvider(this, v6, newProvider);
    goto LABEL_86;
  }
  v39 = (const RBX::Player *)*((_QWORD *)this + 3876);
  if ( v39 )
  {
    if ( !stru_29FFEB8.value )
    {
      v40 = (RBX::Network::Server *)*((_QWORD *)this + 3880);
      UserID = RBX::Player::getUserID(v39);
      RBX::shared_from<RBX::Network::ServerReplicator>(this);
      RBX::Network::Server::unregisterServerReplicatorForPlayerId(
        v40,
        UserID,
        (const boost::shared_ptr<RBX::Network::ServerReplicator> *)pn);
      v42 = pn[1].pi_;
      if ( pn[1].pi_ )
      {
        if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 2))(v42);
          if ( !_InterlockedSub(&v42->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
        }
      }
    }
  }
  RBX::Network::Replicator::onServiceProvider(this, v43, 0);
  v44 = (const RBX::Player *)*((_QWORD *)this + 3876);
  if ( v44 )
  {
    if ( stru_29FFEB8.value )
    {
      v45 = (RBX::Network::Server *)*((_QWORD *)this + 3880);
      v46 = RBX::Player::getUserID(v44);
      RBX::shared_from<RBX::Network::ServerReplicator>(this);
      RBX::Network::Server::unregisterServerReplicatorForPlayerId(
        v45,
        v46,
        (const boost::shared_ptr<RBX::Network::ServerReplicator> *)pn);
      v47 = pn[1].pi_;
      if ( pn[1].pi_ )
      {
        if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
          if ( !_InterlockedSub(&v47->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
        }
      }
    }
  }
LABEL_86:
  RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Network::ServerReplicator *)((char *)this + 30920),
    "ReplicatorAdded",
    v3);
}


// Address: 0xfe4d50 | Name: _ZNK3RBX7Network16ServerReplicator16serializeSFFlagsERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::serializeSFFlags(
        const RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *outBitStream)
{
  __int64 v2; // rax
  unsigned __int8 inByteArray[2]; // [rsp+0h] [rbp-14h] BYREF
  unsigned __int8 outByteArray[18]; // [rsp+2h] [rbp-12h] BYREF

  *(_WORD *)outByteArray = HIWORD(v2);
  *(_WORD *)inByteArray = FLog::GetNumSynchronizedVariable();
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(outBitStream, outByteArray, 2u);
  FLog::ForEachVariable(RBX::Network::serializeSFFlag, outBitStream, FastVarType::FASTVARTYPE_SYNC);
}


// Address: 0xfe4db0 | Name: _ZN3RBX7NetworkL15serializeSFFlagERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RKNS1_6vectorIS7_NS5_IS7_EEEESE_Pv
void __fastcall RBX::Network::serializeSFFlag(
        const std::string *name,
        const std::string *varValue,
        const std::vector<std::string> *placeValues,
        const std::vector<std::string> *dataCenterValues,
        void *context)
{
  RakNet::RakString v6; // [rsp+0h] [rbp-28h] BYREF
  RakNet::RakString value; // [rsp+8h] [rbp-20h] BYREF

  if ( (*(_BYTE *)name & 1) != 0 )
    RakNet::RakString::RakString(&value, *((const char **)name + 2), placeValues, dataCenterValues);
  else
    RakNet::RakString::RakString(&value, (const char *)name + 1, placeValues, dataCenterValues);
  if ( (*(_BYTE *)varValue & 1) != 0 )
    RakNet::RakString::RakString(&v6, *((const char **)varValue + 2));
  else
    RakNet::RakString::RakString(&v6, (const char *)varValue + 1);
  RBX::Network::NetworkStream::writeRakString((RBX::Network::NetworkStream *)context, &value);
  RBX::Network::NetworkStream::writeRakString((RBX::Network::NetworkStream *)context, &v6);
  FLog::SetValueFromServer(name, varValue);
  RakNet::RakString::~RakString(&v6);
  RakNet::RakString::~RakString(&value);
}


// Address: 0xfe4e60 | Name: _ZN3RBX7Network16ServerReplicator24isProtectedStringEnabledEv
bool __fastcall RBX::Network::ServerReplicator::isProtectedStringEnabled(RBX::Network::ServerReplicator *this)
{
  return 0;
}


// Address: 0xfe4e70 | Name: _ZNK3RBX7Network16ServerReplicator43schemaGetIndexRepresentingSource_deprecatedERKNS_15ProtectedStringE
RBX::Network::ServerReplicator *__fastcall RBX::Network::ServerReplicator::schemaGetIndexRepresentingSource_deprecated(
        RBX::Network::ServerReplicator *this,
        const RBX::ProtectedString *a2,
        const std::string *Contents)
{
  __int64 v3; // rax
  const RBX::Network::Server *v4; // r14
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  _QWORD v10[3]; // [rsp+0h] [rbp-18h] BYREF

  v10[0] = v3;
  v4 = (const RBX::Network::Server *)*((_QWORD *)a2 + 3880);
  if ( unk_4C24D4 )
    Contents = RBX::SharedString::getContents((const RBX::SharedString *)Contents + 6);
  RBX::Network::Server::getScriptIndexForSource_deprecated((__int64)v10, v4, Contents);
  if ( LOBYTE(v10[0]) )
  {
    RBX::StringConverter<int>::convertToString((int)this, (int)v10 + 4, v5, v6, v7, v8, v10[0]);
    if ( LOBYTE(v10[0]) )
      LOBYTE(v10[0]) = 0;
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0xfe4ef0 | Name: _ZNK3RBX7Network16ServerReplicator44schemaGetSourceRepresentedByIndex_deprecatedERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
boost::optional<RBX::ProtectedString> *__fastcall RBX::Network::ServerReplicator::schemaGetSourceRepresentedByIndex_deprecated(
        boost::optional<RBX::ProtectedString> *__return_ptr retstr,
        const RBX::Network::ServerReplicator *this,
        const std::string *indexString)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( RBX::StringConverter<int>::convertToValue(indexString, value) )
    RBX::Network::Server::getScriptSourceForIndex(retstr, *((const RBX::Network::Server **)this + 3880), value[0]);
  else
    retstr->m_initialized = 0;
  return retstr;
}


// Address: 0xfe4f30 | Name: _ZNK3RBX7Network16ServerReplicator37schemaGetBytecodeForSource_deprecatedERKNS_15ProtectedStringE
RBX::Network::ServerReplicator *__fastcall RBX::Network::ServerReplicator::schemaGetBytecodeForSource_deprecated(
        RBX::Network::ServerReplicator *this,
        const RBX::ProtectedString *a2,
        const std::string *Contents)
{
  const RBX::Network::Server *v3; // r15
  _BYTE v5[4]; // [rsp+0h] [rbp-48h] BYREF
  int32_t index; // [rsp+4h] [rbp-44h]
  boost::optional<std::string > v7; // [rsp+8h] [rbp-40h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  v3 = (const RBX::Network::Server *)*((_QWORD *)a2 + 3880);
  if ( unk_4C24D4 )
    Contents = RBX::SharedString::getContents((const RBX::SharedString *)Contents + 6);
  RBX::Network::Server::getScriptIndexForSource_deprecated((__int64)v5, v3, Contents);
  if ( v5[0] )
  {
    RBX::Network::Server::getScriptBytecodeForIndex(&v7, *((const RBX::Network::Server **)a2 + 3880), index);
    std::string::basic_string(this, &v7.m_storage);
    if ( v7.m_initialized )
    {
      if ( (v7.m_storage.dummy_.data[0] & 1) != 0 )
        operator delete(*((void **)&v7.m_storage.dummy_.aligner_ + 2));
      v7.m_initialized = 0;
    }
    if ( v5[0] )
      v5[0] = 0;
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0xfe5050 | Name: _ZNK3RBX7Network16ServerReplicator26schemaGetBytecodeForSourceERKNS_15ProtectedStringE
RBX::SharedString __fastcall RBX::Network::ServerReplicator::schemaGetBytecodeForSource(
        RBX::SharedString *a1,
        const RBX::Network::Server **this,
        const RBX::SharedString *value)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  _BYTE v5[4]; // [rsp+8h] [rbp-30h] BYREF
  int32_t index; // [rsp+Ch] [rbp-2Ch]
  _BYTE v7[8]; // [rsp+10h] [rbp-28h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+18h] [rbp-20h] BYREF
  unsigned __int64 v9; // [rsp+20h] [rbp-18h]

  v9 = __readfsqword(0x28u);
  RBX::Network::Server::getScriptIndexForSharedSource((__int64)v5, *(this + 3880), value + 6);
  if ( v5[0] )
  {
    RBX::Network::Server::getSharedScriptBytecodeForIndex((__int64)v7, *(this + 3880), index);
    h = v8.h;
    a1->flyweight.h = v8;
    _InterlockedExchangeAdd((volatile signed __int32 *)h + 10, 1u);
    if ( v7[0] )
    {
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
      v7[0] = 0;
      if ( !v5[0] )
        return (RBX::SharedString)a1;
      goto LABEL_7;
    }
  }
  else
  {
    RBX::SharedString::SharedString(a1);
  }
  if ( v5[0] )
LABEL_7:
    v5[0] = 0;
  return (RBX::SharedString)a1;
}


// Address: 0xfe5120 | Name: _ZNK3RBX7Network16ServerReplicator44schemaGetSourceIfVerifiedBytecode_deprecatedERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
boost::optional<RBX::ProtectedString> *__fastcall RBX::Network::ServerReplicator::schemaGetSourceIfVerifiedBytecode_deprecated(
        boost::optional<RBX::ProtectedString> *__return_ptr retstr,
        const RBX::Network::ServerReplicator *this,
        const std::string *bytecodeString)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+0h] [rbp-18h] BYREF

  v5 = v3;
  RBX::Network::Server::getScriptIndexForBytecode_deprecated(
    (__int64)&v5,
    *((const RBX::Network::Server **)this + 3880),
    bytecodeString);
  if ( (_BYTE)v5 )
  {
    RBX::Network::Server::getScriptSourceForIndex(retstr, *((const RBX::Network::Server **)this + 3880), SHIDWORD(v5));
    if ( (_BYTE)v5 )
      LOBYTE(v5) = 0;
  }
  else
  {
    retstr->m_initialized = 0;
  }
  return retstr;
}


// Address: 0xfe5180 | Name: _ZNK3RBX7Network16ServerReplicator25reportProtectedStringHackEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::ServerReplicator::reportProtectedStringHack(const RBX::Network::ServerReplicator *this)
{
  RBX::DataModel *v1; // rsi
  __int64 v2; // rcx OVERLAPPED
  RBX::DataModel *v3; // rbx
  RBX::DataModel::Task *p_f; // rdx
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void *obj_ptr; // rdi
  volatile signed __int32 *v8; // rbx
  RBX::DataModel::Task f; // [rsp+0h] [rbp-68h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v10; // [rsp+20h] [rbp-48h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > > v11; // [rsp+40h] [rbp-28h] BYREF

  v1 = RBX::DataModel::get(*((RBX::Instance **)this + 3880));
  RBX::shared_from<RBX::DataModel>((_QWORD *)&f.functor.data + 1, v1);
  v3 = (RBX::DataModel *)*((_QWORD *)&f.functor.data + 1);
  if ( *((_QWORD *)&f.functor.data + 1) )
  {
    *(_OWORD *)&f.vtable = *(_OWORD *)(&f.functor.data + 8);
    if ( f.functor.bound_memfunc_ptr.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)f.functor.bound_memfunc_ptr.obj_ptr + 3, 1u);
    p_f = &f;
    boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::DataModel>>(
      &v11,
      RBX::Network::Replicator::RemoteCheatHelper2,
      *(boost::weak_ptr<RBX::DataModel> *)(&v2 - 1));
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>>>>(
      &v10,
      *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > > *)&f.vtable,
      (boost::enable_if_c<true,int>::type)&v11);
    RBX::DataModel::submitTask(v3, f, (RBX::DataModelJob::TaskType)&v10);
    if ( v10.vtable )
    {
      if ( ((__int64)v10.vtable & 1) == 0 )
      {
        v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v5 )
          v5(&v10.functor, &v10.functor, 2);
      }
      v10.vtable = 0;
    }
    pi = v11.l_.a1_.t_.pn.pi_;
    if ( v11.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v11.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    obj_ptr = f.functor.obj_ptr;
    if ( f.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)f.functor.obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
  }
  v8 = (volatile signed __int32 *)f.functor.bound_memfunc_ptr.obj_ptr;
  if ( f.functor.bound_memfunc_ptr.obj_ptr
    && !_InterlockedSub((volatile signed __int32 *)f.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0xfe5370 | Name: _ZN3RBX7Network16ServerReplicator31schemaCanUseInstancePacketCacheEPKNS_8InstanceE
bool __fastcall RBX::Network::ServerReplicator::schemaCanUseInstancePacketCache(
        RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance)
{
  _QWORD *v3; // rdx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  const RBX::Reflection::ClassDescriptor *v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  const RBX::Reflection::ClassDescriptor *v12; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v14; // r14
  const RBX::Reflection::ClassDescriptor *v15; // rbx
  RBX::Reflection::ClassDescriptor *v16; // rax
  const RBX::Reflection::ClassDescriptor *v17; // rbx
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::SystemAddress address; // [rsp+8h] [rbp-20h] BYREF

  v3 = (_QWORD *)*((_QWORD *)this + 3856);
  descriptor = instance->descriptor;
  v5 = v3[16];
  v6 = v3[17];
  if ( v5 != v6 )
  {
    v7 = (const RBX::Reflection::ClassDescriptor *)v3[20];
    if ( descriptor != v7 )
    {
      v8 = ((v6 - v5) >> 3) - 1;
      v9 = (__int64)descriptor + ((unsigned __int64)descriptor >> 3);
      v10 = 0;
      while ( 1 )
      {
        v11 = v8 & v9;
        v12 = *(const RBX::Reflection::ClassDescriptor **)(v5 + 8 * v11);
        if ( v12 == descriptor )
          break;
        if ( v12 != v7 )
        {
          v9 = v10 + v11 + 1;
          if ( ++v10 <= v8 )
            continue;
        }
        goto LABEL_9;
      }
      if ( 8 * v11 + v5 )
        return 0;
    }
  }
LABEL_9:
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( instance
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    if ( ((__int64)instance[1].combinedSignal.head.px & 2) == 0 )
    {
      if ( stru_29FFE60.value )
        return LODWORD(instance[1].weak_this_.pn.pi_) == 0;
      address = RBX::PartInstance::getNetworkOwner((const RBX::PartInstance *)instance);
      v14 = 1;
      if ( !RBX::Network::NetworkOwner::isClient(&address) )
        return LODWORD(instance[1].weak_this_.pn.pi_) == 0;
      return v14;
    }
    return 0;
  }
  v15 = instance->descriptor;
  v14 = 0;
  v16 = Class_getDescriptorPtr(0);
  if ( !instance
    || *((unsigned __int16 *)v15 + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) > *((unsigned __int16 *)v16
                                                                                           + 364) )
  {
    if ( !stru_2A1B9A0.value )
      return 1;
    v17 = instance->descriptor;
    v14 = 0;
    v18 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) > *((unsigned __int16 *)v18
                                                                                             + 364) )
      return 1;
  }
  return v14;
}


// Address: 0xfe54e0 | Name: _ZN3RBX7Network16ServerReplicator29shouldRateLimitRxRemoteEventsEPKNS_8InstanceERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS5_7VariantENS9_9allocatorISB_EEEE
bool __fastcall RBX::Network::ServerReplicator::shouldRateLimitRxRemoteEvents(
        RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *event,
        const RBX::Reflection::EventArguments *args)
{
  size_t v4; // r14
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  RBX::Time v9; // xmm0_8
  __int64 v10; // rax
  __int64 v11; // rdx
  const char *v12; // rdx
  bool specialRateLimitReached[18]; // [rsp+0h] [rbp-12h] BYREF

  *(_WORD *)specialRateLimitReached = 0;
  v4 = RBX::Network::Replicator::rateLimitChecks(this, instance, &specialRateLimitReached[1], specialRateLimitReached);
  if ( *(_WORD *)specialRateLimitReached && *((float *)this + 1850) != 0.0 && *((float *)this + 1849) != 0.0 )
  {
    v5 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 923);
    v6 = *((float *)this + 1849);
    v7 = *((float *)this + 1848) - (float)((float)(v6 / *((float *)this + 1850)) * v5);
    if ( v7 <= 0.0 )
    {
      *((_DWORD *)this + 1848) = 0;
      *((RBX::Time *)this + 923) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v6 = *((float *)this + 1849);
      v7 = 0.0;
    }
    v8 = v7 + 1.0;
    if ( v8 <= v6 )
    {
      *((float *)this + 1848) = v8;
      *((RBX::Time *)this + 923) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    }
  }
  if ( v4 )
    RBX::Network::Replicator::reportRateLimitEventToInflux(this, v4);
  if ( !*(_WORD *)specialRateLimitReached )
    return 0;
  v9.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( dword_284F280 > 0 && v9.sec - *((double *)this + 3864) > (double)dword_284F280 / 1000.0 )
  {
    v10 = (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)this + 336LL))(this);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 64);
      if ( (*(_BYTE *)v11 & 1) != 0 )
        v12 = *(const char **)(v11 + 16);
      else
        v12 = (const char *)(v11 + 1);
      RBX::StandardOut::printf(MESSAGE_WARNING, "Player \"%s\" appears to be spamming remote events.", v12);
    }
    *((RBX::Time *)this + 3864) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  }
  return (v4 & *((_QWORD *)this + 927)) != 0;
}


// Address: 0xfe5660 | Name: _ZN3RBX7Network16ServerReplicator29sendLuaKickMessageBeforeDiscoERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::ServerReplicator::sendLuaKickMessageBeforeDisco(
        RBX::Network::ServerReplicator *this,
        const std::string *message)
{
  RBX::Network::ConcurrentRakPeer *v2; // rdi
  RakNet::RakPeerInterface *v3; // rbx
  RakNet::RakNetGUID v4; // [rsp+0h] [rbp-B8h] BYREF
  RakNet::SystemAddress v5; // [rsp+10h] [rbp-A8h] BYREF
  _QWORD v6[3]; // [rsp+30h] [rbp-88h] BYREF
  void *ptr; // [rsp+48h] [rbp-70h]
  void *v8; // [rsp+50h] [rbp-68h]
  RakNet::RakNetGUID v9; // [rsp+70h] [rbp-48h] BYREF
  RakNet::SystemAddress input; // [rsp+80h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 3876) )
  {
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v6);
    LOBYTE(v4.g) = -104;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v6, &v4, 1u);
    RBX::Network::NetworkStream::writeString((RBX::Network::NetworkStream *)v6, message);
    RakNet::RakNetGUID::RakNetGUID(&v9);
    RakNet::SystemAddress::SystemAddress(&input);
    v9.g = xmmword_29FFD50;
    v9.systemIndex = WORD4(xmmword_29FFD50);
    RakNet::SystemAddress::operator=(&input, (const RakNet::SystemAddress *)((char *)this + 200));
    v2 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 23);
    if ( v2 )
    {
      v3 = RBX::Network::ConcurrentRakPeer::rawPeer(v2);
      if ( v3 )
      {
        RakNet::RakNetGUID::RakNetGUID(&v4);
        RakNet::SystemAddress::SystemAddress(&v5);
        v4 = v9;
        RakNet::SystemAddress::operator=(&v5, &input);
        (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v3->_vptr$RakPeerInterface
         + 22))(
          v3,
          v6,
          0,
          3,
          0,
          &v4,
          0,
          0);
      }
    }
    v6[0] = off_287FE18;
    if ( ptr )
    {
      v8 = ptr;
      operator delete(ptr);
    }
  }
}


// Address: 0xfea120 | Name: _ZN3RBX7Network10Replicator12SendStatsJobD0Ev
void __fastcall RBX::Network::Replicator::SendStatsJob::~SendStatsJob(RBX::Network::Replicator::SendStatsJob *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_2884398;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0xfea180 | Name: _ZN3RBX7Network10Replicator12SendStatsJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::Replicator::SendStatsJob::stepDataModelJob(
        RBX::Network::Replicator::SendStatsJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm4_4

  if ( RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(this, 1.0, COERCE_DOUBLE(1065353216), 1.0, v2) >= 1.0 )
    RBX::Network::Replicator::sendStats(*((RBX::Network::Replicator **)this + 58), *((_DWORD *)this + 120));
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0xfea9e0 | Name: _ZN3RBX7Network16ServerReplicator15ServerStatsItemC2ERKN5boost10shared_ptrIKS1_EE
void __fastcall RBX::Network::ServerReplicator::ServerStatsItem::ServerStatsItem(
        RBX::Network::ServerReplicator::ServerStatsItem *this,
        const boost::shared_ptr<const RBX::Network::ServerReplicator> *replicator)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v4; // rbx
  boost::shared_ptr<const RBX::Network::Replicator>::element_type *px; // rsi
  boost::shared_ptr<RBX::Stats::Item> ChildItem; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::Stats::Item> v10; // rax
  volatile signed __int32 *v11; // rbx
  RBX::Stats::Item *v12; // rsi
  boost::shared_ptr<RBX::Stats::Item> v13; // rax
  volatile signed __int32 *v14; // rbx
  RBX::Stats::Item *v15; // rsi
  boost::shared_ptr<RBX::Stats::Item> v16; // rax
  volatile signed __int32 *v17; // rbx
  RBX::Stats::Item *v18; // rsi
  boost::shared_ptr<RBX::Stats::Item> v19; // rax
  volatile signed __int32 *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  __int128 v22; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<const RBX::Network::Replicator> v23; // [rsp+10h] [rbp-48h] BYREF
  __int64 v24; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v25; // [rsp+28h] [rbp-30h]
  __int64 v26; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v27; // [rsp+38h] [rbp-20h]

  v23.px = replicator->px;
  pi = replicator->pn.pi_;
  v23.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::Network::Replicator::Stats::Stats(this, &v23);
  v4 = v23.pn.pi_;
  if ( v23.pn.pi_ )
  {
    if ( !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  *(_QWORD *)this = off_288A138;
  *((_OWORD *)this + 61) = 0;
  *((_OWORD *)this + 60) = 0;
  *((_OWORD *)this + 59) = 0;
  *((_OWORD *)this + 58) = 0;
  *((_OWORD *)this + 57) = 0;
  RBX::Stats::Item::createChildItem(this, "PropSync");
  px = v23.px;
  ChildItem = RBX::Stats::Item::createChildItem((RBX::Stats::Item *)v23.px, "ItemCount");
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 115);
  *((_OWORD *)this + 57) = v22;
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
  RBX::Stats::Item::createBoundChildItem<unsigned int>(
    &v26,
    (RBX::Instance *)v23.px,
    "RejectionCount",
    (unsigned int *)replicator->px + 7678);
  v8 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::Stats::Item::createBoundChildItem<int>(
    &v24,
    (RBX::Instance *)this,
    "Num Parts Owned",
    (int *)replicator->px + 7724);
  v9 = v25;
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = RBX::Stats::Item::createChildItem(this, "Send Stream Data");
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 117);
  *((_OWORD *)this + 58) = 0;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::ServerReplicator::ServerStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        this,
        v10.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (RBX::Stats::Item *)*((_QWORD *)this + 116);
  v13 = RBX::Stats::Item::createChildItem(v12, "Avg Packet Size");
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 119);
  *((_OWORD *)this + 59) = 0;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        v12,
        v13.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = (RBX::Stats::Item *)*((_QWORD *)this + 116);
  v16 = RBX::Stats::Item::createChildItem(v15, "Avg Instance per step");
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 121);
  *((_OWORD *)this + 60) = 0;
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v15,
        v16.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (RBX::Stats::Item *)*((_QWORD *)this + 116);
  v19 = RBX::Stats::Item::createChildItem(v18, "Client instance quota");
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 123);
  *((_OWORD *)this + 61) = 0;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
        v20,
        v18,
        v19.pn.pi_);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = v23.pn.pi_;
  if ( v23.pn.pi_ && !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Stats::Item *, boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base
     + 2))(
      v21,
      v18,
      v19.pn.pi_);
    if ( !_InterlockedSub(&v21->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
  }
}


// Address: 0xfeafd0 | Name: _ZN3RBX7Network16ServerReplicator15ServerStatsItemD2Ev
void __fastcall RBX::Network::ServerReplicator::ServerStatsItem::~ServerStatsItem(
        RBX::Network::ServerReplicator::ServerStatsItem *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx

  *(_QWORD *)this = off_288A138;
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


// Address: 0xfeb100 | Name: _ZN3RBX7Network16ServerReplicator15ServerStatsItemD0Ev
void __fastcall RBX::Network::ServerReplicator::ServerStatsItem::~ServerStatsItem(
        RBX::Network::ServerReplicator::ServerStatsItem *this)
{
  RBX::Network::ServerReplicator::ServerStatsItem::~ServerStatsItem(this);
  operator delete(this);
}


// Address: 0xfeb120 | Name: _ZN3RBX7Network16ServerReplicator15ServerStatsItem6updateEv
void __fastcall RBX::Network::ServerReplicator::ServerStatsItem::update(
        RBX::Network::ServerReplicator::ServerStatsItem *this)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r15
  RBX::Stats::Item *v6; // rdi
  __int64 v7; // rsi
  RBX::Stats::Item *v8; // rdi
  RBX::Stats::Item *v9; // rdi
  RBX::Stats::Item *v10; // rdi
  unsigned __int64 value[4]; // [rsp+8h] [rbp-20h] BYREF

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
          v6 = (RBX::Stats::Item *)*((_QWORD *)this + 114);
          value[0] = *(_QWORD *)(v5 + 30616);
          RBX::Stats::Item::formatValue<unsigned long>(v6, value);
          v7 = *(_QWORD *)(v5 + 7944);
          if ( v7 )
          {
            RBX::Stats::Item::formatRate(
              *((RBX::Stats::Item **)this + 116),
              (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v7 + 840));
            v8 = (RBX::Stats::Item *)*((_QWORD *)this + 118);
            LODWORD(value[0]) = (int)*(double *)(*(_QWORD *)(v5 + 7944) + 1008LL);
            RBX::Stats::Item::formatValue<int>(v8, (const int *)value);
            v9 = (RBX::Stats::Item *)*((_QWORD *)this + 120);
            LODWORD(value[0]) = (int)*(double *)(*(_QWORD *)(v5 + 7944) + 952LL);
            RBX::Stats::Item::formatValue<int>(v9, (const int *)value);
            v10 = (RBX::Stats::Item *)*((_QWORD *)this + 122);
            LODWORD(value[0]) = *(_DWORD *)(*(_QWORD *)(v5 + 7944) + 616LL);
            RBX::Stats::Item::formatValue<int>(v10, (const int *)value);
          }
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


// Address: 0xff6510 | Name: _GLOBAL__sub_I_ServerReplicator.cpp
void __cdecl GLOBAL__sub_I_ServerReplicator_cpp()
{
  qword_29FFD00 = (__int64)boost::system::generic_category();
  qword_29FFD08 = (__int64)boost::system::generic_category();
  qword_29FFD10 = (__int64)boost::system::system_category();
  qword_29FFD18 = 0x400000004LL;
  dword_29FFD20 = 4;
  qword_29FFD24 = 0x600000006LL;
  dword_29FFD2C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FFD30);
  *(_QWORD *)&xmmword_29FFD50 = -1;
  WORD4(xmmword_29FFD50) = -1;
  xmmword_29FFD60 = 0;
  qword_29FFD70 = 0;
  qword_29FFD70 = (__int64)operator new(0x30u);
  xmmword_29FFD60 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FFD70, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FFD60, &dso_handle);
  stru_29FFD78.value = 0;
  stru_29FFD78.name = "DebugForceRegenerateSchemaBitStream";
  dword_29FFD88 = FLog::RegisterFlag(
                    "DebugForceRegenerateSchemaBitStream",
                    &stru_29FFD78,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29FFD90.value = 0;
  stru_29FFD90.name = "DebugFilterAllPlayerPropChanges";
  dword_29FFDA0 = FLog::RegisterFlag("DebugFilterAllPlayerPropChanges", &stru_29FFD90, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFDA8.value = 0;
  stru_29FFDA8.name = "FilterCheckMap2";
  dword_29FFDB8 = FLog::RegisterFlag("FilterCheckMap2", &stru_29FFDA8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFDC0.value = 0;
  stru_29FFDC0.name = "ReportRejectCount";
  dword_29FFDD0 = FLog::RegisterFlag("ReportRejectCount", &stru_29FFDC0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFDD4 = RBX::Memory::registerCategory("network/replicator", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  stru_29FFDD8.value = 0;
  stru_29FFDD8.name = "GameLoadDataStatistics";
  dword_29FFDE8 = FLog::RegisterFlag("GameLoadDataStatistics", &stru_29FFDD8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFDF0.value = 0;
  stru_29FFDF0.name = "DebugGameLoadDataStatisticsPerPlace";
  dword_29FFE00 = FLog::RegisterFlag(
                    "DebugGameLoadDataStatisticsPerPlace",
                    &stru_29FFDF0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFE08.value = 0;
  stru_29FFE08.name = "InWithTheNew";
  dword_29FFE18 = FLog::RegisterFlag("InWithTheNew", &stru_29FFE08, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFE20.value = 0;
  stru_29FFE20.name = "NewRejoinMessage";
  dword_29FFE30 = FLog::RegisterFlag("NewRejoinMessage", &stru_29FFE20, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFE34 = FLog::RegisterInt("AntiSpamSpamLimit", &dword_284F280, FastVarType::FASTVARTYPE_STATIC);
  dword_29FFE38 = FLog::RegisterInt("DebugProfilerFramesToCapture", (int *)&a2, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFE3C = FLog::RegisterInt("DebugProfilerCaptureTime", &a3, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29FFE40 = 0;
  qword_29FFE50 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FFE40, &dso_handle);
  dword_29FFE58 = FLog::RegisterString(
                    "DebugServerProfilerIdList",
                    (std::string *)&xmmword_29FFE40,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFE60.value = 0;
  stru_29FFE60.name = "JoinDataCacheChecksClientOwnedParts";
  dword_29FFE70 = FLog::RegisterFlag(
                    "JoinDataCacheChecksClientOwnedParts",
                    &stru_29FFE60,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFE78 = FLog::RegisterInt("LimitReplicatorState", &dword_29FFE74, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFE80 = FLog::RegisterInt("ChatTime", &dword_29FFE7C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFE84 = FLog::RegisterInt("ChatCap", &dword_284F2D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFE88.value = 0;
  stru_29FFE88.name = "DebugEnableRemoteProfiling2";
  dword_29FFE98 = FLog::RegisterFlag("DebugEnableRemoteProfiling2", &stru_29FFE88, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFEA0.value = 0;
  stru_29FFEA0.name = "StreamingSetPlayerPausedFirst";
  dword_29FFEB0 = FLog::RegisterFlag("StreamingSetPlayerPausedFirst", &stru_29FFEA0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFEB8.value = 0;
  stru_29FFEB8.name = "ReportBcsToEventStream";
  dword_29FFEC8 = FLog::RegisterFlag("ReportBcsToEventStream", &stru_29FFEB8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFED0.value = 0;
  stru_29FFED0.name = "CreateAndUpdateDataReplicationCache";
  dword_29FFEE0 = FLog::RegisterFlag(
                    "CreateAndUpdateDataReplicationCache",
                    &stru_29FFED0,
                    FastVarType::FASTVARTYPE_STATIC);
}


