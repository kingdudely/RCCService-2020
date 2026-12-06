// Address: 0xfc3cb0 | Name: _ZN3RBX7Network6Server14getClientCountEv
int __fastcall RBX::Network::Server::getClientCount(RBX::Network::Server *this)
{
  __int64 **v1; // rax
  int v2; // r15d
  __int64 *v3; // rbx
  __int64 *v4; // r12
  __int64 v5; // rbp
  volatile signed __int32 *v6; // r14
  __int64 v7; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // r14

  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can not call server, client is present.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v1 = (__int64 **)*((_QWORD *)this + 9);
  v2 = 0;
  if ( v1 )
  {
    v3 = *v1;
    v4 = v1[1];
    if ( *v1 != v4 )
    {
      v2 = 0;
      while ( 1 )
      {
        v5 = *v3;
        v6 = (volatile signed __int32 *)v3[1];
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        if ( v5 )
          break;
        v5 = 0;
        if ( v6 )
          goto LABEL_11;
LABEL_15:
        v2 -= (v5 == 0) - 1;
        v3 += 2;
        if ( v3 == v4 )
          return v2;
      }
      v7 = *(_QWORD *)(v5 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v5 = 0;
      if ( !v6 )
        goto LABEL_15;
LABEL_11:
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
      goto LABEL_15;
    }
  }
  return v2;
}


// Address: 0xfc3e30 | Name: _ZN3RBX7Network6Server23registerDynLuaChallengeENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEl
void __fastcall RBX::Network::Server::registerDynLuaChallenge(RBX::Network::Server *this, std::string *source, int a3)
{
  const char *v4; // rcx
  __int64 v5; // rax
  int v6; // [rsp+0h] [rbp-78h]
  RBX::SharedString sourcea; // [rsp+8h] [rbp-70h] BYREF
  __int128 result; // [rsp+10h] [rbp-68h] BYREF
  void *v9; // [rsp+20h] [rbp-58h]
  char v10; // [rsp+28h] [rbp-50h]
  void *ptr; // [rsp+38h] [rbp-40h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v12; // [rsp+40h] [rbp-38h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v13; // [rsp+48h] [rbp-30h] BYREF

  if ( *((int *)this + 1048) < 0 )
  {
    RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)&result, source, v6, sourcea.flyweight.h.h);
    RBX::ProtectedString::operator=((RBX::Network::Server *)((char *)this + 4128), (RBX::ProtectedString *)&result);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v13);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v12);
    if ( (v10 & 1) != 0 )
      operator delete(ptr);
    if ( (result & 1) != 0 )
      operator delete(v9);
    if ( unk_4C24D4 )
    {
      RBX::SharedString::SharedString(&sourcea);
      std::string::basic_string(&result, source);
      RBX::SharedString::setContents(&sourcea, (std::string *)&result);
      *((_DWORD *)this + 1048) = RBX::Network::Server::registerLegalSharedScript(this, &sourcea);
      if ( (result & 1) != 0 )
        operator delete(v9);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&sourcea.flyweight.h);
    }
    else
    {
      *((_DWORD *)this + 1048) = RBX::Network::Server::registerLegalScript(this, source);
    }
    *((_DWORD *)this + 1049) = a3;
    RBX::Network::Server::doDynLuaChallenge(this, (double *)&result, 0xFFFFFFFF, 0xFFFFFFFF);
    v4 = "DynLua-InitPass";
    if ( *((_DWORD *)this + 1048) == -1 )
      v4 = "DynLua-InitFail";
    result = 0;
    v9 = 0;
    LOBYTE(result) = 30;
    v5 = *(_QWORD *)v4;
    *((_QWORD *)&result + 1) = *(_QWORD *)(v4 + 7);
    *(_QWORD *)((char *)&result + 1) = v5;
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&result, 1, 0);
    if ( (result & 1) != 0 )
      operator delete(v9);
  }
}


// Address: 0xfc4050 | Name: _ZL16createReplicatorN3RBX7Network10Replicator18ReplicatorPeerInfoEPNS0_6ServerEPNS_15NetworkSettingsE
RBX::Network::Server *__fastcall createReplicator(
        RBX::Network::Server *server,
        RBX::Network::Replicator::ReplicatorPeerInfo *networkSettings,
        RBX::Network::Server *a3,
        RBX::NetworkSettings *a4)
{
  RBX::NetworkSettings *v5; // [rsp+0h] [rbp-18h] BYREF
  RBX::Network::Server *args; // [rsp+8h] [rbp-10h] BYREF

  args = a3;
  v5 = a4;
  RBX::Creatable<RBX::Instance>::create<RBX::Network::ServerReplicator,RBX::Network::Replicator::ReplicatorPeerInfo &,RBX::Network::Server *&,RBX::NetworkSettings *&>(
    networkSettings,
    &args,
    &v5);
  return server;
}


// Address: 0xfc4080 | Name: _ZN3RBX7Network22RomarkPhaseTrackingJobC2EN5boost10shared_ptrINS_9DataModelEEERNS0_14MegaReplicatorE
void __fastcall RBX::Network::RomarkPhaseTrackingJob::RomarkPhaseTrackingJob(
        RBX::Network::RomarkPhaseTrackingJob *this,
        boost::shared_ptr<RBX::DataModel> dm,
        RBX::Network::MegaReplicator *megaReplicator)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v4; // rcx
  boost::detail::sp_counted_base *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *v7; // rbx
  __int64 v8; // rax
  RBX::JobPriority v9; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+8h] [rbp-30h] BYREF

  pi = dm.pn.pi_;
  v4 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)dm.px + 128LL);
  if ( !*(_QWORD *)dm.px )
    v4 = 0;
  arbiter.px = v4;
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)dm.px + 1);
  arbiter.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(byte_9 + 1);
  RBX::DataModelJob::DataModelJob(this, "Romark Phase Tracking Job", Write, 0, v6, v9);
  v7 = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  *(_QWORD *)this = off_2888810;
  *((_QWORD *)this + 58) = *(_QWORD *)dm.px;
  v8 = *((_QWORD *)dm.px + 1);
  *((_QWORD *)this + 59) = v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 12), 1u);
  *((_QWORD *)this + 60) = pi;
  *((_DWORD *)this + 122) = (_DWORD)&loc_1010101;
}


// Address: 0xfc41a0 | Name: _ZN3RBX7Network22RomarkPhaseTrackingJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::RomarkPhaseTrackingJob::stepDataModelJob(
        RBX::Network::RomarkPhaseTrackingJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::TaskSchedulerStepResult v2; // ebp
  volatile signed __int32 *v3; // r12
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::DataModel *v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // r14
  int i; // ebx
  int NumPlayers; // eax

  v2 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( stru_29FFA78.value )
  {
    if ( *((_BYTE *)this + 490) || *((_BYTE *)this + 491) )
    {
      v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
      if ( v3 )
      {
        v4 = *((_DWORD *)v3 + 2);
        while ( v4 )
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
          if ( v5 == v4 )
          {
            v6 = (RBX::DataModel *)*((_QWORD *)this + 58);
            if ( v6 )
            {
              v7 = *((_QWORD *)this + 60);
              v8 = *(_QWORD *)(v7 + 232);
              v9 = *(_QWORD *)(v7 + 240);
              for ( i = 0; v9 != v8; v8 += 8 )
              {
                if ( *((_BYTE *)this + 488) )
                {
                  *((_BYTE *)this + 488) = 0;
                  stats = (const RBX::TaskScheduler::Job::Stats *)(&dword_0 + 2);
                  RBX::DataModel::romarkPhaseChanged(v6, RBX::DataModel::RomarkServerPhase::PureJoin);
                }
                if ( *((_BYTE *)this + 489) && *(_BYTE *)(*(_QWORD *)v8 + 7212LL) )
                {
                  *((_BYTE *)this + 489) = 0;
                  stats = (const RBX::TaskScheduler::Job::Stats *)(&dword_0 + 3);
                  RBX::DataModel::romarkPhaseChanged(v6, RBX::DataModel::RomarkServerPhase::JoinStream);
                }
                i += *(unsigned __int8 *)(*(_QWORD *)v8 + 7213LL);
              }
              NumPlayers = RBX::DataModel::getNumPlayers(v6);
              v2 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
              if ( *((_BYTE *)this + 490) && NumPlayers >= dword_29FFA8C )
              {
                *((_BYTE *)this + 490) = 0;
                stats = (const RBX::TaskScheduler::Job::Stats *)&instanceIdentifier;
                RBX::DataModel::romarkPhaseChanged(v6, RBX::DataModel::RomarkServerPhase::PureStream);
              }
              if ( *((_BYTE *)this + 491) && i >= dword_29FFA94 )
              {
                *((_BYTE *)this + 491) = 0;
                stats = (const RBX::TaskScheduler::Job::Stats *)&byte_5;
                RBX::DataModel::romarkPhaseChanged(v6, RBX::DataModel::RomarkServerPhase::Steady);
              }
            }
            if ( !_InterlockedSub(v3 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)v3 + 16LL))(
                v3,
                stats);
              if ( !_InterlockedSub(v3 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
            }
            return v2;
          }
        }
      }
    }
    else
    {
      return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
    }
  }
  return v2;
}


// Address: 0xfc4370 | Name: _ZN3RBX7Network6ServerC2Ev
void __fastcall RBX::Network::Server::Server(RBX::Network::Server *this)
{
  const boost::unordered::detail::false_type *v2; // rdx
  __int64 v3; // rax
  const boost::unordered::detail::false_type *v4; // rcx
  __int64 v5; // rsi
  const boost::unordered::detail::false_type *v6; // rcx
  const boost::unordered::detail::false_type *v7; // rsi
  __int64 v8; // rdx
  const boost::unordered::detail::false_type *v9; // rsi
  __int64 v10; // rdi
  const boost::unordered::detail::false_type *v11; // rdx
  RBX::Security::Identity identity; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]

  RBX::Network::Peer::Peer((RBX::Network::Peer *)this);
  *(_QWORD *)this = &off_2888D78;
  *((_QWORD *)this + 16) = off_2888EC0;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_BYTE *)this + 2876) = 1;
  *(_QWORD *)this = off_2888850;
  *((_QWORD *)this + 16) = off_28889A0;
  *((_QWORD *)this + 360) = 0x200000000LL;
  *(_OWORD *)((char *)this + 2920) = 0;
  *(_OWORD *)((char *)this + 2904) = 0;
  *(_OWORD *)((char *)this + 2888) = 0;
  *((_DWORD *)this + 734) = 0;
  RBX::Network::MegaReplicator::MegaReplicator((RBX::Network::Server *)((char *)this + 2944), 1, this);
  *((_OWORD *)this + 226) = 0;
  *((_OWORD *)this + 225) = 0;
  *((_WORD *)this + 1816) = 0;
  *((_QWORD *)this + 455) = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
  *((_DWORD *)this + 912) = 0;
  *((_QWORD *)this + 457) = 0xBFF0000000000000LL;
  *(_OWORD *)((char *)this + 3673) = 0;
  *((_OWORD *)this + 229) = 0;
  *((_OWORD *)this + 231) = 0x10u;
  *((_DWORD *)this + 928) = 1065353216;
  *(_OWORD *)((char *)this + 3720) = 0;
  *((_BYTE *)this + 3736) = 0;
  *((_OWORD *)this + 234) = 0x10u;
  *((_DWORD *)this + 940) = 1065353216;
  *(_OWORD *)((char *)this + 3768) = 0;
  *((_BYTE *)this + 3784) = 0;
  *((_OWORD *)this + 237) = 0x10u;
  *((_DWORD *)this + 952) = 1065353216;
  *(_OWORD *)((char *)this + 3816) = 0;
  *((_BYTE *)this + 3832) = 0;
  *((_OWORD *)this + 240) = 0x10u;
  *((_DWORD *)this + 964) = 1065353216;
  *(_OWORD *)((char *)this + 3864) = 0;
  boost::mutex::mutex((boost::mutex *)this + 97);
  *((_BYTE *)this + 3920) = 0;
  v2 = &stru_495510;
  v3 = 38;
  do
  {
    v4 = v2;
    v5 = v3 + ~(v3 / 2);
    if ( *(_QWORD *)&v2[8 * (v3 / 2)].gap0 >= 0xBu )
      v5 = v3 / 2;
    v2 += 8 * (v3 / 2) + 8;
    if ( *(_QWORD *)&v4[8 * (v3 / 2)].gap0 >= 0xBu )
      v2 = v4;
    v3 = v5;
  }
  while ( v5 );
  v6 = &stru_495510;
  v7 = v2 - 8;
  if ( v2 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v7 = v2;
  *((_QWORD *)this + 491) = *(_QWORD *)&v7->gap0;
  *((_QWORD *)this + 492) = 0;
  *((_DWORD *)this + 986) = 1065353216;
  *((_OWORD *)this + 247) = 0;
  *((_BYTE *)this + 3968) = 0;
  v8 = 38;
  do
  {
    v9 = v6;
    v10 = v8 + ~(v8 / 2);
    if ( *(_QWORD *)&v6[8 * (v8 / 2)].gap0 >= 0xBu )
      v10 = v8 / 2;
    v6 += 8 * (v8 / 2) + 8;
    if ( *(_QWORD *)&v9[8 * (v8 / 2)].gap0 >= 0xBu )
      v6 = v9;
    v8 = v10;
  }
  while ( v10 );
  v11 = v6 - 8;
  if ( v6 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v11 = v6;
  *((_QWORD *)this + 497) = *(_QWORD *)&v11->gap0;
  *((_QWORD *)this + 498) = 0;
  *((_DWORD *)this + 998) = 1065353216;
  *((_OWORD *)this + 253) = 0;
  *(_OWORD *)((char *)this + 4028) = 0;
  *((_OWORD *)this + 251) = 0;
  *((_OWORD *)this + 250) = 0;
  RBX::ProtectedString::ProtectedString((RBX::Network::Server *)((char *)this + 4064));
  RBX::ProtectedString::ProtectedString((RBX::Network::Server *)((char *)this + 4128));
  *((_DWORD *)this + 1048) = -1;
  *((_OWORD *)this + 263) = 0;
  *((_QWORD *)this + 525) = (char *)this + 4208;
  *(_OWORD *)((char *)this + 4232) = 0;
  *((_QWORD *)this + 528) = (char *)this + 4232;
  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxEngine) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxEngine,
      "create a NetworkServer");
  ptr = 0;
  LOBYTE(identity.type) = 26;
  strcpy((char *)&identity.type + 1, "NetworkServer");
  HIBYTE(identity.assetId) = 0;
  (*(void (__fastcall **)(RBX::Network::Server *, RBX::Security::Identity *))(*(_QWORD *)this + 112LL))(this, &identity);
  if ( (identity.type & 1) != 0 )
    operator delete(ptr);
  if ( unk_4C24D4 )
  {
    RBX::SharedString::SharedString((RBX::SharedString *)&identity);
    RBX::Network::Server::registerLegalSharedScript(this, (const RBX::SharedString *)&identity);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&identity);
    RBX::SharedString::SharedString((RBX::SharedString *)&identity);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::SharedString const,int>>,RBX::SharedString,int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>>>::operator[](
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::SharedString,int> >,RBX::SharedString,int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > > *)((char *)this + 3832),
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::SharedString,int> >,RBX::SharedString,int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > >::key_type *)&identity)->second = 0;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&identity);
  }
  else
  {
    identity = 0;
    ptr = 0;
    RBX::Network::Server::registerLegalScript(this, (const std::string *)&identity);
    if ( (identity.type & 1) != 0 )
      operator delete(ptr);
    identity = 0;
    ptr = 0;
    *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 3736),
                  &identity)
    + 6) = 0;
    if ( (identity.type & 1) != 0 )
      operator delete(ptr);
  }
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "NetworkServer:Create", 0);
}


// Address: 0xfc4de0 | Name: _ZN3RBX7Network6Server25registerLegalSharedScriptERKNS_12SharedStringE
int32_t __fastcall RBX::Network::Server::registerLegalSharedScript(
        RBX::Network::Server *this,
        const RBX::SharedString *source)
{
  size_t v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rbp
  __int64 v5; // r15
  const RBX::SharedString **v6; // rax
  const RBX::SharedString *v7; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v12; // rcx
  __int64 v13; // r12
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v14; // rax
  __int64 v15; // rcx
  FLog::Channel v16; // bl
  const std::string *Contents; // rax
  const char *v18; // rax
  const RBX::SharedString *v19; // rbx
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  int v23; // r9d
  int v24; // eax
  int v25; // ecx
  int v26; // r8d
  int v27; // r9d
  unsigned __int64 v28; // rax
  unsigned __int64 v30; // r15
  int v31[4]; // [rsp+0h] [rbp-78h] BYREF
  void *v32[4]; // [rsp+10h] [rbp-68h] BYREF
  RBX::SharedString v33[2]; // [rsp+30h] [rbp-48h] BYREF

  v2 = RBX::hash_value(source);
  if ( !*((_QWORD *)this + 475)
    || (v3 = 265 * ((~v2 + (v2 << 21)) ^ ((~v2 + (v2 << 21)) >> 24)),
        v4 = 2147483649u * ((21 * (v3 ^ (v3 >> 14))) ^ ((21 * (v3 ^ (v3 >> 14))) >> 28)),
        v5 = v4 & (*((_QWORD *)this + 474) - 1LL),
        (v6 = *(const RBX::SharedString ***)(*((_QWORD *)this + 478) + 8 * v5)) == 0)
    || (v7 = *v6) == 0 )
  {
LABEL_9:
    v9 = *((_QWORD *)this + 459) - *((_QWORD *)this + 458);
    *(_OWORD *)&v33[0].flyweight.h.h = 0;
    memset(v32, 0, sizeof(v32));
    *(_OWORD *)v31 = 0;
    RBX::SharedString::SharedString(v33);
    RBX::SharedString::SharedString(&v33[1]);
    v10 = *((_QWORD *)this + 459);
    if ( v10 >= *((_QWORD *)this + 460) )
    {
      std::vector<RBX::Network::Server::LegalScript>::__push_back_slow_path<RBX::Network::Server::LegalScript>(
        (RBX::Network::Server *)((char *)this + 3664),
        (RBX::Network::Server::LegalScript *)v31);
    }
    else
    {
      *(void **)(v10 + 16) = v32[0];
      *(_OWORD *)v10 = *(_OWORD *)v31;
      *(_OWORD *)v31 = 0;
      v32[0] = 0;
      *(void **)(v10 + 40) = v32[3];
      *(_OWORD *)(v10 + 24) = *(_OWORD *)&v32[1];
      memset(&v32[1], 0, 24);
      h = v33[0].flyweight.h.h;
      *(RBX::SharedString *)(v10 + 48) = v33[0];
      _InterlockedExchangeAdd((volatile signed __int32 *)h + 10, 1u);
      v12 = v33[1].flyweight.h.h;
      *(RBX::SharedString *)(v10 + 56) = v33[1];
      _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 10, 1u);
      *((_QWORD *)this + 459) += 64LL;
    }
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v33[1].flyweight.h);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v33[0].flyweight.h);
    if ( ((__int64)v32[1] & 1) != 0 )
      operator delete(v32[3]);
    if ( (v31[0] & 1) != 0 )
      operator delete(v32[0]);
    v13 = *((_QWORD *)this + 459);
    v14 = source->flyweight.h.h;
    _InterlockedExchangeAdd((volatile signed __int32 *)source->flyweight.h.h + 10, 1u);
    v15 = *(_QWORD *)(v13 - 16);
    *(_QWORD *)(v13 - 16) = v14;
    *(_QWORD *)v31 = v15;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v31);
    if ( *((_DWORD *)this + 734) == 1 )
    {
      v16 = byte_29FF9BC;
      if ( byte_29FF9BC )
      {
        Contents = RBX::SharedString::getContents(source);
        if ( (*(_BYTE *)Contents & 1) != 0 )
          v18 = (const char *)*((_QWORD *)Contents + 2);
        else
          v18 = (char *)Contents + 1;
        FLog::FastLogS(v16, "Compiling script: %s", v18);
      }
      v19 = source;
      v24 = (unsigned int)RBX::SharedString::getContents(source);
      LuaVM::compile((int)v31, v24, 2, v25, v26, v27, v31[0], v31[2], (int)v32[0], v32[1]);
      RBX::SharedString::setContents((RBX::SharedString *)(v13 - 8), (std::string *)v31);
    }
    else
    {
      v19 = source;
      v20 = (unsigned int)RBX::SharedString::getContents(source);
      LuaVM::compile((int)v31, v20, 0, v21, v22, v23, v31[0], v31[2], (int)v32[0], v32[1]);
      RBX::SharedString::setContents((RBX::SharedString *)(v13 - 8), (std::string *)v31);
    }
    if ( (v31[0] & 1) != 0 )
      operator delete(v32[0]);
    v30 = v9 >> 6;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::SharedString const,int>>,RBX::SharedString,int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>>>::operator[](
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::SharedString,int> >,RBX::SharedString,int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > > *)((char *)this + 3784),
      v19)->second = v30;
    v28 = *(unsigned __int8 *)(v13 - 40);
    if ( (v28 & 1) != 0 )
    {
      if ( !*(_QWORD *)(v13 - 32) )
        return v30;
    }
    else if ( !(v28 >> 1) )
    {
      return v30;
    }
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::SharedString const,int>>,RBX::SharedString,int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>>>::operator[](
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::SharedString,int> >,RBX::SharedString,int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > > *)((char *)this + 3832),
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::SharedString,int> >,RBX::SharedString,int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > >::key_type *)(v13 - 8))->second = v30;
    return v30;
  }
  while ( 1 )
  {
    v8 = v7[1].flyweight.h.h;
    if ( v8 != (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v4 )
    {
      if ( ((unsigned __int64)v8 & (*((_QWORD *)this + 474) - 1LL)) != v5 )
        goto LABEL_9;
      goto LABEL_8;
    }
    if ( RBX::SharedString::operator==(source, v7 + 2) )
      break;
LABEL_8:
    v7 = (const RBX::SharedString *)v7->flyweight.h.h;
    if ( !v7 )
      goto LABEL_9;
  }
  LODWORD(v30) = v7[3].flyweight.h.h;
  return v30;
}


// Address: 0xfc5160 | Name: _ZN3RBX7Network6Server19registerLegalScriptERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
int32_t __fastcall RBX::Network::Server::registerLegalScript(RBX::Network::Server *this, const std::string *source)
{
  unsigned __int64 v3; // rcx
  char *v4; // rax
  unsigned __int64 v5; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // rbp
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *v9; // r9
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v17; // rcx
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  const char *v22; // rbx
  __int64 v23; // r12
  int v24; // ecx
  int v25; // r8d
  int v26; // r9d
  void **v27; // rbx
  unsigned __int64 v28; // rax
  int v30[4]; // [rsp+0h] [rbp-78h] BYREF
  void *v31[4]; // [rsp+10h] [rbp-68h] BYREF
  RBX::SharedString v32[2]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(unsigned __int8 *)source;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)source + 2);
    v5 = *((_QWORD *)source + 1);
  }
  else
  {
    v5 = v3 >> 1;
    v4 = (char *)source + 1;
  }
  v6 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 3688);
  if ( !v5 )
  {
    v8 = 0;
    goto LABEL_13;
  }
  v7 = v5 & 1;
  if ( v5 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_13;
LABEL_12:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
    goto LABEL_13;
  }
  v9 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 3688);
  v10 = v7 - v5;
  v8 = 0;
  do
  {
    v11 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v8 = v11 ^ (v4[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v4 += 2;
    v10 += 2LL;
  }
  while ( v10 );
  v6 = v9;
  if ( v7 )
    goto LABEL_12;
LABEL_13:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v6,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                source,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 3688) + 3689).node_;
  if ( !v12.node_ )
  {
    v14 = *((_QWORD *)this + 459) - *((_QWORD *)this + 458);
    *(_OWORD *)&v32[0].flyweight.h.h = 0;
    memset(v31, 0, sizeof(v31));
    *(_OWORD *)v30 = 0;
    RBX::SharedString::SharedString(v32);
    RBX::SharedString::SharedString(&v32[1]);
    v15 = *((_QWORD *)this + 459);
    if ( v15 >= *((_QWORD *)this + 460) )
    {
      std::vector<RBX::Network::Server::LegalScript>::__push_back_slow_path<RBX::Network::Server::LegalScript>(
        (RBX::Network::Server *)((char *)this + 3664),
        (RBX::Network::Server::LegalScript *)v30);
    }
    else
    {
      *(void **)(v15 + 16) = v31[0];
      *(_OWORD *)v15 = *(_OWORD *)v30;
      *(_OWORD *)v30 = 0;
      v31[0] = 0;
      *(void **)(v15 + 40) = v31[3];
      *(_OWORD *)(v15 + 24) = *(_OWORD *)&v31[1];
      memset(&v31[1], 0, 24);
      h = v32[0].flyweight.h.h;
      *(RBX::SharedString *)(v15 + 48) = v32[0];
      _InterlockedExchangeAdd((volatile signed __int32 *)h + 10, 1u);
      v17 = v32[1].flyweight.h.h;
      *(RBX::SharedString *)(v15 + 56) = v32[1];
      _InterlockedExchangeAdd((volatile signed __int32 *)v17 + 10, 1u);
      *((_QWORD *)this + 459) += 64LL;
    }
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v32[1].flyweight.h);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v32[0].flyweight.h);
    if ( ((__int64)v31[1] & 1) != 0 )
      operator delete(v31[3]);
    v22 = (char *)source + 1;
    if ( (v30[0] & 1) != 0 )
      operator delete(v31[0]);
    v23 = *((_QWORD *)this + 459);
    std::string::operator=((soap *)(v23 - 64), (int)source, v18, v19, v20, v21);
    if ( *((_DWORD *)this + 734) == 1 )
    {
      if ( byte_29FF9BC )
      {
        if ( (*(_BYTE *)source & 1) != 0 )
          v22 = (const char *)*((_QWORD *)source + 2);
        FLog::FastLogS(byte_29FF9BC, "Compiling script: %s", v22);
      }
      LuaVM::compile((int)v30, (int)source, 2, v24, v25, v26, v30[0], v30[2], (int)v31[0], v31[1]);
      v27 = (void **)(v23 - 40);
      if ( (*(_BYTE *)(v23 - 40) & 1) != 0 )
      {
        **(_BYTE **)(v23 - 24) = 0;
        *(_QWORD *)(v23 - 32) = 0;
      }
      else
      {
        *(_WORD *)v27 = 0;
      }
    }
    else
    {
      LuaVM::compile((int)v30, (int)source, 0, v24, v25, v26, v30[0], v30[2], (int)v31[0], v31[1]);
      v27 = (void **)(v23 - 40);
      if ( (*(_BYTE *)(v23 - 40) & 1) != 0 )
      {
        **(_BYTE **)(v23 - 24) = 0;
        *(_QWORD *)(v23 - 32) = 0;
      }
      else
      {
        *(_WORD *)v27 = 0;
      }
    }
    std::string::reserve(v23 - 40, 0);
    v27[2] = v31[0];
    *(_OWORD *)v27 = *(_OWORD *)v30;
    v13 = v14 >> 6;
    *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v6,
                  source)
    + 6) = v13;
    v28 = *(unsigned __int8 *)v27;
    if ( (v28 & 1) != 0 )
    {
      if ( !*(_QWORD *)(v23 - 32) )
        return v13;
    }
    else if ( !(v28 >> 1) )
    {
      return v13;
    }
    *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 3736),
                  v27)
    + 6) = v13;
    return v13;
  }
  LODWORD(v13) = *((_DWORD *)&v12.node_->value_base_.data_.data_.align_ + 6);
  return v13;
}


// Address: 0xfc5550 | Name: _ZN3RBX7Network6ServerD2Ev
void __fastcall RBX::Network::Server::~Server(RBX::Network::Server *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  _QWORD *v4; // r14
  __int64 v5; // r12
  _QWORD *v6; // rbx
  volatile signed __int32 *v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v11; // r14
  __int64 v12; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *h; // rbx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v14; // r14
  __int64 v15; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v16; // rbx
  _QWORD *v17; // r14
  __int64 v18; // r12
  void **v19; // rbx
  _QWORD *v20; // r14
  __int64 v21; // r12
  void **v22; // rbx
  volatile signed __int32 *v23; // rdi
  volatile signed __int32 *v24; // rdi
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  volatile signed __int32 *v28; // rbx

  *(_QWORD *)this = off_2888850;
  *((_QWORD *)this + 16) = off_28889A0;
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "NetworkServer:Destroy", 0);
  std::__tree<std::string>::destroy(
    (std::__tree<std::string> *)this + 176,
    *((std::__tree<std::string>::__node_pointer *)this + 529));
  std::__tree<std::string>::destroy(
    (std::__tree<std::string> *)this + 175,
    *((std::__tree<std::string>::__node_pointer *)this + 526));
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 523);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 522);
  if ( (*((_BYTE *)this + 4152) & 1) != 0 )
    operator delete(*((void **)this + 521));
  if ( (*((_BYTE *)this + 4128) & 1) != 0 )
    operator delete(*((void **)this + 518));
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 515);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 514);
  if ( (*((_BYTE *)this + 4088) & 1) != 0 )
    operator delete(*((void **)this + 513));
  if ( (*((_BYTE *)this + 4064) & 1) != 0 )
    operator delete(*((void **)this + 510));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 507);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 503);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (_QWORD *)*((_QWORD *)this + 501);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 498) )
    {
      v5 = *((_QWORD *)this + 497);
      v6 = (_QWORD *)v4[v5];
      do
      {
        v4[v5] = *v6;
        v7 = (volatile signed __int32 *)v6[4];
        if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        operator delete(v6);
        --*((_QWORD *)this + 498);
        v6 = (_QWORD *)v4[v5];
      }
      while ( v6 );
      v4 = (_QWORD *)*((_QWORD *)this + 501);
    }
    operator delete(v4);
    *((_OWORD *)this + 250) = 0;
  }
  v8 = (_QWORD *)*((_QWORD *)this + 495);
  if ( v8 )
  {
    if ( *((_QWORD *)this + 492) )
    {
      v9 = *((_QWORD *)this + 491);
      v10 = (_QWORD *)v8[v9];
      do
      {
        v8[v9] = *v10;
        operator delete(v10);
        --*((_QWORD *)this + 492);
        v10 = (_QWORD *)v8[v9];
      }
      while ( v10 );
      v8 = (_QWORD *)*((_QWORD *)this + 495);
    }
    operator delete(v8);
    *((_OWORD *)this + 247) = 0;
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 97) == 4 )
    ;
  v11 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)this + 484);
  if ( v11 )
  {
    if ( *((_QWORD *)this + 481) )
    {
      v12 = *((_QWORD *)this + 480);
      h = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v11[v12].h;
      do
      {
        v11[v12] = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> >)h->h;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(h + 2);
        operator delete(h);
        --*((_QWORD *)this + 481);
        h = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v11[v12].h;
      }
      while ( h );
      v11 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)this + 484);
    }
    operator delete(v11);
    *(_OWORD *)((char *)this + 3864) = 0;
  }
  v14 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)this + 478);
  if ( v14 )
  {
    if ( *((_QWORD *)this + 475) )
    {
      v15 = *((_QWORD *)this + 474);
      v16 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v14[v15].h;
      do
      {
        v14[v15] = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> >)v16->h;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v16 + 2);
        operator delete(v16);
        --*((_QWORD *)this + 475);
        v16 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v14[v15].h;
      }
      while ( v16 );
      v14 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)this + 478);
    }
    operator delete(v14);
    *(_OWORD *)((char *)this + 3816) = 0;
  }
  v17 = (_QWORD *)*((_QWORD *)this + 472);
  if ( v17 )
  {
    if ( *((_QWORD *)this + 469) )
    {
      v18 = *((_QWORD *)this + 468);
      v19 = (void **)v17[v18];
      do
      {
        v17[v18] = *v19;
        if ( ((_BYTE)v19[2] & 1) != 0 )
          operator delete(v19[4]);
        operator delete(v19);
        --*((_QWORD *)this + 469);
        v19 = (void **)v17[v18];
      }
      while ( v19 );
      v17 = (_QWORD *)*((_QWORD *)this + 472);
    }
    operator delete(v17);
    *(_OWORD *)((char *)this + 3768) = 0;
  }
  v20 = (_QWORD *)*((_QWORD *)this + 466);
  if ( v20 )
  {
    if ( *((_QWORD *)this + 463) )
    {
      v21 = *((_QWORD *)this + 462);
      v22 = (void **)v20[v21];
      do
      {
        v20[v21] = *v22;
        if ( ((_BYTE)v22[2] & 1) != 0 )
          operator delete(v22[4]);
        operator delete(v22);
        --*((_QWORD *)this + 463);
        v22 = (void **)v20[v21];
      }
      while ( v22 );
      v20 = (_QWORD *)*((_QWORD *)this + 466);
    }
    operator delete(v20);
    *(_OWORD *)((char *)this + 3720) = 0;
  }
  std::__vector_base<RBX::Network::Server::LegalScript>::~__vector_base((RBX::Network::Server *)((char *)this + 3664));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 453);
  v23 = (volatile signed __int32 *)*((_QWORD *)this + 453);
  if ( v23 && !_InterlockedSub(v23 + 1, 1u) )
    operator delete((void *)v23);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 452);
  v24 = (volatile signed __int32 *)*((_QWORD *)this + 452);
  if ( v24 && !_InterlockedSub(v24 + 1, 1u) )
    operator delete((void *)v24);
  v25 = (volatile signed __int32 *)*((_QWORD *)this + 451);
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  RBX::Network::MegaReplicator::~MegaReplicator((RBX::Network::Server *)((char *)this + 2944));
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 366);
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = (volatile signed __int32 *)*((_QWORD *)this + 364);
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v28 = (volatile signed __int32 *)*((_QWORD *)this + 362);
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  RBX::Network::Peer::~Peer((RBX::Network::Peer *)this);
}


// Address: 0xfc5bd0 | Name: _ZThn128_N3RBX7Network6ServerD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::Server::~Server(RBX::Network::Server *this)
{
  RBX::Network::Server::~Server((RBX::Network::Server *)((char *)this - 128));
}


// Address: 0xfc5be0 | Name: _ZN3RBX7Network6ServerD0Ev
void __fastcall RBX::Network::Server::~Server(RBX::Network::Server *this)
{
  RBX::Network::Server::~Server(this);
  operator delete(this);
}


// Address: 0xfc5c00 | Name: _ZThn128_N3RBX7Network6ServerD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::Server::~Server(RBX::Network::Server *this)
{
  RBX::Network::Server::~Server((RBX::Network::Server *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0xfc5c20 | Name: _ZN3RBX7Network6Server15serverIsPresentEPKNS_8InstanceEb
bool __fastcall RBX::Network::Server::serverIsPresent(const RBX::Instance *context, bool testInDatamodel)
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
    return RBX::ServiceProvider::refByClass<RBX::Network::Server>((const RBX::ServiceProvider *)v2)->px != 0;
  return v5;
}


// Address: 0xfc5ca0 | Name: _ZN3RBX7Network6Server19getAllIPv4AddressesEv
RBX::Network::Server *__fastcall RBX::Network::Server::getAllIPv4Addresses(RBX::Network::Server *this)
{
  struct ifaddrs *v2; // r15
  const struct sockaddr *ifa_addr; // rdi
  int sa_family; // eax
  size_t v5; // rax
  size_t v6; // rbp
  char *v7; // r12
  size_t v8; // rax
  size_t v9; // rbp
  char *v10; // r12
  size_t v11; // rbx
  unsigned __int64 v12; // rax
  void *v13; // rdi
  size_t v14; // rbx
  unsigned __int64 v15; // rax
  struct ifaddrs *ifap; // [rsp+8h] [rbp-D0h] BYREF
  char host[16]; // [rsp+10h] [rbp-C8h] BYREF
  void *ptr; // [rsp+20h] [rbp-B8h]
  char s[32]; // [rsp+30h] [rbp-A8h] BYREF
  char dest[16]; // [rsp+50h] [rbp-88h] BYREF
  void *v22; // [rsp+60h] [rbp-78h]
  unsigned __int64 v23; // [rsp+A0h] [rbp-38h]

  v23 = __readfsqword(0x28u);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  ifap = 0;
  getifaddrs(&ifap);
  v2 = ifap;
  if ( !ifap )
    return this;
  do
  {
    ifa_addr = v2->ifa_addr;
    if ( !ifa_addr )
      goto LABEL_29;
    sa_family = ifa_addr->sa_family;
    if ( sa_family == 2 )
    {
      if ( getnameinfo(ifa_addr, 0x10u, host, 0x10u, 0, 0, 1) )
        goto LABEL_29;
      *(_OWORD *)dest = 0;
      v22 = 0;
      v5 = strlen(host);
      if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(dest);
LABEL_34:
        std::__basic_string_common<true>::__throw_length_error(host);
      }
      v6 = v5;
      if ( v5 >= 0x17 )
      {
        v11 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v7 = (char *)operator new(v11);
        v22 = v7;
        *(_QWORD *)dest = v11 | 1;
        *(_QWORD *)&dest[8] = v6;
      }
      else
      {
        dest[0] = 2 * v5;
        v7 = &dest[1];
        if ( !v5 )
        {
LABEL_18:
          v7[v6] = 0;
          v12 = *((_QWORD *)this + 1);
          if ( v12 < *((_QWORD *)this + 2) )
          {
            *(_QWORD *)(v12 + 16) = v22;
            *(_OWORD *)v12 = *(_OWORD *)dest;
            *(_OWORD *)dest = 0;
            v22 = 0;
            *((_QWORD *)this + 1) += 24LL;
            goto LABEL_29;
          }
          std::vector<std::string>::__push_back_slow_path<std::string>(this, (std::string *)dest);
          if ( (dest[0] & 1) != 0 )
          {
            v13 = v22;
LABEL_28:
            operator delete(v13);
            goto LABEL_29;
          }
          goto LABEL_29;
        }
      }
      memcpy(v7, host, v6);
      goto LABEL_18;
    }
    if ( (unsigned __int16)sa_family != 10 )
      goto LABEL_29;
    if ( !stru_29F8238.value )
      goto LABEL_29;
    sprintf(s, "%%%d", *(_DWORD *)&ifa_addr[1].sa_data[6]);
    if ( getnameinfo(v2->ifa_addr, 0x1Cu, dest, 0x2Eu, 0, 0, 1) )
      goto LABEL_29;
    __strcat_chk(dest, s, 66);
    *(_OWORD *)host = 0;
    ptr = 0;
    v8 = strlen(dest);
    if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_34;
    v9 = v8;
    if ( v8 >= 0x17 )
    {
      v14 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v10 = (char *)operator new(v14);
      ptr = v10;
      *(_QWORD *)host = v14 | 1;
      *(_QWORD *)&host[8] = v9;
LABEL_23:
      memcpy(v10, dest, v9);
      goto LABEL_24;
    }
    host[0] = 2 * v8;
    v10 = &host[1];
    if ( v8 )
      goto LABEL_23;
LABEL_24:
    v10[v9] = 0;
    v15 = *((_QWORD *)this + 1);
    if ( v15 < *((_QWORD *)this + 2) )
    {
      *(_QWORD *)(v15 + 16) = ptr;
      *(_OWORD *)v15 = *(_OWORD *)host;
      *(_OWORD *)host = 0;
      ptr = 0;
      *((_QWORD *)this + 1) += 24LL;
      goto LABEL_29;
    }
    std::vector<std::string>::__push_back_slow_path<std::string>(this, (std::string *)host);
    if ( (host[0] & 1) != 0 )
    {
      v13 = ptr;
      goto LABEL_28;
    }
LABEL_29:
    v2 = v2->ifa_next;
  }
  while ( v2 );
  if ( ifap )
    freeifaddrs(ifap);
  return this;
}


// Address: 0xfc6070 | Name: _ZN3RBX7Network6Server17getAllIPAddressesEv
RBX::Network::Server *__fastcall RBX::Network::Server::getAllIPAddresses(RBX::Network::Server *this)
{
  RBX::Network::Server *v1; // rbp
  struct addrinfo *v2; // rbx
  const struct sockaddr *ai_addr; // rdi
  size_t v4; // rax
  size_t v5; // r15
  char *v6; // r13
  size_t v7; // rbp
  unsigned __int64 v8; // rax
  struct addrinfo *v9; // r15
  __int64 *v10; // r14
  _QWORD *v11; // r13
  const struct sockaddr *v12; // rdi
  size_t v13; // rax
  size_t v14; // rbx
  char *v15; // r13
  size_t v16; // rbp
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int128 dest; // [rsp+10h] [rbp-4A8h] BYREF
  void *ptr; // [rsp+20h] [rbp-498h]
  RBX::Network::Server *v23; // [rsp+28h] [rbp-490h]
  struct addrinfo *pai; // [rsp+30h] [rbp-488h] BYREF
  _QWORD *v25; // [rsp+38h] [rbp-480h]
  struct addrinfo req; // [rsp+40h] [rbp-478h] BYREF
  char host[1040]; // [rsp+70h] [rbp-448h] BYREF
  unsigned __int64 v28; // [rsp+480h] [rbp-38h]

  v1 = this;
  v28 = __readfsqword(0x28u);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  pai = 0;
  memset(&req.ai_socktype, 0, 40);
  *(_QWORD *)&req.ai_flags = 56;
  v23 = this;
  getaddrinfo((const char *)&uri_string, "0", &req, &pai);
  v2 = pai;
  if ( !pai )
    goto LABEL_31;
  do
  {
    ai_addr = v2->ai_addr;
    if ( ai_addr->sa_family != 2 || getnameinfo(ai_addr, 0x1Cu, host, 0x401u, 0, 0, 1) )
      goto LABEL_14;
    dest = 0;
    ptr = 0;
    v4 = strlen(host);
    if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_44:
      std::__basic_string_common<true>::__throw_length_error(&dest);
    }
    v5 = v4;
    if ( v4 >= 0x17 )
    {
      v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v6 = (char *)operator new(v7);
      ptr = v6;
      *(_QWORD *)&dest = v7 | 1;
      *((_QWORD *)&dest + 1) = v5;
      v1 = v23;
LABEL_9:
      memcpy(v6, host, v5);
      goto LABEL_10;
    }
    LOBYTE(dest) = 2 * v4;
    v6 = (char *)&dest + 1;
    if ( v4 )
      goto LABEL_9;
LABEL_10:
    v6[v5] = 0;
    v8 = *((_QWORD *)v1 + 1);
    if ( v8 >= *((_QWORD *)v1 + 2) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string>(v1, (std::string *)&dest);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      *(_QWORD *)(v8 + 16) = ptr;
      *(_OWORD *)v8 = dest;
      dest = 0;
      ptr = 0;
      *((_QWORD *)v1 + 1) += 24LL;
    }
LABEL_14:
    v2 = v2->ai_next;
  }
  while ( v2 );
  v9 = pai;
  if ( pai )
  {
    v10 = (__int64 *)((char *)v1 + 8);
    v11 = (_QWORD *)((char *)v1 + 16);
    v25 = (_QWORD *)((char *)v1 + 16);
    while ( 1 )
    {
      v12 = v9->ai_addr;
      if ( v12->sa_family != 2 && !getnameinfo(v12, 0x1Cu, host, 0x401u, 0, 0, 1) )
        break;
LABEL_29:
      v9 = v9->ai_next;
      if ( !v9 )
        goto LABEL_32;
    }
    dest = 0;
    ptr = 0;
    v13 = strlen(host);
    if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_44;
    v14 = v13;
    if ( v13 >= 0x17 )
    {
      v16 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v15 = (char *)operator new(v16);
      ptr = v15;
      *(_QWORD *)&dest = v16 | 1;
      *((_QWORD *)&dest + 1) = v14;
      v1 = v23;
    }
    else
    {
      LOBYTE(dest) = 2 * v13;
      v15 = (char *)&dest + 1;
      if ( !v13 )
      {
LABEL_25:
        v15[v14] = 0;
        v17 = *v10;
        v11 = v25;
        if ( (unsigned __int64)*v10 >= *v25 )
        {
          std::vector<std::string>::__push_back_slow_path<std::string>(v1, (std::string *)&dest);
          if ( (dest & 1) != 0 )
            operator delete(ptr);
        }
        else
        {
          *(_QWORD *)(v17 + 16) = ptr;
          *(_OWORD *)v17 = dest;
          dest = 0;
          ptr = 0;
          *v10 += 24;
        }
        goto LABEL_29;
      }
    }
    memcpy(v15, host, v14);
    goto LABEL_25;
  }
LABEL_31:
  v10 = (__int64 *)((char *)v1 + 8);
  v11 = (_QWORD *)((char *)v1 + 16);
LABEL_32:
  *((_QWORD *)&dest + 1) = 12544;
  ptr = 0;
  LOBYTE(dest) = 18;
  *(_QWORD *)((char *)&dest + 1) = 0x2E302E302E373231LL;
  v18 = *v10;
  if ( (unsigned __int64)*v10 >= *v11 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v1, (std::string *)&dest);
    if ( (dest & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v18 + 16) = ptr;
    *(_OWORD *)v18 = dest;
    dest = 0;
    ptr = 0;
    *v10 += 24;
  }
  dest = 0;
  ptr = 0;
  LOBYTE(dest) = 6;
  *(_DWORD *)((char *)&dest + 1) = 3226170;
  v19 = *v10;
  if ( (unsigned __int64)*v10 >= *v11 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v1, (std::string *)&dest);
    if ( (dest & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v19 + 16) = ptr;
    *(_OWORD *)v19 = dest;
    dest = 0;
    ptr = 0;
    *v10 += 24;
  }
  if ( pai )
    freeaddrinfo(pai);
  return v1;
}


// Address: 0xfc6530 | Name: _ZN3RBX7Network6Server5startEib
void __fastcall RBX::Network::Server::start(RBX::Network::Server *this, int port, bool localhost)
{
  RakNet::RakPeerInterface *v4; // rax
  int v5; // ebx
  RakNet::RakPeerInterface *v6; // rax
  FLog::Channel v7; // bl
  RakNet::RakPeerInterface *v8; // rax
  const char *v9; // rdx
  RBX::DataModel *v10; // r12
  RBX::Time v11; // xmm0_8
  RBX::DataModel *v12; // r15
  RakNet::RakPeerInterface *v13; // rax
  RakNet::RakPeerInterface *v14; // rax
  __int64 v15; // rax
  int *v16; // rbx
  int v17; // ebp
  int v18; // r14d
  const std::string *BaseURL; // rax
  const char *v20; // rax
  unsigned __int64 v21; // rbp
  const char *v22; // rdx
  const char *v23; // rcx
  void (__fastcall *v24)(unsigned __int64 *, unsigned __int64 *, __int64); // rax
  _QWORD *v25; // r14
  __int64 v26; // rbp
  void **v27; // rbx
  const RBX::ServiceProvider *v28; // r12
  RBX::TimerService *v29; // rbp
  boost::weak_ptr<RBX::Network::Server> v30; // rdx
  void *p_functor; // rsi
  boost::thread::dummy *v32; // r8
  void (__fastcall *v33)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v35; // rdi
  __int64 v36; // rcx
  boost::detail::sp_counted_base *v37; // rbp
  signed __int32 use_count; // eax
  signed __int32 v39; // ett
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::sp_counted_base *v41; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX *exception; // rbx
  void *v44; // r15
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-338h]
  char v46; // [rsp+23h] [rbp-315h]
  unsigned int category; // [rsp+24h] [rbp-314h]
  bool externalRequest[8]; // [rsp+28h] [rbp-310h] BYREF
  unsigned __int64 v49; // [rsp+30h] [rbp-308h] BYREF
  void *v50; // [rsp+38h] [rbp-300h]
  char v51; // [rsp+48h] [rbp-2F0h] BYREF
  char v52; // [rsp+49h] [rbp-2EFh] BYREF
  void *v53; // [rsp+58h] [rbp-2E0h]
  RakNet::SystemAddress v54; // [rsp+60h] [rbp-2D8h] BYREF
  void *v55; // [rsp+88h] [rbp-2B0h]
  __int64 v56; // [rsp+A0h] [rbp-298h]
  __int64 v57; // [rsp+A8h] [rbp-290h]
  __int128 v58; // [rsp+B8h] [rbp-280h]
  char v59; // [rsp+C8h] [rbp-270h]
  void *v60; // [rsp+D8h] [rbp-260h]
  boost::weak_ptr<RBX::Security::AslrPmcSharedHasher> v61; // [rsp+F0h] [rbp-248h] BYREF
  __int128 v62; // [rsp+100h] [rbp-238h]
  void *v63; // [rsp+110h] [rbp-228h]
  __int128 v64; // [rsp+120h] [rbp-218h]
  void *v65; // [rsp+130h] [rbp-208h]
  boost::thread v66; // [rsp+138h] [rbp-200h] BYREF
  boost::weak_ptr<RBX::Network::Server> a1; // [rsp+148h] [rbp-1F0h] BYREF
  boost::function0<void>_0 v68; // [rsp+158h] [rbp-1E0h] BYREF
  char v69; // [rsp+178h] [rbp-1C0h] BYREF
  char v70; // [rsp+179h] [rbp-1BFh] BYREF
  void *ptr; // [rsp+188h] [rbp-1B0h]
  _BYTE v72[16]; // [rsp+190h] [rbp-1A8h] BYREF
  void *v73; // [rsp+1A0h] [rbp-198h]
  char v74; // [rsp+1A8h] [rbp-190h]
  void *v75; // [rsp+1B8h] [rbp-180h]
  char v76; // [rsp+1C0h] [rbp-178h]
  void *v77; // [rsp+1D0h] [rbp-168h]
  char v78; // [rsp+1D8h] [rbp-160h]
  void *v79; // [rsp+1E8h] [rbp-150h]
  _BYTE v80[16]; // [rsp+1F0h] [rbp-148h] BYREF
  void *v81; // [rsp+200h] [rbp-138h]
  char v82; // [rsp+208h] [rbp-130h]
  void *v83; // [rsp+218h] [rbp-120h]
  char v84; // [rsp+220h] [rbp-118h]
  void *v85; // [rsp+230h] [rbp-108h]
  char v86; // [rsp+238h] [rbp-100h]
  void *v87; // [rsp+248h] [rbp-F0h]
  char v88; // [rsp+250h] [rbp-E8h]
  void *v89; // [rsp+260h] [rbp-D8h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::Server>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::Network::Server> > > > v90; // [rsp+268h] [rbp-D0h] BYREF
  boost::function<void (std::string *,std::exception *)> v91; // [rsp+280h] [rbp-B8h]
  RakNet::SystemAddress v92; // [rsp+2A0h] [rbp-98h]
  RakNet::SocketDescriptor v93; // [rsp+2C8h] [rbp-70h] BYREF
  unsigned __int64 v94; // [rsp+300h] [rbp-38h]

  v94 = __readfsqword(0x28u);
  category = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can not call server, client is present.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "NetworkServer:Start", 0);
  RakNet::SocketDescriptor::SocketDescriptor(&v93, port, 0);
  v4 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v5 = (*((__int64 (__fastcall **)(RakNet::RakPeerInterface *, _QWORD, RakNet::SocketDescriptor *, __int64, __int64))v4->_vptr$RakPeerInterface
        + 2))(
         v4,
         (unsigned __int16)word_284F190,
         &v93,
         1,
         4294867297LL);
  if ( v5 )
  {
    v44 = __cxa_allocate_exception(0x10u);
    RBX::format((RBX *)&v54, "Failed to start network server, port:%d, error id:%d", port, v5);
    std::runtime_error::runtime_error(v44, &v54);
    __cxa_throw(
      v44,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  (*((void (__fastcall **)(RakNet::SystemAddress *, RakNet::RakPeerInterface *, _QWORD))v6->_vptr$RakPeerInterface + 50))(
    &v54,
    v6,
    0);
  *((_DWORD *)this + 720) = RakNet::SystemAddress::GetPort(&v54);
  v7 = byte_2870CA0;
  if ( byte_2870CA0 )
  {
    v8 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    (*((void (__fastcall **)(RakNet::SystemAddress *, RakNet::RakPeerInterface *, _QWORD))v8->_vptr$RakPeerInterface + 50))(
      &v54,
      v8,
      0);
    RBX::Network::RakNetAddressToString((RBX::Network *)&v69, &v54, 1, 124);
    v9 = (v69 & 1) != 0 ? (const char *)ptr : &v70;
    FLog::FastLogFormatted(v7, "Started network server %s", v9);
    if ( (v69 & 1) != 0 )
      operator delete(ptr);
  }
  v10 = RBX::DataModel::get((RBX::Instance *)this);
  v11.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v12 = v10;
  RBX::Analytics::Event::trackUserTiming(
    "Game",
    "ServerStartTime",
    (int)((v11.sec - *((double *)v10 + 144)) * 1000.0),
    "none",
    0);
  if ( stru_2A34AC0.value )
  {
    v13 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    v92 = stru_29FF940;
    handler = (boost::function<void (std::string *,std::exception *)>)stru_29FF940;
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, __int64 (__fastcall ***)()))v13->_vptr$RakPeerInterface + 54))(
      v13,
      &off_927C0);
  }
  if ( *((_DWORD *)this + 734) == 2 )
  {
    v14 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    v91 = (boost::function<void (std::string *,std::exception *)>)stru_29FF940;
    handler = (boost::function<void (std::string *,std::exception *)>)stru_29FF940;
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD))v14->_vptr$RakPeerInterface + 54))(
      v14,
      (unsigned int)(1000 * dword_284ACE0));
  }
  if ( (int)(RBX::globalRand() % 0x2710) >= dword_29FF9DC )
  {
    if ( byte_29FF988 )
      FLog::FastLog(byte_29FF988, "ReportFeOnStartup: Lost lottery. No report.", 0);
    reportFeOnStartupFailureToInflux("Lost lottery");
    goto LABEL_77;
  }
  v15 = *((_QWORD *)v10 + 99);
  if ( !v15 )
  {
    if ( byte_29FF988 )
      FLog::FastLog(byte_29FF988, "ReportFeOnStartup: No workspace. No report.", 0);
    reportFeOnStartupFailureToInflux("No workspace");
    goto LABEL_77;
  }
  v16 = (int *)*((_QWORD *)v10 + 230);
  v17 = *v16;
  v18 = v16[1];
  v46 = *(_BYTE *)(v15 + 1084);
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v20 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v20 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)&v69, v20);
  memset(&v54, 0, 24);
  strcpy((char *)&v54, "\nhttps");
  ReplaceTopSubdomain(externalRequest, v72, "api");
  v21 = ((unsigned __int64)(unsigned int)(v18 - (_DWORD)v16) << 32) | (unsigned int)(v17 - (_DWORD)v16);
  RBX::format((RBX *)&v51, "/places/%lld/report/metadata", v21);
  v64 = 0;
  v65 = 0;
  v62 = 0;
  v63 = 0;
  RBX::Url::fromComponents((RBX::Url *)v80);
  if ( (v62 & 1) != 0 )
  {
    operator delete(v63);
    if ( (v64 & 1) == 0 )
    {
LABEL_28:
      if ( (v51 & 1) == 0 )
        goto LABEL_29;
      goto LABEL_41;
    }
  }
  else if ( (v64 & 1) == 0 )
  {
    goto LABEL_28;
  }
  operator delete(v65);
  if ( (v51 & 1) == 0 )
  {
LABEL_29:
    if ( !externalRequest[0] )
      goto LABEL_30;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v53);
  if ( !externalRequest[0] )
  {
LABEL_30:
    if ( (v54.address.addr6.sin6_family & 1) == 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
LABEL_42:
  operator delete(v50);
  if ( (v54.address.addr6.sin6_family & 1) != 0 )
LABEL_31:
    operator delete(*((void **)&v54.address.addr4 + 2));
LABEL_32:
  RBX::Url::asString((RBX::Url *)externalRequest);
  RBX::Http::Http((RBX::Http *)&v54, (const std::string *)externalRequest, RBX::HttpRequestType::Http_RequestDefault);
  if ( externalRequest[0] )
    operator delete(v50);
  v22 = "true";
  if ( !v46 )
    v22 = "false";
  RBX::format((RBX *)&v51, "{\"FilteringEnabled\": %s}", v22);
  if ( byte_29FF988 )
  {
    if ( (v51 & 1) != 0 )
      v23 = (const char *)v53;
    else
      v23 = &v52;
    FLog::FastLogFormatted(byte_29FF988, "ReportFeOnStartup: Sending report for %lld: %s", v21, v23);
  }
  v49 = v21;
  *(_QWORD *)externalRequest = (char *)off_2888AC8 + 1;
  RBX::Http::post(
    (RBX::Http *)&v54,
    (const std::string *)&v51,
    (const std::string *)&xmmword_2A1BEA8,
    0,
    handler,
    (bool)externalRequest);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v24 = *(void (__fastcall **)(unsigned __int64 *, unsigned __int64 *, __int64))(*(_QWORD *)externalRequest
                                                                                   & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v49, &v49, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( (v51 & 1) != 0 )
    operator delete(v53);
  if ( (v59 & 1) != 0 )
    operator delete(v60);
  v25 = (_QWORD *)*((_QWORD *)&v58 + 1);
  if ( *((_QWORD *)&v58 + 1) )
  {
    if ( v57 )
    {
      v26 = v56;
      v27 = *(void ***)(*((_QWORD *)&v58 + 1) + 8 * v56);
      do
      {
        v25[v26] = *v27;
        if ( ((_BYTE)v27[5] & 1) != 0 )
          operator delete(v27[7]);
        if ( ((_BYTE)v27[2] & 1) != 0 )
          operator delete(v27[4]);
        operator delete(v27);
        --v57;
        v27 = (void **)v25[v26];
      }
      while ( v27 );
      v25 = (_QWORD *)*((_QWORD *)&v58 + 1);
    }
    operator delete(v25);
    v58 = 0;
  }
  if ( (*((_BYTE *)&v54.address.addr4 + 24) & 1) != 0 )
  {
    operator delete(v55);
    if ( (v88 & 1) == 0 )
    {
LABEL_67:
      if ( (v86 & 1) == 0 )
        goto LABEL_68;
      goto LABEL_110;
    }
  }
  else if ( (v88 & 1) == 0 )
  {
    goto LABEL_67;
  }
  operator delete(v89);
  if ( (v86 & 1) == 0 )
  {
LABEL_68:
    if ( (v84 & 1) == 0 )
      goto LABEL_69;
    goto LABEL_111;
  }
LABEL_110:
  operator delete(v87);
  if ( (v84 & 1) == 0 )
  {
LABEL_69:
    if ( (v82 & 1) == 0 )
      goto LABEL_70;
    goto LABEL_112;
  }
LABEL_111:
  operator delete(v85);
  if ( (v82 & 1) == 0 )
  {
LABEL_70:
    if ( (v80[0] & 1) == 0 )
      goto LABEL_71;
    goto LABEL_113;
  }
LABEL_112:
  operator delete(v83);
  if ( (v80[0] & 1) == 0 )
  {
LABEL_71:
    if ( (v78 & 1) == 0 )
      goto LABEL_72;
    goto LABEL_114;
  }
LABEL_113:
  operator delete(v81);
  if ( (v78 & 1) == 0 )
  {
LABEL_72:
    if ( (v76 & 1) == 0 )
      goto LABEL_73;
    goto LABEL_115;
  }
LABEL_114:
  operator delete(v79);
  if ( (v76 & 1) == 0 )
  {
LABEL_73:
    if ( (v74 & 1) == 0 )
      goto LABEL_74;
LABEL_116:
    operator delete(v75);
    if ( (v72[0] & 1) == 0 )
    {
LABEL_75:
      if ( (v69 & 1) == 0 )
        goto LABEL_77;
      goto LABEL_76;
    }
    goto LABEL_117;
  }
LABEL_115:
  operator delete(v77);
  if ( (v74 & 1) != 0 )
    goto LABEL_116;
LABEL_74:
  if ( (v72[0] & 1) == 0 )
    goto LABEL_75;
LABEL_117:
  operator delete(v73);
  if ( (v69 & 1) != 0 )
LABEL_76:
    operator delete(ptr);
LABEL_77:
  v28 = (RBX::DataModel *)((char *)v10 + 136);
  v29 = RBX::ServiceProvider::create<RBX::TimerService>(v28);
  RBX::weak_from<RBX::Network::Server>(this);
  v30.px = &a1;
  boost::bind<void,boost::weak_ptr<RBX::Network::Server>,boost::weak_ptr<RBX::Network::Server>>(
    &v90,
    reportServerStats,
    v30);
  boost::function0<void>::function0<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::Server>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::Network::Server>>>>>(
    &v68,
    *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::Server>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::Network::Server> > > > *)&handler.vtable,
    (boost::enable_if_c<true,int>::type)&v90);
  p_functor = &v68;
  RBX::TimerService::delay(v29, (boost::function0<void>_0)handler, (double)dword_284F1A8);
  if ( v68.vtable )
  {
    if ( ((__int64)v68.vtable & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v68.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
      {
        p_functor = &v68.functor;
        v33(&v68.functor, &v68.functor, 2);
      }
    }
    v68.vtable = 0;
  }
  pi = v90.l_.a1_.t_.pn.pi_;
  if ( v90.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v90.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))pi->_vptr$sp_counted_base + 3))(pi, p_functor);
  v35 = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v35->_vptr$sp_counted_base + 3))(v35, p_functor);
  v36 = *((_QWORD *)this + 502);
  v37 = *(boost::detail::sp_counted_base **)(v36 + 8);
  if ( !v37 )
  {
LABEL_119:
    *(_QWORD *)&v54.address.addr6.sin6_family = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v54);
  }
  use_count = v37->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_119;
    v39 = use_count;
    use_count = _InterlockedCompareExchange(&v37->use_count_, use_count + 1, use_count);
  }
  while ( v39 != use_count );
  v61.px = *(boost::weak_ptr<RBX::Security::AslrPmcSharedHasher>::element_type **)v36;
  v61.pn.pi_ = v37;
  _InterlockedAdd(&v37->weak_count_, 1u);
  boost::thread::thread<void (*)(boost::weak_ptr<RBX::Security::AslrPmcSharedHasher>),boost::weak_ptr<RBX::Security::AslrPmcSharedHasher>>(
    &v66,
    RBX::Security::AslrPmcSharedHasher::processPendingThread,
    (boost::weak_ptr<RBX::Security::AslrPmcSharedHasher>)(unsigned __int64)&v61,
    v32);
  boost::thread::detach(&v66);
  v40 = v66.thread_info.pn.pi_;
  if ( v66.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&v66.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
      if ( !_InterlockedSub(&v40->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
    }
  }
  v41 = v61.pn.pi_;
  if ( v61.pn.pi_ && !_InterlockedSub(&v61.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
  if ( !_InterlockedSub(&v37->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
    if ( !_InterlockedSub(&v37->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
  }
  px = RBX::ServiceProvider::refByClass<RBX::RunService>(v28)->px;
  if ( px )
    *((_QWORD *)this + 457) = px[1].name.h.h;
  *((_DWORD *)this + 912) = RBX::DataModel::getCurrentUnthrottledWorldStepId(v12);
  if ( stru_29FFAA0.value && *(_BYTE *)(*((_QWORD *)v12 + 99) + 1064LL) )
    RBX::Network::MegaReplicator::initializeStreamingObserver((RBX::Network::Server *)((char *)this + 2944), v12);
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0xfc7530 | Name: _ZL17reportServerStatsN5boost8weak_ptrIN3RBX7Network6ServerEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall reportServerStats(boost::weak_ptr<RBX::Network::Server> server)
{
  volatile signed __int32 *v1; // r15
  _QWORD *px; // r12
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::Network::Server *v5; // r13
  RBX::Instance *v6; // rdi
  RBX::DataModel *v7; // rax
  double v8; // xmm1_8
  __int64 **v9; // rcx
  __int64 *v10; // r13
  __int64 *v11; // r15
  __int64 v12; // r12
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  double RatePerSecondAndReset; // xmm0_8
  __int64 v16; // rdi
  _QWORD *v17; // rbx
  char *v18; // rax
  char *v19; // rbx
  char *v20; // rbx
  char *v21; // rbx
  char *v22; // rbx
  char *v23; // rax
  char *v24; // rax
  char *v25; // rax
  char *v26; // rax
  __m128i v27; // xmm0
  RBX::Network::TimeIntervalMeter *v28; // rbx
  unsigned __int64 i; // r14
  uint64_t CountAndReset; // rbp
  uint64_t v31; // rax
  __m128i si128; // xmm2
  __m128i v33; // xmm0
  __m128i v34; // xmm0
  __int64 v35; // rbx
  __int64 v36; // r12
  RakNet::TimeUS v37; // rax
  float v38; // xmm0_4
  RBX::Time v39; // xmm0_8
  _BYTE *v40; // rax
  double v41; // xmm2_8
  double v42; // xmm1_8
  RBX::Time v43; // xmm0_8
  _BYTE *v44; // rax
  double v45; // xmm2_8
  double v46; // xmm1_8
  RBX::Time v47; // xmm0_8
  _BYTE *v48; // rax
  double v49; // xmm2_8
  double v50; // xmm1_8
  RBX::Time v51; // xmm0_8
  _BYTE *v52; // rax
  double v53; // xmm2_8
  double v54; // xmm1_8
  boost::shared_ptr<RBX::Instance>::element_type *v55; // rbx
  RBX::Time v56; // xmm0_8
  rbx::signals::slot_base *v57; // rax
  double v58; // xmm2_8
  double v59; // xmm1_8
  float *v60; // rax
  char *v61; // rax
  double v62; // xmm0_8
  size_t bucket_count; // rax
  char v64; // r15
  char *v65; // rax
  double v66; // xmm1_8
  size_t v67; // rax
  char *v68; // rax
  size_t v69; // rax
  size_t v70; // rbx
  size_t v71; // rax
  size_t v72; // rbp
  void *v73; // rdi
  double *v74; // rbx
  char *v75; // rax
  char *v76; // rbx
  char *v77; // rax
  char *v78; // rbx
  char *v79; // rax
  char *v80; // rbx
  char *v81; // rax
  char *v82; // rbx
  char *v83; // rax
  double *v84; // rbx
  char *v85; // rax
  char *v86; // rbx
  char *v87; // rbx
  char *v88; // rbx
  char *v89; // rbx
  char *v90; // rax
  char *v91; // rax
  char *v92; // rax
  char *v93; // rax
  boost::unordered::detail::ptr_bucket::link_pointer j; // rbx
  RBX::DataModel *v95; // r14
  int v96; // ebp
  __int64 v97; // rbx
  RBX::Workspace *v98; // rbx
  volatile signed __int32 *obj_ptr; // r15
  __int64 v100; // rbp
  signed __int32 v101; // eax
  signed __int32 v102; // ett
  const char *size; // rdx
  int CurrentUnthrottledWorldStepId; // eax
  int v105; // ebx
  const RBX::ServiceProvider *v106; // r14
  boost::shared_ptr<RBX::Instance>::element_type *v107; // rax
  RBX::DataModel *v108; // rbp
  char *v109; // rax
  __int64 v110; // rax
  int NumPlayers; // eax
  __int64 v112; // rbx
  __int64 v113; // rax
  __int64 v114; // rbp
  void *v115; // rdi
  double v116; // rbx
  __int64 v117; // rax
  __int64 v118; // rdx
  int v119; // r8d
  int v120; // r9d
  _BYTE *v121; // r13
  _BYTE *v122; // rax
  unsigned __int64 v123; // r15
  __int64 v124; // r12
  __int64 v125; // rax
  char v126; // cl
  __int64 v127; // rax
  __int64 v128; // rax
  double v129; // xmm0_8
  __int64 v130; // rax
  __int64 v131; // rbx
  __int64 v132; // rax
  __int64 v133; // rbp
  void *v134; // rdi
  int v135; // edx
  int v136; // ecx
  int v137; // r8d
  int v138; // r9d
  __int8 *v139; // rsi
  unsigned __int64 v140; // rdx
  __int8 *v141; // rsi
  unsigned __int64 v142; // rdx
  __int8 *v143; // rsi
  unsigned __int64 v144; // rdx
  __int64 v145; // rax
  const char *v146; // rsi
  const char *v147; // rdx
  __int64 v148; // rax
  __int64 v149; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v150; // rdi
  __int64 v151; // rbx
  double v152; // rbx
  size_t v153; // rax
  void *v154; // rbx
  size_t v155; // rax
  double v156; // rbx
  size_t v157; // rax
  size_t v158; // rbx
  size_t v159; // rax
  size_t v160; // rbp
  void *v161; // rdi
  RBX::Network::ServerReplicator ***v162; // rax
  RBX::Network::ServerReplicator **v163; // rbx
  RBX::Network::ServerReplicator **v164; // r12
  RBX::Network::ServerReplicator *v165; // r15
  __int64 v166; // rbp
  RBX::Reflection::ClassDescriptor *v167; // rax
  RakNet::TimeUS v168; // rax
  float v169; // xmm0_4
  double v170; // xmm0_8
  __int64 v171; // rax
  char v172; // bl
  __int64 v173; // rbp
  __m128i v174; // xmm0
  double *v175; // rax
  __int64 v176; // rax
  __int64 v177; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  __m128i v179; // xmm0
  double *v180; // rax
  const RBX::ServiceProvider *v181; // r13
  boost::shared_ptr<RBX::Instance>::element_type *v182; // rax
  __int64 v183; // rbx
  const RBX::RunService *v184; // r15
  __int64 v185; // rbx
  double *v186; // rax
  __m128i *v187; // rax
  __m128i *v188; // rax
  void *v189; // rdi
  double *v190; // rax
  double *v191; // rax
  __int8 v192; // al
  void *v193; // rcx
  double *v194; // rax
  const RBX::RunService *v195; // rbp
  double v196; // xmm0_8
  double *v197; // rax
  double v198; // xmm0_8
  double *v199; // rax
  __m128i *v200; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v201; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v202; // rdi
  const RBX::Instance *ConstFirstChildByName; // r12
  __m128i *v204; // rax
  const RBX::Instance *v205; // rax
  double *v206; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v208; // rax
  int v209; // r14d
  const RBX::Instance *v210; // rax
  double *v211; // rbx
  const RBX::Reflection::ClassDescriptor *v212; // rbp
  RBX::Reflection::ClassDescriptor *v213; // rax
  char *v214; // rax
  float v215; // xmm1_4
  double *v216; // rax
  __m128i *v217; // rax
  const RBX::Instance *v218; // rax
  double *v219; // rbx
  const RBX::Reflection::ClassDescriptor *v220; // rbp
  RBX::Reflection::ClassDescriptor *v221; // rax
  char *v222; // rax
  float v223; // xmm0_4
  double *v224; // rax
  const RBX::Instance *v225; // rax
  double *v226; // rbx
  const RBX::Reflection::ClassDescriptor *v227; // rbp
  RBX::Reflection::ClassDescriptor *v228; // rax
  char *v229; // rax
  float v230; // xmm1_4
  double *v231; // rax
  int PossibleBotCount; // eax
  double v233; // xmm1_8
  double *v234; // rax
  RBX::DataModel *v235; // rbx
  int v236; // eax
  __int64 v237; // rax
  double *v238; // rax
  double *v239; // rax
  double *v240; // rax
  __m128i *v241; // rax
  double v242; // xmm1_8
  double *v243; // rax
  RBX::TimerService *v244; // rbx
  _QWORD *v245; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v246; // rax
  boost::weak_ptr<RBX::Network::Server> *p_a1; // rdx
  void (__fastcall *v248)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned long> >,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t v250; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v251; // rbp
  void **v252; // rbx
  void **v253; // rax
  void **v254; // rbp
  void *v255; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,Accumulator> >,std::string,Accumulator,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v256; // r14
  size_t v257; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v258; // rbp
  void **v259; // rbx
  void **v260; // rax
  void **v261; // rbp
  void *v262; // rdi
  boost::function0<void>_0 v263; // [rsp+0h] [rbp-458h] BYREF
  void *v264; // [rsp+20h] [rbp-438h]
  __int64 v265; // [rsp+28h] [rbp-430h]
  void *v266[2]; // [rsp+30h] [rbp-428h] BYREF
  char *v267; // [rsp+40h] [rbp-418h]
  double v268; // [rsp+48h] [rbp-410h]
  void *v269[2]; // [rsp+50h] [rbp-408h] BYREF
  void *v270; // [rsp+60h] [rbp-3F8h]
  double WorldUnthrottledMarkReported; // [rsp+68h] [rbp-3F0h]
  boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > toplevelUsage; // [rsp+70h] [rbp-3E8h] BYREF
  double AveWorldStepDt; // [rsp+A8h] [rbp-3B0h]
  double v274; // [rsp+B0h] [rbp-3A8h]
  double v275; // [rsp+B8h] [rbp-3A0h]
  volatile signed __int32 *v276; // [rsp+C0h] [rbp-398h]
  RBX::DataModel *v277; // [rsp+C8h] [rbp-390h]
  double v278; // [rsp+D0h] [rbp-388h]
  double v279; // [rsp+D8h] [rbp-380h]
  double v280; // [rsp+E0h] [rbp-378h] BYREF
  RBX::Network::Server *v281; // [rsp+E8h] [rbp-370h]
  double v282; // [rsp+F0h] [rbp-368h] BYREF
  double v283; // [rsp+F8h] [rbp-360h] BYREF
  double v284; // [rsp+100h] [rbp-358h] BYREF
  double v285; // [rsp+108h] [rbp-350h] BYREF
  double v286; // [rsp+110h] [rbp-348h] BYREF
  double v287; // [rsp+118h] [rbp-340h] BYREF
  double v288; // [rsp+120h] [rbp-338h] BYREF
  double v289; // [rsp+128h] [rbp-330h] BYREF
  double v290; // [rsp+130h] [rbp-328h] BYREF
  double avgOut; // [rsp+138h] [rbp-320h] BYREF
  _QWORD *v292; // [rsp+140h] [rbp-318h]
  double v293; // [rsp+148h] [rbp-310h]
  double v294; // [rsp+150h] [rbp-308h]
  double v295; // [rsp+158h] [rbp-300h]
  size_t countOut; // [rsp+160h] [rbp-2F8h] BYREF
  int v297; // [rsp+16Ch] [rbp-2ECh] BYREF
  char v298; // [rsp+170h] [rbp-2E8h]
  _BYTE v299[23]; // [rsp+171h] [rbp-2E7h]
  char v300; // [rsp+190h] [rbp-2C8h]
  char v301[15]; // [rsp+191h] [rbp-2C7h] BYREF
  void *v302; // [rsp+1A0h] [rbp-2B8h]
  char v303; // [rsp+1B0h] [rbp-2A8h]
  char v304[15]; // [rsp+1B1h] [rbp-2A7h] BYREF
  void *v305; // [rsp+1C0h] [rbp-298h]
  char v306; // [rsp+1D0h] [rbp-288h]
  _BYTE v307[23]; // [rsp+1D1h] [rbp-287h]
  char v308; // [rsp+1F0h] [rbp-268h]
  _BYTE v309[23]; // [rsp+1F1h] [rbp-267h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,Accumulator> >,std::string,Accumulator,boost::hash<std::string>,std::equal_to<std::string > > > v310; // [rsp+210h] [rbp-248h] BYREF
  __int128 v311; // [rsp+240h] [rbp-218h]
  void *v312; // [rsp+250h] [rbp-208h]
  __int128 v313; // [rsp+260h] [rbp-1F8h]
  void *v314; // [rsp+270h] [rbp-1E8h]
  __int128 v315; // [rsp+280h] [rbp-1D8h]
  void *v316; // [rsp+290h] [rbp-1C8h]
  __int128 v317; // [rsp+2A0h] [rbp-1B8h]
  void *v318; // [rsp+2B0h] [rbp-1A8h]
  __int128 v319; // [rsp+2C0h] [rbp-198h]
  void *v320; // [rsp+2D0h] [rbp-188h]
  __int128 v321; // [rsp+2E0h] [rbp-178h]
  void *v322; // [rsp+2F0h] [rbp-168h]
  void *v323[3]; // [rsp+2F8h] [rbp-160h] BYREF
  boost::weak_ptr<RBX::Network::Server> a1; // [rsp+310h] [rbp-148h] BYREF
  RBX::ServiceProvider *v325; // [rsp+320h] [rbp-138h]
  double v326; // [rsp+328h] [rbp-130h]
  double v327; // [rsp+330h] [rbp-128h]
  double v328; // [rsp+338h] [rbp-120h]
  double v329; // [rsp+340h] [rbp-118h]
  boost::function0<void>_0 v330; // [rsp+348h] [rbp-110h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::Server>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::Network::Server> > > > v331; // [rsp+368h] [rbp-F0h] BYREF
  __int128 RfPp; // [rsp+380h] [rbp-D8h] BYREF
  void *v333; // [rsp+390h] [rbp-C8h]
  int v334[4]; // [rsp+3A0h] [rbp-B8h] BYREF
  __m128i __args; // [rsp+3B0h] [rbp-A8h] BYREF
  void *v336; // [rsp+3C0h] [rbp-98h]
  _BYTE k[24]; // [rsp+3D0h] [rbp-88h] BYREF
  double v338; // [rsp+3E8h] [rbp-70h]
  unsigned __int64 v339; // [rsp+420h] [rbp-38h]

  v339 = __readfsqword(0x28u);
  v1 = (volatile signed __int32 *)*((_QWORD *)server.px + 1);
  if ( !v1 )
    return;
  px = server.px;
  v3 = *((_DWORD *)v1 + 2);
  do
  {
    if ( !v3 )
      return;
    v4 = v3;
    v3 = _InterlockedCompareExchange(v1 + 2, v3 + 1, v3);
  }
  while ( v4 != v3 );
  v5 = *(RBX::Network::Server **)server.px;
  if ( !*(_QWORD *)server.px )
    goto LABEL_521;
  v6 = *(RBX::Instance **)server.px;
  v276 = v1;
  v7 = RBX::DataModel::get(v6);
  if ( !v7 )
    goto LABEL_521;
  v280 = 0.0;
  v290 = 0.0;
  v289 = 0.0;
  v288 = 0.0;
  v287 = 0.0;
  v286 = 0.0;
  v285 = 0.0;
  v284 = 0.0;
  v283 = 0.0;
  v282 = 0.0;
  *(_OWORD *)v266 = 0;
  v267 = 0;
  v310.current_ = 0;
  *(_QWORD *)&v8 = 16;
  *(_OWORD *)&v310.bucket_count_ = 0x10u;
  v310.mlf_ = 1.0;
  *(_OWORD *)&v310.max_load_ = 0;
  v9 = (__int64 **)*((_QWORD *)v5 + 9);
  v292 = px;
  v277 = v7;
  v281 = v5;
  if ( !v9 )
  {
    v64 = 0;
    v278 = 0.0;
    v268 = 0.0;
    v279 = 0.0;
    v274 = 0.0;
    v275 = 0.0;
    goto LABEL_118;
  }
  v10 = *v9;
  v11 = v9[1];
  if ( *v9 == v11 )
  {
    v64 = 0;
    v278 = 0.0;
    v268 = 0.0;
    v279 = 0.0;
    v274 = 0.0;
    v275 = 0.0;
    px = v292;
    v5 = v281;
    goto LABEL_118;
  }
  v325 = (RBX::DataModel *)((char *)v7 + 136);
  v268 = 0.0;
  WorldUnthrottledMarkReported = 0.0;
  v293 = 0.0;
  v294 = 0.0;
  v295 = 0.0;
  v263.functor.obj_ptr = 0;
  v275 = 0.0;
  v274 = 0.0;
  v279 = 0.0;
  AveWorldStepDt = 0.0;
  v278 = 0.0;
  do
  {
    v12 = *v10;
    if ( !*v10 )
      goto LABEL_79;
    v13 = *(_QWORD *)(v12 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_79;
    __args.m128i_i64[0] = 0;
    *((_QWORD *)&v263.functor.data + 1) = 0;
    v269[0] = 0;
    *(_QWORD *)&RfPp = 0;
    *(double *)&toplevelUsage.table_.current_ = *(double *)(v12 + 2640) * 1000.0;
    __args.m128i_i64[0] = RBX::Network::TimeIntervalMeter::getRatePerSecondAndReset((RBX::Network::TimeIntervalMeter *)(v12 + 7064));
    *((_QWORD *)&v263.functor.data + 1) = RBX::Network::TimeIntervalMeter::getRatePerSecondAndReset((RBX::Network::TimeIntervalMeter *)(v12 + 7096));
    v269[0] = COERCE_VOID_(RBX::Network::TimeIntervalMeter::getRatePerSecondAndReset((RBX::Network::TimeIntervalMeter *)(v12 + 7112)));
    RatePerSecondAndReset = RBX::Network::TimeIntervalMeter::getRatePerSecondAndReset((RBX::Network::TimeIntervalMeter *)(v12 + 7080));
    *(double *)&RfPp = RatePerSecondAndReset;
    v16 = *(_QWORD *)(v12 + 184);
    if ( v16 )
    {
      RBX::Network::TimeIntervalMeter::getRatePerSecondAndReset((RBX::Network::TimeIntervalMeter *)(v16 + 56));
      RatePerSecondAndReset = *(double *)&RfPp;
    }
    v280 = *(double *)&toplevelUsage.table_.current_ + v280;
    v289 = *(double *)__args.m128i_i64 + v289;
    v287 = *((double *)&v263.functor.data + 1) + v287;
    v285 = *(double *)v269 + v285;
    v283 = RatePerSecondAndReset + v283;
    if ( !(RBX::globalRand() % dword_284F1E0) )
    {
      v17 = v266[1];
      if ( v266[1] >= v267 )
      {
        server.pn.pi_ = (boost::detail::sp_counted_base *)xmmword_445115;
        std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[45],double &>(
          (std::vector<std::pair<std::string,double>> *)v266,
          (const char (*)[45])xmmword_445115,
          (double *)&toplevelUsage.table_.current_);
        v19 = (char *)v266[1];
        if ( v266[1] >= v267 )
        {
LABEL_17:
          server.pn.pi_ = (boost::detail::sp_counted_base *)"Server_SamplePlayer_Data_AppPacketBytesSentPerSec";
          std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[50],double &>(
            (std::vector<std::pair<std::string,double>> *)v266,
            (const char (*)[50])"Server_SamplePlayer_Data_AppPacketBytesSentPerSec",
            (double *)__args.m128i_i64);
          v20 = (char *)v266[1];
          if ( v266[1] >= v267 )
            goto LABEL_18;
          goto LABEL_23;
        }
      }
      else
      {
        *(_OWORD *)v266[1] = 0;
        v17[2] = 0;
        v18 = (char *)operator new(0x30u);
        v17[2] = v18;
        *(_OWORD *)v17 = xmmword_3E53F0;
        strcpy(v18, "Server_SamplePlayer_AppPacketBytesSentPerSec");
        v17[3] = *(_QWORD *)&toplevelUsage.table_.current_;
        v19 = (char *)v266[1] + 32;
        v266[1] = v19;
        if ( v19 >= v267 )
          goto LABEL_17;
      }
      *(_OWORD *)v19 = 0;
      *((_QWORD *)v19 + 2) = 0;
      v23 = (char *)operator new(0x40u);
      *((_QWORD *)v19 + 2) = v23;
      *(_OWORD *)v19 = xmmword_3EA820;
      strcpy(v23, "Server_SamplePlayer_Data_AppPacketBytesSentPerSec");
      *((_QWORD *)v19 + 3) = __args.m128i_i64[0];
      v20 = (char *)v266[1] + 32;
      v266[1] = v20;
      if ( v20 >= v267 )
      {
LABEL_18:
        server.pn.pi_ = (boost::detail::sp_counted_base *)"Server_SamplePlayer_Physics_AppPacketBytesSentPerSec";
        std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[53],double &>(
          (std::vector<std::pair<std::string,double>> *)v266,
          (const char (*)[53])"Server_SamplePlayer_Physics_AppPacketBytesSentPerSec",
          (double *)&v263.functor.data + 1);
        v21 = (char *)v266[1];
        if ( v266[1] >= v267 )
          goto LABEL_19;
        goto LABEL_24;
      }
LABEL_23:
      *(_OWORD *)v20 = 0;
      *((_QWORD *)v20 + 2) = 0;
      v24 = (char *)operator new(0x40u);
      *((_QWORD *)v20 + 2) = v24;
      *(_OWORD *)v20 = xmmword_3E5880;
      strcpy(v24, "Server_SamplePlayer_Physics_AppPacketBytesSentPerSec");
      *((_QWORD *)v20 + 3) = *((_QWORD *)&v263.functor.data + 1);
      v21 = (char *)v266[1] + 32;
      v266[1] = v21;
      if ( v21 >= v267 )
      {
LABEL_19:
        server.pn.pi_ = (boost::detail::sp_counted_base *)"Server_SamplePlayer_PhysicsTouches_AppPacketBytesSentPerSec";
        std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[60],double &>(
          (std::vector<std::pair<std::string,double>> *)v266,
          (const char (*)[60])"Server_SamplePlayer_PhysicsTouches_AppPacketBytesSentPerSec",
          (double *)v269);
        v22 = (char *)v266[1];
        if ( v266[1] >= v267 )
          goto LABEL_20;
LABEL_25:
        *(_OWORD *)v22 = 0;
        *((_QWORD *)v22 + 2) = 0;
        v26 = (char *)operator new(0x40u);
        *((_QWORD *)v22 + 2) = v26;
        *(_OWORD *)v22 = xmmword_3E5880;
        strcpy(v26, "Server_SamplePlayer_Cluster_AppPacketBytesSentPerSec");
        *((_QWORD *)v22 + 3) = RfPp;
        v266[1] = (char *)v266[1] + 32;
        goto LABEL_26;
      }
LABEL_24:
      *(_OWORD *)v21 = 0;
      *((_QWORD *)v21 + 2) = 0;
      v25 = (char *)operator new(0x40u);
      *((_QWORD *)v21 + 2) = v25;
      *(_OWORD *)v21 = *(_OWORD *)&xmmword_3E5400;
      strcpy(v25, "Server_SamplePlayer_PhysicsTouches_AppPacketBytesSentPerSec");
      *((void **)v21 + 3) = v269[0];
      v22 = (char *)v266[1] + 32;
      v266[1] = v22;
      if ( v22 >= v267 )
      {
LABEL_20:
        server.pn.pi_ = (boost::detail::sp_counted_base *)"Server_SamplePlayer_Cluster_AppPacketBytesSentPerSec";
        std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[53],double &>(
          (std::vector<std::pair<std::string,double>> *)v266,
          (const char (*)[53])"Server_SamplePlayer_Cluster_AppPacketBytesSentPerSec",
          (double *)&RfPp);
        goto LABEL_26;
      }
      goto LABEL_25;
    }
LABEL_26:
    if ( stru_29FDC58.value )
    {
      v27 = (__m128i)_mm_sub_pd(
                       (__m128d)_mm_unpacklo_epi32(
                                  (__m128i)RBX::Network::TimeIntervalMeter::getCountAndReset((RBX::Network::TimeIntervalMeter *)(v12 + 7048)),
                                  (__m128i)xmmword_3E4930),
                       *(__m128d *)(&errorFunction.functor.data + 8));
      v274 = v274 + *(double *)_mm_shuffle_epi32(v27, 78).m128i_i64 + *(double *)v27.m128i_i64;
      v278 = fmax(*(double *)(v12 + 7040), v278);
      *(_QWORD *)(v12 + 7040) = 0;
      v28 = (RBX::Network::TimeIntervalMeter *)(v12 + 5504);
      for ( i = 0; i < 0x30; ++i )
      {
        CountAndReset = RBX::Network::TimeIntervalMeter::getCountAndReset(v28);
        v31 = RBX::Network::TimeIntervalMeter::getCountAndReset(v28 + 48);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E4930);
        v33 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)CountAndReset, si128),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v279 = v279 + *(double *)_mm_shuffle_epi32(v33, 78).m128i_i64 + *(double *)v33.m128i_i64;
        v34 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)v31, si128),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v275 = v275 + *(double *)_mm_shuffle_epi32(v34, 78).m128i_i64 + *(double *)v34.m128i_i64;
        ++v28;
      }
    }
    v35 = (*(__int64 (__fastcall **)(__int64, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 336LL))(
            v12,
            server.pn.pi_);
    if ( v35 )
    {
      v36 = v12 + 248;
      v37 = RakNet::GetTimeUS() - *(_QWORD *)(v36 + 4776);
      v38 = (v37 & 0x8000000000000000LL) != 0LL
          ? (float)(int)((v37 >> 1) | v37 & 1) + (float)(int)((v37 >> 1) | v37 & 1)
          : (float)(int)v37;
      if ( (int)(float)(v38 / 1000000.0) >= 301 )
      {
        std::string::basic_string(k, v35 + 592);
        WorldUnthrottledMarkReported = WorldUnthrottledMarkReported + *(double *)(v36 + 2392);
        v39.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v36 + 2408);
        v40 = *(_BYTE **)(v36 + 2480);
        v41 = *(double *)(v36 + 2456) + *(double *)(v36 + 2456);
        if ( v40 )
        {
          if ( v39.sec <= v41 || *v40 )
LABEL_39:
            v39.sec = *(double *)(v36 + 2456);
        }
        else if ( v39.sec <= v41 )
        {
          goto LABEL_39;
        }
        v42 = 0.0;
        if ( v39.sec > 0.0 )
          v42 = 1.0 / v39.sec;
        v329 = v42 * *(double *)(v36 + 2576);
        v43.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v36 + 2976);
        v44 = *(_BYTE **)(v36 + 3048);
        v45 = *(double *)(v36 + 3024) + *(double *)(v36 + 3024);
        if ( v44 )
        {
          if ( v43.sec <= v45 || *v44 )
LABEL_47:
            v43.sec = *(double *)(v36 + 3024);
        }
        else if ( v43.sec <= v45 )
        {
          goto LABEL_47;
        }
        v46 = 0.0;
        if ( v43.sec > 0.0 )
          v46 = 1.0 / v43.sec;
        v328 = v46 * *(double *)(v36 + 3224);
        v47.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v36 + 3304);
        v48 = *(_BYTE **)(v36 + 3376);
        v49 = *(double *)(v36 + 3352) + *(double *)(v36 + 3352);
        if ( v48 )
        {
          if ( v47.sec <= v49 || *v48 )
LABEL_55:
            v47.sec = *(double *)(v36 + 3352);
        }
        else if ( v47.sec <= v49 )
        {
          goto LABEL_55;
        }
        v50 = 0.0;
        if ( v47.sec > 0.0 )
          v50 = 1.0 / v47.sec;
        v327 = v50 * *(double *)(v36 + 3416);
        v51.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v36 + 2704);
        v52 = *(_BYTE **)(v36 + 2776);
        v53 = *(double *)(v36 + 2752) + *(double *)(v36 + 2752);
        if ( v52 )
        {
          if ( v51.sec <= v53 || *v52 )
LABEL_63:
            v51.sec = *(double *)(v36 + 2752);
        }
        else if ( v51.sec <= v53 )
        {
          goto LABEL_63;
        }
        v54 = 0.0;
        if ( v51.sec > 0.0 )
          v54 = 1.0 / v51.sec;
        v326 = v54 * *(double *)(v36 + 2816);
        v55 = RBX::ServiceProvider::refByClass<RBX::Players>(v325)->px;
        if ( v55 )
        {
          v56.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)&v55[4].registry.px;
          v57 = v55[4].propertyChangedSignal.head.px;
          v58 = *(double *)&v55[4].parent + *(double *)&v55[4].parent;
          if ( v57 )
          {
            if ( v56.sec <= v58 || LOBYTE(v57->strong.v) )
LABEL_72:
              *(RBX::Instance **)&v56.sec = v55[4].parent;
          }
          else if ( v56.sec <= v58 )
          {
            goto LABEL_72;
          }
          v59 = 0.0;
          if ( v56.sec > 0.0 )
            v59 = 1.0 / v56.sec;
          AveWorldStepDt = AveWorldStepDt + v59 * *(double *)&v55[5].descriptor;
        }
        v290 = *(double *)&toplevelUsage.table_.current_ + v290;
        v288 = *(double *)__args.m128i_i64 + v288;
        v286 = *((double *)&v263.functor.data + 1) + v286;
        v284 = *(double *)v269 + v284;
        v282 = *(double *)&RfPp + v282;
        server.pn.pi_ = (boost::detail::sp_counted_base *)k;
        v60 = (float *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,Accumulator>>,std::string,Accumulator,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                         &v310,
                         k);
        v60[6] = *(float *)(v36 + 4368) + v60[6];
        ++*((_DWORD *)v60 + 7);
        if ( (k[0] & 1) != 0 )
          operator delete(*(void **)&k[16]);
        v293 = v293 + v329;
        v294 = v294 + v328;
        v295 = v295 + v327;
        *(double *)&v263.functor.obj_ptr = *(double *)&v263.functor.obj_ptr + v326;
        *(_QWORD *)&v268 = (unsigned int)(LODWORD(v268) + 1);
      }
    }
LABEL_79:
    v10 += 2;
  }
  while ( v10 != v11 );
  v8 = WorldUnthrottledMarkReported;
  px = v292;
  v5 = v281;
  if ( WorldUnthrottledMarkReported != 0.0 )
  {
    memset(&toplevelUsage, 0, 24);
    memset(k, 0, sizeof(k));
    *(_QWORD *)&k[16] = operator new(0x20u);
    *(_OWORD *)k = xmmword_3E5070;
    strcpy(*(char **)&k[16], "ServerChatBytesSentPerSec");
    v338 = AveWorldStepDt;
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (std::vector<std::pair<std::string,double>> *)&toplevelUsage,
      (std::pair<std::string,double> *)k);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    memset(k, 0, sizeof(k));
    v61 = (char *)operator new(0x30u);
    WorldUnthrottledMarkReported = (double)SLODWORD(v268);
    v62 = AveWorldStepDt / (double)SLODWORD(v268);
    *(_QWORD *)&k[16] = v61;
    *(_OWORD *)k = xmmword_3EB1A0;
    strcpy(v61, "ServerChatBytesSentPerSecPerPlayer");
    v338 = v62;
    bucket_count = toplevelUsage.table_.bucket_count_;
    if ( toplevelUsage.table_.bucket_count_ >= toplevelUsage.table_.size_ )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)&toplevelUsage,
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *(_QWORD *)(toplevelUsage.table_.bucket_count_ + 16) = *(_QWORD *)&k[16];
      *(_OWORD *)bucket_count = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      *(double *)(bucket_count + 24) = v338;
      toplevelUsage.table_.bucket_count_ += 32LL;
    }
    memset(k, 0, sizeof(k));
    v65 = (char *)operator new(0x20u);
    v66 = AveWorldStepDt + *(double *)&v263.functor.obj_ptr + v295 + v294 + v293;
    *(_QWORD *)&k[16] = v65;
    *(_OWORD *)k = *(_OWORD *)&stru_3E8880.vtable;
    strcpy(v65, "ServerAggregateBytesSentPerSec");
    AveWorldStepDt = v66;
    v338 = v66;
    v67 = toplevelUsage.table_.bucket_count_;
    if ( toplevelUsage.table_.bucket_count_ >= toplevelUsage.table_.size_ )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)&toplevelUsage,
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *(_QWORD *)(toplevelUsage.table_.bucket_count_ + 16) = *(_QWORD *)&k[16];
      *(_OWORD *)v67 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      *(double *)(v67 + 24) = v338;
      toplevelUsage.table_.bucket_count_ += 32LL;
    }
    memset(k, 0, sizeof(k));
    v68 = (char *)operator new(0x30u);
    v8 = AveWorldStepDt / WorldUnthrottledMarkReported;
    *(_QWORD *)&k[16] = v68;
    *(_OWORD *)k = xmmword_3E8C90;
    strcpy(v68, "ServerAggregateBytesSentPerSecPerPlayer");
    v338 = v8;
    v69 = toplevelUsage.table_.bucket_count_;
    if ( toplevelUsage.table_.bucket_count_ >= toplevelUsage.table_.size_ )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)&toplevelUsage,
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *(_QWORD *)(toplevelUsage.table_.bucket_count_ + 16) = *(_QWORD *)&k[16];
      *(_OWORD *)v69 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      *(double *)(v69 + 24) = v338;
      toplevelUsage.table_.bucket_count_ += 32LL;
    }
    RBX::Analytics::EphemeralCounter::bulkReportStats(
      (const RBX::Analytics::EphemeralCounter::StatsVector *)&toplevelUsage,
      0);
    v70 = *(_QWORD *)&toplevelUsage.table_.current_;
    if ( *(_QWORD *)&toplevelUsage.table_.current_ )
    {
      v71 = toplevelUsage.table_.bucket_count_;
      if ( toplevelUsage.table_.bucket_count_ == *(_QWORD *)&toplevelUsage.table_.current_ )
      {
        v73 = *(void **)&toplevelUsage.table_.current_;
      }
      else
      {
        do
        {
          v72 = v71 - 32;
          if ( (*(_BYTE *)(v71 - 32) & 1) != 0 )
            operator delete(*(void **)(v71 - 16));
          v71 = v72;
        }
        while ( v70 != v72 );
        v73 = *(void **)&toplevelUsage.table_.current_;
      }
      toplevelUsage.table_.bucket_count_ = v70;
      operator delete(v73);
    }
  }
  if ( SLODWORD(v268) <= 0 )
  {
    v64 = 0;
  }
  else
  {
    v74 = (double *)v266[1];
    if ( v266[1] >= v267 )
    {
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[42],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[42])xmmword_458AD8,
        &v290);
      v76 = (char *)v266[1];
      if ( v266[1] >= v267 )
        goto LABEL_114;
LABEL_108:
      *(_OWORD *)v76 = 0;
      *((_QWORD *)v76 + 2) = 0;
      v77 = (char *)operator new(0x30u);
      *((_QWORD *)v76 + 2) = v77;
      *(_OWORD *)v76 = xmmword_3E4D30;
      strcpy(v77, "Server_OldPlayer_Data_AppPacketBytesSentPerSec");
      *((double *)v76 + 3) = v288;
      v78 = (char *)v266[1] + 32;
      v266[1] = v78;
      if ( v78 < v267 )
        goto LABEL_109;
LABEL_115:
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[50],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[50])xmmword_3F18D3,
        &v286);
      v80 = (char *)v266[1];
      if ( v266[1] >= v267 )
        goto LABEL_116;
LABEL_110:
      *(_OWORD *)v80 = 0;
      *((_QWORD *)v80 + 2) = 0;
      v81 = (char *)operator new(0x40u);
      *((_QWORD *)v80 + 2) = v81;
      *(_OWORD *)v80 = xmmword_3E71F0;
      strcpy(v81, "Server_OldPlayer_PhysicsTouches_AppPacketBytesSentPerSec");
      *((double *)v80 + 3) = v284;
      v82 = (char *)v266[1] + 32;
      v266[1] = v82;
      if ( v82 < v267 )
        goto LABEL_111;
LABEL_117:
      v64 = 1;
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[50],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[50])xmmword_480CA9,
        &v282);
    }
    else
    {
      *(_OWORD *)v266[1] = 0;
      v74[2] = 0.0;
      v75 = (char *)operator new(0x30u);
      *((_QWORD *)v74 + 2) = v75;
      *(_OWORD *)v74 = xmmword_3E9940;
      strcpy(v75, "Server_OldPlayer_AppPacketBytesSentPerSec");
      v74[3] = v290;
      v76 = (char *)v266[1] + 32;
      v266[1] = v76;
      if ( v76 < v267 )
        goto LABEL_108;
LABEL_114:
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[47],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[47])xmmword_476BEC,
        &v288);
      v78 = (char *)v266[1];
      if ( v266[1] >= v267 )
        goto LABEL_115;
LABEL_109:
      *(_OWORD *)v78 = 0;
      *((_QWORD *)v78 + 2) = 0;
      v79 = (char *)operator new(0x40u);
      *((_QWORD *)v78 + 2) = v79;
      *(_OWORD *)v78 = xmmword_3EA820;
      strcpy(v79, "Server_OldPlayer_Physics_AppPacketBytesSentPerSec");
      *((double *)v78 + 3) = v286;
      v80 = (char *)v266[1] + 32;
      v266[1] = v80;
      if ( v80 < v267 )
        goto LABEL_110;
LABEL_116:
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[57],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[57])xmmword_445142,
        &v284);
      v82 = (char *)v266[1];
      if ( v266[1] >= v267 )
        goto LABEL_117;
LABEL_111:
      *(_OWORD *)v82 = 0;
      *((_QWORD *)v82 + 2) = 0;
      v83 = (char *)operator new(0x40u);
      *((_QWORD *)v82 + 2) = v83;
      *(_OWORD *)v82 = xmmword_3EA820;
      strcpy(v83, "Server_OldPlayer_Cluster_AppPacketBytesSentPerSec");
      *((double *)v82 + 3) = v282;
      v266[1] = (char *)v266[1] + 32;
      v64 = 1;
    }
  }
LABEL_118:
  if ( v280 > 0.0 )
  {
    v84 = (double *)v266[1];
    if ( v266[1] >= v267 )
    {
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[42],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[42])xmmword_48AE01,
        &v280);
      v86 = (char *)v266[1];
      if ( v266[1] < v267 )
        goto LABEL_126;
LABEL_121:
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[47],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[47])"Server_AllPlayer_Data_AppPacketBytesSentPerSec",
        &v289);
      v87 = (char *)v266[1];
      if ( v266[1] >= v267 )
        goto LABEL_122;
LABEL_127:
      *(_OWORD *)v87 = 0;
      *((_QWORD *)v87 + 2) = 0;
      v91 = (char *)operator new(0x40u);
      *((_QWORD *)v87 + 2) = v91;
      *(_OWORD *)v87 = xmmword_3EA820;
      strcpy(v91, "Server_AllPlayer_Physics_AppPacketBytesSentPerSec");
      *((double *)v87 + 3) = v287;
      v88 = (char *)v266[1] + 32;
      v266[1] = v88;
      if ( v88 < v267 )
        goto LABEL_128;
LABEL_123:
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[57],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[57])"Server_AllPlayer_PhysicsTouches_AppPacketBytesSentPerSec",
        &v285);
      v89 = (char *)v266[1];
      if ( v266[1] >= v267 )
        goto LABEL_124;
LABEL_129:
      *(_OWORD *)v89 = 0;
      *((_QWORD *)v89 + 2) = 0;
      v93 = (char *)operator new(0x40u);
      *((_QWORD *)v89 + 2) = v93;
      *(_OWORD *)v89 = xmmword_3EA820;
      strcpy(v93, "Server_AllPlayer_Cluster_AppPacketBytesSentPerSec");
      *((double *)v89 + 3) = v283;
      v266[1] = (char *)v266[1] + 32;
    }
    else
    {
      *(_OWORD *)v266[1] = 0;
      v84[2] = 0.0;
      v85 = (char *)operator new(0x30u);
      *((_QWORD *)v84 + 2) = v85;
      *(_OWORD *)v84 = xmmword_3E9940;
      strcpy(v85, "Server_AllPlayer_AppPacketBytesSentPerSec");
      v84[3] = v280;
      v86 = (char *)v266[1] + 32;
      v266[1] = v86;
      if ( v86 >= v267 )
        goto LABEL_121;
LABEL_126:
      *(_OWORD *)v86 = 0;
      *((_QWORD *)v86 + 2) = 0;
      v90 = (char *)operator new(0x30u);
      *((_QWORD *)v86 + 2) = v90;
      *(_OWORD *)v86 = xmmword_3E4D30;
      strcpy(v90, "Server_AllPlayer_Data_AppPacketBytesSentPerSec");
      *((double *)v86 + 3) = v289;
      v87 = (char *)v266[1] + 32;
      v266[1] = v87;
      if ( v87 < v267 )
        goto LABEL_127;
LABEL_122:
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[50],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[50])"Server_AllPlayer_Physics_AppPacketBytesSentPerSec",
        &v287);
      v88 = (char *)v266[1];
      if ( v266[1] >= v267 )
        goto LABEL_123;
LABEL_128:
      *(_OWORD *)v88 = 0;
      *((_QWORD *)v88 + 2) = 0;
      v92 = (char *)operator new(0x40u);
      *((_QWORD *)v88 + 2) = v92;
      *(_OWORD *)v88 = xmmword_3E71F0;
      strcpy(v92, "Server_AllPlayer_PhysicsTouches_AppPacketBytesSentPerSec");
      *((double *)v88 + 3) = v285;
      v89 = (char *)v266[1] + 32;
      v266[1] = v89;
      if ( v89 < v267 )
        goto LABEL_129;
LABEL_124:
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[50],double &>(
        (std::vector<std::pair<std::string,double>> *)v266,
        (const char (*)[50])"Server_AllPlayer_Cluster_AppPacketBytesSentPerSec",
        &v283);
    }
  }
  RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)v266, 0);
  if ( v310.size_ )
  {
    for ( j = v310.buckets_[v310.bucket_count_].next_; j; j = j->next_ )
    {
      std::operator+<char>(k, "ServerPacketLossPercent_", &j[2]);
      *(_QWORD *)&v8 = LODWORD(j[5].next_);
      *(float *)&v8 = *(float *)&v8 / (float)SHIDWORD(j[5].next_);
      RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, v8, 0);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
  }
  v95 = v277;
  if ( !v64 )
    goto LABEL_287;
  v96 = 10 * LODWORD(v268);
  v97 = *((_QWORD *)v277 + 99);
  if ( v97 )
  {
    sprintf(
      k,
      "%lld",
      ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v277 + 230) + 4LL) - (unsigned int)*((_QWORD *)v277 + 230)) << 32)
    | (**((_DWORD **)v277 + 230) - (unsigned int)*((_QWORD *)v277 + 230)));
    if ( *(_BYTE *)(v97 + 1084) )
      RBX::Analytics::Event::trackEvent("Game", "FeMinutes", k, v96, 0);
    else
      RBX::Analytics::Event::trackEvent("Game", "NonFeMinutes", k, v96, 0);
  }
  if ( stru_29FF9E8.value )
  {
    v98 = (RBX::Workspace *)*((_QWORD *)v95 + 99);
    if ( v98 )
    {
      sprintf(
        k,
        "%lld",
        ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v95 + 230) + 4LL) - (unsigned int)*((_QWORD *)v95 + 230)) << 32)
      | (**((_DWORD **)v95 + 230) - (unsigned int)*((_QWORD *)v95 + 230)));
      if ( RBX::Workspace::experimentalSolverIsEnabled(v98) )
        RBX::Analytics::Event::trackEvent("Game", "PGSSolverMinutes", k, v96, 0);
      else
        RBX::Analytics::Event::trackEvent("Game", "LegacySolverMinutes", k, v96, 0);
    }
  }
  if ( !RBX::DataModel::getWorldUnthrottledReadyToReport(v95) )
    goto LABEL_261;
  obj_ptr = (volatile signed __int32 *)px[1];
  if ( !obj_ptr )
    goto LABEL_261;
  v100 = *px;
  _InterlockedAdd(obj_ptr + 3, 1u);
  v101 = *((_DWORD *)obj_ptr + 2);
  do
  {
    if ( !v101 )
      goto LABEL_259;
    v102 = v101;
    v101 = _InterlockedCompareExchange(obj_ptr + 2, v101 + 1, v101);
  }
  while ( v102 != v101 );
  if ( !v100 )
    goto LABEL_256;
  WorldUnthrottledMarkReported = RBX::DataModel::getWorldUnthrottledMarkReported(v95);
  memset(&toplevelUsage, 0, 24);
  toplevelUsage.table_.size_ = (size_t)operator new(0x20u);
  *(_OWORD *)&toplevelUsage.table_.current_ = xmmword_3E5420;
  strcpy((char *)toplevelUsage.table_.size_, "RCCUnthrottledWorldStepFrac");
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&toplevelUsage, v8, 0);
  if ( toplevelUsage.table_.current_ )
    size = (const char *)toplevelUsage.table_.size_;
  else
    size = toplevelUsage.table_.funcs_[0].data_.buf;
  RBX::format((RBX *)k, "%s_Datacenter_%d", size, unk_2869228);
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, v8, 0);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  AveWorldStepDt = *(double *)(v100 + 3656);
  CurrentUnthrottledWorldStepId = RBX::DataModel::getCurrentUnthrottledWorldStepId(v95);
  v105 = CurrentUnthrottledWorldStepId - *(_DWORD *)(v100 + 3648);
  *(_DWORD *)(v100 + 3648) = CurrentUnthrottledWorldStepId;
  v106 = (RBX::DataModel *)((char *)v95 + 136);
  v107 = RBX::ServiceProvider::refByClass<RBX::RunService>(v106)->px;
  v8 = *(double *)&v107[1].name.h.h - *(double *)(v100 + 3656);
  *(_QWORD *)(v100 + 3656) = v107[1].name.h.h;
  if ( AveWorldStepDt != -1.0 )
  {
    AveWorldStepDt = v8;
    v8 = (double)v105;
    *(double *)&RfPp = RBX::Constants::worldDt() * (double)v105 * 100.0 / AveWorldStepDt;
    __args = 0;
    v336 = 0;
    RBX::ServiceProvider::refByClass<RBX::Players>(v106);
    v108 = v277;
    *(_OWORD *)(&v263.functor.data + 8) = 0;
    v264 = 0;
    v109 = (char *)operator new(0x30u);
    LODWORD(v264) = (_DWORD)v109;
    *(_OWORD *)(&v263.functor.data + 8) = xmmword_3E71C0;
    strcpy(v109, "RCCUnthrottledWorldStepRealTimePerc");
    generateServerStats(
      (std::vector<std::pair<std::string,double>> *)&__args,
      v263.vtable,
      v263.functor.obj_ptr,
      *((_DWORD *)&v263.functor.data + 2),
      *(&v263.functor.data + 16),
      (_DWORD)v264,
      v265);
    if ( v263.functor.type.const_qualified )
      operator delete(v264);
    RBX::format((RBX *)k, "RCCUnthrottledWorldStepRealTimePerc_Datacenter_%d", unk_2869228);
    v110 = __args.m128i_i64[1];
    if ( __args.m128i_i64[1] >= (unsigned __int64)v336 )
    {
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
        (std::vector<std::pair<std::string,double>> *)&__args,
        (std::string *)k,
        (double *)&RfPp);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *(_QWORD *)(__args.m128i_i64[1] + 16) = *(_QWORD *)&k[16];
      *(_OWORD *)v110 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      *(_QWORD *)(v110 + 24) = RfPp;
      __args.m128i_i64[1] += 32;
    }
    RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)&__args, 0);
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)k, -1);
    NumPlayers = RBX::DataModel::getNumPlayers(v108);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)k, "PlayerCount", NumPlayers);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)k,
      "PlaceId",
      ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v108 + 230) + 4LL) - (unsigned int)*((_QWORD *)v108 + 230)) << 32)
    | (**((_DWORD **)v108 + 230) - (unsigned int)*((_QWORD *)v108 + 230)));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)k, xmmword_453CCF, v8);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)k,
      "GameID",
      (const std::string *)&xmmword_2A1BF70);
    *(_OWORD *)v269 = 0;
    v270 = 0;
    v270 = operator new(0x30u);
    *(_OWORD *)v269 = xmmword_3E6A90;
    strcpy((char *)v270, "RCCPhysicsUnthrottledRealTimePercStat");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)k,
      (const std::string *)v269,
      dword_29FFA08,
      0);
    if ( ((__int64)v269[0] & 1) != 0 )
      operator delete(v270);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)k);
    v112 = __args.m128i_i64[0];
    if ( __args.m128i_i64[0] )
    {
      v113 = __args.m128i_i64[1];
      if ( __args.m128i_i64[1] == __args.m128i_i64[0] )
      {
        v115 = (void *)__args.m128i_i64[0];
      }
      else
      {
        do
        {
          v114 = v113 - 32;
          if ( (*(_BYTE *)(v113 - 32) & 1) != 0 )
            operator delete(*(void **)(v113 - 16));
          v113 = v114;
        }
        while ( v112 != v114 );
        v115 = (void *)__args.m128i_i64[0];
      }
      __args.m128i_i64[1] = v112;
      operator delete(v115);
    }
  }
  v95 = v277;
  if ( *((_QWORD *)v277 + 99) )
  {
    __args = 0;
    v336 = 0;
    v263.functor.obj_ptr = (void *)obj_ptr;
    RBX::DataModel::getInterpolationAverageDt(v277, &avgOut, &countOut);
    v116 = avgOut;
    memset(k, 0, sizeof(k));
    *(_QWORD *)&k[16] = operator new(0x20u);
    *(_OWORD *)k = *(_OWORD *)&stru_3EB180.vtable;
    strcpy(*(char **)&k[16], "RCCInterpolationAvgFrameTime");
    v338 = v116;
    v117 = __args.m128i_i64[1];
    if ( __args.m128i_i64[1] >= (unsigned __int64)v336 )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)&__args,
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *(_QWORD *)(__args.m128i_i64[1] + 16) = *(_QWORD *)&k[16];
      *(_OWORD *)v117 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      *(double *)(v117 + 24) = v338;
      __args.m128i_i64[1] += 32;
    }
    *(_OWORD *)v269 = 0;
    v270 = 0;
    RBX::DataModel::getInterpolationWorkloadBucketsAverageDtReset(v95, (std::vector<RBX::ExponentialAverageStat> *)v269);
    v121 = v269[0];
    v122 = v269[1];
    if ( v269[1] != v269[0] )
    {
      v123 = 0;
      v124 = 8;
      while ( *(_QWORD *)&v121[v124] <= (unsigned __int64)dword_2867B28 )
      {
LABEL_189:
        ++v123;
        v124 += 16;
        if ( v123 >= (v122 - v121) >> 4 )
          goto LABEL_190;
      }
      v297 = v123;
      RBX::StringConverter<int>::convertToString(
        (int)&RfPp,
        (int)&v297,
        v118,
        dword_2867B28,
        v119,
        v120,
        (char)v263.vtable);
      v125 = std::string::insert(&RfPp, 0, "RCCInterpolationAvgFrameTime_LoadLevel_");
      v126 = *(_BYTE *)v125;
      *(_QWORD *)((char *)&v334[1] + 3) = *(_QWORD *)(v125 + 8);
      *(_QWORD *)v334 = *(_QWORD *)(v125 + 1);
      v118 = *(_QWORD *)(v125 + 16);
      *(_OWORD *)v125 = 0;
      *(_QWORD *)(v125 + 16) = 0;
      k[0] = v126;
      *(_QWORD *)&k[8] = *(_QWORD *)((char *)&v334[1] + 3);
      *(_QWORD *)&k[1] = *(_QWORD *)v334;
      *(_QWORD *)&k[16] = v118;
      memset(v334, 0, 15);
      v338 = *(double *)&v121[v124 - 8];
      v127 = __args.m128i_i64[1];
      if ( __args.m128i_i64[1] >= (unsigned __int64)v336 )
      {
        std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
          (std::vector<std::pair<std::string,double>> *)&__args,
          (std::pair<std::string,double> *)k);
        if ( (k[0] & 1) != 0 )
          operator delete(*(void **)&k[16]);
        if ( (RfPp & 1) == 0 )
          goto LABEL_188;
      }
      else
      {
        *(_QWORD *)(__args.m128i_i64[1] + 16) = *(_QWORD *)&k[16];
        *(_OWORD *)v127 = *(_OWORD *)k;
        memset(k, 0, sizeof(k));
        *(double *)(v127 + 24) = v338;
        __args.m128i_i64[1] += 32;
        if ( (RfPp & 1) == 0 )
          goto LABEL_188;
      }
      operator delete(v333);
LABEL_188:
      v121 = v269[0];
      v122 = v269[1];
      goto LABEL_189;
    }
LABEL_190:
    AveWorldStepDt = RBX::DataModel::getAveWorldStepDt(v95);
    memset(k, 0, sizeof(k));
    *(_QWORD *)&k[16] = operator new(0x30u);
    *(_OWORD *)k = *(_OWORD *)&stru_3E79C0.vtable;
    strcpy(*(char **)&k[16], "RCCUnthrottledWorldStepDtAverage");
    v338 = AveWorldStepDt;
    v128 = __args.m128i_i64[1];
    v5 = v281;
    if ( __args.m128i_i64[1] >= (unsigned __int64)v336 )
    {
      obj_ptr = (volatile signed __int32 *)v263.functor.obj_ptr;
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)&__args,
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *(_QWORD *)(__args.m128i_i64[1] + 16) = *(_QWORD *)&k[16];
      *(_OWORD *)v128 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      *(double *)(v128 + 24) = v338;
      __args.m128i_i64[1] += 32;
      obj_ptr = (volatile signed __int32 *)v263.functor.obj_ptr;
    }
    RBX::format((RBX *)&RfPp, "RCCUnthrottledWorldStepDtAverage_Datacenter_%d", unk_2869228);
    v129 = RBX::DataModel::getAveWorldStepDt(v95);
    *(_QWORD *)&k[16] = v333;
    *(_OWORD *)k = RfPp;
    v8 = 0.0;
    RfPp = 0;
    v333 = 0;
    v338 = v129;
    v130 = __args.m128i_i64[1];
    if ( __args.m128i_i64[1] < (unsigned __int64)v336 )
    {
      *(_QWORD *)(__args.m128i_i64[1] + 16) = *(_QWORD *)&k[16];
      *(_OWORD *)v130 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      *(double *)(v130 + 24) = v338;
      __args.m128i_i64[1] += 32;
      if ( (RfPp & 1) == 0 )
        goto LABEL_201;
LABEL_200:
      operator delete(v333);
      goto LABEL_201;
    }
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (std::vector<std::pair<std::string,double>> *)&__args,
      (std::pair<std::string,double> *)k);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    if ( (RfPp & 1) != 0 )
      goto LABEL_200;
LABEL_201:
    RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)&__args, 0);
    if ( stru_29FBF98.value )
    {
      memset(k, 0, sizeof(k));
      *(_QWORD *)&k[16] = operator new(0x20u);
      *(_OWORD *)k = *(_OWORD *)&stru_3EB180.vtable;
      strcpy(*(char **)&k[16], "RCCUpdateBroadphaseDtAverage");
      RBX::DataModel::getAveUpdateBroadphaseDt(v95);
      RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, 0.0, 0);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
      RBX::format((RBX *)k, "RCCUpdateBroadphaseDtAverage_Datacenter_%d", unk_2869228);
      RBX::DataModel::getAveUpdateBroadphaseDt(v95);
      RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, 0.0, 0);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
      memset(k, 0, sizeof(k));
      *(_QWORD *)&k[16] = operator new(0x20u);
      *(_OWORD *)k = *(_OWORD *)&userJoinData.vtable;
      strcpy(*(char **)&k[16], "RCCStepContactsDtAverage");
      RBX::DataModel::getAveStepContactsDt(v95);
      RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, 0.0, 0);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
      RBX::format((RBX *)k, "RCCStepContactsDtAverage_Datacenter_%d", unk_2869228);
      RBX::DataModel::getAveStepContactsDt(v95);
      RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, 0.0, 0);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    if ( v269[0] )
    {
      v269[1] = v269[0];
      operator delete(v269[0]);
    }
    v131 = __args.m128i_i64[0];
    if ( __args.m128i_i64[0] )
    {
      v132 = __args.m128i_i64[1];
      if ( __args.m128i_i64[1] == __args.m128i_i64[0] )
      {
        v134 = (void *)__args.m128i_i64[0];
      }
      else
      {
        do
        {
          v133 = v132 - 32;
          if ( (*(_BYTE *)(v132 - 32) & 1) != 0 )
            operator delete(*(void **)(v132 - 16));
          v132 = v133;
        }
        while ( v131 != v133 );
        v134 = (void *)__args.m128i_i64[0];
      }
      __args.m128i_i64[1] = v131;
      operator delete(v134);
    }
  }
  if ( !stru_29FBFB0.value )
    goto LABEL_254;
  *(float *)v334 = (float)dword_284B200 / 100.0;
  *(float *)&avgOut = (float)dword_284B210 / 100.0;
  *(float *)&countOut = (float)dword_284B220 / 100.0;
  __args.m128i_i32[1] = *(_DWORD *)(*((_QWORD *)v95 + 230) + 4LL) - *((_QWORD *)v95 + 230);
  __args.m128i_i32[0] = **((_DWORD **)v95 + 230) - *((_QWORD *)v95 + 230);
  RBX::StringConverter<long>::convertToString(k, &__args);
  v8 = WorldUnthrottledMarkReported;
  if ( *(float *)v334 <= WorldUnthrottledMarkReported )
  {
    if ( *(float *)&avgOut > WorldUnthrottledMarkReported )
    {
      RBX::StringConverter<float>::convertToString(
        (int)&__args,
        (int)&avgOut,
        v135,
        v136,
        v137,
        v138,
        (char)v263.vtable);
      std::operator+<char>((__int64)&RfPp, (unsigned __int8 *)&toplevelUsage, "_");
      if ( (__args.m128i_i8[0] & 1) != 0 )
      {
        v141 = (__int8 *)v336;
        v142 = __args.m128i_u64[1];
      }
      else
      {
        v142 = (unsigned __int64)__args.m128i_u8[0] >> 1;
        v141 = &__args.m128i_i8[1];
      }
      v148 = std::string::append(&RfPp, v141, v142);
      v270 = *(void **)(v148 + 16);
      *(_OWORD *)v269 = *(_OWORD *)v148;
      *(_OWORD *)v148 = 0;
      *(_QWORD *)(v148 + 16) = 0;
      if ( ((__int64)v269[0] & 1) != 0 )
      {
        v146 = (const char *)v270;
        if ( (k[0] & 1) != 0 )
        {
LABEL_239:
          v147 = *(const char **)&k[16];
          goto LABEL_248;
        }
      }
      else
      {
        v146 = (char *)v269 + 1;
        if ( (k[0] & 1) != 0 )
          goto LABEL_239;
      }
      v147 = &k[1];
      goto LABEL_248;
    }
    if ( *(float *)&countOut <= WorldUnthrottledMarkReported )
      goto LABEL_252;
    RBX::StringConverter<float>::convertToString(
      (int)&__args,
      (int)&countOut,
      v135,
      v136,
      v137,
      v138,
      (char)v263.vtable);
    std::operator+<char>((__int64)&RfPp, (unsigned __int8 *)&toplevelUsage, "_");
    if ( (__args.m128i_i8[0] & 1) != 0 )
    {
      v143 = (__int8 *)v336;
      v144 = __args.m128i_u64[1];
    }
    else
    {
      v144 = (unsigned __int64)__args.m128i_u8[0] >> 1;
      v143 = &__args.m128i_i8[1];
    }
    v149 = std::string::append(&RfPp, v143, v144);
    v270 = *(void **)(v149 + 16);
    *(_OWORD *)v269 = *(_OWORD *)v149;
    *(_OWORD *)v149 = 0;
    *(_QWORD *)(v149 + 16) = 0;
    if ( ((__int64)v269[0] & 1) != 0 )
    {
      v146 = (const char *)v270;
      if ( (k[0] & 1) != 0 )
      {
LABEL_245:
        v147 = *(const char **)&k[16];
        goto LABEL_248;
      }
    }
    else
    {
      v146 = (char *)v269 + 1;
      if ( (k[0] & 1) != 0 )
        goto LABEL_245;
    }
    v147 = &k[1];
    goto LABEL_248;
  }
  RBX::StringConverter<float>::convertToString((int)&__args, (int)v334, v135, v136, v137, v138, (char)v263.vtable);
  std::operator+<char>((__int64)&RfPp, (unsigned __int8 *)&toplevelUsage, "_");
  if ( (__args.m128i_i8[0] & 1) != 0 )
  {
    v139 = (__int8 *)v336;
    v140 = __args.m128i_u64[1];
  }
  else
  {
    v140 = (unsigned __int64)__args.m128i_u8[0] >> 1;
    v139 = &__args.m128i_i8[1];
  }
  v145 = std::string::append(&RfPp, v139, v140);
  v270 = *(void **)(v145 + 16);
  *(_OWORD *)v269 = *(_OWORD *)v145;
  *(_OWORD *)v145 = 0;
  *(_QWORD *)(v145 + 16) = 0;
  if ( ((__int64)v269[0] & 1) != 0 )
  {
    v146 = (const char *)v270;
    if ( (k[0] & 1) != 0 )
      goto LABEL_233;
LABEL_235:
    v147 = &k[1];
  }
  else
  {
    v146 = (char *)v269 + 1;
    if ( (k[0] & 1) == 0 )
      goto LABEL_235;
LABEL_233:
    v147 = *(const char **)&k[16];
  }
LABEL_248:
  RBX::Analytics::Event::trackEvent("Game", v146, v147, 0, 0);
  if ( ((__int64)v269[0] & 1) == 0 )
  {
    if ( (RfPp & 1) == 0 )
      goto LABEL_250;
LABEL_526:
    operator delete(v333);
    if ( (__args.m128i_i8[0] & 1) == 0 )
      goto LABEL_252;
LABEL_251:
    operator delete(v336);
    goto LABEL_252;
  }
  operator delete(v270);
  if ( (RfPp & 1) != 0 )
    goto LABEL_526;
LABEL_250:
  if ( (__args.m128i_i8[0] & 1) != 0 )
    goto LABEL_251;
LABEL_252:
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
LABEL_254:
  if ( toplevelUsage.table_.current_ )
    operator delete((void *)toplevelUsage.table_.size_);
LABEL_256:
  if ( !_InterlockedSub(obj_ptr + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
    if ( !_InterlockedSub(obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
  }
LABEL_259:
  if ( !_InterlockedSub(obj_ptr + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
LABEL_261:
  if ( stru_29FFA18.value )
  {
    v150 = RBX::ServiceProvider::refByClass<RBX::HttpService>((RBX::DataModel *)((char *)v95 + 136))->px;
    if ( v150 )
    {
      RBX::HttpService::getAndUpdateStatsForEc(
        (RBX::HttpService *)v150,
        (double *)__args.m128i_i64,
        (double *)&v263.functor.data + 1,
        (double *)v269,
        (double *)&RfPp);
      memset(&toplevelUsage, 0, 24);
      v151 = __args.m128i_i64[0];
      memset(k, 0, sizeof(k));
      *(_QWORD *)&k[16] = operator new(0x20u);
      *(_OWORD *)k = *(_OWORD *)&stru_3EB180.vtable;
      strcpy(*(char **)&k[16], "HttpServiceRatePassProbePass");
      v338 = *(double *)&v151;
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)&toplevelUsage,
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
      v152 = *((double *)&v263.functor.data + 1);
      memset(k, 0, sizeof(k));
      *(_QWORD *)&k[16] = operator new(0x20u);
      *(_OWORD *)k = *(_OWORD *)&stru_3EB180.vtable;
      strcpy(*(char **)&k[16], "HttpServiceRateFailProbeFail");
      v338 = v152;
      v153 = toplevelUsage.table_.bucket_count_;
      if ( toplevelUsage.table_.bucket_count_ >= toplevelUsage.table_.size_ )
      {
        std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
          (std::vector<std::pair<std::string,double>> *)&toplevelUsage,
          (std::pair<std::string,double> *)k);
        if ( (k[0] & 1) != 0 )
          operator delete(*(void **)&k[16]);
      }
      else
      {
        *(_QWORD *)(toplevelUsage.table_.bucket_count_ + 16) = *(_QWORD *)&k[16];
        *(_OWORD *)v153 = *(_OWORD *)k;
        memset(k, 0, sizeof(k));
        *(double *)(v153 + 24) = v338;
        toplevelUsage.table_.bucket_count_ += 32LL;
      }
      v154 = v269[0];
      memset(k, 0, sizeof(k));
      *(_QWORD *)&k[16] = operator new(0x20u);
      *(_OWORD *)k = *(_OWORD *)&stru_3EB180.vtable;
      strcpy(*(char **)&k[16], "HttpServiceRatePassProbeFail");
      v338 = *(double *)&v154;
      v155 = toplevelUsage.table_.bucket_count_;
      if ( toplevelUsage.table_.bucket_count_ >= toplevelUsage.table_.size_ )
      {
        std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
          (std::vector<std::pair<std::string,double>> *)&toplevelUsage,
          (std::pair<std::string,double> *)k);
        if ( (k[0] & 1) != 0 )
          operator delete(*(void **)&k[16]);
      }
      else
      {
        *(_QWORD *)(toplevelUsage.table_.bucket_count_ + 16) = *(_QWORD *)&k[16];
        *(_OWORD *)v155 = *(_OWORD *)k;
        memset(k, 0, sizeof(k));
        *(double *)(v155 + 24) = v338;
        toplevelUsage.table_.bucket_count_ += 32LL;
      }
      v156 = *(double *)&RfPp;
      memset(k, 0, sizeof(k));
      *(_QWORD *)&k[16] = operator new(0x20u);
      *(_OWORD *)k = *(_OWORD *)&stru_3EB180.vtable;
      strcpy(*(char **)&k[16], "HttpServiceRateFailProbePass");
      v338 = v156;
      v157 = toplevelUsage.table_.bucket_count_;
      if ( toplevelUsage.table_.bucket_count_ >= toplevelUsage.table_.size_ )
      {
        std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
          (std::vector<std::pair<std::string,double>> *)&toplevelUsage,
          (std::pair<std::string,double> *)k);
        if ( (k[0] & 1) != 0 )
          operator delete(*(void **)&k[16]);
      }
      else
      {
        *(_QWORD *)(toplevelUsage.table_.bucket_count_ + 16) = *(_QWORD *)&k[16];
        *(_OWORD *)v157 = *(_OWORD *)k;
        memset(k, 0, sizeof(k));
        *(double *)(v157 + 24) = v338;
        toplevelUsage.table_.bucket_count_ += 32LL;
      }
      RBX::Analytics::EphemeralCounter::bulkReportStats(
        (const RBX::Analytics::EphemeralCounter::StatsVector *)&toplevelUsage,
        0);
      v158 = *(_QWORD *)&toplevelUsage.table_.current_;
      if ( *(_QWORD *)&toplevelUsage.table_.current_ )
      {
        v159 = toplevelUsage.table_.bucket_count_;
        if ( toplevelUsage.table_.bucket_count_ == *(_QWORD *)&toplevelUsage.table_.current_ )
        {
          v161 = *(void **)&toplevelUsage.table_.current_;
        }
        else
        {
          do
          {
            v160 = v159 - 32;
            if ( (*(_BYTE *)(v159 - 32) & 1) != 0 )
              operator delete(*(void **)(v159 - 16));
            v159 = v160;
          }
          while ( v158 != v160 );
          v161 = *(void **)&toplevelUsage.table_.current_;
        }
        toplevelUsage.table_.bucket_count_ = v158;
        operator delete(v161);
      }
    }
  }
  strcpy(&k[17], "V1");
  *(_DWORD *)&k[20] = 0;
  strcpy(k, "$AntiBot-BotCoun");
  RBX::Network::Server::getPossibleBotCount(v5);
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, v8, 0);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
LABEL_287:
  if ( stru_29FFA48.value )
  {
    v162 = (RBX::Network::ServerReplicator ***)*((_QWORD *)v5 + 9);
    if ( v162 )
    {
      v163 = *v162;
      v164 = v162[1];
      if ( *v162 != v164 )
      {
        do
        {
          v165 = *v163;
          if ( *v163 )
          {
            v166 = *((_QWORD *)v165 + 3);
            v167 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v166 + 726) - (unsigned int)*((unsigned __int16 *)v167 + 363) <= *((unsigned __int16 *)v167 + 364) )
            {
              if ( (*(__int64 (__fastcall **)(RBX::Network::ServerReplicator *))(*(_QWORD *)v165 + 336LL))(v165) )
              {
                v168 = RakNet::GetTimeUS() - *((_QWORD *)v165 + 628);
                v169 = (v168 & 0x8000000000000000LL) != 0LL
                     ? (float)(int)((v168 >> 1) | v168 & 1) + (float)(int)((v168 >> 1) | v168 & 1)
                     : (float)(int)v168;
                if ( (int)(float)(v169 / 1000000.0) >= 301 )
                {
                  *(_DWORD *)k = 0;
                  *(_DWORD *)&toplevelUsage.table_.current_ = 0;
                  __args.m128i_i32[0] = 0;
                  RBX::Network::ServerReplicator::getClientFpsStats(
                    v165,
                    (float *)k,
                    (float *)&toplevelUsage.table_.current_,
                    (float *)__args.m128i_i32);
                  RBX::isFinite(v8);
                  RBX::isFinite(v8);
                  v170 = *(float *)__args.m128i_i32;
                  RBX::isFinite(v8);
                  (*(void (__fastcall **)(RBX::Network::ServerReplicator *, double))(*(_QWORD *)v165 + 1320LL))(
                    v165,
                    v170);
                }
              }
            }
          }
          v163 += 2;
        }
        while ( v164 != v163 );
      }
    }
    strcpy(&k[17], "er");
    *(_DWORD *)&k[20] = 0;
    strcpy(k, "$FpsVariance-Ren");
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, v8, 0);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    strcpy(&k[17], "ics");
    k[21] = 0;
    *(_WORD *)&k[22] = 0;
    strcpy(k, "&FpsVariance-Phy");
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, v8, 0);
    v95 = v277;
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    k[23] = 0;
    strcpy(k, "*FpsVariance-Heartbeat");
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)k, v8, 0);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
  }
  *(_OWORD *)(&v263.functor.data + 8) = 0;
  v264 = 0;
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&toplevelUsage);
  v171 = std::string::insert(&toplevelUsage, 0, "RCCMemory_");
  v172 = *(_BYTE *)v171;
  *(__int64 *)((char *)__args.m128i_i64 + 7) = *(_QWORD *)(v171 + 8);
  __args.m128i_i64[0] = *(_QWORD *)(v171 + 1);
  v173 = *(_QWORD *)(v171 + 16);
  *(_OWORD *)v171 = 0;
  *(_QWORD *)(v171 + 16) = 0;
  v174 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_epi32((__m128i)RBX::MemoryStats::usedMemoryBytes(), (__m128i)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
  k[0] = v172;
  *(_QWORD *)&k[1] = __args.m128i_i64[0];
  *(_QWORD *)&k[8] = *(__int64 *)((char *)__args.m128i_i64 + 7);
  *(_QWORD *)&k[16] = v173;
  __args.m128i_i64[0] = 0;
  *(__int64 *)((char *)__args.m128i_i64 + 7) = 0;
  v338 = (*(double *)_mm_shuffle_epi32(v174, 78).m128i_i64 + *(double *)v174.m128i_i64) * 0.00000095367431640625;
  v175 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
  if ( v263.functor.bound_memfunc_ptr.obj_ptr < v264 )
  {
    *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
    *(_OWORD *)v175 = *(_OWORD *)k;
    memset(k, 0, sizeof(k));
    v175[3] = v338;
    v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
    if ( !toplevelUsage.table_.current_ )
      goto LABEL_312;
LABEL_311:
    operator delete((void *)toplevelUsage.table_.size_);
    goto LABEL_312;
  }
  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
    (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
    (std::pair<std::string,double> *)k);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  if ( toplevelUsage.table_.current_ )
    goto LABEL_311;
LABEL_312:
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&toplevelUsage);
  v176 = std::string::insert(&toplevelUsage, 0, "RCCMemoryCat");
  *(_QWORD *)&k[16] = *(_QWORD *)(v176 + 16);
  *(_OWORD *)k = *(_OWORD *)v176;
  *(_OWORD *)v176 = 0;
  *(_QWORD *)(v176 + 16) = 0;
  v177 = std::string::append(k, "_");
  v270 = *(void **)(v177 + 16);
  *(_OWORD *)v269 = *(_OWORD *)v177;
  *(_OWORD *)v177 = 0;
  *(_QWORD *)(v177 + 16) = 0;
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  if ( toplevelUsage.table_.current_ )
    operator delete((void *)toplevelUsage.table_.size_);
  toplevelUsage.table_.current_ = 0;
  *(_OWORD *)&toplevelUsage.table_.bucket_count_ = 0x10u;
  toplevelUsage.table_.mlf_ = 1.0;
  *(_OWORD *)&toplevelUsage.table_.max_load_ = 0;
  RBX::MemoryStats::getGroupedMemoryUsage(&toplevelUsage);
  if ( toplevelUsage.table_.size_ )
  {
    next = toplevelUsage.table_.buckets_[toplevelUsage.table_.bucket_count_].next_;
    if ( next )
    {
      while ( 2 )
      {
        std::operator+<char>((__int64)&__args, (unsigned __int8 *)v269, (unsigned __int8 *)&next[2]);
        v179 = (__m128i)_mm_sub_pd(
                          (__m128d)_mm_unpacklo_ps((__m128)(unsigned __int64)next[5].next_, (__m128)xmmword_3E4930),
                          *(__m128d *)(&errorFunction.functor.data + 8));
        *(_QWORD *)&k[16] = v336;
        *(__m128i *)k = _mm_load_si128(&__args);
        __args = 0;
        v336 = 0;
        v338 = (*(double *)_mm_shuffle_epi32(v179, 78).m128i_i64 + *(double *)v179.m128i_i64) * 0.00000095367431640625;
        v180 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
        if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
        {
          std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
            (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
            (std::pair<std::string,double> *)k);
          if ( (k[0] & 1) != 0 )
            operator delete(*(void **)&k[16]);
          if ( (__args.m128i_i8[0] & 1) == 0 )
          {
LABEL_325:
            next = next->next_;
            if ( !next )
              goto LABEL_326;
            continue;
          }
        }
        else
        {
          *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
          *(__m128i *)v180 = _mm_load_si128((const __m128i *)k);
          memset(k, 0, sizeof(k));
          v180[3] = v338;
          v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
          if ( (__args.m128i_i8[0] & 1) == 0 )
            goto LABEL_325;
        }
        break;
      }
      operator delete(v336);
      goto LABEL_325;
    }
  }
LABEL_326:
  v181 = (RBX::DataModel *)((char *)v95 + 136);
  v1 = v276;
  v182 = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v95 + 136))->px;
  LODWORD(v183) = LODWORD(v268);
  if ( v182 )
    v183 = (*(_QWORD *)(*(_QWORD *)&v182[2].archivable + 8LL) - **(_QWORD **)&v182[2].archivable) >> 4;
  if ( (_DWORD)v183 )
  {
    v184 = (const RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>((RBX::DataModel *)((char *)v95 + 136))->px;
    if ( v184 )
    {
      v305 = 0;
      v303 = 26;
      strcpy(v304, "GameSmoothFps");
      v304[14] = 0;
      RBX::RunService::smoothFps(v184);
      ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        v263.vtable,
        v263.functor.obj_ptr);
      if ( (v303 & 1) != 0 )
        operator delete(v305);
      v302 = 0;
      v300 = 26;
      strcpy(v301, "GameHeartbeat");
      v301[14] = 0;
      RBX::RunService::heartbeatFps(v184);
      ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        v263.vtable,
        v263.functor.obj_ptr);
      if ( (v300 & 1) != 0 )
        operator delete(v302);
      *(_QWORD *)&v309[15] = 1952539904;
      v308 = 38;
      *(__m128i *)v309 = _mm_loadu_si128(&xmmword_43FBB8);
      RBX::RunService::smoothHeartbeatFps(v184);
      ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        v263.vtable,
        v263.functor.obj_ptr);
      if ( (v308 & 1) != 0 )
        operator delete(*(void **)&v309[15]);
    }
    v185 = *((_QWORD *)v95 + 99);
    if ( v185 )
    {
      if ( *(_BYTE *)(v185 + 1064) )
      {
        memset(k, 0, sizeof(k));
        *(_QWORD *)&k[16] = operator new(0x20u);
        *(_OWORD *)k = xmmword_3E9C50;
        strcpy(*(char **)&k[16], "PlayerInStreamingEnabledGames");
        v268 = (double)SLODWORD(v268);
        v338 = v268;
        v186 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
        if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
        {
          std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
            (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
            (std::pair<std::string,double> *)k);
          if ( (k[0] & 1) != 0 )
            operator delete(*(void **)&k[16]);
          if ( v184 )
            goto LABEL_349;
        }
        else
        {
          *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
          *(__m128i *)v186 = _mm_load_si128((const __m128i *)k);
          memset(k, 0, sizeof(k));
          v186[3] = v338;
          v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
          if ( !v184 )
            goto LABEL_357;
LABEL_349:
          WorldUnthrottledMarkReported = RBX::RunService::smoothFps(v184);
          memset(k, 0, sizeof(k));
          *(_QWORD *)&k[16] = operator new(0x30u);
          *(_OWORD *)k = xmmword_3E8C20;
          strcpy(*(char **)&k[16], "SmoothFpsForStreamingEnabledGames");
          v338 = WorldUnthrottledMarkReported;
          v190 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
          if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
          {
            std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
              (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
              (std::pair<std::string,double> *)k);
            if ( (k[0] & 1) != 0 )
              operator delete(*(void **)&k[16]);
          }
          else
          {
            *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
            *(__m128i *)v190 = _mm_load_si128((const __m128i *)k);
            memset(k, 0, sizeof(k));
            v190[3] = v338;
            v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
          }
          WorldUnthrottledMarkReported = RBX::RunService::heartbeatFps(v184);
          memset(k, 0, sizeof(k));
          *(_QWORD *)&k[16] = operator new(0x30u);
          *(_OWORD *)k = xmmword_3E8C20;
          strcpy(*(char **)&k[16], "HeartbeatForStreamingEnabledGames");
          v338 = WorldUnthrottledMarkReported;
          v191 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
          if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
          {
            std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
              (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
              (std::pair<std::string,double> *)k);
            if ( (k[0] & 1) != 0 )
              operator delete(*(void **)&k[16]);
          }
          else
          {
            *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
            *(__m128i *)v191 = _mm_load_si128((const __m128i *)k);
            memset(k, 0, sizeof(k));
            v191[3] = v338;
            v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
          }
        }
LABEL_357:
        if ( stru_29FDB58.value )
        {
          std::operator+<char>(&__args, "PlayerInStreamingEnabledGames_", &xmmword_2AB7600);
          v192 = __args.m128i_i8[0];
          *(_QWORD *)((char *)&RfPp + 7) = __args.m128i_i64[1];
          *(_QWORD *)&RfPp = *(__int64 *)((char *)__args.m128i_i64 + 1);
          v193 = v336;
          __args = 0;
          v336 = 0;
          k[0] = v192;
          *(_QWORD *)&k[1] = RfPp;
          *(_QWORD *)&k[8] = *(_QWORD *)((char *)&RfPp + 7);
          *(_QWORD *)&k[16] = v193;
          *(_QWORD *)&RfPp = 0;
          *(_QWORD *)((char *)&RfPp + 7) = 0;
          v338 = v268;
          v194 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
          if ( v263.functor.bound_memfunc_ptr.obj_ptr < v264 )
          {
            *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
            *(_OWORD *)v194 = *(_OWORD *)k;
            memset(k, 0, sizeof(k));
            v194[3] = v338;
            v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
            if ( (__args.m128i_i8[0] & 1) == 0 )
              goto LABEL_365;
LABEL_364:
            operator delete(v336);
            goto LABEL_365;
          }
          std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
            (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
            (std::pair<std::string,double> *)k);
          if ( (k[0] & 1) != 0 )
            operator delete(*(void **)&k[16]);
          if ( (__args.m128i_i8[0] & 1) != 0 )
            goto LABEL_364;
LABEL_365:
          v195 = (const RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>((RBX::DataModel *)((char *)v95 + 136))->px;
          if ( v195 )
          {
            std::operator+<char>(&__args, "SmoothFpsForStreamingEnabledGames_", &xmmword_2AB7600);
            v196 = RBX::RunService::smoothFps(v195);
            *(_QWORD *)&k[16] = v336;
            *(__m128i *)k = __args;
            __args = 0;
            v336 = 0;
            v338 = v196;
            v197 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
            if ( v263.functor.bound_memfunc_ptr.obj_ptr < v264 )
            {
              *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
              *(__m128i *)v197 = _mm_load_si128((const __m128i *)k);
              memset(k, 0, sizeof(k));
              v197[3] = v338;
              v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
              if ( (__args.m128i_i8[0] & 1) == 0 )
                goto LABEL_373;
LABEL_372:
              operator delete(v336);
              goto LABEL_373;
            }
            std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
              (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
              (std::pair<std::string,double> *)k);
            if ( (k[0] & 1) != 0 )
              operator delete(*(void **)&k[16]);
            if ( (__args.m128i_i8[0] & 1) != 0 )
              goto LABEL_372;
LABEL_373:
            std::operator+<char>(&__args, "HeartbeatForStreamingEnabledGames_", &xmmword_2AB7600);
            v198 = RBX::RunService::heartbeatFps(v195);
            *(_QWORD *)&k[16] = v336;
            *(__m128i *)k = __args;
            __args = 0;
            v336 = 0;
            v338 = v198;
            v199 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
            if ( v263.functor.bound_memfunc_ptr.obj_ptr < v264 )
            {
              *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
              *(__m128i *)v199 = _mm_load_si128((const __m128i *)k);
              memset(k, 0, sizeof(k));
              v199[3] = v338;
              v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
              if ( (__args.m128i_i8[0] & 1) == 0 )
                goto LABEL_381;
LABEL_379:
              v189 = v336;
LABEL_380:
              operator delete(v189);
              goto LABEL_381;
            }
            std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
              (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
              (std::pair<std::string,double> *)k);
            if ( (k[0] & 1) != 0 )
              operator delete(*(void **)&k[16]);
            if ( (__args.m128i_i8[0] & 1) != 0 )
              goto LABEL_379;
          }
        }
      }
      else if ( v184 )
      {
        v321 = 0;
        v322 = 0;
        v187 = (__m128i *)operator new(0x20u);
        v322 = v187;
        v321 = xmmword_3E9C50;
        strcpy(&v187->m128i_i8[13], "StreamingEnabled");
        *v187 = _mm_loadu_si128((const __m128i *)&xmmword_480D43);
        RBX::RunService::smoothFps(v184);
        ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
          (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
          v263.vtable,
          v263.functor.obj_ptr);
        if ( (v321 & 1) != 0 )
          operator delete(v322);
        v319 = 0;
        v320 = 0;
        v188 = (__m128i *)operator new(0x20u);
        v320 = v188;
        v319 = xmmword_3E9C50;
        strcpy(&v188->m128i_i8[13], "StreamingEnabled");
        *v188 = _mm_loadu_si128((const __m128i *)&xmmword_48598B);
        RBX::RunService::heartbeatFps(v184);
        ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
          (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
          v263.vtable,
          v263.functor.obj_ptr);
        if ( (v319 & 1) != 0 )
        {
          v189 = v320;
          goto LABEL_380;
        }
      }
LABEL_381:
      *(_QWORD *)&v307[15] = 1701669120;
      v306 = 38;
      *(__m128i *)v307 = _mm_loadu_si128(&xmmword_406734);
      RBX::TaskScheduler::getAverageTaskTimePerCycle();
      ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        v263.vtable,
        v263.functor.obj_ptr);
      if ( (v306 & 1) != 0 )
        operator delete(*(void **)&v307[15]);
      if ( *(_BYTE *)(v185 + 1064) )
      {
        v317 = 0;
        v318 = 0;
        v200 = (__m128i *)operator new(0x30u);
        v318 = v200;
        v317 = xmmword_3E71C0;
        strcpy(v200[1].m128i_i8, "ime_SteamingEnabled");
        *v200 = _mm_loadu_si128((const __m128i *)&xmmword_3F74C7);
        RBX::TaskScheduler::getAverageTaskTimePerCycle();
        ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
          (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
          v263.vtable,
          v263.functor.obj_ptr);
        if ( (v317 & 1) != 0 )
          operator delete(v318);
      }
      v201 = RBX::ServiceProvider::refByClass<RBX::ScriptContext>((RBX::DataModel *)((char *)v95 + 136))->px;
      if ( v201 )
      {
        WorldUnthrottledMarkReported = *(double *)&v201[5].name.h.h;
        v268 = *(double *)&v201[5].combinedSignal.head.px;
        AveWorldStepDt = RBX::TaskScheduler::getAverageTaskTimePerCycle();
        v315 = 0;
        v316 = 0;
        v316 = operator new(0x20u);
        v315 = xmmword_3E5070;
        strcpy((char *)v316, "ServerFrameTimeScriptPart");
        ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
          (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
          v263.vtable,
          v263.functor.obj_ptr);
        if ( (v315 & 1) != 0 )
          operator delete(v316);
        v313 = 0;
        v314 = 0;
        v314 = operator new(0x20u);
        v313 = xmmword_3E5420;
        strcpy((char *)v314, "ServerFrameTimeScriptGcPart");
        ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
          (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
          v263.vtable,
          v263.functor.obj_ptr);
        if ( (v313 & 1) != 0 )
          operator delete(v314);
        strcpy((char *)v323, ",ServerFrameTimeCppPart");
        ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
          (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
          v263.vtable,
          v263.functor.obj_ptr);
        if ( ((__int64)v323[0] & 1) != 0 )
          operator delete(v323[2]);
        v311 = 0;
        v312 = 0;
        v312 = operator new(0x20u);
        v311 = *(_OWORD *)&errorFunction.vtable;
        strcpy((char *)v312, "ServerFrameTimeScriptTotal");
        ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
          (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
          v263.vtable,
          v263.functor.obj_ptr);
        if ( (v311 & 1) != 0 )
          operator delete(v312);
      }
      *(_QWORD *)&v299[15] = 6647040;
      v298 = 36;
      *(__m128i *)v299 = _mm_loadu_si128(&xmmword_476C6F);
      RBX::TaskScheduler::getAndResetMaxFrameTime();
      ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *))generateServerStats)(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        v263.vtable,
        v263.functor.obj_ptr);
      if ( (v298 & 1) != 0 )
        operator delete(*(void **)&v299[15]);
      if ( stru_2A93E20.value )
      {
        v202 = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>((RBX::DataModel *)((char *)v95 + 136))->px;
        if ( v202 )
        {
          memset(k, 0, sizeof(k));
          strcpy(k, "\nWorld");
          ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v202, (const std::string *)k);
          if ( (k[0] & 1) != 0 )
            operator delete(*(void **)&k[16]);
          if ( ConstFirstChildByName )
          {
            memset(k, 0, sizeof(k));
            v204 = (__m128i *)operator new(0x20u);
            *(_QWORD *)&k[16] = v204;
            *(_OWORD *)k = *(_OWORD *)&errorFunction.vtable;
            strcpy(&v204->m128i_i8[10], "lated Assemblies");
            *v204 = _mm_loadu_si128((const __m128i *)&xmmword_4254A5);
            v205 = RBX::Instance::findConstFirstChildByName(ConstFirstChildByName, (const std::string *)k);
            v206 = (double *)v205;
            if ( v205 )
            {
              descriptor = v205->descriptor;
              v208 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v208 + 363) > *((unsigned __int16 *)v208 + 364) )
                v206 = 0;
            }
            else
            {
              v206 = 0;
            }
            (*(void (__fastcall **)(double *))(*(_QWORD *)v206 + 304LL))(v206);
            v209 = (int)v206[16];
            if ( (k[0] & 1) != 0 )
              operator delete(*(void **)&k[16]);
            if ( v209 > 0 )
            {
              *(_QWORD *)&k[16] = 1936025856;
              k[0] = 38;
              *(__m128i *)&k[1] = _mm_loadu_si128(&xmmword_467405);
              v210 = RBX::Instance::findConstFirstChildByName(ConstFirstChildByName, (const std::string *)k);
              v211 = (double *)v210;
              if ( v210 )
              {
                v212 = v210->descriptor;
                v213 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v212 + 363) - (unsigned int)*((unsigned __int16 *)v213 + 363) > *((unsigned __int16 *)v213 + 364) )
                  v211 = 0;
                if ( (k[0] & 1) != 0 )
LABEL_414:
                  operator delete(*(void **)&k[16]);
              }
              else
              {
                v211 = 0;
                if ( (k[0] & 1) != 0 )
                  goto LABEL_414;
              }
              if ( v211 )
              {
                (*(void (__fastcall **)(double *))(*(_QWORD *)v211 + 304LL))(v211);
                v268 = v211[16];
                memset(k, 0, sizeof(k));
                v214 = (char *)operator new(0x20u);
                v215 = v268;
                *(_QWORD *)&k[16] = v214;
                *(_OWORD *)k = xmmword_3E71E0;
                strcpy(v214, "ClientPercentAssembliesSleeping");
                v338 = (float)(v215 / (float)v209);
                v216 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
                if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
                {
                  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
                    (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
                    (std::pair<std::string,double> *)k);
                  if ( (k[0] & 1) != 0 )
                    operator delete(*(void **)&k[16]);
                }
                else
                {
                  *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
                  *(__m128i *)v216 = _mm_load_si128((const __m128i *)k);
                  memset(k, 0, sizeof(k));
                  v216[3] = v338;
                  v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
                }
              }
              memset(k, 0, sizeof(k));
              v217 = (__m128i *)operator new(0x20u);
              *(_QWORD *)&k[16] = v217;
              *(_OWORD *)k = xmmword_3E5070;
              strcpy(&v217->m128i_i8[9], "cking Assemblies");
              *v217 = _mm_loadu_si128((const __m128i *)&xmmword_4586CA);
              v218 = RBX::Instance::findConstFirstChildByName(ConstFirstChildByName, (const std::string *)k);
              v219 = (double *)v218;
              if ( v218 )
              {
                v220 = v218->descriptor;
                v221 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v220 + 363) - (unsigned int)*((unsigned __int16 *)v221 + 363) > *((unsigned __int16 *)v221 + 364) )
                  v219 = 0;
                if ( (k[0] & 1) != 0 )
LABEL_426:
                  operator delete(*(void **)&k[16]);
              }
              else
              {
                v219 = 0;
                if ( (k[0] & 1) != 0 )
                  goto LABEL_426;
              }
              if ( v219 )
              {
                (*(void (__fastcall **)(double *))(*(_QWORD *)v219 + 304LL))(v219);
                v268 = v219[16];
                memset(k, 0, sizeof(k));
                v222 = (char *)operator new(0x30u);
                v223 = v268;
                *(_QWORD *)&k[16] = v222;
                *(_OWORD *)k = *(_OWORD *)xmmword_3E71D0;
                strcpy(v222, "ClientPercentAssembliesSleepChecking");
                v338 = (float)(v223 / (float)v209);
                v224 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
                if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
                {
                  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
                    (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
                    (std::pair<std::string,double> *)k);
                  if ( (k[0] & 1) != 0 )
                    operator delete(*(void **)&k[16]);
                }
                else
                {
                  *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
                  *(__m128i *)v224 = _mm_load_si128((const __m128i *)k);
                  memset(k, 0, sizeof(k));
                  v224[3] = v338;
                  v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
                }
              }
              *(_QWORD *)&k[16] = 0;
              k[0] = 32;
              *(__m128i *)&k[1] = _mm_loadu_si128((const __m128i *)&xmmword_410D5F);
              v225 = RBX::Instance::findConstFirstChildByName(ConstFirstChildByName, (const std::string *)k);
              v226 = (double *)v225;
              if ( v225 )
              {
                v227 = v225->descriptor;
                v228 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v227 + 363) - (unsigned int)*((unsigned __int16 *)v228 + 363) > *((unsigned __int16 *)v228 + 364) )
                  v226 = 0;
                if ( (k[0] & 1) != 0 )
LABEL_438:
                  operator delete(*(void **)&k[16]);
              }
              else
              {
                v226 = 0;
                if ( (k[0] & 1) != 0 )
                  goto LABEL_438;
              }
              if ( v226 )
              {
                (*(void (__fastcall **)(double *))(*(_QWORD *)v226 + 304LL))(v226);
                v268 = v226[16];
                memset(k, 0, sizeof(k));
                v229 = (char *)operator new(0x20u);
                v230 = v268;
                *(_QWORD *)&k[16] = v229;
                *(_OWORD *)k = *(_OWORD *)&stru_3EB180.vtable;
                strcpy(v229, "ClientPercentAssembliesAwake");
                v338 = (float)(v230 / (float)v209);
                v231 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
                if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
                {
                  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
                    (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
                    (std::pair<std::string,double> *)k);
                  if ( (k[0] & 1) != 0 )
                    operator delete(*(void **)&k[16]);
                }
                else
                {
                  *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
                  *(__m128i *)v231 = _mm_load_si128((const __m128i *)k);
                  memset(k, 0, sizeof(k));
                  v231[3] = v338;
                  v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
                }
              }
            }
          }
        }
      }
    }
    PossibleBotCount = RBX::Network::Server::getPossibleBotCount(v281);
    strcpy(&k[17], "unt");
    k[21] = 0;
    *(_WORD *)&k[22] = 0;
    strcpy(k, "&AntiBot-FpsBotC");
    v233 = (double)PossibleBotCount;
    v338 = (double)PossibleBotCount;
    v234 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
    if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        (std::pair<std::string,double> *)k);
      v235 = v277;
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
      v233 = *(double *)k;
      *(_OWORD *)v234 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      v234[3] = v338;
      v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
      v235 = v277;
    }
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)k, -1);
    v236 = RBX::DataModel::getNumPlayers(v235);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)k, "PlayerCount", v236);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)k,
      "PlaceId",
      ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v235 + 230) + 4LL) - (unsigned int)*((_QWORD *)v235 + 230)) << 32)
    | (**((_DWORD **)v235 + 230) - (unsigned int)*((_QWORD *)v235 + 230)));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)k,
      "DataCenterId",
      *((_DWORD *)v235 + 465));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)k,
      "UniverseId",
      *((_QWORD *)v235 + 231));
    v237 = *((_QWORD *)v235 + 99);
    if ( v237 )
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)k,
        "StreamingEnabled",
        *(_BYTE *)(v237 + 1064));
    if ( v184 )
    {
      RBX::RunService::heartbeatFps(v184);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)k, "InstantHeartbeatRate", v233);
      RBX::RunService::smoothHeartbeatFps(v184);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)k, "SmoothHeartbeatRate", v233);
      RBX::RunService::smoothFps(v184);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)k, "PhysicsSmoothFPS", v233);
    }
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)k,
      "GameID",
      (const std::string *)&xmmword_2A1BF70);
    v336 = 0;
    __args.m128i_i8[0] = 26;
    strcpy(&__args.m128i_i8[1], "ReportRCCStat");
    __args.m128i_i8[15] = 0;
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)k,
      (const std::string *)&__args,
      dword_29FFA08,
      0);
    v1 = v276;
    if ( (__args.m128i_i8[0] & 1) != 0 )
      operator delete(v336);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)k);
  }
  if ( stru_29FDC58.value )
  {
    strcpy(&k[17], "val");
    k[21] = 0;
    *(_WORD *)&k[22] = 0;
    strcpy(k, "&MaxCoalesceInte");
    v338 = v278;
    v238 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
    if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
      *(_OWORD *)v238 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      v238[3] = v338;
      v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
    }
    strcpy(&k[17], "nges");
    *(_WORD *)&k[22] = 0;
    strcpy(k, "(TotalPropertyCh");
    v338 = v279 + v274;
    v239 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
    if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
      *(_OWORD *)v239 = *(_OWORD *)k;
      memset(k, 0, sizeof(k));
      v239[3] = v338;
      v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
    }
    k[0] = 44;
    strcpy(&k[15], "oalesces");
    *(__m128i *)&k[1] = _mm_loadu_si128((const __m128i *)&xmmword_42FC58);
    v275 = v275 + v274;
    v338 = v275;
    v240 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
    if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
      *(__m128i *)v240 = _mm_load_si128((const __m128i *)k);
      memset(k, 0, sizeof(k));
      v240[3] = v338;
      v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
    }
    memset(k, 0, sizeof(k));
    v241 = (__m128i *)operator new(0x30u);
    v242 = v274 / v275;
    *(_QWORD *)&k[16] = v241;
    *(_OWORD *)k = xmmword_3EB1A0;
    strcpy(v241[1].m128i_i8, "CoalescePercentage");
    *v241 = _mm_loadu_si128((const __m128i *)&xmmword_471A02);
    v338 = v242;
    v243 = (double *)v263.functor.bound_memfunc_ptr.obj_ptr;
    if ( v263.functor.bound_memfunc_ptr.obj_ptr >= v264 )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)(&v263.functor.data + 8),
        (std::pair<std::string,double> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
    else
    {
      *((_QWORD *)v263.functor.bound_memfunc_ptr.obj_ptr + 2) = *(_QWORD *)&k[16];
      *(__m128i *)v243 = _mm_load_si128((const __m128i *)k);
      memset(k, 0, sizeof(k));
      v243[3] = v338;
      v263.functor.bound_memfunc_ptr.obj_ptr = (char *)v263.functor.bound_memfunc_ptr.obj_ptr + 32;
    }
  }
  RBX::Analytics::EphemeralCounter::bulkReportStats(
    (const RBX::Analytics::EphemeralCounter::StatsVector *)(&v263.functor.data + 8),
    0);
  v244 = RBX::ServiceProvider::create<RBX::TimerService>(v181);
  v245 = v292;
  a1.px = (boost::weak_ptr<RBX::Network::Server>::element_type *)*v292;
  v246 = (boost::detail::sp_counted_base *)v292[1];
  a1.pn.pi_ = v246;
  if ( v246 )
    _InterlockedAdd(&v246->weak_count_, 1u);
  p_a1 = &a1;
  boost::bind<void,boost::weak_ptr<RBX::Network::Server>,boost::weak_ptr<RBX::Network::Server>>(
    &v331,
    reportServerStats,
    *(boost::weak_ptr<RBX::Network::Server> *)(&v245 - 1));
  boost::function0<void>::function0<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::Server>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::Network::Server>>>>>(
    &v330,
    *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Network::Server>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::Network::Server> > > > *)&v263.vtable,
    (boost::enable_if_c<true,int>::type)&v331);
  server.pn.pi_ = (boost::detail::sp_counted_base *)&v330;
  RBX::TimerService::delay(v244, v263, (double)dword_284F1B8);
  if ( v330.vtable )
  {
    if ( ((__int64)v330.vtable & 1) == 0 )
    {
      v248 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v330.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v248 )
      {
        server.pn.pi_ = (boost::detail::sp_counted_base *)&v330.functor;
        v248(&v330.functor, &v330.functor, 2);
      }
    }
    v330.vtable = 0;
  }
  server.px = v331.l_.a1_.t_.pn.pi_;
  if ( v331.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v331.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*(void (__fastcall **)(boost::weak_ptr<RBX::Network::Server>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)server.px + 24LL))(
      server.px,
      server.pn.pi_);
  server.px = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
    (*(void (__fastcall **)(boost::weak_ptr<RBX::Network::Server>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)server.px + 24LL))(
      server.px,
      server.pn.pi_);
  buckets = toplevelUsage.table_.buckets_;
  if ( toplevelUsage.table_.buckets_ )
  {
    if ( toplevelUsage.table_.size_ )
    {
      v250 = toplevelUsage.table_.bucket_count_;
      v251 = toplevelUsage.table_.buckets_[toplevelUsage.table_.bucket_count_].next_;
      do
      {
        buckets[v250] = (boost::unordered::detail::ptr_bucket)v251->next_;
        if ( ((__int64)v251[2].next_ & 1) != 0 )
          operator delete(v251[4].next_);
        operator delete(v251);
        --toplevelUsage.table_.size_;
        v251 = buckets[v250].next_;
      }
      while ( v251 );
      buckets = toplevelUsage.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&toplevelUsage.table_.max_load_ = 0;
  }
  if ( ((__int64)v269[0] & 1) != 0 )
    operator delete(v270);
  v252 = (void **)*((_QWORD *)&v263.functor.data + 1);
  if ( *((_QWORD *)&v263.functor.data + 1) )
  {
    v253 = (void **)v263.functor.bound_memfunc_ptr.obj_ptr;
    if ( v263.functor.bound_memfunc_ptr.obj_ptr == (void *)*((_QWORD *)&v263.functor.data + 1) )
    {
      v255 = (void *)*((_QWORD *)&v263.functor.data + 1);
    }
    else
    {
      do
      {
        v254 = v253 - 4;
        if ( (*(_BYTE *)(v253 - 4) & 1) != 0 )
          operator delete(*(v253 - 2));
        v253 = v254;
      }
      while ( v252 != v254 );
      v255 = (void *)*((_QWORD *)&v263.functor.data + 1);
    }
    v263.functor.bound_memfunc_ptr.obj_ptr = v252;
    operator delete(v255);
  }
  v256 = v310.buckets_;
  if ( v310.buckets_ )
  {
    if ( v310.size_ )
    {
      v257 = v310.bucket_count_;
      v258 = v310.buckets_[v310.bucket_count_].next_;
      do
      {
        v256[v257] = (boost::unordered::detail::ptr_bucket)v258->next_;
        if ( ((__int64)v258[2].next_ & 1) != 0 )
          operator delete(v258[4].next_);
        operator delete(v258);
        --v310.size_;
        v258 = v256[v257].next_;
      }
      while ( v258 );
      v256 = v310.buckets_;
    }
    operator delete(v256);
    *(_OWORD *)&v310.max_load_ = 0;
  }
  v259 = (void **)v266[0];
  if ( v266[0] )
  {
    v260 = (void **)v266[1];
    if ( v266[1] == v266[0] )
    {
      v262 = v266[0];
    }
    else
    {
      do
      {
        v261 = v260 - 4;
        if ( (*(_BYTE *)(v260 - 4) & 1) != 0 )
          operator delete(*(v260 - 2));
        v260 = v261;
      }
      while ( v259 != v261 );
      v262 = v266[0];
    }
    v266[1] = v259;
    operator delete(v262);
  }
LABEL_521:
  if ( !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v1 + 16LL))(
      v1,
      server.pn.pi_);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xfcd100 | Name: _ZN3RBX7Network6Server19getPossibleBotCountEv
int __fastcall RBX::Network::Server::getPossibleBotCount(RBX::Network::Server *this)
{
  __int64 **v1; // rax
  int v2; // r13d
  __int64 *v3; // rbx
  __int64 *v4; // r12
  __int64 v5; // r15
  volatile signed __int32 *v6; // r14
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v9; // bp
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbp
  __int64 v12; // rax
  volatile signed __int32 *v13; // r12
  int v14; // ecx
  __int64 v15; // rdx
  unsigned int v16; // r12d
  __int64 v17; // rdx
  int v18; // ecx
  bool v19; // al
  RBX *exception; // r14
  unsigned int v22; // [rsp+Ch] [rbp-3Ch]
  __int64 *v23; // [rsp+10h] [rbp-38h]

  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can not call server, client is present.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v1 = (__int64 **)*((_QWORD *)this + 9);
  v2 = 0;
  if ( v1 )
  {
    v3 = *v1;
    v4 = v1[1];
    if ( *v1 != v4 )
    {
      v2 = 0;
      v23 = v1[1];
      while ( 1 )
      {
        v5 = *v3;
        v6 = (volatile signed __int32 *)v3[1];
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        if ( v5 )
        {
          v7 = *(_QWORD *)(v5 + 24);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v9 = 0;
        if ( v6 )
          goto LABEL_10;
LABEL_29:
        v2 += v9;
        v3 += 2;
        if ( v3 == v4 )
          return v2;
      }
      v10 = *(_QWORD *)(v5 + 31104);
      v11 = *(volatile signed __int32 **)(v5 + 31112);
      if ( v11 )
        _InterlockedAdd(v11 + 2, 1u);
      if ( v10 )
      {
        v12 = *(_QWORD *)(v5 + 31104);
        v13 = *(volatile signed __int32 **)(v5 + 31112);
        if ( !v13 )
        {
          v14 = *(unsigned __int8 *)(v12 + 677) ^ 1;
          if ( !v11 )
            goto LABEL_26;
          goto LABEL_22;
        }
        _InterlockedAdd(v13 + 2, 1u);
        v14 = *(unsigned __int8 *)(v12 + 677) ^ 1;
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          v22 = v14;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          v14 = v22;
          if ( !_InterlockedSub(v13 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, _QWORD))(*(_QWORD *)v13 + 24LL))(
              v13,
              1,
              v15,
              v22);
            v14 = v22;
          }
        }
      }
      else
      {
        v14 = 1;
      }
      if ( !v11 )
        goto LABEL_26;
LABEL_22:
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        v16 = v14;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        v14 = v16;
        if ( !_InterlockedSub(v11 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(
            v11,
            1,
            v17,
            v16);
          v14 = v16;
        }
      }
LABEL_26:
      v18 = *(unsigned __int8 *)(v5 + 31071) | v14;
      v19 = 1;
      v4 = v23;
      if ( !*(_BYTE *)(v5 + 31070) )
        v19 = *(_BYTE *)(v5 + 31069) != 0;
      v9 = v19 || v18 != 0;
      if ( !v6 )
        goto LABEL_29;
LABEL_10:
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
      goto LABEL_29;
    }
  }
  return v2;
}


// Address: 0xfcd390 | Name: _ZN3RBX7Network6Server16getBotStatisticsERiS2_j
void __fastcall RBX::Network::Server::getBotStatistics(
        RBX::Network::Server *this,
        int *suspectedToBeBotCount,
        int *suspectedToBeHumanCount,
        unsigned int mask)
{
  __int64 *v5; // rax
  __int64 v6; // rbp
  __int64 v7; // r15
  _QWORD *v8; // r12
  volatile signed __int32 *v9; // r14
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 *v12; // rax
  __int64 v13; // r14
  __int64 v14; // r12
  int v15; // r15d
  _QWORD *v16; // rbx
  volatile signed __int32 *v17; // rbp
  __int64 v18; // r13
  RBX::Reflection::ClassDescriptor *v19; // rax
  unsigned __int8 v20; // bl
  __int64 *v21; // rax
  __int64 v22; // rbp
  __int64 v23; // r14
  int v24; // r15d
  _QWORD *v25; // r12
  volatile signed __int32 *v26; // r13
  __int64 v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  unsigned __int8 v29; // bl
  RBX *exception; // rbp
  int *v32; // [rsp+20h] [rbp-38h]

  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can not call server, client is present.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = (__int64 *)*((_QWORD *)this + 9);
  if ( !v5 )
    return;
  v32 = suspectedToBeHumanCount;
  v6 = *v5;
  v7 = v5[1];
  if ( *v5 == v7 )
    goto LABEL_44;
  do
  {
    v8 = *(_QWORD **)v6;
    v9 = *(volatile signed __int32 **)(v6 + 8);
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    if ( v8 )
    {
      v10 = v8[3];
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        (*(void (__fastcall **)(_QWORD *))(*v8 + 1144LL))(v8);
    }
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v6 += 16;
  }
  while ( v6 != v7 );
  v12 = (__int64 *)*((_QWORD *)this + 9);
  v13 = *v12;
  v14 = v12[1];
  if ( *v12 == v14 )
  {
LABEL_44:
    *suspectedToBeBotCount = 0;
    v24 = 0;
    goto LABEL_45;
  }
  v15 = 0;
  do
  {
    v16 = *(_QWORD **)v13;
    v17 = *(volatile signed __int32 **)(v13 + 8);
    if ( v17 )
    {
      _InterlockedAdd(v17 + 2, 1u);
      _InterlockedAdd(v17 + 2, 1u);
    }
    if ( v16
      && (v18 = v16[3],
          v19 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v18 + 726) - (unsigned int)*((unsigned __int16 *)v19 + 363) <= *((unsigned __int16 *)v19
                                                                                               + 364)) )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v16 + 1128LL))(v16, mask);
      if ( !v17 )
        goto LABEL_28;
    }
    else
    {
      v20 = 0;
      if ( !v17 )
        goto LABEL_28;
    }
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
LABEL_28:
    v15 += v20;
    v13 += 16;
  }
  while ( v13 != v14 );
  v21 = (__int64 *)*((_QWORD *)this + 9);
  v22 = *v21;
  v23 = v21[1];
  *suspectedToBeBotCount = v15;
  v24 = 0;
  while ( v22 != v23 )
  {
    v25 = *(_QWORD **)v22;
    v26 = *(volatile signed __int32 **)(v22 + 8);
    if ( v26 )
    {
      _InterlockedAdd(v26 + 2, 1u);
      _InterlockedAdd(v26 + 2, 1u);
    }
    if ( v25
      && (v27 = v25[3],
          v28 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28
                                                                                               + 364)) )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v25 + 1136LL))(v25, mask);
      if ( v26 )
      {
LABEL_35:
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
    }
    else
    {
      v29 = 0;
      if ( v26 )
        goto LABEL_35;
    }
    v24 += v29;
    v22 += 16;
  }
LABEL_45:
  *v32 = v24;
}


// Address: 0xfcd810 | Name: _ZN3RBX7Network6Server4stopEi
void __fastcall RBX::Network::Server::stop(RBX::Network::Server *this, int blockDuration)
{
  char **v3; // rcx
  volatile signed __int32 *v4; // rbp
  char *v5; // rax
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  RakNet::RakPeerInterface *v9; // rax
  RakNet::RakPeerInterface *v10; // rax
  RBX *exception; // rbx

  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can not call server, client is present.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "NetworkServer:Stop blockDuration(%d)", (const void *)blockDuration);
  v3 = (char **)*((_QWORD *)this + 9);
  if ( v3 )
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 10);
    if ( v4 )
      _InterlockedAdd(v4 + 2, 1u);
    v5 = *v3;
    v6 = v3[1];
    if ( v5 != v6 )
    {
      v7 = v6 - 16 - v5;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v6 - 16 - (_DWORD)v5) >> 4) + 1) & 7) != 0 )
      {
        v8 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v6 - 16 - (_DWORD)v5) >> 4) + 1) & 7);
        do
        {
          *(_BYTE *)(*(_QWORD *)v5 + 57LL) = 0;
          v5 += 16;
          ++v8;
        }
        while ( v8 );
      }
      if ( v7 >= 0x70 )
      {
        do
        {
          *(_BYTE *)(*(_QWORD *)v5 + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v5 + 2) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v5 + 4) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v5 + 6) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v5 + 8) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v5 + 10) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v5 + 12) + 57LL) = 0;
          *(_BYTE *)(*((_QWORD *)v5 + 14) + 57LL) = 0;
          v5 += 128;
        }
        while ( v5 != v6 );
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
  }
  RBX::Instance::removeAllChildren((RBX::Instance *)this);
  v9 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  if ( (*((unsigned __int8 (__fastcall **)(RakNet::RakPeerInterface *))v9->_vptr$RakPeerInterface + 16))(v9) )
  {
    v10 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD, _QWORD, __int64))v10->_vptr$RakPeerInterface + 15))(
      v10,
      (unsigned int)blockDuration,
      0,
      3);
  }
}


// Address: 0xfcd9c0 | Name: _ZN3RBX7Network6Server26configureAsCloudEditServerEv
void __fastcall RBX::Network::Server::configureAsCloudEditServer(RBX::Network::Server *this)
{
  RakNet::RakPeerInterface *v1; // rax
  unsigned __int64 v2; // rdx
  char *v3; // rsi
  RBX *exception; // rbx

  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can not call server, client is present.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( stru_29FF990.value )
  {
    if ( !stru_2A34AD8.value )
      RBX::Network::initWithCloudEditSecurity();
    v1 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    v2 = (unsigned __int64)(unsigned __int8)xmmword_29F8370 >> 1;
    v3 = (char *)&xmmword_29F8370 + 1;
    if ( (xmmword_29F8370 & 1) != 0 )
    {
      v3 = (char *)qword_29F8380;
      v2 = DWORD2(xmmword_29F8370);
    }
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, char *, unsigned __int64))v1->_vptr$RakPeerInterface + 11))(
      v1,
      v3,
      v2);
    *((_DWORD *)this + 734) = 2;
    RBX::Network::MegaReplicator::setIsCloudEdit((RBX::Network::Server *)((char *)this + 2944));
    RBX::Analytics::Event::trackEvent("Game", "Team Create", "Server Start", 0, 0);
  }
}


// Address: 0xfcdac0 | Name: _ZN3RBX7Network6Server27setupToReceiveStudioClientsEv
void __fastcall RBX::Network::Server::setupToReceiveStudioClients(RBX::Network::Server *this)
{
  RakNet::RakPeerInterface *v1; // rax
  unsigned __int64 v2; // rdx
  char *v3; // rsi

  if ( !stru_2A34AD8.value )
    RBX::Network::initWithCloudEditSecurity();
  v1 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v2 = (unsigned __int64)(unsigned __int8)xmmword_29F8370 >> 1;
  v3 = (char *)&xmmword_29F8370 + 1;
  if ( (xmmword_29F8370 & 1) != 0 )
  {
    v3 = (char *)qword_29F8380;
    v2 = DWORD2(xmmword_29F8370);
  }
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, char *, unsigned __int64))v1->_vptr$RakPeerInterface + 11))(
    v1,
    v3,
    v2);
}


// Address: 0xfcdb10 | Name: _ZN3RBX7Network6Server25configureAsTeamTestServerEv
void __fastcall RBX::Network::Server::configureAsTeamTestServer(RBX::Network::Server *this)
{
  RakNet::RakPeerInterface *v1; // rax
  unsigned __int64 v2; // rdx
  char *v3; // rsi
  RBX *exception; // rbx

  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Cannot call configureAsTeamTestServer() from clients");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( stru_29FF9A8.value )
  {
    if ( !stru_2A34AD8.value )
      RBX::Network::initWithCloudEditSecurity();
    v1 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    v2 = (unsigned __int64)(unsigned __int8)xmmword_29F8370 >> 1;
    v3 = (char *)&xmmword_29F8370 + 1;
    if ( (xmmword_29F8370 & 1) != 0 )
    {
      v3 = (char *)qword_29F8380;
      v2 = DWORD2(xmmword_29F8370);
    }
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, char *, unsigned __int64))v1->_vptr$RakPeerInterface + 11))(
      v1,
      v3,
      v2);
    *((_DWORD *)this + 734) = 1;
    RBX::Analytics::Event::trackEvent("Game", "Team Create", "Test Server Start", 0, 0);
    if ( byte_29FF9BC )
      FLog::FastLog(byte_29FF9BC, "Finished configuring as team test server", 0);
  }
}


// Address: 0xfcdc20 | Name: _ZNK3RBX7Network6Server33getIsPlayerAuthenticationRequiredEv
bool __fastcall RBX::Network::Server::getIsPlayerAuthenticationRequired(const RBX::Network::Server *this)
{
  if ( stru_2A34AD8.value )
    return 0;
  if ( RBX::Network::isPlayerAuthenticationEnabled() )
    return *((_BYTE *)this + 3632) != 0;
  return 0;
}


// Address: 0xfcdc50 | Name: _ZN3RBX7Network6Server15onCreateRakPeerEv
void __fastcall RBX::Network::Server::onCreateRakPeer(RBX::Network::Server *this)
{
  RakNet::RakPeerInterface *v1; // rax
  RakNet::RakPeerInterface *v2; // rax
  unsigned __int64 v3; // rdx
  char *v4; // rsi

  RBX::Network::Peer::onCreateRakPeer((RBX::Network::Peer *)this);
  v1 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD))v1->_vptr$RakPeerInterface + 8))(
    v1,
    (unsigned __int16)word_284F190);
  if ( stru_2A34AD8.value )
    std::string::assign(&xmmword_29F8370, "test");
  v2 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
  v3 = (unsigned __int64)(unsigned __int8)xmmword_29F8370 >> 1;
  v4 = (char *)&xmmword_29F8370 + 1;
  if ( (xmmword_29F8370 & 1) != 0 )
  {
    v4 = (char *)qword_29F8380;
    v3 = DWORD2(xmmword_29F8370);
  }
  (*((void (__fastcall **)(RakNet::RakPeerInterface *, char *, unsigned __int64))v2->_vptr$RakPeerInterface + 11))(
    v2,
    v4,
    v3);
}


// Address: 0xfcdcd0 | Name: _ZN3RBX7Network6Server17onServiceProviderEPNS_15ServiceProviderES3_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::Server::onServiceProvider(
        RBX::Network::Server *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  __int64 v5; // rsi
  boost::detail::sp_counted_base *v6; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v7; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *v10; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  boost::detail::sp_counted_base *v12; // rbx
  volatile signed __int32 *v13; // rbx
  RBX::Players *v14; // rdi
  volatile signed __int32 *v15; // rbp
  RBX::ServiceProvider *v16; // rsi
  RBX::Players *v17; // rsi
  boost::shared_ptr<RBX::Players> v18; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  RBX::DataModel *v22; // rbp
  RBX::Network::NetworkOwnerJob *v23; // rbx
  unsigned __int64 v24; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Job> v25; // rdi
  __m128i v26; // xmm0
  volatile signed __int32 *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_counted_base *v30; // rax
  boost::detail::sp_counted_base *v31; // rbx
  RBX::Network::RomarkPhaseTrackingJob *v32; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> *v33; // r13
  RBX::Network::MegaReplicator *v34; // rcx
  boost::shared_ptr<RBX::TaskScheduler::Job> v35; // rdi
  __m128i v36; // xmm0
  volatile signed __int32 *v37; // rbx
  boost::detail::sp_counted_base *v38; // rbx
  boost::detail::sp_counted_base *v39; // rbx
  boost::detail::sp_counted_base *v40; // rax
  boost::detail::sp_counted_base *v41; // rbx
  RBX::ServiceProvider *v42; // rsi
  unsigned __int64 v43; // rdx
  boost::detail::sp_counted_base *v44; // rbx
  signed __int64 v45; // rbp
  boost::mpl::if_c<false,int,unsigned long>::type v46; // rax
  char *v47; // rax
  char *v48; // rbx
  unsigned __int64 v49; // r13
  unsigned __int64 v50; // rsi
  char v51; // cl
  unsigned __int64 v52; // rcx
  char *v53; // rdx
  char *v54; // rbp
  char *v55; // rcx
  char *v56; // r14
  boost::shared_ptr<RBX::Network::NetworkOwnerJob> *v57; // rsi
  unsigned int v58; // ebp
  char *v59; // rbx
  void *px; // rdi
  int v61; // ebp
  RBX::Security::AslrPmcSharedHasher *v62; // rbx
  RBX::Security::ReplicatorCryptoSystemOpenSSL *v63; // rbx
  unsigned __int64 v64; // r8
  __int64 v65; // rsi
  __int64 v66; // rdi
  __int64 v67; // rcx
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __m128i v71; // xmm1
  __int64 v72; // rdi
  __int64 v73; // rsi
  __m128i v74; // xmm1
  RBX *exception; // rbx
  __int128 v76; // [rsp+10h] [rbp-128h] BYREF
  char *label; // [rsp+20h] [rbp-118h]
  char *v78; // [rsp+30h] [rbp-108h]
  boost::shared_ptr<RBX::TaskScheduler::Job> v79; // [rsp+38h] [rbp-100h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v80; // [rsp+48h] [rbp-F0h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v81; // [rsp+58h] [rbp-E0h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+68h] [rbp-D0h] BYREF
  boost::shared_ptr<RBX::DataModel> dm; // [rsp+78h] [rbp-C0h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+88h] [rbp-B0h] BYREF
  boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned long,char> v85; // [rsp+98h] [rbp-A0h] BYREF
  boost::shared_ptr<RBX::DataModel> v86; // [rsp+B0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Network::NetworkOwnerJob> ppx; // [rsp+C0h] [rbp-78h] BYREF
  char *v88; // [rsp+E8h] [rbp-50h] BYREF
  char **v89; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v90; // [rsp+100h] [rbp-38h]

  v90 = __readfsqword(0x28u);
  if ( v5 )
  {
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 363);
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 364);
    job.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    v7.px = &job;
    RBX::TaskScheduler::remove(v7);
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
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 364);
    *(_OWORD *)((char *)this + 2904) = 0;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    if ( stru_29FFA78.value )
    {
      v81.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 365);
      v10 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 366);
      v81.pn.pi_ = v10;
      if ( v10 )
        _InterlockedAdd(&v10->use_count_, 1u);
      v11.px = &v81;
      RBX::TaskScheduler::remove(v11);
      v12 = v81.pn.pi_;
      if ( v81.pn.pi_ )
      {
        if ( !_InterlockedSub(&v81.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
          if ( !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
      v13 = (volatile signed __int32 *)*((_QWORD *)this + 366);
      *(_OWORD *)((char *)this + 2920) = 0;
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
    RBX::Network::MegaReplicator::removeMegaJobs((RBX::Network::Server *)((char *)this + 2944));
    v14 = (RBX::Players *)*((_QWORD *)this + 361);
    if ( v14 )
    {
      RBX::Players::setConnection(v14, 0);
      RBX::Network::Server::stop(this, 1000);
      v15 = (volatile signed __int32 *)*((_QWORD *)this + 362);
      *(_OWORD *)((char *)this + 2888) = 0;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 452);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 453);
    if ( stru_29FFAA0.value )
      RBX::Network::MegaReplicator::stopStreamingObserver((RBX::Network::Server *)((char *)this + 2944));
  }
  if ( !newProvider )
  {
    RBX::Network::Peer::onServiceProvider((RBX::Network::Peer *)this, v42, 0);
    return;
  }
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)newProvider, 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can not create server, client is present.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Network::Peer::onServiceProvider((RBX::Network::Peer *)this, v16, newProvider);
  v17 = RBX::ServiceProvider::create<RBX::Players>(newProvider);
  v18 = RBX::shared_from<RBX::Players>(v17);
  si128 = _mm_load_si128((const __m128i *)&ppx);
  ppx = 0;
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 362);
  *(__m128i *)((char *)this + 2888) = si128;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Players *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
        v20,
        v17,
        v18.pn.pi_);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Players *, boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base
       + 2))(
        v21,
        v17,
        v18.pn.pi_);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  RBX::Players::setConnection(*((RBX::Players **)this + 361), *((RBX::Network::ConcurrentRakPeer **)this + 357));
  v22 = (RBX::ServiceProvider *)((char *)newProvider - 136);
  RBX::ServiceProvider::create<RBX::Network::ClusterPacketCache>(newProvider);
  v23 = (RBX::Network::NetworkOwnerJob *)operator new(0x1F8u);
  RBX::shared_from<RBX::DataModel>(&dataModel, (RBX::ServiceProvider *)((char *)newProvider - 136));
  RBX::Network::NetworkOwnerJob::NetworkOwnerJob(v23, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(v24, &dataModel));
  ppx.px = v23;
  ppx.pn.pi_ = 0;
  v25.pn.pi_ = (boost::detail::sp_counted_base *)v23;
  boost::detail::sp_pointer_construct<RBX::Network::NetworkOwnerJob,RBX::Network::NetworkOwnerJob>(&ppx, v23, &ppx.pn);
  v26 = _mm_load_si128((const __m128i *)&ppx);
  ppx = 0;
  v27 = (volatile signed __int32 *)*((_QWORD *)this + 364);
  *(__m128i *)((char *)this + 2904) = v26;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v28 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  v29 = dataModel.pn.pi_;
  if ( dataModel.pn.pi_ )
  {
    if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v80.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 363);
  v30 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 364);
  v80.pn.pi_ = v30;
  if ( v30 )
    _InterlockedAdd(&v30->use_count_, 1u);
  v25.px = &v80;
  RBX::TaskScheduler::add(v25);
  v31 = v80.pn.pi_;
  if ( v80.pn.pi_ )
  {
    if ( !_InterlockedSub(&v80.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  if ( stru_29FFA78.value )
  {
    v32 = (RBX::Network::RomarkPhaseTrackingJob *)operator new(0x1F0u);
    RBX::shared_from<RBX::DataModel>(&dm, v22);
    v33 = (boost::shared_ptr<RBX::TaskScheduler::Job> *)((char *)this + 2944);
    RBX::Network::RomarkPhaseTrackingJob::RomarkPhaseTrackingJob(
      v32,
      (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)this + 2944, &dm),
      v34);
    ppx.px = v32;
    ppx.pn.pi_ = 0;
    v35.pn.pi_ = (boost::detail::sp_counted_base *)v32;
    boost::detail::sp_pointer_construct<RBX::Network::RomarkPhaseTrackingJob,RBX::Network::RomarkPhaseTrackingJob>(
      (boost::shared_ptr<RBX::Network::RomarkPhaseTrackingJob> *)&ppx,
      v32,
      &ppx.pn);
    v36 = _mm_load_si128((const __m128i *)&ppx);
    ppx = 0;
    v37 = (volatile signed __int32 *)*((_QWORD *)this + 366);
    *(__m128i *)((char *)this + 2920) = v36;
    if ( v37 )
    {
      if ( !_InterlockedSub(v37 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
      }
    }
    v38 = ppx.pn.pi_;
    if ( ppx.pn.pi_ )
    {
      if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
        if ( !_InterlockedSub(&v38->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
      }
    }
    v39 = dm.pn.pi_;
    if ( dm.pn.pi_ )
    {
      if ( !_InterlockedSub(&dm.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
        if ( !_InterlockedSub(&v39->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
      }
    }
    v79.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 365);
    v40 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 366);
    v79.pn.pi_ = v40;
    if ( v40 )
      _InterlockedAdd(&v40->use_count_, 1u);
    v35.px = &v79;
    RBX::TaskScheduler::add(v35);
    v41 = v79.pn.pi_;
    if ( v79.pn.pi_ )
    {
      if ( !_InterlockedSub(&v79.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
        if ( !_InterlockedSub(&v41->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
      }
    }
  }
  else
  {
    v33 = (boost::shared_ptr<RBX::TaskScheduler::Job> *)((char *)this + 2944);
  }
  RBX::shared_from<RBX::DataModel>(&v86, v22);
  RBX::Network::MegaReplicator::startMegaJobs(v33, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(v43, &v86));
  v44 = v86.pn.pi_;
  if ( v86.pn.pi_ )
  {
    if ( !_InterlockedSub(&v86.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
      if ( !_InterlockedSub(&v44->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
    }
  }
  v78 = (char *)newProvider - 136;
  v45 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v22 + 230) + 4LL) - (unsigned int)*((_QWORD *)v22 + 230)) << 32)
      | (**((_DWORD **)v22 + 230) - (unsigned int)*((_QWORD *)v22 + 230));
  v46 = -v45;
  if ( -v45 < 1 )
    v46 = v45;
  v76 = 0;
  label = 0;
  v88 = (char *)&ppx.px + 1;
  v89 = &v88;
  v85.m_value = v46;
  v85.m_finish = (char *)&v88;
  v85.m_czero = 48;
  v85.m_zero = 48;
  v47 = boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned long,char>::convert(&v85);
  v48 = v47;
  if ( v45 < 0 )
  {
    *(v47 - 1) = 45;
    v48 = v47 - 1;
  }
  v88 = v48;
  v89 = &v88;
  v49 = (char *)&v88 - v48;
  if ( (v76 & 1) != 0 )
  {
    v51 = v76;
    v50 = (v76 & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v50 = 22;
    v51 = v76;
  }
  if ( v49 > v50 )
  {
    if ( (v76 & 1) != 0 )
      v52 = *((_QWORD *)&v76 + 1);
    else
      v52 = (unsigned __int64)(unsigned __int8)v76 >> 1;
    std::string::__grow_by(&v76, v50, v49 - v50, v52, 0, v52, 0);
    v51 = v76;
  }
  v53 = (char *)&v76 + 1;
  v54 = (char *)&v76 + 1;
  if ( (v51 & 1) != 0 )
    v54 = label;
  if ( v48 == (char *)&v88 )
  {
    v56 = v78;
    goto LABEL_106;
  }
  if ( v49 < 0x20 || v54 < (char *)&v88 && v48 < &v54[v49] )
  {
    v55 = v54;
    v56 = v78;
    goto LABEL_102;
  }
  v64 = v49 & 0xFFFFFFFFFFFFFFE0LL;
  v65 = ((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
  v56 = v78;
  if ( (v49 & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
  {
    v66 = 0;
    if ( (((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_127;
    goto LABEL_125;
  }
  v67 = v65 - ((((v49 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
  v66 = 0;
  do
  {
    v68 = *(_OWORD *)&v48[v66 + 16];
    *(_OWORD *)&v54[v66] = *(_OWORD *)&v48[v66];
    *(_OWORD *)&v54[v66 + 16] = v68;
    v69 = *(_OWORD *)&v48[v66 + 48];
    *(_OWORD *)&v54[v66 + 32] = *(_OWORD *)&v48[v66 + 32];
    *(_OWORD *)&v54[v66 + 48] = v69;
    v70 = *(_OWORD *)&v48[v66 + 80];
    *(_OWORD *)&v54[v66 + 64] = *(_OWORD *)&v48[v66 + 64];
    *(_OWORD *)&v54[v66 + 80] = v70;
    v71 = _mm_loadu_si128((const __m128i *)&v48[v66 + 112]);
    *(__m128i *)&v54[v66 + 96] = _mm_loadu_si128((const __m128i *)&v48[v66 + 96]);
    *(__m128i *)&v54[v66 + 112] = v71;
    v66 += 128;
    v67 += 4;
  }
  while ( v67 );
  if ( (((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
  {
LABEL_125:
    v72 = v66 + 16;
    v73 = -v65;
    do
    {
      v74 = _mm_loadu_si128((const __m128i *)&v48[v72]);
      *(__m128i *)&v54[v72 - 16] = _mm_loadu_si128((const __m128i *)&v48[v72 - 16]);
      *(__m128i *)&v54[v72] = v74;
      v72 += 32;
      ++v73;
    }
    while ( v73 );
  }
LABEL_127:
  if ( v49 != v64 )
  {
    v55 = &v54[v64];
    v48 += v64;
LABEL_102:
    v57 = 0;
    do
    {
      *((_BYTE *)&v57->px + (_QWORD)v55) = *((_BYTE *)&v57->px + (_QWORD)v48);
      v57 = (boost::shared_ptr<RBX::Network::NetworkOwnerJob> *)((char *)v57 + 1);
    }
    while ( (boost::shared_ptr<RBX::Network::NetworkOwnerJob> *)((char *)&ppx - v48 + 40) != v57 );
  }
  v54 += v49;
LABEL_106:
  *v54 = 0;
  if ( (v76 & 1) != 0 )
  {
    *((_QWORD *)&v76 + 1) = v49;
    v53 = label;
  }
  else
  {
    LOBYTE(v76) = 2 * v49;
  }
  RBX::Analytics::Event::trackEvent("Game", "PlaceID", v53, 0, 0);
  if ( (v76 & 1) != 0 )
    operator delete(label);
  if ( ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v56 + 230) + 4LL) - (unsigned int)*((_QWORD *)v56 + 230)) << 32)
     | (**((_DWORD **)v56 + 230) - (unsigned int)*((_QWORD *)v56 + 230)) )
  {
    v58 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v59 = (char *)operator new(0x30u);
    *(_QWORD *)v59 = 0x100000000LL;
    *(__m128i *)(v59 + 8) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Network::Server::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3>::do_call,
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Network::Server::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3>::do_dtor);
    *((_QWORD *)v59 + 3) = 0;
    *((_QWORD *)v59 + 4) = v56 + 416;
    *((_QWORD *)v59 + 5) = this;
    rbx::signals::signal_base::insert((rbx::signals::signal_base *)v56 + 52, (rbx::signals::slot_base *)v59);
    ppx.px = v59;
    _InterlockedAdd((volatile signed __int32 *)v59 + 1, 1u);
    RBX::Memory::setCurrentCategory(v58);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)this + 453,
           (const rbx::signals::connection *)&ppx) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 453);
      rbx::signals::connection::operator=(
        (rbx::signals::connection *)this + 453,
        (const rbx::signals::connection *)&ppx);
    }
    px = ppx.px;
    if ( ppx.px )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ppx.px + 1, 1u) )
        operator delete(px);
    }
  }
  else
  {
    RBX::Network::Server::onWorkspaceLoaded(this);
  }
  v61 = *((_DWORD *)v56 + 465);
  v62 = (RBX::Security::AslrPmcSharedHasher *)operator new(0xD0u);
  RBX::Security::AslrPmcSharedHasher::AslrPmcSharedHasher(v62, v61);
  boost::shared_ptr<RBX::Security::AslrPmcSharedHasher>::reset<RBX::Security::AslrPmcSharedHasher>(
    (boost::shared_ptr<RBX::Security::AslrPmcSharedHasher> *)this + 251,
    v62);
  RBX::Security::fetchLuaChallenge((RBX::Network::Server *)((char *)this + 4064));
  v63 = (RBX::Security::ReplicatorCryptoSystemOpenSSL *)operator new(0x68u);
  RBX::Security::ReplicatorCryptoSystemOpenSSL::ReplicatorCryptoSystemOpenSSL(v63);
  boost::shared_ptr<RBX::Security::ReplicatorCryptoSystem>::reset<RBX::Security::ReplicatorCryptoSystemOpenSSL>(
    (boost::shared_ptr<RBX::Security::ReplicatorCryptoSystem> *)this + 225,
    v63);
}


// Address: 0xfceab0 | Name: _ZN3RBX7Network6Server17onWorkspaceLoadedEv
void __fastcall RBX::Network::Server::onWorkspaceLoaded(RBX::Network::Server *this)
{
  unsigned int v1; // r14d
  RBX::Network::Server *v2; // rax
  RBX::Network::Server *v3; // rbx
  boost::shared_ptr<RBX::Instance> *v4; // rax
  const RBX::WorldRoot *px; // rbx
  RBX::Instance *Terrain; // rax
  const RBX::MegaClusterInstance *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v10; // rax
  RBX::Network::Server *v11; // rax
  RBX::Network::Server *v12; // rbp
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::StarterPlayerService *v15; // rax
  RBX::DataModel *v16; // rax
  RBX::Instance *v17; // rbx
  rbx::signals::signal_base *v18; // rbp
  unsigned int v19; // r15d
  void *v20; // rbx
  rbx::signals::connection *v21; // r12
  void *v22; // rdi
  void *ptr[11]; // [rsp+0h] [rbp-58h] BYREF

  ptr[5] = (void *)__readfsqword(0x28u);
  v1 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  v2 = (RBX::Network::Server *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (RBX::Network::Server *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  Class_getDescriptorPtr(0);
  v4 = RBX::ServiceProvider::refByClass<RBX::Workspace>(v3);
  px = (const RBX::WorldRoot *)v4->px;
  if ( LOBYTE(v4->px[8].registry.px) )
    RBX::Analytics::Event::trackEvent("Game", "NetworkStreamingEnabled", "none", 0, 0);
  Terrain = RBX::WorldRoot::getTerrain(px);
  v7 = (const RBX::MegaClusterInstance *)Terrain;
  if ( Terrain )
  {
    descriptor = Terrain->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && RBX::MegaClusterInstance::isAllocated(v7) )
    {
      v10 = RBX::DataModel::get((RBX::Instance *)this);
      sprintf(
        (char *)ptr,
        "%lld",
        ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v10 + 230) + 4LL) - (unsigned int)*((_QWORD *)v10 + 230)) << 32)
      | (**((_DWORD **)v10 + 230) - (unsigned int)*((_QWORD *)v10 + 230)));
      RBX::Analytics::Event::trackEvent("Game", "SmoothTerrain", (const char *)ptr, 0, 0);
    }
  }
  if ( this )
  {
    v11 = (RBX::Network::Server *)*((_QWORD *)this + 11);
    if ( v11 )
    {
      do
      {
        v12 = v11;
        v11 = (RBX::Network::Server *)*((_QWORD *)v11 + 11);
      }
      while ( v11 );
    }
    else
    {
      v12 = this;
    }
    v13 = *((_QWORD *)v12 + 3);
    v14 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                              + 364) )
    {
      v15 = RBX::ServiceProvider::create<RBX::StarterPlayerService>(v12);
      if ( v15 )
        RBX::StarterPlayerService::recordSettingsInGA(v15);
    }
  }
  v16 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v16 )
  {
    v17 = (RBX::Instance *)((char *)v16 + 136);
    ptr[0] = this;
    RBX::Instance::visitDescendants<RBX::Network::Server::onWorkspaceLoaded(void)::$_4>(
      (const RBX::Instance *)((char *)v16 + 136),
      (const const struct __cppobj {RBX::Network::Server *this;} *)ptr);
    v18 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(v17);
    v19 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v20 = operator new(0x30u);
    v18 += 3;
    *(_QWORD *)v20 = 0x100000000LL;
    *((_QWORD *)v20 + 1) = rbx::signals::slot_with_functor<RBX::Network::Server::onWorkspaceLoaded(void)::$_5,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v20 + 2) = rbx::signals::slot_with_functor<RBX::Network::Server::onWorkspaceLoaded(void)::$_5,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v20 + 3) = 0;
    *((_QWORD *)v20 + 4) = v18;
    *((_QWORD *)v20 + 5) = this;
    rbx::signals::signal_base::insert(v18, (rbx::signals::slot_base *)v20);
    ptr[0] = v20;
    _InterlockedAdd((volatile signed __int32 *)v20 + 1, 1u);
    RBX::Memory::setCurrentCategory(v19);
    v21 = (rbx::signals::connection *)((char *)this + 3616);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)this + 452,
           (const rbx::signals::connection *)ptr) )
    {
      rbx::signals::connection::disconnect(v21);
      rbx::signals::connection::operator=(v21, (const rbx::signals::connection *)ptr);
    }
    v22 = ptr[0];
    if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v22);
  }
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0xfcef20 | Name: _ZN3RBX7Network6Server11onItemAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Network::Server::onItemAdded(RBX::Network::Server *this, boost::shared_ptr<RBX::Instance> item)
{
  unsigned int v2; // r15d
  boost::optional<RBX::ProtectedString> v3; // [rsp+8h] [rbp-70h] BYREF
  unsigned __int64 v4; // [rsp+50h] [rbp-28h]

  v4 = __readfsqword(0x28u);
  v2 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  RBX::getScriptSourceFromInstance(&v3, (RBX::Instance *)item.px->_vptr$EventSource);
  if ( v3.m_initialized )
  {
    if ( unk_4C24D4 )
      RBX::Network::Server::registerLegalSharedScript(
        this,
        (const RBX::SharedString *)&v3.m_storage.dummy_.aligner_ + 6);
    else
      RBX::Network::Server::registerLegalScript(this, (const std::string *)&v3.m_storage);
    if ( v3.m_initialized )
    {
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
        (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v3.m_storage.dummy_.aligner_
      + 7);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
        (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v3.m_storage.dummy_.aligner_
      + 6);
      if ( (v3.m_storage.dummy_.data[24] & 1) != 0 )
        operator delete(*((void **)&v3.m_storage.dummy_.aligner_ + 5));
      if ( (v3.m_storage.dummy_.data[0] & 1) != 0 )
        operator delete(*((void **)&v3.m_storage.dummy_.aligner_ + 2));
      v3.m_initialized = 0;
    }
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0xfcf060 | Name: _ZNK3RBX7Network6Server11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Network::Server::askAddChild(const RBX::Network::Server *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0xfcf0a0 | Name: _ZN3RBX7Network6Server9OnReceiveEPN6RakNet6PacketE
RakNet::PluginReceiveResult __fastcall RBX::Network::Server::OnReceive(
        RBX::Network::Server *this,
        RakNet::Packet *packet)
{
  unsigned int px_high; // ebp
  FLog::Channel v3; // bl
  float v4; // xmm4_4
  FLog::Channel v5; // bl
  const char *v6; // rdx
  const void *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  volatile signed __int32 *v10; // rbp
  RakNet::RakPeerInterface *v11; // rax
  __int128 v12; // xmm0
  __int64 (__fastcall *v13)(RakNet::RakPeerInterface *); // rcx
  __int64 v14; // rax
  boost::function3<boost::shared_ptr<RBX::Network::ServerReplicator>,RBX::Network::Replicator::ReplicatorPeerInfo,RBX::Network::Server *,RBX::NetworkSettings *>::result_type v15; // rax
  boost::detail::sp_counted_base *pi; // r14
  uint64_t capability; // rbx
  volatile signed __int32 *v18; // rbp
  RakNet::RakPeerInterface *v19; // rax
  __int128 v20; // xmm0
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int128 *v24; // rdx
  unsigned __int64 v25; // rdx
  volatile signed __int32 *v26; // r13
  boost::detail::sp_counted_base *v27; // rbp
  volatile signed __int32 *v28; // r15
  volatile signed __int32 *v29; // rbx
  RBX::Network::Replicator::ReplicatorPeerInfo a0; // [rsp+0h] [rbp-148h] BYREF
  __int128 v32; // [rsp+40h] [rbp-108h] BYREF
  __int128 v33; // [rsp+50h] [rbp-F8h]
  int v34; // [rsp+60h] [rbp-E8h]
  __int128 v35; // [rsp+68h] [rbp-E0h]
  __int64 v36; // [rsp+78h] [rbp-D0h]
  boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> context; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v38[2]; // [rsp+90h] [rbp-B8h] BYREF
  int v39; // [rsp+B0h] [rbp-98h]
  __int128 v40; // [rsp+B8h] [rbp-90h]
  __int64 v41; // [rsp+C8h] [rbp-80h]
  __int128 v42; // [rsp+D0h] [rbp-78h]
  __int128 v43; // [rsp+E0h] [rbp-68h]
  RBX::Network::Replicator::ReplicatorPeerInfo v44; // [rsp+F0h] [rbp-58h]

  px_high = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( *packet->data == 19 )
  {
    HIDWORD(a0.rakPeer.px) = px_high;
    if ( byte_2A34B40 )
      FLog::FastLog(byte_2A34B40, "NetworkServer:NewIncomingConnection", 0);
    v3 = byte_2A34B98;
    if ( byte_2A34B98 )
    {
      RBX::Time::now<(RBX::Time::SampleMethod)2>();
      FLog::FastLogF(v3, "Server::OnReceive new connection @ %f s", 0.0, 0.0, 0.0, v4);
    }
    v5 = byte_2870CA0;
    if ( byte_2870CA0 )
    {
      RBX::Network::RakNetAddressToString((RBX::Network *)&v32, &packet->systemAddress, 1, 124);
      v6 = (v32 & 1) != 0 ? (const char *)v33 : (char *)&v32 + 1;
      FLog::FastLogFormatted(v5, "New connection from %s", v6);
      if ( (v32 & 1) != 0 )
        operator delete((void *)v33);
    }
    LODWORD(v32) = -1;
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)&v32 + 4));
    v35 = 0;
    v7 = (const void *)*((unsigned int *)this + 721);
    *((_DWORD *)this + 721) = (_DWORD)v7 + 1;
    LODWORD(v32) = (_DWORD)v7;
    if ( byte_2A34B40 )
      FLog::FastLog(byte_2A34B40, "assigning peer id = %d", v7);
    RakNet::SystemAddress::operator=((RakNet::SystemAddress *)((char *)&v32 + 4), &packet->systemAddress);
    v8 = *((_QWORD *)this + 357);
    v9 = *((_QWORD *)this + 358);
    if ( v9 )
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    *(_QWORD *)&v35 = v8;
    v10 = (volatile signed __int32 *)*((_QWORD *)&v35 + 1);
    *((_QWORD *)&v35 + 1) = v9;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    v12 = *(_OWORD *)&packet->systemAddress.address.addr6.sin6_family;
    *(_OWORD *)&v44.remotePlayerAddress.address.addr4.sin_zero[4] = *((_OWORD *)&packet->systemAddress.address.addr4 + 1);
    *(_OWORD *)&v44.remotePeerId.peerId = v12;
    v13 = (__int64 (__fastcall *)(RakNet::RakPeerInterface *))*((_QWORD *)v11->_vptr$RakPeerInterface + 87);
    *(_OWORD *)&a0.remotePlayerAddress.address.addr4.sin_zero[4] = *(_OWORD *)&v44.remotePlayerAddress.address.addr4.sin_zero[4];
    *(_OWORD *)&a0.remotePeerId.peerId = v12;
    v14 = v13(v11);
    v36 = v14;
    v39 = v34;
    v38[1] = v33;
    v38[0] = v32;
    v40 = v35;
    if ( *((_QWORD *)&v35 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u);
      v14 = v36;
    }
    v41 = v14;
    v15 = boost::function3<boost::shared_ptr<RBX::Network::ServerReplicator>,RBX::Network::Replicator::ReplicatorPeerInfo,RBX::Network::Server *,RBX::NetworkSettings *>::operator()(
            (const boost::function3<boost::shared_ptr<RBX::Network::ServerReplicator>,RBX::Network::Replicator::ReplicatorPeerInfo,RBX::Network::Server *,RBX::NetworkSettings *> *)&a0.rakPeer.pn,
            a0,
            (RBX::Network::Server *)&RBX::Network::Server::createReplicator,
            (RBX::NetworkSettings *)v38);
    pi = a0.rakPeer.pn.pi_;
    capability = a0.capability;
    *(_OWORD *)&a0.rakPeer.pn.pi_ = 0;
    v18 = (volatile signed __int32 *)*((_QWORD *)&v40 + 1);
    if ( *((_QWORD *)&v40 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v40 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::function<boost::shared_ptr<RBX::Network::ServerReplicator> (RBX::Network::Replicator::ReplicatorPeerInfo,RBX::Network::Server *,RBX::NetworkSettings *)> *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
          v18,
          &RBX::Network::Server::createReplicator,
          v15.pn.pi_);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    v19 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 357));
    v20 = *(_OWORD *)&packet->systemAddress.address.addr6.sin6_family;
    v43 = *((_OWORD *)&packet->systemAddress.address.addr4 + 1);
    v42 = v20;
    if ( (*((unsigned __int8 (__fastcall **)(RakNet::RakPeerInterface *, __int64, __int64, _QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v19->_vptr$RakPeerInterface
          + 88))(
           v19,
           0x40000,
           v21,
           *((_QWORD *)v19->_vptr$RakPeerInterface + 88),
           v22,
           v23,
           v20,
           *((_QWORD *)&v20 + 1),
           v43,
           *((_QWORD *)&v43 + 1)) )
    {
      if ( stru_2A34AD8.value )
        v24 = &xmmword_29FF520;
      else
        v24 = &xmmword_29FF538;
      (*(void (__fastcall **)(boost::detail::shared_count *, _QWORD, __int128 *))(**((_QWORD **)this + 450) + 16LL))(
        &a0.rakPeer.pn,
        *((_QWORD *)this + 450),
        v24);
      v26 = (volatile signed __int32 *)a0.capability;
      context.px = (boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>::element_type *)a0.rakPeer.pn.pi_;
      context.pn.pi_ = (boost::detail::sp_counted_base *)a0.capability;
      if ( a0.capability )
        _InterlockedAdd((volatile signed __int32 *)(a0.capability + 8), 1u);
      RBX::Network::Replicator::setCryptoContext(
        (RBX::Network::Replicator *)pi,
        (boost::shared_ptr<RBX::Security::ReplicatorCryptoContext>)__PAIR128__(v25, &context));
      v27 = context.pn.pi_;
      if ( context.pn.pi_ )
      {
        if ( !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
          if ( !_InterlockedSub(&v27->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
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
    }
    if ( LOBYTE(pi[1845].use_count_) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RakNet::Packet *, uint64_t, _QWORD, __int64))pi->_vptr$sp_counted_base
       + 44))(
        pi,
        packet,
        packet->guid.g,
        *(unsigned int *)&packet->guid.systemIndex,
        1);
    RBX::Instance::setAndLockParent((RBX::Instance *)pi, (RBX::Instance *)this);
    v28 = (volatile signed __int32 *)capability;
    v29 = (volatile signed __int32 *)*((_QWORD *)&v35 + 1);
    if ( *((_QWORD *)&v35 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    px_high = HIDWORD(a0.rakPeer.px);
    if ( v28 )
    {
      if ( !_InterlockedSub(v28 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
        if ( !_InterlockedSub(v28 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      }
    }
  }
  RBX::Memory::setCurrentCategory(px_high);
  return RakNet::PluginReceiveResult::RR_CONTINUE_PROCESSING;
}


// Address: 0xfcf7a0 | Name: _ZThn128_N3RBX7Network6Server9OnReceiveEPN6RakNet6PacketE
void __fastcall `non-virtual thunk to'RBX::Network::Server::OnReceive(
        RBX::Network::Server *this,
        RakNet::Packet *packet)
{
  RBX::Network::Server::OnReceive((RBX::Network::Server *)((char *)this - 128), packet);
}


// Address: 0xfcf7b0 | Name: _ZNK3RBX7Network6Server22isLegalReceiveInstanceEPNS_8InstanceE
// attributes: thunk
bool __fastcall RBX::Network::Server::isLegalReceiveInstance(const RBX::Network::Server *this, RBX::Instance *instance)
{
  return RBX::Network::Server::isScriptLegal(this, instance);
}


// Address: 0xfcf7c0 | Name: _ZNK3RBX7Network6Server13isScriptLegalEPNS_8InstanceE
bool __fastcall RBX::Network::Server::isScriptLegal(const RBX::Network::Server *this, RBX::Instance *instance)
{
  size_t v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r12
  __int64 v6; // r13
  const RBX::SharedString **v7; // rax
  const RBX::SharedString *i; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  bool v10; // zf
  char *v11; // r10
  unsigned __int64 v12; // rcx
  bool v13; // bl
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *v14; // rdi
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // rax
  boost::optional<RBX::ProtectedString> v20; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-30h]

  v21 = __readfsqword(0x28u);
  RBX::getScriptSourceFromInstance(&v20, instance);
  if ( unk_4C24D4 )
  {
    if ( v20.m_initialized )
    {
      v3 = RBX::hash_value((const RBX::SharedString *)&v20.m_storage.dummy_.aligner_ + 6);
      if ( *((_QWORD *)this + 475) )
      {
        v4 = 265 * ((~v3 + (v3 << 21)) ^ ((~v3 + (v3 << 21)) >> 24));
        v5 = 2147483649u * ((21 * (v4 ^ (v4 >> 14))) ^ ((21 * (v4 ^ (v4 >> 14))) >> 28));
        v6 = v5 & (*((_QWORD *)this + 474) - 1LL);
        v7 = *(const RBX::SharedString ***)(*((_QWORD *)this + 478) + 8 * v6);
        if ( v7 )
        {
          for ( i = *v7; i; i = (const RBX::SharedString *)i->flyweight.h.h )
          {
            h = i[1].flyweight.h.h;
            if ( h == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v5 )
            {
              if ( RBX::SharedString::operator==((const RBX::SharedString *)&v20.m_storage.dummy_.aligner_ + 6, i + 2) )
                goto LABEL_12;
            }
            else if ( ((unsigned __int64)h & (*((_QWORD *)this + 474) - 1LL)) != v6 )
            {
              break;
            }
          }
        }
      }
      i = 0;
LABEL_12:
      v10 = i == 0;
      goto LABEL_28;
    }
    return 1;
  }
  if ( !v20.m_initialized )
    return 1;
  if ( (v20.m_storage.dummy_.data[0] & 1) != 0 )
  {
    v11 = (char *)*((_QWORD *)&v20.m_storage.dummy_.aligner_ + 2);
    v12 = *((_QWORD *)&v20.m_storage.dummy_.aligner_ + 1);
  }
  else
  {
    v12 = (unsigned __int64)(unsigned __int8)v20.m_storage.dummy_.aligner_.gap0[0] >> 1;
    v11 = &v20.m_storage.dummy_.data[1];
  }
  v14 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 3688);
  if ( v12 )
  {
    v15 = v12 & 1;
    if ( v12 == 1 )
    {
      v16 = 0;
      if ( !v15 )
        goto LABEL_27;
    }
    else
    {
      v17 = v15 - v12;
      v16 = 0;
      do
      {
        v18 = v16 ^ (*v11 + (v16 >> 2) + (v16 << 6) + 2654435769u);
        v16 = v18 ^ (v11[1] + (v18 >> 2) + (v18 << 6) + 2654435769u);
        v11 += 2;
        v17 += 2LL;
      }
      while ( v17 );
      if ( !v15 )
        goto LABEL_27;
    }
    v16 ^= (v16 << 6) + 2654435769u + (v16 >> 2) + *v11;
  }
  else
  {
    v16 = 0;
  }
LABEL_27:
  v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          v14,
          2147483649u
        * ((21
          * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
           ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24)))
            ^ ((265 * ((~v16 + (v16 << 21)) ^ ((~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&v20.m_storage,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 3688) + 3689).node_ == 0;
LABEL_28:
  v13 = !v10;
  if ( v20.m_initialized )
  {
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
      (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v20.m_storage.dummy_.aligner_
    + 7);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
      (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v20.m_storage.dummy_.aligner_
    + 6);
    if ( (v20.m_storage.dummy_.data[24] & 1) != 0 )
      operator delete(*((void **)&v20.m_storage.dummy_.aligner_ + 5));
    if ( (v20.m_storage.dummy_.data[0] & 1) != 0 )
      operator delete(*((void **)&v20.m_storage.dummy_.aligner_ + 2));
    v20.m_initialized = 0;
  }
  return v13;
}


// Address: 0xfcfad0 | Name: _ZNK3RBX7Network6Server34getScriptIndexForSource_deprecatedERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::Network::Server::getScriptIndexForSource_deprecated(
        __int64 a1,
        const RBX::Network::Server *this,
        const std::string *source)
{
  size_t v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r13
  __int64 **v8; // rax
  __int64 *i; // rbp
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  char *v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rax
  RBX::SharedString sharedString; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v21[16]; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  if ( unk_4C24D4 )
  {
    RBX::SharedString::SharedString(&sharedString);
    std::string::basic_string(v21, source);
    RBX::SharedString::setContents(&sharedString, (std::string *)v21);
    v4 = RBX::hash_value(&sharedString);
    if ( *((_QWORD *)this + 475) )
    {
      v5 = 265 * ((~v4 + (v4 << 21)) ^ ((~v4 + (v4 << 21)) >> 24));
      v6 = 2147483649u * ((21 * (v5 ^ (v5 >> 14))) ^ ((21 * (v5 ^ (v5 >> 14))) >> 28));
      v7 = v6 & (*((_QWORD *)this + 474) - 1LL);
      v8 = *(__int64 ***)(*((_QWORD *)this + 478) + 8 * v7);
      if ( v8 )
      {
        for ( i = *v8; i; i = (__int64 *)*i )
        {
          v10 = i[1];
          if ( v10 == v6 )
          {
            if ( RBX::SharedString::operator==(&sharedString, (const RBX::SharedString *)i + 2) )
            {
              *(_DWORD *)(a1 + 4) = *((_DWORD *)i + 6);
              *(_BYTE *)a1 = 1;
              if ( (v21[0] & 1) == 0 )
              {
LABEL_12:
                boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&sharedString.flyweight.h);
                return a1;
              }
LABEL_11:
              operator delete(ptr);
              goto LABEL_12;
            }
          }
          else if ( (v10 & (*((_QWORD *)this + 474) - 1LL)) != v7 )
          {
            break;
          }
        }
      }
    }
    *(_BYTE *)a1 = 0;
    if ( (v21[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v11 = *(unsigned __int8 *)source;
  if ( (v11 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)source + 2);
    v13 = *((_QWORD *)source + 1);
  }
  else
  {
    v12 = (char *)source + 1;
    v13 = v11 >> 1;
  }
  if ( !v13 )
  {
    v15 = 0;
    goto LABEL_25;
  }
  v14 = v13 & 1;
  if ( v13 != 1 )
  {
    v16 = v14 - v13;
    v15 = 0;
    do
    {
      v17 = v15 ^ (*v12 + (v15 >> 2) + (v15 << 6) + 2654435769u);
      v15 = v17 ^ (v12[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
      v12 += 2;
      v16 += 2LL;
    }
    while ( v16 );
    if ( !v14 )
      goto LABEL_25;
    goto LABEL_24;
  }
  v15 = 0;
  if ( v14 )
LABEL_24:
    v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v12;
LABEL_25:
  v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 3688),
                2147483649u
              * ((21
                * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                 ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                  ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14))) >> 28)),
                source,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 3688) + 3689).node_;
  if ( v18.node_ )
  {
    *(_DWORD *)(a1 + 4) = *((_DWORD *)&v18.node_->value_base_.data_.data_.align_ + 6);
    *(_BYTE *)a1 = 1;
  }
  else
  {
    *(_BYTE *)a1 = 0;
  }
  return a1;
}


// Address: 0xfcfda0 | Name: _ZNK3RBX7Network6Server36getScriptIndexForBytecode_deprecatedERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::Network::Server::getScriptIndexForBytecode_deprecated(
        __int64 a1,
        const RBX::Network::Server *this,
        const std::string *bytecode)
{
  size_t v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r13
  __int64 **v8; // rax
  __int64 *i; // rbp
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  char *v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rax
  RBX::SharedString sharedString; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v21[16]; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  if ( unk_4C24D4 )
  {
    RBX::SharedString::SharedString(&sharedString);
    std::string::basic_string(v21, bytecode);
    RBX::SharedString::setContents(&sharedString, (std::string *)v21);
    v4 = RBX::hash_value(&sharedString);
    if ( *((_QWORD *)this + 481) )
    {
      v5 = 265 * ((~v4 + (v4 << 21)) ^ ((~v4 + (v4 << 21)) >> 24));
      v6 = 2147483649u * ((21 * (v5 ^ (v5 >> 14))) ^ ((21 * (v5 ^ (v5 >> 14))) >> 28));
      v7 = v6 & (*((_QWORD *)this + 480) - 1LL);
      v8 = *(__int64 ***)(*((_QWORD *)this + 484) + 8 * v7);
      if ( v8 )
      {
        for ( i = *v8; i; i = (__int64 *)*i )
        {
          v10 = i[1];
          if ( v10 == v6 )
          {
            if ( RBX::SharedString::operator==(&sharedString, (const RBX::SharedString *)i + 2) )
            {
              *(_DWORD *)(a1 + 4) = *((_DWORD *)i + 6);
              *(_BYTE *)a1 = 1;
              if ( (v21[0] & 1) == 0 )
              {
LABEL_12:
                boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&sharedString.flyweight.h);
                return a1;
              }
LABEL_11:
              operator delete(ptr);
              goto LABEL_12;
            }
          }
          else if ( (v10 & (*((_QWORD *)this + 480) - 1LL)) != v7 )
          {
            break;
          }
        }
      }
    }
    *(_BYTE *)a1 = 0;
    if ( (v21[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v11 = *(unsigned __int8 *)bytecode;
  if ( (v11 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)bytecode + 2);
    v13 = *((_QWORD *)bytecode + 1);
  }
  else
  {
    v12 = (char *)bytecode + 1;
    v13 = v11 >> 1;
  }
  if ( !v13 )
  {
    v15 = 0;
    goto LABEL_25;
  }
  v14 = v13 & 1;
  if ( v13 != 1 )
  {
    v16 = v14 - v13;
    v15 = 0;
    do
    {
      v17 = v15 ^ (*v12 + (v15 >> 2) + (v15 << 6) + 2654435769u);
      v15 = v17 ^ (v12[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
      v12 += 2;
      v16 += 2LL;
    }
    while ( v16 );
    if ( !v14 )
      goto LABEL_25;
    goto LABEL_24;
  }
  v15 = 0;
  if ( v14 )
LABEL_24:
    v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v12;
LABEL_25:
  v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 3736),
                2147483649u
              * ((21
                * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                 ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                  ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14))) >> 28)),
                bytecode,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 3736) + 3737).node_;
  if ( v18.node_ )
  {
    *(_DWORD *)(a1 + 4) = *((_DWORD *)&v18.node_->value_base_.data_.data_.align_ + 6);
    *(_BYTE *)a1 = 1;
  }
  else
  {
    *(_BYTE *)a1 = 0;
  }
  return a1;
}


// Address: 0xfd0070 | Name: _ZNK3RBX7Network6Server29getScriptIndexForSharedSourceERKNS_12SharedStringE
__int64 __fastcall RBX::Network::Server::getScriptIndexForSharedSource(
        __int64 a1,
        const RBX::Network::Server *this,
        const RBX::SharedString *source)
{
  size_t v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r13
  const RBX::SharedString **v8; // rax
  const RBX::SharedString *v9; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax

  v4 = RBX::hash_value(source);
  if ( !*((_QWORD *)this + 475)
    || (v5 = 265 * ((~v4 + (v4 << 21)) ^ ((~v4 + (v4 << 21)) >> 24)),
        v6 = 2147483649u * ((21 * (v5 ^ (v5 >> 14))) ^ ((21 * (v5 ^ (v5 >> 14))) >> 28)),
        v7 = v6 & (*((_QWORD *)this + 474) - 1LL),
        (v8 = *(const RBX::SharedString ***)(*((_QWORD *)this + 478) + 8 * v7)) == 0)
    || (v9 = *v8) == 0 )
  {
LABEL_10:
    *(_BYTE *)a1 = 0;
    return a1;
  }
  while ( 1 )
  {
    h = v9[1].flyweight.h.h;
    if ( h == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v6 )
      break;
    if ( ((unsigned __int64)h & (*((_QWORD *)this + 474) - 1LL)) != v7 )
      goto LABEL_10;
LABEL_5:
    v9 = (const RBX::SharedString *)v9->flyweight.h.h;
    if ( !v9 )
      goto LABEL_10;
  }
  if ( !RBX::SharedString::operator==(source, v9 + 2) )
    goto LABEL_5;
  *(_DWORD *)(a1 + 4) = v9[3].flyweight.h.h;
  *(_BYTE *)a1 = 1;
  return a1;
}


// Address: 0xfd0180 | Name: _ZNK3RBX7Network6Server31getScriptIndexForSharedBytecodeERKNS_12SharedStringE
__int64 __fastcall RBX::Network::Server::getScriptIndexForSharedBytecode(
        __int64 a1,
        const RBX::Network::Server *this,
        const RBX::SharedString *bytecode)
{
  size_t v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r13
  const RBX::SharedString **v8; // rax
  const RBX::SharedString *v9; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax

  v4 = RBX::hash_value(bytecode);
  if ( !*((_QWORD *)this + 481)
    || (v5 = 265 * ((~v4 + (v4 << 21)) ^ ((~v4 + (v4 << 21)) >> 24)),
        v6 = 2147483649u * ((21 * (v5 ^ (v5 >> 14))) ^ ((21 * (v5 ^ (v5 >> 14))) >> 28)),
        v7 = v6 & (*((_QWORD *)this + 480) - 1LL),
        (v8 = *(const RBX::SharedString ***)(*((_QWORD *)this + 484) + 8 * v7)) == 0)
    || (v9 = *v8) == 0 )
  {
LABEL_10:
    *(_BYTE *)a1 = 0;
    return a1;
  }
  while ( 1 )
  {
    h = v9[1].flyweight.h.h;
    if ( h == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v6 )
      break;
    if ( ((unsigned __int64)h & (*((_QWORD *)this + 480) - 1LL)) != v7 )
      goto LABEL_10;
LABEL_5:
    v9 = (const RBX::SharedString *)v9->flyweight.h.h;
    if ( !v9 )
      goto LABEL_10;
  }
  if ( !RBX::SharedString::operator==(bytecode, v9 + 2) )
    goto LABEL_5;
  *(_DWORD *)(a1 + 4) = v9[3].flyweight.h.h;
  *(_BYTE *)a1 = 1;
  return a1;
}


// Address: 0xfd0290 | Name: _ZNK3RBX7Network6Server23getScriptSourceForIndexEi
boost::optional<RBX::ProtectedString> *__fastcall RBX::Network::Server::getScriptSourceForIndex(
        boost::optional<RBX::ProtectedString> *__return_ptr retstr,
        const RBX::Network::Server *this,
        int32_t index)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  int v7; // [rsp+0h] [rbp-58h]
  void *v8[3]; // [rsp+8h] [rbp-50h] BYREF
  char v9; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+30h] [rbp-28h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v11; // [rsp+38h] [rbp-20h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v12; // [rsp+40h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 458);
  v5 = (*((_QWORD *)this + 459) - v4) >> 6;
  if ( !unk_4C24D4 )
  {
    if ( v5 > index )
    {
      RBX::ProtectedString::fromTrustedSource(
        (RBX::ProtectedString *)v8,
        (std::string *)(((__int64)index << 6) + v4),
        v7,
        v8[0]);
      retstr->m_initialized = 0;
      RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&retstr->m_storage, (RBX::ProtectedString *)v8);
      goto LABEL_6;
    }
LABEL_10:
    retstr->m_initialized = 0;
    return retstr;
  }
  if ( v5 <= index )
    goto LABEL_10;
  RBX::ProtectedString::fromTrustedSharedSource(
    (RBX::ProtectedString *)v8,
    (const RBX::SharedString *)(((__int64)index << 6) + v4 + 48));
  retstr->m_initialized = 0;
  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&retstr->m_storage, (RBX::ProtectedString *)v8);
LABEL_6:
  retstr->m_initialized = 1;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v12);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v11);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v8[0] & 1) != 0 )
    operator delete(v8[2]);
  return retstr;
}


// Address: 0xfd03c0 | Name: _ZNK3RBX7Network6Server25getScriptBytecodeForIndexEi
boost::optional<std::string > *__fastcall RBX::Network::Server::getScriptBytecodeForIndex(
        boost::optional<std::string > *__return_ptr retstr,
        const RBX::Network::Server *this,
        int32_t index)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  const std::string *Contents; // rax
  boost::optional_detail::optional_base<std::string >::storage_type *p_m_storage; // rdi
  __int64 v8; // rsi

  v4 = *((_QWORD *)this + 458);
  v5 = (*((_QWORD *)this + 459) - v4) >> 6;
  if ( !unk_4C24D4 )
  {
    if ( v5 > index )
    {
      v8 = v4 + ((__int64)index << 6) + 24;
      retstr->m_initialized = 0;
      p_m_storage = &retstr->m_storage;
      goto LABEL_6;
    }
LABEL_7:
    retstr->m_initialized = 0;
    return retstr;
  }
  if ( v5 <= index )
    goto LABEL_7;
  Contents = RBX::SharedString::getContents((const RBX::SharedString *)(v4 + ((__int64)index << 6) + 56));
  retstr->m_initialized = 0;
  p_m_storage = &retstr->m_storage;
  v8 = (__int64)Contents;
LABEL_6:
  std::string::basic_string(p_m_storage, v8);
  retstr->m_initialized = 1;
  return retstr;
}


// Address: 0xfd0440 | Name: _ZNK3RBX7Network6Server31getSharedScriptBytecodeForIndexEi
__int64 __fastcall RBX::Network::Server::getSharedScriptBytecodeForIndex(
        __int64 a1,
        const RBX::Network::Server *this,
        int32_t index)
{
  __int64 v3; // rcx
  __int64 v4; // rax

  v3 = *((_QWORD *)this + 458);
  if ( (*((_QWORD *)this + 459) - v3) >> 6 <= (unsigned __int64)index )
  {
    *(_BYTE *)a1 = 0;
  }
  else
  {
    v4 = *(_QWORD *)(v3 + ((__int64)index << 6) + 56);
    *(_QWORD *)(a1 + 8) = v4;
    _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 40), 1u);
    *(_BYTE *)a1 = 1;
  }
  return a1;
}


// Address: 0xfd0490 | Name: _ZN3RBX7Network6Server18getDynLuaChallengeERN5boost8optionalINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEE
void __fastcall RBX::Network::Server::getDynLuaChallenge(
        RBX::Network::Server *this,
        boost::optional<std::string > *code)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  const std::string *Contents; // rsi
  boost::optional_detail::optional_base<std::string >::storage_type *p_m_storage; // rbx
  __int128 v8; // [rsp+10h] [rbp-38h] BYREF
  __int64 v9; // [rsp+20h] [rbp-28h]
  unsigned __int64 v10; // [rsp+28h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v2 = *((int *)this + 1048);
  if ( v2 < 0 )
    return;
  v4 = *((_QWORD *)this + 458);
  v5 = (*((_QWORD *)this + 459) - v4) >> 6;
  if ( unk_4C24D4 )
  {
    if ( v5 <= v2 )
      goto LABEL_8;
    Contents = RBX::SharedString::getContents((const RBX::SharedString *)(v4 + (v2 << 6) + 56));
  }
  else
  {
    if ( v5 <= v2 )
      goto LABEL_8;
    Contents = (const std::string *)(v4 + (v2 << 6) + 24);
  }
  std::string::basic_string(&v8, Contents);
LABEL_8:
  p_m_storage = &code->m_storage;
  if ( code->m_initialized )
  {
    if ( (p_m_storage->dummy_.data[0] & 1) != 0 )
    {
      **((_BYTE **)&code->m_storage.dummy_.aligner_ + 2) = 0;
      *((_QWORD *)&code->m_storage.dummy_.aligner_ + 1) = 0;
    }
    else
    {
      *(_WORD *)code->m_storage.dummy_.data = 0;
    }
    std::string::reserve(&code->m_storage, 0);
    *((_QWORD *)&code->m_storage.dummy_.aligner_ + 2) = v9;
    *(_OWORD *)p_m_storage->dummy_.data = v8;
  }
  else
  {
    *((_QWORD *)&code->m_storage.dummy_.aligner_ + 2) = v9;
    *(_OWORD *)p_m_storage->dummy_.data = v8;
    v8 = 0;
    v9 = 0;
    code->m_initialized = 1;
  }
}


// Address: 0xfd05e0 | Name: _ZN3RBX7Network6Server34emergencyUnregisterDynLuaChallengeEv
void __fastcall RBX::Network::Server::emergencyUnregisterDynLuaChallenge(RBX::Network::Server *this)
{
  *((_DWORD *)this + 1048) = -1;
}


// Address: 0xfd05f0 | Name: _ZN3RBX7Network6Server37getPlaceAuthenticationResultForOriginEl
__int64 __fastcall RBX::Network::Server::getPlaceAuthenticationResultForOrigin(
        __int64 a1,
        RBX::Network::Server *this,
        unsigned __int64 originPlaceId)
{
  unsigned __int64 v6; // rsi
  __int64 **v7; // rax
  __int64 *v8; // rdi
  boost::unique_lock<boost::mutex> v10; // [rsp+0h] [rbp-28h] BYREF

  v10.m = (boost::mutex *)((char *)this + 3880);
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  v6 = *((_QWORD *)this + 491);
  if ( !*((_QWORD *)this + 492)
    || (v7 = *(__int64 ***)(*((_QWORD *)this + 495) + 8 * (originPlaceId % v6))) == 0
    || (v8 = *v7) == 0 )
  {
LABEL_10:
    *(_BYTE *)a1 = 0;
    if ( v10.is_locked )
      goto LABEL_11;
    return a1;
  }
  while ( v8[1] != originPlaceId )
  {
    if ( v8[1] % v6 != originPlaceId % v6 )
      goto LABEL_10;
LABEL_5:
    v8 = (__int64 *)*v8;
    if ( !v8 )
      goto LABEL_10;
  }
  if ( v8[2] != originPlaceId )
    goto LABEL_5;
  *(_DWORD *)(a1 + 4) = *((_DWORD *)v8 + 6);
  *(_BYTE *)a1 = 1;
  if ( !v10.is_locked )
    return a1;
LABEL_11:
  boost::mutex::unlock(v10.m);
  return a1;
}


// Address: 0xfd06c0 | Name: _ZN3RBX7Network6Server33registerPlaceAuthenticationResultEli
void __fastcall RBX::Network::Server::registerPlaceAuthenticationResult(
        RBX::Network::Server *this,
        int64_t originPlaceId,
        int result)
{
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-28h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,int> >,long,int,boost::hash<long>,std::equal_to<long> > >::key_type k[3]; // [rsp+10h] [rbp-18h] BYREF

  k[0] = originPlaceId;
  v4.m = (boost::mutex *)((char *)this + 3880);
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,int>>,long,int,boost::hash<long>,std::equal_to<long>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,int> >,long,int,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 3920),
    k)->second = result;
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0xfd0750 | Name: _ZN3RBX7Network6Server35registerServerReplicatorForPlayerIdElON5boost8weak_ptrINS0_16ServerReplicatorEEE
void __fastcall RBX::Network::Server::registerServerReplicatorForPlayerId(
        RBX::Network::Server *this,
        int64_t playerId,
        boost::weak_ptr<RBX::Network::ServerReplicator> *serverReplicator)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > >,long,boost::weak_ptr<RBX::Network::ServerReplicator>,boost::hash<long>,std::equal_to<long> > >::value_type *v4; // r14
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > >,long,boost::weak_ptr<RBX::Network::ServerReplicator>,boost::hash<long>,std::equal_to<long> > >::key_type v7[3]; // [rsp+0h] [rbp-18h] BYREF

  v7[0] = playerId;
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::weak_ptr<RBX::Network::ServerReplicator>>>,long,boost::weak_ptr<RBX::Network::ServerReplicator>,boost::hash<long>,std::equal_to<long>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > >,long,boost::weak_ptr<RBX::Network::ServerReplicator>,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 3968),
         v7);
  v4->second.px = serverReplicator->px;
  pi = serverReplicator->pn.pi_;
  v6 = (volatile signed __int32 *)v4->second.pn.pi_;
  if ( pi != (boost::detail::sp_counted_base *)v6 )
  {
    if ( pi )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v6 = (volatile signed __int32 *)v4->second.pn.pi_;
    }
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
    v4->second.pn.pi_ = pi;
  }
}


// Address: 0xfd07c0 | Name: _ZN3RBX7Network6Server37unregisterServerReplicatorForPlayerIdElRKN5boost10shared_ptrINS0_16ServerReplicatorEEE
void __fastcall RBX::Network::Server::unregisterServerReplicatorForPlayerId(
        RBX::Network::Server *this,
        int64_t playerId,
        const boost::shared_ptr<RBX::Network::ServerReplicator> *serverReplicator)
{
  unsigned __int64 v3; // rcx
  boost::unordered::detail::ptr_node<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > > **v4; // rax
  boost::unordered::detail::ptr_node<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > > *next; // rbx
  volatile signed __int32 *v6; // r15
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  boost::shared_ptr<RBX::Network::ServerReplicator>::element_type *v9; // r12
  boost::shared_ptr<RBX::Network::ServerReplicator>::element_type *px; // r13

  v3 = *((_QWORD *)this + 497);
  if ( !*((_QWORD *)this + 498) )
    return;
  v4 = *(boost::unordered::detail::ptr_node<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > > ***)(*((_QWORD *)this + 501) + 8 * (playerId % v3));
  if ( !v4 )
    return;
  next = *v4;
  if ( !*v4 )
    return;
  while ( next->hash_ != playerId )
  {
    if ( next->hash_ % v3 != playerId % v3 )
      return;
LABEL_5:
    next = (boost::unordered::detail::ptr_node<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > > *)next->next_;
    if ( !next )
      return;
  }
  if ( *(_QWORD *)next->value_base_.data_.data_.buf != playerId )
    goto LABEL_5;
  v6 = (volatile signed __int32 *)*((_QWORD *)&next->value_base_.data_.data_.align_ + 2);
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        v9 = (boost::shared_ptr<RBX::Network::ServerReplicator>::element_type *)*((_QWORD *)&next->value_base_.data_.data_.align_
                                                                                + 1);
        px = serverReplicator->px;
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
        if ( v9 != px )
          return;
        goto LABEL_19;
      }
    }
  }
  if ( !serverReplicator->px )
LABEL_19:
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::weak_ptr<RBX::Network::ServerReplicator>>>,long,boost::weak_ptr<RBX::Network::ServerReplicator>,boost::hash<long>,std::equal_to<long>>>::erase_nodes(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > >,long,boost::weak_ptr<RBX::Network::ServerReplicator>,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 3968),
      next,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::weak_ptr<RBX::Network::ServerReplicator> > >,long,boost::weak_ptr<RBX::Network::ServerReplicator>,boost::hash<long>,std::equal_to<long> > >::node_pointer)next->next_);
}


// Address: 0xfd08d0 | Name: _ZN3RBX7Network6Server30getServerReplicatorForPlayerIdEl
__int64 __fastcall RBX::Network::Server::getServerReplicatorForPlayerId(
        __int64 a1,
        RBX::Network::Server *this,
        unsigned __int64 playerId)
{
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett

  v4 = *((_QWORD *)this + 497);
  v5 = playerId % v4;
  if ( !*((_QWORD *)this + 498)
    || (v6 = *(_QWORD **)(*((_QWORD *)this + 501) + 8 * v5)) == 0
    || (v7 = (_QWORD *)*v6) == 0 )
  {
LABEL_10:
    *(_OWORD *)a1 = 0;
    return a1;
  }
  while ( v7[1] != playerId )
  {
    if ( v7[1] % v4 != v5 )
      goto LABEL_10;
LABEL_5:
    v7 = (_QWORD *)*v7;
    if ( !v7 )
      goto LABEL_10;
  }
  if ( v7[2] != playerId )
    goto LABEL_5;
  *(_QWORD *)a1 = 0;
  v9 = v7[4];
  *(_QWORD *)(a1 + 8) = v9;
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 8);
    while ( v10 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), v10 + 1, v10);
      if ( v11 == v10 )
      {
        *(_QWORD *)a1 = v7[3];
        return a1;
      }
    }
    *(_QWORD *)(a1 + 8) = 0;
  }
  return a1;
}


// Address: 0xfd0990 | Name: _ZN3RBX7Network6Server22protocolVersionMatchesEi
bool __fastcall RBX::Network::Server::protocolVersionMatches(RBX::Network::Server *this, int protocolVer)
{
  return (unsigned int)(protocolVer - 24) < 0xD;
}


// Address: 0xfd09b0 | Name: _ZN3RBX7Network6Server20getNetworkSchemaInfoEv
_QWORD *__fastcall RBX::Network::Server::getNetworkSchemaInfo(_QWORD *a1, RBX::Network::Server *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  volatile signed __int32 *v4; // r15
  __int64 v5; // rax
  RBX::Network::ServerSchemaInfo *out; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-20h]

  v2 = *((_QWORD *)this + 506);
  if ( v2 )
  {
    *a1 = v2;
    v3 = *((_QWORD *)this + 507);
    a1[1] = v3;
    if ( v3 )
      _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  }
  else
  {
    boost::make_shared<RBX::Network::ServerSchemaInfo>();
    RBX::Network::NetworkSchema::generateSchemaDefinitionPacketFromLocalDescriptors(
      *((RBX::Network::ReplicationMode *)this + 734),
      out);
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    *((_QWORD *)this + 506) = out;
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 507);
    *((_QWORD *)this + 507) = v8;
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    *a1 = *((_QWORD *)this + 506);
    v5 = *((_QWORD *)this + 507);
    a1[1] = v5;
    if ( v5 )
      _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 16LL))();
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
      }
    }
  }
  return a1;
}


// Address: 0xfd0b00 | Name: _ZN3RBX7Network6Server17getMegaReplicatorEv
RBX::Network::MegaReplicator *__fastcall RBX::Network::Server::getMegaReplicator(RBX::Network::Server *this)
{
  return (RBX::Network::Server *)((char *)this + 2944);
}


// Address: 0xfd0b10 | Name: _ZNK3RBX7Network6Server12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Network::Server::askSetParent(const RBX::Network::Server *this, const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent((const RBX::Instance *)this, instance);
}


// Address: 0xfd0b50 | Name: _ZNK3RBX7Network6Server15verifySetParentEPKNS_8InstanceE
// attributes: thunk
void __fastcall RBX::Network::Server::verifySetParent(const RBX::Network::Server *this, const RBX::Instance *instance)
{
  RBX::Service::verifySetParent2((const RBX::Instance *)this, instance);
}


// Address: 0xfd0b60 | Name: _ZN3RBX7Network6Server46getDeltaAndUpdatePhysicsUnthrottledWorldStepIdEPNS_9DataModelE
int __fastcall RBX::Network::Server::getDeltaAndUpdatePhysicsUnthrottledWorldStepId(
        RBX::Network::Server *this,
        RBX::DataModel *dm)
{
  int CurrentUnthrottledWorldStepId; // eax
  int v3; // ecx

  CurrentUnthrottledWorldStepId = RBX::DataModel::getCurrentUnthrottledWorldStepId(dm);
  v3 = CurrentUnthrottledWorldStepId - *((_DWORD *)this + 912);
  *((_DWORD *)this + 912) = CurrentUnthrottledWorldStepId;
  return v3;
}


// Address: 0xfd0b80 | Name: _ZN3RBX7Network6Server38getDeltaAndUpdatePhysicsReportWallTimeEPNS_9DataModelE
double __fastcall RBX::Network::Server::getDeltaAndUpdatePhysicsReportWallTime(
        RBX::Network::Server *this,
        RBX::DataModel *dm)
{
  boost::shared_ptr<RBX::Instance> *v2; // rax
  double result; // xmm0_8

  v2 = RBX::ServiceProvider::refByClass<RBX::RunService>((RBX::DataModel *)((char *)dm + 136));
  result = *(double *)&v2->px[1].name.h.h - *((double *)this + 457);
  *((_QWORD *)this + 457) = v2->px[1].name.h.h;
  return result;
}


// Address: 0xfd0bc0 | Name: _ZN3RBX7Network6Server14doLuaChallengeERdii
bool __fastcall RBX::Network::Server::doLuaChallenge(RBX::Network::Server *this, double *result, int a, int b)
{
  return RBX::Security::performLuaChallenge(
           result,
           a,
           b,
           (RBX::Network::Server *)((char *)this + 4064),
           (const RBX::Instance *)this);
}


// Address: 0xfd0be0 | Name: _ZN3RBX7Network6Server17doDynLuaChallengeERdjj
bool __fastcall RBX::Network::Server::doDynLuaChallenge(
        RBX::Network::Server *this,
        double *result,
        uint32_t a,
        uint32_t b)
{
  RBX::Network::Server *v6; // rax
  RBX::Network::Server *v7; // rbp
  bool v8; // r14
  __int64 v9; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _QWORD *v12; // rbp
  _QWORD *v13; // rbx
  char *v14; // rbx
  double v15; // xmm0_8
  __int64 v16; // rax
  double *v17; // rbp
  RBX::ScriptContext *v18; // r13
  char *v19; // r14
  double v20; // xmm0_8
  __int64 v21; // rax
  double *v22; // rbp
  boost::shared_ptr<RBX::Reflection::Tuple> v23; // rax
  volatile signed __int32 *v24; // r15
  __int64 v25; // rbx
  const RBX::Reflection::Type *v26; // rbp
  char *v27; // rbp
  char *v28; // rbx
  void *v29; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  _QWORD *v32; // [rsp+10h] [rbp-68h]
  double v33; // [rsp+18h] [rbp-60h]
  double *v34; // [rsp+20h] [rbp-58h]
  __int64 *v35; // [rsp+28h] [rbp-50h]
  volatile signed __int32 *v36; // [rsp+30h] [rbp-48h]
  RBX::Security::Identity identity; // [rsp+38h] [rbp-40h] BYREF

  if ( *((int *)this + 1048) < 0 )
    return 0;
  v6 = (RBX::Network::Server *)*((_QWORD *)this + 11);
  v34 = result;
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (RBX::Network::Server *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = this;
  }
  v9 = *((_QWORD *)v7 + 3);
  px = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v7
    && *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>(v7)->px;
  }
  v12 = operator new(0xE0u);
  ptr[1] = v12;
  ptr[0] = v12;
  v32 = v12 + 28;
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
  v15 = (double)(int)a;
  v16 = *((_QWORD *)v14 + 1);
  if ( (__int128 *)v16 == &xmmword_29FB708 )
  {
    v18 = (RBX::ScriptContext *)px;
    *((double *)v14 + 2) = v15;
  }
  else
  {
    if ( v16 )
    {
      v33 = (double)(int)a;
      v17 = (double *)(v14 + 16);
      (*(void (__fastcall **)(char *))(v16 + 16))(v14 + 16);
      *((_QWORD *)v14 + 1) = 0;
      v15 = v33;
    }
    else
    {
      v17 = (double *)(v14 + 16);
    }
    v18 = (RBX::ScriptContext *)px;
    *v17 = v15;
    *((_QWORD *)v14 + 1) = &xmmword_29FB708;
  }
  v19 = (char *)ptr[0];
  *((_QWORD *)ptr[0] + 14) = RBX::Reflection::Type::getSingleton<double>();
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    xmmword_29FB708 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v20 = (double)(int)b;
  v21 = *((_QWORD *)v19 + 15);
  if ( (__int128 *)v21 == &xmmword_29FB708 )
  {
    *((double *)v19 + 16) = v20;
  }
  else
  {
    if ( v21 )
    {
      v33 = (double)(int)b;
      v22 = (double *)(v19 + 128);
      (*(void (__fastcall **)(char *))(v21 + 16))(v19 + 128);
      *((_QWORD *)v19 + 15) = 0;
      v20 = v33;
    }
    else
    {
      v22 = (double *)(v19 + 128);
    }
    *v22 = v20;
    *((_QWORD *)v19 + 15) = &xmmword_29FB708;
  }
  RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::GameScript_, 0);
  v23 = RBX::ScriptContext::executeInNewThread(
          v18,
          &identity,
          (RBX::Network::Server *)((char *)this + 4128),
          "Script",
          (const RBX::Reflection::Tuple *)ptr);
  v24 = v36;
  v25 = *v35;
  if ( *v35 == v35[1]
    || (v26 = *(const RBX::Reflection::Type **)v25, RBX::Reflection::Type::getSingleton<double>() != v26)
    || !*(_QWORD *)(v25 + 8) )
  {
    v8 = 0;
    if ( !v24 )
      goto LABEL_32;
LABEL_27:
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::ScriptContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
        v24,
        v18,
        v23.pn.pi_);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
    goto LABEL_32;
  }
  *v34 = *(double *)(v25 + 16);
  v8 = 1;
  if ( v24 )
    goto LABEL_27;
LABEL_32:
  v27 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v28 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v29 = ptr[0];
    }
    else
    {
      do
      {
        v23.px = (boost::shared_ptr<RBX::Reflection::Tuple>::element_type *)*((_QWORD *)v28 - 13);
        if ( v23.px )
          (*((void (__fastcall **)(char *, RBX::ScriptContext *, boost::detail::sp_counted_base *))v23.px + 2))(
            v28 - 96,
            v18,
            v23.pn.pi_);
        v28 -= 112;
      }
      while ( v27 != v28 );
      v29 = ptr[0];
    }
    ptr[1] = v27;
    operator delete(v29);
  }
  return v8;
}


// Address: 0xfd1060 | Name: _ZN3RBX7Network6Server29sendLuaKickMessageBeforeDiscoEPNS_6PlayerERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Network::Server::sendLuaKickMessageBeforeDisco(
        RBX::Network::Server *this,
        RBX::Player *player,
        const std::string *msg)
{
  unsigned __int64 UserID; // rcx
  const std::string *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // r14
  signed __int32 v11; // eax
  __int64 v12; // rcx
  signed __int32 v13; // ett
  RBX::Network::ServerReplicator *v14; // rdi

  if ( !player )
    return;
  UserID = RBX::Player::getUserID(player);
  v5 = (const std::string *)*((_QWORD *)this + 497);
  v6 = UserID % (unsigned __int64)v5;
  if ( !*((_QWORD *)this + 498) )
    return;
  v7 = UserID % (unsigned __int64)v5;
  v8 = *(_QWORD **)(*((_QWORD *)this + 501) + 8 * v6);
  if ( !v8 )
    return;
  v9 = (_QWORD *)*v8;
  if ( !*v8 )
    return;
  while ( v9[1] != UserID )
  {
    v6 = v9[1] % (unsigned __int64)v5;
    if ( v6 != v7 )
      return;
LABEL_6:
    v9 = (_QWORD *)*v9;
    if ( !v9 )
      return;
  }
  if ( v9[2] != UserID )
    goto LABEL_6;
  v10 = (volatile signed __int32 *)v9[4];
  if ( v10 )
  {
    v11 = *((_DWORD *)v10 + 2);
    while ( v11 )
    {
      v12 = (unsigned int)(v11 + 1);
      v13 = v11;
      v11 = _InterlockedCompareExchange(v10 + 2, v12, v11);
      if ( v13 == v11 )
      {
        v14 = (RBX::Network::ServerReplicator *)v9[3];
        if ( v14 )
        {
          v5 = msg;
          RBX::Network::ServerReplicator::sendLuaKickMessageBeforeDisco(v14, msg);
        }
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, unsigned __int64, __int64, unsigned __int64))(*(_QWORD *)v10 + 16LL))(
            v10,
            v5,
            v6,
            v12,
            v7);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
        return;
      }
    }
  }
}


// Address: 0xfd1190 | Name: _ZN3RBX7Network6Server24reportBotStatistictoDiagEj
void __fastcall RBX::Network::Server::reportBotStatistictoDiag(RBX::Network::Server *this, unsigned int mask)
{
  int v2; // ebx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  int suspectedToBeHumanCount; // [rsp+8h] [rbp-80h] BYREF
  int suspectedToBeBotCount; // [rsp+Ch] [rbp-7Ch] BYREF
  _BYTE k[24]; // [rsp+10h] [rbp-78h] BYREF
  int v9; // [rsp+28h] [rbp-60h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > v10; // [rsp+30h] [rbp-58h] BYREF

  suspectedToBeBotCount = 0;
  suspectedToBeHumanCount = 0;
  RBX::Network::Server::getBotStatistics(this, &suspectedToBeBotCount, &suspectedToBeHumanCount, mask);
  v10.current_ = 0;
  *(_OWORD *)&v10.bucket_count_ = 0x10u;
  v10.mlf_ = 1.0;
  *(_OWORD *)&v10.max_load_ = 0;
  k[23] = 0;
  strcpy(k, "*RCCMonitoringBotCount");
  v9 = suspectedToBeBotCount;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
    &v10,
    k,
    (std::pair<const std::string,int> *)k);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  v2 = suspectedToBeHumanCount;
  memset(k, 0, sizeof(k));
  *(_QWORD *)&k[16] = operator new(0x20u);
  *(_OWORD *)k = xmmword_3E8C30;
  strcpy(*(char **)&k[16], "RCCMonitoringHumanCount");
  v9 = v2;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
    &v10,
    k,
    (std::pair<const std::string,int> *)k);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  RBX::Analytics::EphemeralCounter::bulkReportCounters(
    (const RBX::Analytics::EphemeralCounter::CountersHashMap *)&v10,
    0);
  buckets = v10.buckets_;
  if ( v10.buckets_ )
  {
    if ( v10.size_ )
    {
      bucket_count = v10.bucket_count_;
      next = v10.buckets_[v10.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v10.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v10.buckets_;
    }
    operator delete(buckets);
  }
}


// Address: 0xfd13d0 | Name: _ZL32reportFeOnStartupFailureToInfluxPKc
void __fastcall reportFeOnStartupFailureToInflux(const char *message)
{
  void *v1[3]; // [rsp+0h] [rbp-78h] BYREF
  _BYTE v2[96]; // [rsp+18h] [rbp-60h] BYREF

  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v2, dword_29FF9FC);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v2, "Message", message);
  strcpy((char *)v1, ",ReportFeOnStartupError");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v2,
    (const std::string *)v1,
    dword_29FF9FC,
    0);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v2);
}


// Address: 0xfd15b0 | Name: _ZL19generateServerStatsRNSt3__16vectorINS_4pairINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEdEENS5_IS8_EEEES7_dbib
void __fastcall generateServerStats(
        std::vector<std::pair<std::string,double>> *this,
        unsigned __int8 *a2,
        int a3,
        char a4,
        double a5)
{
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int8 *v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rsi
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int128 v17; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  double v19; // [rsp+18h] [rbp-50h]
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF
  void *v21; // [rsp+30h] [rbp-38h]
  double v22; // [rsp+38h] [rbp-30h]

  v22 = a5;
  std::string::basic_string(&v17, a2);
  v19 = v22;
  v7 = *((_QWORD *)this + 1);
  if ( v7 >= *((_QWORD *)this + 2) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      this,
      (std::pair<std::string,double> *)&v17);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v7 + 16) = ptr;
    *(_OWORD *)v7 = v17;
    v17 = 0;
    ptr = 0;
    *(double *)(v7 + 24) = v19;
    *((_QWORD *)this + 1) += 32LL;
  }
  RBX::format((RBX *)&v17, "_PlayerTier_%d", a3);
  v8 = *a2;
  if ( (v8 & 1) != 0 )
  {
    v9 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v10 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v9 = a2 + 1;
    v10 = v8 >> 1;
  }
  v11 = std::string::insert(&v17, 0, v9, v10);
  v21 = *(void **)(v11 + 16);
  v20 = *(_OWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(&v17, &v20);
  v19 = v22;
  v12 = *((_QWORD *)this + 1);
  if ( v12 >= *((_QWORD *)this + 2) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      this,
      (std::pair<std::string,double> *)&v17);
    if ( (v17 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v20 & 1) != 0 )
        goto LABEL_18;
    }
    else if ( (v20 & 1) != 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    *(_QWORD *)(v12 + 16) = ptr;
    *(_OWORD *)v12 = v17;
    v17 = 0;
    ptr = 0;
    *(double *)(v12 + 24) = v19;
    *((_QWORD *)this + 1) += 32LL;
    if ( (v20 & 1) != 0 )
    {
LABEL_18:
      operator delete(v21);
      if ( !a4 )
        return;
      goto LABEL_19;
    }
  }
  if ( !a4 )
    return;
LABEL_19:
  std::operator+<char>((__int64)&v17, a2, "_Place_");
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v13 = *((_QWORD *)&xmmword_2AB7600 + 1);
    v14 = (char *)qword_2AB7610;
  }
  else
  {
    v13 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v14 = (char *)&xmmword_2AB7600 + 1;
  }
  v15 = std::string::append(&v17, v14, v13);
  v21 = *(void **)(v15 + 16);
  v20 = *(_OWORD *)v15;
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(&v17, &v20);
  v19 = v22;
  v16 = *((_QWORD *)this + 1);
  if ( v16 < *((_QWORD *)this + 2) )
  {
    *(_QWORD *)(v16 + 16) = ptr;
    *(_OWORD *)v16 = v17;
    v17 = 0;
    ptr = 0;
    *(double *)(v16 + 24) = v19;
    *((_QWORD *)this + 1) += 32LL;
    if ( (v20 & 1) == 0 )
      return;
LABEL_30:
    operator delete(v21);
    return;
  }
  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
    this,
    (std::pair<std::string,double> *)&v17);
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  if ( (v20 & 1) != 0 )
    goto LABEL_30;
}


// Address: 0xfd7d20 | Name: _GLOBAL__sub_I_Server.cpp
void __cdecl GLOBAL__sub_I_Server_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v6; // [rsp+30h] [rbp-28h] BYREF
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8

  qword_29FF910 = (__int64)boost::system::generic_category();
  qword_29FF918 = (__int64)boost::system::generic_category();
  qword_29FF920 = (__int64)boost::system::system_category();
  qword_29FF928 = 0x400000004LL;
  dword_29FF930 = 4;
  qword_29FF934 = 0x600000006LL;
  dword_29FF93C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF940);
  qword_29FF960 = -1;
  word_29FF968 = -1;
  xmmword_29FF970 = 0;
  qword_29FF980 = 0;
  qword_29FF980 = (__int64)operator new(0x30u);
  xmmword_29FF970 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF980, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF970, &dso_handle);
  dword_29FF98C = FLog::RegisterLogGroup("ReportFeOnStartup", &byte_29FF988, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF990.value = 1;
  stru_29FF990.name = "RCCSupportCloudEdit";
  dword_29FF9A0 = FLog::RegisterFlag("RCCSupportCloudEdit", &stru_29FF990, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF9A8.value = 1;
  stru_29FF9A8.name = "RCCSupportTeamTest";
  dword_29FF9B8 = FLog::RegisterFlag("RCCSupportTeamTest", &stru_29FF9A8, FastVarType::FASTVARTYPE_STATIC);
  dword_29FF9C0 = FLog::RegisterLogGroup("TeamTest", &byte_29FF9BC, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF9C8.value = 0;
  stru_29FF9C8.name = "IPV6RobloxStudioCleanUp";
  dword_29FF9D8 = FLog::RegisterFlag("IPV6RobloxStudioCleanUp", &stru_29FF9C8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF9E0 = FLog::RegisterInt("ReportFeOnStartupPermyriad", &dword_29FF9DC, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF9E8.value = 0;
  stru_29FF9E8.name = "ReportSolverUsageStats";
  dword_29FF9F8 = FLog::RegisterFlag("ReportSolverUsageStats", &stru_29FF9E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFA00 = FLog::RegisterInt(
                    "InfluxReportFeOnStartupErrorPermyriad",
                    &dword_29FF9FC,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFA04 = FLog::RegisterInt("MaxClients", &word_284F190, FastVarType::FASTVARTYPE_STATIC);
  dword_29FFA0C = FLog::RegisterInt(
                    "InfluxReportRCCStatsHundredthsPercentage",
                    &dword_29FFA08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFA10 = FLog::RegisterInt("ServerReportStatInitialDelaySec", &dword_284F1A8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFA14 = FLog::RegisterInt("ServerReportStatIntervalSec", &dword_284F1B8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFA18.value = 0;
  stru_29FFA18.name = "ReportHttpServiceToEc";
  dword_29FFA28 = FLog::RegisterFlag("ReportHttpServiceToEc", &stru_29FFA18, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFA30.value = 0;
  stru_29FFA30.name = "DebugSendServerPerfInfoPlaceSpecific";
  dword_29FFA40 = FLog::RegisterFlag(
                    "DebugSendServerPerfInfoPlaceSpecific",
                    &stru_29FFA30,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFA48.value = 0;
  stru_29FFA48.name = "ReportServerVariance";
  dword_29FFA58 = FLog::RegisterFlag("ReportServerVariance", &stru_29FFA48, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFA5C = FLog::RegisterInt("ServerBandwidthPlayerSampleRate", &dword_284F1E0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFA60.value = 0;
  stru_29FFA60.name = "ReplicateAllowLuauOnly";
  dword_29FFA70 = FLog::RegisterFlag("ReplicateAllowLuauOnly", &stru_29FFA60, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFA78.value = 0;
  stru_29FFA78.name = "DebugEnablePhaseTracking";
  dword_29FFA88 = FLog::RegisterFlag("DebugEnablePhaseTracking", &stru_29FFA78, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFA90 = FLog::RegisterInt("DebugPhaseChangeJoinedThreshold", &dword_29FFA8C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFA98 = FLog::RegisterInt(
                    "DebugPhaseChangeStreamedThreshold",
                    &dword_29FFA94,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FFAA0.value = 0;
  stru_29FFAA0.name = "NetworkStreamingPhysicsObserverInit6";
  dword_29FFAB0 = FLog::RegisterFlag(
                    "NetworkStreamingPhysicsObserverInit6",
                    &stru_29FFAA0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_29FFAB8 = FLog::RegisterInt("DlcVersion", &dword_29FFAB4, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&f_GetClientCount,
    DescriptorPtr,
    "GetClientCount",
    RBX::Security::Permissions::LocalUser,
    v7);
  f_GetClientCount = &off_2888BE8;
  xmmword_29FFB28 = (unsigned __int64)RBX::Network::Server::getClientCount;
  qword_29FFB00 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    &f_GetClientCount,
    &dso_handle);
  v1 = Class_getDescriptorPtr(0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_2888CF8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Network::Server::getPort;
  v6.isDeprecated = 0;
  v6.preferred = 0;
  v6.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v6.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v6);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_Port,
    v1,
    v3,
    "Port",
    &stru_458781.gap0,
    attributesa,
    RBX::Security::Permissions::None,
    RBX::Security::Permissions::None,
    0);
  prop_Port._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  prop_Port.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&prop_Port.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Network::Server,int> *))prop_Port._vptr$Descriptor
        + 3))(&prop_Port) )
    *((_BYTE *)&prop_Port.security + 4) &= 0xF3u;
  prop_Port._vptr$Descriptor = (int (**)(void))&off_2888C38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_Port,
    &dso_handle);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v6.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::Network::Server,void ()(std::string,long),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Network::Server,void (std::string,long),2> *)&func_registerDynLuaChallenge,
    (RBX::Reflection::BoundFuncDesc<RBX::Network::Server,void (std::string,long),2>::FunctionPtr)RBX::Network::Server::registerDynLuaChallenge,
    0,
    "RegisterDynLuaChallenge",
    "source",
    "seed",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Network::Server,void ()(std::string,long),2>::~BoundFuncDesc,
    &func_registerDynLuaChallenge,
    &dso_handle);
  RBX::Network::Server::createReplicator.functor.obj_ptr = createReplicator;
  RBX::Network::Server::createReplicator.vtable = (boost::detail::function::vtable_base *)((char *)&off_287F9D8 + 1);
  __cxa_atexit(
    (void (*)(void *))boost::function3<boost::shared_ptr<RBX::Network::ServerReplicator>,RBX::Network::Replicator::ReplicatorPeerInfo,RBX::Network::Server *,RBX::NetworkSettings *>::~function3,
    &RBX::Network::Server::createReplicator,
    &dso_handle);
}


