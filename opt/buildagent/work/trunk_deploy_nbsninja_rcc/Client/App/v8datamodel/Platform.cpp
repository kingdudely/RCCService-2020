// Address: 0x1942bd0 | Name: _ZN3RBX8Platform21createPlatformMotor6DEPNS_8HumanoidE
void __fastcall RBX::Platform::createPlatformMotor6D(RBX::Platform *this, RBX::Humanoid *h)
{
  boost::shared_ptr<RBX::Instance> v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance> v5; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::Humanoid>(&v5, h);
  args = v5;
  v5 = 0;
  v2.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
  RBX::Reflection::RemoteEventDesc<RBX::Platform,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Platform::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Platform,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Platform::*> *)qword_28629A8,
    this,
    v2);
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
  v4 = (volatile signed __int32 *)v5.pn.pi_;
  if ( v5.pn.pi_ && !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1942cf0 | Name: _ZN3RBX8Platform29findAndDestroyPlatformMotor6DEv
void __fastcall RBX::Platform::findAndDestroyPlatformMotor6D(RBX::Platform *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_2862A78));
  RBX::Reflection::RemoteEventDesc<RBX::Platform,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Platform::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Platform,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Platform::*> *)qword_2862A18,
    this,
    &options);
}


// Address: 0x1942d40 | Name: _ZN3RBX8PlatformC2Ev
void __fastcall RBX::Platform::Platform(RBX::Platform *this, void **vtt)
{
  int (**v3)(void); // rax
  int (**v4)(void); // rax
  _QWORD *v5; // rax
  void *v6; // rdi
  void *v7; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Platform *>,boost::arg<1> > > v8; // [rsp+0h] [rbp-58h] BYREF
  void *v9; // [rsp+20h] [rbp-38h]
  void *v10; // [rsp+28h] [rbp-30h]

  memset(this, 0, 0x168u);
  RBX::ActionStation<RBX::BasicPartInstance>::ActionStation(this, vtt + 3);
  v3 = (int (**)(void))vtt[2];
  this->_vptr$EventSource = v3;
  *(_QWORD *)((char *)*(v3 - 3) + (_QWORD)this) = vtt[27];
  *(_QWORD *)this->gap80 = &off_2919C28;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2919C68;
  *(_QWORD *)&this->displayOrder = vtt[28];
  *(_OWORD *)&this->platformTouched.con.weak_slot.p_ = 0;
  v4 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v4;
  *(_QWORD *)((char *)*(v4 - 3) + (_QWORD)this) = vtt[29];
  *(_QWORD *)this->gap80 = &off_291BA40;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_291BA80;
  *(_QWORD *)&this->displayOrder = vtt[30];
  this->descriptor = Class_getDescriptorPtr(this);
  v5 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v5 - 3)) = (int (**)(void))vtt[31];
  *(_QWORD *)this->gap80 = &off_29175D0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2917610;
  *(_QWORD *)&this->displayOrder = vtt[32];
  this->destroyPlatformMotor6DSignal = 0;
  this->createPlatformMotor6DSignal = 0;
  *((_QWORD *)&v8.f_.f_ + 1) = 0;
  v8.l_.a1_.t_ = 0;
  LOBYTE(v8.f_.f_) = 16;
  *(boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >::F *)((char *)&v8.f_.f_ + 1) = (boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >::F)0x6D726F6674616C50LL;
  (*((void (__fastcall **)(RBX::Platform *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Platform *>,boost::arg<1> > > *))this->_vptr$EventSource
   + 14))(
    this,
    &v8);
  if ( ((__int64)v8.f_.f_ & 1) != 0 )
    operator delete(v8.l_.a1_.t_);
  v8.f_ = (boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal;
  v8.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->createPlatformMotor6DSignal.connectionSignal);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Platform*>,boost::arg<1>>>>(
    &this->createPlatformMotor6DSignal,
    &v8);
  v6 = v10;
  if ( v10 && !_InterlockedSub((volatile signed __int32 *)v10 + 1, 1u) )
    operator delete(v6);
  v8.f_.f_ = (boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >::F)this;
  rbx::remote_signal<void ()(void)>::connect<RBX::Platform::Platform(void)::$_0>(
    &this->destroyPlatformMotor6DSignal,
    (const const struct __cppobj {RBX::Platform *this;} *)&v8);
  v7 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v9 + 1, 1u) )
      operator delete(v7);
  }
}


// Address: 0x1943060 | Name: _ZN3RBX8PlatformC1Ev
void __fastcall RBX::Platform::Platform(RBX::Platform *this)
{
  void *v2; // rdi
  void *v3; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Platform *>,boost::arg<1> > > v4; // [rsp+0h] [rbp-48h] BYREF
  void *v5; // [rsp+18h] [rbp-30h] BYREF
  void *v6; // [rsp+20h] [rbp-28h]

  memset(this, 0, 0x168u);
  RBX::ActionStation<RBX::BasicPartInstance>::ActionStation(this, &off_29176D8);
  *(_OWORD *)&this->platformTouched.con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))&off_29177E8;
  *(_QWORD *)this->gap80 = &off_291BA40;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_291BA80;
  *(_QWORD *)&this->displayOrder = &off_2917B38;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2917298;
  *(_QWORD *)this->gap80 = &off_29175D0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2917610;
  *(_QWORD *)&this->displayOrder = &off_2917678;
  this->destroyPlatformMotor6DSignal = 0;
  this->createPlatformMotor6DSignal = 0;
  *((_QWORD *)&v4.f_.f_ + 1) = 0;
  v4.l_.a1_.t_ = 0;
  LOBYTE(v4.f_.f_) = 16;
  *(boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >::F *)((char *)&v4.f_.f_ + 1) = (boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >::F)0x6D726F6674616C50LL;
  RBX::PartInstance::setName(this, (const std::string *)&v4);
  RBX::Primitive::setSizeMultiplier(this->primitive.px, SEAT_SIZE);
  if ( ((__int64)v4.f_.f_ & 1) != 0 )
    operator delete(v4.l_.a1_.t_);
  v4.f_ = (boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal;
  v4.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->createPlatformMotor6DSignal.connectionSignal);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Platform*>,boost::arg<1>>>>(
    &this->createPlatformMotor6DSignal,
    &v4);
  v2 = v6;
  if ( v6 && !_InterlockedSub((volatile signed __int32 *)v6 + 1, 1u) )
    operator delete(v2);
  v4.f_.f_ = (boost::_mfi::mf1<void,RBX::Platform,boost::shared_ptr<RBX::Instance> >::F)this;
  rbx::remote_signal<void ()(void)>::connect<RBX::Platform::Platform(void)::$_0>(
    &v5,
    &this->destroyPlatformMotor6DSignal,
    (const const struct __cppobj {RBX::Platform *this;} *)&v4);
  v3 = v5;
  if ( v5 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v5 + 1, 1u) )
      operator delete(v3);
  }
}


// Address: 0x1943260 | Name: _ZN3RBX8Platform18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::Platform::processRemoteEvent(
        RBX::Platform *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  RBX::DataModel *v7; // rax
  __int64 v8; // rbp
  const RBX::Reflection::Type *v9; // rbp
  const RBX::Reflection::Type *v10; // r12
  __int64 v11; // rax
  __int64 *v12; // rbp
  __int64 v13; // r13
  volatile signed __int32 *v14; // r12
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v17; // ecx
  __int64 v18; // rbp
  const RBX::SystemAddress *v19; // rsi
  boost::shared_ptr<RBX::Player> v20; // rax
  __int64 v21; // rbp
  RBX::Humanoid ***v22; // rax
  RBX::Humanoid **v23; // rbp
  RBX::Humanoid *v24; // r13
  __int64 v25; // r12
  RBX::Reflection::ClassDescriptor *v26; // rax
  RBX::PartInstance *Part1; // rdi
  const RBX::SystemAddress *v28; // rsi
  boost::shared_ptr<RBX::Player> PlayerWithAddress; // rax
  RBX::Humanoid **v30; // [rsp+8h] [rbp-50h]
  const RBX::ModelInstance *ConstCharacterFromHumanoid; // [rsp+8h] [rbp-50h]
  __int64 v32; // [rsp+10h] [rbp-48h]
  volatile signed __int32 *v33; // [rsp+18h] [rbp-40h]
  RBX::Motor6D *PlatformMotor6D; // [rsp+20h] [rbp-38h]

  v7 = RBX::DataModel::get(this);
  if ( v7 )
  {
    if ( (*((_DWORD *)v7 + 492) | 2) == 3 )
    {
LABEL_5:
      RBX::PartInstance::processRemoteEvent(this, descriptor, args, source);
      return;
    }
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_28629A8 )
    {
      v8 = *(_QWORD *)args;
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 112 )
      {
        v9 = *(const RBX::Reflection::Type **)v8;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v9 )
          return;
        v8 = *(_QWORD *)args;
      }
      v10 = *(const RBX::Reflection::Type **)v8;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v10 )
        RBX::throw_runtime_error("Variant cast failed");
      v11 = *(_QWORD *)(v8 + 8);
      v12 = (__int64 *)(v8 + 16);
      if ( !v11 )
        v12 = 0;
      v13 = *v12;
      v14 = (volatile signed __int32 *)v12[1];
      if ( v14 )
        _InterlockedAdd(v14 + 2, 1u);
      if ( v13 )
      {
        v15 = *(_QWORD *)(v13 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        v17 = *(unsigned __int16 *)(v15 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
        v18 = 0;
        if ( v17 <= *((unsigned __int16 *)DescriptorPtr + 364) )
          v18 = v13;
      }
      else
      {
        v18 = 0;
      }
      ConstCharacterFromHumanoid = RBX::Humanoid::getConstCharacterFromHumanoid((const RBX::Humanoid *)v18);
      if ( !RBX::PlatformImpl<RBX::BasicPartInstance>::findPlatformMotor6D(this)
        && v13
        && v18
        && ConstCharacterFromHumanoid
        && !*(_QWORD *)(v18 + 496)
        && **(_BYTE **)(v18 + 712) == (unsigned __int8)*(_QWORD *)(v18 + 712) )
      {
        v28 = source;
        PlayerWithAddress = RBX::Players::findPlayerWithAddress(source, this);
        if ( v32 && *(const RBX::ModelInstance **)(v32 + 160) == ConstCharacterFromHumanoid )
        {
          v28 = (const RBX::SystemAddress *)qword_28629A8;
          RBX::PartInstance::processRemoteEvent(
            this,
            (const RBX::Reflection::EventDescriptor *)qword_28629A8,
            args,
            source);
        }
        if ( v33 )
        {
          if ( !_InterlockedSub(v33 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, const RBX::SystemAddress *, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
              v33,
              v28,
              PlayerWithAddress.pn.pi_);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)())(*(_QWORD *)v33 + 24LL))();
          }
        }
      }
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
    else
    {
      if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2862A18 )
        goto LABEL_5;
      v19 = source;
      v20 = RBX::Players::findPlayerWithAddress(source, this);
      if ( v32 )
      {
        v21 = *(_QWORD *)(v32 + 160);
        if ( v21 )
        {
          PlatformMotor6D = RBX::PlatformImpl<RBX::BasicPartInstance>::findPlatformMotor6D(this);
          v22 = *(RBX::Humanoid ****)(v21 + 72);
          if ( !v22 || (v23 = *v22, v30 = v22[1], *v22 == v30) )
          {
LABEL_25:
            v24 = 0;
          }
          else
          {
            while ( 1 )
            {
              v24 = *v23;
              if ( *v23 )
              {
                v25 = *((_QWORD *)v24 + 3);
                v26 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v25 + 726) - (unsigned int)*((unsigned __int16 *)v26 + 363) <= *((unsigned __int16 *)v26 + 364) )
                  break;
              }
              v23 += 2;
              if ( v30 == v23 )
                goto LABEL_25;
            }
          }
          if ( PlatformMotor6D )
            Part1 = RBX::JointInstance::getPart1(PlatformMotor6D);
          else
            Part1 = 0;
          if ( RBX::Humanoid::humanoidFromBodyPart(Part1) == v24 )
          {
            v19 = (const RBX::SystemAddress *)qword_2862A18;
            RBX::PartInstance::processRemoteEvent(
              this,
              (const RBX::Reflection::EventDescriptor *)qword_2862A18,
              args,
              source);
          }
        }
      }
      if ( v33 && !_InterlockedSub(v33 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::SystemAddress *, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
          v33,
          v19,
          v20.pn.pi_);
        if ( !_InterlockedSub(v33 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v33 + 24LL))();
      }
    }
  }
}


// Address: 0x1943660 | Name: _Z22Class_getDescriptorPtrPN3RBX8PlatformE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Platform *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A62350;
  if ( !qword_2A62350 )
  {
    if ( !(_BYTE)byte_2A62690 )
    {
      if ( __cxa_guard_acquire(&byte_2A62690) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A62358,
          DescriptorPtr,
          "Platform",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A62358, &dso_handle);
        __cxa_guard_release(&byte_2A62690);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A62358;
    qword_2A62350 = (RBX::Reflection::ClassDescriptor *)&unk_2A62358;
  }
  return result;
}


// Address: 0x1943750 | Name: _Z16Class_getNamePtrPN3RBX8PlatformE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Platform *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A62698;
  if ( !qword_2A62698 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A62698 = result;
  }
  return result;
}


// Address: 0x1945dc0 | Name: _GLOBAL__sub_I_Platform.cpp
void __cdecl GLOBAL__sub_I_Platform_cpp()
{
  __int64 v0; // r9
  unsigned __int64 v1; // [rsp+18h] [rbp-30h]
  RBX::Reflection::Descriptor::Attributes v2; // 0:r8.1,8:r9.8

  qword_2A62338 = (__int64)boost::system::generic_category();
  qword_2A62340 = (__int64)boost::system::generic_category();
  qword_2A62348 = (__int64)boost::system::system_category();
  LOBYTE(v1) = 0;
  RBX::Reflection::EventDesc<RBX::Platform,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Platform::*>::EventDesc(
    (RBX::Platform *)qword_28629A8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[20],
    "RemoteCreateMotor6D",
    "humanoid",
    RBX::Security::Permissions::None,
    v0,
    (RBX::Reflection::Descriptor::Attributes)v1);
  qword_28629A8[0] = (__int64)&off_291F760;
  dword_2862A10 = 0;
  dword_2862A14 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28629A8, &dso_handle);
  v2.isDeprecated = 0;
  v2.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Platform,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Platform::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Platform,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Platform::*> *)qword_2862A18,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[21],
    "RemoteDestroyMotor6D",
    RBX::Security::Permissions::None,
    v2);
  qword_2862A18[0] = (__int64)&off_291F858;
  qword_2862A80 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2862A18, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


