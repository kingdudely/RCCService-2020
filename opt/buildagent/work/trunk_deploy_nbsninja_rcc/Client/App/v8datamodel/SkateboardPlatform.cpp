// Address: 0x1ab1c70 | Name: _ZN3RBX18SkateboardPlatform11setThrottleEi
void __fastcall RBX::SkateboardPlatform::setThrottle(RBX::SkateboardPlatform *this, int value)
{
  int v2; // eax
  int v3; // ecx

  if ( this->throttle != value )
  {
    v2 = 1;
    if ( value < 2 )
      v2 = value;
    v3 = -1;
    if ( v2 > -2 )
      v3 = v2;
    this->throttle = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A76DF8);
  }
}


// Address: 0x1ab1cb0 | Name: _ZN3RBX18SkateboardPlatform8setSteerEi
void __fastcall RBX::SkateboardPlatform::setSteer(RBX::SkateboardPlatform *this, int value)
{
  int v2; // eax
  int v3; // ecx

  if ( this->steer != value )
  {
    v2 = 1;
    if ( value < 2 )
      v2 = value;
    v3 = -1;
    if ( v2 > -2 )
      v3 = v2;
    this->steer = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A76E50);
  }
}


// Address: 0x1ab1cf0 | Name: _ZN3RBX18SkateboardPlatform15setStickyWheelsEb
void __fastcall RBX::SkateboardPlatform::setStickyWheels(RBX::SkateboardPlatform *this, bool value)
{
  if ( this->stickyWheels != value )
  {
    this->stickyWheels = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A76EA8);
  }
}


// Address: 0x1ab1d10 | Name: _ZN3RBX18SkateboardPlatform12setMoveStateERKNS0_9MoveStateE
void __fastcall RBX::SkateboardPlatform::setMoveState(
        RBX::SkateboardPlatform *this,
        const RBX::SkateboardPlatform::MoveState *value)
{
  RBX::SkateboardPlatform::MoveState moveState; // ebp

  moveState = this->moveState;
  if ( moveState != *value )
  {
    this->moveState = *value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A76F00);
    rbx::signal<void ()(RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState)>::operator()(
      &this->moveStateChangedSignal,
      this->moveState,
      moveState);
  }
}


// Address: 0x1ab1d60 | Name: _ZN3RBX18SkateboardPlatform20applySpecificImpulseEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::SkateboardPlatform::applySpecificImpulse(RBX::SkateboardPlatform *this, RBX::Vector3 impulseWorld)
{
  this->specificImpulseAccumulator.x = this->specificImpulseAccumulator.x + impulseWorld.x;
  this->specificImpulseAccumulator.y = _mm_shuffle_ps(*(__m128 *)&impulseWorld.x, *(__m128 *)&impulseWorld.x, 229).m128_f32[0]
                                     + this->specificImpulseAccumulator.y;
  this->specificImpulseAccumulator.z = impulseWorld.z + this->specificImpulseAccumulator.z;
}


// Address: 0x1ab1da0 | Name: _ZN3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "MoveState");
  *(_QWORD *)this = &off_293FBE0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_293FC10, 5);
}


// Address: 0x1ab1df0 | Name: _ZN3RBX18SkateboardPlatformC2Ev
void __fastcall RBX::SkateboardPlatform::SkateboardPlatform(RBX::SkateboardPlatform *this, void **vtt)
{
  int (**v3)(void); // rax
  int (**v4)(void); // rax
  _QWORD *v5; // rax
  void *v6; // rdi
  void *v7; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform *>,boost::arg<1> > > function; // [rsp+10h] [rbp-58h] BYREF
  void *v9; // [rsp+28h] [rbp-40h]
  void *ptr; // [rsp+30h] [rbp-38h]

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
  *(_QWORD *)this->gap80 = &off_2942B98;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2942BD8;
  *(_QWORD *)&this->displayOrder = vtt[30];
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Joint::Joint(&this->RBX::KernelJoint);
  *(_OWORD *)&this->humanoidIndex = -1;
  *(_QWORD *)&this->buoyancyIndex = -1;
  this->_vptr$IPipelined = (int (**)(void))&off_299F280;
  this->_vptr$SpanningEdge = (int (**)(void))&off_299F368;
  this->_vptr$Connector = (int (**)(void))&off_299F3B0;
  this->requiresBothParts = 0;
  *(_OWORD *)&this->lastDesiredWorld = 0;
  this->partAncestorChangedConnection[1].con.weak_slot.p_ = 0;
  v5 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v5 - 3)) = (int (**)(void))vtt[31];
  *(_QWORD *)this->gap80 = &off_293FFE0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2940020;
  *(_QWORD *)&this->displayOrder = vtt[32];
  this->_vptr$IPipelined = (int (**)(void))off_29400E0;
  this->_vptr$SpanningEdge = (int (**)(void))off_29401C8;
  this->_vptr$Connector = (int (**)(void))&off_2940210;
  *(_OWORD *)&this->gyroTarget.y = 0;
  *(_OWORD *)&this->turnRate = 0;
  *(_QWORD *)&this->specificImpulseAccumulator.y = 0;
  this->stickyWheels = 1;
  this->wheels = 0;
  this->myController = 0;
  *(_OWORD *)&this->weakHumanoid.pn.pi_ = 0;
  *(_OWORD *)&this->world = 0;
  *(_OWORD *)&this->maxPushVelocity = xmmword_3E54D0;
  *(_QWORD *)&this->maxTurnTorque = 0x46C3500046C35000LL;
  *(_OWORD *)&this->createPlatformMotor6DSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->unequippedSignal.head.px = 0;
  *(_OWORD *)&this->moveStateChangedSignal.head.px = 0;
  this->destroyPlatformMotor6DSignal.connectionSignal.head.px = 0;
  function.l_.a1_.t_ = (RBX::SkateboardPlatform *)&unk_6D7200;
  LOBYTE(function.f_.f_) = 36;
  *(__m128i *)((char *)&function.f_ + 1) = _mm_loadu_si128((const __m128i *)"SkateboardPlatform");
  (*((void (__fastcall **)(RBX::SkateboardPlatform *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform *>,boost::arg<1> > > *))this->_vptr$EventSource
   + 14))(
    this,
    &function);
  if ( ((__int64)function.f_.f_ & 1) != 0 )
    operator delete(function.l_.a1_.t_);
  function.f_ = (boost::_mfi::mf1<void,RBX::SkateboardPlatform,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->createPlatformMotor6DSignal.connectionSignal);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform*>,boost::arg<1>>>>(
    &this->createPlatformMotor6DSignal,
    &function);
  v6 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v6);
  function.f_ = (boost::_mfi::mf1<void,RBX::SkateboardPlatform,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::findAndDestroyPlatformMotor6DInternal;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->destroyPlatformMotor6DSignal.connectionSignal);
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlatformImpl<RBX::BasicPartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::SkateboardPlatform *>>>>(
    &this->destroyPlatformMotor6DSignal,
    (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlatformImpl<RBX::BasicPartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::SkateboardPlatform *> > > *)&function);
  v7 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v9 + 1, 1u) )
      operator delete(v7);
  }
}


// Address: 0x1ab2290 | Name: _ZN3RBX18SkateboardPlatformC1Ev
void __fastcall RBX::SkateboardPlatform::SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  void *v2; // rdi
  void *v3; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlatformImpl<RBX::BasicPartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::SkateboardPlatform *> > > v4; // [rsp+0h] [rbp-58h] BYREF
  void *v5; // [rsp+18h] [rbp-40h]
  void *v6; // [rsp+20h] [rbp-38h]

  memset(this, 0, 0x168u);
  RBX::ActionStation<RBX::BasicPartInstance>::ActionStation(this, &off_2940278);
  *(_OWORD *)&this->platformTouched.con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))&off_2940388;
  *(_QWORD *)this->gap80 = &off_2942B98;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2942BD8;
  *(_QWORD *)&this->displayOrder = &off_29406D8;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Joint::Joint(&this->RBX::KernelJoint);
  *(_OWORD *)&this->humanoidIndex = -1;
  *(_QWORD *)&this->buoyancyIndex = -1;
  this->requiresBothParts = 0;
  *(_OWORD *)&this->lastDesiredWorld = 0;
  this->partAncestorChangedConnection[1].con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))off_293FC78;
  *(_QWORD *)this->gap80 = &off_293FFE0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2940020;
  *(_QWORD *)&this->displayOrder = &off_2940088;
  this->_vptr$IPipelined = (int (**)(void))off_29400E0;
  this->_vptr$SpanningEdge = (int (**)(void))off_29401C8;
  this->_vptr$Connector = (int (**)(void))&off_2940210;
  *(_OWORD *)&this->gyroTarget.y = 0;
  *(_OWORD *)&this->turnRate = 0;
  *(_QWORD *)&this->specificImpulseAccumulator.y = 0;
  this->stickyWheels = 1;
  this->wheels = 0;
  this->myController = 0;
  *(_OWORD *)&this->weakHumanoid.pn.pi_ = 0;
  *(_OWORD *)&this->world = 0;
  *(_OWORD *)&this->maxPushVelocity = xmmword_3E54D0;
  this->maxTurnTorque = 25000.0;
  this->turnTorqueGain = 25000.0;
  *(_OWORD *)&this->createPlatformMotor6DSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->unequippedSignal.head.px = 0;
  *(_OWORD *)&this->moveStateChangedSignal.head.px = 0;
  this->destroyPlatformMotor6DSignal.connectionSignal.head.px = 0;
  v4.l_.a1_.t_ = (RBX::SkateboardPlatform *)&unk_6D7200;
  LOBYTE(v4.f_.f_) = 36;
  *(__m128i *)((char *)&v4.f_ + 1) = _mm_loadu_si128((const __m128i *)"SkateboardPlatform");
  RBX::PartInstance::setName(this, (const std::string *)&v4);
  RBX::Primitive::setSizeMultiplier(this->primitive.px, SEAT_SIZE);
  if ( ((__int64)v4.f_.f_ & 1) != 0 )
    operator delete(v4.l_.a1_.t_);
  v4.f_ = (boost::_mfi::mf0<void,RBX::PlatformImpl<RBX::BasicPartInstance> >)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal;
  v4.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->createPlatformMotor6DSignal.connectionSignal);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform*>,boost::arg<1>>>>(
    &this->createPlatformMotor6DSignal,
    (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform *>,boost::arg<1> > > *)&v4);
  v2 = v6;
  if ( v6 && !_InterlockedSub((volatile signed __int32 *)v6 + 1, 1u) )
    operator delete(v2);
  v4.f_ = (boost::_mfi::mf0<void,RBX::PlatformImpl<RBX::BasicPartInstance> >)(unsigned __int64)RBX::PlatformImpl<RBX::BasicPartInstance>::findAndDestroyPlatformMotor6DInternal;
  v4.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->destroyPlatformMotor6DSignal.connectionSignal);
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlatformImpl<RBX::BasicPartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::SkateboardPlatform *>>>>(
    &this->destroyPlatformMotor6DSignal,
    &v4);
  v3 = v5;
  if ( v5 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v5 + 1, 1u) )
      operator delete(v3);
  }
}


// Address: 0x1ab26c0 | Name: _ZN3RBX18SkateboardPlatformD2Ev
void __fastcall RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this, void **vtt)
{
  _QWORD *v3; // rax
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::sp_counted_base *v5; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v7; // rdi

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[31];
  *(_QWORD *)this->gap80 = &off_293FFE0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2940020;
  *(_QWORD *)&this->displayOrder = vtt[32];
  this->_vptr$IPipelined = (int (**)(void))off_29400E0;
  this->_vptr$SpanningEdge = (int (**)(void))off_29401C8;
  this->_vptr$Connector = (int (**)(void))&off_2940210;
  rbx::signals::signal_base::~signal_base(&this->destroyPlatformMotor6DSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->destroyPlatformMotor6DSignal);
  rbx::signals::signal_base::~signal_base(&this->createPlatformMotor6DSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->createPlatformMotor6DSignal);
  rbx::signals::signal_base::~signal_base(&this->unequippedSignal);
  rbx::signals::signal_base::~signal_base(&this->equippedSignal);
  rbx::signals::signal_base::~signal_base(&this->moveStateChangedSignal);
  RBX::Memory::deallocate(this->wheels.data);
  this->wheels = 0;
  pi = this->myController.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = this->weakHumanoid.pn.pi_;
  if ( v5 && !_InterlockedSub(&v5->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con);
  p = this->partAncestorChangedConnection[1].con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
  v7 = this->partAncestorChangedConnection[0].con.weak_slot.p_;
  if ( v7 && !_InterlockedSub(&v7->weak.v, 1u) )
    operator delete(v7);
  RBX::Joint::~Joint(&this->RBX::KernelJoint);
  RBX::PlatformImpl<RBX::BasicPartInstance>::~PlatformImpl(this, vtt + 2);
}


// Address: 0x1ab28a0 | Name: _ZN3RBX18SkateboardPlatformD1Ev
void __fastcall RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform(this, &off_2940260);
}


// Address: 0x1ab28b0 | Name: _ZTv0_n32_N3RBX18SkateboardPlatformD1Ev
void __fastcall `virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform(
    (RBX::SkateboardPlatform *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_2940260);
}


// Address: 0x1ab28d0 | Name: _ZThn200_N3RBX18SkateboardPlatformD1Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform((RBX::SkateboardPlatform *)((char *)this - 200), &off_2940260);
}


// Address: 0x1ab28f0 | Name: _ZThn360_N3RBX18SkateboardPlatformD1Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform((RBX::SkateboardPlatform *)((char *)this - 360), &off_2940260);
}


// Address: 0x1ab2910 | Name: _ZThn408_N3RBX18SkateboardPlatformD1Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform((RBX::SkateboardPlatform *)((char *)this - 408), &off_2940260);
}


// Address: 0x1ab2930 | Name: _ZThn568_N3RBX18SkateboardPlatformD1Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform((RBX::SkateboardPlatform *)((char *)this - 568), &off_2940260);
}


// Address: 0x1ab2950 | Name: _ZN3RBX18SkateboardPlatformD0Ev
void __fastcall RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform(this, &off_2940260);
  operator delete(this);
}


// Address: 0x1ab2970 | Name: _ZTv0_n32_N3RBX18SkateboardPlatformD0Ev
void __fastcall `virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform *v1; // rbx

  v1 = (RBX::SkateboardPlatform *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::SkateboardPlatform::~SkateboardPlatform(v1, &off_2940260);
  operator delete(v1);
}


// Address: 0x1ab29a0 | Name: _ZThn200_N3RBX18SkateboardPlatformD0Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform((RBX::SkateboardPlatform *)((char *)this - 200), &off_2940260);
  operator delete((char *)this - 200);
}


// Address: 0x1ab29d0 | Name: _ZThn360_N3RBX18SkateboardPlatformD0Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform((RBX::SkateboardPlatform *)((char *)this - 360), &off_2940260);
  operator delete((char *)this - 360);
}


// Address: 0x1ab2a00 | Name: _ZThn408_N3RBX18SkateboardPlatformD0Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform((RBX::SkateboardPlatform *)((char *)this - 408), &off_2940260);
  operator delete((char *)this - 408);
}


// Address: 0x1ab2a30 | Name: _ZThn568_N3RBX18SkateboardPlatformD0Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::~SkateboardPlatform(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform::~SkateboardPlatform((RBX::SkateboardPlatform *)((char *)this - 568), &off_2940260);
  operator delete((char *)this - 568);
}


// Address: 0x1ab2a60 | Name: _ZN3RBX18SkateboardPlatform25onPlatformStandingChangedEbPNS_8HumanoidE
void __fastcall RBX::SkateboardPlatform::onPlatformStandingChanged(
        RBX::SkateboardPlatform *this,
        bool platformed,
        RBX::Humanoid *humanoid)
{
  boost::shared_ptr<RBX::SkateboardController>::element_type *px; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v7; // rbp
  boost::detail::sp_counted_base *v8; // rdi
  boost::detail::sp_counted_base *v9; // rdi
  volatile signed __int32 *v10; // rbx
  boost::weak_ptr<RBX::Humanoid>::element_type *v11; // [rsp+8h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v12; // [rsp+10h] [rbp-28h]

  px = this->myController.px;
  if ( px )
  {
    RBX::Instance::setParentInternal(px, 0, 0);
    pi = this->myController.pn.pi_;
    this->myController = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  RBX::shared_from<RBX::Humanoid>(&v11, humanoid);
  if ( v11 )
  {
    if ( platformed )
    {
      this->weakHumanoid.px = v11;
      v7 = v12;
      v8 = this->weakHumanoid.pn.pi_;
      if ( v12 != v8 )
      {
        if ( v12 )
        {
          _InterlockedAdd(&v12->weak_count_, 1u);
          v8 = this->weakHumanoid.pn.pi_;
        }
        if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
        this->weakHumanoid.pn.pi_ = v7;
      }
    }
    else
    {
      v9 = this->weakHumanoid.pn.pi_;
      this->weakHumanoid = 0;
      if ( v9 && !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
    if ( RBX::Humanoid::getLocalHumanoidFromContext(this) == humanoid )
    {
      if ( platformed )
        RBX::SkateboardPlatform::onLocalPlatformStanding(this, humanoid);
      else
        RBX::SkateboardPlatform::onLocalNotPlatformStanding(this, humanoid);
      if ( this->throttle )
      {
        this->throttle = 0;
        RBX::Instance::raisePropertyChanged(this, &stru_2A76DF8);
      }
      if ( this->steer )
      {
        this->steer = 0;
        RBX::Instance::raisePropertyChanged(this, &stru_2A76E50);
      }
    }
  }
  v10 = (volatile signed __int32 *)v12;
  if ( v12 && !_InterlockedSub(&v12->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
}


// Address: 0x1ab2c50 | Name: _ZN3RBX18SkateboardPlatform23onLocalPlatformStandingEPNS_8HumanoidE
void __fastcall RBX::SkateboardPlatform::onLocalPlatformStanding(
        RBX::SkateboardPlatform *this,
        RBX::Humanoid *humanoid)
{
  RBX::Workspace *WorkspaceNotWorldRoot; // r15
  bool IsWorldModelRefactorEnabled; // al
  RBX::Instance *parent; // rax
  RBX::SkateboardPlatform *v5; // rbx
  RBX::ControllerService *v6; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::SkateboardController> v9; // rax
  boost::shared_ptr<RBX::SkateboardController> v10; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Instance *v12; // r13
  RBX::Camera *v13; // rax
  RBX::Camera *v14; // rax
  RBX::Instance *v15; // rbx
  const RBX::Reflection::ClassDescriptor *v16; // r15
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Instance *v18; // rbx
  const RBX::Reflection::ClassDescriptor *v19; // r15
  RBX::Reflection::ClassDescriptor *v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r8
  boost::detail::sp_counted_base *v23; // rax
  volatile signed __int32 *v24; // rbx
  boost::detail::sp_counted_base *v25; // rbx
  volatile signed __int32 *v26; // rbx
  boost::shared_ptr<RBX::Instance> v27; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::SkateboardController>::element_type *args; // [rsp+10h] [rbp-58h] BYREF
  volatile signed __int32 *v29; // [rsp+18h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> v30; // [rsp+20h] [rbp-48h] BYREF

  WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(this);
  IsWorldModelRefactorEnabled = RBX::WorldRoot::IsWorldModelRefactorEnabled();
  if ( WorkspaceNotWorldRoot || !IsWorldModelRefactorEnabled )
  {
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v5 = (RBX::SkateboardPlatform *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v5 = this;
      }
      descriptor = v5->descriptor;
      v6 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v6 = RBX::ServiceProvider::create<RBX::ControllerService>((const RBX::ServiceProvider *)v5);
    }
    else
    {
      v6 = 0;
    }
    v9 = RBX::Creatable<RBX::Instance>::create<RBX::SkateboardController>();
    v10 = (boost::shared_ptr<RBX::SkateboardController>)v27;
    v27 = 0;
    pi = this->myController.pn.pi_;
    this->myController = v10;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Humanoid *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          humanoid,
          v9.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( v27.pn.pi_ )
    {
      if ( !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Humanoid *, boost::detail::sp_counted_base *))v27.pn.pi_->_vptr$sp_counted_base
         + 2))(
          v27.pn.pi_,
          humanoid,
          v9.pn.pi_);
        if ( !_InterlockedSub(&v27.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27.pn.pi_->_vptr$sp_counted_base + 3))(v27.pn.pi_);
      }
    }
    RBX::SkateboardController::setSkateboardPlatform(this->myController.px, this);
    v12 = 0;
    RBX::Instance::setParentInternal(this->myController.px, v6, 0);
    v13 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
    RBX::Camera::setCameraSubject(v13, this);
    v14 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
    RBX::Camera::setCameraType(v14, RBX::Camera::CameraType::CUSTOM_CAMERA);
    v15 = (RBX::Instance *)*((_QWORD *)humanoid + 11);
    if ( v15 )
    {
      v16 = v15->descriptor;
      v17 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) > *((unsigned __int16 *)v17
                                                                                               + 364) )
        v15 = 0;
      v12 = v15;
    }
    v18 = this->parent;
    if ( v18
      && (v19 = v18->descriptor,
          v20 = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                               + 364))
      && v12
      && !v18->isParentLocked )
    {
      RBX::Instance::setParentInternal(v18, v12, 0);
      RBX::shared_from<RBX::Humanoid>(&v27, humanoid);
      v30 = v27;
      v27 = 0;
      args = this->myController.px;
      v23 = this->myController.pn.pi_;
      v29 = (volatile signed __int32 *)v23;
      if ( v23 )
        _InterlockedAdd(&v23->use_count_, 1u);
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::operator()(
        &this->equippedSignal,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(&args, &v30),
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v22, v21));
      v24 = v29;
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
      }
      v25 = v30.pn.pi_;
      if ( v30.pn.pi_ )
      {
        if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
          if ( !_InterlockedSub(&v25->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
        }
      }
      v26 = (volatile signed __int32 *)v27.pn.pi_;
      if ( v27.pn.pi_ && !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    else
    {
      RBX::StandardOut::printf(
        MESSAGE_ERROR,
        "Error mounting skateboard platform. Both Humanoid and SkateboardPlatform must be direct children of a Model");
    }
  }
}


// Address: 0x1ab3000 | Name: _ZN3RBX18SkateboardPlatform26onLocalNotPlatformStandingEPNS_8HumanoidE
void __fastcall RBX::SkateboardPlatform::onLocalNotPlatformStanding(
        RBX::SkateboardPlatform *this,
        RBX::Humanoid *humanoid)
{
  RBX::Instance *WorkspaceNotWorldRoot; // r13
  bool IsWorldModelRefactorEnabled; // al
  RBX::Camera *v4; // rax
  RBX::Camera *v5; // rax
  unsigned __int64 v6; // rdx
  volatile signed __int32 *px; // rbx
  volatile signed __int32 *v8; // rbx
  RBX::ModelInstance *v9; // r12
  RBX::ModelInstance *v10; // rbx
  __int64 v11; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::DataModel *v16; // rax
  RBX::DataModel *v17; // r14
  boost::weak_ptr<RBX::ModelInstance> v18; // rdx
  boost::weak_ptr<RBX::ModelInstance> v19; // r8
  boost::shared_ptr<RBX::TaskScheduler::Job> v20; // rdi
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v23; // rdi
  __int64 v24; // rdi
  boost::detail::sp_counted_base *v25; // rdi
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::ModelInstance>,boost::weak_ptr<RBX::ModelInstance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::ModelInstance> >,boost::_bi::value<boost::weak_ptr<RBX::ModelInstance> > > > f; // [rsp+0h] [rbp-B8h] BYREF
  __int64 a1; // [rsp+28h] [rbp-90h] BYREF
  __int64 v28; // [rsp+30h] [rbp-88h]
  boost::weak_ptr<RBX::ModelInstance> v29; // [rsp+38h] [rbp-80h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v30; // [rsp+48h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::ModelInstance>,boost::weak_ptr<RBX::ModelInstance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::ModelInstance> >,boost::_bi::value<boost::weak_ptr<RBX::ModelInstance> > > > v31; // [rsp+68h] [rbp-50h] BYREF

  WorkspaceNotWorldRoot = (RBX::Instance *)RBX::Workspace::findWorkspaceNotWorldRoot(this);
  IsWorldModelRefactorEnabled = RBX::WorldRoot::IsWorldModelRefactorEnabled();
  if ( WorkspaceNotWorldRoot || !IsWorldModelRefactorEnabled )
  {
    v4 = (RBX::Camera *)(*((__int64 (__fastcall **)(RBX::Instance *))WorkspaceNotWorldRoot->_vptr$EventSource + 49))(WorkspaceNotWorldRoot);
    RBX::Camera::setCameraSubject(v4, (RBX::Instance *)humanoid);
    v5 = (RBX::Camera *)(*((__int64 (__fastcall **)(RBX::Instance *))WorkspaceNotWorldRoot->_vptr$EventSource + 49))(WorkspaceNotWorldRoot);
    RBX::Camera::setCameraType(v5, RBX::Camera::CameraType::CUSTOM_CAMERA);
    RBX::shared_from<RBX::Humanoid>(&f, humanoid);
    *(_OWORD *)&f.l_.a1_.t_.pn.pi_ = *(_OWORD *)&f.f_;
    *(_OWORD *)&f.f_ = 0;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      &this->unequippedSignal,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                          v6,
                                          (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::ModelInstance>,boost::weak_ptr<RBX::ModelInstance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::ModelInstance> >,boost::_bi::value<boost::weak_ptr<RBX::ModelInstance> > > > *)&f.l_.a1_.t_.pn));
    px = (volatile signed __int32 *)f.l_.a2_.t_.px;
    if ( f.l_.a2_.t_.px )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)f.l_.a2_.t_.px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
    }
    v8 = (volatile signed __int32 *)f.l_.a1_.t_.px;
    if ( f.l_.a1_.t_.px )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)f.l_.a1_.t_.px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    v9 = 0;
    RBX::Humanoid::setPlatformStanding(humanoid, 0);
    v10 = (RBX::ModelInstance *)*((_QWORD *)humanoid + 11);
    if ( v10 )
    {
      v11 = *((_QWORD *)v10 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v10 = 0;
      v9 = v10;
    }
    parent = this->parent;
    if ( parent )
    {
      descriptor = parent->descriptor;
      v15 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15 + 364) )
        parent = 0;
    }
    else
    {
      parent = 0;
    }
    v16 = RBX::DataModel::get(WorkspaceNotWorldRoot);
    if ( v9 )
    {
      if ( parent )
      {
        v17 = v16;
        if ( v16 )
        {
          if ( (RBX::ModelInstance *)parent->parent == v9 )
          {
            RBX::weak_from<RBX::ModelInstance>(&v29, (RBX::ModelInstance *)parent);
            RBX::weak_from<RBX::ModelInstance>(&a1, v9);
            v18.px = &v29;
            v18.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
            boost::bind<void,boost::weak_ptr<RBX::ModelInstance>,boost::weak_ptr<RBX::ModelInstance>,boost::weak_ptr<RBX::ModelInstance>,boost::weak_ptr<RBX::ModelInstance>>(
              &v31,
              RBX::SkateboardPlatform::delayedReparentToWorkspace,
              v18,
              v19);
            boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::ModelInstance>,boost::weak_ptr<RBX::ModelInstance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::ModelInstance>>,boost::_bi::value<boost::weak_ptr<RBX::ModelInstance>>>>>(
              &v30,
              f,
              (boost::enable_if_c<true,int>::type)&v31);
            v20.pn.pi_ = (boost::detail::sp_counted_base *)&v30;
            v20.px = v17;
            RBX::DataModel::submitTask(v20, 1u);
            if ( v30.vtable )
            {
              if ( ((__int64)v30.vtable & 1) == 0 )
              {
                v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v30.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v21 )
                  v21(&v30.functor, &v30.functor, 2);
              }
              v30.vtable = 0;
            }
            pi = v31.l_.a2_.t_.pn.pi_;
            if ( v31.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v31.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            v23 = v31.l_.a1_.t_.pn.pi_;
            if ( v31.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v31.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
            v24 = v28;
            if ( v28 && !_InterlockedSub((volatile signed __int32 *)(v28 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
            v25 = v29.pn.pi_;
            if ( v29.pn.pi_ )
            {
              if ( !_InterlockedSub(&v29.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1ab3400 | Name: _ZN3RBX18SkateboardPlatform26delayedReparentToWorkspaceEN5boost8weak_ptrINS_13ModelInstanceEEES4_
void __fastcall RBX::SkateboardPlatform::delayedReparentToWorkspace(
        boost::weak_ptr<RBX::ModelInstance> weakBoard,
        boost::weak_ptr<RBX::ModelInstance> weakFigure)
{
  volatile signed __int32 *v2; // r14
  signed __int32 v3; // eax
  RBX::Instance *v4; // r15
  signed __int32 v5; // ett
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  boost::detail::sp_counted_base *WorkspaceNotWorldRoot; // r12

  v2 = (volatile signed __int32 *)*((_QWORD *)weakBoard.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    v4 = 0;
    while ( v3 )
    {
      v5 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v5 == v3 )
      {
        v4 = *(RBX::Instance **)weakBoard.px;
        goto LABEL_8;
      }
    }
    v2 = 0;
  }
  else
  {
    v2 = 0;
    v4 = 0;
  }
LABEL_8:
  v6 = *(volatile signed __int32 **)&weakBoard.pn.pi_->use_count_;
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        if ( v4 )
        {
          if ( weakBoard.pn.pi_->_vptr$sp_counted_base )
          {
            weakBoard.px = v4->parent;
            if ( weakBoard.px == weakBoard.pn.pi_->_vptr$sp_counted_base )
            {
              WorkspaceNotWorldRoot = (boost::detail::sp_counted_base *)RBX::Workspace::findWorkspaceNotWorldRoot((RBX::Instance *)weakBoard.px);
              RBX::WorldRoot::IsWorldModelRefactorEnabled();
              if ( WorkspaceNotWorldRoot )
              {
                weakBoard.pn.pi_ = WorkspaceNotWorldRoot;
                RBX::Instance::setParentInternal(v4, (RBX::Instance *)WorkspaceNotWorldRoot, 0);
              }
            }
          }
        }
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::ModelInstance>::element_type *))(*(_QWORD *)v6 + 16LL))(
            v6,
            weakBoard.pn.pi_,
            weakFigure.px);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
        break;
      }
    }
  }
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::ModelInstance>::element_type *))(*(_QWORD *)v2 + 16LL))(
      v2,
      weakBoard.pn.pi_,
      weakFigure.px);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1ab3560 | Name: j__ZN3RBX12PlatformImplINS_17BasicPartInstanceEE17onServiceProviderEPNS_15ServiceProviderES4_
// attributes: thunk
void __fastcall RBX::PlatformImpl<RBX::BasicPartInstance>::onServiceProvider(
        RBX::SkateboardPlatform *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  _ZN3RBX12PlatformImplINS_17BasicPartInstanceEE17onServiceProviderEPNS_15ServiceProviderES4_(
    this,
    oldProvider,
    newProvider);
}


// Address: 0x1ab3570 | Name: _ZN3RBX18SkateboardPlatform17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::SkateboardPlatform::onAncestorChanged(
        RBX::SkateboardPlatform *this,
        const RBX::AncestorChanged *event)
{
  RBX::World *WorldIfInWorkspaceNotWorldRoot; // rax
  RBX::World *v4; // r14
  boost::shared_ptr<RBX::SkateboardController>::element_type *px; // rdi
  boost::detail::sp_counted_base *pi; // r15
  boost::weak_ptr<RBX::Humanoid> v7; // xmm0
  boost::detail::sp_counted_base *v8; // rdi
  RBX::World *world; // rdi
  RBX::KernelJoint *v10; // r15

  RBX::PartInstance::onAncestorChanged(this, event);
  WorldIfInWorkspaceNotWorldRoot = RBX::Workspace::getWorldIfInWorkspaceNotWorldRoot(this);
  if ( WorldIfInWorkspaceNotWorldRoot != this->world )
  {
    v4 = WorldIfInWorkspaceNotWorldRoot;
    px = this->myController.px;
    if ( px )
    {
      RBX::Instance::setParentInternal(px, 0, 0);
      pi = this->myController.pn.pi_;
      v7 = 0;
      this->myController = 0;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          v7 = 0;
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(pi, 0.0);
            v7 = 0;
          }
        }
      }
      v8 = this->weakHumanoid.pn.pi_;
      this->weakHumanoid = v7;
      if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
    world = this->world;
    if ( world )
    {
      v10 = &this->RBX::KernelJoint;
      if ( stru_2A5DB40.value )
        RBX::ManagedWorldJointInstance::updateJointToWorld(
          &this->RBX::ManagedWorldJointInstance,
          &this->RBX::KernelJoint,
          0,
          1);
      else
        RBX::World::removeJoint(world, &this->RBX::KernelJoint);
      (*((void (__fastcall **)(RBX::KernelJoint *, _QWORD, _QWORD))v10->_vptr$IPipelined + 4))(v10, 0, 0);
      (*((void (__fastcall **)(RBX::KernelJoint *, __int64, _QWORD))v10->_vptr$IPipelined + 4))(v10, 1, 0);
    }
    this->world = v4;
    if ( v4 )
    {
      (*((void (__fastcall **)(RBX::KernelJoint *, _QWORD, RBX::Primitive *))this->_vptr$IPipelined + 4))(
        &this->RBX::KernelJoint,
        0,
        this->primitive.px);
      (*((void (__fastcall **)(RBX::KernelJoint *, __int64, _QWORD))this->_vptr$IPipelined + 4))(
        &this->RBX::KernelJoint,
        1,
        *((_QWORD *)this->world + 25));
      if ( stru_2A5DB40.value )
        RBX::ManagedWorldJointInstance::updateJointToWorld(
          &this->RBX::ManagedWorldJointInstance,
          &this->RBX::KernelJoint,
          this->world,
          1);
      else
        RBX::World::insertJoint(this->world, &this->RBX::KernelJoint, 1);
    }
  }
}


// Address: 0x1ab3740 | Name: _ZN3RBX18SkateboardPlatform15isFullyGroundedEv
bool __fastcall RBX::SkateboardPlatform::isFullyGrounded(RBX::SkateboardPlatform *this)
{
  return this->numWheelsGrounded == this->wheels.num;
}


// Address: 0x1ab3750 | Name: _ZN3RBX18SkateboardPlatform19countGroundedWheelsEv
void __fastcall RBX::SkateboardPlatform::countGroundedWheels(RBX::SkateboardPlatform *this)
{
  RBX::SkateboardPlatform *v1; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v3; // xmm6
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v6; // xmm3
  __m128 v7; // xmm5
  float v8; // xmm2_4
  __m128 v9; // xmm4
  boost::detail::sp_counted_base *pi; // rdx
  signed __int32 use_count; // eax
  signed __int32 v12; // ett
  RBX::SkateboardPlatform::Wheel *data; // rax
  __int64 v14; // r15
  __int64 v15; // r13
  RBX::CoordinateFrame *v16; // r12
  boost::shared_ptr<RBX::Instance> *v17; // r14
  RBX::Instance *v18; // rsi
  unsigned __int64 v19; // rdx
  boost::detail::sp_counted_base *v20; // rbp
  __int128 v21; // xmm0
  const RBX::ContactManager *v22; // rdi
  RBX::Primitive *Hit_DEPRICATED; // rbp
  bool *p_grounded; // rcx
  boost::shared_ptr<RBX::Instance> *v25; // rbx
  float v26; // xmm1_4
  RBX::CoordinateFrame *v27; // r14
  boost::detail::sp_counted_base *v28; // r12
  RBX::SkateboardPlatform *v29; // rdx
  float v30; // [rsp+4h] [rbp-114h]
  float v31; // [rsp+4h] [rbp-114h]
  float v32; // [rsp+4h] [rbp-114h]
  volatile signed __int32 *v33; // [rsp+8h] [rbp-110h]
  RBX::Vector3 hitPoint; // [rsp+10h] [rbp-108h] BYREF
  RBX::RbxRay worldRay; // [rsp+20h] [rbp-F8h] BYREF
  int (**v36)(void); // [rsp+38h] [rbp-E0h]
  void *ptr[2]; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-C8h]
  RBX::FilterDescendents v39; // [rsp+58h] [rbp-C0h] BYREF
  __m128 v40; // [rsp+70h] [rbp-A8h]
  RBX::SkateboardPlatform *v41; // [rsp+80h] [rbp-98h]
  boost::weak_ptr<RBX::Humanoid>::element_type *px; // [rsp+88h] [rbp-90h]
  RBX::RaycastParams raycastParams; // [rsp+90h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> v44; // [rsp+A8h] [rbp-70h] BYREF
  RBX::CoordinateFrame v45; // [rsp+B8h] [rbp-60h] BYREF

  v1 = this;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(this);
  v3 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]);
  v4 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]);
  v5 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
  v6 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]);
  v30 = (float)(CoordinateFrame->rotation.elt[2][0] * -0.0) - CoordinateFrame->rotation.elt[2][1];
  v7 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]);
  v8 = 0.0 * CoordinateFrame->rotation.elt[2][2];
  v9 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
  this->numWheelsGrounded = 0;
  pi = this->weakHumanoid.pn.pi_;
  if ( pi )
  {
    v40 = _mm_sub_ps(
            _mm_sub_ps(_mm_mul_ps(_mm_unpacklo_ps(v3, v6), (__m128)xmmword_3E6E00), _mm_unpacklo_ps(v4, v7)),
            _mm_mul_ps((__m128)0LL, _mm_unpacklo_ps(v5, v9)));
    v31 = v30 - v8;
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        return;
      v12 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v12 != use_count );
    v33 = (volatile signed __int32 *)pi;
    px = this->weakHumanoid.px;
    if ( px && this->world && this->wheels.num > 0 )
    {
      v40 = _mm_add_ps(v40, v40);
      v32 = v31 + v31;
      data = this->wheels.data;
      v14 = 0;
      v15 = 8;
      v16 = &v45;
      v17 = &v44;
      v36 = (int (**)(void))&off_28CE740;
      v41 = this;
      while ( 1 )
      {
        RBX::Joint::getJointWorldCoord(v16, *(RBX::Joint **)((char *)data + v15 - 8), 1);
        worldRay.m_origin = v45.translation;
        _mm_storel_ps((double *)&worldRay.m_direction.x, v40);
        worldRay.m_direction.z = v32;
        v18 = (RBX::Instance *)*((_QWORD *)px + 11);
        if ( !v18 )
          break;
        RBX::shared_from<RBX::Instance>(&v17->px, v18);
        RBX::FilterDescendents::FilterDescendents(
          &v39,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v19, (unsigned __int64)v17));
        v20 = v44.pn.pi_;
        v21 = 0;
        if ( v44.pn.pi_ )
        {
          if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v20->_vptr$sp_counted_base + 2))(
              v20,
              0.0);
            v21 = 0;
            if ( !_InterlockedSub(&v20->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v20->_vptr$sp_counted_base + 3))(
                v20,
                0.0);
              v21 = 0;
            }
          }
        }
        v22 = (const RBX::ContactManager *)*((_QWORD *)v1->world + 98);
        *(_QWORD *)&hitPoint.x = 0;
        hitPoint.z = 0.0;
        *(_OWORD *)ptr = v21;
        v38 = 0;
        if ( stru_2AAF2E8.value )
        {
          *(_OWORD *)&v45.rotation.elt[0][2] = v21;
          *(_QWORD *)&v45.rotation.elt[2][0] = 0;
          raycastParams.filter = &v39;
          *(_WORD *)&raycastParams.ignoreWater = 0;
          raycastParams.sourceCollisionGroup = 0;
          raycastParams.favorSet = 0;
          if ( RBX::ContactManager::getHit(v22, &worldRay, &raycastParams, (RBX::RaycastResult *)v16) )
          {
            hitPoint = *(RBX::Vector3 *)&v45.rotation.elt[0][2];
            Hit_DEPRICATED = *(RBX::Primitive **)&v45.rotation.elt[0][0];
          }
          else
          {
            Hit_DEPRICATED = 0;
          }
        }
        else
        {
          Hit_DEPRICATED = RBX::ContactManager::getHit_DEPRICATED(
                             v22,
                             &worldRay,
                             (const std::vector<const RBX::Primitive *> *)ptr,
                             &v39,
                             &hitPoint,
                             0,
                             0,
                             &stru_2AAF2FC,
                             dword_2AAF308,
                             0,
                             0,
                             0);
        }
        v25 = v17;
        if ( !Hit_DEPRICATED )
        {
          v26 = worldRay.m_origin.z + worldRay.m_direction.z;
          _mm_storel_ps(
            (double *)&hitPoint.x,
            _mm_add_ps(
              (__m128)*(unsigned __int64 *)&worldRay.m_direction.x,
              (__m128)*(unsigned __int64 *)&worldRay.m_origin.x));
          hitPoint.z = v26;
        }
        v27 = v16;
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        v39._vptr$HitTestFilter = v36;
        v28 = v39.inst.pn.pi_;
        if ( v39.inst.pn.pi_ )
        {
          if ( !_InterlockedSub(&v39.inst.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
            if ( !_InterlockedSub(&v28->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
          }
        }
        v29 = v41;
        data = v41->wheels.data;
        p_grounded = (bool *)data + v15;
        if ( !Hit_DEPRICATED )
        {
          v16 = v27;
          v17 = v25;
          v1 = v41;
          goto LABEL_31;
        }
        *p_grounded = 1;
        ++v29->numWheelsGrounded;
        v16 = v27;
        v17 = v25;
        v1 = v29;
LABEL_32:
        ++v14;
        v15 += 16;
        if ( v14 >= v1->wheels.num )
          goto LABEL_33;
      }
      data = v1->wheels.data;
      p_grounded = &data[v14].grounded;
LABEL_31:
      *p_grounded = 0;
      goto LABEL_32;
    }
LABEL_33:
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
}


// Address: 0x1ab3c70 | Name: _ZN3RBX18SkateboardPlatform6stepUiEd
__int64 __fastcall RBX::SkateboardPlatform::stepUi(
        RBX::SkateboardPlatform *this,
        double a2,
        double distributedGameTime)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v4; // rbx
  RBX::Primitive *AssemblyPrimitive; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  boost::weak_ptr<RBX::Humanoid>::element_type *px; // r15
  int throttle; // eax
  RBX::SkateboardPlatform::MoveState moveState; // ebx
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform *>,boost::arg<1> > > func; // [rsp+0h] [rbp-58h]

  if ( this->throttle || this->steer )
    RBX::World::ticklePrimitive(this->world, this->primitive.px, 1);
  G3D::Array<RBX::SkateboardPlatform::Wheel,10,32ul>::resize(&this->wheels, 0, 0);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->primitive.px);
  if ( PrimitiveAssembly )
  {
    v4 = PrimitiveAssembly;
    if ( !RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
    {
      func.l_.a1_.t_ = this;
      a2 = COERCE_DOUBLE(RBX::SkateboardPlatform::doLoadWheels);
      func.f_ = (boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>)(unsigned __int64)RBX::SkateboardPlatform::doLoadWheels;
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v4);
      RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform*>,boost::arg<1>>>>(
        v4,
        func,
        AssemblyPrimitive);
    }
  }
  RBX::SkateboardPlatform::countGroundedWheels(this);
  pi = this->weakHumanoid.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        return 0;
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v8 != use_count );
    px = this->weakHumanoid.px;
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 2))(
        pi,
        a2,
        distributedGameTime);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( px )
    {
      if ( this->numWheelsGrounded != this->wheels.num )
      {
        moveState = this->moveState;
        if ( moveState == RBX::SkateboardPlatform::MoveState::AIR_FREE )
          return 0;
        this->moveState = RBX::SkateboardPlatform::MoveState::AIR_FREE;
        goto LABEL_21;
      }
      throttle = this->throttle;
      if ( throttle > 0 )
      {
        moveState = this->moveState;
        if ( moveState == RBX::SkateboardPlatform::MoveState::PUSHING )
          return 0;
        this->moveState = RBX::SkateboardPlatform::MoveState::PUSHING;
        goto LABEL_21;
      }
      if ( throttle < 0 )
      {
        moveState = this->moveState;
        if ( moveState != RBX::SkateboardPlatform::MoveState::STOPPING )
        {
          this->moveState = RBX::SkateboardPlatform::MoveState::STOPPING;
          goto LABEL_21;
        }
      }
      else
      {
        moveState = this->moveState;
        if ( fabs(this->forwardVelocity) <= 1.0 )
        {
          if ( moveState )
          {
            this->moveState = RBX::SkateboardPlatform::MoveState::STOPPED;
            goto LABEL_21;
          }
        }
        else if ( moveState != RBX::SkateboardPlatform::MoveState::COASTING )
        {
          this->moveState = RBX::SkateboardPlatform::MoveState::COASTING;
LABEL_21:
          RBX::Instance::raisePropertyChanged(this, &stru_2A76F00);
          rbx::signal<void ()(RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState)>::operator()(
            &this->moveStateChangedSignal,
            this->moveState,
            moveState);
        }
      }
    }
  }
  return 0;
}


// Address: 0x1ab3e60 | Name: _ZN3RBX18SkateboardPlatform10loadWheelsEv
void __fastcall RBX::SkateboardPlatform::loadWheels(RBX::SkateboardPlatform *this)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v2; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform *>,boost::arg<1> > > func; // [rsp+0h] [rbp-48h]

  G3D::Array<RBX::SkateboardPlatform::Wheel,10,32ul>::resize(&this->wheels, 0, 0);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->primitive.px);
  if ( PrimitiveAssembly )
  {
    v2 = PrimitiveAssembly;
    if ( !RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
    {
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v2);
      func.l_.a1_.t_ = this;
      func.f_ = (boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>)(unsigned __int64)RBX::SkateboardPlatform::doLoadWheels;
      RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform*>,boost::arg<1>>>>(
        v2,
        func,
        AssemblyPrimitive);
    }
  }
}


// Address: 0x1ab3ee0 | Name: _ZThn360_N3RBX18SkateboardPlatform6stepUiEd
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::stepUi(
        RBX::SkateboardPlatform *this,
        double a2,
        double distributedGameTime)
{
  RBX::SkateboardPlatform::stepUi((RBX::SkateboardPlatform *)((char *)this - 360), a2, distributedGameTime);
}


// Address: 0x1ab3f00 | Name: _ZN3RBX18SkateboardPlatform12doLoadWheelsEPNS_9PrimitiveE
void __fastcall RBX::SkateboardPlatform::doLoadWheels(RBX::SkateboardPlatform *this, RBX::Primitive *primitive)
{
  __int64 v2; // r13
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  RBX::RotateJoint *v6; // rbx
  RBX::SkateboardPlatform::Wheel v7; // [rsp+0h] [rbp-38h] BYREF

  if ( *((int *)primitive + 12) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(_QWORD *)(*((_QWORD *)primitive + 5) + 8 * v2);
      v4 = v3 - 16;
      if ( !v3 )
        v4 = 0;
      v5 = *(_QWORD *)(v4 + 80);
      v6 = (RBX::RotateJoint *)(v5 - 48);
      if ( !v5 )
        v6 = 0;
      if ( !(*((unsigned int (__fastcall **)(RBX::RotateJoint *))v6->_vptr$IPipelined + 5))(v6)
        && (*((unsigned int (__fastcall **)(RBX::RotateJoint *))v6->_vptr$IPipelined + 7))(v6) == 7 )
      {
        v7.grounded = 0;
        v7.joint = v6;
        G3D::Array<RBX::SkateboardPlatform::Wheel,10,32ul>::append(&this->wheels, &v7);
      }
      ++v2;
    }
    while ( v2 < *((int *)primitive + 12) );
  }
}


// Address: 0x1ab3fb0 | Name: _ZN3RBX18SkateboardPlatform12computeForceEb
void __fastcall RBX::SkateboardPlatform::computeForce(RBX::SkateboardPlatform *this, bool throttling)
{
  __int64 v2; // r15
  float *CoordinateFrame; // r14
  float *v4; // r13
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  float v7; // xmm0_4
  float v8; // xmm1_4
  int throttle; // eax
  int steer; // ebp
  float turnRate; // xmm0_4
  float v12; // xmm0_4
  __m128 v13; // xmm1
  float v14; // xmm1_4
  __m128d v15; // xmm0
  __m128d v16; // xmm2
  __int64 v17; // r12
  float *v18; // r12
  float v19; // xmm0_4
  __int64 v20; // rax
  __int64 v21; // r12
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm0_4
  float v25; // xmm3_4
  __int64 v26; // rax
  RBX::Solver::SolverRigidBody *v27; // rbx
  float v28; // xmm4_4
  float v29; // xmm6_4
  float v30; // xmm5_4
  RBX::Solver::SolverRigidBody *v31; // r12
  float v32; // xmm6_4
  float v33; // xmm2_4
  RBX::Solver::SolverRigidBody *v34; // rbx
  float v35; // [rsp+4h] [rbp-E4h]
  float v36; // [rsp+8h] [rbp-E0h]
  float v37; // [rsp+8h] [rbp-E0h]
  float v38; // [rsp+Ch] [rbp-DCh]
  float v39; // [rsp+28h] [rbp-C0h]
  float v40; // [rsp+2Ch] [rbp-BCh]
  float v41; // [rsp+30h] [rbp-B8h]
  float v42; // [rsp+34h] [rbp-B4h]
  float v43; // [rsp+38h] [rbp-B0h]
  float v44; // [rsp+3Ch] [rbp-ACh]
  _OWORD v45[3]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+70h] [rbp-78h]
  float v47; // [rsp+78h] [rbp-70h]
  __int64 v48; // [rsp+7Ch] [rbp-6Ch]
  int v49; // [rsp+84h] [rbp-64h]
  G3D::Matrix3 v50; // [rsp+90h] [rbp-58h] BYREF

  v2 = (*((__int64 (__fastcall **)(RBX::SkateboardPlatform *, bool))this->_vptr$EventSource + 104))(this, throttling);
  CoordinateFrame = (float *)RBX::PartInstance::getCoordinateFrame(this);
  v4 = *(float **)(*(_QWORD *)(v2 + 48) + 64LL);
  RBX::Body::updatePV((RBX::Body *)v2);
  v5 = *(_OWORD *)(v2 + 208);
  v6 = *(_OWORD *)(v2 + 224);
  v45[2] = *(_OWORD *)(v2 + 240);
  v45[1] = v6;
  v45[0] = v5;
  v47 = *(float *)(v2 + 264);
  v46 = *(_QWORD *)(v2 + 256);
  v49 = *(_DWORD *)(v2 + 276);
  v48 = *(_QWORD *)(v2 + 268);
  G3D::Matrix3::transpose(&v50, (const G3D::Matrix3 *)v45);
  v7 = (float)(v47 * v50.elt[2][2])
     + (float)((float)(*((float *)&v46 + 1) * v50.elt[2][1]) + (float)(*(float *)&v46 * v50.elt[2][0]));
  v8 = -v7;
  this->forwardVelocity = -v7;
  throttle = this->throttle;
  steer = this->steer;
  if ( throttle <= 0 )
  {
    v8 = -0.1;
    if ( v7 < -0.1 && throttle )
      goto LABEL_8;
  }
  else if ( v7 > -0.0 || this->maxPushVelocity > v8 )
  {
LABEL_8:
    RBX::SkateboardPlatform::applyForwardForce(this, v8);
  }
  if ( steer < 0 )
  {
    v8 = fmaxf(0.0049999999, this->turnRate + 0.0020000001);
    v12 = fminf(1.0, v8);
    goto LABEL_17;
  }
  turnRate = this->turnRate;
  if ( steer )
  {
    v8 = fmaxf(-1.0, turnRate + -0.0020000001);
    v12 = fminf(-0.0049999999, v8);
LABEL_17:
    this->turnRate = v12;
    goto LABEL_18;
  }
  if ( turnRate > 0.0020000001 )
  {
    v12 = turnRate + -0.0020000001;
    goto LABEL_17;
  }
  v8 = -0.0020000001;
  if ( turnRate < -0.0020000001 )
  {
    v12 = turnRate + 0.0020000001;
    goto LABEL_17;
  }
LABEL_18:
  RBX::SkateboardPlatform::doTurn(this, v8);
  v13 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&this->specificImpulseAccumulator.y,
          (__m128)*(unsigned __int64 *)&this->specificImpulseAccumulator.y);
  v14 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
      + (float)((float)(this->specificImpulseAccumulator.x * this->specificImpulseAccumulator.x) + v13.m128_f32[0]);
  if ( v14 == 0.0 )
    goto LABEL_31;
  v15.m128d_f64[0] = G3D::inf();
  v16 = (__m128d)0x3FF0000000000000uLL;
  v16.m128d_f64[0] = fabs(v14) + 1.0;
  v16.m128d_f64[0] = _mm_cmpeq_sd(v16, v15).m128d_f64[0];
  if ( COERCE_DOUBLE(
         *(_QWORD *)&v16.m128d_f64[0] & 0x3EE4F8B580000000LL
       | ~*(_QWORD *)&v16.m128d_f64[0] & COERCE_UNSIGNED_INT64((fabs(v14) + 1.0) * 0.000009999999747378752)) >= fabs(v14) )
    goto LABEL_31;
  v17 = *(_QWORD *)(v2 + 56);
  if ( v17 )
  {
    RBX::Cofm::updateIfDirty(*(RBX::Cofm **)(v2 + 56));
    v18 = (float *)(v17 + 24);
  }
  else
  {
    if ( *(_BYTE *)(v2 + 84) )
    {
      v19 = 0.0;
      if ( *(_QWORD *)(v2 + 48) != v2 )
        goto LABEL_26;
    }
    v18 = (float *)(v2 + 160);
  }
  v19 = *v18;
LABEL_26:
  v20 = *(_QWORD *)(v2 + 48);
  v21 = *(_QWORD *)(v20 + 64);
  if ( v21 )
  {
    v22 = this->specificImpulseAccumulator.x * v19;
    v23 = this->specificImpulseAccumulator.y * v19;
    v24 = v19 * this->specificImpulseAccumulator.z;
    if ( *(_BYTE *)(v21 + 1) )
      RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v20 + 64));
    *(float *)(v21 + 264) = v22 + *(float *)(v21 + 264);
    *(float *)(v21 + 268) = v23 + *(float *)(v21 + 268);
    *(float *)(v21 + 272) = v24 + *(float *)(v21 + 272);
  }
  _mm_storel_ps((double *)&this->specificImpulseAccumulator.x, (__m128)0LL);
  this->specificImpulseAccumulator.z = 0.0;
LABEL_31:
  if ( this->numWheelsGrounded == this->wheels.num && this->stickyWheels )
  {
    v25 = v4[59];
    v26 = *(_QWORD *)(v2 + 48);
    v27 = *(RBX::Solver::SolverRigidBody **)(v26 + 64);
    if ( v27 )
    {
      v28 = CoordinateFrame[9] - v4[15];
      v29 = CoordinateFrame[10] - v4[16];
      v30 = CoordinateFrame[11] - v4[17];
      v31 = *(RBX::Solver::SolverRigidBody **)(v26 + 64);
      if ( v27->dirty )
      {
        v36 = CoordinateFrame[11] - v4[17];
        v35 = CoordinateFrame[9] - v4[15];
        RBX::Solver::SolverRigidBody::update(v27);
        v31 = *(RBX::Solver::SolverRigidBody **)(*(_QWORD *)(v2 + 48) + 64LL);
        v28 = v35;
        v30 = v36;
      }
      v32 = v29 * 0.0;
      v27->torque.x = (float)(v32 - (float)(v25 * v30)) + v27->torque.x;
      v27->torque.y = (float)((float)(v30 * 0.0) - (float)(v28 * 0.0)) + v27->torque.y;
      v27->torque.z = (float)((float)(v25 * v28) - v32) + v27->torque.z;
      if ( v31 )
      {
        v37 = *CoordinateFrame * 0.0;
        v43 = CoordinateFrame[1] * v25;
        v42 = CoordinateFrame[2] * 0.0;
        v38 = CoordinateFrame[3] * 0.0;
        v41 = CoordinateFrame[4] * v25;
        v40 = CoordinateFrame[5] * 0.0;
        v44 = CoordinateFrame[6] * 0.0;
        v39 = CoordinateFrame[7] * v25;
        v33 = 0.0 * CoordinateFrame[8];
        v34 = v31;
        if ( v31->dirty )
        {
          RBX::Solver::SolverRigidBody::update(v31);
          v34 = *(RBX::Solver::SolverRigidBody **)(*(_QWORD *)(v2 + 48) + 64LL);
        }
        v31->force.y = v31->force.y - (float)(v25 * 0.5);
        if ( v34 )
        {
          if ( v34->dirty )
            RBX::Solver::SolverRigidBody::update(v34);
          v34->force.x = (float)((float)(v37 + v43) + v42) + v34->force.x;
          v34->force.y = (float)((float)(v38 + v41) + v40) + v34->force.y;
          v34->force.z = (float)((float)(v44 + v39) + v33) + v34->force.z;
        }
      }
    }
  }
}


// Address: 0x1ab4690 | Name: _ZN3RBX18SkateboardPlatform6doPushEf
void __fastcall RBX::SkateboardPlatform::doPush(RBX::SkateboardPlatform *this, float a2, float forwardVelocity)
{
  float maxPushVelocity; // xmm1_4

  if ( a2 >= 0.0 )
  {
    maxPushVelocity = this->maxPushVelocity;
    if ( maxPushVelocity > a2 )
      RBX::SkateboardPlatform::applyForwardForce(this, maxPushVelocity);
  }
  else
  {
    RBX::SkateboardPlatform::applyForwardForce(this, 0.0);
  }
}


// Address: 0x1ab46d0 | Name: _ZN3RBX18SkateboardPlatform6doStopEf
void __fastcall RBX::SkateboardPlatform::doStop(RBX::SkateboardPlatform *this, float a2, float forwardVelocity)
{
  if ( a2 > 0.1 )
    RBX::SkateboardPlatform::applyForwardForce(this, forwardVelocity);
}


// Address: 0x1ab4700 | Name: _ZN3RBX18SkateboardPlatform6doTurnEf
void __fastcall RBX::SkateboardPlatform::doTurn(RBX::SkateboardPlatform *this, double a2, float yRotVelocity)
{
  RBX::Body *v3; // rax
  float turnRate; // xmm1_4
  RBX::Body *v5; // r15
  float v6; // xmm1_4
  RBX::Body *root; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // r14
  float v9; // xmm3_4
  float v10; // xmm4_4
  float v11; // xmm5_4
  float v12; // xmm3_4
  float v13; // xmm2_4
  float v14; // [rsp+Ch] [rbp-3Ch]
  float v15; // [rsp+10h] [rbp-38h]
  float maxTurnTorque; // [rsp+20h] [rbp-28h]
  float v17; // [rsp+20h] [rbp-28h]

  v3 = (RBX::Body *)(*((__int64 (__fastcall **)(RBX::SkateboardPlatform *, double, float))this->_vptr$EventSource + 104))(
                      this,
                      a2,
                      yRotVelocity);
  turnRate = this->turnRate;
  if ( fabs(turnRate) > 0.0049999999 )
  {
    v5 = v3;
    v6 = (float)((float)(turnRate * this->maxTurnVelocity) - *(float *)&a2) * this->turnTorqueGain;
    maxTurnTorque = this->maxTurnTorque;
    RBX::Body::updatePV(v3);
    root = v5->root;
    rigidBody = root->rigidBody;
    if ( rigidBody )
    {
      v9 = fminf(maxTurnTorque, fmaxf(COERCE_FLOAT(LODWORD(maxTurnTorque) ^ 0x80000000), v6));
      v10 = (float)(v5->pv.position.rotation.elt[0][2] * 0.0)
          + (float)((float)(v5->pv.position.rotation.elt[0][1] * v9) + (float)(v5->pv.position.rotation.elt[0][0] * 0.0));
      v11 = (float)(v5->pv.position.rotation.elt[1][2] * 0.0)
          + (float)((float)(v5->pv.position.rotation.elt[1][1] * v9) + (float)(v5->pv.position.rotation.elt[1][0] * 0.0));
      v12 = (float)(v9 * v5->pv.position.rotation.elt[2][1]) + (float)(v5->pv.position.rotation.elt[2][0] * 0.0);
      v13 = (float)(0.0 * v5->pv.position.rotation.elt[2][2]) + v12;
      if ( rigidBody->dirty )
      {
        v15 = (float)(0.0 * v5->pv.position.rotation.elt[2][2]) + v12;
        v17 = v10;
        v14 = v11;
        RBX::Solver::SolverRigidBody::update(root->rigidBody);
        v11 = v14;
        v10 = v17;
        v13 = v15;
      }
      rigidBody->torque.x = v10 + rigidBody->torque.x;
      rigidBody->torque.y = v11 + rigidBody->torque.y;
      rigidBody->torque.z = v13 + rigidBody->torque.z;
    }
  }
}


// Address: 0x1ab48a0 | Name: _ZThn568_N3RBX18SkateboardPlatform12computeForceEb
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::computeForce(
        RBX::SkateboardPlatform *this,
        bool throttling)
{
  RBX::SkateboardPlatform::computeForce((RBX::SkateboardPlatform *)((char *)this - 568), 0);
}


// Address: 0x1ab48b0 | Name: _ZN3RBX18SkateboardPlatform17applyForwardForceEf
void __fastcall RBX::SkateboardPlatform::applyForwardForce(RBX::SkateboardPlatform *this, double a2, float force)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r14
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // [rsp+Ch] [rbp-1Ch]
  float v12; // [rsp+Ch] [rbp-1Ch]
  float v13; // [rsp+10h] [rbp-18h]

  v11 = *(float *)&a2;
  v3 = (*((__int64 (__fastcall **)(RBX::SkateboardPlatform *, double, float))this->_vptr$EventSource + 104))(
         this,
         a2,
         force);
  RBX::Body::updatePV((RBX::Body *)v3);
  v4 = *(_QWORD *)(v3 + 48);
  v5 = *(_QWORD *)(v4 + 64);
  if ( v5 )
  {
    v6 = (float)((float)(*(float *)(v3 + 212) * 0.0) + (float)(*(float *)(v3 + 208) * 0.0))
       - (float)(*(float *)(v3 + 216) * *(float *)&a2);
    v7 = (float)((float)(*(float *)(v3 + 224) * 0.0) + (float)(*(float *)(v3 + 220) * 0.0))
       - (float)(*(float *)(v3 + 228) * *(float *)&a2);
    v8 = *(float *)(v3 + 232) * 0.0;
    v9 = v11 * *(float *)(v3 + 240);
    v10 = (float)((float)(0.0 * *(float *)(v3 + 236)) + v8) - v9;
    if ( *(_BYTE *)(v5 + 1) )
    {
      v12 = (float)((float)(0.0 * *(float *)(v3 + 236)) + v8) - v9;
      v13 = v7;
      RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v4 + 64));
      v7 = v13;
      v10 = v12;
    }
    *(float *)(v5 + 240) = v6 + *(float *)(v5 + 240);
    *(float *)(v5 + 244) = v7 + *(float *)(v5 + 244);
    *(float *)(v5 + 248) = v10 + *(float *)(v5 + 248);
  }
}


// Address: 0x1ab49e0 | Name: _ZNK3RBX18SkateboardPlatform14shouldRender2dEv
bool __fastcall RBX::SkateboardPlatform::shouldRender2d(const RBX::SkateboardPlatform *this)
{
  return 0;
}


// Address: 0x1ab49f0 | Name: _ZThn160_NK3RBX18SkateboardPlatform14shouldRender2dEv
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::shouldRender2d(const RBX::SkateboardPlatform *this)
{
  ;
}


// Address: 0x1ab4a00 | Name: _ZN3RBX18SkateboardPlatform8render2dEPNS_5AdornE
void __fastcall RBX::SkateboardPlatform::render2d(RBX::SkateboardPlatform *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x1ab4a10 | Name: _ZThn160_N3RBX18SkateboardPlatform8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::render2d(
        RBX::SkateboardPlatform *this,
        RBX::Adorn *adorn)
{
  ;
}


// Address: 0x1ab4a20 | Name: _ZN3RBX18SkateboardPlatform25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall RBX::SkateboardPlatform::getCameraIgnorePrimitives(
        RBX::SkateboardPlatform *this,
        std::vector<const RBX::Primitive *> *primitives)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v3; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->primitive.px);
  if ( PrimitiveAssembly )
  {
    v3 = PrimitiveAssembly;
    if ( !RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
    {
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v3);
      RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,std::vector<RBX::Primitive const*> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive const*>>>>>(
        v3,
        (boost::_bi::bind_t<void,void (*)(RBX::Primitive *,std::vector<const RBX::Primitive *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<const RBX::Primitive *> > > >)__PAIR128__((unsigned __int64)primitives, RBX::gatherPrimitivesInSeatAssembly),
        AssemblyPrimitive);
    }
  }
}


// Address: 0x1ab4a80 | Name: _ZN3RBXL30gatherPrimitivesInSeatAssemblyEPNS_9PrimitiveERNSt3__16vectorIPKS0_NS2_9allocatorIS5_EEEE
void __fastcall RBX::gatherPrimitivesInSeatAssembly(RBX::Primitive *p, std::vector<const RBX::Primitive *> *primitives)
{
  RBX::Primitive **v2; // rax
  const RBX::Primitive *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = p;
  v2 = (RBX::Primitive **)*((_QWORD *)primitives + 1);
  if ( (unsigned __int64)v2 >= *((_QWORD *)primitives + 2) )
  {
    std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const*>(primitives, &v3);
  }
  else
  {
    *v2 = p;
    *((_QWORD *)primitives + 1) += 8LL;
  }
}


// Address: 0x1ab4ab0 | Name: _ZThn200_N3RBX18SkateboardPlatform25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::getCameraIgnorePrimitives(
        RBX::SkateboardPlatform *this,
        std::vector<const RBX::Primitive *> *primitives)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v3; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->xmlId.px);
  if ( PrimitiveAssembly )
  {
    v3 = PrimitiveAssembly;
    if ( !RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
    {
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v3);
      RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,std::vector<RBX::Primitive const*> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive const*>>>>>(
        v3,
        (boost::_bi::bind_t<void,void (*)(RBX::Primitive *,std::vector<const RBX::Primitive *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<const RBX::Primitive *> > > >)__PAIR128__((unsigned __int64)primitives, RBX::gatherPrimitivesInSeatAssembly),
        AssemblyPrimitive);
    }
  }
}


// Address: 0x1ab4b00 | Name: _ZN3RBX18SkateboardPlatform20applySpecificImpulseEN3G3D7Vector3ES2_
void __fastcall RBX::SkateboardPlatform::applySpecificImpulse(
        RBX::SkateboardPlatform *this,
        __m128 a2,
        float a3,
        RBX::Vector3 impulseWorld,
        RBX::Vector3 worldPos)
{
  this->specificImpulseAccumulator.x = this->specificImpulseAccumulator.x + a2.m128_f32[0];
  this->specificImpulseAccumulator.y = _mm_shuffle_ps(a2, a2, 229).m128_f32[0] + this->specificImpulseAccumulator.y;
  this->specificImpulseAccumulator.z = a3 + this->specificImpulseAccumulator.z;
}


// Address: 0x1ab4b40 | Name: _ZN3RBX18SkateboardPlatform14getGroundSpeedEv
float __fastcall RBX::SkateboardPlatform::getGroundSpeed(RBX::SkateboardPlatform *this)
{
  return 1.0;
}


// Address: 0x1ab4b50 | Name: _ZN3RBX18SkateboardPlatform21createPlatformMotor6DEPNS_8HumanoidE
void __fastcall RBX::SkateboardPlatform::createPlatformMotor6D(RBX::SkateboardPlatform *this, RBX::Humanoid *h)
{
  boost::shared_ptr<RBX::Instance> v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance> v5; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-28h] BYREF

  if ( RBX::Players::getGameMode((const RBX::Instance *)h) == RBX::Network::GameMode::DPHYS_CLIENT )
  {
    if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->debounceTime.sec > (double)dword_2864CF0 )
    {
      RBX::shared_from<RBX::Humanoid>(&v5, h);
      args = v5;
      v5 = 0;
      v2.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
      RBX::Reflection::RemoteEventDesc<RBX::SkateboardPlatform,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::SkateboardPlatform,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*> *)qword_28650D8,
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
      this->debounceTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    }
  }
  else
  {
    RBX::PlatformImpl<RBX::BasicPartInstance>::createPlatformMotor6DInternal(this, h);
  }
}


// Address: 0x1ab4cc0 | Name: _ZN3RBX18SkateboardPlatform29findAndDestroyPlatformMotor6DEv
void __fastcall RBX::SkateboardPlatform::findAndDestroyPlatformMotor6D(RBX::SkateboardPlatform *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_28651A8));
  RBX::Reflection::RemoteEventDesc<RBX::SkateboardPlatform,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::SkateboardPlatform::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::SkateboardPlatform,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::SkateboardPlatform::*> *)qword_2865148,
    this,
    &options);
}


// Address: 0x1ab4d10 | Name: _ZN3RBX18SkateboardPlatform18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::SkateboardPlatform::processRemoteEvent(
        RBX::SkateboardPlatform *this,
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
  const RBX::ModelInstance *v19; // rbp
  RBX::Humanoid ***v20; // rax
  RBX::Humanoid **v21; // rbp
  RBX::Humanoid *v22; // r13
  __int64 v23; // r12
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::PartInstance *Part1; // rdi
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  RBX::Humanoid **v28; // [rsp+8h] [rbp-50h]
  const RBX::ModelInstance *ConstCharacterFromHumanoid; // [rsp+8h] [rbp-50h]
  const RBX::ModelInstance **v30; // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v31; // [rsp+18h] [rbp-40h]
  RBX::JointInstance *PlatformMotor6D; // [rsp+20h] [rbp-38h]

  v7 = RBX::DataModel::get(this);
  if ( v7 )
  {
    if ( (*((_DWORD *)v7 + 492) | 2) == 3 )
    {
LABEL_5:
      RBX::PartInstance::processRemoteEvent(this, descriptor, args, source);
      return;
    }
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_28650D8 )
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
        RBX::Players::findPlayerWithAddress((const RBX::Player **)&v30, source, this);
        if ( v30 && v30[20] == ConstCharacterFromHumanoid )
          RBX::PartInstance::processRemoteEvent(
            this,
            (const RBX::Reflection::EventDescriptor *)qword_28650D8,
            args,
            source);
        v26 = v31;
        if ( v31 )
        {
          if ( !_InterlockedSub(v31 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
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
      if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2865148 )
        goto LABEL_5;
      RBX::Players::findPlayerWithAddress((const RBX::Player **)&v30, source, this);
      if ( v30 )
      {
        v19 = v30[20];
        if ( v19 )
        {
          PlatformMotor6D = RBX::PlatformImpl<RBX::BasicPartInstance>::findPlatformMotor6D(this);
          v20 = (RBX::Humanoid ***)*((_QWORD *)v19 + 9);
          if ( !v20 || (v21 = *v20, v28 = v20[1], *v20 == v28) )
          {
LABEL_25:
            v22 = 0;
          }
          else
          {
            while ( 1 )
            {
              v22 = *v21;
              if ( *v21 )
              {
                v23 = *((_QWORD *)v22 + 3);
                v24 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24 + 364) )
                  break;
              }
              v21 += 2;
              if ( v28 == v21 )
                goto LABEL_25;
            }
          }
          if ( PlatformMotor6D )
            Part1 = RBX::JointInstance::getPart1(PlatformMotor6D);
          else
            Part1 = 0;
          if ( RBX::Humanoid::humanoidFromBodyPart(Part1) == v22 )
            RBX::PartInstance::processRemoteEvent(
              this,
              (const RBX::Reflection::EventDescriptor *)qword_2865148,
              args,
              source);
        }
      }
      v27 = v31;
      if ( v31 && !_InterlockedSub(v31 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
  }
}


// Address: 0x1ab5110 | Name: _Z22Class_getDescriptorPtrPN3RBX18SkateboardPlatformE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SkateboardPlatform *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A770A8;
  if ( !qword_2A770A8 )
  {
    if ( !(_BYTE)byte_2A773F0 )
    {
      if ( __cxa_guard_acquire(&byte_2A773F0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A770B0,
          DescriptorPtr,
          "SkateboardPlatform",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A773E8._vptr$ICreator = (int (**)(void))&off_29427C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A770B8, &stru_2A773E8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SkateboardPlatform,true>::~ClassRegistrar,
          &unk_2A770B0,
          &dso_handle);
        __cxa_guard_release(&byte_2A773F0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A770B0;
    qword_2A770A8 = (RBX::Reflection::ClassDescriptor *)&unk_2A770B0;
  }
  return result;
}


// Address: 0x1ab5270 | Name: _Z16Class_getNamePtrPN3RBX18SkateboardPlatformE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SkateboardPlatform *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A773F8;
  if ( !qword_2A773F8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A773F8 = (RBX::SkateboardPlatform *)result;
  }
  return result;
}


// Address: 0x1ab52a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_18SkateboardPlatform9MoveStateEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::SkateboardPlatform::MoveState>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton();
}


// Address: 0x1ab52b0 | Name: j__ZN3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_18SkateboardPlatform9MoveStateEE9singletonEv();
}


// Address: 0x1aba840 | Name: _GLOBAL__sub_I_SkateboardPlatform.cpp
void __cdecl GLOBAL__sub_I_SkateboardPlatform_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  __int64 v3; // r9
  __int64 v4; // r9
  RBX::Reflection::ClassDescriptor *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  char *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  char *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  __int64 v12; // r9
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v18; // [rsp+40h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8

  qword_2A76DE0 = (__int64)boost::system::generic_category();
  qword_2A76DE8 = (__int64)boost::system::generic_category();
  qword_2A76DF0 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SkateboardPlatform::setThrottle;
  RBX::Reflection::PropDescriptor<RBX::SkateboardPlatform,int>::PropDescriptor<int (RBX::SkateboardPlatform::*)(void)const,void (RBX::SkateboardPlatform::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::SkateboardPlatform,int> *)&stru_2A76DF8,
    "Throttle",
    "Control",
    RBX::SkateboardPlatform::getThrottle,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A76DF8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SkateboardPlatform::setSteer;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SkateboardPlatform::setSteer;
  RBX::Reflection::PropDescriptor<RBX::SkateboardPlatform,int>::PropDescriptor<int (RBX::SkateboardPlatform::*)(void)const,void (RBX::SkateboardPlatform::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::SkateboardPlatform,int> *)&stru_2A76E50,
    "Steer",
    "Control",
    RBX::SkateboardPlatform::getSteer,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A76E50,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::SkateboardPlatform *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2944C08;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::SkateboardPlatform::getStickyWheels;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::SkateboardPlatform::setStickyWheels;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A76EA8,
    DescriptorPtr,
    v2,
    "StickyWheels",
    "Control",
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  stru_2A76EA8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A76EF8 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A76EA8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A76EA8._vptr$Descriptor + 3))(&stru_2A76EA8) )
    *((_BYTE *)&stru_2A76EA8.security + 4) &= 0xF3u;
  stru_2A76EA8._vptr$Descriptor = (int (**)(void))&off_2944B48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A76EA8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SkateboardPlatform::setMoveState;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SkateboardPlatform::setMoveState;
  RBX::Reflection::EnumPropDescriptor<RBX::SkateboardPlatform,RBX::SkateboardPlatform::MoveState>::EnumPropDescriptor<RBX::SkateboardPlatform::MoveState (RBX::SkateboardPlatform::*)(void)const,void (RBX::SkateboardPlatform::*)(RBX::SkateboardPlatform::MoveState const&)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::SkateboardPlatform,RBX::SkateboardPlatform::MoveState> *)&stru_2A76F00,
    "MoveState",
    "Control",
    RBX::SkateboardPlatform::getMoveState,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::SkateboardPlatform,RBX::SkateboardPlatform::MoveState>::~EnumPropDescriptor,
    &stru_2A76F00,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void ()(RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState),rbx::signal<void ()(RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState)>,rbx::signal<void ()(RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState)> RBX::SkateboardPlatform::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void (RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState),rbx::signal<void (RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState)>,rbx::signal<void (RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState)> RBX::SkateboardPlatform::*> *)&unk_2864ED0,
    (rbx::signal<void (RBX::SkateboardPlatform::MoveState,RBX::SkateboardPlatform::MoveState)> *)&inputbuff.encodingTable[45].bitLength,
    "MoveStateChanged",
    "newState",
    (RBX::map_parameter_pack<const char *,RBX::SkateboardPlatform::MoveState>)&stru_3EF239.hasRegisteredComputerCameraMovement
  + 6,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864ED0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*> *)&unk_2864F38,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[46],
    "Equipped",
    "humanoid",
    "skateboardController",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864F38, &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_2864F38;
  RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*> *)&unk_2864FA0,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[46],
    "equipped",
    "humanoid",
    "skateboardController",
    RBX::Security::Permissions::None,
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864FA0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*>::EventDesc(
    (RBX::SkateboardPlatform *)&unk_2865008,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[46].bitLength,
    "Unequipped",
    "humanoid",
    RBX::Security::Permissions::None,
    v3,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865008, &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_2865008;
  RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*>::EventDesc(
    (RBX::SkateboardPlatform *)&unk_2865070,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[46].bitLength,
    "unequipped",
    "humanoid",
    RBX::Security::Permissions::None,
    v4,
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865070, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v5 = Class_getDescriptorPtr((RBX::SkateboardPlatform *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v6 = RBX::Reflection::RefType<RBX::SkateboardController *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A76F68,
    v5,
    v6,
    &stru_483548.mx.m.__size[12],
    "Control",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A76F68._vptr$Descriptor = (int (**)(void))&off_2942538;
  qword_2A76FB8 = (__int64)&off_29425F8;
  v7 = (char *)operator new(0x18u);
  *(_QWORD *)v7 = &off_2944EC8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::SkateboardPlatform::getControllerLua;
  qword_2A76FC0 = (__int64)v7;
  *((_BYTE *)&stru_2A76F68.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::SkateboardPlatform,RBX::SkateboardController>::~RefPropDescriptor,
    &stru_2A76F68,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v8 = Class_getDescriptorPtr((RBX::SkateboardPlatform *)RBX::Reflection::RefPropDescriptor<RBX::SkateboardPlatform,RBX::SkateboardController>::~RefPropDescriptor);
  v9 = RBX::Reflection::RefType<RBX::Humanoid *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A76FC8,
    v8,
    v9,
    "ControllingHumanoid",
    "Control",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A76FC8._vptr$Descriptor = (int (**)(void))&off_2942648;
  qword_2A77018 = (__int64)&off_2942708;
  v10 = (char *)operator new(0x18u);
  *(_QWORD *)v10 = &off_2944F38;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::SkateboardPlatform::getControllingHumanoidLua;
  qword_2A77020 = (__int64)v10;
  *((_BYTE *)&stru_2A76FC8.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::SkateboardPlatform,RBX::Humanoid>::~RefPropDescriptor,
    &stru_2A76FC8,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::SkateboardPlatform *)RBX::Reflection::RefPropDescriptor<RBX::SkateboardPlatform,RBX::Humanoid>::~RefPropDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A77028,
    v11,
    "ApplySpecificImpulse",
    RBX::Security::Permissions::None,
    v19);
  qword_2A77028[0] = &off_2942758;
  qword_2A77090 = (__int64)RBX::SkateboardPlatform::applySpecificImpulse;
  xmmword_2A77098 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::SkateboardPlatform,void ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::SkateboardPlatform,void (G3D::Vector3),1> *)qword_2A77028,
    "impulseWorld");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::SkateboardPlatform,void ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A77028,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SkateboardPlatform::*>::EventDesc(
    (RBX::SkateboardPlatform *)qword_28650D8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[47],
    "RemoteCreateMotor6D",
    "humanoid",
    RBX::Security::Permissions::None,
    v12,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_28650D8[0] = (__int64)&off_2944F98;
  dword_2865140 = 0;
  dword_2865144 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28650D8, &dso_handle);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::SkateboardPlatform::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::SkateboardPlatform,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::SkateboardPlatform::*> *)qword_2865148,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[48],
    "RemoteDestroyMotor6D",
    RBX::Security::Permissions::None,
    v20);
  qword_2865148[0] = (__int64)&off_2945098;
  qword_28651B0 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2865148, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A77404 = 0;
  RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton();
  dword_2A77408 = 0;
  RBX::Reflection::EnumDesc<RBX::SkateboardPlatform::MoveState>::singleton();
}


