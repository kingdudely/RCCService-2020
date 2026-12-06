// Address: 0x1ca1bc0 | Name: _ZNK3RBX9FlagStand12getTeamColorEv
RBX::BrickColor __fastcall RBX::FlagStand::getTeamColor(const RBX::FlagStand *this)
{
  return (RBX::BrickColor)this->teamColor.number;
}


// Address: 0x1ca1bf0 | Name: _ZN3RBX9FlagStandC2Ev
void __fastcall RBX::FlagStand::FlagStand(RBX::FlagStand *this, void **vtt)
{
  int (**v2)(void); // rax
  _QWORD *v3; // rax
  char v4; // [rsp+0h] [rbp-48h] BYREF
  char v5[8]; // [rsp+1h] [rbp-47h] BYREF
  char v6[3]; // [rsp+9h] [rbp-3Fh] BYREF
  int v7; // [rsp+Ch] [rbp-3Ch]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::BasicPartInstance::BasicPartInstance(this, vtt + 2);
  v2 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v2;
  *(_QWORD *)((char *)*(v2 - 3) + (_QWORD)this) = vtt[23];
  *(_QWORD *)this->gap80 = &off_2984248;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2984288;
  *(_QWORD *)&this->displayOrder = vtt[24];
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[25];
  *(_QWORD *)this->gap80 = &off_29821A0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29821E0;
  *(_QWORD *)&this->displayOrder = vtt[26];
  *(_OWORD *)&this->clonedReplacementFlag.pn.pi_ = 0;
  *(_OWORD *)&this->watchingFlag.pn.pi_ = 0;
  *(_OWORD *)&this->standTouched.con.weak_slot.p_ = 0;
  this->teamColor.number = RBX::BrickColor::Number::brick_194;
  strcpy(v6, "d");
  v6[2] = 0;
  v7 = 0;
  ptr = 0;
  v4 = 18;
  strcpy(v5, "FlagSta");
  (*((void (__fastcall **)(RBX::FlagStand *, char *))this->_vptr$EventSource + 14))(this, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ca1df0 | Name: _ZN3RBX9FlagStandC1Ev
void __fastcall RBX::FlagStand::FlagStand(RBX::FlagStand *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[8]; // [rsp+1h] [rbp-37h] BYREF
  char v3[3]; // [rsp+9h] [rbp-2Fh] BYREF
  int v4; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::BasicPartInstance::BasicPartInstance(this, &off_29822A0);
  this->_vptr$EventSource = (int (**)(void))&off_29824F8;
  *(_QWORD *)this->gap80 = &off_2984248;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2984288;
  *(_QWORD *)&this->displayOrder = &off_2982828;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2981E88;
  *(_QWORD *)this->gap80 = &off_29821A0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29821E0;
  *(_QWORD *)&this->displayOrder = &off_2982248;
  *(_OWORD *)&this->clonedReplacementFlag.pn.pi_ = 0;
  *(_OWORD *)&this->watchingFlag.pn.pi_ = 0;
  *(_OWORD *)&this->standTouched.con.weak_slot.p_ = 0;
  this->teamColor.number = RBX::BrickColor::Number::brick_194;
  strcpy(v3, "d");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "FlagSta");
  RBX::PartInstance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ca1ff0 | Name: _ZN3RBX9FlagStand17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::FlagStand::onServiceProvider(
        RBX::FlagStand *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::FlagStandService *v5; // rbx
  std::__list_node_base<RBX::FlagStand *,void *> *v6; // rax
  std::__list_node_base<RBX::FlagStand *,void *>::__link_pointer prev; // rcx
  RBX::OnDemandInstance *v8; // rbx
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  rbx::signals::slot_base *p; // rdi
  RBX::DataModel *v11; // rax
  int64_t PlaceIDOrZeroInStudio; // rdx
  RBX::FlagStandService *v13; // rdi
  const char *v14; // rdx
  rbx::signals::connection other; // [rsp+8h] [rbp-80h] BYREF
  RBX::PartInstance::TouchedSignal::TouchedSlot function; // [rsp+10h] [rbp-78h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 inner; // [rsp+40h] [rbp-48h] BYREF

  if ( !oldProvider && RBX::Players::backendProcessing(this, 1) )
  {
    if ( newProvider )
      v5 = RBX::ServiceProvider::create<RBX::FlagStandService>(newProvider);
    else
      v5 = 0;
    v6 = (std::__list_node_base<RBX::FlagStand *,void *> *)operator new(0x18u);
    v6[1].__prev_ = (std::__list_node_base<RBX::FlagStand *,void *>::__link_pointer)this;
    v6->__next_ = &v5->flagStands.__end_;
    prev = v5->flagStands.__end_.__prev_;
    v6->__prev_ = prev;
    prev->__next_ = v6;
    v5->flagStands.__end_.__prev_ = v6;
    ++v5->flagStands.__size_alloc_.__value_;
    v8 = RBX::Instance::onDemandWrite(this);
    inner.functor.obj_ptr = this;
    inner.vtable = (boost::detail::function::vtable_base *)((char *)off_2983E28 + 1);
    RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(&function, &inner, *((RBX::PartInstance **)v8 + 34));
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::PartInstance::TouchedSignal::TouchedSlot>(
      (rbx::signals::slot_with_functor<RBX::PartInstance::TouchedSignal::TouchedSlot,boost::shared_ptr<RBX::Instance> > **)&other,
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v8 + 33,
      &function);
    RBX::PartInstance::TouchedSignal::TouchedSlot::~TouchedSlot(&function);
    if ( inner.vtable )
    {
      if ( ((__int64)inner.vtable & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)inner.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&inner.functor, &inner.functor, 2);
      }
      inner.vtable = 0;
    }
    if ( rbx::signals::connection::operator!=(&this->standTouched.con, &other) )
    {
      rbx::signals::connection::disconnect(&this->standTouched.con);
      rbx::signals::connection::operator=(&this->standTouched.con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
  RBX::PartInstance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    if ( !byte_2A9EB18 )
    {
      byte_2A9EB18 = 1;
      v11 = RBX::DataModel::get(this);
      if ( v11 )
        PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(v11);
      else
        PlaceIDOrZeroInStudio = -1;
      RBX::format((RBX *)&function, "placeId: %lld", PlaceIDOrZeroInStudio);
      if ( ((__int64)function.inner.vtable & 1) != 0 )
        v14 = (const char *)*((_QWORD *)&function.inner.functor.data + 1);
      else
        v14 = (char *)&function.inner.vtable + 1;
      RBX::Analytics::Event::trackEvent("Game", "FlagStandCreated", v14, 0, 0);
      if ( ((__int64)function.inner.vtable & 1) != 0 )
        operator delete(*((void **)&function.inner.functor.data + 1));
    }
  }
  else if ( RBX::Players::backendProcessing(this, 1) )
  {
    if ( oldProvider )
      v13 = RBX::ServiceProvider::create<RBX::FlagStandService>(oldProvider);
    else
      v13 = 0;
    function.inner.vtable = (boost::detail::function::vtable_base *)this;
    std::list<RBX::FlagStand *>::remove(&v13->flagStands, (const std::list<RBX::FlagStand *>::value_type *)&function);
    rbx::signals::connection::disconnect(&this->standTouched.con);
  }
}


// Address: 0x1ca22c0 | Name: _ZN3RBX16FlagStandService17RegisterFlagStandEPNS_9FlagStandE
void __fastcall RBX::FlagStandService::RegisterFlagStand(RBX::FlagStandService *this, RBX::FlagStand *fs_0)
{
  std::__list_node_base<RBX::FlagStand *,void *> *v2; // rax
  std::__list_node_base<RBX::FlagStand *,void *>::__link_pointer prev; // rcx

  v2 = (std::__list_node_base<RBX::FlagStand *,void *> *)operator new(0x18u);
  v2[1].__prev_ = (std::__list_node_base<RBX::FlagStand *,void *>::__link_pointer)fs_0;
  v2->__next_ = &this->flagStands.__end_;
  prev = this->flagStands.__end_.__prev_;
  v2->__prev_ = prev;
  prev->__next_ = v2;
  this->flagStands.__end_.__prev_ = v2;
  ++this->flagStands.__size_alloc_.__value_;
}


// Address: 0x1ca2310 | Name: _ZN3RBX16FlagStandService19UnregisterFlagStandEPNS_9FlagStandE
void __fastcall RBX::FlagStandService::UnregisterFlagStand(RBX::FlagStandService *this, RBX::FlagStand *fs_0)
{
  std::list<RBX::FlagStand *>::value_type v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = fs_0;
  std::list<RBX::FlagStand *>::remove(&this->flagStands, &v2);
}


// Address: 0x1ca2330 | Name: _ZN3RBX9FlagStand9onSteppedEv
void __fastcall RBX::FlagStand::onStepped(RBX::FlagStand *this)
{
  RBX::Primitive *px; // r12
  RBX::RigidJoint *FirstRigid; // rax
  RBX::RigidJoint *NextRigid; // rbx
  RBX::Primitive *prim0; // rdi
  RBX::Instance *v6; // r15
  const RBX::Reflection::ClassDescriptor *v7; // r13
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Flag *v9; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Flag> v11; // xmm0
  boost::detail::sp_counted_base *v12; // rbx
  boost::shared_ptr<RBX::Flag> v13; // rax
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::Instance> v15; // rax
  boost::detail::sp_counted_base *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  RBX::Instance *parent; // rax
  RBX::FlagStand *v19; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::FlagStandService *v21; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Flag *v23; // rbx
  RBX::FlagStand *RandomEmptyStandForFlag; // rax
  boost::shared_ptr<RBX::Flag> v25; // [rsp+0h] [rbp-38h]

  px = this->primitive.px;
  FirstRigid = RBX::Primitive::getFirstRigid(px);
  if ( !FirstRigid )
  {
LABEL_8:
    v9 = (RBX::Flag *)this->watchingFlag.px;
    if ( !v9 )
      return;
    if ( RBX::Flag::getJoinedStand(v9) )
    {
      pi = this->watchingFlag.pn.pi_;
      v11 = 0;
      this->watchingFlag = 0;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          v11 = 0;
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(pi, 0.0);
            v11 = 0;
          }
        }
      }
      v12 = this->clonedReplacementFlag.pn.pi_;
      this->clonedReplacementFlag = v11;
      if ( !v12 )
        return;
      if ( _InterlockedSub(&v12->use_count_, 1u) )
        return;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( _InterlockedSub(&v12->weak_count_, 1u) )
        return;
    }
    else
    {
      if ( *((_QWORD *)this->watchingFlag.px + 11) )
        return;
      v17 = this->watchingFlag.pn.pi_;
      this->watchingFlag = 0;
      if ( v17 )
      {
        if ( !_InterlockedSub(&v17->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v19 = (RBX::FlagStand *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v19 = this;
      }
      descriptor = v19->descriptor;
      v21 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v19
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v21 = RBX::ServiceProvider::create<RBX::FlagStandService>((const RBX::ServiceProvider *)v19);
      }
      v23 = (RBX::Flag *)this->clonedReplacementFlag.px;
      RandomEmptyStandForFlag = RBX::FlagStandService::findRandomEmptyStandForFlag(v21, v23);
      if ( RandomEmptyStandForFlag )
        RBX::FlagStand::affixFlag(RandomEmptyStandForFlag, v23);
      v12 = this->clonedReplacementFlag.pn.pi_;
      this->clonedReplacementFlag = 0;
      if ( !v12 )
        return;
      if ( _InterlockedSub(&v12->use_count_, 1u) )
        return;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( _InterlockedSub(&v12->weak_count_, 1u) )
        return;
    }
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    return;
  }
  NextRigid = FirstRigid;
  while ( 1 )
  {
    prim0 = NextRigid->prim0;
    if ( prim0 == px )
      prim0 = NextRigid->prim1;
    v6 = RBX::PartInstance::fromPrimitive(prim0)->parent;
    if ( v6 )
    {
      v7 = v6->descriptor;
      v8 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364) )
        break;
    }
    NextRigid = RBX::Primitive::getNextRigid(px, NextRigid);
    if ( !NextRigid )
      goto LABEL_8;
  }
  if ( this->watchingFlag.px != v6 )
  {
    v13 = RBX::shared_from<RBX::Flag>((RBX::Flag *)v6);
    v14 = this->watchingFlag.pn.pi_;
    this->watchingFlag = v25;
    if ( v14 )
    {
      if ( !_InterlockedSub(&v14->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Instance *, boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base
         + 2))(
          v14,
          v6,
          v13.pn.pi_);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = RBX::Instance::clone(v6, RBX::CreatorRole::EngineCreator);
    this->clonedReplacementFlag.px = 0;
    v16 = this->clonedReplacementFlag.pn.pi_;
    this->clonedReplacementFlag.pn.pi_ = 0;
    if ( v16 )
    {
      if ( !_InterlockedSub(&v16->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Instance *, boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base
         + 2))(
          v16,
          v6,
          v15.pn.pi_);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
  }
}


// Address: 0x1ca26c0 | Name: _ZN3RBX9FlagStand13getJoinedFlagEv
RBX::Flag *__fastcall RBX::FlagStand::getJoinedFlag(RBX::FlagStand *this)
{
  RBX::Primitive *px; // r15
  RBX::RigidJoint *FirstRigid; // rax
  RBX::RigidJoint *NextRigid; // rbx
  RBX::Flag *v4; // r14
  RBX::Primitive *prim0; // rdi
  RBX::Instance *parent; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  px = this->primitive.px;
  FirstRigid = RBX::Primitive::getFirstRigid(px);
  if ( !FirstRigid )
    return 0;
  NextRigid = FirstRigid;
  v4 = 0;
  while ( 1 )
  {
    prim0 = NextRigid->prim0;
    if ( prim0 == px )
      prim0 = NextRigid->prim1;
    parent = RBX::PartInstance::fromPrimitive(prim0)->parent;
    if ( parent )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    NextRigid = RBX::Primitive::getNextRigid(px, NextRigid);
    if ( !NextRigid )
      return v4;
  }
  return (RBX::Flag *)parent;
}


// Address: 0x1ca2760 | Name: _ZN3RBX16FlagStandService27affixFlagToRandomEmptyStandEPNS_4FlagE
void __fastcall RBX::FlagStandService::affixFlagToRandomEmptyStand(RBX::FlagStandService *this, RBX::Flag *flag)
{
  RBX::FlagStand *RandomEmptyStandForFlag; // rax

  RandomEmptyStandForFlag = RBX::FlagStandService::findRandomEmptyStandForFlag(this, flag);
  if ( RandomEmptyStandForFlag )
    RBX::FlagStand::affixFlag(RandomEmptyStandForFlag, flag);
}


// Address: 0x1ca2780 | Name: _ZN3RBX9FlagStand20onEvent_standTouchedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::FlagStand::onEvent_standTouched(RBX::FlagStand *this, boost::shared_ptr<RBX::Instance> other)
{
  RBX::FlagStand *v2; // r14
  RBX::Instance *v3; // r15
  RBX::Flag ***px; // rax
  RBX::Flag **v5; // rbx
  RBX::Flag **v6; // r12
  RBX::Flag *v7; // r13
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Player *PlayerFromCharacter; // rax
  RBX::Player *v13; // r15
  unsigned __int64 v14; // rdx
  boost::detail::sp_counted_base *pi; // r15
  volatile signed __int32 *v16; // r15
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::FlagStandService *v19; // r15
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::FlagStand *RandomEmptyStandForFlag; // rax
  boost::shared_ptr<RBX::Instance> v22; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-48h] BYREF

  v2 = this;
  if ( RBX::Players::backendProcessing(this, 1) )
  {
    if ( other.px->_vptr$EventSource )
    {
      v3 = (RBX::Instance *)*((_QWORD *)other.px->_vptr$EventSource + 11);
      if ( RBX::Humanoid::modelIsCharacter(v3) )
      {
        px = (RBX::Flag ***)v3->children.object.px;
        if ( px )
        {
          v5 = *px;
          v6 = px[1];
          if ( *px != v6 )
          {
            while ( 1 )
            {
              v7 = *v5;
              if ( *v5 )
              {
                v8 = *((_QWORD *)v7 + 3);
                DescriptorPtr = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                  break;
              }
              v5 += 2;
              if ( v6 == v5 )
                return;
            }
            v10 = *((_QWORD *)v7 + 3);
            v11 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
            {
              PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(v3);
              if ( PlayerFromCharacter )
              {
                v13 = PlayerFromCharacter;
                if ( !*((_BYTE *)PlayerFromCharacter + 264)
                  && *((_DWORD *)PlayerFromCharacter + 59) == this->teamColor.number
                  && RBX::Flag::getTeamColor(v7).number != this->teamColor.number )
                {
                  RBX::shared_from<RBX::Player>(&v22, v13);
                  args = v22;
                  v22 = 0;
                  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                    &this->flagCapturedSignal,
                    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v14, &args));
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
                  v16 = (volatile signed __int32 *)v22.pn.pi_;
                  if ( v22.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                      if ( !_InterlockedSub(v16 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
                    }
                  }
                  for ( i = this->parent; i; i = i->parent )
                    v2 = (RBX::FlagStand *)i;
                  descriptor = v2->descriptor;
                  v19 = 0;
                  v20 = Class_getDescriptorPtr(0);
                  if ( v2
                    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364) )
                  {
                    v19 = RBX::ServiceProvider::create<RBX::FlagStandService>((const RBX::ServiceProvider *)v2);
                  }
                  RandomEmptyStandForFlag = RBX::FlagStandService::findRandomEmptyStandForFlag(v19, v7);
                  if ( RandomEmptyStandForFlag )
                    RBX::FlagStand::affixFlag(RandomEmptyStandForFlag, v7);
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1ca2a20 | Name: _ZN3RBX9FlagStand9affixFlagEPNS_4FlagE
void __fastcall RBX::FlagStand::affixFlag(RBX::FlagStand *this, RBX::Flag *flag)
{
  float v2; // xmm3_4
  RBX::Primitive *px; // r12
  RBX::RigidJoint *FirstRigid; // rax
  RBX::RigidJoint *NextRigid; // rbx
  RBX::Primitive *prim0; // rdi
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *Handle; // rax
  RBX::PVInstance *v12; // rbx
  __m128 v13; // xmm2
  __m128 v14; // xmm0
  _OWORD v15[2]; // [rsp+0h] [rbp-58h] BYREF
  int v16; // [rsp+20h] [rbp-38h]
  __m128i point[3]; // [rsp+24h] [rbp-34h] BYREF
  RBX::Vector3 v18; // 0:kr00_12.12

  px = this->primitive.px;
  FirstRigid = RBX::Primitive::getFirstRigid(px);
  if ( FirstRigid )
  {
    NextRigid = FirstRigid;
    while ( 1 )
    {
      prim0 = NextRigid->prim0;
      if ( prim0 == px )
        prim0 = NextRigid->prim1;
      parent = RBX::PartInstance::fromPrimitive(prim0)->parent;
      if ( parent )
      {
        descriptor = parent->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      NextRigid = RBX::Primitive::getNextRigid(px, NextRigid);
      if ( !NextRigid )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    RBX::Instance::setParentInternal((RBX::Instance *)flag, this->parent, 0);
    Handle = RBX::Tool::getHandle(flag);
    if ( Handle )
    {
      v12 = Handle;
      v15[0] = 0x3F800000u;
      v15[1] = 0x3F800000u;
      v16 = 1065353216;
      _mm_storel_ps((double *)point[0].m128i_i64, (__m128)0LL);
      point[0].m128i_i32[2] = 0;
      (*((void (__fastcall **)(RBX::PartInstance *, _OWORD *))Handle->_vptr$EventSource + 62))(Handle, v15);
      (*((void (__fastcall **)(_OWORD *, RBX::FlagStand *))this->_vptr$EventSource + 90))(v15, this);
      v13 = (__m128)_mm_loadl_epi64(point);
      v14 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
      v14.m128_f32[0] = v14.m128_f32[0] + 0.5;
      LODWORD(v18.x) = v13.m128_i32[0];
      LODWORD(v18.y) = v13.m128_i32[1];
      v18.z = v2;
      RBX::PVInstance::moveToPointAndJoin(
        v12,
        *(double *)_mm_shuffle_ps(_mm_shuffle_ps(v14, v13, 0), v13, 226).m128_u64,
        *(float *)&point[0].m128i_i32[2],
        v18);
      (*((void (__fastcall **)(RBX::PVInstance *, __int64))v12->_vptr$EventSource + 71))(v12, 2);
    }
  }
}


// Address: 0x1ca2b60 | Name: _ZN3RBX16FlagStandServiceC2Ev
void __fastcall RBX::FlagStandService::FlagStandService(RBX::FlagStandService *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2985B78;
  this->descriptor = Class_getDescriptorPtr(this);
  this->stepType = RBX::IStepped::StepType::StepType_Default;
  this->steppedConnection.con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))off_2982378;
  this->_vptr$IStepped = (int (**)(void))&off_29824C0;
  this->flagStands.__end_.__prev_ = &this->flagStands.__end_;
  this->flagStands.__end_.__next_ = &this->flagStands.__end_;
  this->flagStands.__size_alloc_.__value_ = 0;
  BYTE1(v1[2]) = 0;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, " FlagStandServic");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
  LOBYTE(v1[0]) = 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::FlagStandService *, void **))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2AAC630.getset.__ptr_.__value_,
    this,
    v1);
  if ( byte_2CE5418 )
    FLog::FastLog(byte_2CE5418, "FlagStandService created - %p", this);
}


// Address: 0x1ca2d40 | Name: _ZN3RBX16FlagStandServiceD2Ev
void __fastcall RBX::FlagStandService::~FlagStandService(RBX::FlagStandService *this)
{
  std::__list_node_base<RBX::FlagStand *,void *>::__link_pointer prev; // rax
  RBX::FlagStandService *next; // rdi
  std::__list_node_base<RBX::FlagStand *,void *> *v4; // rdx
  RBX::FlagStandService *px; // rbx
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2982378;
  this->_vptr$IStepped = (int (**)(void))&off_29824C0;
  if ( byte_2CE5418 )
    FLog::FastLog(byte_2CE5418, "FlagStandService destroyed - %p", this);
  if ( this->flagStands.__size_alloc_.__value_ )
  {
    prev = this->flagStands.__end_.__prev_;
    next = (RBX::FlagStandService *)this->flagStands.__end_.__next_;
    v4 = (std::__list_node_base<RBX::FlagStand *,void *> *)next->_vptr$EventSource;
    v4->__next_ = prev->__next_;
    prev->__next_->__prev_ = v4;
    this->flagStands.__size_alloc_.__value_ = 0;
    if ( next != (RBX::FlagStandService *)&this->flagStands )
    {
      do
      {
        px = (RBX::FlagStandService *)next->weak_this_.px;
        operator delete(next);
        next = px;
      }
      while ( px != (RBX::FlagStandService *)&this->flagStands );
    }
  }
  this->_vptr$IStepped = (int (**)(void))&off_288D438;
  rbx::signals::connection::disconnect(&this->steppedConnection.con);
  p = this->steppedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::Instance::~Instance(this);
}


// Address: 0x1ca2e70 | Name: _ZThn136_N3RBX16FlagStandServiceD1Ev
void __fastcall `non-virtual thunk to'RBX::FlagStandService::~FlagStandService(RBX::FlagStandService *this)
{
  RBX::FlagStandService::~FlagStandService((RBX::FlagStandService *)((char *)this - 136));
}


// Address: 0x1ca2e80 | Name: _ZN3RBX16FlagStandServiceD0Ev
void __fastcall RBX::FlagStandService::~FlagStandService(RBX::FlagStandService *this)
{
  RBX::FlagStandService::~FlagStandService(this);
  operator delete(this);
}


// Address: 0x1ca2ea0 | Name: _ZThn136_N3RBX16FlagStandServiceD0Ev
void __fastcall `non-virtual thunk to'RBX::FlagStandService::~FlagStandService(RBX::FlagStandService *this)
{
  RBX::FlagStandService::~FlagStandService((RBX::FlagStandService *)((char *)this - 136));
  operator delete((char *)this - 136);
}


// Address: 0x1ca2ec0 | Name: _ZN3RBX16FlagStandService9onSteppedERKNS_7SteppedE
void __fastcall RBX::FlagStandService::onStepped(RBX::FlagStandService *this, const RBX::Stepped *event)
{
  std::__list_node_base<RBX::FlagStand *,void *>::__link_pointer i; // rbx

  for ( i = this->flagStands.__end_.__next_; &this->flagStands != (std::list<RBX::FlagStand *> *)i; i = i->__next_ )
    RBX::FlagStand::onStepped((RBX::FlagStand *)i[1].__prev_);
}


// Address: 0x1ca2f00 | Name: _ZThn136_N3RBX16FlagStandService9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::FlagStandService::onStepped(
        RBX::FlagStandService *this,
        const RBX::Stepped *event)
{
  std::string *i; // rbx

  for ( i = this->xmlId.px;
        &this->descriptor != (const RBX::Reflection::ClassDescriptor **)i;
        i = (std::string *)*((_QWORD *)i + 1) )
  {
    RBX::FlagStand::onStepped(*((RBX::FlagStand **)i + 2));
  }
}


// Address: 0x1ca2f40 | Name: _ZN3RBX16FlagStandService27findRandomEmptyStandForFlagEPNS_4FlagE
RBX::FlagStand *__fastcall RBX::FlagStandService::findRandomEmptyStandForFlag(
        RBX::FlagStandService *this,
        RBX::Flag *f)
{
  RBX::FlagStandService *next; // r15
  std::list<RBX::FlagStand *> *p_flagStands; // r12
  std::__list_node_base<RBX::FlagStand *,void *>::__link_pointer v4; // r13
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::atomic_int_least32_t use_count; // ebp
  RBX::Primitive *v7; // rbx
  RBX::RigidJoint *i; // rax
  RBX::RigidJoint *v9; // rbp
  RBX::Primitive *prim0; // rdi
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::FlagStand *const *p_pn; // r15
  void *v15; // rdi
  uint32_t v16; // eax
  RBX::FlagStand *v17; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  void *v20; // [rsp+10h] [rbp-48h]
  RBX::Flag *v21; // [rsp+20h] [rbp-38h]

  v21 = f;
  if ( !this->flagStands.__size_alloc_.__value_ )
    return 0;
  *(_OWORD *)ptr = 0;
  v20 = 0;
  next = (RBX::FlagStandService *)this->flagStands.__end_.__next_;
  p_flagStands = &this->flagStands;
  if ( &this->flagStands == (std::list<RBX::FlagStand *> *)next )
    return 0;
  v4 = this->flagStands.__end_.__next_;
  do
  {
    pi = next->weak_this_.pn.pi_;
    use_count = pi[23].use_count_;
    if ( use_count == RBX::Flag::getTeamColor(v21).number )
    {
      v7 = *(RBX::Primitive **)&pi[14].use_count_;
      for ( i = RBX::Primitive::getFirstRigid(v7); ; i = RBX::Primitive::getNextRigid(v7, v9) )
      {
        v9 = i;
        if ( !i )
          break;
        prim0 = i->prim0;
        if ( prim0 == v7 )
          prim0 = i->prim1;
        parent = RBX::PartInstance::fromPrimitive(prim0)->parent;
        if ( parent )
        {
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            goto LABEL_15;
        }
      }
      p_pn = (RBX::FlagStand *const *)&next->weak_this_.pn;
      if ( ptr[1] == v20 )
      {
        std::vector<RBX::FlagStand *>::__push_back_slow_path<RBX::FlagStand * const&>(
          (std::vector<RBX::FlagStand *> *)ptr,
          p_pn);
      }
      else
      {
        *(_QWORD *)ptr[1] = *p_pn;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
LABEL_15:
    v4 = v4->__next_;
    next = (RBX::FlagStandService *)v4;
  }
  while ( p_flagStands != (std::list<RBX::FlagStand *> *)v4 );
  v15 = ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    v16 = RBX::globalRand();
    v15 = ptr[0];
    v17 = (RBX::FlagStand *)*((_QWORD *)ptr[0] + (int)(v16 % (unsigned __int64)(((char *)ptr[1] - (char *)ptr[0]) >> 3)));
    if ( !ptr[0] )
      return v17;
    goto LABEL_21;
  }
  v17 = 0;
  if ( ptr[1] )
  {
LABEL_21:
    ptr[1] = v15;
    operator delete(v15);
  }
  return v17;
}


// Address: 0x1ca30e0 | Name: _ZN3RBX16FlagStandService17FindStandWithFlagEPNS_4FlagE
RBX::FlagStand *__fastcall RBX::FlagStandService::FindStandWithFlag(RBX::FlagStandService *this, RBX::Flag *f)
{
  std::__list_node_base<RBX::FlagStand *,void *>::__link_pointer next; // rbp
  std::list<RBX::FlagStand *> *p_flagStands; // r12
  RBX::Primitive *v4; // r13
  RBX::RigidJoint *FirstRigid; // rax
  RBX::RigidJoint *NextRigid; // rbx
  RBX::Primitive *prim0; // rdi
  RBX::Instance *parent; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !this->flagStands.__size_alloc_.__value_ )
    return 0;
  next = this->flagStands.__end_.__next_;
  p_flagStands = &this->flagStands;
  if ( &this->flagStands == (std::list<RBX::FlagStand *> *)next )
    return 0;
  while ( 1 )
  {
    v4 = (RBX::Primitive *)next[1].__prev_[14].__next_;
    FirstRigid = RBX::Primitive::getFirstRigid(v4);
    if ( FirstRigid )
    {
      NextRigid = FirstRigid;
      while ( 1 )
      {
        prim0 = NextRigid->prim0;
        if ( prim0 == v4 )
          prim0 = NextRigid->prim1;
        parent = RBX::PartInstance::fromPrimitive(prim0)->parent;
        if ( parent )
        {
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        NextRigid = RBX::Primitive::getNextRigid(v4, NextRigid);
        if ( !NextRigid )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      parent = 0;
    }
    if ( parent == (RBX::Instance *)f )
      return (RBX::FlagStand *)next[1].__prev_;
    next = next->__next_;
    if ( p_flagStands == (std::list<RBX::FlagStand *> *)next )
      return 0;
  }
}


// Address: 0x1ca31d0 | Name: _Z22Class_getDescriptorPtrPN3RBX9FlagStandE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FlagStand *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9EB20;
  if ( !qword_2A9EB20 )
  {
    if ( !(_BYTE)byte_2A9EE68 )
    {
      if ( __cxa_guard_acquire(&byte_2A9EE68) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9EB28,
          DescriptorPtr,
          "FlagStand",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9EE60._vptr$ICreator = (int (**)(void))&off_2983E98;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9EB30, &stru_2A9EE60);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::FlagStand,true>::~ClassRegistrar,
          &unk_2A9EB28,
          &dso_handle);
        __cxa_guard_release(&byte_2A9EE68);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9EB28;
    qword_2A9EB20 = (RBX::Reflection::ClassDescriptor *)&unk_2A9EB28;
  }
  return result;
}


// Address: 0x1ca3330 | Name: _Z16Class_getNamePtrPN3RBX9FlagStandE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FlagStand *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9EE70;
  if ( !qword_2A9EE70 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9EE70 = (RBX::FlagStand *)result;
  }
  return result;
}


// Address: 0x1ca3360 | Name: _Z22Class_getDescriptorPtrPN3RBX16FlagStandServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FlagStandService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A9EE80;
  if ( !qword_2A9EE80 )
  {
    if ( !(_BYTE)byte_2A9F1C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A9F1C0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9EE88,
          v2,
          "FlagStandService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::FlagStandService,false>::~ClassRegistrar,
          &unk_2A9EE88,
          &dso_handle);
        __cxa_guard_release(&byte_2A9F1C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9EE88;
    qword_2A9EE80 = (RBX::Reflection::ClassDescriptor *)&unk_2A9EE88;
  }
  return result;
}


// Address: 0x1ca3450 | Name: _Z16Class_getNamePtrPN3RBX16FlagStandServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FlagStandService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A9F1C8;
  if ( !qword_2A9F1C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9F1C8 = result;
  }
  return result;
}


// Address: 0x1ca4970 | Name: _GLOBAL__sub_I_FlagStand.cpp
void __cdecl GLOBAL__sub_I_FlagStand_cpp()
{
  RBX::FlagStand *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  __int64 v4; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v6; // [rsp+30h] [rbp-28h] BYREF

  qword_2A9EAA8 = (__int64)boost::system::generic_category();
  qword_2A9EAB0 = (__int64)boost::system::generic_category();
  qword_2A9EAB8 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2985A28;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::FlagStand::getTeamColor;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::FlagStand::setTeamColor;
  v6.isDeprecated = 0;
  v6.preferred = 0;
  v6.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v6.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v6);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9EAC0,
    DescriptorPtr,
    v3,
    "TeamColor",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A9EAC0._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A9EB10 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A9EAC0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9EAC0._vptr$Descriptor + 3))(&stru_2A9EAC0) )
    *((_BYTE *)&stru_2A9EAC0.security + 4) &= 0xF3u;
  stru_2A9EAC0._vptr$Descriptor = (int (**)(void))&off_2985970;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A9EAC0,
    &dso_handle);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::EventDesc<RBX::FlagStand,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::FlagStand::*>::EventDesc(
    (RBX::FlagStand *)&unk_2867E00,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[20].bitLength,
    "FlagCaptured",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::None,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v6.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867E00, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::FlagStand>)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::FlagStandService>)(&autoClassRegistrar_2);
}


