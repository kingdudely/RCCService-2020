// Address: 0x1ace560 | Name: _ZNK3RBX13SpawnLocation12getTeamColorEv
RBX::BrickColor __fastcall RBX::SpawnLocation::getTeamColor(const RBX::SpawnLocation *this)
{
  return (RBX::BrickColor)this->teamColor.number;
}


// Address: 0x1ace590 | Name: _ZN3RBX13SpawnLocation10setEnabledEb
void __fastcall RBX::SpawnLocation::setEnabled(RBX::SpawnLocation *this, bool value)
{
  if ( value != this->enabled )
  {
    this->enabled = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A79F90);
    RBX::SpawnLocation::updateSpawnerTouched(this);
  }
}


// Address: 0x1ace5c0 | Name: _ZN3RBX13SpawnLocationC2Ev
void __fastcall RBX::SpawnLocation::SpawnLocation(RBX::SpawnLocation *this, void **vtt)
{
  int (**v2)(void); // rax
  _QWORD *v3; // rax
  char v4; // [rsp+0h] [rbp-38h] BYREF
  char v5[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::BasicPartInstance::BasicPartInstance(this, vtt + 2);
  v2 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v2;
  *(_QWORD *)((char *)*(v2 - 3) + (_QWORD)this) = vtt[23];
  *(_QWORD *)this->gap80 = &off_294A5C8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_294A608;
  *(_QWORD *)&this->displayOrder = vtt[24];
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[25];
  *(_QWORD *)this->gap80 = &off_2948570;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29485B0;
  *(_QWORD *)&this->displayOrder = vtt[26];
  this->teamColor.number = RBX::BrickColor::Number::brick_194;
  this->enabled = 1;
  this->spawnerTouched.con.weak_slot.p_ = 0;
  *(_WORD *)&this->neutral = 1;
  this->forcefieldDuration = 10;
  ptr = 0;
  v4 = 26;
  strcpy(v5, "SpawnLocation");
  v5[14] = 0;
  (*((void (__fastcall **)(RBX::SpawnLocation *, char *))this->_vptr$EventSource + 14))(this, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ace760 | Name: _ZN3RBX13SpawnLocationC1Ev
void __fastcall RBX::SpawnLocation::SpawnLocation(RBX::SpawnLocation *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::BasicPartInstance::BasicPartInstance(this, &off_2948670);
  this->_vptr$EventSource = (int (**)(void))&off_2948898;
  *(_QWORD *)this->gap80 = &off_294A5C8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_294A608;
  *(_QWORD *)&this->displayOrder = &off_2948BC8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2948258;
  *(_QWORD *)this->gap80 = &off_2948570;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29485B0;
  *(_QWORD *)&this->displayOrder = &off_2948618;
  this->teamColor.number = RBX::BrickColor::Number::brick_194;
  this->enabled = 1;
  this->spawnerTouched.con.weak_slot.p_ = 0;
  *(_WORD *)&this->neutral = 1;
  this->forcefieldDuration = 10;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "SpawnLocation");
  v2[14] = 0;
  RBX::PartInstance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ace8f0 | Name: _ZN3RBX13SpawnLocationD2Ev
void __fastcall RBX::SpawnLocation::~SpawnLocation(RBX::SpawnLocation *this, void **vtt)
{
  _QWORD *v3; // rax
  rbx::signals::slot_base *p; // rdi

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[25];
  *(_QWORD *)this->gap80 = &off_2948570;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29485B0;
  *(_QWORD *)&this->displayOrder = vtt[26];
  rbx::signals::connection::disconnect(&this->spawnerTouched.con);
  p = this->spawnerTouched.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::BasicPartInstance::~BasicPartInstance(this, vtt + 2);
}


// Address: 0x1ace990 | Name: _ZN3RBX13SpawnLocationD1Ev
void __fastcall RBX::SpawnLocation::~SpawnLocation(RBX::SpawnLocation *this)
{
  RBX::SpawnLocation::~SpawnLocation(this, &off_2948660);
}


// Address: 0x1ace9a0 | Name: _ZTv0_n32_N3RBX13SpawnLocationD1Ev
void __fastcall `virtual thunk to'RBX::SpawnLocation::~SpawnLocation(RBX::SpawnLocation *this)
{
  RBX::SpawnLocation::~SpawnLocation(
    (RBX::SpawnLocation *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_2948660);
}


// Address: 0x1ace9c0 | Name: _ZThn200_N3RBX13SpawnLocationD1Ev
void __fastcall `non-virtual thunk to'RBX::SpawnLocation::~SpawnLocation(RBX::SpawnLocation *this)
{
  RBX::SpawnLocation::~SpawnLocation((RBX::SpawnLocation *)((char *)this - 200), &off_2948660);
}


// Address: 0x1ace9e0 | Name: _ZN3RBX13SpawnLocationD0Ev
void __fastcall RBX::SpawnLocation::~SpawnLocation(RBX::SpawnLocation *this)
{
  RBX::SpawnLocation::~SpawnLocation(this, &off_2948660);
  operator delete(this);
}


// Address: 0x1acea00 | Name: _ZTv0_n32_N3RBX13SpawnLocationD0Ev
void __fastcall `virtual thunk to'RBX::SpawnLocation::~SpawnLocation(RBX::SpawnLocation *this)
{
  RBX::SpawnLocation *v1; // rbx

  v1 = (RBX::SpawnLocation *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::SpawnLocation::~SpawnLocation(v1, &off_2948660);
  operator delete(v1);
}


// Address: 0x1acea30 | Name: _ZThn200_N3RBX13SpawnLocationD0Ev
void __fastcall `non-virtual thunk to'RBX::SpawnLocation::~SpawnLocation(RBX::SpawnLocation *this)
{
  RBX::SpawnLocation::~SpawnLocation((RBX::SpawnLocation *)((char *)this - 200), &off_2948660);
  operator delete((char *)this - 200);
}


// Address: 0x1acea60 | Name: _ZN3RBX13SpawnLocation22onEvent_spawnerTouchedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::SpawnLocation::onEvent_spawnerTouched(
        RBX::SpawnLocation *this,
        boost::shared_ptr<RBX::Instance> other)
{
  int (**v2)(void); // rax
  RBX::Instance *v3; // r14
  RBX::BrickColor *PlayerFromCharacter; // rax
  RBX::Player *v5; // r14

  if ( RBX::Players::backendProcessing(this, 1) )
  {
    v2 = other.px->_vptr$EventSource;
    if ( other.px->_vptr$EventSource )
    {
      v3 = (RBX::Instance *)v2[11];
      if ( v3 )
      {
        if ( RBX::Humanoid::modelIsCharacter((RBX::Instance *)v2[11]) )
        {
          PlayerFromCharacter = (RBX::BrickColor *)RBX::Players::getPlayerFromCharacter(v3);
          if ( PlayerFromCharacter )
          {
            v5 = (RBX::Player *)PlayerFromCharacter;
            RBX::Player::setTeamColor(PlayerFromCharacter, this->teamColor);
            RBX::Player::setNeutral(v5, this->neutral);
          }
        }
      }
    }
  }
}


// Address: 0x1aceae0 | Name: _ZN3RBX13SpawnLocation20updateSpawnerTouchedEv
void __fastcall RBX::SpawnLocation::updateSpawnerTouched(RBX::SpawnLocation *this)
{
  RBX::OnDemandInstance *v1; // r12
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void *v3; // rdi
  void *ptr; // [rsp+0h] [rbp-78h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 inner; // [rsp+8h] [rbp-70h] BYREF
  RBX::PartInstance::TouchedSignal::TouchedSlot function; // [rsp+28h] [rbp-50h] BYREF

  if ( this->allowTeamChangeOnTouch && !RBX::Network::Client::clientIsPresent(this, 0) && this->enabled )
  {
    if ( !rbx::signals::connection::connected(&this->spawnerTouched.con) )
    {
      v1 = RBX::Instance::onDemandWrite(this);
      inner.functor.obj_ptr = this;
      inner.vtable = (boost::detail::function::vtable_base *)((char *)off_294A1A8 + 1);
      RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(&function, &inner, *((RBX::PartInstance **)v1 + 34));
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::PartInstance::TouchedSignal::TouchedSlot>(
        (rbx::signals::slot_with_functor<RBX::PartInstance::TouchedSignal::TouchedSlot,boost::shared_ptr<RBX::Instance> > **)&ptr,
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v1 + 33,
        &function);
      RBX::PartInstance::TouchedSignal::TouchedSlot::~TouchedSlot(&function);
      if ( inner.vtable )
      {
        if ( ((__int64)inner.vtable & 1) == 0 )
        {
          v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)inner.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v2 )
            v2(&inner.functor, &inner.functor, 2);
        }
        inner.vtable = 0;
      }
      if ( rbx::signals::connection::operator!=(&this->spawnerTouched.con, (const rbx::signals::connection *)&ptr) )
      {
        rbx::signals::connection::disconnect(&this->spawnerTouched.con);
        rbx::signals::connection::operator=(&this->spawnerTouched.con, (const rbx::signals::connection *)&ptr);
      }
      v3 = ptr;
      if ( ptr )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
          operator delete(v3);
      }
    }
  }
  else if ( rbx::signals::connection::connected(&this->spawnerTouched.con) )
  {
    rbx::signals::connection::disconnect(&this->spawnerTouched.con);
  }
}


// Address: 0x1acecb0 | Name: _ZN3RBX13SpawnLocation17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::SpawnLocation::onAncestorChanged(RBX::SpawnLocation *this, const RBX::AncestorChanged *event)
{
  RBX::SpawnLocation *v2; // rax
  RBX::Instance *parent; // rax
  RBX::SpawnLocation *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  RBX::Instance *v8; // rax
  RBX::SpawnLocation *v9; // rbx
  const RBX::Reflection::ClassDescriptor *v10; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v11; // r13
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::SpawnLocation *v13; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v14; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v15; // rcx
  std::list<RBX::SpawnLocation *>::value_type v16; // [rsp+0h] [rbp-38h] BYREF

  v16 = v2;
  RBX::PartInstance::onAncestorChanged(this, event);
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v4 = (RBX::SpawnLocation *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v4 = this;
    }
    descriptor = v4->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::SpawnerService>((const RBX::ServiceProvider *)v4)->px;
      if ( px )
      {
        v16 = this;
        std::list<RBX::SpawnLocation *>::remove(
          (std::list<RBX::SpawnLocation *> *)&px[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          &v16);
        v8 = this->parent;
        if ( v8 )
        {
          do
          {
            v9 = (RBX::SpawnLocation *)v8;
            v8 = v8->parent;
          }
          while ( v8 );
        }
        else
        {
          v9 = this;
        }
        v10 = v9->descriptor;
        v11 = 0;
        v12 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                                  + 364) )
          v11 = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v9)->px;
        v13 = this;
        while ( 1 )
        {
          v13 = (RBX::SpawnLocation *)v13->parent;
          if ( v13 == v11 )
            break;
          if ( !v13 )
            return;
        }
        v14 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)operator new(0x18u);
        v14->weak_this_.pn.pi_ = (boost::detail::sp_counted_base *)this;
        v14->weak_this_.px = (boost::shared_ptr<RBX::Instance>::element_type *)((char *)px + 136);
        v15 = px[1].weak_this_.px;
        v14->_vptr$EventSource = (int (**)(void))v15;
        v15->weak_this_.px = v14;
        px[1].weak_this_.px = v14;
        ++px[1].descriptor;
      }
    }
  }
}


// Address: 0x1acee10 | Name: _ZN3RBX14SpawnerService17UnregisterSpawnerEPNS_13SpawnLocationE
void __fastcall RBX::SpawnerService::UnregisterSpawner(RBX::SpawnerService *this, RBX::SpawnLocation *s)
{
  std::list<RBX::SpawnLocation *>::value_type v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = s;
  std::list<RBX::SpawnLocation *>::remove(&this->spawners, &v2);
}


// Address: 0x1acee30 | Name: _ZN3RBX14SpawnerService15RegisterSpawnerEPNS_13SpawnLocationE
void __fastcall RBX::SpawnerService::RegisterSpawner(RBX::SpawnerService *this, RBX::SpawnLocation *s)
{
  std::__list_node_base<RBX::SpawnLocation *,void *> *v2; // rax
  std::__list_node_base<RBX::SpawnLocation *,void *>::__link_pointer prev; // rcx

  v2 = (std::__list_node_base<RBX::SpawnLocation *,void *> *)operator new(0x18u);
  v2[1].__prev_ = (std::__list_node_base<RBX::SpawnLocation *,void *>::__link_pointer)s;
  v2->__next_ = &this->spawners.__end_;
  prev = this->spawners.__end_.__prev_;
  v2->__prev_ = prev;
  prev->__next_ = v2;
  this->spawners.__end_.__prev_ = v2;
  ++this->spawners.__size_alloc_.__value_;
}


// Address: 0x1acee80 | Name: _ZN3RBX13SpawnLocation17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::SpawnLocation::onServiceProvider(
        RBX::SpawnLocation *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::SpawnLocation *v3; // rax
  RBX::SpawnerService *v6; // r15
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::SpawnLocation *parent; // rcx
  std::list<RBX::SpawnLocation *> *v9; // rdi
  std::__list_node_base<RBX::SpawnLocation *,void *> *v10; // rax
  std::__list_node_base<RBX::SpawnLocation *,void *>::__link_pointer prev; // rcx
  std::list<RBX::SpawnLocation *>::value_type v12; // [rsp+0h] [rbp-28h] BYREF

  v12 = v3;
  RBX::PartInstance::onServiceProvider(this, oldProvider, newProvider);
  if ( !newProvider )
  {
LABEL_5:
    if ( !oldProvider )
      goto LABEL_7;
LABEL_6:
    v9 = (std::list<RBX::SpawnLocation *> *)&RBX::ServiceProvider::refByClass<RBX::SpawnerService>(oldProvider)->px[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
    v12 = this;
    std::list<RBX::SpawnLocation *>::remove(v9, &v12);
    goto LABEL_7;
  }
  v6 = RBX::ServiceProvider::create<RBX::SpawnerService>(newProvider);
  px = RBX::ServiceProvider::refByClass<RBX::Workspace>(newProvider)->px;
  parent = this;
  while ( 1 )
  {
    parent = (RBX::SpawnLocation *)parent->parent;
    if ( parent == px )
      break;
    if ( !parent )
      goto LABEL_5;
  }
  v10 = (std::__list_node_base<RBX::SpawnLocation *,void *> *)operator new(0x18u);
  v10[1].__prev_ = (std::__list_node_base<RBX::SpawnLocation *,void *>::__link_pointer)this;
  v10->__next_ = &v6->spawners.__end_;
  prev = v6->spawners.__end_.__prev_;
  v10->__prev_ = prev;
  prev->__next_ = v10;
  v6->spawners.__end_.__prev_ = v10;
  ++v6->spawners.__size_alloc_.__value_;
  if ( oldProvider )
    goto LABEL_6;
LABEL_7:
  RBX::SpawnLocation::updateSpawnerTouched(this);
}


// Address: 0x1acef50 | Name: _ZN3RBX14SpawnerServiceC2Ev
void __fastcall RBX::SpawnerService::SpawnerService(RBX::SpawnerService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_294BFF8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2948748;
  this->spawners.__end_.__prev_ = &this->spawners.__end_;
  this->spawners.__end_.__next_ = &this->spawners.__end_;
  this->spawners.__size_alloc_.__value_ = 0;
  this->hasDefaultSpawnLocation = 0;
  *(_QWORD *)&this->defaultSpawnLocation.x = 0;
  this->defaultSpawnLocation.z = 0.0;
  ptr = 0;
  v1 = 28;
  strcpy(v2, "SpawnerService");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  v1 = 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::SpawnerService *, char *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2AAC630.getset.__ptr_.__value_,
    this,
    &v1);
}


// Address: 0x1acf0d0 | Name: _ZN3RBX14SpawnerServiceD2Ev
void __fastcall RBX::SpawnerService::~SpawnerService(RBX::SpawnerService *this)
{
  std::list<RBX::SpawnLocation *> *p_spawners; // r15
  std::__list_node_base<RBX::SpawnLocation *,void *>::__link_pointer prev; // rax
  RBX::SpawnerService *next; // rdi
  std::__list_node_base<RBX::SpawnLocation *,void *> *v5; // rdx
  RBX::SpawnerService *px; // rbx

  this->_vptr$EventSource = (int (**)(void))off_2948748;
  if ( this->spawners.__size_alloc_.__value_ )
  {
    p_spawners = &this->spawners;
    prev = this->spawners.__end_.__prev_;
    next = (RBX::SpawnerService *)this->spawners.__end_.__next_;
    v5 = (std::__list_node_base<RBX::SpawnLocation *,void *> *)next->_vptr$EventSource;
    v5->__next_ = prev->__next_;
    prev->__next_->__prev_ = v5;
    this->spawners.__size_alloc_.__value_ = 0;
    if ( next != (RBX::SpawnerService *)&this->spawners )
    {
      do
      {
        px = (RBX::SpawnerService *)next->weak_this_.px;
        operator delete(next);
        next = px;
      }
      while ( px != (RBX::SpawnerService *)p_spawners );
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1acf150 | Name: _ZN3RBX14SpawnerServiceD0Ev
void __fastcall RBX::SpawnerService::~SpawnerService(RBX::SpawnerService *this)
{
  std::list<RBX::SpawnLocation *> *p_spawners; // r15
  std::__list_node_base<RBX::SpawnLocation *,void *>::__link_pointer prev; // rax
  RBX::SpawnerService *next; // rdi
  std::__list_node_base<RBX::SpawnLocation *,void *> *v5; // rdx
  RBX::SpawnerService *px; // rbx

  this->_vptr$EventSource = (int (**)(void))off_2948748;
  if ( this->spawners.__size_alloc_.__value_ )
  {
    p_spawners = &this->spawners;
    prev = this->spawners.__end_.__prev_;
    next = (RBX::SpawnerService *)this->spawners.__end_.__next_;
    v5 = (std::__list_node_base<RBX::SpawnLocation *,void *> *)next->_vptr$EventSource;
    v5->__next_ = prev->__next_;
    prev->__next_->__prev_ = v5;
    this->spawners.__size_alloc_.__value_ = 0;
    if ( next != (RBX::SpawnerService *)&this->spawners )
    {
      do
      {
        px = (RBX::SpawnerService *)next->weak_this_.px;
        operator delete(next);
        next = px;
      }
      while ( px != (RBX::SpawnerService *)p_spawners );
    }
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1acf1e0 | Name: _ZN3RBX14SpawnerService13ClearContentsEv
void __fastcall RBX::SpawnerService::ClearContents(RBX::SpawnerService *this)
{
  std::__list_node_base<RBX::SpawnLocation *,void *>::__link_pointer prev; // rcx
  RBX::SpawnerService *next; // rdi
  std::__list_node_base<RBX::SpawnLocation *,void *> *v4; // rsi
  std::list<RBX::SpawnLocation *> *p_spawners; // r14
  RBX::SpawnerService *px; // rbx

  if ( this->spawners.__size_alloc_.__value_ )
  {
    prev = this->spawners.__end_.__prev_;
    next = (RBX::SpawnerService *)this->spawners.__end_.__next_;
    v4 = (std::__list_node_base<RBX::SpawnLocation *,void *> *)next->_vptr$EventSource;
    v4->__next_ = prev->__next_;
    prev->__next_->__prev_ = v4;
    this->spawners.__size_alloc_.__value_ = 0;
    p_spawners = &this->spawners;
    if ( next != (RBX::SpawnerService *)&this->spawners )
    {
      do
      {
        px = (RBX::SpawnerService *)next->weak_this_.px;
        operator delete(next);
        next = px;
      }
      while ( px != (RBX::SpawnerService *)p_spawners );
    }
  }
}


// Address: 0x1acf250 | Name: _ZN3RBX14SpawnerService16GetSpawnLocationEPNS_6PlayerENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
__int64 __fastcall RBX::SpawnerService::GetSpawnLocation(
        const RBX::ServiceProvider *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // r15
  unsigned __int64 v9; // rax
  const RBX::ServiceProvider *v10; // rax
  const RBX::ServiceProvider *v11; // rbx
  __int64 v12; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v15; // rcx
  _QWORD *v16; // r13
  RBX::SpawnLocation *const *v17; // rsi
  RBX::SpawnLocation *const *v18; // rbx
  __int64 v19; // rax
  RBX::SpawnLocation *const *v20; // rsi
  _QWORD *v21; // rcx
  unsigned __int64 v22; // r8
  unsigned __int8 *v23; // rax
  size_t v24; // r12
  _BYTE *v25; // r9
  unsigned __int64 v26; // rbp
  __int64 v27; // r14
  unsigned __int8 *v28; // rax
  unsigned __int64 v29; // rsi
  _BYTE *v30; // rsi
  const void *v31; // rdi
  __int64 v32; // rdi
  unsigned __int64 v33; // rbx
  _BYTE *v34; // r15
  int v35; // eax
  uint32_t v36; // eax
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v39; // [rsp+10h] [rbp-58h]
  unsigned __int8 *v40; // [rsp+20h] [rbp-48h]
  void **v41; // [rsp+28h] [rbp-40h]
  __int64 v42; // [rsp+30h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v39 = 0;
  v5 = *(volatile signed __int32 **)(a2 + 288);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = *(_QWORD *)(a2 + 280);
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        if ( v8 )
        {
          v9 = *a3;
          if ( (v9 & 1) != 0 )
          {
            if ( *((_QWORD *)a3 + 1) )
              break;
          }
          else if ( v9 >> 1 )
          {
            break;
          }
          if ( *(_BYTE *)(v8 + 344) )
          {
            if ( !a1 )
              break;
          }
          else if ( !a1 || *(_DWORD *)(a2 + 236) != *(_DWORD *)(v8 + 328) )
          {
            break;
          }
          v10 = (const RBX::ServiceProvider *)*((_QWORD *)a1 + 11);
          if ( v10 )
          {
            do
            {
              v11 = v10;
              v10 = (const RBX::ServiceProvider *)*((_QWORD *)v10 + 11);
            }
            while ( v10 );
          }
          else
          {
            v11 = a1;
          }
          v12 = *((_QWORD *)v11 + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v11)->px;
            if ( px )
            {
              v15 = (boost::shared_ptr<RBX::Instance>::element_type *)v8;
              while ( 1 )
              {
                v15 = v15->parent;
                if ( v15 == px )
                  break;
                if ( !v15 )
                  goto LABEL_31;
              }
              if ( *(_BYTE *)(v8 + 332) )
              {
                v16 = ptr[0];
                if ( ptr[0] )
                  goto LABEL_75;
                return v8;
              }
            }
          }
        }
        break;
      }
    }
  }
LABEL_31:
  v17 = (RBX::SpawnLocation *const *)*((_QWORD *)a1 + 18);
  if ( (RBX::SpawnLocation *const *)((char *)a1 + 136) != v17 )
  {
    v18 = (RBX::SpawnLocation *const *)*((_QWORD *)a1 + 18);
    while ( 1 )
    {
      v19 = *((_QWORD *)v17 + 2);
      if ( *(_BYTE *)(v19 + 332) )
      {
        v20 = v17 + 2;
        if ( *(_BYTE *)(v19 + 344) )
        {
          v21 = ptr[1];
          if ( ptr[1] == v39 )
            goto LABEL_40;
        }
        else
        {
          if ( *(_BYTE *)(a2 + 264) || *(_DWORD *)(a2 + 236) != *(_DWORD *)(v19 + 328) )
            goto LABEL_41;
          v21 = ptr[1];
          if ( ptr[1] == v39 )
          {
LABEL_40:
            std::vector<RBX::SpawnLocation *>::__push_back_slow_path<RBX::SpawnLocation * const&>(
              (std::vector<RBX::SpawnLocation *> *)ptr,
              v20);
            goto LABEL_41;
          }
        }
        *v21 = v19;
        ptr[1] = (char *)ptr[1] + 8;
      }
LABEL_41:
      v18 = (RBX::SpawnLocation *const *)*((_QWORD *)v18 + 1);
      v17 = v18;
      if ( (RBX::SpawnLocation *const *)((char *)a1 + 136) == v18 )
      {
        v41 = &ptr[1];
        goto LABEL_44;
      }
    }
  }
  v41 = &ptr[1];
LABEL_44:
  v16 = ptr[0];
  if ( ptr[0] == ptr[1] )
  {
    v8 = 0;
    if ( ptr[0] )
      goto LABEL_75;
    return v8;
  }
  v22 = *a3;
  v40 = a3;
  if ( (v22 & 1) != 0 )
  {
    if ( !*((_QWORD *)a3 + 1) )
    {
LABEL_73:
      v36 = RBX::globalRand();
      v16 = ptr[0];
      v8 = *((_QWORD *)ptr[0] + v36
                              % (unsigned __int64)((signed __int64)((__int64)*v41 - (unsigned __int64)ptr[0]) >> 3));
      goto LABEL_74;
    }
  }
  else if ( !(v22 >> 1) )
  {
    goto LABEL_73;
  }
  if ( ptr[1] == ptr[0] )
    goto LABEL_73;
  if ( (v22 & 1) != 0 )
  {
    v23 = v40;
    v24 = *((_QWORD *)v40 + 1);
  }
  else
  {
    v24 = (unsigned __int8)v22 >> 1;
    v23 = v40;
  }
  v25 = v23 + 1;
  v26 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
  v27 = 0;
  while ( 1 )
  {
    v8 = v16[v27];
    v28 = *(unsigned __int8 **)(v8 + 64);
    v29 = (unsigned __int64)*v28 >> 1;
    if ( (*v28 & 1) != 0 )
      v29 = *((_QWORD *)v28 + 1);
    if ( v29 != v24 )
      goto LABEL_70;
    v30 = v25;
    if ( (v22 & 1) != 0 )
      v30 = (_BYTE *)*((_QWORD *)v40 + 2);
    if ( (*v28 & 1) != 0 )
      break;
    if ( !v24 )
      goto LABEL_72;
    v32 = 0;
    while ( v28[v32 + 1] == v30[v32] )
    {
      if ( (unsigned __int64)*v28 >> 1 == ++v32 )
        goto LABEL_72;
    }
LABEL_70:
    if ( ++v27 >= v26 )
      goto LABEL_73;
  }
  v31 = (const void *)*((_QWORD *)v28 + 2);
  if ( v24 )
  {
    v33 = v22;
    v42 = v16[v27];
    v34 = v25;
    v35 = memcmp(v31, v30, v24);
    v25 = v34;
    v8 = v42;
    v22 = v33;
    if ( v35 )
      goto LABEL_70;
  }
LABEL_72:
  if ( !v8 )
    goto LABEL_73;
LABEL_74:
  if ( v16 )
  {
LABEL_75:
    ptr[1] = v16;
    operator delete(v16);
  }
  return v8;
}


// Address: 0x1acf620 | Name: _ZN3RBX14SpawnerService11SpawnPlayerEN5boost10shared_ptrINS_13ModelInstanceEEEPNS_6PlayerENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
__int64 __fastcall RBX::SpawnerService::SpawnPlayer(const RBX::ServiceProvider *a1, __int64 a2, __int64 a3, __int64 a4)
{
  const RBX::ServiceProvider *v6; // rax
  const RBX::ServiceProvider *v7; // rbx
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // r14
  __int64 SpawnLocation; // rbx
  boost::detail::sp_counted_base *v12; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // ecx
  std::runtime_error *exception; // rbx
  RBX::CoordinateFrame location; // [rsp+0h] [rbp-C8h]
  unsigned __int8 v20[16]; // [rsp+38h] [rbp-90h] BYREF
  void *ptr; // [rsp+48h] [rbp-80h]
  boost::shared_ptr<RBX::ModelInstance> model; // [rsp+50h] [rbp-78h] BYREF
  RBX::CoordinateFrame v23; // [rsp+60h] [rbp-68h]

  if ( !a1 )
    goto LABEL_19;
  v6 = (const RBX::ServiceProvider *)*((_QWORD *)a1 + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (const RBX::ServiceProvider *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = a1;
  }
  v8 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v7)->px) == 0 )
  {
LABEL_19:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "SpawnPlayer couroldn't get the workspace");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v20, a4);
  SpawnLocation = RBX::SpawnerService::GetSpawnLocation(a1, a3, v20);
  if ( (v20[0] & 1) != 0 )
    operator delete(ptr);
  if ( SpawnLocation )
  {
    model.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)a2;
    v12 = *(boost::detail::sp_counted_base **)(a2 + 8);
    model.pn.pi_ = v12;
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)SpawnLocation);
    v14 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v15 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&v23.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v23.rotation.elt[1][1] = v15;
    *(_OWORD *)&v23.rotation.elt[0][0] = v14;
    *(_OWORD *)&location.rotation.elt[2][2] = *(_OWORD *)&v23.rotation.elt[2][2];
    *(_OWORD *)&location.rotation.elt[1][1] = v15;
    *(_OWORD *)&location.rotation.elt[0][0] = v14;
    RBX::SpawnerService::SpawnPlayer(
      px,
      (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(*(unsigned int *)(SpawnLocation + 348), &model),
      location,
      v16);
    LOBYTE(SpawnLocation) = 1;
    if ( v12 )
    {
      if ( !_InterlockedSub(&v12->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
  }
  else
  {
    LODWORD(SpawnLocation) = 0;
  }
  return (unsigned int)SpawnLocation;
}


// Address: 0x1acf850 | Name: _ZN3RBX14SpawnerService11SpawnPlayerEPNS_9WorkspaceEN5boost10shared_ptrINS_13ModelInstanceEEEN3G3D15CoordinateFrameEi
void __fastcall RBX::SpawnerService::SpawnPlayer(
        RBX::Workspace *workspace,
        boost::shared_ptr<RBX::ModelInstance> model,
        __int64 forceFieldDuration,
        RBX::CoordinateFrame location)
{
  int pi; // r12d
  unsigned __int64 v6; // rdx
  RBX::Workspace *v7; // rax
  RBX::Workspace *v8; // rbp
  __int64 v9; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DebrisService *v11; // rdi
  unsigned __int64 v12; // rdx
  boost::detail::sp_counted_base *v13; // rbp
  volatile signed __int32 *v14; // rbp
  __m128 v15; // xmm1
  __m128 v16; // xmm0
  __m128 v17; // xmm0
  boost::detail::sp_counted_base *v18; // rbp
  RBX::ModelInstance *v19; // rbx
  float v20; // xmm2_4
  float v21; // xmm1_4
  __m128 x_low; // xmm0
  __m128d v23; // xmm0
  __m128d v24; // xmm2
  __m128d v25; // xmm0
  float z; // xmm1_4
  float v27; // xmm2_4
  __m128 v28; // xmm4
  float y; // [rsp+30h] [rbp-E8h]
  float v30; // [rsp+30h] [rbp-E8h]
  double v31; // [rsp+30h] [rbp-E8h]
  G3D::Vector3 target; // [rsp+38h] [rbp-E0h] BYREF
  double point; // [rsp+48h] [rbp-D0h]
  G3D::CoordinateFrame newCFrame; // [rsp+50h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::Instance> item; // [rsp+80h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::ModelInstance> modela; // [rsp+90h] [rbp-88h] BYREF
  __m128i v37; // [rsp+A0h] [rbp-78h] BYREF
  RBX::CoordinateFrame v38; // [rsp+B8h] [rbp-60h] BYREF
  G3D::Vector3 v39; // 0:kr00_12.12
  G3D::Vector3 v40; // 0:kr14_12.12
  RBX::Vector3 v41; // 0:kr20_12.12
  RBX::Vector3 v42; // 0:kr34_12.12
  G3D::Vector3 v43; // 0:xmm0_8.8,8:xmm1_4.4

  if ( workspace )
  {
    pi = (int)model.pn.pi_;
    v37 = (__m128i)*(unsigned __int64 *)&location.translation.x;
    *(float *)&point = location.translation.z;
    (*(void (__fastcall **)(G3D::CoordinateFrame *, _QWORD, boost::detail::sp_counted_base *, __int64))(**(_QWORD **)model.px + 344LL))(
      &newCFrame,
      *(_QWORD *)model.px,
      model.pn.pi_,
      forceFieldDuration);
    y = newCFrame.translation.y;
    (*(void (__fastcall **)(RBX::CoordinateFrame *))(**(_QWORD **)model.px + 304LL))(&v38);
    v30 = y - v38.rotation.elt[0][1];
    if ( pi > 0 )
    {
      RBX::Creatable<RBX::Instance>::create<RBX::ForceField>();
      RBX::Instance::setParentInternal(*(RBX::Instance **)&newCFrame.rotation.elt[0][0], *(RBX::Instance **)model.px, 0);
      v7 = (RBX::Workspace *)*((_QWORD *)workspace + 11);
      if ( v7 )
      {
        do
        {
          v8 = v7;
          v7 = (RBX::Workspace *)*((_QWORD *)v7 + 11);
        }
        while ( v7 );
      }
      else
      {
        v8 = workspace;
      }
      v9 = *((_QWORD *)v8 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v11 = 0;
      v12 = *((unsigned __int16 *)DescriptorPtr + 363);
      if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)v12 <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v11 = RBX::ServiceProvider::create<RBX::DebrisService>(v8);
      item = *(boost::shared_ptr<RBX::Instance> *)&newCFrame.rotation.elt[0][0];
      if ( *(_QWORD *)&newCFrame.rotation.elt[0][2] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&newCFrame.rotation.elt[0][2] + 8LL), 1u);
      RBX::DebrisService::addItem(v11, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v12, &item), (double)pi);
      v13 = item.pn.pi_;
      if ( item.pn.pi_ )
      {
        if ( !_InterlockedSub(&item.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
          if ( !_InterlockedSub(&v13->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        }
      }
      v14 = *(volatile signed __int32 **)&newCFrame.rotation.elt[0][2];
      if ( *(_QWORD *)&newCFrame.rotation.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&newCFrame.rotation.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
    v15 = (__m128)_mm_load_si128(&v37);
    v16 = (__m128)_mm_shuffle_epi32((__m128i)v15, 229);
    v16.m128_f32[0] = (float)(v16.m128_f32[0] + v30) + 0.0099999998;
    v17 = _mm_shuffle_ps(_mm_shuffle_ps(v16, v15, 0), v15, 226);
    if ( byte_2A66794 || stru_2A79E18.value )
    {
      modela.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)model.px;
      v18 = (boost::detail::sp_counted_base *)*((_QWORD *)model.px + 1);
      modela.pn.pi_ = v18;
      if ( v18 )
        _InterlockedAdd(&v18->use_count_, 1u);
      LODWORD(v41.x) = v17.m128_i32[0];
      LODWORD(v41.y) = v17.m128_i32[1];
      v41.z = *(float *)&point;
      RBX::SpawnerService::MoveToPoint(workspace, (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(v6, &modela), v41);
      if ( v18 )
      {
        if ( !_InterlockedSub(&v18->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
          if ( !_InterlockedSub(&v18->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
        }
      }
    }
    else
    {
      LODWORD(v42.x) = v17.m128_i32[0];
      LODWORD(v42.y) = v17.m128_i32[1];
      v42.z = *(float *)&point;
      RBX::WorldRoot::moveToPoint(workspace, *(RBX::PVInstance **)model.px, v42, RBX::JoinType::NoUnjoinNoJoin);
    }
    v19 = *(RBX::ModelInstance **)model.px;
    if ( *(_QWORD *)model.px )
    {
      v39 = G3D::Matrix3::column(&location.rotation, 2);
      v17.m128_i32[0] = LODWORD(v39.x);
      v17.m128_i32[1] = LODWORD(v39.y);
      _mm_storel_ps((double *)&target.x, _mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x));
      target.z = -v39.z;
      v20 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
      v21 = (float)(v39.z * v39.z)
          + (float)((float)((float)(-1.0 - v20) * (float)(-1.0 - v20)) + (float)(v17.m128_f32[0] * v17.m128_f32[0]));
      x_low = 0;
      if ( v21 == 0.0 )
        goto LABEL_31;
      v23 = 0;
      v31 = fabs(v21);
      point = v31 + 1.0;
      v23.m128d_f64[0] = G3D::inf();
      v24 = (__m128d)*(unsigned __int64 *)&point;
      v24.m128d_f64[0] = point * 0.000009999999747378752;
      v25 = _mm_cmpeq_sd(v23, (__m128d)*(unsigned __int64 *)&point);
      x_low = (__m128)_mm_or_pd(_mm_and_pd(v25, (__m128d)0x3EE4F8B580000000uLL), _mm_andn_pd(v25, v24));
      if ( *(double *)x_low.m128_u64 >= v31 )
      {
LABEL_31:
        v40 = G3D::Matrix3::column(&location.rotation, 1);
        x_low.m128_i32[0] = LODWORD(v40.x);
        x_low.m128_i32[1] = LODWORD(v40.y);
        z = v40.z;
        _mm_storel_ps((double *)&target.x, x_low);
        target.z = v40.z;
      }
      else
      {
        x_low = (__m128)LODWORD(target.x);
        z = target.z;
      }
      v27 = fsqrt((float)(z * z) + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + 0.0));
      v28 = (__m128)0x3F800000u;
      *(_OWORD *)&newCFrame.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&newCFrame.rotation.elt[1][1] = 0x3F800000u;
      x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(1.0 / v27);
      v28.m128_f32[0] = (float)(1.0 / v27) * 0.0;
      _mm_storel_ps((double *)&target.x, _mm_unpacklo_ps(x_low, v28));
      target.z = z * (float)(1.0 / v27);
      newCFrame.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&newCFrame.translation.x, (__m128)0LL);
      newCFrame.translation.z = 0.0;
      *(_QWORD *)&v43.x = 0x3F80000000000000LL;
      v43.z = 0.0;
      G3D::CoordinateFrame::lookAt(&newCFrame, &target, v43);
      RBX::ModelInstance::getPrimaryCFrame(&v38, v19);
      newCFrame.translation = v38.translation;
      RBX::ModelInstance::setPrimaryCFrame((const RBX::Instance *)v19, newCFrame);
    }
  }
}


// Address: 0x1acfda0 | Name: _ZN3RBX14SpawnerService11MoveToPointEPNS_9WorkspaceEN5boost10shared_ptrINS_13ModelInstanceEEEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::SpawnerService::MoveToPoint(
        RBX::Workspace *workspace,
        boost::shared_ptr<RBX::ModelInstance> model,
        RBX::Vector3 point)
{
  __m128 v3; // xmm1
  float v4; // xmm0_4
  void *p_value; // rsi
  __int64 v6; // rdx
  RBX::PVInstance *v7; // r13
  RBX::PVInstance *i; // rbp
  volatile signed __int32 *px; // rbx
  int (**v10)(void); // rcx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  RBX::PVInstance *v13; // rbx
  RBX::PVInstance *v14; // rbp
  volatile signed __int32 *v15; // rdi
  RBX::PVInstance *v16; // rdi
  RBX::PartInstance *v17; // rax
  float z; // [rsp+Ch] [rbp-26Ch]
  void *ptr[2]; // [rsp+10h] [rbp-268h] BYREF
  __int64 v20; // [rsp+20h] [rbp-258h]
  RBX::Vector3 tryMove; // [rsp+30h] [rbp-248h] BYREF
  G3D::Array<RBX::Primitive *,10,32> primitives; // [rsp+40h] [rbp-238h] BYREF
  RBX::Primitive *value; // [rsp+58h] [rbp-220h] BYREF
  __m128 v24; // [rsp+60h] [rbp-218h]
  RBX::PVInstance *__x[2]; // [rsp+70h] [rbp-208h] BYREF
  __int64 v26; // [rsp+80h] [rbp-1F8h]
  unsigned __int64 v27; // [rsp+94h] [rbp-1E4h]
  float v28; // [rsp+9Ch] [rbp-1DCh]
  RBX::Vector3 v29; // 0:kr00_12.12

  z = point.z;
  v24 = *(__m128 *)&point.x;
  if ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)model.px + 312LL))(*(_QWORD *)model.px) )
  {
    *(_OWORD *)ptr = 0;
    v20 = 0;
    __x[0] = *(RBX::PVInstance **)model.px;
    std::vector<RBX::PVInstance *>::__push_back_slow_path<RBX::PVInstance *>((std::vector<RBX::PVInstance *> *)ptr, __x);
    (*(void (__fastcall **)(RBX::PVInstance **))(**(_QWORD **)model.px + 344LL))(__x);
    v3 = _mm_sub_ps(v24, (__m128)v27);
    v4 = z - v28;
    _mm_storel_ps((double *)&tryMove.x, v3);
    tryMove.z = v4;
    if ( stru_2A79E18.value )
    {
      *(_OWORD *)__x = 0;
      v26 = 0;
      primitives = 0;
      p_value = __x;
      RBX::DragUtilities::pvsToParts((const std::vector<RBX::PVInstance *> *)ptr, __x);
      v7 = __x[0];
      for ( i = __x[1]; v7 != i; v7 = (RBX::PVInstance *)((char *)v7 + 16) )
      {
        px = (volatile signed __int32 *)v7->weak_this_.px;
        if ( px )
        {
          v10 = v7->_vptr$EventSource;
          _InterlockedAdd(px + 3, 1u);
          v11 = *((_DWORD *)px + 2);
          while ( v11 )
          {
            v6 = (unsigned int)(v11 + 1);
            v12 = v11;
            v11 = _InterlockedCompareExchange(px + 2, v6, v11);
            if ( v12 == v11 )
            {
              if ( v10 )
              {
                value = (RBX::Primitive *)v10[29];
                p_value = &value;
                G3D::Array<RBX::Primitive *,10,32ul>::append(&primitives, &value);
              }
              if ( !_InterlockedSub(px + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
                if ( !_InterlockedSub(px + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
              }
              break;
            }
          }
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *, void *, __int64, int (**)(void)))(*(_QWORD *)px + 24LL))(
              px,
              p_value,
              v6,
              v10);
        }
      }
      v29 = RBX::Dragger::safeMoveNoDrop(
              &primitives,
              &tryMove,
              (RBX::ContactManager *)*(_QWORD *)(*((_QWORD *)workspace + 59) + 784LL));
      v3.m128_i32[0] = LODWORD(v29.z);
      RBX::Memory::deallocate(primitives.data);
      v13 = __x[0];
      if ( __x[0] )
      {
        v14 = __x[1];
        if ( __x[1] == __x[0] )
        {
          v16 = __x[0];
        }
        else
        {
          do
          {
            v15 = *(volatile signed __int32 **)v14[-1].gap80;
            if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Vector3 *, double, double))(*(_QWORD *)v15 + 24LL))(
                v15,
                &tryMove,
                *(double *)&v29.x,
                *(double *)v3.m128_u64);
            v14 = (RBX::PVInstance *)((char *)v14 - 16);
          }
          while ( v13 != v14 );
          v16 = __x[0];
        }
        __x[1] = v13;
        operator delete(v16);
      }
    }
    else
    {
      v17 = (RBX::PartInstance *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)model.px + 312LL))(*(_QWORD *)model.px);
      RBX::MegaDragger::MegaDragger(
        (RBX::MegaDragger *)__x,
        v17,
        (const std::vector<RBX::PVInstance *> *)ptr,
        workspace,
        RBX::JoinType::NoUnjoinNoJoin);
      RBX::MegaDragger::startDragging((RBX::MegaDragger *)__x, 0, 0);
      RBX::MegaDragger::safeMoveNoDrop((RBX::MegaDragger *)__x, &tryMove, 0);
      RBX::MegaDragger::finishDragging((RBX::MegaDragger *)__x, 0);
      RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)__x);
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
}


// Address: 0x1ad0120 | Name: _ZN3RBX14SpawnerService23GetDefaultSpawnPositionEPNS_9WorkspaceE
RBX::Vector3 __fastcall RBX::SpawnerService::GetDefaultSpawnPosition(
        RBX::SpawnerService *this,
        RBX::Workspace *workspace)
{
  float y; // xmm3_4
  float v4; // xmm1_4
  RBX::Extents v6; // [rsp+8h] [rbp-20h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( this->hasDefaultSpawnLocation )
  {
    result.z = this->defaultSpawnLocation.z;
  }
  else
  {
    RBX::Workspace::computeExtentsWorldApprox(&v6, workspace);
    *(_QWORD *)&this->defaultSpawnLocation.x = 0x42C8000000000000LL;
    this->defaultSpawnLocation.z = 0.0;
    y = v6.low.y;
    if ( v6.low.x > 0.0
      || v6.low.y > 0.0
      || v6.low.z > 0.0
      || v6.high.x < 0.0
      || (result.z = 0.0, v6.high.y < 0.0)
      || v6.high.z < 0.0 )
    {
      v4 = (float)(v6.low.z + v6.high.z) * 0.5;
      this->defaultSpawnLocation.x = (float)((float)(v6.low.x + v6.high.x) * 0.5) + 0.0;
      this->defaultSpawnLocation.y = y + 100.0;
      result.z = v4 + 0.0;
      this->defaultSpawnLocation.z = result.z;
    }
    this->hasDefaultSpawnLocation = 1;
  }
  *(_QWORD *)&result.x = *(_QWORD *)&this->defaultSpawnLocation.x;
  return result;
}


// Address: 0x1ad0210 | Name: _Z22Class_getDescriptorPtrPN3RBX14SpawnerServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SpawnerService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A79FE8;
  if ( !qword_2A79FE8 )
  {
    if ( !(_BYTE)byte_2A7A328 )
    {
      if ( __cxa_guard_acquire(&byte_2A7A328) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A79FF0,
          v2,
          "SpawnerService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A79FF0, &dso_handle);
        __cxa_guard_release(&byte_2A7A328);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A79FF0;
    qword_2A79FE8 = (RBX::Reflection::ClassDescriptor *)&unk_2A79FF0;
  }
  return result;
}


// Address: 0x1ad0300 | Name: _Z16Class_getNamePtrPN3RBX14SpawnerServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SpawnerService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7A330;
  if ( !qword_2A7A330 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7A330 = result;
  }
  return result;
}


// Address: 0x1ad0330 | Name: _Z22Class_getDescriptorPtrPN3RBX13SpawnLocationE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SpawnLocation *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A7A340;
  if ( !qword_2A7A340 )
  {
    if ( !(_BYTE)byte_2A7A688 )
    {
      if ( __cxa_guard_acquire(&byte_2A7A688) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A7A348,
          DescriptorPtr,
          "SpawnLocation",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A7A680._vptr$ICreator = (int (**)(void))&off_294A218;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A7A350, &stru_2A7A680);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SpawnLocation,true>::~ClassRegistrar,
          &unk_2A7A348,
          &dso_handle);
        __cxa_guard_release(&byte_2A7A688);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7A348;
    qword_2A7A340 = (RBX::Reflection::ClassDescriptor *)&unk_2A7A348;
  }
  return result;
}


// Address: 0x1ad0490 | Name: _Z16Class_getNamePtrPN3RBX13SpawnLocationE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SpawnLocation *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A7A690;
  if ( !qword_2A7A690 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7A690 = (RBX::SpawnLocation *)result;
  }
  return result;
}


// Address: 0x1ad1200 | Name: _GLOBAL__sub_I_SpawnLocation.cpp
void __cdecl GLOBAL__sub_I_SpawnLocation_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  __m128i *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+30h] [rbp-28h] BYREF

  qword_2A79E00 = (__int64)boost::system::generic_category();
  qword_2A79E08 = (__int64)boost::system::generic_category();
  qword_2A79E10 = (__int64)boost::system::system_category();
  stru_2A79E18.value = 0;
  stru_2A79E18.name = "SpawningDontIgnoreCanCollide";
  dword_2A79E28 = FLog::RegisterFlag("SpawningDontIgnoreCanCollide", &stru_2A79E18, FastVarType::FASTVARTYPE_DYNAMIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::SpawnLocation>(
    &stru_2A79E30,
    "Duration",
    (const char *)&stru_44C75B.parent + 7,
    (int *)&inputbuff.encodingTable[19].encoding + 1,
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A79E30,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::SpawnLocation>(
    &stru_2A79E88,
    "Neutral",
    "Teams",
    (bool *)&inputbuff.encodingTable[19],
    RBX::Security::Permissions::None,
    flagsa);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A79E88,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::SpawnLocation *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v1 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A79EE0,
    DescriptorPtr,
    v1,
    "AllowTeamChangeOnTouch",
    "Teams",
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  qword_2A79F30 = 0;
  stru_2A79EE0._vptr$Descriptor = (int (**)(void))&off_2883268;
  v2 = (__m128i *)operator new(0x28u);
  v2->m128i_i64[0] = (__int64)&off_294BD58;
  v2->m128i_i64[1] = (__int64)&stru_2A79EE0;
  v2[1] = _mm_unpacklo_epi64(
            _mm_load_si128((const __m128i *)&xmmword_3E8FE0),
            (__m128i)(unsigned __int64)RBX::SpawnLocation::updateSpawnerTouched);
  v2[2].m128i_i64[0] = 0;
  qword_2A79F30 = (__int64)v2;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A79EE0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::SpawnLocation *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_294BE78;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::SpawnLocation::getTeamColor;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::SpawnLocation::setTeamColor;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A79F38,
    v3,
    v5,
    "TeamColor",
    "Teams",
    RBX::Security::Permissions::None,
    flagsc,
    RBX::Security::Permissions::None,
    0);
  stru_2A79F38._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A79F88 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A79F38.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A79F38._vptr$Descriptor + 3))(&stru_2A79F38) )
    *((_BYTE *)&stru_2A79F38.security + 4) &= 0xF3u;
  stru_2A79F38._vptr$Descriptor = (int (**)(void))&off_294BDB8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A79F38,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::SpawnLocation *)RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_294BF98;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::SpawnLocation::getEnabled;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::SpawnLocation::setEnabled;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A79F90,
    v6,
    v8,
    "Enabled",
    "Behavior",
    RBX::Security::Permissions::None,
    flagsd,
    RBX::Security::Permissions::None,
    0);
  stru_2A79F90._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A79FE0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A79F90.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A79F90._vptr$Descriptor + 3))(&stru_2A79F90) )
    *((_BYTE *)&stru_2A79F90.security + 4) &= 0xF3u;
  stru_2A79F90._vptr$Descriptor = (int (**)(void))&off_294BED8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A79F90,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


