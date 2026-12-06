// Address: 0xeb9d00 | Name: _ZN3RBX7Network6ClientC2Ev
void __fastcall RBX::Network::Client::Client(RBX::Network::Client *this)
{
  RBX::Security::ReplicatorCryptoSystemOpenSSL *v1; // r13
  RBX::Security::Identity identity; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Network::Peer::Peer((RBX::Network::Peer *)this);
  *(_QWORD *)this = &off_2880148;
  *((_QWORD *)this + 16) = off_2880290;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_BYTE *)this + 2876) = 1;
  *(_QWORD *)this = &off_287FA90;
  *((_QWORD *)this + 16) = off_287FC20;
  *((_QWORD *)this + 360) = 0;
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 2888));
  *((_QWORD *)this + 365) = -1;
  *((_OWORD *)this + 183) = 0;
  *((_QWORD *)this + 368) = 0;
  *((_QWORD *)this + 369) = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
  *((_DWORD *)this + 740) = -1;
  *(_OWORD *)((char *)this + 2964) = 0;
  *((_OWORD *)this + 186) = 0;
  *((_BYTE *)this + 2968) = 14;
  *((_BYTE *)this + 2975) = 110;
  *(_WORD *)((char *)this + 2973) = 30575;
  *(_DWORD *)((char *)this + 2969) = 1852534357;
  *((_BYTE *)this + 2976) = 0;
  *((_DWORD *)this + 748) = 0;
  *(_OWORD *)((char *)this + 3000) = 0;
  *((_QWORD *)this + 377) = 0;
  *((RBX::Time *)this + 378) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)((char *)this + 3032) = 0;
  *((_QWORD *)this + 381) = 0;
  RBX::Network::MegaReplicator::MegaReplicator((RBX::Network::Client *)((char *)this + 3056), 0, 0);
  *((_OWORD *)this + 232) = 0;
  RBX::ProtectedString::ProtectedString((RBX::Network::Client *)((char *)this + 3728));
  *(_OWORD *)((char *)this + 3804) = 0;
  *((_OWORD *)this + 237) = 0;
  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::Plugin) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::Plugin,
      "create a NetworkClient");
  ptr = 0;
  LOBYTE(identity.type) = 26;
  strcpy((char *)&identity.type + 1, "NetworkClient");
  HIBYTE(identity.assetId) = 0;
  (*(void (__fastcall **)(RBX::Network::Client *, RBX::Security::Identity *))(*(_QWORD *)this + 112LL))(this, &identity);
  if ( (identity.type & 1) != 0 )
    operator delete(ptr);
  if ( stru_29FB328.value || stru_29F55B0.value )
  {
    v1 = (RBX::Security::ReplicatorCryptoSystemOpenSSL *)operator new(0x68u);
    RBX::Security::ReplicatorCryptoSystemOpenSSL::ReplicatorCryptoSystemOpenSSL(v1);
    boost::shared_ptr<RBX::Security::ReplicatorCryptoSystem>::reset<RBX::Security::ReplicatorCryptoSystemOpenSSL>(
      (boost::shared_ptr<RBX::Security::ReplicatorCryptoSystem> *)this + 232,
      v1);
  }
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "NetworkClient:Create", 0);
}


// Address: 0xeba0f0 | Name: _ZN3RBX7Network6ClientD2Ev
void __fastcall RBX::Network::Client::~Client(RBX::Network::Client *this)
{
  volatile signed __int32 *v2; // r14
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = &off_287FA90;
  *((_QWORD *)this + 16) = off_287FC20;
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "NetworkClient:Remove", 0);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 476);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 475);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 474);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 473);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 472);
  if ( (*((_BYTE *)this + 3752) & 1) != 0 )
    operator delete(*((void **)this + 471));
  if ( (*((_BYTE *)this + 3728) & 1) != 0 )
    operator delete(*((void **)this + 468));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 465);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  RBX::Network::MegaReplicator::~MegaReplicator((RBX::Network::Client *)((char *)this + 3056));
  if ( (*((_BYTE *)this + 3032) & 1) != 0 )
  {
    operator delete(*((void **)this + 381));
    if ( (*((_BYTE *)this + 3000) & 1) == 0 )
    {
LABEL_13:
      if ( (*((_BYTE *)this + 2968) & 1) == 0 )
        goto LABEL_14;
LABEL_22:
      operator delete(*((void **)this + 373));
      if ( (*((_BYTE *)this + 2928) & 1) == 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
  }
  else if ( (*((_BYTE *)this + 3000) & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(*((void **)this + 377));
  if ( (*((_BYTE *)this + 2968) & 1) != 0 )
    goto LABEL_22;
LABEL_14:
  if ( (*((_BYTE *)this + 2928) & 1) != 0 )
LABEL_15:
    operator delete(*((void **)this + 368));
LABEL_16:
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 360);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 360);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  RBX::Network::Peer::~Peer((RBX::Network::Peer *)this);
}


// Address: 0xeba330 | Name: _ZThn128_N3RBX7Network6ClientD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::Client::~Client(RBX::Network::Client *this)
{
  RBX::Network::Client::~Client((RBX::Network::Client *)((char *)this - 128));
}


// Address: 0xeba340 | Name: _ZN3RBX7Network6ClientD0Ev
void __fastcall RBX::Network::Client::~Client(RBX::Network::Client *this)
{
  RBX::Network::Client::~Client(this);
  operator delete(this);
}


// Address: 0xeba360 | Name: _ZThn128_N3RBX7Network6ClientD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::Client::~Client(RBX::Network::Client *this)
{
  RBX::Network::Client::~Client((RBX::Network::Client *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0xeba380 | Name: _ZN3RBX7Network6Client10findClientEPKNS_8InstanceEb
RBX::Network::Client *__fastcall RBX::Network::Client::findClient(const RBX::Instance *context, bool testInDatamodel)
{
  const RBX::Instance *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Network::Client *v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !context )
    return 0;
  v2 = context;
  for ( i = context->parent; i; i = i->parent )
    v2 = i;
  descriptor = v2->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    return (RBX::Network::Client *)RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)v2)->px;
  return v5;
}


// Address: 0xeba400 | Name: _ZN3RBX7Network6Client15clientIsPresentEPKNS_8InstanceEb
bool __fastcall RBX::Network::Client::clientIsPresent(const RBX::Instance *context, bool testInDatamodel)
{
  const RBX::Instance *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  bool v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !context )
    return 0;
  v2 = context;
  for ( i = context->parent; i; i = i->parent )
    v2 = i;
  descriptor = v2->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    return RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)v2)->px != 0;
  return v5;
}


// Address: 0xeba480 | Name: _ZN3RBX7Network6Client27physicsOutBandwidthExceededEPKNS_8InstanceE
bool __fastcall RBX::Network::Client::physicsOutBandwidthExceeded(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Network::ClientReplicator ***v6; // rax
  const RBX::Network::ClientReplicator **v7; // rbx
  const RBX::Network::ClientReplicator **v8; // r15
  const RBX::Network::ClientReplicator *v9; // r14
  __int64 v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax

  if ( !context )
    return 1;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 1;
  px = RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)v1)->px;
  if ( !px )
    return 1;
  v6 = (const RBX::Network::ClientReplicator ***)px->children.object.px;
  if ( !v6 )
    return 1;
  v7 = *v6;
  v8 = v6[1];
  if ( *v6 == v8 )
    return 1;
  while ( 1 )
  {
    v9 = *v7;
    if ( *v7 )
    {
      v10 = *((_QWORD *)v9 + 3);
      v11 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                + 364) )
        break;
    }
    v7 += 2;
    if ( v8 == v7 )
      return 1;
  }
  return RBX::Network::ClientReplicator::isLimitedByOutgoingBandwidthLimit(v9);
}


// Address: 0xeba560 | Name: _ZN3RBX7Network6Client22getNetworkBufferHealthEPKNS_8InstanceE
double __fastcall RBX::Network::Client::getNetworkBufferHealth(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !context )
    return 0.0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)v1)->px) != 0 )
  {
    return RBX::Network::ConcurrentRakPeer::GetBufferHealth((RBX::Network::ConcurrentRakPeer *)px[22].registry.px);
  }
  else
  {
    return 0.0;
  }
}


// Address: 0xeba5f0 | Name: _ZN3RBX7Network6Client25findLocalSimulatorAddressEPKNS_8InstanceE
RBX::SystemAddress __fastcall RBX::Network::Client::findLocalSimulatorAddress(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 **v6; // rax
  __int64 *v7; // rbx
  __int64 *v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  __int128 v12; // xmm0
  RakNet::SystemAddress v13; // [rsp+0h] [rbp-48h] BYREF

  if ( !context )
    goto LABEL_12;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)v1)->px) != 0
    && (v6 = (__int64 **)px->children.object.px) != 0
    && (v7 = *v6, v8 = v6[1], *v6 != v8) )
  {
    while ( 1 )
    {
      v9 = *v7;
      if ( *v7 )
      {
        v10 = *(_QWORD *)(v9 + 24);
        v11 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                  + 364) )
          break;
      }
      v7 += 2;
      if ( v8 == v7 )
        goto LABEL_12;
    }
    v12 = *(_OWORD *)(v9 + 30832);
    *((_OWORD *)&v13.address.addr4 + 1) = *(_OWORD *)(v9 + 30848);
    *(_OWORD *)&v13.address.addr6.sin6_family = v12;
    return RBX::Network::RakNetToRbxAddress(&v13);
  }
  else
  {
LABEL_12:
    if ( !(_BYTE)byte_29FB3A8 )
    {
      if ( __cxa_guard_acquire(&byte_29FB3A8) )
      {
        LODWORD(qword_29FB3A0) = -1;
        WORD2(qword_29FB3A0) = -1;
        __cxa_guard_release(&byte_29FB3A8);
      }
    }
    return (RBX::SystemAddress)qword_29FB3A0;
  }
}


// Address: 0xeba720 | Name: _ZN3RBX7Network6Client19reportNetworkMetricEPKcb
void __fastcall RBX::Network::Client::reportNetworkMetric(
        RBX::Network::Client *this,
        const char *metric,
        bool endOfSession)
{
  const char *v4; // r15
  double v5; // xmm0_8
  unsigned __int64 v6; // rbp
  __m128d v7; // xmm0
  __m128d v8; // xmm1
  char *v9; // r8
  double v10; // xmm1_8
  double *v11; // rax
  double v12; // xmm1_8
  double *v13; // rax
  const char *v14; // r8
  double v15; // xmm1_8
  double *v16; // rax
  const char *v17; // r8
  double v18; // xmm1_8
  double *v19; // rax
  __int64 **v20; // rax
  __int64 *v21; // rbp
  __int64 *v22; // r12
  __int64 v23; // r13
  __int64 v24; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v26; // rbx
  __m128d v27; // xmm0
  __m128d v28; // xmm1
  _QWORD *v29; // rax
  const char *v30; // r8
  double v31; // xmm1_8
  double *v32; // rax
  char *v33; // rbx
  const char *v34; // rcx
  char *v35; // r15
  char *v36; // rdi
  char *v37; // r13
  char *v38; // rsi
  const char *v39; // rdx
  char *v40; // rdi
  char *v41; // r12
  char *v42; // rsi
  bool v43; // zf
  const char *v44; // rdx
  char *v45; // rdi
  char *v46; // rbx
  char *v47; // rsi
  const char *v48; // rdx
  char *v49; // rdi
  const char *v50; // rbp
  char *v51; // rdi
  const char *v52; // rdx
  const char *v53; // rdx
  char *v54; // rbx
  char *v55; // rbp
  const char *v56; // rdx
  const char *v57; // rdx
  void **v58; // rbx
  void **v59; // rax
  void **v60; // rbp
  void *v61; // rdi
  void *v62[2]; // [rsp+0h] [rbp-138h] BYREF
  void *v63; // [rsp+10h] [rbp-128h]
  double __args[2]; // [rsp+18h] [rbp-120h] BYREF
  char *action; // [rsp+28h] [rbp-110h]
  __int128 v66; // [rsp+30h] [rbp-108h] BYREF
  void *ptr; // [rsp+40h] [rbp-F8h]
  char v68[16]; // [rsp+80h] [rbp-B8h] BYREF
  char *category; // [rsp+90h] [rbp-A8h]
  _BOOL4 v70; // [rsp+9Ch] [rbp-9Ch]
  __m128d v71; // [rsp+A0h] [rbp-98h]
  char *value; // [rsp+B0h] [rbp-88h]
  char v73[8]; // [rsp+B8h] [rbp-80h] BYREF
  char *v74; // [rsp+C8h] [rbp-70h]
  char v75; // [rsp+D0h] [rbp-68h] BYREF
  char v76[15]; // [rsp+D1h] [rbp-67h] BYREF
  void *v77; // [rsp+E0h] [rbp-58h]
  char v78; // [rsp+E8h] [rbp-50h] BYREF
  char v79[15]; // [rsp+E9h] [rbp-4Fh] BYREF
  char *v80; // [rsp+F8h] [rbp-40h]
  unsigned __int64 v81; // [rsp+100h] [rbp-38h]

  v70 = endOfSession;
  v68[15] = 0;
  category = 0;
  v68[0] = 26;
  strcpy(&v68[1], "ClientNetwork");
  v4 = metric;
  if ( *((_BYTE *)this + 2966) )
  {
    std::string::append(v68, " (After End Of Session)");
    v4 = "EventAfterEndOfSession";
  }
  v5 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 378)) * 1000.0;
  v6 = (unsigned int)(int)v5;
  if ( v5 >= 9.223372036854776e18 )
    v6 = (unsigned int)(int)(v5 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  if ( byte_2A34B48 )
    FLog::FastLogFormatted(byte_2A34B48, "Reporting network metric: %s. Time since last metric = %u", metric, v6);
  *(_OWORD *)v62 = 0;
  v63 = 0;
  RBX::format((RBX *)&v66, "%s_%s", "ClientNetwork", v4);
  v7 = _mm_sub_pd(
         (__m128d)_mm_unpacklo_epi32((__m128i)v6, (__m128i)xmmword_3E4930),
         *(__m128d *)(&errorFunction.functor.data + 8));
  v8 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v7, 78), v7);
  __args[0] = v8.m128d_f64[0];
  v71 = v8;
  std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
    (std::vector<std::pair<std::string,double>> *)v62,
    (std::string *)&v66,
    __args);
  if ( (v66 & 1) != 0 )
    operator delete(ptr);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)__args);
  if ( (LOBYTE(__args[0]) & 1) != 0 )
    v9 = action;
  else
    v9 = (char *)__args + 1;
  RBX::format((RBX *)&v66, "%s_%s_Platform_%s", "ClientNetwork", v4, v9);
  v10 = v71.m128d_f64[0];
  *(double *)v73 = v71.m128d_f64[0];
  v11 = (double *)v62[1];
  if ( v62[1] < v63 )
  {
    *((_QWORD *)v62[1] + 2) = ptr;
    *(_OWORD *)v11 = v66;
    v66 = 0;
    ptr = 0;
    v11[3] = v10;
    v62[1] = (char *)v62[1] + 32;
    if ( (LOBYTE(__args[0]) & 1) == 0 )
      goto LABEL_19;
LABEL_18:
    operator delete(action);
    goto LABEL_19;
  }
  std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
    (std::vector<std::pair<std::string,double>> *)v62,
    (std::string *)&v66,
    (double *)v73);
  if ( (v66 & 1) != 0 )
    operator delete(ptr);
  if ( (LOBYTE(__args[0]) & 1) != 0 )
    goto LABEL_18;
LABEL_19:
  RBX::format((RBX *)&v66, "%s_%s_DatacenterId_%d", "ClientNetwork", v4, *((_DWORD *)this + 740));
  v12 = v71.m128d_f64[0];
  __args[0] = v71.m128d_f64[0];
  v13 = (double *)v62[1];
  if ( v62[1] >= v63 )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
      (std::vector<std::pair<std::string,double>> *)v62,
      (std::string *)&v66,
      __args);
    if ( (v66 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *((_QWORD *)v62[1] + 2) = ptr;
    *(_OWORD *)v13 = v66;
    v66 = 0;
    ptr = 0;
    v13[3] = v12;
    v62[1] = (char *)v62[1] + 32;
  }
  if ( (xmmword_2AB75D0 & 1) != 0 )
    v14 = (const char *)qword_2AB75E0;
  else
    v14 = (char *)&xmmword_2AB75D0 + 1;
  RBX::format((RBX *)&v66, "%s_%s_Country_%s", "ClientNetwork", v4, v14);
  v15 = v71.m128d_f64[0];
  __args[0] = v71.m128d_f64[0];
  v16 = (double *)v62[1];
  value = (char *)metric;
  if ( v62[1] < v63 )
  {
    *((_QWORD *)v62[1] + 2) = ptr;
    *(_OWORD *)v16 = v66;
    v66 = 0;
    ptr = 0;
    v16[3] = v15;
    v62[1] = (char *)v62[1] + 32;
    if ( !stru_29FB2D8.value )
      goto LABEL_39;
    goto LABEL_32;
  }
  std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
    (std::vector<std::pair<std::string,double>> *)v62,
    (std::string *)&v66,
    __args);
  if ( (v66 & 1) != 0 )
    operator delete(ptr);
  if ( stru_29FB2D8.value )
  {
LABEL_32:
    if ( (xmmword_2A1BF88 & 1) != 0 )
      v17 = (const char *)qword_2A1BF98;
    else
      v17 = (char *)&xmmword_2A1BF88 + 1;
    RBX::format((RBX *)&v66, "%s_%s_PlaceId_%s", "ClientNetwork", v4, v17);
    v18 = v71.m128d_f64[0];
    __args[0] = v71.m128d_f64[0];
    v19 = (double *)v62[1];
    if ( v62[1] >= v63 )
    {
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
        (std::vector<std::pair<std::string,double>> *)v62,
        (std::string *)&v66,
        __args);
      if ( (v66 & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      *((_QWORD *)v62[1] + 2) = ptr;
      *(_OWORD *)v19 = v66;
      v66 = 0;
      ptr = 0;
      v19[3] = v18;
      v62[1] = (char *)v62[1] + 32;
    }
  }
LABEL_39:
  v81 = v6;
  if ( *((_DWORD *)this + 748) == 2 && v70 )
  {
    v20 = (__int64 **)*((_QWORD *)this + 9);
    if ( v20 )
    {
      v21 = *v20;
      v22 = v20[1];
      if ( *v20 != v22 )
      {
        while ( 1 )
        {
          v23 = *v21;
          if ( *v21 )
          {
            v24 = *(_QWORD *)(v23 + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v21 += 2;
          if ( v22 == v21 )
            goto LABEL_58;
        }
        v26 = *(_QWORD *)(v23 + 5016);
        RBX::format((RBX *)&v66, "%s_%s_RakRecvBeforeFail", "ClientNetwork", v4);
        v27 = _mm_sub_pd(
                (__m128d)_mm_unpacklo_epi32((__m128i)v26, (__m128i)xmmword_3E4930),
                *(__m128d *)(&errorFunction.functor.data + 8));
        v28 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v27, 78), v27);
        __args[0] = v28.m128d_f64[0];
        v29 = v62[1];
        v71 = v28;
        if ( v62[1] >= v63 )
        {
          std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
            (std::vector<std::pair<std::string,double>> *)v62,
            (std::string *)&v66,
            __args);
          if ( (v66 & 1) != 0 )
            operator delete(ptr);
        }
        else
        {
          *((_QWORD *)v62[1] + 2) = ptr;
          *(_OWORD *)v29 = v66;
          v66 = 0;
          ptr = 0;
          v29[3] = *(_QWORD *)&v28.m128d_f64[0];
          v62[1] = (char *)v62[1] + 32;
        }
        if ( (xmmword_2A1BF88 & 1) != 0 )
          v30 = (const char *)qword_2A1BF98;
        else
          v30 = (char *)&xmmword_2A1BF88 + 1;
        RBX::format((RBX *)&v66, "%s_%s_RakRecvBeforeFailWithPlace_%s", "ClientNetwork", v4, v30);
        v31 = v71.m128d_f64[0];
        __args[0] = v71.m128d_f64[0];
        v32 = (double *)v62[1];
        if ( v62[1] >= v63 )
        {
          std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
            (std::vector<std::pair<std::string,double>> *)v62,
            (std::string *)&v66,
            __args);
          if ( (v66 & 1) != 0 )
            operator delete(ptr);
        }
        else
        {
          *((_QWORD *)v62[1] + 2) = ptr;
          *(_OWORD *)v32 = v66;
          v66 = 0;
          ptr = 0;
          v32[3] = v31;
          v62[1] = (char *)v62[1] + 32;
        }
      }
    }
  }
LABEL_58:
  RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)v62, 0);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v66);
  v33 = value;
  if ( (v66 & 1) != 0 )
    v34 = (const char *)ptr;
  else
    v34 = (char *)&v66 + 1;
  RBX::format((RBX *)__args, "%s_ByVersionForPlatform_%s", value, v34);
  if ( (v66 & 1) != 0 )
    operator delete(ptr);
  RBX::format((RBX *)v73, "%s_ByIPForDatacenterId_%d", v33, *((_DWORD *)this + 740));
  RBX::format((RBX *)&v78, "%s_ByLocationForDatacenterId_%d", v33, *((_DWORD *)this + 740));
  v35 = &v68[1];
  v36 = &v68[1];
  if ( (v68[0] & 1) != 0 )
    v36 = category;
  v37 = (char *)__args + 1;
  v38 = (char *)__args + 1;
  if ( (LOBYTE(__args[0]) & 1) != 0 )
    v38 = action;
  if ( (xmmword_2AB75A0 & 1) != 0 )
    v39 = (const char *)qword_2AB75B0;
  else
    v39 = (char *)&xmmword_2AB75A0 + 1;
  RBX::Analytics::Event::trackEvent(v36, v38, v39, 0, 0);
  v40 = &v68[1];
  if ( (v68[0] & 1) != 0 )
    v40 = category;
  v41 = &v73[1];
  v42 = &v73[1];
  if ( (v73[0] & 1) != 0 )
    v42 = v74;
  v43 = (*((_BYTE *)this + 2968) & 1) == 0;
  *(_QWORD *)&v71.m128d_f64[0] = (char *)this + 2968;
  if ( v43 )
    v44 = (char *)this + 2969;
  else
    v44 = (const char *)*((_QWORD *)this + 373);
  RBX::Analytics::Event::trackEvent(v40, v42, v44, 0, 0);
  v45 = &v68[1];
  if ( (v68[0] & 1) != 0 )
    v45 = category;
  v46 = v79;
  v47 = v79;
  if ( (v78 & 1) != 0 )
    v47 = v80;
  if ( (xmmword_2AB75D0 & 1) != 0 )
    v48 = (const char *)qword_2AB75E0;
  else
    v48 = (char *)&xmmword_2AB75D0 + 1;
  RBX::Analytics::Event::trackEvent(v45, v47, v48, 0, 0);
  if ( dword_29FB2CC > 0 && dword_29FB2CC == *((_DWORD *)this + 740) )
  {
    std::string::append(v68, " [Unthrottled]");
    v49 = &v68[1];
    if ( (v68[0] & 1) != 0 )
    {
      v49 = category;
      if ( (LOBYTE(__args[0]) & 1) == 0 )
        goto LABEL_88;
    }
    else if ( (LOBYTE(__args[0]) & 1) == 0 )
    {
LABEL_88:
      if ( (xmmword_2AB75A0 & 1) != 0 )
      {
LABEL_89:
        v50 = (const char *)qword_2AB75B0;
LABEL_93:
        RBX::Analytics::Event::trackEventWithoutThrottling(v49, v37, v50, 0, 0, 3);
        v51 = &v68[1];
        if ( (v68[0] & 1) != 0 )
          v51 = category;
        if ( (v73[0] & 1) != 0 )
          v41 = v74;
        if ( (**(_BYTE **)&v71.m128d_f64[0] & 1) != 0 )
          v52 = (const char *)*((_QWORD *)this + 373);
        else
          v52 = (const char *)(*(_QWORD *)&v71.m128d_f64[0] + 1LL);
        RBX::Analytics::Event::trackEventWithoutThrottling(v51, v41, v52, 0, 0, 3);
        if ( (v68[0] & 1) != 0 )
          v35 = category;
        if ( (v78 & 1) != 0 )
          v46 = v80;
        if ( (xmmword_2AB75D0 & 1) != 0 )
          v53 = (const char *)qword_2AB75E0;
        else
          v53 = (char *)&xmmword_2AB75D0 + 1;
        RBX::Analytics::Event::trackEventWithoutThrottling(v35, v46, v53, 0, 0, 3);
        goto LABEL_108;
      }
LABEL_92:
      v50 = (char *)&xmmword_2AB75A0 + 1;
      goto LABEL_93;
    }
    v37 = action;
    if ( (xmmword_2AB75A0 & 1) != 0 )
      goto LABEL_89;
    goto LABEL_92;
  }
LABEL_108:
  if ( dword_29FB2EC )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v66, dword_29FB2EC);
    v54 = value;
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v66, "Metric", value);
    v55 = (char *)this + 3000;
    if ( (*((_BYTE *)this + 3000) & 1) != 0 )
      v56 = (const char *)*((_QWORD *)this + 377);
    else
      v56 = (char *)this + 3001;
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v66, "PreviousMetric", v56);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v66, "TimeDeltaMs", v81);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v66, "EndsSession", v70);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)&v66,
      "SessionAlreadyOver",
      *((_BYTE *)this + 2966));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)&v66,
      "DatacenterId",
      *((_DWORD *)this + 740));
    if ( (**(_BYTE **)&v71.m128d_f64[0] & 1) != 0 )
      v57 = (const char *)*((_QWORD *)this + 373);
    else
      v57 = (const char *)(*(_QWORD *)&v71.m128d_f64[0] + 1LL);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v66, "ServerIp", v57);
    v77 = 0;
    v75 = 26;
    strcpy(v76, "ClientNetwork");
    v76[14] = 0;
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)&v66,
      (const std::string *)&v75,
      dword_29FB2EC,
      0);
    if ( (v75 & 1) != 0 )
      operator delete(v77);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v66);
  }
  else
  {
    v55 = (char *)this + 3000;
    v54 = value;
  }
  *((_BYTE *)this + 2966) = v70 || *((_BYTE *)this + 2966) != 0;
  std::string::assign(v55, v54);
  *((RBX::Time *)this + 378) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( (v78 & 1) != 0 )
  {
    operator delete(v80);
    if ( (v73[0] & 1) == 0 )
    {
LABEL_121:
      if ( (LOBYTE(__args[0]) & 1) == 0 )
        goto LABEL_123;
      goto LABEL_122;
    }
  }
  else if ( (v73[0] & 1) == 0 )
  {
    goto LABEL_121;
  }
  operator delete(v74);
  if ( (LOBYTE(__args[0]) & 1) != 0 )
LABEL_122:
    operator delete(action);
LABEL_123:
  v58 = (void **)v62[0];
  if ( v62[0] )
  {
    v59 = (void **)v62[1];
    if ( v62[1] == v62[0] )
    {
      v61 = v62[0];
    }
    else
    {
      do
      {
        v60 = v59 - 4;
        if ( (*(_BYTE *)(v59 - 4) & 1) != 0 )
          operator delete(*(v59 - 2));
        v59 = v60;
      }
      while ( v58 != v60 );
      v61 = v62[0];
    }
    v62[1] = v58;
    operator delete(v61);
  }
  if ( (v68[0] & 1) != 0 )
    operator delete(category);
}


// Address: 0xebb480 | Name: _ZN3RBX7Network6Client32reportNetworkMetricWithLoadStateEPKcb
void __fastcall RBX::Network::Client::reportNetworkMetricWithLoadState(
        RBX::Network::Client *this,
        const char *baseMetric,
        bool endOfSession)
{
  size_t v4; // rax
  size_t v5; // rbx
  char *v6; // r13
  size_t v7; // rbp
  const char *v8; // rsi
  struct _Unwind_Exception *v9; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  dest = 0;
  ptr = 0;
  v4 = strlen(baseMetric);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v9 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v9);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    ptr = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_6:
    memcpy(v6, baseMetric, v5);
  v6[v5] = 0;
  switch ( *((_DWORD *)this + 748) )
  {
    case 0:
      std::string::append(&dest, "_NotStartedYet");
      break;
    case 1:
      std::string::append(&dest, "_BeforeConnected");
      break;
    case 2:
      std::string::append(&dest, "_BeforeLoadFinished");
      break;
    case 3:
      std::string::append(&dest, "_AfterLoadFinished");
      break;
    default:
      break;
  }
  if ( (dest & 1) != 0 )
    v8 = (const char *)ptr;
  else
    v8 = (char *)&dest + 1;
  RBX::Network::Client::reportNetworkMetric(this, v8, endOfSession);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xebb5d0 | Name: _ZN3RBX7Network6Client44setJoinStateFinishedReceivingInitialGameDataEv
void __fastcall RBX::Network::Client::setJoinStateFinishedReceivingInitialGameData(RBX::Network::Client *this)
{
  *((_DWORD *)this + 748) = 3;
}


// Address: 0xebb5e0 | Name: _ZN3RBX7Network6Client13playerConnectElNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEiiiiS8_bN5boost10shared_ptrIKNS9_9unordered13unordered_mapIS8_NS_10Reflection7VariantENS9_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_SE_EEEEEEEE
unsigned __int64 __fastcall RBX::Network::Client::playerConnect(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        void *a4,
        size_t a5,
        const void *a6,
        int a7,
        int a8,
        int a9,
        __int64 a10)
{
  int v10; // ebx
  int v11; // r12d
  int v13; // r15d
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v14; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // rbx
  RBX::Instance *v16; // rbp
  _QWORD *v17; // r15
  __int64 v18; // rbx
  void **v19; // rbp
  RBX::DataModel *v20; // rax
  RBX::DataModel *v21; // rbx
  RBX::DataModel *v22; // rax
  __m128i v23; // xmm0
  int v24; // edx
  void *v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  int v28; // r14d
  const RBX::ServiceProvider *v29; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v31; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v33; // rax
  __int64 v34; // rax
  unsigned __int8 *v35; // r13
  RakNet::RakPeerInterface *v36; // rax
  int v37; // eax
  RBX::Network::ConcurrentRakPeer **v38; // rbp
  const char *v39; // rdi
  int v40; // eax
  short v41; // bp
  __int64 v42; // rcx
  int v43; // esi
  RBX::DataModel *v44; // rax
  RakNet::RakPeerInterface *v45; // rax
  bool v46; // al
  RakNet::RakPeerInterface *v47; // rax
  unsigned __int8 *v48; // rsi
  unsigned __int64 v49; // r8
  char *v50; // rcx
  int v51; // ebx
  FLog::Channel v52; // bl
  float v53; // xmm4_4
  RakNet::RakPeerInterface *v54; // rax
  RakNet::RakPeerInterface *v55; // rax
  const char *v56; // rdx
  unsigned __int64 v57; // rax
  FLog::Channel v58; // bl
  const char *v59; // rdi
  in_addr_t v60; // eax
  const char *v61; // rdx
  const char *v62; // r13
  unsigned int v64; // ebx
  RakNet::RakPeerInterface *v65; // rax
  __int64 v66; // r8
  __int64 v67; // r9
  const char *v68; // rsi
  char BinaryAddress; // r13
  char v70; // cl
  RBX::Security::Context v71; // rax
  RBX *exception; // rbx
  std::runtime_error *v73; // rbx
  RBX *v74; // rbp
  RBX *v75; // rbp
  __m128i v76; // [rsp+0h] [rbp-288h]
  __m128i v77; // [rsp+0h] [rbp-288h]
  char v78; // [rsp+10h] [rbp-278h]
  __m128i si128; // [rsp+10h] [rbp-278h]
  int v81; // [rsp+34h] [rbp-254h]
  unsigned __int8 *v82; // [rsp+38h] [rbp-250h]
  char v83; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v84[23]; // [rsp+41h] [rbp-247h]
  char v85; // [rsp+60h] [rbp-228h] BYREF
  char v86[7]; // [rsp+61h] [rbp-227h] BYREF
  void *v87[2]; // [rsp+68h] [rbp-220h]
  char v88; // [rsp+78h] [rbp-210h] BYREF
  char v89[7]; // [rsp+79h] [rbp-20Fh] BYREF
  void *v90[2]; // [rsp+80h] [rbp-208h]
  __int128 v91; // [rsp+90h] [rbp-1F8h] BYREF
  void *ptr; // [rsp+A0h] [rbp-1E8h]
  char v93[8]; // [rsp+B0h] [rbp-1D8h] BYREF
  __int128 v94; // [rsp+B8h] [rbp-1D0h]
  int v95; // [rsp+C8h] [rbp-1C0h]
  void *v96[2]; // [rsp+D0h] [rbp-1B8h]
  __int128 v97; // [rsp+E0h] [rbp-1A8h] BYREF
  void *v98; // [rsp+F0h] [rbp-198h]
  double sec; // [rsp+100h] [rbp-188h]
  _BYTE v100[16]; // [rsp+108h] [rbp-180h] BYREF
  void *v101; // [rsp+118h] [rbp-170h]
  RakNet::SystemAddress v102; // [rsp+120h] [rbp-168h] BYREF
  RakNet::SystemAddress v103; // [rsp+140h] [rbp-148h] BYREF
  RakNet::SystemAddress v104; // [rsp+160h] [rbp-128h] BYREF
  RakNet::SystemAddress pai; // [rsp+180h] [rbp-108h] BYREF
  RakNet::SocketDescriptor v106; // [rsp+1A0h] [rbp-E8h] BYREF
  RBX::Reflection::Variant value; // [rsp+1E0h] [rbp-A8h] BYREF
  unsigned __int64 v108; // [rsp+250h] [rbp-38h]

  v10 = (int)a6;
  v11 = a5;
  v81 = (int)a4;
  v108 = __readfsqword(0x28u);
  if ( stru_2A34AD8.value )
  {
    std::string::assign(a3, "localhost");
    v81 = 53640;
  }
  v82 = a3;
  v13 = a7;
  if ( byte_2A34B40 )
    FLog::FastLog(
      byte_2A34B40,
      "Client:Connect serverPort(%d) clientPort(%d) threadSleepTime(%d)",
      (const void *)v81,
      (const void *)v11,
      (const void *)v10);
  *(_DWORD *)(a1 + 2960) = a7;
  std::string::operator=((soap *)(a1 + 2968), (int)a3, (int)a3, a4, a5, a6);
  v14 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)a10;
  *(_OWORD *)&value.value.holder = 0;
  LOBYTE(value._type) = 12;
  strcpy((char *)&value._type + 1, "UserId");
  v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v14,
                0x807BE6DCBC17E7EELL,
                (const std::string *)&value,
                (const std::equal_to<std::string > *)&v14->funcs_[(unsigned __int8)v14->current_]).node_;
  if ( ((__int64)value._type & 1) != 0 )
    operator delete(*(void **)value.value.data);
  v16 = (RBX::Instance *)a1;
  *(_QWORD *)(a1 + 2920) = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v15.node_->value_base_.data_.data_.align_
                                                                                                + 3));
  RBX::Network::Client::reportNetworkMetric((RBX::Network::Client *)a1, "JoinStart", 0);
  *(_DWORD *)(a1 + 2992) = 1;
  if ( a2 > 0 && stru_29FB460.value && (__int64)(a2 % 0x3E8uLL) < dword_29FB474 )
  {
    *(_OWORD *)v90 = 0;
    v88 = 12;
    strcpy(v89, "client");
    *(_OWORD *)v87 = 0;
    v85 = 12;
    strcpy(v86, "report");
    ptr = operator new(0x20u);
    v91 = *(_OWORD *)&userJoinData.vtable;
    strcpy((char *)ptr, "GameServerConnectStarted");
    v93[0] = 0;
    v94 = 0x10u;
    v95 = 1065353216;
    *(_OWORD *)v96 = 0;
    RBX::Analytics::EventIngest::setRBXEvent(&v88, &v85, &v91, v93);
    v17 = v96[1];
    if ( v96[1] )
    {
      if ( *((_QWORD *)&v94 + 1) )
      {
        v18 = v94;
        v19 = (void **)*((_QWORD *)v96[1] + v94);
        do
        {
          v17[v18] = *v19;
          if ( ((_BYTE)v19[5] & 1) != 0 )
            operator delete(v19[7]);
          if ( ((_BYTE)v19[2] & 1) != 0 )
            operator delete(v19[4]);
          operator delete(v19);
          --*((_QWORD *)&v94 + 1);
          v19 = (void **)v17[v18];
        }
        while ( v19 );
        v17 = v96[1];
        v16 = (RBX::Instance *)a1;
      }
      operator delete(v17);
      *(_OWORD *)v96 = 0;
    }
    v13 = a7;
    if ( (v91 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v85 & 1) == 0 )
      {
LABEL_22:
        if ( (v88 & 1) == 0 )
          goto LABEL_24;
        goto LABEL_23;
      }
    }
    else if ( (v85 & 1) == 0 )
    {
      goto LABEL_22;
    }
    operator delete(v87[1]);
    if ( (v88 & 1) != 0 )
LABEL_23:
      operator delete(v90[1]);
  }
LABEL_24:
  v20 = RBX::DataModel::get(v16);
  if ( v20 )
  {
    v21 = v20;
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v22 = RBX::DataModel::get(v16);
    v23 = (__m128i)*(unsigned __int64 *)&sec;
    *(double *)v23.m128i_i64 = sec - *((double *)v22 + 172);
    *(float *)v23.m128i_i32 = *(double *)v23.m128i_i64;
    *((_DWORD *)v21 + 346) = _mm_cvtsi128_si32(v23);
    std::string::operator=((soap *)((char *)v21 + 1400), (int)v82, v24, v25, v26, v27);
    *((_DWORD *)v21 + 349) = v13;
  }
  v28 = v81;
  if ( !v16 )
    goto LABEL_127;
  v29 = (const RBX::ServiceProvider *)a1;
  for ( i = *(const RBX::ServiceProvider **)(a1 + 88); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v29 = i;
  v31 = *((_QWORD *)v29 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !v29
    || *(unsigned __int16 *)(v31 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (v33 = RBX::ServiceProvider::create<RBX::Players>(v29)) == 0 )
  {
LABEL_127:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Cannot get players");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( *((_QWORD *)v33 + 44) )
    RBX::Network::Client::reportNetworkMetric((RBX::Network::Client *)a1, "ReJoinFromSameDataModel", 0);
  value._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  value.value.holder = 0;
  *(_QWORD *)value.value.data = *(_QWORD *)a10;
  v34 = *(_QWORD *)(a10 + 8);
  *(_QWORD *)&value.value.data[8] = v34;
  if ( v34 )
    _InterlockedAdd((volatile signed __int32 *)(v34 + 8), 1u);
  v35 = v82;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    xmmword_29F1520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  value.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
  if ( !RBX::WebParser::writeJSON(&value, (std::string *)(a1 + 3032), SkipNonJSON) )
  {
    v73 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v73, "Cannot construct player information to send to server");
    __cxa_throw(
      v73,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !v11 )
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 2952) + 264LL);
  if ( !stru_29F8238.value || stru_29FB2B8.value )
  {
    RakNet::SocketDescriptor::SocketDescriptor(&v106, v11, (const char *)&uri_string);
    v36 = RBX::Network::ConcurrentRakPeer::rawPeer(*(RBX::Network::ConcurrentRakPeer **)(a1 + 2856));
    v37 = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, __int64, RakNet::SocketDescriptor *, __int64, __int64))v36->_vptr$RakPeerInterface
           + 2))(
            v36,
            1,
            &v106,
            1,
            4294867297LL);
    v38 = (RBX::Network::ConcurrentRakPeer **)a1;
    goto LABEL_66;
  }
  *(_QWORD *)&pai.address.addr6.sin6_family = 0;
  memset(&v106.hostAddress[10], 0, 36);
  *(_DWORD *)&v106.hostAddress[6] = 2;
  *(_QWORD *)&v106.port = 0;
  if ( (*v82 & 1) != 0 )
    v39 = (const char *)*((_QWORD *)v82 + 2);
  else
    v39 = (const char *)(v82 + 1);
  v40 = getaddrinfo(v39, 0, (const struct addrinfo *)&v106, (struct addrinfo **)&pai);
  v41 = 2;
  if ( !stru_29F4450.value )
  {
    if ( !v40 && *(_QWORD *)&pai.address.addr6.sin6_family )
    {
      v41 = 8 * (*(_DWORD *)(*(_QWORD *)&pai.address.addr6.sin6_family + 4LL) == 10) + 2;
LABEL_61:
      freeaddrinfo(*(struct addrinfo **)&pai.address.addr6.sin6_family);
      goto LABEL_62;
    }
LABEL_60:
    if ( !*(_QWORD *)&pai.address.addr6.sin6_family )
      goto LABEL_62;
    goto LABEL_61;
  }
  if ( v40 )
    goto LABEL_60;
  if ( *(_QWORD *)&pai.address.addr6.sin6_family )
  {
    v42 = *(_QWORD *)&pai.address.addr6.sin6_family;
    do
    {
      v43 = *(_DWORD *)(v42 + 4);
      if ( v43 == 2 )
        break;
      v42 = *(_QWORD *)(v42 + 40);
    }
    while ( v42 );
    v41 = 8 * (v43 == 10) + 2;
    goto LABEL_60;
  }
  v41 = 2;
LABEL_62:
  v44 = RBX::DataModel::get((RBX::Instance *)a1);
  if ( v41 == 10 && v44 )
    *((_BYTE *)v44 + 1972) = 1;
  RakNet::SocketDescriptor::SocketDescriptor(&v106, v11, (const char *)&uri_string, v41);
  v45 = RBX::Network::ConcurrentRakPeer::rawPeer(*(RBX::Network::ConcurrentRakPeer **)(a1 + 2856));
  v37 = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, __int64, RakNet::SocketDescriptor *, __int64, __int64))v45->_vptr$RakPeerInterface
         + 2))(
          v45,
          1,
          &v106,
          1,
          4294867297LL);
  v38 = (RBX::Network::ConcurrentRakPeer **)a1;
LABEL_66:
  if ( v37 )
  {
    RBX::Network::Client::reportNetworkMetric((RBX::Network::Client *)v38, "RakNetStartupFailed", 1);
    v74 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( !v11 )
    {
      RBX::runtime_error(v74, "Failed to start network client");
      __cxa_throw(
        v74,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    RBX::runtime_error(v74, "Failed to start network client on port %d", v11);
    __cxa_throw(
      v74,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( stru_29F8238.value )
    goto LABEL_68;
  v57 = *v82;
  if ( (v57 & 1) != 0 )
  {
    if ( *((_QWORD *)v82 + 1) != 9 )
      goto LABEL_113;
  }
  else if ( v57 >> 1 != 9 )
  {
    goto LABEL_113;
  }
  if ( !(unsigned int)std::string::compare(v82, 0, -1, "localhost", 9) )
    goto LABEL_68;
LABEL_113:
  v64 = 0;
  do
  {
    v65 = RBX::Network::ConcurrentRakPeer::rawPeer(*(RBX::Network::ConcurrentRakPeer **)(a1 + 2856));
    v104 = stru_29FB270;
    si128 = _mm_load_si128((const __m128i *)&v104.address.addr4 + 1);
    v77 = _mm_load_si128((const __m128i *)&v104);
    (*((void (__fastcall **)(RakNet::SocketDescriptor *, RakNet::RakPeerInterface *, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))v65->_vptr$RakPeerInterface
     + 47))(
      &v106,
      v65,
      v64,
      *((_QWORD *)v65->_vptr$RakPeerInterface + 47),
      v66,
      v67,
      v77.m128i_i64[0],
      v77.m128i_i64[1],
      si128.m128i_i64[0],
      si128.m128i_i64[1]);
    v68 = (const char *)(v82 + 1);
    if ( (*v35 & 1) != 0 )
      v68 = (const char *)*((_QWORD *)v35 + 2);
    RakNet::SystemAddress::SystemAddress(&pai, v68, v81);
    BinaryAddress = RakNet::SystemAddress::GetBinaryAddress((const RakNet::SystemAddress *)&v106);
    v70 = BinaryAddress ^ RakNet::SystemAddress::GetBinaryAddress(&pai);
    ++v64;
    v35 = v82;
  }
  while ( v64 <= 9 && v70 );
  v46 = stru_2A34AD8.value;
  v13 = a7;
  if ( v70 )
  {
    v28 = v81;
    v38 = (RBX::Network::ConcurrentRakPeer **)a1;
    if ( stru_2A34AD8.value )
    {
LABEL_69:
      if ( !v46 )
        goto LABEL_71;
      goto LABEL_70;
    }
    v71 = RBX::Security::Context::current();
    *(_DWORD *)&v106.port = v71.identity.type;
    *(_QWORD *)&v106.hostAddress[6] = v71.identity.assetId;
    if ( !RBX::Security::Context::isInRole(
            (const RBX::Security::Identity *)&v106,
            RBX::Security::Permissions::RobloxEngine) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&v106,
        RBX::Security::Permissions::RobloxEngine,
        " connect to an extranet game");
LABEL_68:
    v46 = stru_2A34AD8.value;
    goto LABEL_69;
  }
  v28 = v81;
  v38 = (RBX::Network::ConcurrentRakPeer **)a1;
  if ( stru_2A34AD8.value )
LABEL_70:
    std::string::assign(&xmmword_29F8370, "test");
LABEL_71:
  v47 = RBX::Network::ConcurrentRakPeer::rawPeer(v38[357]);
  if ( (*v35 & 1) != 0 )
    v48 = (unsigned __int8 *)*((_QWORD *)v35 + 2);
  else
    v48 = v35 + 1;
  v49 = (unsigned __int64)(unsigned __int8)xmmword_29F8370 >> 1;
  v50 = (char *)&xmmword_29F8370 + 1;
  if ( (xmmword_29F8370 & 1) != 0 )
  {
    v50 = (char *)qword_29F8380;
    v49 = DWORD2(xmmword_29F8370);
  }
  v78 = -12;
  v76.m128i_i32[2] = 12;
  v76.m128i_i32[0] = 0;
  v51 = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, unsigned __int8 *, _QWORD, char *, unsigned __int64, _QWORD))v47->_vptr$RakPeerInterface
         + 13))(
          v47,
          v48,
          (unsigned __int16)v28,
          v50,
          v49,
          0);
  if ( v51 )
  {
    RBX::Network::Client::reportNetworkMetric((RBX::Network::Client *)a1, "RakNetDidNotStartConnectAttempt", 1);
    v75 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v75, "Failed to connect to server, id %d", v51);
    __cxa_throw(
      v75,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v52 = byte_2A34B98;
  if ( byte_2A34B98 )
  {
    RBX::Time::now<(RBX::Time::SampleMethod)2>();
    FLog::FastLogF(v52, "playerConnect connecting to server @ %f s", 0.0, 0.0, 0.0, v53);
  }
  if ( stru_2A34AC0.value )
  {
    v54 = RBX::Network::ConcurrentRakPeer::rawPeer(*(RBX::Network::ConcurrentRakPeer **)(a1 + 2856));
    v103 = stru_29FB270;
    v78 = _mm_load_si128((const __m128i *)&v103.address.addr4 + 1).m128i_u8[0];
    v76 = _mm_load_si128((const __m128i *)&v103);
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, __int64 (__fastcall ***)()))v54->_vptr$RakPeerInterface + 54))(
      v54,
      &off_927C0);
  }
  if ( *(_DWORD *)(a1 + 3816) == 2 )
  {
    v55 = RBX::Network::ConcurrentRakPeer::rawPeer(*(RBX::Network::ConcurrentRakPeer **)(a1 + 2856));
    v102 = stru_29FB270;
    v78 = _mm_load_si128((const __m128i *)&v102.address.addr4 + 1).m128i_u8[0];
    v76 = _mm_load_si128((const __m128i *)&v102);
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD))v55->_vptr$RakPeerInterface + 54))(
      v55,
      (unsigned int)(1000 * dword_284ACE0));
  }
  if ( byte_2870CA0 )
  {
    if ( (*v35 & 1) != 0 )
      v56 = (const char *)*((_QWORD *)v35 + 2);
    else
      v56 = (const char *)(v35 + 1);
    FLog::FastLogFormatted(byte_2870CA0, "Connecting to %s:%d", v56, v28);
  }
  v58 = byte_2A34B40;
  if ( byte_2A34B40 )
  {
    if ( (*v35 & 1) != 0 )
      v59 = (const char *)*((_QWORD *)v35 + 2);
    else
      v59 = (const char *)(v35 + 1);
    v60 = inet_addr(v59);
    FLog::FastLog(v58, "Connecting to server, IP(inet_addr): %u Port: %d", (const void *)v60, (const void *)v28, 0);
  }
  *(_QWORD *)&v84[15] = 0;
  v83 = 32;
  *(__m128i *)v84 = _mm_loadu_si128(&xmmword_3F123C);
  if ( (*v35 & 1) != 0 )
    v61 = (const char *)*((_QWORD *)v35 + 2);
  else
    v61 = (const char *)(v35 + 1);
  RBX::format((RBX *)v100, "IP=%s,Port=%d", v61, v28);
  v97 = 0;
  v98 = 0;
  RBX::TeleportService::logClientGroupTeleportInfluxDB(
    (std::string *)&v83,
    (std::string *)v100,
    (std::string *)&v97,
    v76.m128i_i32[0],
    (void *)v76.m128i_i64[1],
    v78);
  if ( (v97 & 1) != 0 )
  {
    operator delete(v98);
    if ( (v100[0] & 1) == 0 )
    {
LABEL_101:
      if ( (v83 & 1) == 0 )
        goto LABEL_102;
LABEL_106:
      operator delete(*(void **)&v84[15]);
      if ( (*v35 & 1) == 0 )
        goto LABEL_103;
      goto LABEL_107;
    }
  }
  else if ( (v100[0] & 1) == 0 )
  {
    goto LABEL_101;
  }
  operator delete(v101);
  if ( (v83 & 1) != 0 )
    goto LABEL_106;
LABEL_102:
  if ( (*v35 & 1) == 0 )
  {
LABEL_103:
    v62 = (const char *)(v35 + 1);
    goto LABEL_108;
  }
LABEL_107:
  v62 = (const char *)*((_QWORD *)v35 + 2);
LABEL_108:
  RBX::RbxDbgInfo::SetServerIP(v62);
  RBX::RbxDbgInfo::s_instance.DatacenterID = v13;
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  return __readfsqword(0x28u);
}


// Address: 0xebc670 | Name: _ZNK3RBX7Network6Client11isCloudEditEv
bool __fastcall RBX::Network::Client::isCloudEdit(const RBX::Network::Client *this)
{
  return *((_DWORD *)this + 954) == 2;
}


// Address: 0xebc680 | Name: _ZN3RBX7Network6Client10disconnectEi
void __fastcall RBX::Network::Client::disconnect(RBX::Network::Client *this, int blockDuration)
{
  char **v4; // rcx
  volatile signed __int32 *v5; // rbp
  char *v6; // rax
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  RBX::Network::ConcurrentRakPeer *v10; // rdi
  RakNet::RakPeerInterface *v11; // rbp
  RakNet::RakPeerInterface *v12; // rax
  RakNet::RakNetGUID v13; // [rsp+8h] [rbp-60h] BYREF
  RakNet::SystemAddress v14; // [rsp+18h] [rbp-50h] BYREF

  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "Client:Disconnect", 0);
  v4 = (char **)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 10);
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    v6 = *v4;
    v7 = v4[1];
    if ( v6 != v7 )
    {
      v8 = v7 - 16 - v6;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v7 - 16 - (_DWORD)v6) >> 4) + 1) & 7) != 0 )
      {
        v9 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v7 - 16 - (_DWORD)v6) >> 4) + 1) & 7);
        do
        {
          *(_BYTE *)(*(_QWORD *)v6 + 57LL) = 0;
          v6 += 16;
          ++v9;
        }
        while ( v9 );
      }
      if ( v8 >= 0x70 )
      {
        do
        {
          *(_BYTE *)(*(_QWORD *)v6 + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v6 + 2) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v6 + 4) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v6 + 6) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v6 + 8) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v6 + 10) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v6 + 12) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v6 + 14) + 57LL) = 0;
          v6 += 128;
        }
        while ( v6 != v7 );
      }
    }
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
  RBX::Instance::removeAllChildren((RBX::Instance *)this);
  v10 = (RBX::Network::ConcurrentRakPeer *)*((_QWORD *)this + 357);
  if ( v10 )
  {
    v11 = RBX::Network::ConcurrentRakPeer::rawPeer(v10);
    RakNet::RakNetGUID::RakNetGUID(&v13);
    RakNet::SystemAddress::SystemAddress(&v14);
    v13 = (RakNet::RakNetGUID)xmmword_29FB290;
    RakNet::SystemAddress::operator=(&v14, (const RakNet::SystemAddress *)((char *)this + 2888));
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, RakNet::RakNetGUID *, __int64, _QWORD, __int64))v11->_vptr$RakPeerInterface
     + 27))(
      v11,
      &v13,
      1,
      0,
      3);
    v12 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD, _QWORD, __int64))v12->_vptr$RakPeerInterface + 15))(
      v12,
      (unsigned int)blockDuration,
      0,
      3);
  }
}


// Address: 0xebc850 | Name: _ZN3RBX7Network6Client22getFamilyAndMapAddressERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEES9_
short __fastcall RBX::Network::Client::getFamilyAndMapAddress(
        RBX::Network::Client *this,
        std::string *server,
        std::string *portString)
{
  struct addrinfo *v3; // rdi
  const char *v4; // rdx
  struct addrinfo *v5; // rbx
  int v6; // r12d
  int v7; // ebp
  int v8; // r15d
  unsigned int v9; // eax
  int ai_family_low; // ebp
  struct addrinfo *pai; // [rsp+8h] [rbp-60h] BYREF
  struct addrinfo req; // [rsp+10h] [rbp-58h] BYREF

  pai = 0;
  memset(&req.ai_protocol, 0, 36);
  req.ai_socktype = 2;
  *(_QWORD *)&req.ai_flags = 32;
  if ( (*(_BYTE *)server & 1) == 0 )
  {
    v3 = (struct addrinfo *)((char *)server + 1);
    if ( (*(_BYTE *)portString & 1) == 0 )
      goto LABEL_3;
LABEL_5:
    v4 = (const char *)*((_QWORD *)portString + 2);
    goto LABEL_6;
  }
  v3 = (struct addrinfo *)*((_QWORD *)server + 2);
  if ( (*(_BYTE *)portString & 1) != 0 )
    goto LABEL_5;
LABEL_3:
  v4 = (char *)portString + 1;
LABEL_6:
  getaddrinfo((const char *)v3, v4, &req, &pai);
  v5 = pai;
  if ( !pai )
    goto LABEL_14;
  v6 = 8449;
  while ( 1 )
  {
    v7 = socket(v5->ai_family, 2, 0);
    v8 = connect(v7, v5->ai_addr, v5->ai_addrlen);
    close(v7);
    if ( !v8 )
      break;
    v9 = *__errno_location() - 98;
    if ( v9 <= 0xD )
    {
      if ( _bittest(&v6, v9) )
        break;
    }
    v5 = v5->ai_next;
    if ( !v5 )
    {
      v3 = pai;
      freeaddrinfo(pai);
      goto LABEL_14;
    }
  }
  ai_family_low = LOWORD(v5->ai_family);
  v3 = pai;
  freeaddrinfo(pai);
  if ( ai_family_low == 0xFFFF )
LABEL_14:
    LOWORD(ai_family_low) = RBX::Network::Client::PromoteServerString((RBX::Network::Client *)v3, server);
  return ai_family_low;
}


// Address: 0xebc970 | Name: _ZN3RBX7Network6Client19PromoteServerStringERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
int __fastcall RBX::Network::Client::PromoteServerString(RBX::Network::Client *this, std::string *server)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rbx
  int v4; // ebp
  const char *v5; // r12
  unsigned __int64 v7; // rax
  char *v8; // rbp
  unsigned __int64 v9; // rax
  char *v10; // rbx
  unsigned __int64 v11; // rax
  char *v12; // rbp
  unsigned __int64 v13; // rax
  int v15; // [rsp+Ch] [rbp-45Ch]
  __int64 sa; // [rsp+10h] [rbp-458h] BYREF
  int sa_8; // [rsp+18h] [rbp-450h]
  struct sockaddr sa_12; // [rsp+1Ch] [rbp-44Ch]
  char *endptr[135]; // [rsp+30h] [rbp-438h] BYREF

  endptr[129] = (char *)__readfsqword(0x28u);
  v2 = *(unsigned __int8 *)server;
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)server + 1);
  else
    v3 = v2 >> 1;
  v4 = 2;
  if ( v3 )
  {
    if ( (v2 & 1) != 0 )
      v5 = (const char *)*((_QWORD *)server + 2);
    else
      v5 = (char *)server + 1;
    while ( 1 )
    {
      v4 = 10;
      if ( !v3 )
        break;
      if ( !memchr("0123456789abcdefABCDEF:", (unsigned __int8)v5[--v3], 0x17u) )
      {
        if ( v3 != -1 )
        {
          v7 = strtol(v5, endptr, 10);
          if ( endptr[0] == v5 )
            return 2;
          if ( !*endptr[0] )
            return 2;
          if ( v7 > 0xFF )
            return 2;
          if ( *endptr[0] != 46 )
            return 2;
          LOBYTE(v15) = v7;
          v8 = endptr[0] + 1;
          v9 = strtol(endptr[0] + 1, endptr, 10);
          if ( endptr[0] == v8 )
            return 2;
          if ( *endptr[0]
            && v9 <= 0xFF
            && *endptr[0] == 46
            && (BYTE1(v15) = v9, v10 = endptr[0] + 1, v11 = strtol(endptr[0] + 1, endptr, 10), endptr[0] != v10)
            && *endptr[0]
            && v11 <= 0xFF
            && *endptr[0] == 46
            && (BYTE2(v15) = v11, v12 = endptr[0] + 1, v13 = strtol(endptr[0] + 1, endptr, 10), endptr[0] != v12)
            && !*endptr[0]
            && v13 <= 0xFF )
          {
            HIBYTE(v15) = v13;
            sa = 10;
            sa_12 = 0;
            sa_8 = -1677761536;
            *(_DWORD *)&sa_12.sa_data[6] = v15;
            if ( !getnameinfo((const struct sockaddr *)&sa, 0x1Cu, (char *)endptr, 0x401u, 0, 0, 1) )
              std::string::assign(server, endptr);
            return 10;
          }
          else
          {
            return 2;
          }
        }
        return v4;
      }
    }
  }
  return v4;
}


// Address: 0xebcbb0 | Name: _ZN3RBX7Network6Client16setGameSessionIDENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::Client::setGameSessionID(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const void *a6)
{
  size_t v7; // r8
  size_t v8; // rdx
  unsigned __int64 v9; // rcx
  char *v10; // rsi

  v7 = *a2;
  v8 = v7 >> 1;
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)a2 + 1);
  v9 = (unsigned __int8)xmmword_2A1BF58;
  if ( (xmmword_2A1BF58 & 1) != 0 )
  {
    if ( v8 != *((_QWORD *)&xmmword_2A1BF58 + 1) )
      goto LABEL_18;
  }
  else if ( v8 != (unsigned __int64)(unsigned __int8)xmmword_2A1BF58 >> 1 )
  {
    goto LABEL_18;
  }
  if ( (xmmword_2A1BF58 & 1) != 0 )
    v10 = (char *)qword_2A1BF68;
  else
    v10 = (char *)&xmmword_2A1BF58 + 1;
  if ( (v7 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v9 = 0;
    while ( 1 )
    {
      LODWORD(v8) = a2[v9 + 1];
      if ( (_BYTE)v8 != v10[v9] )
        break;
      if ( v7 >> 1 == ++v9 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)a2 + 2), v10, v8) )
LABEL_18:
    std::string::operator=((soap *)&xmmword_2A1BF58, (int)a2, v8, (void *)v9, v7, a6);
}


// Address: 0xebcc60 | Name: _ZN3RBX7Network6Client26configureAsCloudEditClientEv
void __fastcall RBX::Network::Client::configureAsCloudEditClient(RBX::Network::Client *this)
{
  *((_DWORD *)this + 954) = 2;
  RBX::Network::MegaReplicator::setIsCloudEdit((RBX::Network::Client *)((char *)this + 3056));
}


// Address: 0xebcc80 | Name: _ZN3RBX7Network6Client26configureAsCloudTestClientEv
void __fastcall RBX::Network::Client::configureAsCloudTestClient(RBX::Network::Client *this)
{
  *((_DWORD *)this + 954) = 1;
}


// Address: 0xebcc90 | Name: _ZNK3RBX7Network6Client11isCloudTestEv
bool __fastcall RBX::Network::Client::isCloudTest(const RBX::Network::Client *this)
{
  return *((_DWORD *)this + 954) == 1;
}


// Address: 0xebcca0 | Name: _ZN3RBX7Network6Client17getMegaReplicatorEv
RBX::Network::MegaReplicator *__fastcall RBX::Network::Client::getMegaReplicator(RBX::Network::Client *this)
{
  return (RBX::Network::Client *)((char *)this + 3056);
}


// Address: 0xebccb0 | Name: _ZN3RBX7Network6Client17onServiceProviderEPNS_15ServiceProviderES3_
void __fastcall RBX::Network::Client::onServiceProvider(
        RBX::Network::Client *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  void *v3; // rax
  RBX::Players **v6; // rax
  RBX::DataModel *v7; // rax
  __int64 v8; // rdi
  RBX::Players *v9; // rax
  unsigned int v10; // r15d
  char *v11; // rbp
  rbx::signals::signal_base *v12; // rbx
  void *v13; // rdi
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  ptr[0] = v3;
  if ( oldProvider )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 360);
    if ( !*((_BYTE *)this + 2966) )
      RBX::Network::Client::reportNetworkMetricWithLoadState(this, "OtherDisconnect", 1);
    RBX::Network::Client::disconnect(this, 3000);
    v6 = (RBX::Players **)RBX::ServiceProvider::refByClass<RBX::Players>(oldProvider);
    RBX::Players::setConnection(*v6, 0);
  }
  RBX::Network::Peer::onServiceProvider((RBX::Network::Peer *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    v7 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v7 )
    {
      v8 = *((_QWORD *)v7 + 43);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, 0);
    }
    v9 = RBX::ServiceProvider::create<RBX::Players>(newProvider);
    RBX::Players::setConnection(v9, *((RBX::Network::ConcurrentRakPeer **)this + 357));
    v10 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v11 = (char *)operator new(0x30u);
    v12 = (rbx::signals::signal_base *)((char *)newProvider + 176);
    *(_QWORD *)v11 = 0x100000000LL;
    *(__m128i *)(v11 + 8) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Network::Client::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1>::do_call,
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Network::Client::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1>::do_dtor);
    *((_QWORD *)v11 + 3) = 0;
    *((_QWORD *)v11 + 4) = v12;
    *((_QWORD *)v11 + 5) = this;
    rbx::signals::signal_base::insert(v12, (rbx::signals::slot_base *)v11);
    ptr[0] = v11;
    _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
    RBX::Memory::setCurrentCategory(v10);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)this + 360,
           (const rbx::signals::connection *)ptr) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 360);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 360, (const rbx::signals::connection *)ptr);
    }
    v13 = ptr[0];
    if ( ptr[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
        operator delete(v13);
    }
    RBX::Security::fetchLuaChallenge((RBX::Network::Client *)((char *)this + 3728));
  }
}


// Address: 0xebce80 | Name: _ZN3RBX7Network6Client9onClosingEv
void __fastcall RBX::Network::Client::onClosing(RBX::Network::Client *this)
{
  if ( !*((_BYTE *)this + 2966) )
    RBX::Network::Client::reportNetworkMetricWithLoadState(this, "OtherDisconnect", 1);
  RBX::Network::Client::disconnect(this, 3000);
}


// Address: 0xebceb0 | Name: _ZN3RBX7Network6Client15sendVersionInfoERKNSt3__16vectorIhNS2_9allocatorIhEEEE
void __fastcall RBX::Network::Client::sendVersionInfo(
        RBX::Network::Client *this,
        const std::vector<unsigned char> *pubKey)
{
  RakNet::RakPeerInterface *v2; // rax
  __int128 v3; // xmm0
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // bp
  RakNet::RakPeerInterface *v8; // rax
  const RakNet::SystemAddress *v9; // r14
  __int128 v10; // xmm0
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  RBX::DataModel *v14; // rax
  bool v15; // al
  RakNet::RakPeerInterface *v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  RakNet::RakPeerInterface *v21; // rbp
  unsigned int v22; // r15d
  int inByteArray; // [rsp+28h] [rbp-100h] BYREF
  unsigned __int8 outByteArray[4]; // [rsp+2Ch] [rbp-FCh] BYREF
  _QWORD context[3]; // [rsp+30h] [rbp-F8h] BYREF
  void *ptr; // [rsp+48h] [rbp-E0h]
  void *v27; // [rsp+50h] [rbp-D8h]
  __int128 v28; // [rsp+70h] [rbp-B8h]
  __int128 v29; // [rsp+80h] [rbp-A8h]
  __int128 v30; // [rsp+90h] [rbp-98h]
  __int128 v31; // [rsp+A0h] [rbp-88h]
  __int128 v32; // [rsp+B0h] [rbp-78h]
  __int128 v33; // [rsp+C0h] [rbp-68h]
  RakNet::RakNetGUID v34; // [rsp+D8h] [rbp-50h] BYREF
  RakNet::SystemAddress v35; // [rsp+E8h] [rbp-40h] BYREF

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)context);
  LOBYTE(inByteArray) = -112;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, &inByteArray, 1u);
  v2 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v3 = *(_OWORD *)((char *)this + 2888);
  v33 = *(_OWORD *)((char *)this + 2904);
  v32 = v3;
  v7 = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, __int64, __int64, _QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v2->_vptr$RakPeerInterface
        + 88))(
         v2,
         0x2000,
         v4,
         *((_QWORD *)v2->_vptr$RakPeerInterface + 88),
         v5,
         v6,
         v3,
         *((_QWORD *)&v3 + 1),
         v33,
         *((_QWORD *)&v33 + 1));
  if ( v7 )
  {
    LOBYTE(inByteArray) = 1;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, &inByteArray, 1u);
  }
  inByteArray = *((_DWORD *)this + 718);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
  v8 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v9 = (const RakNet::SystemAddress *)((char *)this + 2888);
  v10 = *(_OWORD *)((char *)this + 2888);
  v31 = *(_OWORD *)((char *)this + 2904);
  v30 = v10;
  if ( (*((unsigned __int8 (__fastcall **)(RakNet::RakPeerInterface *, __int64, __int64, _QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v8->_vptr$RakPeerInterface
        + 88))(
         v8,
         2048,
         v11,
         *((_QWORD *)v8->_vptr$RakPeerInterface + 88),
         v12,
         v13,
         v10,
         *((_QWORD *)&v10 + 1),
         v31,
         *((_QWORD *)&v31 + 1)) )
  {
    v14 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v14 )
      v15 = *((_BYTE *)v14 + 2016) != 0;
    else
      v15 = 0;
    LOBYTE(inByteArray) = v15;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, &inByteArray, 1u);
  }
  LOWORD(inByteArray) = FLog::GetNumSynchronizedVariable();
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 2u);
  FLog::ForEachVariable(clientSFFlagVisitor, context, FastVarType::FASTVARTYPE_SYNC);
  RBX::Network::serializeString((RBX::Network::Client *)((char *)this + 3032), (RBX::Network::NetworkStream *)context);
  v16 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v17 = *(_OWORD *)&v9->address.addr6.sin6_family;
  v29 = *(_OWORD *)((char *)this + 2904);
  v28 = v17;
  if ( (*((unsigned __int8 (__fastcall **)(RakNet::RakPeerInterface *, __int64, __int64, _QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v16->_vptr$RakPeerInterface
        + 88))(
         v16,
         0x40000,
         v18,
         *((_QWORD *)v16->_vptr$RakPeerInterface + 88),
         v19,
         v20,
         v17,
         *((_QWORD *)&v17 + 1),
         v29,
         *((_QWORD *)&v29 + 1)) )
  {
    RBX::Network::NetworkStream::writeBytes(
      (RBX::Network::NetworkStream *)context,
      *(const void **)pubKey,
      *((_DWORD *)pubKey + 2) - *(_QWORD *)pubKey);
  }
  else if ( stru_29FB328.value )
  {
    RBX::throw_runtime_error("PubKeyExchange must be performed");
  }
  if ( v7 )
  {
    inByteArray = dword_499F9C;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
    if ( (dword_499F9C & 0xC) == 0 )
    {
      inByteArray = dword_499F9C;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
    }
    inByteArray = unk_499FA0;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
    if ( (dword_499F9C & 0x50) == 0 )
    {
      inByteArray = dword_499F9C;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
    }
    inByteArray = unk_499FA4;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
    if ( (dword_499F9C & 0xA0) == 0 )
    {
      inByteArray = dword_499F9C;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
    }
    inByteArray = unk_499FB0;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
    if ( (dword_499F9C & 0x900) == 0 )
    {
      inByteArray = dword_499F9C;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
    }
    inByteArray = unk_499FAC;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)context, outByteArray, 4u);
  }
  RBX::Network::Peer::encryptDataPart((RBX::Network::Peer *)this, (RBX::Network::NetworkStream *)context);
  v21 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v22 = *(_DWORD *)(*((_QWORD *)this + 369) + 260LL);
  RakNet::RakNetGUID::RakNetGUID(&v34);
  RakNet::SystemAddress::SystemAddress(&v35);
  v34.g = xmmword_29FB290;
  v34.systemIndex = WORD4(xmmword_29FB290);
  RakNet::SystemAddress::operator=(&v35, v9);
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _DWORD, _DWORD))v21->_vptr$RakPeerInterface
   + 22))(
    v21,
    context,
    v22,
    3,
    0,
    &v34,
    0,
    0);
  context[0] = off_287FE18;
  if ( ptr )
  {
    v27 = ptr;
    operator delete(ptr);
  }
}


// Address: 0xebd3e0 | Name: _ZL19clientSFFlagVisitorRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_RKNS_6vectorIS5_NS3_IS5_EEEESC_Pv
void __fastcall clientSFFlagVisitor(
        const std::string *name,
        const std::string *value,
        const std::vector<std::string> *placeValues,
        const std::vector<std::string> *dataCenterValues,
        void *context)
{
  RBX::Network::serializeString(name, (RBX::Network::NetworkStream *)context);
}


// Address: 0xebd3f0 | Name: _ZN3RBX7Network6Client10sendTicketEv
void __fastcall RBX::Network::Client::sendTicket(RBX::Network::Client *this)
{
  const boost::shared_ptr<RBX::GlobalBasicSettings> *v1; // rax
  char *px; // rbx
  volatile signed __int32 *pi; // r12
  unsigned __int8 *v4; // rbp
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int8 v7; // cl
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rax
  unsigned __int64 i; // r15
  char *v14; // rax
  unsigned __int64 v15; // rsi
  char *v16; // r13
  unsigned __int64 v17; // rsi
  unsigned int v18; // ebp
  int v19; // ebx
  RakNet::RakPeerInterface *v20; // rax
  __m128i v21; // xmm0
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  RBX::DataModel *v25; // rax
  const unsigned __int8 *v26; // rdx
  int v27; // eax
  char v28; // cl
  unsigned int j; // edx
  char v30; // cl
  char v31; // al
  __int64 v32; // rdx
  RakNet::RakPeerInterface *v33; // rbx
  unsigned int v34; // r14d
  __m128i v35; // [rsp+0h] [rbp-248h]
  unsigned __int8 v36[16]; // [rsp+20h] [rbp-228h] BYREF
  void *ptr; // [rsp+30h] [rbp-218h]
  unsigned __int8 outByteArray[4]; // [rsp+3Ch] [rbp-20Ch] BYREF
  double output; // [rsp+40h] [rbp-208h] BYREF
  _QWORD v40[3]; // [rsp+48h] [rbp-200h] BYREF
  void *v41; // [rsp+60h] [rbp-1E8h]
  void *v42; // [rsp+68h] [rbp-1E0h]
  _BYTE v43[16]; // [rsp+88h] [rbp-1C0h] BYREF
  void *v44; // [rsp+98h] [rbp-1B0h]
  __int128 inByteArray; // [rsp+A0h] [rbp-1A8h] BYREF
  int *v46; // [rsp+B0h] [rbp-198h] BYREF
  _QWORD v47[8]; // [rsp+B8h] [rbp-190h] BYREF
  __int128 v48; // [rsp+F8h] [rbp-150h]
  void *v49[2]; // [rsp+108h] [rbp-140h]
  int v50; // [rsp+118h] [rbp-130h]
  _QWORD v51[18]; // [rsp+120h] [rbp-128h] BYREF
  int v52; // [rsp+1B0h] [rbp-98h]
  __m128i v53; // [rsp+1C0h] [rbp-88h] BYREF
  __int128 v54; // [rsp+1D0h] [rbp-78h]
  RakNet::RakNetGUID v55; // [rsp+1E8h] [rbp-60h] BYREF
  RakNet::SystemAddress v56; // [rsp+1F8h] [rbp-50h] BYREF

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v40);
  LOBYTE(inByteArray) = -118;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v40, &inByteArray, 1u);
  RBX::Network::serializeSignedVarint64(*((_QWORD *)this + 365), (RBX::Network::NetworkStream *)v40);
  RBX::Network::serializeString((RBX::Network::Client *)((char *)this + 2928), (RBX::Network::NetworkStream *)v40);
  RBX::Network::serializeString((const std::string *)&xmmword_2A2C880, (RBX::Network::NetworkStream *)v40);
  LODWORD(inByteArray) = *((_DWORD *)this + 718);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v40, outByteArray, 4u);
  v1 = RBX::GlobalBasicSettings::singleton();
  px = (char *)v1->px;
  pi = (volatile signed __int32 *)v1->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  v46 = &off_28751D8;
  v51[0] = &off_2875320;
  inByteArray = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v51, v47);
  v51[17] = 0;
  v52 = -1;
  *(_QWORD *)&inByteArray = &off_28751B0;
  v51[0] = off_2875200;
  v46 = &off_28751D8;
  std::streambuf::basic_streambuf(v47);
  v4 = (unsigned __int8 *)(px + 240);
  v47[0] = &off_28753A8;
  *(_OWORD *)v49 = 0;
  v48 = 0;
  v50 = 24;
  if ( !stru_29FB310.value
    || ((v5 = *v4, (v5 & 1) != 0) ? (v6 = *((_QWORD *)px + 31)) : (v6 = v5 >> 1), v7 = 31, v6 <= 0x22) )
  {
    v7 = 30;
  }
  RBX::Security::encodeVersionKey((__int64)v43, (unsigned __int8 *)dword_29F8308, v7);
  RBX::Network::serializeString((const std::string *)v43, (RBX::Network::NetworkStream *)v40);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v36);
  RBX::Network::serializeString((const std::string *)v36, (RBX::Network::NetworkStream *)v40);
  if ( (v36[0] & 1) != 0 )
    operator delete(ptr);
  *(_OWORD *)v36 = 0;
  ptr = 0;
  *(_WORD *)v36 = 16130;
  v36[2] = 0;
  RBX::Network::serializeString((const std::string *)v36, (RBX::Network::NetworkStream *)v40);
  if ( (v36[0] & 1) != 0 )
    operator delete(ptr);
  if ( !stru_29FB310.value )
    goto LABEL_22;
  v12 = *v4;
  if ( (v12 & 1) == 0 )
  {
    if ( v12 >> 1 < 0x23 )
      goto LABEL_22;
LABEL_18:
    for ( i = 34; i > 3; --i )
    {
      v14 = (char *)std::string::at(v4, i, v8, v9, v10, v11);
      std::ostream::operator<<(&v46, *v14 ^ 0xCAu);
    }
    std::stringbuf::str((__int64)v36, (__int64)v47);
    RBX::Network::serializeString((const std::string *)v36, (RBX::Network::NetworkStream *)v40);
    if ( (v36[0] & 1) != 0 )
      operator delete(ptr);
    goto LABEL_22;
  }
  if ( *((_QWORD *)px + 31) >= 0x23u )
    goto LABEL_18;
LABEL_22:
  v15 = *((unsigned __int8 *)this + 2928);
  if ( (v15 & 1) != 0 )
  {
    v17 = *((_QWORD *)this + 367);
    v16 = (char *)*((_QWORD *)this + 368);
  }
  else
  {
    v16 = (char *)this + 2929;
    v17 = v15 >> 1;
  }
  v18 = XXH32(v16, v17, 1u);
  v19 = __ROL4__(
          1711620320
        - __ROL4__(
            __ROL4__(
              (1980845307 - __ROL4__(1980845307 * __ROL4__(v18 + 1980845307, 25) + 1266942439, 19)) ^ 0xEFF3F3E5,
              15)
          + 2044897002,
            9),
          3)
      ^ 0x76114CFB;
  RBX::Network::serializeUnsignedVarint(v19, (RBX::Network::NetworkStream *)v40);
  if ( GetIsEmulator() )
    RBX::Network::serializeUnsignedVarint(v19 + 195948557, (RBX::Network::NetworkStream *)v40);
  else
    RBX::Network::serializeUnsignedVarint(v19 - 195948557, (RBX::Network::NetworkStream *)v40);
  output = 0.0;
  RBX::Security::performLuaChallenge(
    &output,
    v19,
    v18,
    (RBX::Network::Client *)((char *)this + 3728),
    (const RBX::Instance *)this);
  RBX::Network::serializeSignedVarint((int)output, (RBX::Network::NetworkStream *)v40);
  RBX::Network::serializeString((const std::string *)&xmmword_2A1BF58, (RBX::Network::NetworkStream *)v40);
  *(_DWORD *)v36 = -1073624322;
  RBX::Network::NetworkStream::ReverseBytes(v36, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v40, outByteArray, 4u);
  v20 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v21 = *(__m128i *)((char *)this + 2888);
  v54 = *(_OWORD *)((char *)this + 2904);
  v53 = v21;
  v35 = _mm_load_si128(&v53);
  if ( (*((unsigned __int8 (__fastcall **)(RakNet::RakPeerInterface *, __int64, __int64, _QWORD, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v20->_vptr$RakPeerInterface
        + 88))(
         v20,
         0x2000,
         v22,
         *((_QWORD *)v20->_vptr$RakPeerInterface + 88),
         v23,
         v24,
         v35.m128i_i64[0],
         v35.m128i_i64[1],
         v54,
         *((_QWORD *)&v54 + 1)) )
  {
    v25 = RBX::DataModel::get((RBX::Instance *)this);
    RBX::format(
      (RBX *)v36,
      "%d%d%d%d",
      **((_DWORD **)v25 + 230) - *((_QWORD *)v25 + 230),
      309072547,
      unk_499FA4,
      unk_499FA0);
    std::string::resize(v36, 16, 0);
    if ( (v36[0] & 1) != 0 )
      v26 = (const unsigned __int8 *)ptr;
    else
      v26 = &v36[1];
    RBX::Network::Peer::encryptDataPartWithKey((RBX::Network::Peer *)this, (RBX::Network::NetworkStream *)v40, v26);
    if ( (v36[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    RBX::Network::Peer::encryptDataPart((RBX::Network::Peer *)this, (RBX::Network::NetworkStream *)v40);
  }
  *(_QWORD *)v36 = (char *)&unk_29FF02C + 3229300196LL;
  v27 = *(_DWORD *)qword_29FB340 - qword_29FB340;
  v28 = 31;
  for ( j = 28; !_bittest(&v27, j + 3); j -= 4 )
  {
    if ( _bittest(&v27, j + 2) )
    {
      --v28;
      break;
    }
    if ( _bittest(&v27, j + 1) )
    {
      v28 -= 2;
      break;
    }
    if ( !j )
    {
      v28 = 0;
      break;
    }
    if ( _bittest(&v27, j) )
    {
      v28 = j;
      break;
    }
    v28 -= 4;
  }
  v30 = (2 * (*(_BYTE *)qword_29FB340 - qword_29FB340)) & 6 | unk_29F8390 | (8 * v28);
  v31 = *((_BYTE *)this + 2967);
  v32 = *(_QWORD *)v36;
  *(_DWORD *)(*(_QWORD *)v36 - 3229300196LL) = 1437256755;
  *(_BYTE *)(v32 - 3229300192LL) = v30;
  *(_BYTE *)(v32 - 3229300191LL) = v31;
  v33 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v34 = *(_DWORD *)(*((_QWORD *)this + 369) + 260LL);
  RakNet::RakNetGUID::RakNetGUID(&v55);
  RakNet::SystemAddress::SystemAddress(&v56);
  v55.g = xmmword_29FB290;
  v55.systemIndex = WORD4(xmmword_29FB290);
  RakNet::SystemAddress::operator=(&v56, (const RakNet::SystemAddress *)((char *)this + 2888));
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _DWORD, _DWORD))v33->_vptr$RakPeerInterface
   + 22))(
    v33,
    v40,
    v34,
    3,
    0,
    &v55,
    0,
    0);
  if ( (v43[0] & 1) != 0 )
    operator delete(v44);
  *(_QWORD *)&inByteArray = &off_28751B0;
  v51[0] = off_2875200;
  v46 = &off_28751D8;
  v47[0] = &off_28753A8;
  if ( (v48 & 1) != 0 )
    operator delete(v49[0]);
  std::streambuf::~streambuf(v47);
  std::iostream::~iostream(&inByteArray, off_2875218);
  std::ios::~ios(v51);
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  v40[0] = off_287FE18;
  if ( v41 )
  {
    v42 = v41;
    operator delete(v41);
  }
}


// Address: 0xebdca0 | Name: _ZN3RBX7Network6Client14doLuaChallengeERdii
bool __fastcall RBX::Network::Client::doLuaChallenge(RBX::Network::Client *this, double *result, int a, int b)
{
  return RBX::Security::performLuaChallenge(
           result,
           a,
           b,
           (RBX::Network::Client *)((char *)this + 3728),
           (const RBX::Instance *)this);
}


// Address: 0xebdcc0 | Name: _Z13rakIdToStringi
RBX *__fastcall rakIdToString(RBX *a1, int a2)
{
  char *v2; // rax
  char *v3; // rax
  char *v4; // rax

  if ( a2 <= 147 )
  {
    if ( a2 == 17 )
    {
      *(_OWORD *)a1 = 0;
      *((_QWORD *)a1 + 2) = 0;
      v3 = (char *)operator new(0x20u);
      *((_QWORD *)a1 + 2) = v3;
      *(_OWORD *)a1 = *(_OWORD *)&errorFunction.vtable;
      strcpy(v3, "Connection attempt failed.");
      return a1;
    }
    if ( a2 != 24 )
      goto LABEL_4;
LABEL_7:
    *(_OWORD *)a1 = 0;
    *((_QWORD *)a1 + 2) = 0;
    v2 = (char *)operator new(0x40u);
    *((_QWORD *)a1 + 2) = v2;
    *(_OWORD *)a1 = xmmword_3E7F50;
    strcpy(v2, "Roblox version is out of date. Please uninstall and try again.");
    return a1;
  }
  if ( a2 == 149 )
  {
    *(_OWORD *)a1 = 0;
    *((_QWORD *)a1 + 2) = 0;
    v4 = (char *)operator new(0x50u);
    *((_QWORD *)a1 + 2) = v4;
    *(_OWORD *)a1 = xmmword_3E6530;
    strcpy(v4, "Version not compatible with server. Please uninstall and try again.");
    return a1;
  }
  if ( a2 == 148 )
    goto LABEL_7;
LABEL_4:
  RBX::format(a1, "Network error %d", a2);
  return a1;
}


// Address: 0xebde10 | Name: _ZN3RBX7Network6Client25OnFailedConnectionAttemptEPN6RakNet6PacketENS2_33PI2_FailedConnectionAttemptReasonE
void __fastcall RBX::Network::Client::OnFailedConnectionAttempt(
        RBX::Network::Client *this,
        RakNet::Packet *packet,
        RakNet::PI2_FailedConnectionAttemptReason failedConnectionAttemptReason)
{
  const char *v3; // rdx
  const char *v4; // rcx
  unsigned int v5; // ebx
  char v6; // [rsp+8h] [rbp-70h] BYREF
  int v7; // [rsp+9h] [rbp-6Fh] BYREF
  void *v8; // [rsp+18h] [rbp-60h]
  char v9; // [rsp+20h] [rbp-58h] BYREF
  char v10; // [rsp+21h] [rbp-57h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  _BYTE v12[16]; // [rsp+38h] [rbp-40h] BYREF
  void *v13; // [rsp+48h] [rbp-30h]
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF
  void *v15; // [rsp+60h] [rbp-18h]

  rakIdToString((RBX *)&v6, *packet->data);
  RBX::Network::RakNetAddressToString((RBX::Network *)&v9, &packet->systemAddress, 1, 124);
  if ( (v9 & 1) != 0 )
  {
    v3 = (const char *)ptr;
    if ( (v6 & 1) == 0 )
    {
LABEL_3:
      v4 = (const char *)&v7;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = &v10;
    if ( (v6 & 1) == 0 )
      goto LABEL_3;
  }
  v4 = (const char *)v8;
LABEL_6:
  RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Failed to connect to %s. %s\n", v3, v4);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  RBX::Network::RakNetAddressToString((RBX::Network *)v14, &packet->systemAddress, 1, 124);
  v5 = *packet->data;
  std::string::basic_string(v12, &v6);
  rbx::signal<void ()(std::string,int,std::string)>::operator()((char *)this + 3800, v14, v5, v12);
  if ( (v12[0] & 1) != 0 )
  {
    operator delete(v13);
    if ( (v14[0] & 1) == 0 )
    {
LABEL_10:
      if ( (v6 & 1) == 0 )
        return;
      goto LABEL_11;
    }
  }
  else if ( (v14[0] & 1) == 0 )
  {
    goto LABEL_10;
  }
  operator delete(v15);
  if ( (v6 & 1) == 0 )
    return;
LABEL_11:
  operator delete(v8);
}


// Address: 0xebdfa0 | Name: _ZThn128_N3RBX7Network6Client25OnFailedConnectionAttemptEPN6RakNet6PacketENS2_33PI2_FailedConnectionAttemptReasonE
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnFailedConnectionAttempt(
        RBX::Network::Client *this,
        RakNet::Packet *packet,
        RakNet::PI2_FailedConnectionAttemptReason failedConnectionAttemptReason)
{
  RBX::Network::Client::OnFailedConnectionAttempt(
    (RBX::Network::Client *)((char *)this - 128),
    packet,
    failedConnectionAttemptReason);
}


// Address: 0xebdfb0 | Name: _ZN3RBX7Network6Client29OnReceiveOpenConnectionReply1Ev
void __fastcall RBX::Network::Client::OnReceiveOpenConnectionReply1(RBX::Network::Client *this)
{
  *((_BYTE *)this + 2964) = 1;
}


// Address: 0xebdfc0 | Name: _ZThn128_N3RBX7Network6Client29OnReceiveOpenConnectionReply1Ev
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnReceiveOpenConnectionReply1(RBX::Network::Client *this)
{
  *((_BYTE *)this + 2836) = 1;
}


// Address: 0xebdfd0 | Name: _ZN3RBX7Network6Client29OnReceiveOpenConnectionReply2Ev
void __fastcall RBX::Network::Client::OnReceiveOpenConnectionReply2(RBX::Network::Client *this)
{
  *((_BYTE *)this + 2965) = 1;
}


// Address: 0xebdfe0 | Name: _ZThn128_N3RBX7Network6Client29OnReceiveOpenConnectionReply2Ev
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnReceiveOpenConnectionReply2(RBX::Network::Client *this)
{
  *((_BYTE *)this + 2837) = 1;
}


// Address: 0xebdff0 | Name: _ZN3RBX7Network6Client26OnConnectFirstStageTimeoutEv
void __fastcall RBX::Network::Client::OnConnectFirstStageTimeout(RBX::Network::Client *this)
{
  char *v1; // rax
  __m128i v2; // xmm1
  double v3; // xmm0_8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  size_t v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v12; // r15
  size_t v13; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v14; // rbx
  const char *v15; // rsi
  char v16; // al
  float mlf; // [rsp+Ch] [rbp-FCh]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v18; // [rsp+10h] [rbp-F8h] BYREF
  char v19; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v20[23]; // [rsp+41h] [rbp-C7h] BYREF
  _BYTE k[24]; // [rsp+60h] [rbp-A8h] BYREF
  char v22; // [rsp+78h] [rbp-90h] BYREF
  char v23[7]; // [rsp+79h] [rbp-8Fh] BYREF
  void *v24[2]; // [rsp+80h] [rbp-88h]
  char v25; // [rsp+90h] [rbp-78h] BYREF
  char v26[7]; // [rsp+91h] [rbp-77h] BYREF
  void *v27[2]; // [rsp+98h] [rbp-70h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v28; // [rsp+A8h] [rbp-60h] BYREF

  RBX::Network::Client::reportNetworkMetric(this, "ConnectFailed_Timeout", 1);
  if ( !stru_29FB460.value )
    goto LABEL_35;
  v28.current_ = 0;
  *(_OWORD *)&v28.bucket_count_ = 0x10u;
  v28.mlf_ = 1.0;
  *(_OWORD *)&v28.max_load_ = 0;
  k[23] = 0;
  strcpy(k, "*gameJoinFailureReason");
  v1 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v28,
                 k);
  std::string::assign(v1 + 24, "ConnectTimeOut");
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  *(_OWORD *)v27 = 0;
  v25 = 12;
  strcpy(v26, "client");
  *(_OWORD *)v24 = 0;
  v22 = 12;
  strcpy(v23, "report");
  v20[16] = 0;
  *(_WORD *)&v20[17] = 0;
  *(_DWORD *)&v20[19] = 0;
  v19 = 30;
  strcpy(v20, "GameJoinFailure");
  v18.current_ = 0;
  v2 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)v28.size_, (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = v28.mlf_;
  v3 = floor((*(double *)_mm_shuffle_epi32(v2, 78).m128i_i64 + *(double *)v2.m128i_i64) / v28.mlf_) + 1.0;
  v4 = (unsigned int)(int)v3;
  if ( v3 >= 9.223372036854776e18 )
    v4 = (unsigned int)(int)(v3 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v5 = -1;
  if ( v3 < 1.844674407370955e19 )
    v5 = v4;
  if ( v5 >= 5 )
  {
    v7 = (v5 - 1) | ((v5 - 1) >> 1) | (((v5 - 1) | ((v5 - 1) >> 1)) >> 2);
    v8 = v7 | (v7 >> 4) | ((v7 | (v7 >> 4)) >> 8);
    v6 = (v8 | (v8 >> 16) | ((v8 | (v8 >> 16)) >> 32)) + 1;
  }
  else
  {
    v6 = 4;
  }
  v18.bucket_count_ = v6;
  v18.size_ = 0;
  v18.mlf_ = mlf;
  *(_OWORD *)&v18.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v18,
    &v28);
  RBX::Analytics::EventIngest::setRBXEvent(&v25, &v22, &v19, &v18);
  buckets = v18.buckets_;
  if ( v18.buckets_ )
  {
    if ( v18.size_ )
    {
      bucket_count = v18.bucket_count_;
      next = v18.buckets_[v18.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v18.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v18.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v18.max_load_ = 0;
  }
  if ( (v19 & 1) != 0 )
  {
    operator delete(*(void **)&v20[15]);
    if ( (v22 & 1) == 0 )
    {
LABEL_23:
      if ( (v25 & 1) == 0 )
        goto LABEL_25;
      goto LABEL_24;
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v24[1]);
  if ( (v25 & 1) != 0 )
LABEL_24:
    operator delete(v27[1]);
LABEL_25:
  v12 = v28.buckets_;
  if ( v28.buckets_ )
  {
    if ( v28.size_ )
    {
      v13 = v28.bucket_count_;
      v14 = v28.buckets_[v28.bucket_count_].next_;
      do
      {
        v12[v13] = (boost::unordered::detail::ptr_bucket)v14->next_;
        if ( ((__int64)v14[5].next_ & 1) != 0 )
          operator delete(v14[7].next_);
        if ( ((__int64)v14[2].next_ & 1) != 0 )
          operator delete(v14[4].next_);
        operator delete(v14);
        --v28.size_;
        v14 = v12[v13].next_;
      }
      while ( v14 );
      v12 = v28.buckets_;
    }
    operator delete(v12);
    *(_OWORD *)&v28.max_load_ = 0;
  }
LABEL_35:
  if ( stru_29F54F8.value )
  {
    if ( !*((_BYTE *)this + 2965) )
    {
LABEL_37:
      v15 = "ConnectFailed_Timeout_NoReplies";
LABEL_41:
      RBX::Network::Client::reportNetworkMetric(this, v15, 1);
      return;
    }
LABEL_40:
    v15 = "ConnectFailed_Timeout_FirstAndSecondReplied";
    goto LABEL_41;
  }
  v16 = *((_BYTE *)this + 2965);
  if ( *((_BYTE *)this + 2964) )
  {
    if ( !v16 )
    {
      v15 = "ConnectFailed_Timeout_FirstReplyOnly";
      goto LABEL_41;
    }
    goto LABEL_40;
  }
  if ( !v16 )
    goto LABEL_37;
}


// Address: 0xebe600 | Name: _ZThn128_N3RBX7Network6Client26OnConnectFirstStageTimeoutEv
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnConnectFirstStageTimeout(RBX::Network::Client *this)
{
  RBX::Network::Client::OnConnectFirstStageTimeout((RBX::Network::Client *)((char *)this - 128));
}


// Address: 0xebe610 | Name: _ZN3RBX7Network6Client47OnFailedToIncludeRemoteSystemInRemoteSystemListEv
void __fastcall RBX::Network::Client::OnFailedToIncludeRemoteSystemInRemoteSystemList(RBX::Network::Client *this)
{
  RBX::Network::Client::reportNetworkMetric(this, "ConnectFailed_InternalRakNet", 1);
}


// Address: 0xebe630 | Name: _ZThn128_N3RBX7Network6Client47OnFailedToIncludeRemoteSystemInRemoteSystemListEv
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnFailedToIncludeRemoteSystemInRemoteSystemList(
        RBX::Network::Client *this)
{
  RBX::Network::Client::reportNetworkMetric(
    (RBX::Network::Client *)((char *)this - 128),
    "ConnectFailed_InternalRakNet",
    1);
}


// Address: 0xebe650 | Name: _ZN3RBX7Network6Client35OnTimeoutWaitingForPasswordAcceptedEv
void __fastcall RBX::Network::Client::OnTimeoutWaitingForPasswordAccepted(RBX::Network::Client *this)
{
  RBX::Network::Client::reportNetworkMetric(this, "TimeoutRakNetPassword", 1);
}


// Address: 0xebe670 | Name: _ZThn128_N3RBX7Network6Client35OnTimeoutWaitingForPasswordAcceptedEv
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnTimeoutWaitingForPasswordAccepted(
        RBX::Network::Client *this)
{
  RBX::Network::Client::reportNetworkMetric((RBX::Network::Client *)((char *)this - 128), "TimeoutRakNetPassword", 1);
}


// Address: 0xebe690 | Name: _ZN3RBX7Network6Client32OnReliabilityLayerDeadConnectionEv
void __fastcall RBX::Network::Client::OnReliabilityLayerDeadConnection(RBX::Network::Client *this)
{
  RBX::Network::Client::reportNetworkMetricWithLoadState(this, "LostReliableConnection", 1);
}


// Address: 0xebe6b0 | Name: _ZThn128_N3RBX7Network6Client32OnReliabilityLayerDeadConnectionEv
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnReliabilityLayerDeadConnection(
        RBX::Network::Client *this)
{
  RBX::Network::Client::reportNetworkMetricWithLoadState(
    (RBX::Network::Client *)((char *)this - 128),
    "LostReliableConnection",
    1);
}


// Address: 0xebe6d0 | Name: _ZN3RBX7Network6Client24OnRemoteActiveDisconnectEv
void __fastcall RBX::Network::Client::OnRemoteActiveDisconnect(RBX::Network::Client *this)
{
  RBX::Network::Client::reportNetworkMetricWithLoadState(this, "RemoteActiveDisconnect", 1);
}


// Address: 0xebe6f0 | Name: _ZThn128_N3RBX7Network6Client24OnRemoteActiveDisconnectEv
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnRemoteActiveDisconnect(RBX::Network::Client *this)
{
  RBX::Network::Client::reportNetworkMetricWithLoadState(
    (RBX::Network::Client *)((char *)this - 128),
    "RemoteActiveDisconnect",
    1);
}


// Address: 0xebe710 | Name: _ZNK3RBX7Network6Client21sendPreferedSpawnNameEv
void __fastcall RBX::Network::Client::sendPreferedSpawnName(const RBX::Network::Client *this)
{
  std::string *SpawnName; // rax
  FLog::Channel v2; // bl
  const char *v3; // rdx
  RakNet::RakPeerInterface *v4; // r14
  unsigned int v5; // r15d
  char v6; // [rsp+0h] [rbp-A8h] BYREF
  char sarg; // [rsp+1h] [rbp-A7h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  _QWORD v9[3]; // [rsp+18h] [rbp-90h] BYREF
  void *v10; // [rsp+30h] [rbp-78h]
  void *v11; // [rsp+38h] [rbp-70h]
  RakNet::RakNetGUID v12; // [rsp+58h] [rbp-50h] BYREF
  RakNet::SystemAddress v13; // [rsp+68h] [rbp-40h] BYREF

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v9);
  v6 = -113;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v9, &v6, 1u);
  SpawnName = RBX::TeleportService::GetSpawnName();
  RBX::Network::serializeString(SpawnName, (RBX::Network::NetworkStream *)v9);
  v2 = byte_2A34B40;
  if ( byte_2A34B40 )
  {
    RBX::Network::RakNetAddressToString(
      (RBX::Network *)&v6,
      (const RakNet::SystemAddress *)((char *)this + 2888),
      1,
      124);
    v3 = (v6 & 1) != 0 ? (const char *)ptr : &sarg;
    FLog::FastLogS(v2, "serverId: %s", v3);
    if ( (v6 & 1) != 0 )
      operator delete(ptr);
  }
  v4 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v5 = *(_DWORD *)(*((_QWORD *)this + 369) + 260LL);
  RakNet::RakNetGUID::RakNetGUID(&v12);
  RakNet::SystemAddress::SystemAddress(&v13);
  v12.g = xmmword_29FB290;
  v12.systemIndex = WORD4(xmmword_29FB290);
  RakNet::SystemAddress::operator=(&v13, (const RakNet::SystemAddress *)((char *)this + 2888));
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))v4->_vptr$RakPeerInterface
   + 22))(
    v4,
    v9,
    v5,
    3,
    0,
    &v12,
    0,
    0);
  v9[0] = off_287FE18;
  if ( v10 )
  {
    v11 = v10;
    operator delete(v10);
  }
}


// Address: 0xebe8b0 | Name: _ZN3RBX7Network6Client16HandleConnectionEPN6RakNet6PacketEN5boost10shared_ptrINS_8Security23ReplicatorCryptoContextEEE
void __fastcall RBX::Network::Client::HandleConnection(
        RBX::Network::Client *this,
        RakNet::Packet *packet,
        boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> inContext)
{
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *px; // rbp
  RakNet::RakPeerInterface *v5; // rbp
  unsigned int v6; // r14d
  __int128 *v7; // r13
  RBX::Network::Client *v8; // rax
  RBX::Network::Client *v9; // rbp
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *v12; // rdi
  RakNet::SystemAddress *v13; // rbx
  boost::shared_ptr<RBX::Network::ConcurrentRakPeer>::element_type *v14; // rcx
  boost::detail::sp_counted_base *v15; // rax
  boost::detail::sp_counted_base *pi; // rbp
  RakNet::RakPeerInterface *v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  RakNet::RakPeerInterface *v22; // rax
  __int128 v23; // xmm0
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  RBX::Network::MegaReplicator *v27; // r15
  volatile signed __int32 *v28; // r14
  RBX::Network::Client *v29; // rax
  RBX::Network::Client *v30; // rbp
  __int64 v31; // rbx
  RBX::Reflection::ClassDescriptor *v32; // rax
  RBX::RunService *v33; // rax
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *v34; // rdi
  __int128 *v35; // rsi
  int v36; // eax
  unsigned __int64 v37; // rdx
  boost::detail::sp_counted_base *v38; // rax
  boost::detail::sp_counted_base *v39; // rbp
  soap *v40; // rax
  int v41; // edx
  void *v42; // rcx
  size_t v43; // r8
  const void *v44; // r9
  char *v45; // r12
  volatile signed __int32 *v46; // rbx
  boost::detail::sp_counted_base *v47; // rbx
  void *v48[3]; // [rsp+20h] [rbp-1C8h] BYREF
  RakNet::SystemAddress *input; // [rsp+40h] [rbp-1A8h]
  RBX::Network::MegaReplicator *v50; // [rsp+48h] [rbp-1A0h] BYREF
  volatile signed __int32 *v51; // [rsp+50h] [rbp-198h]
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> context; // [rsp+58h] [rbp-190h] BYREF
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *v53; // [rsp+68h] [rbp-180h]
  _BYTE v54[16]; // [rsp+70h] [rbp-178h] BYREF
  void *v55; // [rsp+80h] [rbp-168h]
  RBX::Network::MegaReplicator *args[3]; // [rsp+88h] [rbp-160h] BYREF
  RBX::Network::Replicator::ReplicatorPeerInfo inByteArray; // [rsp+A0h] [rbp-148h] BYREF
  _QWORD v58[3]; // [rsp+E0h] [rbp-108h] BYREF
  void *v59; // [rsp+F8h] [rbp-F0h]
  void *v60; // [rsp+100h] [rbp-E8h]
  __int128 v61; // [rsp+120h] [rbp-C8h]
  __int128 v62; // [rsp+130h] [rbp-B8h]
  __int128 v63; // [rsp+140h] [rbp-A8h]
  __int128 v64; // [rsp+150h] [rbp-98h]
  RakNet::RakNetGUID v65; // [rsp+168h] [rbp-80h] BYREF
  RakNet::SystemAddress v66; // [rsp+178h] [rbp-70h] BYREF
  RakNet::SystemAddress v67; // [rsp+198h] [rbp-50h] BYREF

  px = inContext.px;
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v58);
  v53 = px;
  input = &packet->systemAddress;
  LOBYTE(inByteArray.remotePeerId.peerId) = -110;
  RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v58, &inByteArray, 1u);
  RBX::Network::serializeSignedVarint64(
    ((unsigned __int64)(RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[1]
                      - LODWORD(RBX::TeleportService::previousPlaceId.storage.px)) << 32)
  | (RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[0]
   - LODWORD(RBX::TeleportService::previousPlaceId.storage.px)),
    (RBX::Network::NetworkStream *)v58);
  v5 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v6 = *(_DWORD *)(*((_QWORD *)this + 369) + 260LL);
  RakNet::RakNetGUID::RakNetGUID(&v65);
  RakNet::SystemAddress::SystemAddress(&v66);
  v7 = (__int128 *)((char *)this + 2888);
  v65.g = xmmword_29FB290;
  v65.systemIndex = WORD4(xmmword_29FB290);
  RakNet::SystemAddress::operator=(&v66, (const RakNet::SystemAddress *)((char *)this + 2888));
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, _DWORD, _DWORD))v5->_vptr$RakPeerInterface
   + 22))(
    v5,
    v58,
    v6,
    3,
    0,
    &v65,
    0,
    0);
  RBX::Network::Client::sendTicket(this);
  RBX::Network::Client::sendPreferedSpawnName(this);
  v8 = (RBX::Network::Client *)*((_QWORD *)this + 11);
  if ( v8 )
  {
    do
    {
      v9 = v8;
      v8 = (RBX::Network::Client *)*((_QWORD *)v8 + 11);
    }
    while ( v8 );
  }
  else
  {
    v9 = this;
  }
  v10 = *((_QWORD *)v9 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v12 = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v9)->px;
  else
    v12 = 0;
  RBX::Workspace::clearTerrain(v12);
  inByteArray.remotePeerId.peerId = -1;
  RakNet::SystemAddress::SystemAddress(&inByteArray.remotePlayerAddress);
  inByteArray.rakPeer = 0;
  v13 = input;
  RakNet::SystemAddress::operator=(&inByteArray.remotePlayerAddress, input);
  v14 = (boost::shared_ptr<RBX::Network::ConcurrentRakPeer>::element_type *)*((_QWORD *)this + 357);
  v15 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 358);
  if ( v15 )
    _InterlockedAdd(&v15->use_count_, 1u);
  inByteArray.rakPeer.px = v14;
  pi = inByteArray.rakPeer.pn.pi_;
  inByteArray.rakPeer.pn.pi_ = v15;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v17 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v18 = *(_OWORD *)&input->address.addr6.sin6_family;
  v64 = *((_OWORD *)&input->address.addr4 + 1);
  v63 = v18;
  inByteArray.capability = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, RakNet::SystemAddress *, __int64, _QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v17->_vptr$RakPeerInterface
                            + 87))(
                             v17,
                             input,
                             v19,
                             *((_QWORD *)v17->_vptr$RakPeerInterface + 87),
                             v20,
                             v21,
                             v18,
                             *((_QWORD *)&v18 + 1),
                             v64,
                             *((_QWORD *)&v64 + 1));
  v22 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v23 = *v7;
  v62 = *(_OWORD *)((char *)this + 2904);
  v61 = v23;
  (*((void (__fastcall **)(RakNet::SystemAddress *, RakNet::RakPeerInterface *, __int64, _QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v22->_vptr$RakPeerInterface
   + 48))(
    &v67,
    v22,
    v24,
    *((_QWORD *)v22->_vptr$RakPeerInterface + 48),
    v25,
    v26,
    v23,
    *((_QWORD *)&v23 + 1),
    v62,
    *((_QWORD *)&v62 + 1));
  args[0] = (RBX::Network::Client *)((char *)this + 3056);
  RBX::Creatable<RBX::Instance>::create<RBX::Network::ClientReplicator,RBX::Network::Replicator::ReplicatorPeerInfo &,RakNet::SystemAddress,RBX::NetworkSettings *&,RBX::Network::MegaReplicator *>(
    &inByteArray,
    &v67,
    (RBX::NetworkSettings **)this + 369,
    args);
  v27 = args[1];
  v28 = (volatile signed __int32 *)args[2];
  if ( v53->_vptr$ReplicatorCryptoContext )
  {
    v29 = (RBX::Network::Client *)*((_QWORD *)this + 11);
    if ( v29 )
    {
      do
      {
        v30 = v29;
        v29 = (RBX::Network::Client *)*((_QWORD *)v29 + 11);
      }
      while ( v29 );
    }
    else
    {
      v30 = this;
    }
    v31 = *((_QWORD *)v30 + 3);
    v32 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v31 + 726) - (unsigned int)*((unsigned __int16 *)v32 + 363) <= *((unsigned __int16 *)v32
                                                                                              + 364) )
      v33 = RBX::ServiceProvider::create<RBX::RunService>(v30);
    else
      v33 = 0;
    v13 = input;
    if ( stru_2A34AD8.value )
    {
      v34 = (boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *)v53->_vptr$ReplicatorCryptoContext;
LABEL_24:
      v35 = &xmmword_29FF508;
LABEL_29:
      (*((void (__fastcall **)(boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *, __int128 *))v34->_vptr$ReplicatorCryptoContext
       + 3))(
        v34,
        v35);
      context.px = (boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *)v53->_vptr$ReplicatorCryptoContext;
      v38 = (boost::detail::sp_counted_base *)v53[1]._vptr$ReplicatorCryptoContext;
      context.pn.pi_ = v38;
      if ( v38 )
        _InterlockedAdd(&v38->use_count_, 1u);
      RBX::Network::Replicator::setCryptoContext(
        v27,
        (boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>)__PAIR128__(v37, &context));
      v39 = context.pn.pi_;
      if ( context.pn.pi_ )
      {
        if ( !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
          if ( !_InterlockedSub(&v39->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
        }
      }
      goto LABEL_35;
    }
    if ( RBX::RunService::isStudio(v33) && (v36 = *((_DWORD *)this + 954), v36 != 2) )
    {
      v34 = (boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *)v53->_vptr$ReplicatorCryptoContext;
      if ( v36 != 1 )
        goto LABEL_24;
    }
    else
    {
      v34 = (boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *)v53->_vptr$ReplicatorCryptoContext;
    }
    v35 = &xmmword_29FF4F0;
    goto LABEL_29;
  }
LABEL_35:
  *((_QWORD *)v27 + 3819) = *((_QWORD *)this + 365);
  RBX::Instance::setAndLockParent((RBX::Instance *)v27, (RBX::Instance *)this);
  strcpy((char *)&v48[2] + 1, "ver");
  BYTE5(v48[2]) = 0;
  HIWORD(v48[2]) = 0;
  strcpy((char *)v48, "&Connected to Se");
  v40 = (soap *)((char *)RBX::DataModel::get((RBX::Instance *)this) + 1984);
  std::string::operator=(v40, (int)v48, v41, v42, v43, v44);
  if ( ((__int64)v48[0] & 1) != 0 )
    operator delete(v48[2]);
  RBX::Network::RakNetAddressToString((RBX::Network *)v54, v13, 1, 124);
  v45 = (char *)this + 3792;
  v50 = v27;
  v51 = v28;
  if ( v28 )
    _InterlockedAdd(v28 + 2, 1u);
  rbx::signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>::operator()(v45, v54, &v50);
  v46 = v51;
  if ( v51 )
  {
    if ( !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
      if ( !_InterlockedSub(v46 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    }
  }
  if ( (v54[0] & 1) != 0 )
    operator delete(v55);
  v47 = inByteArray.rakPeer.pn.pi_;
  if ( inByteArray.rakPeer.pn.pi_ )
  {
    if ( !_InterlockedSub(&inByteArray.rakPeer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
      if ( !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
    }
  }
  v58[0] = off_287FE18;
  if ( v59 )
  {
    v60 = v59;
    operator delete(v59);
  }
  if ( v28 && !_InterlockedSub(v28 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
    if ( !_InterlockedSub(v28 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
  }
}


// Address: 0xebf090 | Name: _ZN3RBX7Network6Client9OnReceiveEPN6RakNet6PacketE
// local variable allocation has failed, the output may be wrong!
RakNet::PluginReceiveResult __fastcall RBX::Network::Client::OnReceive(
        RBX::Network::Client *this,
        RakNet::Packet *packet)
{
  unsigned int v3; // r14d
  signed __int8 v4; // al
  RakNet::PluginReceiveResult v5; // r15d
  const char *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  _QWORD *v9; // rbp
  __int64 v10; // r14
  void **v11; // rbx
  RBX::DataModel *v12; // rax
  __m128i v13; // xmm0
  FLog::Channel v14; // bl
  const char *v15; // rdx
  const char *v16; // rdx
  unsigned int v17; // ebx
  RakNet::RakPeerInterface *v18; // rax
  __m128i v19; // xmm0
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx OVERLAPPED
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> v24; // kr00_16
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> *p_inContext; // rdx
  volatile signed __int32 *pi; // rbx
  __m128i v28; // [rsp+0h] [rbp-1B8h]
  void *v29[2]; // [rsp+20h] [rbp-198h] BYREF
  void *v30; // [rsp+30h] [rbp-188h]
  double sec; // [rsp+38h] [rbp-180h]
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> v32; // [rsp+40h] [rbp-178h] BYREF
  char v33; // [rsp+50h] [rbp-168h] BYREF
  char v34[7]; // [rsp+51h] [rbp-167h] BYREF
  void *v35[2]; // [rsp+58h] [rbp-160h]
  char v36; // [rsp+68h] [rbp-150h] BYREF
  char v37[7]; // [rsp+69h] [rbp-14Fh] BYREF
  void *v38[2]; // [rsp+70h] [rbp-148h]
  __int128 v39; // [rsp+80h] [rbp-138h] BYREF
  void *v40; // [rsp+90h] [rbp-128h]
  char v41[8]; // [rsp+A0h] [rbp-118h] BYREF
  __int128 v42; // [rsp+A8h] [rbp-110h]
  int v43; // [rsp+B8h] [rbp-100h]
  void *v44[2]; // [rsp+C0h] [rbp-F8h]
  double v45; // [rsp+D0h] [rbp-E8h]
  _BYTE v46[16]; // [rsp+D8h] [rbp-E0h] BYREF
  void *ptr; // [rsp+E8h] [rbp-D0h]
  _BYTE v48[16]; // [rsp+F0h] [rbp-C8h] BYREF
  void *v49; // [rsp+100h] [rbp-B8h]
  _BYTE v50[16]; // [rsp+108h] [rbp-B0h] BYREF
  void *v51; // [rsp+118h] [rbp-A0h]
  _BYTE v52[16]; // [rsp+120h] [rbp-98h] BYREF
  void *v53; // [rsp+130h] [rbp-88h]
  _BYTE v54[16]; // [rsp+138h] [rbp-80h] BYREF
  void *v55; // [rsp+148h] [rbp-70h]
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> inContext; // [rsp+150h] [rbp-68h] BYREF
  __m128i v57; // [rsp+160h] [rbp-58h] BYREF
  __int128 v58; // [rsp+170h] [rbp-48h]

  v3 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  v4 = *packet->data;
  v5 = RakNet::PluginReceiveResult::RR_CONTINUE_PROCESSING;
  if ( v4 <= 20 )
  {
    if ( (unsigned __int8)(v4 + 108) < 2u )
    {
      v6 = "SecurityKeyRejected";
      if ( v4 == -108 )
        v6 = "HashRejected";
      RBX::Network::Client::reportNetworkMetric(this, v6, 1);
      RBX::Network::RakNetAddressToString((RBX::Network *)v48, &packet->systemAddress, 1, 124);
      v7 = *packet->data;
      rakIdToString((RBX *)v46, v7);
      rbx::signal<void ()(std::string,int,std::string)>::operator()((char *)this + 3800, v48, v7, v46);
      if ( (v46[0] & 1) != 0 )
        operator delete(ptr);
      v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
      if ( (v48[0] & 1) != 0 )
        operator delete(v49);
      goto LABEL_64;
    }
    if ( v4 != 16 )
      goto LABEL_64;
    RBX::Network::Client::reportNetworkMetric(this, "RakNetPasswordAccepted", 0);
    *((_DWORD *)this + 748) = 2;
    if ( !stru_29FB460.value )
      goto LABEL_29;
    v8 = *((_QWORD *)this + 365);
    if ( v8 <= 0 || (__int64)(v8 % 0x3E8uLL) >= dword_29FB474 )
      goto LABEL_29;
    *(_OWORD *)v38 = 0;
    v36 = 12;
    strcpy(v37, "client");
    *(_OWORD *)v35 = 0;
    v33 = 12;
    strcpy(v34, "report");
    v40 = operator new(0x20u);
    v39 = *(_OWORD *)&userJoinData.vtable;
    strcpy((char *)v40, "GameServerConnectSuccess");
    v41[0] = 0;
    v42 = 0x10u;
    v43 = 1065353216;
    *(_OWORD *)v44 = 0;
    RBX::Analytics::EventIngest::setRBXEvent(&v36, &v33, &v39, v41);
    v9 = v44[1];
    if ( v44[1] )
    {
      if ( *((_QWORD *)&v42 + 1) )
      {
        LODWORD(sec) = v3;
        v10 = v42;
        v11 = (void **)*((_QWORD *)v44[1] + v42);
        do
        {
          v9[v10] = *v11;
          if ( ((_BYTE)v11[5] & 1) != 0 )
            operator delete(v11[7]);
          if ( ((_BYTE)v11[2] & 1) != 0 )
            operator delete(v11[4]);
          operator delete(v11);
          --*((_QWORD *)&v42 + 1);
          v11 = (void **)v9[v10];
        }
        while ( v11 );
        v9 = v44[1];
        v3 = LODWORD(sec);
      }
      operator delete(v9);
      *(_OWORD *)v44 = 0;
    }
    if ( (v39 & 1) != 0 )
    {
      operator delete(v40);
      if ( (v33 & 1) == 0 )
      {
LABEL_27:
        if ( (v36 & 1) == 0 )
          goto LABEL_29;
        goto LABEL_28;
      }
    }
    else if ( (v33 & 1) == 0 )
    {
      goto LABEL_27;
    }
    operator delete(v35[1]);
    if ( (v36 & 1) == 0 )
    {
LABEL_29:
      sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      v45 = *((double *)RBX::DataModel::get((RBX::Instance *)this) + 172);
      v12 = RBX::DataModel::get((RBX::Instance *)this);
      v13 = (__m128i)*(unsigned __int64 *)&sec;
      *(double *)v13.m128i_i64 = sec - v45;
      *(float *)v13.m128i_i32 = sec - v45;
      *((_DWORD *)v12 + 347) = _mm_cvtsi128_si32(v13);
      v14 = byte_2870CA0;
      if ( byte_2870CA0 )
      {
        RBX::Network::RakNetAddressToString((RBX::Network *)v29, &packet->systemAddress, 1, 124);
        v15 = ((__int64)v29[0] & 1) != 0 ? (const char *)v30 : (char *)v29 + 1;
        FLog::FastLogFormatted(v14, "Connection accepted from %s", v15);
        if ( ((__int64)v29[0] & 1) != 0 )
          operator delete(v30);
      }
      RakNet::SystemAddress::operator=((RakNet::SystemAddress *)((char *)this + 2888), &packet->systemAddress);
      v18 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
      v19 = *(__m128i *)((char *)this + 2888);
      v58 = *(_OWORD *)((char *)this + 2904);
      v57 = v19;
      v28 = _mm_load_si128(&v57);
      if ( (*((unsigned __int8 (__fastcall **)(RakNet::RakPeerInterface *, __int64, __int64, _QWORD, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v18->_vptr$RakPeerInterface
            + 88))(
             v18,
             0x40000,
             v20,
             *((_QWORD *)v18->_vptr$RakPeerInterface + 88),
             v21,
             v22,
             v28.m128i_i64[0],
             v28.m128i_i64[1],
             v58,
             *((_QWORD *)&v58 + 1)) )
      {
        (*(void (__fastcall **)(boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> *, _QWORD, _QWORD))(**((_QWORD **)this + 464) + 16LL))(
          &v32,
          *((_QWORD *)this + 464),
          0);
        *(_OWORD *)v29 = 0;
        v30 = 0;
        if ( v32.px )
          (*((void (__fastcall **)(boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *, void **))v32.px->_vptr$ReplicatorCryptoContext
           + 2))(
            v32.px,
            v29);
      }
      else
      {
        v32 = 0;
        *(_OWORD *)v29 = 0;
        v30 = 0;
      }
      RBX::Network::Client::sendVersionInfo(this, (const std::vector<unsigned char> *)v29);
      v24 = v32;
      inContext = v32;
      if ( v32.pn.pi_ )
        _InterlockedAdd(&v32.pn.pi_->use_count_, 1u);
      p_inContext = &inContext;
      RBX::Network::Client::HandleConnection(
        this,
        packet,
        *(boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> *)(&v23 - 1));
      if ( v24.pn.pi_ )
      {
        if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24.pn.pi_->_vptr$sp_counted_base + 2))(v24.pn.pi_);
          if ( !_InterlockedSub(&v24.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24.pn.pi_->_vptr$sp_counted_base + 3))(v24.pn.pi_);
        }
      }
      if ( v29[0] )
      {
        v29[1] = v29[0];
        operator delete(v29[0]);
      }
      pi = (volatile signed __int32 *)v32.pn.pi_;
      if ( v32.pn.pi_ )
      {
        if ( !_InterlockedSub(&v32.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
          if ( !_InterlockedSub(pi + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        }
      }
      goto LABEL_64;
    }
LABEL_28:
    operator delete(v38[1]);
    goto LABEL_29;
  }
  if ( (unsigned __int8)(v4 - 21) >= 2u )
  {
    if ( v4 == 24 )
    {
      RBX::Network::Client::reportNetworkMetric(this, "RakNetPasswordRejected", 1);
      RBX::Network::RakNetAddressToString((RBX::Network *)v29, &packet->systemAddress, 1, 124);
      if ( ((__int64)v29[0] & 1) != 0 )
        v16 = (const char *)v30;
      else
        v16 = (char *)v29 + 1;
      RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Invalid password from %s", v16);
      if ( ((__int64)v29[0] & 1) != 0 )
        operator delete(v30);
      RBX::Network::RakNetAddressToString((RBX::Network *)v54, &packet->systemAddress, 1, 124);
      v17 = *packet->data;
      rakIdToString((RBX *)v52, v17);
      rbx::signal<void ()(std::string,int,std::string)>::operator()((char *)this + 3800, v54, v17, v52);
      if ( (v52[0] & 1) != 0 )
        operator delete(v53);
      if ( (v54[0] & 1) != 0 )
        operator delete(v55);
      v5 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
      if ( !stru_29FB2F8.value )
      {
        RBX::Network::RakNetAddressToString((RBX::Network *)v50, &packet->systemAddress, 1, 124);
        rbx::signal<void ()(std::string)>::operator()((char *)this + 3808, v50);
        if ( (v50[0] & 1) != 0 )
          operator delete(v51);
      }
    }
  }
  else
  {
    RakNet::SystemAddress::operator=((RakNet::SystemAddress *)((char *)this + 2888), &stru_29FB270);
  }
LABEL_64:
  RBX::Memory::setCurrentCategory(v3);
  return v5;
}


// Address: 0xebfa30 | Name: _ZThn128_N3RBX7Network6Client9OnReceiveEPN6RakNet6PacketE
void __fastcall `non-virtual thunk to'RBX::Network::Client::OnReceive(
        RBX::Network::Client *this,
        RakNet::Packet *packet)
{
  RBX::Network::Client::OnReceive((RBX::Network::Client *)((char *)this - 128), packet);
}


// Address: 0xebfa40 | Name: _ZNK3RBX7Network6Client12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Network::Client::askSetParent(const RBX::Network::Client *this, const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent((const RBX::Instance *)this, instance);
}


// Address: 0xebfa80 | Name: _ZNK3RBX7Network6Client15verifySetParentEPKNS_8InstanceE
// attributes: thunk
void __fastcall RBX::Network::Client::verifySetParent(const RBX::Network::Client *this, const RBX::Instance *instance)
{
  RBX::Service::verifySetParent2((const RBX::Instance *)this, instance);
}


// Address: 0xec3ae0 | Name: _GLOBAL__sub_I_Client.cpp
void __cdecl GLOBAL__sub_I_Client_cpp()
{
  _DWORD *v0; // rax
  __int64 v1; // r9
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  unsigned __int64 v3; // [rsp+20h] [rbp-38h]
  __int64 v4; // [rsp+30h] [rbp-28h]

  qword_29FB240 = (__int64)boost::system::generic_category();
  qword_29FB248 = (__int64)boost::system::generic_category();
  qword_29FB250 = (__int64)boost::system::system_category();
  qword_29FB258 = 0x400000004LL;
  dword_29FB260 = 4;
  qword_29FB264 = 0x600000006LL;
  dword_29FB26C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FB270);
  *(_QWORD *)&xmmword_29FB290 = -1;
  WORD4(xmmword_29FB290) = -1;
  xmmword_29FB2A0 = 0;
  qword_29FB2B0 = 0;
  qword_29FB2B0 = (__int64)operator new(0x30u);
  xmmword_29FB2A0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FB2B0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FB2A0, &dso_handle);
  stru_29FB2B8.value = 0;
  stru_29FB2B8.name = "UseUNSPEC1";
  dword_29FB2C8 = FLog::RegisterFlag("UseUNSPEC1", &stru_29FB2B8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB2D0 = FLog::RegisterInt(
                    "DebugClientNetworkUnthrottledGAForDatacenterId",
                    &dword_29FB2CC,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29FB2D8.value = 0;
  stru_29FB2D8.name = "DebugClientNetworkPerPlaceMetrics";
  dword_29FB2E8 = FLog::RegisterFlag(
                    "DebugClientNetworkPerPlaceMetrics",
                    &stru_29FB2D8,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_29FB2F0 = FLog::RegisterInt(
                    "ClientNetworkInfluxHundredthsPercentage",
                    &dword_29FB2EC,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB2F4 = FLog::RegisterInt("TeamCreateTimeOutInSec", &dword_284ACE0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB2F8.value = 0;
  stru_29FB2F8.name = "DeprecateConnectionRejected";
  dword_29FB308 = FLog::RegisterFlag("DeprecateConnectionRejected", &stru_29FB2F8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB310.value = 0;
  stru_29FB310.name = "CLI120342";
  dword_29FB320 = FLog::RegisterFlag("CLI120342", &stru_29FB310, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB328.value = 0;
  stru_29FB328.name = "DebugForcePubKeyExchange";
  dword_29FB338 = FLog::RegisterFlag("DebugForcePubKeyExchange", &stru_29FB328, FastVarType::FASTVARTYPE_DYNAMIC);
  v0 = operator new(8u);
  *v0 = (_DWORD)v0;
  v0[1] = (_DWORD)v0;
  qword_29FB340 = (__int64)v0;
  __cxa_atexit((void (*)(void *))RBX::HeapValue<unsigned long,0>::~HeapValue, &qword_29FB340, &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flags.flags = v4;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v3;
  RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Network::Client>(
    &RBX::Network::Client::prop_Ticket,
    "Ticket",
    "Authentication",
    (std::string *)&inputbuff.encodingTable[180].bitLength,
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &RBX::Network::Client::prop_Ticket,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::Network::Client,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::Network::Client::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Network::Client,void (std::string,boost::shared_ptr<RBX::Instance>),rbx::signal<void (std::string,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (std::string,boost::shared_ptr<RBX::Instance>)> RBX::Network::Client::*> *)&event_ConnectionAccepted,
    (rbx::signal<void (std::string,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[234].bitLength,
    "ConnectionAccepted",
    "peer",
    "replicator",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_ConnectionAccepted,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::Network::Client,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Network::Client::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Network::Client,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Network::Client::*> *)&event_ConnectionRejected,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[235].bitLength,
    "ConnectionRejected",
    "peer",
    RBX::Security::Permissions::None,
    v1,
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_ConnectionRejected,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::Network::Client,void ()(std::string,int,std::string),rbx::signal<void ()(std::string,int,std::string)>,rbx::signal<void ()(std::string,int,std::string)> RBX::Network::Client::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Network::Client,void (std::string,int,std::string),rbx::signal<void (std::string,int,std::string)>,rbx::signal<void (std::string,int,std::string)> RBX::Network::Client::*> *)&event_ConnectionFailed,
    (rbx::signal<void (std::string,int,std::string)> *)&inputbuff.encodingTable[235],
    "ConnectionFailed",
    "peer",
    "code",
    "reason",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_ConnectionFailed,
    &dso_handle);
}


