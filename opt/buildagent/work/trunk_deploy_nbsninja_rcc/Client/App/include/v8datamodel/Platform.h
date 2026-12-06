// Address: 0x1943880 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE29createPlatformMotor6DInternalEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  __int64 v3; // r12
  volatile signed __int32 *v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Humanoid *v6; // rsi

  if ( instance.px->_vptr$EventSource )
  {
    px = instance.px;
    v3 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    v4 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v6 = 0;
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = (RBX::Humanoid *)px->_vptr$EventSource;
      v4 = (volatile signed __int32 *)px->weak_this_.px;
      if ( v4 )
        _InterlockedAdd(v4 + 2, 1u);
      else
        v4 = 0;
    }
  }
  else
  {
    v4 = 0;
    v6 = 0;
  }
  RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal(this, v6);
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1943970 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE19findPlatformMotor6DEv
RBX::Motor6D *__fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::findPlatformMotor6D(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this)
{
  __int64 v2; // r12
  unsigned __int64 i; // r13
  _QWORD *px; // rax
  RBX::Motor6D *v5; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v7; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  RBX::Motor6D *result; // rax

  v2 = 0;
  for ( i = 0; ; ++i )
  {
    px = this->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v5 = *(RBX::Motor6D **)(*px + v2);
    h = v5->name.h.h;
    v7 = *(unsigned __int8 *)h;
    if ( (v7 & 1) != 0 )
    {
      if ( *((_QWORD *)h + 1) != 15 )
        goto LABEL_2;
    }
    else if ( v7 >> 1 != 15 )
    {
      goto LABEL_2;
    }
    if ( !(unsigned int)std::string::compare(h, 0, -1, "PlatformMotor6D", 15) )
    {
      descriptor = v5->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v10 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
      v11 = *((unsigned __int16 *)DescriptorPtr + 364);
      result = 0;
      if ( v10 <= v11 )
        result = v5;
      if ( result )
        return result;
    }
LABEL_2:
    v2 += 16;
  }
  return 0;
}


// Address: 0x1943b10 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE17onServiceProviderEPNS_15ServiceProviderES4_
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::onServiceProvider(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Motor6D *PlatformMotor6D; // rax
  RBX::PartInstance *Part1; // rdi
  RBX::Humanoid *v7; // rax
  RBX::OnDemandInstance *v8; // rax
  rbx::signals::scoped_connection *p_platformTouched; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance> *>,boost::arg<1> > >_0 function; // [rsp+10h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    rbx::signals::connection::disconnect(&this->platformTouched.con);
    PlatformMotor6D = RBX::PlatformImpl<RBX::BasicPartInstance>::findPlatformMotor6D(this);
    if ( PlatformMotor6D )
      Part1 = RBX::JointInstance::getPart1(PlatformMotor6D);
    else
      Part1 = 0;
    v7 = RBX::Humanoid::humanoidFromBodyPart(Part1);
    (*((void (__fastcall **)(RBX::PlatformImpl<RBX::BasicPartInstance> *, _QWORD, RBX::Humanoid *))this->_vptr$EventSource
     + 99))(
      this,
      0,
      v7);
  }
  RBX::PartInstance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v8 = RBX::Instance::onDemandWrite(this);
    function.f_ = (boost::_mfi::mf1<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::onEvent_platformTouched;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance>*>,boost::arg<1>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v8 + 39,
      &function);
    p_platformTouched = &this->platformTouched;
    if ( rbx::signals::connection::operator!=(&p_platformTouched->con, &other) )
    {
      rbx::signals::connection::disconnect(&p_platformTouched->con);
      rbx::signals::connection::operator=(&p_platformTouched->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x1943c20 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE12onChildAddedEPNS_8InstanceE
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::onChildAdded(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        RBX::Instance *child)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v4; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v8; // rax
  rbx::signal<void ()> *v9; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Motor6D *>,boost::_bi::list3<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Motor6D *> > >_0 func; // [rsp+10h] [rbp-48h] BYREF

  h = child->name.h.h;
  v4 = *(unsigned __int8 *)h;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 15 )
      return;
  }
  else if ( v4 >> 1 != 15 )
  {
    return;
  }
  if ( !(unsigned int)std::string::compare(h, 0, -1, "PlatformMotor6D", 15) )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      func.f_ = (boost::_mfi::mf2<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Motor6D *>)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::destroyOtherMotor6D;
      func.l_.a1_.t_ = this;
      func.l_.a3_.t_ = (RBX::Motor6D *)child;
      RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Motor6D *>,boost::_bi::list3<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance>*>,boost::arg<1>,boost::_bi::value<RBX::Motor6D *>>>>(
        this,
        &func);
      Part1 = RBX::JointInstance::getPart1((RBX::JointInstance *)child);
      v8 = RBX::Humanoid::humanoidFromBodyPart(Part1);
      if ( v8 )
      {
        v9 = (rbx::signal<void ()> *)v8;
        RBX::Humanoid::setPlatformStanding(v8, 1);
        func.f_ = (boost::_mfi::mf2<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Motor6D *>)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::onEvent_humanoidDonePlatformStanding;
        func.l_.a1_.t_ = this;
        rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlatformImpl<RBX::BasicPartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance>*>>>>(
          v9 + 344,
          (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlatformImpl<RBX::BasicPartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance> *> > > *)&func);
        if ( rbx::signals::connection::operator!=(&this->humanoidDonePlatformStanding.con, &other) )
        {
          rbx::signals::connection::disconnect(&this->humanoidDonePlatformStanding.con);
          rbx::signals::connection::operator=(&this->humanoidDonePlatformStanding.con, &other);
        }
        p = other.weak_slot.p_;
        if ( other.weak_slot.p_ )
        {
          if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
            operator delete(p);
        }
        (*((void (__fastcall **)(RBX::PlatformImpl<RBX::BasicPartInstance> *, __int64, rbx::signal<void ()> *))this->_vptr$EventSource
         + 99))(
          this,
          1,
          v9);
      }
    }
  }
}


// Address: 0x1943dc0 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::onChildRemoved(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        RBX::Instance *child)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v4; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v8; // rax

  h = child->name.h.h;
  v4 = *(unsigned __int8 *)h;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 15 )
      return;
  }
  else if ( v4 >> 1 != 15 )
  {
    return;
  }
  if ( !(unsigned int)std::string::compare(h, 0, -1, "PlatformMotor6D", 15) )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      rbx::signals::connection::disconnect(&this->humanoidDonePlatformStanding.con);
      this->sleepTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      Part1 = RBX::JointInstance::getPart1((RBX::JointInstance *)child);
      v8 = RBX::Humanoid::humanoidFromBodyPart(Part1);
      (*((void (__fastcall **)(RBX::PlatformImpl<RBX::BasicPartInstance> *, _QWORD, RBX::Humanoid *))this->_vptr$EventSource
       + 99))(
        this,
        0,
        v8);
    }
  }
}


// Address: 0x1943ea0 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE21createPlatformMotor6DEPNS_8HumanoidE
// attributes: thunk
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6D(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        RBX::Humanoid *h)
{
  RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal(this, h);
}


// Address: 0x1943eb0 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE29findAndDestroyPlatformMotor6DEv
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::findAndDestroyPlatformMotor6D(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this)
{
  RBX::PlatformImpl<RBX::BasicPartInstance> *i; // rbx
  RBX::Motor6D *PlatformMotor6D; // rax

  for ( i = this; ; this = i )
  {
    PlatformMotor6D = RBX::PlatformImpl<RBX::BasicPartInstance>::findPlatformMotor6D(this);
    if ( !PlatformMotor6D )
      break;
    RBX::Instance::setParentInternal(PlatformMotor6D, 0, 0);
  }
}


// Address: 0x1943ee0 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE25onPlatformStandingChangedEbPNS_8HumanoidE
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::onPlatformStandingChanged(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        bool platformed,
        RBX::Humanoid *humanoid)
{
  ;
}


// Address: 0x1943ef0 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE20applySpecificImpulseEN3G3D7Vector3ES4_
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::applySpecificImpulse(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        double a2,
        RBX::Vector3 impulseWorld,
        RBX::Vector3 worldpos)
{
  ;
}


// Address: 0x1943f50 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEED1Ev
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this)
{
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(this, &off_2919D20);
}


// Address: 0x1943f60 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEED0Ev
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this)
{
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(this, &off_2919D20);
  operator delete(this);
}


// Address: 0x1943f90 | Name: _ZThn200_N3RBX12PlatformImplINS_17BasicPartInstanceEED1Ev
void __fastcall `non-virtual thunk to'RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this)
{
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(
    (RBX::PlatformImpl<RBX::BasicPartInstance> *)((char *)this - 200),
    &off_2919D20);
}


// Address: 0x1943fb0 | Name: _ZThn200_N3RBX12PlatformImplINS_17BasicPartInstanceEED0Ev
void __fastcall `non-virtual thunk to'RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this)
{
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(
    (RBX::PlatformImpl<RBX::BasicPartInstance> *)((char *)this - 200),
    &off_2919D20);
  operator delete((char *)this - 200);
}


// Address: 0x1944170 | Name: _ZN3RBX8PlatformD1Ev
void __fastcall RBX::Platform::~Platform(RBX::Platform *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2917298;
  *(_QWORD *)this->gap80 = &off_29175D0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2917610;
  *(_QWORD *)&this->displayOrder = &off_2917678;
  rbx::signals::signal_base::~signal_base(&this->destroyPlatformMotor6DSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->destroyPlatformMotor6DSignal);
  rbx::signals::signal_base::~signal_base(&this->createPlatformMotor6DSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->createPlatformMotor6DSignal);
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(this, &off_29176D0);
}


// Address: 0x1944200 | Name: _ZN3RBX8PlatformD0Ev
void __fastcall RBX::Platform::~Platform(RBX::Platform *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2917298;
  *(_QWORD *)this->gap80 = &off_29175D0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2917610;
  *(_QWORD *)&this->displayOrder = &off_2917678;
  rbx::signals::signal_base::~signal_base(&this->destroyPlatformMotor6DSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->destroyPlatformMotor6DSignal);
  rbx::signals::signal_base::~signal_base(&this->createPlatformMotor6DSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->createPlatformMotor6DSignal);
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(this, &off_29176D0);
  operator delete(this);
}


// Address: 0x1944290 | Name: _ZThn200_N3RBX8PlatformD1Ev
void __fastcall `non-virtual thunk to'RBX::Platform::~Platform(RBX::Platform *this)
{
  *((_QWORD *)this - 25) = off_2917298;
  *((_QWORD *)this - 9) = &off_29175D0;
  *((_QWORD *)this - 5) = &off_2917610;
  this->_vptr$EventSource = (int (**)(void))&off_2917678;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->indexAll);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->index2d);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->RBX::IAdornable);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->lastUpdateTime);
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl((RBX::Platform *)((char *)this - 200), &off_29176D0);
}


// Address: 0x1944320 | Name: _ZThn200_N3RBX8PlatformD0Ev
void __fastcall `non-virtual thunk to'RBX::Platform::~Platform(RBX::Platform *this)
{
  *((_QWORD *)this - 25) = off_2917298;
  *((_QWORD *)this - 9) = &off_29175D0;
  *((_QWORD *)this - 5) = &off_2917610;
  this->_vptr$EventSource = (int (**)(void))&off_2917678;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->indexAll);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->index2d);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->RBX::IAdornable);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->lastUpdateTime);
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl((RBX::Platform *)((char *)this - 200), &off_29176D0);
  operator delete((char *)this - 200);
}


// Address: 0x19443b0 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEED2Ev
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        void **vtt)
{
  _QWORD *v3; // rax
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v5; // rdi

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[25];
  *(_QWORD *)this->gap80 = &off_2919C28;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2919C68;
  *(_QWORD *)&this->displayOrder = vtt[26];
  rbx::signals::connection::disconnect(&this->humanoidDonePlatformStanding.con);
  p = this->humanoidDonePlatformStanding.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->platformTouched.con);
  v5 = this->platformTouched.con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  RBX::BasicPartInstance::~BasicPartInstance(this, vtt + 2);
}


// Address: 0x1945110 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE29createPlatformMotor6DInternalEPNS_8HumanoidE
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        RBX::Humanoid *h)
{
  RBX::PartInstance *VisibleTorsoSlow; // r14
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *AssemblyPrimitive; // rbx
  boost::shared_ptr<RBX::Motor6D> v5; // rax
  volatile signed __int32 *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  RBX::JointInstance *v9; // [rsp+20h] [rbp-88h]
  volatile signed __int32 *v10; // [rsp+28h] [rbp-80h]
  G3D::CoordinateFrame target; // [rsp+30h] [rbp-78h] BYREF
  G3D::CoordinateFrame value; // [rsp+60h] [rbp-48h] BYREF
  G3D::Vector3 v13; // 0:xmm0_8.8,8:xmm1_4.4

  if ( h )
  {
    if ( RBX::Humanoid::getTorsoSlow(h) )
    {
      VisibleTorsoSlow = RBX::Humanoid::getVisibleTorsoSlow(h);
      *(_OWORD *)&value.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&value.rotation.elt[1][1] = 0x3F800000u;
      value.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&value.translation.x, (__m128)0LL);
      value.translation.z = 0.0;
      *(_QWORD *)&target.rotation.elt[0][0] = 0xBF80000000000000LL;
      target.rotation.elt[0][2] = 0.0;
      v13.z = -1.0;
      *(_QWORD *)&v13.x = 0;
      G3D::CoordinateFrame::lookAt(&value, (const G3D::Vector3 *)&target, v13);
      v13.x = RBX::PartInstance::getPartSizeXml(this)->y * 0.5;
      value.translation.x = 0.0;
      value.translation.y = v13.x;
      value.translation.z = 0.0;
      *(_OWORD *)&target.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&target.rotation.elt[1][1] = 0x3F800000u;
      target.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&target.translation.x, (__m128)0LL);
      target.translation.z = 0.0;
      *(_QWORD *)&v7 = 0xBF80000000000000LL;
      DWORD2(v7) = 0;
      *(_QWORD *)&v13.x = 0;
      v13.z = -1.0;
      G3D::CoordinateFrame::lookAt(&target, (const G3D::Vector3 *)&v7, v13);
      *(_QWORD *)&target.translation.x = 0xC040000000000000LL;
      target.translation.z = 0.0;
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(VisibleTorsoSlow->primitive.px);
      if ( PrimitiveAssembly )
      {
        AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
        if ( !(_BYTE)byte_2A08DC8 && __cxa_guard_acquire(&byte_2A08DC8) )
        {
          *(_OWORD *)&vel.linear.x = 0;
          *(_QWORD *)&vel.rotational.y = 0;
          __cxa_guard_release(&byte_2A08DC8);
        }
        RBX::Primitive::setVelocity(AssemblyPrimitive, &vel);
        v5 = RBX::Creatable<RBX::Instance>::create<RBX::Motor6D>();
        ptr = 0;
        LOBYTE(v7) = 30;
        *((_QWORD *)&v7 + 1) = 0x4436726F746F4D6DLL;
        *(_QWORD *)((char *)&v7 + 1) = 0x6D726F6674616C50LL;
        (*((void (__fastcall **)(RBX::JointInstance *, __int128 *, boost::detail::sp_counted_base *))v9->_vptr$EventSource
         + 14))(
          v9,
          &v7,
          v5.pn.pi_);
        if ( (v7 & 1) != 0 )
          operator delete(ptr);
        RBX::JointInstance::setPart0(v9, this);
        RBX::JointInstance::setPart1(v9, VisibleTorsoSlow);
        RBX::JointInstance::setC0(v9, &value);
        RBX::JointInstance::setC1(v9, &target);
        LOBYTE(v7) = 0;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::JointInstance *, __int128 *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          stru_2AAC630.getset.__ptr_.__value_,
          v9,
          &v7);
        RBX::Instance::setParentInternal(v9, this, 0);
        v6 = v10;
        if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
    }
  }
}


// Address: 0x1945740 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE23onEvent_platformTouchedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::onEvent_platformTouched(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        boost::shared_ptr<RBX::Instance> other,
        __m128 a3)
{
  RBX::Humanoid *v3; // rax
  RBX::Humanoid *v4; // rbx
  RBX::PartInstance *TorsoSlow; // rax
  const RBX::PartInstance *v6; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  G3D::Vector3 v8; // 0:kr00_12.12

  v3 = RBX::Humanoid::humanoidFromBodyPart((RBX::Instance *)other.px->_vptr$EventSource);
  if ( v3 )
  {
    v4 = v3;
    TorsoSlow = RBX::Humanoid::getTorsoSlow(v3);
    if ( TorsoSlow )
    {
      v6 = TorsoSlow;
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->sleepTime.sec > 3.0
        && !RBX::PlatformImpl<RBX::BasicPartInstance>::findPlatformMotor6D(this)
        && **((_BYTE **)v4 + 89) == (unsigned __int8)*((_QWORD *)v4 + 89)
        && !RBX::Humanoid::getDead(v4)
        && !RBX::PartInstance::computeNetworkOwnerIsSomeoneElse(v6)
        && RBX::Workspace::contextInWorkspaceNotWorldRoot(v6)
        && RBX::Workspace::contextInWorkspaceNotWorldRoot(this) )
      {
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(this);
        v8 = G3D::Matrix3::column(&CoordinateFrame->rotation, 1);
        a3.m128_i32[0] = LODWORD(v8.x);
        a3.m128_i32[1] = LODWORD(v8.y);
        a3.m128_u64[0] = _mm_shuffle_ps(a3, a3, 229).m128_u64[0];
        if ( a3.m128_f32[0] > 0.69999999 )
          (*((void (__fastcall **)(RBX::PlatformImpl<RBX::BasicPartInstance> *, RBX::Humanoid *, double, float))this->_vptr$EventSource
           + 97))(
            this,
            v4,
            *(double *)a3.m128_u64,
            v8.z);
      }
    }
  }
}


// Address: 0x1945a90 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE36onEvent_humanoidDonePlatformStandingEv
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::onEvent_humanoidDonePlatformStanding(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this)
{
  (*((void (__fastcall **)(RBX::PlatformImpl<RBX::BasicPartInstance> *))this->_vptr$EventSource + 98))(this);
}


// Address: 0x1945b80 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE19destroyOtherMotor6DEN5boost10shared_ptrINS_8InstanceEEEPNS_7Motor6DE
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::destroyOtherMotor6D(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this,
        boost::shared_ptr<RBX::Instance> child,
        RBX::Motor6D *childMotor6D)
{
  int (**v3)(void); // rbx
  int (*v4)(void); // rdi
  unsigned __int64 v5; // rax
  int (*v6)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v3 = child.px->_vptr$EventSource;
  if ( child.px->_vptr$EventSource != (int (**)(void))child.pn.pi_ )
  {
    v4 = v3[8];
    v5 = *(unsigned __int8 *)v4;
    if ( (v5 & 1) != 0 )
    {
      if ( *((_QWORD *)v4 + 1) != 15 )
        return;
    }
    else if ( v5 >> 1 != 15 )
    {
      return;
    }
    if ( !(unsigned int)std::string::compare(v4, 0, -1, "PlatformMotor6D", 15) )
    {
      v6 = v3[3];
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::Instance::setParentInternal((RBX::Instance *)child.px->_vptr$EventSource, 0, 0);
    }
  }
}


// Address: 0x1ab5b70 | Name: _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE37findAndDestroyPlatformMotor6DInternalEv
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::findAndDestroyPlatformMotor6DInternal(
        RBX::PlatformImpl<RBX::BasicPartInstance> *this)
{
  RBX::PlatformImpl<RBX::BasicPartInstance> *i; // rbx
  RBX::Motor6D *PlatformMotor6D; // rax

  for ( i = this; ; this = i )
  {
    PlatformMotor6D = RBX::PlatformImpl<RBX::BasicPartInstance>::findPlatformMotor6D(this);
    if ( !PlatformMotor6D )
      break;
    RBX::Instance::setParentInternal(PlatformMotor6D, 0, 0);
  }
}


