// Address: 0x1ca4b80 | Name: _ZNK3RBX4Flag12getTeamColorEv
RBX::BrickColor __fastcall RBX::Flag::getTeamColor(const RBX::Flag *this)
{
  return (RBX::BrickColor)*((_DWORD *)this + 158);
}


// Address: 0x1ca4bb0 | Name: _ZN3RBX4FlagC2Ev
void __fastcall RBX::Flag::Flag(RBX::Flag *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Tool::Tool(this);
  *(_QWORD *)this = &off_29860C8;
  *((_QWORD *)this + 39) = &off_2986250;
  *((_QWORD *)this + 44) = &off_29862A0;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2985CC0;
  *((_QWORD *)this + 39) = &off_2985E48;
  *((_QWORD *)this + 44) = &off_2985E98;
  *((_QWORD *)this + 78) = 0;
  *((_DWORD *)this + 158) = 194;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 8;
  *(_DWORD *)((char *)&v1 + 1) = 1734437958;
  BYTE5(v1) = 0;
  RBX::BackpackItem::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ca4cd0 | Name: _ZN3RBX4FlagD2Ev
void __fastcall RBX::Flag::~Flag(RBX::Flag *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2985CC0;
  *((_QWORD *)this + 39) = &off_2985E48;
  *((_QWORD *)this + 44) = &off_2985E98;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 78);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 78);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  RBX::Tool::~Tool(this);
}


// Address: 0x1ca4d50 | Name: _ZThn352_N3RBX4FlagD1Ev
void __fastcall `non-virtual thunk to'RBX::Flag::~Flag(RBX::Flag *this)
{
  RBX::Tool *v1; // rbx
  volatile signed __int32 *v2; // rdi

  *((_QWORD *)this - 44) = off_2985CC0;
  *((_QWORD *)this - 5) = &off_2985E48;
  *(_QWORD *)this = &off_2985E98;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 34);
  v1 = (RBX::Flag *)((char *)this - 352);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 34);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  RBX::Tool::~Tool(v1);
}


// Address: 0x1ca4dd0 | Name: _ZN3RBX4FlagD0Ev
void __fastcall RBX::Flag::~Flag(RBX::Flag *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2985CC0;
  *((_QWORD *)this + 39) = &off_2985E48;
  *((_QWORD *)this + 44) = &off_2985E98;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 78);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 78);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  RBX::Tool::~Tool(this);
  operator delete(this);
}


// Address: 0x1ca4e50 | Name: _ZThn352_N3RBX4FlagD0Ev
void __fastcall `non-virtual thunk to'RBX::Flag::~Flag(RBX::Flag *this)
{
  RBX::Flag::~Flag((RBX::Flag *)((char *)this - 352));
}


// Address: 0x1ca4e60 | Name: _ZN3RBX4Flag17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Flag::onServiceProvider(
        RBX::Flag *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::PartInstance *Handle; // rax
  RBX::OnDemandInstance *v6; // r13
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  rbx::signals::slot_base *p; // rdi
  RBX::DataModel *v9; // rax
  int64_t PlaceIDOrZeroInStudio; // rdx
  const char *v11; // rdx
  rbx::signals::connection other; // [rsp+8h] [rbp-80h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 inner; // [rsp+10h] [rbp-78h] BYREF
  RBX::PartInstance::TouchedSignal::TouchedSlot function; // [rsp+30h] [rbp-58h] BYREF

  if ( !oldProvider && RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
  {
    Handle = RBX::Tool::getHandle(this);
    if ( Handle )
    {
      v6 = RBX::Instance::onDemandWrite(Handle);
      inner.functor.obj_ptr = this;
      inner.vtable = (boost::detail::function::vtable_base *)((char *)off_2985EC8 + 1);
      RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(&function, &inner, *((RBX::PartInstance **)v6 + 34));
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::PartInstance::TouchedSignal::TouchedSlot>(
        (rbx::signals::slot_with_functor<RBX::PartInstance::TouchedSignal::TouchedSlot,boost::shared_ptr<RBX::Instance> > **)&other,
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v6 + 33,
        &function);
      RBX::PartInstance::TouchedSignal::TouchedSlot::~TouchedSlot(&function);
      if ( inner.vtable )
      {
        if ( ((__int64)inner.vtable & 1) == 0 )
        {
          v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)inner.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v7 )
            v7(&inner.functor, &inner.functor, 2);
        }
        inner.vtable = 0;
      }
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 78, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 78);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 78, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    if ( !byte_2A9F258 )
    {
      byte_2A9F258 = 1;
      v9 = RBX::DataModel::get((RBX::Instance *)this);
      if ( v9 )
        PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(v9);
      else
        PlaceIDOrZeroInStudio = -1;
      RBX::format((RBX *)&function, "placeId: %lld", PlaceIDOrZeroInStudio);
      if ( ((__int64)function.inner.vtable & 1) != 0 )
        v11 = (const char *)*((_QWORD *)&function.inner.functor.data + 1);
      else
        v11 = (char *)&function.inner.vtable + 1;
      RBX::Analytics::Event::trackEvent("Game", "FlagCreated", v11, 0, 0);
      if ( ((__int64)function.inner.vtable & 1) != 0 )
        operator delete(*((void **)&function.inner.functor.data + 1));
    }
  }
  else
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 78);
  }
}


// Address: 0x1ca50e0 | Name: _ZN3RBX4Flag19onEvent_flagTouchedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Flag::onEvent_flagTouched(RBX::Instance *this, boost::shared_ptr<RBX::Instance> other)
{
  RBX::Instance *v2; // rbx
  RBX::Player *PlayerFromCharacter; // rax
  RBX::Instance *parent; // rax
  RBX::Instance *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::FlagStandService *v7; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( RBX::Players::backendProcessing(this, 1) )
  {
    v2 = (RBX::Instance *)*((_QWORD *)other.px->_vptr$EventSource + 11);
    if ( RBX::Humanoid::modelIsCharacter(v2) )
    {
      PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(v2);
      if ( PlayerFromCharacter )
      {
        if ( !*((_BYTE *)PlayerFromCharacter + 264) && *((_DWORD *)PlayerFromCharacter + 59) == *((_DWORD *)this + 158) )
        {
          parent = this->parent;
          if ( parent )
          {
            do
            {
              v5 = parent;
              parent = parent->parent;
            }
            while ( parent );
          }
          else
          {
            v5 = this;
          }
          descriptor = v5->descriptor;
          v7 = 0;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( v5
            && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v7 = RBX::ServiceProvider::create<RBX::FlagStandService>((const RBX::ServiceProvider *)v5);
          }
          if ( !RBX::FlagStandService::FindStandWithFlag(v7, (RBX::Flag *)this) )
            RBX::FlagStandService::affixFlagToRandomEmptyStand(v7, (RBX::Flag *)this);
        }
      }
    }
  }
}


// Address: 0x1ca51d0 | Name: _ZN3RBX4Flag14getJoinedStandEv
RBX::FlagStand *__fastcall RBX::Flag::getJoinedStand(RBX::Flag *this)
{
  RBX::PartInstance *Handle; // rax
  RBX::Primitive *px; // r15
  RBX::RigidJoint *FirstRigid; // rax
  RBX::RigidJoint *NextRigid; // rbx
  RBX::FlagStand *v5; // r14
  RBX::Primitive *prim0; // rdi
  RBX::PartInstance *v7; // rax
  RBX::FlagStand *v8; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  Handle = RBX::Tool::getHandle(this);
  if ( !Handle )
    return 0;
  px = Handle->primitive.px;
  FirstRigid = RBX::Primitive::getFirstRigid(px);
  if ( !FirstRigid )
    return 0;
  NextRigid = FirstRigid;
  v5 = 0;
  while ( 1 )
  {
    prim0 = NextRigid->prim0;
    if ( prim0 == px )
      prim0 = NextRigid->prim1;
    v7 = RBX::PartInstance::fromPrimitive(prim0);
    if ( v7 )
    {
      v8 = (RBX::FlagStand *)v7;
      descriptor = v7->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    NextRigid = RBX::Primitive::getNextRigid(px, NextRigid);
    if ( !NextRigid )
      return v5;
  }
  return v8;
}


// Address: 0x1ca5270 | Name: _Z22Class_getDescriptorPtrPN3RBX4FlagE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Flag *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9F260;
  if ( !qword_2A9F260 )
  {
    if ( !(_BYTE)byte_2A9F5A8 )
    {
      if ( __cxa_guard_acquire(&byte_2A9F5A8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9F268,
          DescriptorPtr,
          "Flag",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9F5A0._vptr$ICreator = (int (**)(void))&off_2985F18;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9F270, &stru_2A9F5A0);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Flag,true>::~ClassRegistrar, &unk_2A9F268, &dso_handle);
        __cxa_guard_release(&byte_2A9F5A8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9F268;
    qword_2A9F260 = (RBX::Reflection::ClassDescriptor *)&unk_2A9F268;
  }
  return result;
}


// Address: 0x1ca53d0 | Name: _Z16Class_getNamePtrPN3RBX4FlagE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Flag *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A9F5B0;
  if ( !qword_2A9F5B0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9F5B0 = result;
  }
  return result;
}


// Address: 0x1ca5930 | Name: _GLOBAL__sub_I_Flag.cpp
void __cdecl GLOBAL__sub_I_Flag_cpp()
{
  RBX::Flag *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2A9F1E8 = (__int64)boost::system::generic_category();
  qword_2A9F1F0 = (__int64)boost::system::generic_category();
  qword_2A9F1F8 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2986068;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Flag::getTeamColor;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Flag::setTeamColor;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9F200,
    DescriptorPtr,
    v3,
    "TeamColor",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A9F200._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A9F250 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A9F200.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9F200._vptr$Descriptor + 3))(&stru_2A9F200) )
    *((_BYTE *)&stru_2A9F200.security + 4) &= 0xF3u;
  stru_2A9F200._vptr$Descriptor = (int (**)(void))&off_2985FA8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A9F200,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Flag>)(&autoClassRegistrar_1);
}


