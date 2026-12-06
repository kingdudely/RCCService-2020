// Address: 0xf23410 | Name: _ZN3RBX10Reflection8EnumDescINS_7Network12FilterResultEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "FilterResult");
  *(_QWORD *)this = &off_287F688;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &ep, 2);
}


// Address: 0xf23460 | Name: _ZN3RBX10Reflection7Variant7convertINS_7Network12FilterResultEEERT_v
enum : __int32 {Accept = 0x0,Reject = 0x1,} *__fastcall RBX::Reflection::Variant::convert<RBX::Network::FilterResult>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Network::FilterResult>(this);
}


// Address: 0xf23470 | Name: _ZN3RBX15StringConverterINS_7Network12FilterResultEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Network::FilterResult>::convertToValue(
        const std::string *text,
        RBX::Network::FilterResult *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0xf234b0 | Name: _ZN3RBX7Network13NetworkFilterC2EPNS0_10ReplicatorE
void __fastcall RBX::Network::NetworkFilter::NetworkFilter(
        RBX::Network::NetworkFilter *this,
        RBX::Network::Replicator *replicator)
{
  this->replicator = replicator;
}


// Address: 0xf234c0 | Name: _ZN3RBX7Network13NetworkFilterD2Ev
void __fastcall RBX::Network::NetworkFilter::~NetworkFilter(RBX::Network::NetworkFilter *this)
{
  ;
}


// Address: 0xf234d0 | Name: _ZN3RBX7Network13NetworkFilter21filterChangedPropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorERNS0_12FilterResultE
bool __fastcall RBX::Network::NetworkFilter::filterChangedProperty(
        RBX::Network::NetworkFilter *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc,
        RBX::Network::FilterResult *result)
{
  bool v7; // bl
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *CharacterFromHumanoid; // rax
  RBX::Network::Replicator *v11; // rsi
  boost::shared_ptr<RBX::Instance> v12; // rax
  RBX::Network::Replicator *replicator; // rsi
  boost::shared_ptr<RBX::Instance> Player; // rax
  RBX::Instance *v15; // rbp
  volatile signed __int32 *v16; // rbx
  RBX::Network::Replicator *v17; // rsi
  boost::shared_ptr<RBX::Instance> v18; // rax
  RBX::Instance *v20; // [rsp+0h] [rbp-48h]
  volatile signed __int32 *v21; // [rsp+8h] [rbp-40h]
  RBX::Player *PlayerFromCharacter; // [rsp+10h] [rbp-38h]

  v7 = 1;
  if ( filterInsideCloningServicesAndReject(instance, result) )
    return v7;
  if ( desc == &stru_2A5F048 )
  {
LABEL_13:
    *result = Accept;
    return 1;
  }
  if ( desc == &RBX::Player::prop_ReplicationFocus )
  {
    replicator = this->replicator;
    Player = RBX::Network::Replicator::getPlayer(this->replicator);
    v15 = v20;
    v16 = v21;
    if ( !v21 )
      goto LABEL_23;
    if ( _InterlockedSub(v21 + 2, 1u) )
      goto LABEL_23;
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
      v21,
      replicator,
      Player.pn.pi_);
    if ( _InterlockedSub(v21 + 3, 1u) )
      goto LABEL_23;
LABEL_22:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
LABEL_23:
    *result = v15 != instance;
    return 1;
  }
  if ( desc == &RBX::Player::prop_SimulationRadius )
  {
    v17 = this->replicator;
    v18 = RBX::Network::Replicator::getPlayer(this->replicator);
    v15 = v20;
    v16 = v21;
    if ( !v21 )
      goto LABEL_23;
    if ( _InterlockedSub(v21 + 2, 1u) )
      goto LABEL_23;
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
      v21,
      v17,
      v18.pn.pi_);
    if ( _InterlockedSub(v21 + 3, 1u) )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  v7 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    CharacterFromHumanoid = (RBX::Instance *)RBX::Humanoid::getCharacterFromHumanoid((RBX::Humanoid *)instance);
    PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(CharacterFromHumanoid);
    v11 = this->replicator;
    v12 = RBX::Network::Replicator::getPlayer(this->replicator);
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
          v21,
          v11,
          v12.pn.pi_);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v21 + 24LL))();
      }
    }
    if ( PlayerFromCharacter == (RBX::Player *)v20
      && RBX::Humanoid::isLegalForClientToChange((const RBX::Humanoid *)instance, desc) )
    {
      goto LABEL_13;
    }
    return 0;
  }
  return v7;
}


// Address: 0xf23680 | Name: _ZL36filterInsideCloningServicesAndRejectPN3RBX8InstanceERNS_7Network12FilterResultE
bool __fastcall filterInsideCloningServicesAndReject(RBX::Instance *instance, RBX::Network::FilterResult *result)
{
  RBX::Instance *v2; // r15
  RBX::Instance *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v6; // rbx
  const RBX::Reflection::ClassDescriptor *v7; // r12
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Instance *v9; // rbx
  const RBX::Reflection::ClassDescriptor *v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  const RBX::Reflection::ClassDescriptor *v12; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax

  if ( !instance )
    return 0;
  v2 = instance;
  v3 = instance;
  while ( 1 )
  {
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      break;
    v3 = v3->parent;
    if ( !v3 )
    {
      v6 = instance;
      while ( 1 )
      {
        v7 = v6->descriptor;
        v8 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                                + 364) )
          goto LABEL_14;
        v6 = v6->parent;
        if ( !v6 )
        {
          v9 = instance;
          while ( 1 )
          {
            v10 = v9->descriptor;
            v11 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
              goto LABEL_14;
            v9 = v9->parent;
            if ( !v9 )
            {
              while ( 1 )
              {
                v12 = v2->descriptor;
                v13 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
                  break;
                v2 = v2->parent;
                if ( !v2 )
                  return 0;
              }
              goto LABEL_14;
            }
          }
        }
      }
    }
  }
LABEL_14:
  *result = Reject;
  return 1;
}


// Address: 0xf237b0 | Name: _ZN3RBX7Network13NetworkFilter9filterNewEPNS_8InstanceES3_RNS0_12FilterResultE
// attributes: thunk
bool __fastcall RBX::Network::NetworkFilter::filterNew(
        RBX::Network::NetworkFilter *this,
        RBX::Instance *instance,
        RBX::Instance *parent,
        RBX::Network::FilterResult *result)
{
  return RBX::Network::NetworkFilter::filterParent(this, instance, parent, result);
}


// Address: 0xf237c0 | Name: _ZN3RBX7Network13NetworkFilter12filterParentEPNS_8InstanceES3_RNS0_12FilterResultE
bool __fastcall RBX::Network::NetworkFilter::filterParent(
        RBX::Network::NetworkFilter *this,
        RBX::Instance *instance,
        RBX::Instance *parent,
        RBX::Network::FilterResult *result)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // rax
  RBX::Network::Replicator *replicator; // r15
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  bool v12; // cl
  bool v13; // al
  const RBX::Reflection::ClassDescriptor *v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  __int64 v16; // rax
  const char *v17; // rax
  _BYTE v18[120]; // [rsp+10h] [rbp-78h] BYREF

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = instance->parent;
      if ( v8 != parent && v8 )
      {
        replicator = this->replicator;
        if ( this->replicator )
        {
          v10 = *((_QWORD *)replicator + 3);
          v11 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
          {
            if ( (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 336LL))(replicator) )
            {
              (*(void (__fastcall **)(RBX::Network::Replicator *, const char *, __int64, __int64, const char *, _QWORD))(*(_QWORD *)replicator + 1328LL))(
                replicator,
                "Playerless",
                7,
                2,
                "MovedPlayerFe",
                0);
            }
            else
            {
              RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v18, -1);
              v16 = (*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
              if ( (*(_BYTE *)v16 & 1) != 0 )
                v17 = *(const char **)(v16 + 16);
              else
                v17 = (const char *)(v16 + 1);
              RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v18, "arg0", v17);
              (*(void (__fastcall **)(RBX::Network::Replicator *, __int64, const char *, __int64, __int64, _BYTE *, _DWORD))(*(_QWORD *)replicator + 1336LL))(
                replicator,
                271,
                "PlayerlessParent",
                6,
                2,
                v18,
                0);
              RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v18);
            }
          }
        }
LABEL_15:
        *result = Reject;
        return 1;
      }
      if ( !v8 )
      {
        if ( parent )
        {
          v14 = parent->descriptor;
          v15 = Class_getDescriptorPtr(0);
          *result = *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15 + 364);
        }
        else
        {
          *result = Reject;
        }
        return 1;
      }
    }
  }
  v12 = filterInsideCloningServicesAndReject(parent, result);
  v13 = 1;
  if ( !v12 )
  {
    v13 = filterInsideCloningServicesAndReject(instance, result);
    if ( !v13 )
    {
      if ( instance )
      {
        if ( !instance->isParentLocked )
          return 0;
        RBX::StandardOut::printf(MESSAGE_WARNING, "trying to set locked parent!");
        goto LABEL_15;
      }
    }
  }
  return v13;
}


// Address: 0xf239d0 | Name: _ZN3RBX7Network13NetworkFilter12filterDeleteEPNS_8InstanceERNS0_12FilterResultE
bool __fastcall RBX::Network::NetworkFilter::filterDelete(
        RBX::Network::NetworkFilter *this,
        RBX::Instance *instance,
        RBX::Network::FilterResult *result)
{
  return RBX::Network::NetworkFilter::filterParent(this, instance, 0, result);
}


// Address: 0xf239e0 | Name: _ZN3RBX7Network13NetworkFilter11filterEventEPNS_8InstanceERKNS_10Reflection15EventDescriptorERNS0_12FilterResultE
bool __fastcall RBX::Network::NetworkFilter::filterEvent(
        RBX::Network::NetworkFilter *this,
        RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *desc,
        RBX::Network::FilterResult *result)
{
  return 0;
}


// Address: 0xf239f0 | Name: _ZN3RBX7Network19StrictNetworkFilter21makePropertyWhitelistEv
boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> __cdecl RBX::Network::StrictNetworkFilter::makePropertyWhitelist()
{
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> *v0; // rdi
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *v1; // r15
  char *v2; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > > *p_table; // r14
  RBX::Reflection::ClassDescriptor *v4; // rbx
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> result; // rax
  __int64 v6; // r9
  __int64 v7; // rdi
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *v8; // r8
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *v13; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-20h] BYREF

  v1 = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)v0;
  v2 = (char *)operator new(0x30u);
  *v2 = 0;
  *(_OWORD *)(v2 + 8) = 0x10u;
  *((_DWORD *)v2 + 6) = 1065353216;
  *((_OWORD *)v2 + 2) = 0;
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>(
    v0,
    (RBX::Network::StrictNetworkFilter::WhiteList *)v2);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "Jump",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "JumpReplicate",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "Sit",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "WalkDirection",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "MoveDirectionInternal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "WalkAngleError",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "Strafe",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "CameraMinDistance",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "CameraMaxDistance",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "CameraMode",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "FloorMaterialInternal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSimulatingHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "ChatPrivacyMode",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "OsPlatform",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "FollowUserIdReplicated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "GameplayPaused",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "ChararacterRegionId",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardController>(
    v0->px,
    "Throttle",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardController>(
    v0->px,
    "Steer",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    v0->px,
    "Throttle",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    v0->px,
    "Steer",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    v0->px,
    "ThrottleFloat",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    v0->px,
    "SteerFloat",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "SimulationRadius",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "MaxSimulationRadius",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "CloudEditCameraCoordinateFrame",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::PartInstance>(
    v0->px,
    "NetworkIsSleeping",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ScreenGui>(
    v0->px,
    "ReplicatingAbsoluteSize",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ScreenGui>(
    v0->px,
    "ReplicatingAbsolutePosition",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardPlatform>(
    v0->px,
    "MoveState",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Accoutrement>(
    v0->px,
    "BackendAccoutrementState",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Rocket>(
    v0->px,
    &stru_47B7CA.gap0,
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  if ( !stru_29FC500.value )
  {
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseEnterConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseLeaveConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseDragConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseButton1DownConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseButton1UpConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseEnterConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseLeaveConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseMovedConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseWheelForwardConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseWheelBackwardConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "DragStoppedConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "DragBeginConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton1ClickConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton2ClickConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton1DownConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton1UpConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton2DownConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton2UpConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseEnterConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseLeaveConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseDragConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseButton1DownConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseButton1UpConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  }
  p_table = &v0->px->whitelist.table_;
  v4 = RBX::Instance::classDescriptor();
  result.px = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)RBX::Name::lookup("Parent");
  v6 = *((_QWORD *)v4 + 97);
  v7 = *((_QWORD *)v4 + 98);
  if ( v6 != v7 )
  {
    v8 = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)*((_QWORD *)v4 + 101);
    if ( v8 != result.px )
    {
      v9 = 0xAAAAAAAAAAAAAAABLL * ((v7 - v6) >> 3) - 1;
      v10 = (__int64)result.px + ((unsigned __int64)result.px >> 3);
      v11 = 0;
      while ( 1 )
      {
        v12 = v9 & v10;
        result.pn.pi_ = (boost::detail::sp_counted_base *)(3 * v12);
        v13 = *(boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type **)(v6 + 24 * v12);
        if ( v13 == result.px )
          break;
        if ( v13 != v8 )
        {
          v10 = v11 + v12 + 1;
          if ( ++v11 <= v9 )
            continue;
        }
        goto LABEL_13;
      }
      if ( v6 + 24 * v12 )
      {
        k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v6 + 24 * v12 + 8);
        if ( k )
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
            p_table,
            &k)->second = RBX::Network::StrictNetworkFilter::WhiteListItem::kInList;
      }
    }
  }
LABEL_13:
  result.px = v1;
  return result;
}


// Address: 0xf23f80 | Name: _ZN3RBX7Network19StrictNetworkFilter18makeEventWhitelistEv
boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> __cdecl RBX::Network::StrictNetworkFilter::makeEventWhitelist()
{
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> *v0; // rdi
  char *v1; // rax
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> result; // rax

  v1 = (char *)operator new(0x30u);
  *v1 = 0;
  *(_OWORD *)(v1 + 8) = 0x10u;
  *((_DWORD *)v1 + 6) = 1065353216;
  *((_OWORD *)v1 + 2) = 0;
  boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>(
    v0,
    (RBX::Network::StrictNetworkFilter::WhiteList *)v1);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteEvent>(
    v0->px,
    "OnServerEvent",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    v0->px,
    "PromptProductPurchaseFinished",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    v0->px,
    "PromptPurchaseFinished",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    v0->px,
    "PromptPremiumPurchaseFinished",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    v0->px,
    "ConfirmPlayerMembership",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    v0->px,
    "MockPurchasePremium",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  if ( !stru_29FC518.value )
  {
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
      v0->px,
      "PromptPurchaseRequested",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
      v0->px,
      "PromptThirdPartyPurchaseRequested",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
      v0->px,
      "PromptNativePurchaseRequested",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
      v0->px,
      "ServerPurchaseVerification",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  }
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    v0->px,
    "ClientPurchaseSuccess",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    v0->px,
    "PromptGamePassPurchaseFinished",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Tool>(
    v0->px,
    "Activated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Tool>(
    v0->px,
    "Deactivated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "SimulationRadiusChanged",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    v0->px,
    "LuaDialogCallbackSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
    v0->px,
    "RequestLock",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
    v0->px,
    "LockGrantedOrNot",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
    v0->px,
    "RequestScriptHash",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
    v0->px,
    "VerifyScriptHash",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    v0->px,
    "RequestCloudEditKick",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    v0->px,
    "RequestCloudEditShutdown",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    v0->px,
    "RequestCloudEditImmediatePublish",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    v0->px,
    "RequestTeamCreateImmediateSave",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    v0->px,
    "CloudEditServerMessage",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    v0->px,
    "CloudEditApplyEditsMessage",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    v0->px,
    "OnLinkedScriptsUpdated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  if ( stru_2AAB7D8.value )
  {
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
      v0->px,
      "ScriptStartEdit",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
      v0->px,
      "ScriptStopEdit",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
      v0->px,
      "ScriptSubmitChanges",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    if ( stru_2AAB7F0.value )
      RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
        v0->px,
        "RequestAllEditorsSignal",
        RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    if ( stru_2AAB850.value )
      RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
        v0->px,
        "ScriptBatchCommit",
        RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  }
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Platform>(
    v0->px,
    "RemoteDestroyMotor6D",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Platform>(
    v0->px,
    "RemoteCreateMotor6D",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardPlatform>(
    v0->px,
    "RemoteDestroyMotor6D",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardPlatform>(
    v0->px,
    "RemoteCreateMotor6D",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Seat>(
    v0->px,
    "RemoteDestroySeatWeld",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Seat>(
    v0->px,
    "RemoteCreateSeatWeld",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    v0->px,
    "RemoteDestroySeatWeld",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    v0->px,
    "RemoteCreateSeatWeld",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "ServerEquipTool",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    v0->px,
    "SetNetworkedHumanoidState",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSimulatingHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Animator>(
    v0->px,
    "OnCombinedUpdate",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kAnimation);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ClickDetector>(
    v0->px,
    "MouseActionReplicated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::TeleportService>(
    v0->px,
    "TeleportInitFailed",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "Kill",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
    v0->px,
    "RequestScriptExecutionSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
    v0->px,
    "RequestServerOutputSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
    v0->px,
    "RequestServerHttpResultSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
    v0->px,
    "RequestHttpResultApprovedSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
    v0->px,
    "RemoteOnInvokeServer",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
    v0->px,
    "RemoteOnInvokeClient",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
    v0->px,
    "RemoteOnInvokeSuccess",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
    v0->px,
    "RemoteOnInvokeError",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Accoutrement>(
    v0->px,
    "ServerEquipAccoutrement",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Accoutrement>(
    v0->px,
    "ServerUnequipAccoutrement",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Soundscape::SoundChannel>(
    v0->px,
    "TimePositionUpdatedFromClient",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSound);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Soundscape::SoundChannel>(
    v0->px,
    "PlayingUpdatedFromClient",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSound);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Soundscape::SoundChannel>(
    v0->px,
    "playbackActionSync",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSound);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
    v0->px,
    "ClientToServerFilterMessageSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
    v0->px,
    "ServerToClientUnderOver13FilteredResponseSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
    v0->px,
    "ClientToServerReportUnfilteredSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
    v0->px,
    "ClientToServerFilterMessageSignalV2",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::FriendService>(
    v0->px,
    "RemoteFriendStatusSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::FriendService>(
    v0->px,
    "RemoteFriendEventSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::HopperBin>(
    v0->px,
    "ReplicatedSelected",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    v0->px,
    "InsertRequestAsset",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    v0->px,
    "InsertRequestAssetVersion",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    v0->px,
    "InsertReady",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    v0->px,
    "InsertError",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    v0->px,
    "InternalDelete",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::PartInstance>(
    v0->px,
    "NetworkOwnerChangedBroadcast",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::PartInstance>(
    v0->px,
    "NetworkOwnerChanged",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::StarterPlayerScripts>(
    v0->px,
    "ConfirmDefaultScripts",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::StarterPlayerScripts>(
    v0->px,
    "RequestDefaultScripts",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "RemoteFriendServiceSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "RemoteFriendRequestSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "SetShutdownMessage",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "ScriptSecurityError",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "RemoteInsert",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "StatsAvailable",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "ConnectDiedSignalBackend",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "CloudEditSelectionChanged",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "OnTeleportInternal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "BlockedRequestFinishedSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    v0->px,
    "BlockUserSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LocalizationService>(
    v0->px,
    "TextScraperClientMessageWithPlayerSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SocialService>(
    v0->px,
    "GameInvitePromptClosed",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  if ( stru_29FC4E8.value )
  {
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseEnter",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseLeave",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseDrag",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseButton1Down",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      v0->px,
      "MouseButton1Up",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseEnter",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseLeave",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseMoved",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseWheelForward",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "MouseWheelBackward",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "DragStopped",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      v0->px,
      "DragBegin",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton1Click",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton2Click",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton1Down",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton1Up",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton2Down",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      v0->px,
      "MouseButton2Up",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseEnter",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseLeave",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseDrag",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseButton1Down",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      v0->px,
      "MouseButton1Up",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  }
  result.px = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)v0;
  return result;
}


// Address: 0xf248f0 | Name: _ZN3RBX7Network19StrictNetworkFilter33unitTestGetOldPropertyWhiteListV2Ev
RBX::Network::StrictNetworkFilter::WhiteList *__cdecl RBX::Network::StrictNetworkFilter::unitTestGetOldPropertyWhiteListV2()
{
  return &propertyWhiteListV2;
}


// Address: 0xf24900 | Name: _ZN3RBX7Network19StrictNetworkFilter30unitTestGetOldEventWhiteListV2Ev
RBX::Network::StrictNetworkFilter::WhiteList *__cdecl RBX::Network::StrictNetworkFilter::unitTestGetOldEventWhiteListV2()
{
  return &eventWhiteListV2;
}


// Address: 0xf24b50 | Name: _ZN3RBX7Network19StrictNetworkFilterC2EPNS0_10ReplicatorEN5boost10shared_ptrINS1_9WhiteListEEES7_
void __fastcall RBX::Network::StrictNetworkFilter::StrictNetworkFilter(
        RBX::Network::StrictNetworkFilter *this,
        RBX::Network::Replicator *replicator,
        boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> property,
        boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList> event)
{
  boost::detail::sp_counted_base *bucket_count; // rax
  boost::detail::sp_counted_base *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rbx
  const RBX::Name *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rdi
  const RBX::Name *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  const RBX::Name *v15; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  this->replicator = replicator;
  this->instanceBeingRemovedFromLocalPlayer = 0;
  this->propertyWhitelist.px = *(boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type **)&property.px->whitelist.table_.current_;
  bucket_count = (boost::detail::sp_counted_base *)property.px->whitelist.table_.bucket_count_;
  this->propertyWhitelist.pn.pi_ = bucket_count;
  if ( bucket_count )
    _InterlockedAdd(&bucket_count->use_count_, 1u);
  this->eventWhitelist.px = (boost::shared_ptr<RBX::Network::StrictNetworkFilter::WhiteList>::element_type *)property.pn.pi_->_vptr$sp_counted_base;
  v5 = *(boost::detail::sp_counted_base **)&property.pn.pi_->use_count_;
  this->eventWhitelist.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  this->testOverrideWhiteList.whitelist.table_.current_ = 0;
  *(_OWORD *)&this->testOverrideWhiteList.whitelist.table_.bucket_count_ = 0x10u;
  this->testOverrideWhiteList.whitelist.table_.mlf_ = 1.0;
  this->rightGrip = 0;
  *(_OWORD *)&this->testOverrideWhiteList.whitelist.table_.max_load_ = 0;
  this->numberOfReportedWelds = 0;
  if ( propertyWhiteListV2.whitelist.table_.size_ )
    goto LABEL_6;
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "Jump",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "JumpReplicate",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "Sit",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "WalkDirection",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "MoveDirectionInternal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "WalkAngleError",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "Strafe",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "CameraMinDistance",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "CameraMaxDistance",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "CameraMode",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &propertyWhiteListV2,
    "FloorMaterialInternal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSimulatingHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &propertyWhiteListV2,
    "ChatPrivacyMode",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &propertyWhiteListV2,
    "OsPlatform",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &propertyWhiteListV2,
    "FollowUserIdReplicated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &propertyWhiteListV2,
    "GameplayPaused",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &propertyWhiteListV2,
    "ChararacterRegionId",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardController>(
    &propertyWhiteListV2,
    "Throttle",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardController>(
    &propertyWhiteListV2,
    "Steer",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    &propertyWhiteListV2,
    "Throttle",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    &propertyWhiteListV2,
    "Steer",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    &propertyWhiteListV2,
    "ThrottleFloat",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    &propertyWhiteListV2,
    "SteerFloat",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &propertyWhiteListV2,
    "SimulationRadius",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &propertyWhiteListV2,
    "MaxSimulationRadius",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &propertyWhiteListV2,
    "CloudEditCameraCoordinateFrame",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::PartInstance>(
    &propertyWhiteListV2,
    "NetworkIsSleeping",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ScreenGui>(
    &propertyWhiteListV2,
    "ReplicatingAbsoluteSize",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ScreenGui>(
    &propertyWhiteListV2,
    "ReplicatingAbsolutePosition",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardPlatform>(
    &propertyWhiteListV2,
    "MoveState",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Accoutrement>(
    &propertyWhiteListV2,
    "BackendAccoutrementState",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Rocket>(
    &propertyWhiteListV2,
    &stru_47B7CA.gap0,
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  if ( !stru_29FC500.value )
  {
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &propertyWhiteListV2,
      "MouseEnterConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &propertyWhiteListV2,
      "MouseLeaveConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &propertyWhiteListV2,
      "MouseDragConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &propertyWhiteListV2,
      "MouseButton1DownConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &propertyWhiteListV2,
      "MouseButton1UpConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &propertyWhiteListV2,
      "MouseEnterConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &propertyWhiteListV2,
      "MouseLeaveConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &propertyWhiteListV2,
      "MouseMovedConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &propertyWhiteListV2,
      "MouseWheelForwardConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &propertyWhiteListV2,
      "MouseWheelBackwardConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &propertyWhiteListV2,
      "DragStoppedConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &propertyWhiteListV2,
      "DragBeginConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &propertyWhiteListV2,
      "MouseButton1ClickConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &propertyWhiteListV2,
      "MouseButton2ClickConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &propertyWhiteListV2,
      "MouseButton1DownConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &propertyWhiteListV2,
      "MouseButton1UpConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &propertyWhiteListV2,
      "MouseButton2DownConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &propertyWhiteListV2,
      "MouseButton2UpConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &propertyWhiteListV2,
      "MouseEnterConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &propertyWhiteListV2,
      "MouseLeaveConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &propertyWhiteListV2,
      "MouseDragConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &propertyWhiteListV2,
      "MouseButton1DownConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &propertyWhiteListV2,
      "MouseButton1UpConnectionCount",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  }
  v6 = RBX::Instance::classDescriptor();
  v7 = RBX::Name::lookup("Parent");
  v8 = *((_QWORD *)v6 + 97);
  v9 = *((_QWORD *)v6 + 98);
  if ( v8 == v9 )
    goto LABEL_6;
  v10 = (const RBX::Name *)*((_QWORD *)v6 + 101);
  if ( v10 == v7 )
    goto LABEL_6;
  v11 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) - 1;
  v12 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
  v13 = 0;
  while ( 1 )
  {
    v14 = v11 & v12;
    v15 = *(const RBX::Name **)(v8 + 24 * v14);
    if ( v15 == v7 )
      break;
    if ( v15 != v10 )
    {
      v12 = v13 + v14 + 1;
      if ( ++v13 <= v11 )
        continue;
    }
    goto LABEL_6;
  }
  if ( !(v8 + 24 * v14)
    || (k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)(v8 + 24 * v14 + 8)) == 0 )
  {
LABEL_6:
    if ( eventWhiteListV2.whitelist.table_.size_ )
      return;
  }
  else
  {
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
      &propertyWhiteListV2.whitelist.table_,
      &k)->second = RBX::Network::StrictNetworkFilter::WhiteListItem::kInList;
    if ( eventWhiteListV2.whitelist.table_.size_ )
      return;
  }
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteEvent>(
    &eventWhiteListV2,
    "OnServerEvent",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    &eventWhiteListV2,
    "PromptProductPurchaseFinished",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    &eventWhiteListV2,
    "PromptPurchaseFinished",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    &eventWhiteListV2,
    "PromptPremiumPurchaseFinished",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    &eventWhiteListV2,
    "ConfirmPlayerMembership",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    &eventWhiteListV2,
    "MockPurchasePremium",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  if ( !stru_29FC518.value )
  {
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
      &eventWhiteListV2,
      "PromptPurchaseRequested",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
      &eventWhiteListV2,
      "PromptThirdPartyPurchaseRequested",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
      &eventWhiteListV2,
      "PromptNativePurchaseRequested",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
      &eventWhiteListV2,
      "ServerPurchaseVerification",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  }
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    &eventWhiteListV2,
    "ClientPurchaseSuccess",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    &eventWhiteListV2,
    "PromptGamePassPurchaseFinished",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Tool>(
    &eventWhiteListV2,
    "Activated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Tool>(
    &eventWhiteListV2,
    "Deactivated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "SimulationRadiusChanged",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::MarketplaceService>(
    &eventWhiteListV2,
    "LuaDialogCallbackSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
    &eventWhiteListV2,
    "RequestLock",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
    &eventWhiteListV2,
    "LockGrantedOrNot",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
    &eventWhiteListV2,
    "RequestScriptHash",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LuaSourceContainer>(
    &eventWhiteListV2,
    "VerifyScriptHash",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    &eventWhiteListV2,
    "RequestCloudEditKick",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    &eventWhiteListV2,
    "RequestCloudEditShutdown",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    &eventWhiteListV2,
    "RequestCloudEditImmediatePublish",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    &eventWhiteListV2,
    "RequestTeamCreateImmediateSave",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    &eventWhiteListV2,
    "CloudEditServerMessage",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    &eventWhiteListV2,
    "CloudEditApplyEditsMessage",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Players>(
    &eventWhiteListV2,
    "OnLinkedScriptsUpdated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  if ( stru_2AAB7D8.value )
  {
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
      &eventWhiteListV2,
      "ScriptStartEdit",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
      &eventWhiteListV2,
      "ScriptStopEdit",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
      &eventWhiteListV2,
      "ScriptSubmitChanges",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    if ( stru_2AAB7F0.value )
      RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
        &eventWhiteListV2,
        "RequestAllEditorsSignal",
        RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    if ( stru_2AAB850.value )
      RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VersionControlService>(
        &eventWhiteListV2,
        "ScriptBatchCommit",
        RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  }
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Platform>(
    &eventWhiteListV2,
    "RemoteDestroyMotor6D",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Platform>(
    &eventWhiteListV2,
    "RemoteCreateMotor6D",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardPlatform>(
    &eventWhiteListV2,
    "RemoteDestroyMotor6D",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SkateboardPlatform>(
    &eventWhiteListV2,
    "RemoteCreateMotor6D",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Seat>(
    &eventWhiteListV2,
    "RemoteDestroySeatWeld",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Seat>(
    &eventWhiteListV2,
    "RemoteCreateSeatWeld",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    &eventWhiteListV2,
    "RemoteDestroySeatWeld",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::VehicleSeat>(
    &eventWhiteListV2,
    "RemoteCreateSeatWeld",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &eventWhiteListV2,
    "ServerEquipTool",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Humanoid>(
    &eventWhiteListV2,
    "SetNetworkedHumanoidState",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSimulatingHumanoid);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Animator>(
    &eventWhiteListV2,
    "OnCombinedUpdate",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kAnimation);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ClickDetector>(
    &eventWhiteListV2,
    "MouseActionReplicated",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::TeleportService>(
    &eventWhiteListV2,
    "TeleportInitFailed",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "Kill",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
    &eventWhiteListV2,
    "RequestScriptExecutionSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
    &eventWhiteListV2,
    "RequestServerOutputSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
    &eventWhiteListV2,
    "RequestServerHttpResultSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LogService>(
    &eventWhiteListV2,
    "RequestHttpResultApprovedSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
    &eventWhiteListV2,
    "RemoteOnInvokeServer",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
    &eventWhiteListV2,
    "RemoteOnInvokeClient",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
    &eventWhiteListV2,
    "RemoteOnInvokeSuccess",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::RemoteFunction>(
    &eventWhiteListV2,
    "RemoteOnInvokeError",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Accoutrement>(
    &eventWhiteListV2,
    "ServerEquipAccoutrement",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Accoutrement>(
    &eventWhiteListV2,
    "ServerUnequipAccoutrement",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Soundscape::SoundChannel>(
    &eventWhiteListV2,
    "TimePositionUpdatedFromClient",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSound);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Soundscape::SoundChannel>(
    &eventWhiteListV2,
    "PlayingUpdatedFromClient",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSound);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Soundscape::SoundChannel>(
    &eventWhiteListV2,
    "playbackActionSync",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kSound);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
    &eventWhiteListV2,
    "ClientToServerFilterMessageSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
    &eventWhiteListV2,
    "ServerToClientUnderOver13FilteredResponseSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
    &eventWhiteListV2,
    "ClientToServerReportUnfilteredSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ChatService>(
    &eventWhiteListV2,
    "ClientToServerFilterMessageSignalV2",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::FriendService>(
    &eventWhiteListV2,
    "RemoteFriendStatusSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::FriendService>(
    &eventWhiteListV2,
    "RemoteFriendEventSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::HopperBin>(
    &eventWhiteListV2,
    "ReplicatedSelected",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    &eventWhiteListV2,
    "InsertRequestAsset",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    &eventWhiteListV2,
    "InsertRequestAssetVersion",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    &eventWhiteListV2,
    "InsertReady",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    &eventWhiteListV2,
    "InsertError",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::InsertService>(
    &eventWhiteListV2,
    "InternalDelete",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::PartInstance>(
    &eventWhiteListV2,
    "NetworkOwnerChangedBroadcast",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::PartInstance>(
    &eventWhiteListV2,
    "NetworkOwnerChanged",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::StarterPlayerScripts>(
    &eventWhiteListV2,
    "ConfirmDefaultScripts",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::StarterPlayerScripts>(
    &eventWhiteListV2,
    "RequestDefaultScripts",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "RemoteFriendServiceSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "RemoteFriendRequestSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "SetShutdownMessage",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "ScriptSecurityError",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "RemoteInsert",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "StatsAvailable",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "ConnectDiedSignalBackend",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "CloudEditSelectionChanged",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "OnTeleportInternal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "BlockedRequestFinishedSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Player>(
    &eventWhiteListV2,
    "BlockUserSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::LocalizationService>(
    &eventWhiteListV2,
    "TextScraperClientMessageWithPlayerSignal",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::SocialService>(
    &eventWhiteListV2,
    "GameInvitePromptClosed",
    RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  if ( stru_29FC4E8.value )
  {
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &eventWhiteListV2,
      "MouseEnter",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &eventWhiteListV2,
      "MouseLeave",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &eventWhiteListV2,
      "MouseDrag",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &eventWhiteListV2,
      "MouseButton1Down",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::ArcHandles>(
      &eventWhiteListV2,
      "MouseButton1Up",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &eventWhiteListV2,
      "MouseEnter",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &eventWhiteListV2,
      "MouseLeave",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &eventWhiteListV2,
      "MouseMoved",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &eventWhiteListV2,
      "MouseWheelForward",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &eventWhiteListV2,
      "MouseWheelBackward",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &eventWhiteListV2,
      "DragStopped",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiObject>(
      &eventWhiteListV2,
      "DragBegin",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &eventWhiteListV2,
      "MouseButton1Click",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &eventWhiteListV2,
      "MouseButton2Click",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &eventWhiteListV2,
      "MouseButton1Down",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &eventWhiteListV2,
      "MouseButton1Up",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &eventWhiteListV2,
      "MouseButton2Down",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::GuiButton>(
      &eventWhiteListV2,
      "MouseButton2Up",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &eventWhiteListV2,
      "MouseEnter",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &eventWhiteListV2,
      "MouseLeave",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &eventWhiteListV2,
      "MouseDrag",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &eventWhiteListV2,
      "MouseButton1Down",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
    RBX::Network::StrictNetworkFilter::WhiteList::insert<RBX::Handles>(
      &eventWhiteListV2,
      "MouseButton1Up",
      RBX::Network::StrictNetworkFilter::WhiteListItem::kInList);
  }
}


// Address: 0xf25d90 | Name: _ZN3RBX7Network19StrictNetworkFilter23testAddToEventWhitelistEPKNS_10Reflection15EventDescriptorE
void __fastcall RBX::Network::StrictNetworkFilter::testAddToEventWhitelist(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Reflection::EventDescriptor *desc)
{
  const RBX::Reflection::EventDescriptor *v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = desc;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::MemberDescriptor const* const,RBX::Network::StrictNetworkFilter::WhiteListItem>>,RBX::Reflection::MemberDescriptor const*,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<RBX::Reflection::MemberDescriptor const*>,std::equal_to<RBX::Reflection::MemberDescriptor const*>>>::operator[](
    &this->testOverrideWhiteList.whitelist.table_,
    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::MemberDescriptor *const,RBX::Network::StrictNetworkFilter::WhiteListItem> >,const RBX::Reflection::MemberDescriptor *,RBX::Network::StrictNetworkFilter::WhiteListItem,boost::hash<const RBX::Reflection::MemberDescriptor *>,std::equal_to<const RBX::Reflection::MemberDescriptor *> > >::key_type *)&v2)->second = RBX::Network::StrictNetworkFilter::WhiteListItem::kInList;
}


// Address: 0xf25db0 | Name: _Z29isPlayerParentFilterExceptionPN3RBX8InstanceEPNS_6PlayerE
bool __fastcall isPlayerParentFilterException(RBX::Instance *instance, RBX::Player *player)
{
  RBX::JointInstance *v2; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax
  const RBX::Reflection::ClassDescriptor *v9; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax
  bool v11; // bl
  RBX::PartInstance *v13; // r14
  const RBX::Reflection::ClassDescriptor *v14; // r12
  RBX::Reflection::ClassDescriptor *v15; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v17; // rax
  RBX::PartInstance *Part0; // rax

  v2 = (RBX::JointInstance *)instance;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( instance
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    return 1;
  }
  v5 = instance->descriptor;
  v6 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6
                                                                                            + 364) )
      return 1;
  }
  v7 = instance->descriptor;
  v8 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                            + 364) )
      return 1;
  }
  v9 = instance->descriptor;
  v10 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                             + 364) )
      return 1;
  }
  if ( !player )
    return 0;
  v13 = (RBX::PartInstance *)*((_QWORD *)player + 20);
  v14 = instance->descriptor;
  v11 = 0;
  v15 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                           + 364) )
    v2 = 0;
  if ( v13 && v2 )
  {
    h = v2->name.h.h;
    v17 = *(unsigned __int8 *)h;
    if ( (v17 & 1) != 0 )
    {
      if ( *((_QWORD *)h + 1) != 9 )
      {
LABEL_21:
        if ( RBX::JointInstance::getPart0(v2) )
        {
          Part0 = RBX::JointInstance::getPart0(v2);
          while ( 1 )
          {
            Part0 = (RBX::PartInstance *)Part0->parent;
            if ( Part0 == v13 )
              break;
            if ( !Part0 )
              return 1;
          }
          return 0;
        }
        return 1;
      }
    }
    else if ( v17 >> 1 != 9 )
    {
      goto LABEL_21;
    }
    if ( !(unsigned int)std::string::compare(h, 0, -1, "RightGrip", 9) )
      return 1;
    goto LABEL_21;
  }
  return v11;
}


// Address: 0xf25f50 | Name: _ZN3RBX7Network19StrictNetworkFilter14onChildRemovedEPNS_8InstanceEPKS2_
void __fastcall RBX::Network::StrictNetworkFilter::onChildRemoved(
        RBX::Network::StrictNetworkFilter *this,
        RBX::Instance *removed,
        const RBX::Instance *oldParent)
{
  const RBX::Instance *v4; // rax
  const RBX::Instance *px; // rcx
  RBX::Player *v6; // rax

  this->instanceBeingRemovedFromLocalPlayer = 0;
  v4 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 328LL))(this->replicator);
  if ( v4 )
  {
    px = (const RBX::Instance *)v4[1].xmlId.px;
    if ( px )
    {
      if ( px != oldParent )
      {
        while ( 1 )
        {
          oldParent = oldParent->parent;
          if ( oldParent == px )
            break;
          if ( !oldParent )
            return;
        }
      }
    }
    else if ( v4 != oldParent )
    {
      while ( 1 )
      {
        oldParent = oldParent->parent;
        if ( oldParent == v4 )
          break;
        if ( !oldParent )
          return;
      }
    }
    v6 = (RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 328LL))(this->replicator);
    if ( isPlayerParentFilterException(removed, v6) || !removed->parent )
      this->instanceBeingRemovedFromLocalPlayer = removed;
  }
}


// Address: 0xf25ff0 | Name: _ZN3RBX7Network19StrictNetworkFilter21filterChangedPropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
RBX::Network::FilterResult __fastcall RBX::Network::StrictNetworkFilter::filterChangedProperty(
        RBX::Network::StrictNetworkFilter *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::Instance *v4; // rbx
  RBX::Network::StrictNetworkFilter::WhiteListItem PropertyDescriptor; // eax
  RBX::Network::FilterResult v7; // ebp
  const RBX::Reflection::ClassDescriptor *v8; // r12
  RBX::Instance *v9; // r15
  RBX::Reflection::ClassDescriptor *v10; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::ModelInstance *ConstCharacterFromHumanoid; // r15
  RBX::Network::Replicator *replicator; // rdi
  RBX::Network::FilterResult result; // eax
  const RBX::Reflection::ClassDescriptor *v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Network::FilterResult v18[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( desc == &stru_2AAD540 )
    return Accept;
  v4 = instance;
  PropertyDescriptor = RBX::Network::StrictNetworkFilter::findPropertyDescriptor(this, desc);
  v7 = PropertyDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList;
  v18[0] = v7;
  switch ( PropertyDescriptor )
  {
    case RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid:
      if ( instance
        && (descriptor = instance->descriptor,
            DescriptorPtr = Class_getDescriptorPtr(0),
            *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
        && (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 336LL))(this->replicator) )
      {
        ConstCharacterFromHumanoid = RBX::Humanoid::getConstCharacterFromHumanoid((const RBX::Humanoid *)instance);
        if ( ConstCharacterFromHumanoid == *(const RBX::ModelInstance **)((*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 336LL))(this->replicator)
                                                                        + 160) )
          break;
      }
      else if ( !stru_29FC548.value )
      {
        break;
      }
      return Reject;
    case RBX::Network::StrictNetworkFilter::WhiteListItem::kUpdating:
      if ( stru_2A918E0.value )
      {
        replicator = this->replicator;
        if ( this->replicator )
          v7 = !RBX::Network::Replicator::useMultiChoiceProperty(replicator, desc);
        else
          v7 = Reject;
      }
      else
      {
        v7 = desc != &stru_2A919B0 && desc != &stru_2A91A08;
      }
      v18[0] = v7;
      break;
    case RBX::Network::StrictNetworkFilter::WhiteListItem::kPlayer:
      if ( instance )
      {
        v8 = instance->descriptor;
        v9 = 0;
        v10 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                                 + 364) )
          v9 = instance;
      }
      else
      {
        v9 = 0;
      }
      if ( v9 != (RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator
                                                                                        + 328LL))(this->replicator) )
        return Reject;
      break;
  }
  result = Reject;
  if ( v7 == Accept )
  {
    filterInsideCloningServicesAndReject(instance, v18);
    result = v18[0];
    if ( instance )
    {
      if ( v18[0] == Accept )
      {
        while ( 1 )
        {
          v16 = v4->descriptor;
          v17 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17 + 364) )
            break;
          v4 = v4->parent;
          if ( !v4 )
            return Accept;
        }
        return Reject;
      }
    }
  }
  return result;
}


// Address: 0xf26230 | Name: _ZN3RBX7Network19StrictNetworkFilter12filterParentEPNS_8InstanceES3_
RBX::Network::FilterResult __fastcall RBX::Network::StrictNetworkFilter::filterParent(
        RBX::Network::StrictNetworkFilter *this,
        RBX::Instance *instance,
        RBX::Instance *newParent)
{
  RBX::Network::FilterResult v6; // ebp
  RBX::Player *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r12
  RBX::Instance *v11; // rax
  RBX::Instance *parent; // rcx
  RBX::Instance *v13; // rcx
  RBX::Instance *v14; // rax
  RBX::Instance *v15; // rax
  RBX::Instance *v16; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  const RBX::Reflection::ClassDescriptor *v21; // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  const RBX::Reflection::ClassDescriptor *v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  int v25; // ebp
  RBX::Time v26; // xmm0_8
  RBX::Network::FilterResult v28[13]; // [rsp+0h] [rbp-34h] BYREF

  v28[0] = Reject;
  if ( instance )
    Class_getDescriptorPtr(0);
  if ( this->instanceBeingRemovedFromLocalPlayer != instance )
  {
    v6 = Reject;
    if ( newParent )
    {
      v8 = (RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 328LL))(this->replicator);
      if ( isPlayerParentFilterException(instance, v8) )
      {
        v9 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 328LL))(this->replicator);
        if ( v9 )
        {
          v10 = v9;
          v11 = *(RBX::Instance **)(v9 + 160);
          if ( v11 )
          {
            parent = instance->parent;
            if ( parent == newParent )
            {
              if ( v11 != newParent )
              {
                v13 = newParent;
                while ( 1 )
                {
                  v13 = v13->parent;
                  if ( v13 == v11 )
                    break;
                  if ( !v13 )
                    goto LABEL_19;
                }
              }
LABEL_30:
              v28[0] = Accept;
              filterInsideCloningServicesAndReject(newParent, v28);
              v6 = v28[0];
              if ( v28[0] == Accept )
              {
                v16 = newParent;
                do
                {
                  descriptor = v16->descriptor;
                  DescriptorPtr = Class_getDescriptorPtr(0);
                  if ( *((unsigned __int16 *)descriptor + 363)
                     - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                   + 364) )
                    goto LABEL_47;
                  v16 = v16->parent;
                }
                while ( v16 );
                v19 = instance->descriptor;
                v20 = Class_getDescriptorPtr(0);
                if ( instance
                  && *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364)
                  && (v21 = newParent->descriptor,
                      v22 = Class_getDescriptorPtr(0),
                      *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v22 + 363) > *((unsigned __int16 *)v22 + 364))
                  || (stru_29FC4D0.value
                   || (v23 = instance->descriptor, v24 = Class_getDescriptorPtr(0), instance)
                   && *((unsigned __int16 *)v23 + 363) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24 + 364))
                  && ((v25 = *(_DWORD *)(v10 + 232),
                       v26.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *(double *)(v10 + 224),
                       v25 >= 11)
                   && v26.sec < 10.0
                   || v25 > 0 && v26.sec < 1.0) )
                {
LABEL_47:
                  v28[0] = Reject;
                  v6 = Reject;
                  goto LABEL_48;
                }
                v6 = filterCrossPlayerTransfers(this->replicator, newParent);
                v28[0] = v6;
                if ( v6 )
                  goto LABEL_48;
                if ( instance->isParentLocked )
                {
                  RBX::StandardOut::printf(MESSAGE_WARNING, "trying to set locked parent!");
                  goto LABEL_47;
                }
                v6 = Accept;
              }
              goto LABEL_48;
            }
            if ( parent )
            {
              if ( parent != v11 )
              {
                while ( 1 )
                {
                  parent = parent->parent;
                  if ( parent == v11 )
                    break;
                  if ( !parent )
                    goto LABEL_19;
                }
              }
              goto LABEL_30;
            }
          }
LABEL_19:
          v14 = instance->parent;
          if ( v14 == newParent )
          {
            if ( (RBX::Instance *)v10 != newParent )
            {
              v15 = newParent;
              while ( 1 )
              {
                v15 = v15->parent;
                if ( v15 == (RBX::Instance *)v10 )
                  break;
                if ( !v15 )
                  goto LABEL_48;
              }
            }
            goto LABEL_30;
          }
          if ( v14 )
          {
            if ( v14 != (RBX::Instance *)v10 )
            {
              while ( 1 )
              {
                v14 = v14->parent;
                if ( v14 == (RBX::Instance *)v10 )
                  break;
                if ( !v14 )
                  goto LABEL_48;
              }
            }
            goto LABEL_30;
          }
        }
      }
    }
LABEL_48:
    this->instanceBeingRemovedFromLocalPlayer = 0;
    return v6;
  }
  return filterCrossPlayerTransfers(this->replicator, newParent);
}


// Address: 0xf264f0 | Name: _ZL26filterCrossPlayerTransfersPN3RBX7Network10ReplicatorEPNS_8InstanceE
RBX::Network::FilterResult __fastcall filterCrossPlayerTransfers(
        RBX::Network::Replicator *replicator,
        RBX::Instance *newParent)
{
  RBX::Instance *v2; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  unsigned __int8 v4; // bl
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v6; // r12
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::ClassDescriptor *v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  __int64 *px; // rax
  __int64 v11; // rbx
  __int64 v12; // r12
  __int64 v13; // r13
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Player *PlayerFromCharacter; // rax
  bool v16; // zf

  if ( newParent )
  {
    v2 = newParent;
    while ( 1 )
    {
      descriptor = v2->descriptor;
      v4 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return v4;
      v6 = v2->descriptor;
      v4 = 0;
      v7 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                              + 364) )
        return v4;
      v8 = v2->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364) )
        break;
      px = (__int64 *)v2->children.object.px;
      if ( px )
      {
        v11 = *px;
        v12 = px[1];
        if ( *px != v12 )
        {
          while ( 1 )
          {
            if ( *(_QWORD *)v11 )
            {
              v13 = *(_QWORD *)(*(_QWORD *)v11 + 24LL);
              v14 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14 + 364) )
                break;
            }
            v11 += 16;
            if ( v12 == v11 )
              goto LABEL_11;
          }
          PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(v2);
          if ( !PlayerFromCharacter )
            return Reject;
          v16 = PlayerFromCharacter == (RBX::Player *)(*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 328LL))(replicator);
          return !v16;
        }
      }
LABEL_11:
      v2 = v2->parent;
      if ( !v2 )
        return Accept;
    }
    v16 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 328LL))(replicator) == (_QWORD)v2;
    return !v16;
  }
  return Accept;
}


// Address: 0xf26640 | Name: _ZN3RBX7Network19StrictNetworkFilter11filterEventEPNS_8InstanceERKNS_10Reflection15EventDescriptorE
RBX::Network::FilterResult __fastcall RBX::Network::StrictNetworkFilter::filterEvent(
        RBX::Network::StrictNetworkFilter *this,
        RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *desc)
{
  RBX::Instance *v3; // rbx
  RBX::Network::StrictNetworkFilter::WhiteListItem EventDescriptor; // r14d
  RBX::Network::FilterResult v5; // r12d
  const RBX::ModelInstance **v6; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbp
  RBX::Reflection::ClassDescriptor *v11; // rax
  const RBX::PartInstance *TorsoSlow; // rax
  const RBX::Reflection::ClassDescriptor *v14; // rbp
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Instance *v16; // rax
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v18; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::Reflection::ClassDescriptor *v20; // rax
  bool isCloudEdit; // al
  RBX::SystemAddress right; // [rsp+8h] [rbp-40h] BYREF
  RBX::SystemAddress NetworkOwner; // [rsp+10h] [rbp-38h] BYREF

  v3 = instance;
  EventDescriptor = RBX::Network::StrictNetworkFilter::findEventDescriptor(this, desc);
  v5 = EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList;
  v6 = (const RBX::ModelInstance **)(*(__int64 (**)(void))(*(_QWORD *)this->replicator + 328LL))();
  switch ( EventDescriptor )
  {
    case RBX::Network::StrictNetworkFilter::WhiteListItem::kHumanoid:
      if ( instance )
      {
        descriptor = instance->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          v3 = 0;
        if ( v6 && v3 )
          return (EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList)
               | (RBX::Humanoid::getConstCharacterFromHumanoid((const RBX::Humanoid *)v3) != v6[20]);
      }
      return EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList || stru_29FC548.value;
    case RBX::Network::StrictNetworkFilter::WhiteListItem::kSimulatingHumanoid:
      if ( !instance )
        return EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList || stru_29FC548.value;
      v10 = instance->descriptor;
      v11 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) > *((unsigned __int16 *)v11
                                                                                               + 364) )
        v3 = 0;
      if ( !v6 || !v3 )
        return EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList || stru_29FC548.value;
      TorsoSlow = RBX::Humanoid::getTorsoSlow((const RBX::Humanoid *)v3);
      if ( !TorsoSlow )
        return v5;
      NetworkOwner = RBX::PartInstance::getNetworkOwner(TorsoSlow);
      right = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v6);
      return (EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList)
           | RBX::SystemAddress::operator!=(&NetworkOwner, &right);
    case RBX::Network::StrictNetworkFilter::WhiteListItem::kAnimation:
      if ( !instance )
        return EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList || stru_29FC548.value;
      v14 = instance->descriptor;
      v15 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                               + 364) )
        v3 = 0;
      if ( !v6 || !v3 )
        return EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList || stru_29FC548.value;
      v16 = (RBX::Instance *)v6[20];
      if ( v16 )
      {
        do
        {
          v3 = v3->parent;
          if ( v3 == v16 )
            return v5;
        }
        while ( v3 );
      }
      return Reject;
    case RBX::Network::StrictNetworkFilter::WhiteListItem::kSound:
      if ( instance )
      {
        for ( i = instance->parent; i; i = i->parent )
          v3 = i;
        v18 = v3->descriptor;
        px = 0;
        v20 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v18 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                  + 364) )
          px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>((const RBX::ServiceProvider *)v3)->px;
      }
      else
      {
        px = 0;
      }
      isCloudEdit = RBX::Players::isCloudEdit(px);
      if ( px && !isCloudEdit )
        return (EventDescriptor == RBX::Network::StrictNetworkFilter::WhiteListItem::kNotInList)
             | RBX::Soundscape::SoundService::getRespectFilteringEnabled((const RBX::Soundscape::SoundService *)px);
      return v5;
    default:
      return v5;
  }
}


// Address: 0xf268d0 | Name: _ZN3RBX7Network19StrictNetworkFilter9filterNewEPKNS_8InstanceES4_RNSt3__16vectorINS0_13PropValuePairENS5_9allocatorIS7_EEEE
RBX::Network::FilterResult __fastcall RBX::Network::StrictNetworkFilter::filterNew(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Instance *instance,
        const RBX::Instance *parent,
        std::vector<RBX::Network::PropValuePair> *propValueList)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbp
  RBX::Reflection::ClassDescriptor *v11; // rax
  unsigned int v12; // ecx
  bool v13; // bp
  __int64 v14; // rax
  RBX::Instance *v15; // rcx
  RBX::Instance *v16; // rdx
  char v17; // si
  RBX::Instance *v18; // rbp
  const RBX::Reflection::ClassDescriptor *v19; // r14
  RBX::Reflection::ClassDescriptor *v20; // rax
  const RBX::Reflection::ClassDescriptor *v21; // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  bool v24; // zf
  char v25; // dl
  bool v26; // bp
  boost::detail::sp_counted_base *v27; // rdi
  boost::shared_ptr<RBX::PartInstance>::element_type *guid; // rsi
  signed __int32 use_count; // eax
  signed __int32 v30; // ett
  RBX::Instance *v31; // rbx
  boost::detail::sp_counted_base *px; // rdi
  boost::shared_ptr<RBX::PartInstance>::element_type *h; // rsi
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  const RBX::CoordinateFrame *C0; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  const RBX::CoordinateFrame *C1; // rax
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int64 v42; // rbp
  __int64 v43; // r15
  __int64 v44; // r14
  const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *v45; // rax
  const RBX::Reflection::Type *v46; // rbx
  __int64 v47; // rax
  __int128 *v48; // rbp
  __int128 v49; // xmm0
  float v50; // eax
  G3D::Vector3 *p_translation; // rcx
  const RBX::Reflection::Type *v52; // rbx
  __int64 v53; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type **v54; // rbp
  const RBX::Reflection::ClassDescriptor *v55; // r12
  RBX::Reflection::ClassDescriptor *v56; // rax
  boost::detail::sp_counted_base *v57; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *v58; // rcx
  const RBX::Reflection::Type *v59; // rbx
  __int64 v60; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type **v61; // rbp
  const RBX::Reflection::ClassDescriptor *v62; // r12
  RBX::Reflection::ClassDescriptor *v63; // rax
  boost::detail::sp_counted_base *v64; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *v65; // rcx
  const RBX::Reflection::Type *v66; // rbx
  int v67; // edx
  void *v68; // rcx
  size_t v69; // r8
  const void *v70; // r9
  __int64 v71; // rax
  int v72; // ebp
  boost::detail::sp_counted_base *pi; // rbp
  const RBX::Reflection::Type *v74; // rbx
  __int64 v75; // rax
  __int128 v76; // xmm0
  boost::detail::sp_counted_base *v77; // rbx
  boost::detail::sp_counted_base *v78; // rbx
  RBX::Instance *v79; // rbx
  std::vector<RBX::Network::PropValuePair> *v80; // [rsp+8h] [rbp-F0h]
  boost::shared_ptr<RBX::PartInstance> resolvedP1; // [rsp+10h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::PartInstance> resolvedP0; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v83[16]; // [rsp+38h] [rbp-C0h] BYREF
  void *ptr; // [rsp+48h] [rbp-B0h]
  RBX::Network::StrictNetworkFilter *v85; // [rsp+50h] [rbp-A8h]
  RBX::ModelInstance *playerRoot; // [rsp+58h] [rbp-A0h]
  RBX::CoordinateFrame resolvedC1; // [rsp+60h] [rbp-98h] BYREF
  RBX::CoordinateFrame resolvedC0; // [rsp+90h] [rbp-68h] BYREF

  if ( instance )
  {
    if ( !stru_29FC530.value )
    {
      descriptor = instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v18 = instance->parent;
        if ( v18 )
        {
          v19 = v18->descriptor;
          v20 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364) )
          {
            v24 = v18[2].onDemandPtr.px == (RBX::OnDemandInstance *)instance;
            v13 = v18[2].onDemandPtr.px != (RBX::OnDemandInstance *)instance;
            if ( v24 )
              return v13;
            goto LABEL_5;
          }
        }
        if ( parent )
        {
          v21 = parent->descriptor;
          v22 = Class_getDescriptorPtr(0);
          return *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v22 + 363) > *((unsigned __int16 *)v22 + 364);
        }
        return Reject;
      }
    }
  }
  if ( !instance )
    return Reject;
LABEL_5:
  v10 = instance->descriptor;
  v11 = Class_getDescriptorPtr(0);
  v12 = *((unsigned __int16 *)v10 + 363) - *((unsigned __int16 *)v11 + 363);
  v13 = 1;
  if ( v12 <= *((unsigned __int16 *)v11 + 364) )
  {
    v14 = (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 328LL))(this->replicator);
    if ( v14 )
    {
      v15 = *(RBX::Instance **)(v14 + 160);
      if ( v15 )
      {
        v16 = instance->parent;
        if ( v16 )
        {
          v17 = 1;
          if ( v16 == parent )
          {
            if ( v15 != parent )
            {
              while ( 1 )
              {
                parent = parent->parent;
                if ( parent == v15 )
                  break;
                if ( !parent )
                {
LABEL_29:
                  v17 = 0;
                  break;
                }
              }
            }
          }
          else if ( v16 != v15 )
          {
            while ( 1 )
            {
              v16 = v16->parent;
              if ( v16 == v15 )
                break;
              if ( !v16 )
                goto LABEL_29;
            }
          }
          if ( stru_29FF4A8.value )
          {
            if ( !v17 )
              return v13;
            goto LABEL_38;
          }
          if ( v17 )
          {
            v26 = RBX::Network::StrictNetworkFilter::weldCreationCheck_deprecated(
                    this,
                    (const RBX::Weld *)instance,
                    (RBX::ModelInstance *)v15);
            return !v26;
          }
        }
        else if ( parent )
        {
          while ( 1 )
          {
            parent = parent->parent;
            if ( parent == v15 )
              break;
            if ( !parent )
            {
              v25 = 0;
              goto LABEL_36;
            }
          }
          v25 = 1;
LABEL_36:
          v13 = 1;
          if ( !stru_29FF4A8.value )
          {
            if ( !v25 )
              return v13;
            v79 = *(RBX::Instance **)(v14 + 160);
            if ( RBX::Network::StrictNetworkFilter::weldCreationCheck_deprecated(
                   this,
                   (const RBX::Weld *)instance,
                   (RBX::ModelInstance *)v15) )
            {
              return Accept;
            }
            v15 = v79;
            if ( !stru_29FF4A8.value )
              return v13;
            goto LABEL_38;
          }
          if ( v25 )
          {
LABEL_38:
            v27 = *(boost::detail::sp_counted_base **)&instance[1].archivable;
            if ( v27 )
            {
              guid = (boost::shared_ptr<RBX::PartInstance>::element_type *)instance[1].guid;
              _InterlockedAdd(&v27->weak_count_, 1u);
              resolvedP0.px = 0;
              resolvedP0.pn.pi_ = v27;
              use_count = v27->use_count_;
              while ( use_count )
              {
                v30 = use_count;
                use_count = _InterlockedCompareExchange(&v27->use_count_, use_count + 1, use_count);
                if ( v30 == use_count )
                {
                  resolvedP0.px = guid;
                  if ( _InterlockedSub(&v27->weak_count_, 1u) )
                    goto LABEL_47;
                  goto LABEL_46;
                }
              }
              resolvedP0.pn.pi_ = 0;
              if ( _InterlockedSub(&v27->weak_count_, 1u) )
                goto LABEL_47;
LABEL_46:
              v31 = v15;
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
              v15 = v31;
            }
            else
            {
              resolvedP0 = 0;
            }
LABEL_47:
            px = (boost::detail::sp_counted_base *)instance[1].children.object.px;
            playerRoot = (RBX::ModelInstance *)v15;
            if ( px )
            {
              h = (boost::shared_ptr<RBX::PartInstance>::element_type *)instance[1].name.h.h;
              _InterlockedAdd(&px->weak_count_, 1u);
              resolvedP1.px = 0;
              resolvedP1.pn.pi_ = px;
              v34 = px->use_count_;
              while ( v34 )
              {
                v35 = v34;
                v34 = _InterlockedCompareExchange(&px->use_count_, v34 + 1, v34);
                if ( v35 == v34 )
                {
                  resolvedP1.px = h;
                  if ( _InterlockedSub(&px->weak_count_, 1u) )
                    goto LABEL_56;
                  goto LABEL_55;
                }
              }
              resolvedP1.pn.pi_ = 0;
              if ( _InterlockedSub(&px->weak_count_, 1u) )
                goto LABEL_56;
LABEL_55:
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
            }
            else
            {
              resolvedP1 = 0;
            }
LABEL_56:
            std::string::basic_string(v83, instance->name.h.h);
            v85 = this;
            C0 = RBX::JointInstance::getC0((const RBX::JointInstance *)instance);
            v37 = *(_OWORD *)&C0->rotation.elt[0][0];
            v38 = *(_OWORD *)&C0->rotation.elt[1][1];
            *(_OWORD *)&resolvedC0.rotation.elt[2][2] = *(_OWORD *)&C0->rotation.elt[2][2];
            *(_OWORD *)&resolvedC0.rotation.elt[1][1] = v38;
            *(_OWORD *)&resolvedC0.rotation.elt[0][0] = v37;
            C1 = RBX::JointInstance::getC1((const RBX::JointInstance *)instance);
            v40 = *(_OWORD *)&C1->rotation.elt[0][0];
            v41 = *(_OWORD *)&C1->rotation.elt[1][1];
            *(_OWORD *)&resolvedC1.rotation.elt[2][2] = *(_OWORD *)&C1->rotation.elt[2][2];
            *(_OWORD *)&resolvedC1.rotation.elt[1][1] = v41;
            *(_OWORD *)&resolvedC1.rotation.elt[0][0] = v40;
            v42 = *(_QWORD *)propValueList;
            if ( (int)((*((_QWORD *)propValueList + 1) - *(_QWORD *)propValueList) >> 7) > 0 )
            {
              v43 = 0;
              v44 = 24;
              v80 = propValueList;
              while ( 1 )
              {
                v45 = *(const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> **)(v42 + v44 - 24);
                if ( v45 == &RBX::JointInstance::prop_Part0 )
                {
                  v52 = *(const RBX::Reflection::Type **)(v42 + v44 - 16);
                  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v52 )
                    RBX::throw_runtime_error("Variant cast failed");
                  v53 = *(_QWORD *)(v42 + v44 - 8);
                  v54 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(v44 + v42);
                  if ( !v53 )
                    v54 = 0;
                  if ( *v54
                    && (v55 = (*v54)->descriptor,
                        v56 = Class_getDescriptorPtr(0),
                        *((unsigned __int16 *)v55 + 363) - (unsigned int)*((unsigned __int16 *)v56 + 363) <= *((unsigned __int16 *)v56 + 364)) )
                  {
                    v58 = *v54;
                    v57 = (boost::detail::sp_counted_base *)v54[1];
                    propValueList = v80;
                    if ( v57 )
                      _InterlockedAdd(&v57->use_count_, 1u);
                  }
                  else
                  {
                    v57 = 0;
                    v58 = 0;
                    propValueList = v80;
                  }
                  resolvedP0.px = v58;
                  pi = resolvedP0.pn.pi_;
                  resolvedP0.pn.pi_ = v57;
                  if ( !pi )
                    goto LABEL_100;
                  if ( _InterlockedSub(&pi->use_count_, 1u) )
                    goto LABEL_100;
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( _InterlockedSub(&pi->weak_count_, 1u) )
                    goto LABEL_100;
LABEL_99:
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  goto LABEL_100;
                }
                if ( v45 == &RBX::JointInstance::prop_Part1 )
                {
                  v59 = *(const RBX::Reflection::Type **)(v42 + v44 - 16);
                  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v59 )
                    RBX::throw_runtime_error("Variant cast failed");
                  v60 = *(_QWORD *)(v42 + v44 - 8);
                  v61 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(v44 + v42);
                  if ( !v60 )
                    v61 = 0;
                  if ( *v61
                    && (v62 = (*v61)->descriptor,
                        v63 = Class_getDescriptorPtr(0),
                        *((unsigned __int16 *)v62 + 363) - (unsigned int)*((unsigned __int16 *)v63 + 363) <= *((unsigned __int16 *)v63 + 364)) )
                  {
                    v65 = *v61;
                    v64 = (boost::detail::sp_counted_base *)v61[1];
                    propValueList = v80;
                    if ( v64 )
                      _InterlockedAdd(&v64->use_count_, 1u);
                  }
                  else
                  {
                    v64 = 0;
                    v65 = 0;
                    propValueList = v80;
                  }
                  resolvedP1.px = v65;
                  pi = resolvedP1.pn.pi_;
                  resolvedP1.pn.pi_ = v64;
                  if ( !pi )
                    goto LABEL_100;
                  if ( _InterlockedSub(&pi->use_count_, 1u) )
                    goto LABEL_100;
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( _InterlockedSub(&pi->weak_count_, 1u) )
                    goto LABEL_100;
                  goto LABEL_99;
                }
                if ( v45 == &stru_2AAD4E8 )
                {
                  v66 = *(const RBX::Reflection::Type **)(v42 + v44 - 16);
                  if ( RBX::Reflection::Type::getSingleton<std::string>() != v66 )
                    RBX::throw_runtime_error("Variant cast failed");
                  v71 = *(_QWORD *)(v42 + v44 - 8);
                  v72 = v44 + v42;
                  if ( !v71 )
                    v72 = 0;
                  std::string::operator=((soap *)v83, v72, v67, v68, v69, v70);
                  goto LABEL_100;
                }
                if ( v45 == (const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *)&RBX::JointInstance::prop_C0 )
                  break;
                if ( v45 == (const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *)&RBX::JointInstance::prop_C1 )
                {
                  v46 = *(const RBX::Reflection::Type **)(v42 + v44 - 16);
                  if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v46 )
                    RBX::throw_runtime_error("Variant cast failed");
                  v47 = *(_QWORD *)(v42 + v44 - 8);
                  v48 = (__int128 *)(v44 + v42);
                  if ( !v47 )
                    v48 = 0;
                  resolvedC1.rotation.elt[2][2] = *((float *)v48 + 8);
                  v49 = *v48;
                  *(_OWORD *)&resolvedC1.rotation.elt[1][1] = v48[1];
                  *(_OWORD *)&resolvedC1.rotation.elt[0][0] = v49;
                  v50 = *((float *)v48 + 11);
                  p_translation = &resolvedC1.translation;
LABEL_93:
                  p_translation->z = v50;
                  *(_QWORD *)&p_translation->x = *(_QWORD *)((char *)v48 + 36);
                }
LABEL_100:
                ++v43;
                v42 = *(_QWORD *)propValueList;
                v44 += 128;
                if ( v43 >= (int)((*((_QWORD *)propValueList + 1) - *(_QWORD *)propValueList) >> 7) )
                  goto LABEL_101;
              }
              v74 = *(const RBX::Reflection::Type **)(v42 + v44 - 16);
              if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v74 )
                RBX::throw_runtime_error("Variant cast failed");
              v75 = *(_QWORD *)(v42 + v44 - 8);
              v48 = (__int128 *)(v44 + v42);
              if ( !v75 )
                v48 = 0;
              resolvedC0.rotation.elt[2][2] = *((float *)v48 + 8);
              v76 = *v48;
              *(_OWORD *)&resolvedC0.rotation.elt[1][1] = v48[1];
              *(_OWORD *)&resolvedC0.rotation.elt[0][0] = v76;
              v50 = *((float *)v48 + 11);
              p_translation = &resolvedC0.translation;
              goto LABEL_93;
            }
LABEL_101:
            v26 = RBX::Network::StrictNetworkFilter::weldCreationCheck2(
                    v85,
                    (const RBX::Weld *)instance,
                    (const std::string *)v83,
                    &resolvedP0,
                    &resolvedP1,
                    &resolvedC0,
                    &resolvedC1,
                    playerRoot);
            if ( (v83[0] & 1) != 0 )
              operator delete(ptr);
            v77 = resolvedP1.pn.pi_;
            if ( resolvedP1.pn.pi_ )
            {
              if ( !_InterlockedSub(&resolvedP1.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base + 2))(v77);
                if ( !_InterlockedSub(&v77->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base + 3))(v77);
              }
            }
            v78 = resolvedP0.pn.pi_;
            if ( resolvedP0.pn.pi_ )
            {
              if ( !_InterlockedSub(&resolvedP0.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v78->_vptr$sp_counted_base + 2))(v78);
                if ( !_InterlockedSub(&v78->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v78->_vptr$sp_counted_base + 3))(v78);
              }
            }
            return !v26;
          }
        }
      }
    }
  }
  return v13;
}


// Address: 0xf27110 | Name: _ZN3RBX7Network19StrictNetworkFilter28weldCreationCheck_deprecatedEPKNS_4WeldEPNS_13ModelInstanceE
bool __fastcall RBX::Network::StrictNetworkFilter::weldCreationCheck_deprecated(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Weld *weldInst,
        RBX::ModelInstance *playerRoot)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v6; // rax
  RBX::ModelInstance *v7; // rdx

  h = weldInst->name.h.h;
  v6 = *(unsigned __int8 *)h;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 9 )
      return 0;
  }
  else if ( v6 >> 1 != 9 )
  {
    return 0;
  }
  if ( !(unsigned int)std::string::compare(h, 0, -1, "RightGrip", 9)
    && RBX::Network::StrictNetworkFilter::checkP0_deprecated(this, weldInst, playerRoot)
    && RBX::Network::StrictNetworkFilter::checkP1_deprecated(this, weldInst, playerRoot) )
  {
    return RBX::Network::StrictNetworkFilter::multiWeldCreationCheck(this, weldInst, v7);
  }
  return 0;
}


// Address: 0xf271b0 | Name: _ZN3RBX7Network19StrictNetworkFilter18weldCreationCheck2EPKNS_4WeldERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEERN5boost10shared_ptrINS_12PartInstanceEEESI_RKN3G3D15CoordinateFrameESM_PNS_13ModelInstanceE
bool __fastcall RBX::Network::StrictNetworkFilter::weldCreationCheck2(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Weld *weldInst,
        const std::string *resolvedName,
        boost::shared_ptr<RBX::PartInstance> *resolvedP0,
        boost::shared_ptr<RBX::PartInstance> *resolvedP1,
        const RBX::CoordinateFrame *resolvedC0,
        const RBX::CoordinateFrame *resolvedC1,
        RBX::ModelInstance *playerRoot)
{
  unsigned __int64 v11; // rcx
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rax
  RBX::ModelInstance *v13; // r8
  RBX::ModelInstance *v14; // rdx

  v11 = *(unsigned __int8 *)resolvedName;
  if ( (v11 & 1) != 0 )
  {
    if ( *((_QWORD *)resolvedName + 1) != 9 )
      return 0;
  }
  else if ( v11 >> 1 != 9 )
  {
    return 0;
  }
  if ( !(unsigned int)std::string::compare(resolvedName, 0, -1, "RightGrip", 9) )
  {
    px = resolvedP0->px;
    while ( px )
    {
      px = (boost::shared_ptr<RBX::PartInstance>::element_type *)px->parent;
      if ( px == (boost::shared_ptr<RBX::PartInstance>::element_type *)playerRoot )
      {
        if ( RBX::Network::StrictNetworkFilter::validateC0(this, weldInst, resolvedC0, playerRoot)
          && RBX::Network::StrictNetworkFilter::validateP1(this, resolvedP1, playerRoot)
          && RBX::Network::StrictNetworkFilter::validateC1(this, weldInst, resolvedP1, resolvedC1, v13) )
        {
          return RBX::Network::StrictNetworkFilter::multiWeldCreationCheck(this, weldInst, v14);
        }
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0xf272b0 | Name: _ZN3RBX7Network19StrictNetworkFilter12filterDeleteEPKNS_8InstanceE
RBX::Network::FilterResult __fastcall RBX::Network::StrictNetworkFilter::filterDelete(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Instance *instance)
{
  const RBX::Instance *v2; // rbx
  const RBX::Instance *v3; // rax
  RBX::Network::FilterResult v4; // r14d
  RBX::Player *v5; // r15
  RBX::Instance *px; // rdi
  const RBX::Instance *v7; // rax
  RBX::Network::Replicator *replicator; // r15
  __int64 v9; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v11; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *v13; // rax
  __int64 v14; // rax
  const char *v15; // rdx
  _BYTE v17[112]; // [rsp+8h] [rbp-70h] BYREF

  v2 = instance;
  v3 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)this->replicator + 328LL))(this->replicator);
  v4 = Reject;
  if ( v3 )
  {
    v5 = (RBX::Player *)v3;
    if ( v3 == instance )
    {
      replicator = this->replicator;
      if ( this->replicator )
      {
        v9 = *((_QWORD *)replicator + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          if ( (*(__int64 (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 336LL))(replicator) )
          {
            (*(void (__fastcall **)(RBX::Network::Replicator *, const char *, __int64, __int64, const char *, _QWORD))(*(_QWORD *)replicator + 1328LL))(
              replicator,
              "Playerless",
              7,
              2,
              "MovedPlayerFe",
              0);
          }
          else
          {
            RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v17, -1);
            if ( instance )
            {
              v14 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
              if ( (*(_BYTE *)v14 & 1) != 0 )
                v15 = *(const char **)(v14 + 16);
              else
                v15 = (const char *)(v14 + 1);
            }
            else
            {
              v15 = "Nil";
            }
            RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "arg0", v15);
            (*(void (__fastcall **)(RBX::Network::Replicator *, __int64, const char *, __int64, __int64, _BYTE *, _DWORD))(*(_QWORD *)replicator + 1336LL))(
              replicator,
              271,
              "PlayerlessParent",
              6,
              2,
              v17,
              0);
            RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v17);
          }
        }
      }
    }
    else
    {
      px = (RBX::Instance *)v3[1].xmlId.px;
      if ( px )
      {
        v7 = instance;
        while ( 1 )
        {
          v7 = v7->parent;
          if ( v7 == px )
            break;
          if ( !v7 )
            return v4;
        }
        v11 = RBX::DataModel::get(px);
        v4 = Accept;
        if ( v11 )
        {
          if ( *((_DWORD *)v11 + 492) == 2 )
          {
            descriptor = instance->descriptor;
            v4 = Accept;
            v13 = Class_getDescriptorPtr(0);
            if ( instance )
            {
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
                RBX::Player::onCharacterDied(v5);
            }
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v2 = v2->parent;
          if ( v2 == v3 )
            break;
          if ( !v2 )
            return v4;
        }
        return Accept;
      }
    }
  }
  return v4;
}


// Address: 0xf274d0 | Name: _ZN3RBX7Network19StrictNetworkFilter23filterTerrainCellChangeEv
RBX::Network::FilterResult __fastcall RBX::Network::StrictNetworkFilter::filterTerrainCellChange(
        RBX::Network::StrictNetworkFilter *this)
{
  return Reject;
}


// Address: 0xf274e0 | Name: _ZN3RBX7Network19StrictNetworkFilter15reportWeldIssueEPKNS_8InstanceEi
void __fastcall RBX::Network::StrictNetworkFilter::reportWeldIssue(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Instance *w,
        int x)
{
  int numberOfReportedWelds; // eax
  const char *v5; // rdx
  const char *v6; // rdx
  char v7; // [rsp+0h] [rbp-98h] BYREF
  char v8[11]; // [rsp+1h] [rbp-97h] BYREF
  int v9; // [rsp+Ch] [rbp-8Ch]
  void *ptr; // [rsp+10h] [rbp-88h]
  _BYTE v11[120]; // [rsp+20h] [rbp-78h] BYREF

  RBX::Instance::getFullName((RBX::Instance *)v11);
  numberOfReportedWelds = this->numberOfReportedWelds;
  if ( !numberOfReportedWelds && dword_29FC4C4 > 0 )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v11[24], -1);
    if ( (v11[0] & 1) != 0 )
      v5 = *(const char **)&v11[16];
    else
      v5 = &v11[1];
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)&v11[24],
      (const char *)&stru_444E78,
      v5);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v11[24], "x", x);
    v9 = 0;
    ptr = 0;
    v7 = 20;
    strcpy(v8, "WeldReport");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)&v11[24],
      (const std::string *)&v7,
      dword_29FC4C4,
      0);
    if ( (v7 & 1) != 0 )
      operator delete(ptr);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v11[24]);
    numberOfReportedWelds = this->numberOfReportedWelds;
  }
  if ( numberOfReportedWelds <= 99 )
  {
    if ( (v11[0] & 1) != 0 )
      v6 = *(const char **)&v11[16];
    else
      v6 = &v11[1];
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Weld %s will not replicate in the near future.  This is probably due to some custom tool-weld script.  (%d)",
      v6,
      x);
    ++this->numberOfReportedWelds;
  }
  if ( (v11[0] & 1) != 0 )
    operator delete(*(void **)&v11[16]);
}


// Address: 0xf27650 | Name: _ZN3RBX7Network19StrictNetworkFilter18checkP0_deprecatedEPKNS_4WeldEPNS_13ModelInstanceE
bool __fastcall RBX::Network::StrictNetworkFilter::checkP0_deprecated(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Weld *weldInst,
        RBX::ModelInstance *playerRoot)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rbx
  signed __int32 use_count; // eax
  volatile signed __int32 *v8; // r14
  signed __int32 v9; // ett
  bool v10; // r12
  RBX::Humanoid *v11; // rax
  const RBX::CoordinateFrame *C0; // rax
  __m128 v13; // xmm3
  __m128 v14; // xmm3
  float v15; // xmm3_4
  __m128d v16; // xmm0
  __m128d v17; // xmm2
  RBX::CoordinateFrame v19; // [rsp+18h] [rbp-60h] BYREF

  pi = weldInst->part[0].pn.pi_;
  if ( !pi )
    return 0;
  px = weldInst->part[0].px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  v8 = 0;
  while ( use_count )
  {
    v9 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v9 == use_count )
    {
      v8 = (volatile signed __int32 *)pi;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        goto LABEL_10;
      goto LABEL_9;
    }
  }
  px = 0;
  if ( _InterlockedSub(&pi->weak_count_, 1u) )
    goto LABEL_10;
LABEL_9:
  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  do
  {
LABEL_10:
    if ( !px )
      goto LABEL_17;
    px = (boost::weak_ptr<RBX::PartInstance>::element_type *)px->parent;
  }
  while ( px != (boost::weak_ptr<RBX::PartInstance>::element_type *)playerRoot );
  v10 = 1;
  if ( stru_29FC498.value )
  {
    v11 = RBX::Humanoid::modelIsCharacter((RBX::Instance *)playerRoot);
    if ( !v11 )
      goto LABEL_16;
    RBX::Humanoid::getRightArmGrip(&v19, v11);
    C0 = RBX::JointInstance::getC0(weldInst);
    v13 = _mm_sub_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v19.translation.x), (__m128)LODWORD(v19.translation.z)),
            _mm_unpacklo_ps((__m128)LODWORD(C0->translation.x), (__m128)LODWORD(C0->translation.z)));
    v14 = _mm_mul_ps(v13, v13);
    v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
        + (float)((float)((float)(v19.translation.y - C0->translation.y) * (float)(v19.translation.y - C0->translation.y))
                + v14.m128_f32[0]);
    if ( v15 != 0.0 )
    {
      v16.m128d_f64[0] = G3D::inf();
      v17 = (__m128d)0x3FF0000000000000uLL;
      v17.m128d_f64[0] = fabs(v15) + 1.0;
      v17.m128d_f64[0] = _mm_cmpeq_sd(v17, v16).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v17.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v17.m128d_f64[0] & COERCE_UNSIGNED_INT64((fabs(v15) + 1.0) * 0.000009999999747378752)) < fabs(v15) )
      {
LABEL_16:
        RBX::Network::StrictNetworkFilter::reportWeldIssue(this, weldInst, 0);
        if ( stru_29FC4B0.value )
LABEL_17:
          v10 = 0;
      }
    }
  }
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  return v10;
}


// Address: 0xf27880 | Name: _ZN3RBX7Network19StrictNetworkFilter10validateC0EPKNS_4WeldERKN3G3D15CoordinateFrameEPNS_13ModelInstanceE
bool __fastcall RBX::Network::StrictNetworkFilter::validateC0(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Weld *weldInst,
        const RBX::CoordinateFrame *c0,
        RBX::ModelInstance *playerRoot)
{
  bool v4; // bp
  RBX::Humanoid *v6; // rax
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  float v9; // xmm1_4
  __m128 v10; // xmm0
  __m128d v11; // xmm0
  unsigned __int64 v13; // [rsp+8h] [rbp-60h]
  double v14; // [rsp+10h] [rbp-58h]
  RBX::CoordinateFrame v15; // [rsp+18h] [rbp-50h] BYREF

  v4 = 1;
  if ( stru_29FC498.value )
  {
    v6 = RBX::Humanoid::modelIsCharacter((RBX::Instance *)playerRoot);
    if ( v6 )
    {
      RBX::Humanoid::getRightArmGrip(&v15, v6);
      v7 = _mm_sub_ps(
             _mm_unpacklo_ps((__m128)LODWORD(v15.translation.x), (__m128)LODWORD(v15.translation.z)),
             _mm_unpacklo_ps((__m128)LODWORD(c0->translation.x), (__m128)LODWORD(c0->translation.z)));
      v8 = _mm_mul_ps(v7, v7);
      v9 = (float)((float)(v15.translation.y - c0->translation.y) * (float)(v15.translation.y - c0->translation.y))
         + v8.m128_f32[0];
      v10 = _mm_shuffle_ps(v8, v8, 229);
      v10.m128_f32[0] = v10.m128_f32[0] + v9;
      if ( v10.m128_f32[0] == 0.0 )
        return 1;
      v11 = (__m128d)_mm_and_ps(v10, (__m128)xmmword_3E5B40);
      v14 = *(float *)v11.m128d_f64;
      *(double *)&v13 = *(float *)v11.m128d_f64 + 1.0;
      v11.m128d_f64[0] = G3D::inf();
      v11.m128d_f64[0] = _mm_cmpeq_sd(v11, (__m128d)v13).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v11.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v11.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v13 * 0.000009999999747378752)) >= v14 )
        return 1;
    }
    v4 = 0;
    RBX::Network::StrictNetworkFilter::reportWeldIssue(this, weldInst, 0);
    if ( !stru_29FC4B0.value )
      return 1;
  }
  return v4;
}


// Address: 0xf27990 | Name: _ZN3RBX7Network19StrictNetworkFilter18checkP1_deprecatedEPKNS_4WeldEPNS_13ModelInstanceE
bool __fastcall RBX::Network::StrictNetworkFilter::checkP1_deprecated(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Weld *weldInst,
        RBX::ModelInstance *playerRoot)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r13
  signed __int32 use_count; // eax
  volatile signed __int32 *v8; // r15
  signed __int32 v9; // ett
  bool v10; // bl
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v12; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *parent; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::CoordinateFrame *C1; // rax
  float v17; // xmm0_4
  __m128 v18; // xmm3
  __m128 v19; // xmm3
  float v20; // xmm3_4
  __m128d v21; // xmm0
  __m128d v22; // xmm2
  boost::weak_ptr<RBX::PartInstance>::element_type *v23; // rax
  RBX::Player *PlayerFromCharacter; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type ***v25; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type **v26; // r14
  boost::weak_ptr<RBX::PartInstance>::element_type **v27; // r12
  boost::weak_ptr<RBX::PartInstance>::element_type *v28; // rbp
  const RBX::Reflection::ClassDescriptor *v29; // rbx
  RBX::Reflection::ClassDescriptor *v30; // rax
  RBX::Network::StrictNetworkFilter *v32; // [rsp+8h] [rbp-50h]

  pi = weldInst->part[1].pn.pi_;
  if ( !pi )
    return 0;
  px = weldInst->part[1].px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  v8 = 0;
  while ( use_count )
  {
    v9 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v9 == use_count )
    {
      v8 = (volatile signed __int32 *)pi;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        goto LABEL_10;
      goto LABEL_9;
    }
  }
  px = 0;
  if ( _InterlockedSub(&pi->weak_count_, 1u) )
    goto LABEL_10;
LABEL_9:
  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_10:
  if ( !px )
    goto LABEL_16;
  h = px->name.h.h;
  v12 = *(unsigned __int8 *)h;
  if ( (v12 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 6 )
    {
LABEL_16:
      v10 = 0;
      if ( !v8 )
        return v10;
      goto LABEL_17;
    }
  }
  else if ( v12 >> 1 != 6 )
  {
    goto LABEL_16;
  }
  v32 = this;
  if ( (unsigned int)std::string::compare(h, 0, -1, "Handle", 6) )
    goto LABEL_16;
  if ( stru_29FC468.value )
  {
    parent = px;
    while ( 1 )
    {
      parent = (boost::weak_ptr<RBX::PartInstance>::element_type *)parent->parent;
      if ( !parent )
        break;
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        C1 = RBX::JointInstance::getC1(weldInst);
        v17 = *((float *)&parent[1].children.object.px + 1) - C1->translation.y;
        v18 = _mm_sub_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(parent[1].children.object.px),
                  (__m128)LODWORD(parent[1].children.object.pn.pi_)),
                _mm_unpacklo_ps((__m128)LODWORD(C1->translation.x), (__m128)LODWORD(C1->translation.z)));
        v19 = _mm_mul_ps(v18, v18);
        v20 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] + (float)((float)(v17 * v17) + v19.m128_f32[0]);
        if ( v20 == 0.0 )
          goto LABEL_27;
        v21.m128d_f64[0] = G3D::inf();
        v22 = (__m128d)0x3FF0000000000000uLL;
        v22.m128d_f64[0] = fabs(v20) + 1.0;
        v22.m128d_f64[0] = _mm_cmpeq_sd(v22, v21).m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v22.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v22.m128d_f64[0] & COERCE_UNSIGNED_INT64((fabs(v20) + 1.0) * 0.000009999999747378752)) >= fabs(v20) )
          goto LABEL_27;
        break;
      }
    }
    RBX::Network::StrictNetworkFilter::reportWeldIssue(v32, weldInst, 1);
    if ( stru_29FC4B0.value )
      goto LABEL_16;
  }
LABEL_27:
  if ( !stru_29FC480.value )
  {
    v23 = px;
    while ( 1 )
    {
      v23 = (boost::weak_ptr<RBX::PartInstance>::element_type *)v23->parent;
      if ( v23 == (boost::weak_ptr<RBX::PartInstance>::element_type *)playerRoot )
        break;
      if ( !v23 )
      {
        PlayerFromCharacter = RBX::Players::getPlayerFromCharacter((RBX::Instance *)playerRoot);
        if ( !PlayerFromCharacter )
          goto LABEL_16;
        v25 = (boost::weak_ptr<RBX::PartInstance>::element_type ***)*((_QWORD *)PlayerFromCharacter + 9);
        if ( !v25 )
          goto LABEL_16;
        v26 = *v25;
        v27 = v25[1];
        if ( *v25 == v27 )
          goto LABEL_16;
        while ( 1 )
        {
          v28 = *v26;
          if ( *v26 )
          {
            v29 = v28->descriptor;
            v30 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v29 + 363) - (unsigned int)*((unsigned __int16 *)v30 + 363) <= *((unsigned __int16 *)v30 + 364) )
              break;
          }
          v26 += 2;
          v10 = 0;
          if ( v27 == v26 )
            goto LABEL_44;
        }
        while ( 1 )
        {
          px = (boost::weak_ptr<RBX::PartInstance>::element_type *)px->parent;
          if ( px == v28 )
            break;
          v10 = 0;
          if ( !px )
            goto LABEL_44;
        }
        v10 = 1;
LABEL_44:
        if ( v8 )
          goto LABEL_17;
        return v10;
      }
    }
  }
  v10 = 1;
  if ( v8 )
  {
LABEL_17:
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  return v10;
}


// Address: 0xf27cc0 | Name: _ZN3RBX7Network19StrictNetworkFilter10validateP1ERN5boost10shared_ptrINS_12PartInstanceEEEPNS_13ModelInstanceE
bool __fastcall RBX::Network::StrictNetworkFilter::validateP1(
        RBX::Network::StrictNetworkFilter *this,
        boost::shared_ptr<RBX::PartInstance> *p1,
        RBX::ModelInstance *playerRoot)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v5; // rax
  bool result; // al
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rax
  RBX::Player *PlayerFromCharacter; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type ***v9; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type **v10; // rbx
  boost::shared_ptr<RBX::PartInstance>::element_type **v11; // r15
  boost::shared_ptr<RBX::PartInstance>::element_type *v12; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *parent; // rcx

  if ( !p1->px )
    return 0;
  h = p1->px->name.h.h;
  v5 = *(unsigned __int8 *)h;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 6 )
      return 0;
  }
  else if ( v5 >> 1 != 6 )
  {
    return 0;
  }
  if ( (unsigned int)std::string::compare(h, 0, -1, "Handle", 6) )
    return 0;
  if ( !stru_29FC480.value )
  {
    px = p1->px;
    while ( 1 )
    {
      px = (boost::shared_ptr<RBX::PartInstance>::element_type *)px->parent;
      if ( px == (boost::shared_ptr<RBX::PartInstance>::element_type *)playerRoot )
        break;
      if ( !px )
      {
        PlayerFromCharacter = RBX::Players::getPlayerFromCharacter((RBX::Instance *)playerRoot);
        if ( !PlayerFromCharacter )
          return 0;
        v9 = (boost::shared_ptr<RBX::PartInstance>::element_type ***)*((_QWORD *)PlayerFromCharacter + 9);
        if ( !v9 )
          return 0;
        v10 = *v9;
        v11 = v9[1];
        if ( *v9 == v11 )
          return 0;
        while ( 1 )
        {
          v12 = *v10;
          if ( *v10 )
          {
            descriptor = v12->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v10 += 2;
          result = 0;
          if ( v11 == v10 )
            return result;
        }
        parent = p1->px;
        while ( 1 )
        {
          parent = (boost::shared_ptr<RBX::PartInstance>::element_type *)parent->parent;
          if ( parent == v12 )
            break;
          result = 0;
          if ( !parent )
            return result;
        }
        return 1;
      }
    }
  }
  return 1;
}


// Address: 0xf27de0 | Name: _ZN3RBX7Network19StrictNetworkFilter10validateC1EPKNS_4WeldERN5boost10shared_ptrINS_12PartInstanceEEERKN3G3D15CoordinateFrameEPNS_13ModelInstanceE
bool __fastcall RBX::Network::StrictNetworkFilter::validateC1(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Weld *weldInst,
        boost::shared_ptr<RBX::PartInstance> *p1,
        const RBX::CoordinateFrame *c1,
        RBX::ModelInstance *playerRoot)
{
  bool v5; // r12
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v10; // xmm1_4
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  float v13; // xmm1_4
  __m128 v14; // xmm0
  __m128d v15; // xmm0
  unsigned __int64 v17; // [rsp+8h] [rbp-40h]
  double v18; // [rsp+10h] [rbp-38h]

  v5 = 1;
  if ( stru_29FC468.value )
  {
    px = p1->px;
    while ( 1 )
    {
      px = (boost::shared_ptr<RBX::PartInstance>::element_type *)px->parent;
      if ( !px )
        break;
      descriptor = px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v10 = *((float *)&px[1].children.object.px + 1) - c1->translation.y;
        v11 = _mm_sub_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(px[1].children.object.px),
                  (__m128)LODWORD(px[1].children.object.pn.pi_)),
                _mm_unpacklo_ps((__m128)LODWORD(c1->translation.x), (__m128)LODWORD(c1->translation.z)));
        v12 = _mm_mul_ps(v11, v11);
        v13 = (float)(v10 * v10) + v12.m128_f32[0];
        v14 = _mm_shuffle_ps(v12, v12, 229);
        v14.m128_f32[0] = v14.m128_f32[0] + v13;
        if ( v14.m128_f32[0] == 0.0 )
          return v5;
        v15 = (__m128d)_mm_and_ps(v14, (__m128)xmmword_3E5B40);
        v18 = *(float *)v15.m128d_f64;
        *(double *)&v17 = *(float *)v15.m128d_f64 + 1.0;
        v15.m128d_f64[0] = G3D::inf();
        v15.m128d_f64[0] = _mm_cmpeq_sd(v15, (__m128d)v17).m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v15.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v15.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v17 * 0.000009999999747378752)) >= v18 )
          return v5;
        break;
      }
    }
    RBX::Network::StrictNetworkFilter::reportWeldIssue(this, weldInst, 1);
    if ( stru_29FC4B0.value )
      return 0;
  }
  return v5;
}


// Address: 0xf27f20 | Name: _ZN3RBX7Network19StrictNetworkFilter22multiWeldCreationCheckEPKNS_4WeldEPNS_13ModelInstanceE
bool __fastcall RBX::Network::StrictNetworkFilter::multiWeldCreationCheck(
        RBX::Network::StrictNetworkFilter *this,
        const RBX::Weld *weldInst,
        RBX::ModelInstance *playerRoot)
{
  boost::weak_ptr<const RBX::Instance> *p_rightGrip; // r14
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  const RBX::Weld *px; // rax
  bool v8; // bp
  boost::detail::sp_counted_base *v9; // rdi
  boost::weak_ptr<const RBX::Weld> r; // [rsp+8h] [rbp-30h] BYREF

  p_rightGrip = &this->rightGrip;
  pi = this->rightGrip.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        px = (const RBX::Weld *)p_rightGrip->px;
        if ( p_rightGrip->px )
        {
          if ( stru_29FC450.value )
          {
            if ( px->parent )
            {
              if ( px != weldInst )
              {
                RBX::Network::StrictNetworkFilter::reportWeldIssue(this, weldInst, 2);
                if ( stru_29FC4B0.value )
                {
                  v8 = 0;
                  goto LABEL_11;
                }
              }
            }
          }
        }
        goto LABEL_15;
      }
    }
  }
  pi = 0;
LABEL_15:
  RBX::weak_from<RBX::Weld const>(weldInst);
  boost::weak_ptr<RBX::Instance const>::operator=<RBX::Weld const>(p_rightGrip, &r);
  v9 = r.pn.pi_;
  if ( r.pn.pi_ && !_InterlockedSub(&r.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  v8 = 1;
  if ( pi )
  {
LABEL_11:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v8;
}


// Address: 0xf2ad00 | Name: _GLOBAL__sub_I_NetworkFilter.cpp
void __cdecl GLOBAL__sub_I_NetworkFilter_cpp()
{
  qword_29FC3C0 = (__int64)boost::system::generic_category();
  qword_29FC3C8 = (__int64)boost::system::generic_category();
  qword_29FC3D0 = (__int64)boost::system::system_category();
  qword_29FC3D8 = 0x400000004LL;
  dword_29FC3E0 = 4;
  qword_29FC3E4 = 0x600000006LL;
  dword_29FC3EC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FC3F0);
  qword_29FC410 = -1;
  word_29FC418 = -1;
  xmmword_29FC420 = 0;
  qword_29FC430 = 0;
  qword_29FC430 = (__int64)operator new(0x30u);
  xmmword_29FC420 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FC430, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FC420, &dso_handle);
  stru_29FC438.value = 0;
  stru_29FC438.name = "MoreWeldRestrictions";
  dword_29FC448 = FLog::RegisterFlag("MoreWeldRestrictions", &stru_29FC438, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC450.value = 0;
  stru_29FC450.name = "OneWeldToRuleThemAll2";
  dword_29FC460 = FLog::RegisterFlag("OneWeldToRuleThemAll2", &stru_29FC450, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC468.value = 0;
  stru_29FC468.name = "AdditionalCheckC1_2";
  dword_29FC478 = FLog::RegisterFlag("AdditionalCheckC1_2", &stru_29FC468, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC480.value = 0;
  stru_29FC480.name = "CheckBackpack";
  dword_29FC490 = FLog::RegisterFlag("CheckBackpack", &stru_29FC480, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC498.value = 0;
  stru_29FC498.name = "AdditionalCheckC0";
  dword_29FC4A8 = FLog::RegisterFlag("AdditionalCheckC0", &stru_29FC498, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC4B0.value = 0;
  stru_29FC4B0.name = "ActOnNewCheck";
  dword_29FC4C0 = FLog::RegisterFlag("ActOnNewCheck", &stru_29FC4B0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FC4C8 = FLog::RegisterInt("WeldPermyriad", &dword_29FC4C4, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC4D0.value = 0;
  stru_29FC4D0.name = "DropItLikeItsHat2";
  dword_29FC4E0 = FLog::RegisterFlag("DropItLikeItsHat2", &stru_29FC4D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC4E8.value = 0;
  stru_29FC4E8.name = "WhitelistUserInputEvents";
  dword_29FC4F8 = FLog::RegisterFlag("WhitelistUserInputEvents", &stru_29FC4E8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC500.value = 0;
  stru_29FC500.name = "DontWhitelistUserInputConnectionCounts";
  dword_29FC510 = FLog::RegisterFlag(
                    "DontWhitelistUserInputConnectionCounts",
                    &stru_29FC500,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC518.value = 0;
  stru_29FC518.name = "DelistPpr";
  dword_29FC528 = FLog::RegisterFlag("DelistPpr", &stru_29FC518, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC530.value = 0;
  stru_29FC530.name = "CantSendTheseAnymore";
  dword_29FC540 = FLog::RegisterFlag("CantSendTheseAnymore", &stru_29FC530, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC548.value = 0;
  stru_29FC548.name = "RejectEarlyHumanoidChanges";
  dword_29FC558 = FLog::RegisterFlag("RejectEarlyHumanoidChanges", &stru_29FC548, FastVarType::FASTVARTYPE_DYNAMIC);
  propertyWhiteListV2.whitelist.table_.current_ = 0;
  *(_OWORD *)&propertyWhiteListV2.whitelist.table_.bucket_count_ = 0x10u;
  propertyWhiteListV2.whitelist.table_.mlf_ = 1.0;
  *(_OWORD *)&propertyWhiteListV2.whitelist.table_.max_load_ = 0;
  __cxa_atexit(
    (void (*)(void *))RBX::Network::StrictNetworkFilter::WhiteList::~WhiteList,
    &propertyWhiteListV2,
    &dso_handle);
  eventWhiteListV2.whitelist.table_.current_ = 0;
  *(_OWORD *)&eventWhiteListV2.whitelist.table_.bucket_count_ = 0x10u;
  eventWhiteListV2.whitelist.table_.mlf_ = 1.0;
  *(_OWORD *)&eventWhiteListV2.whitelist.table_.max_load_ = 0;
  __cxa_atexit(
    (void (*)(void *))RBX::Network::StrictNetworkFilter::WhiteList::~WhiteList,
    &eventWhiteListV2,
    &dso_handle);
}


