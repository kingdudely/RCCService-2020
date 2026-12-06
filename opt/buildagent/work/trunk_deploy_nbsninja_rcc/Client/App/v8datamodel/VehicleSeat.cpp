// Address: 0x1c22880 | Name: _ZN3RBX11VehicleSeat11setThrottleEi
void __fastcall RBX::VehicleSeat::setThrottle(RBX::VehicleSeat *this, int value)
{
  float v2; // xmm1_4

  RBX::VehicleSeat::setThrottleFloat(this, v2);
}


// Address: 0x1c22890 | Name: _ZN3RBX11VehicleSeat8setSteerEi
void __fastcall RBX::VehicleSeat::setSteer(RBX::VehicleSeat *this, int value)
{
  float v2; // xmm1_4

  RBX::VehicleSeat::setSteerFloat(this, v2);
}


// Address: 0x1c228a0 | Name: _ZNK3RBX11VehicleSeat16getThrottleFloatEv
float __fastcall RBX::VehicleSeat::getThrottleFloat(const RBX::VehicleSeat *this)
{
  return this->throttleFloat;
}


// Address: 0x1c228b0 | Name: _ZN3RBX11VehicleSeat16setThrottleFloatEf
void __fastcall RBX::VehicleSeat::setThrottleFloat(RBX::VehicleSeat *this, __m128d a2, float value)
{
  float throttleFloat; // xmm1_4
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  const RBX::Reflection::PropertyDescriptor *v7; // rsi
  char v8; // bp
  int v9; // ecx
  int v10; // esi
  int v11; // eax

  throttleFloat = this->throttleFloat;
  if ( stru_2A918E0.value )
  {
    if ( throttleFloat == *(float *)a2.m128d_f64 )
    {
      v8 = 0;
    }
    else
    {
      this->throttleFloat = fminf(1.0, fmaxf(-1.0, *(float *)a2.m128d_f64));
      v8 = 1;
    }
    v9 = -(*(float *)a2.m128d_f64 < 0.0);
    if ( *(float *)a2.m128d_f64 > 0.0 )
      v9 = 1;
    v10 = v9 * (int)(fabs(*(float *)a2.m128d_f64) + dbl_3E7240[1]);
    if ( v10 >= 2 )
      v10 = 1;
    v11 = -1;
    if ( v10 > -2 )
      v11 = v10;
    if ( this->throttle != v11 )
    {
      this->throttle = v11;
      RBX::Instance::raisePropertyChanged(this, &stru_2A919B0);
    }
    if ( v8 )
    {
      v7 = &stru_2A91A60;
LABEL_25:
      RBX::Instance::raisePropertyChanged(this, v7);
    }
  }
  else
  {
    if ( throttleFloat != *(float *)a2.m128d_f64 )
    {
      this->throttleFloat = fminf(1.0, fmaxf(-1.0, *(float *)a2.m128d_f64));
      RBX::Instance::raisePropertyChanged(this, &stru_2A91A60);
    }
    if ( (float)this->throttle != *(float *)a2.m128d_f64 )
    {
      v4 = -(*(float *)a2.m128d_f64 < 0.0);
      if ( *(float *)a2.m128d_f64 > 0.0 )
        v4 = 1;
      v5 = v4 * (int)(*(float *)_mm_and_pd(a2, (__m128d)xmmword_3E5B40).m128d_f64 + dbl_3E7240[1]);
      if ( v5 >= 2 )
        v5 = 1;
      v6 = -1;
      if ( v5 > -2 )
        v6 = v5;
      this->throttle = v6;
      v7 = &stru_2A919B0;
      goto LABEL_25;
    }
  }
}


// Address: 0x1c22a40 | Name: _ZNK3RBX11VehicleSeat13getSteerFloatEv
float __fastcall RBX::VehicleSeat::getSteerFloat(const RBX::VehicleSeat *this)
{
  return this->steerFloat;
}


// Address: 0x1c22a50 | Name: _ZN3RBX11VehicleSeat13setSteerFloatEf
void __fastcall RBX::VehicleSeat::setSteerFloat(RBX::VehicleSeat *this, __m128d a2, float value)
{
  float v3; // xmm2_4
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  const RBX::Reflection::PropertyDescriptor *v7; // rsi
  char v8; // bp
  int v9; // ecx
  int v10; // esi
  int v11; // eax

  if ( stru_2A918E0.value )
  {
    v3 = fminf(1.0, fmaxf(-1.0, *(float *)a2.m128d_f64));
    if ( this->steerFloat == v3 )
    {
      v8 = 0;
    }
    else
    {
      this->steerFloat = v3;
      v8 = 1;
    }
    v9 = -(*(float *)a2.m128d_f64 < 0.0);
    if ( *(float *)a2.m128d_f64 > 0.0 )
      v9 = 1;
    v10 = v9 * (int)(fabs(*(float *)a2.m128d_f64) + dbl_3E7240[1]);
    if ( v10 >= 2 )
      v10 = 1;
    v11 = -1;
    if ( v10 > -2 )
      v11 = v10;
    if ( this->steer != v11 )
    {
      this->steer = v11;
      RBX::Instance::raisePropertyChanged(this, &stru_2A91A08);
    }
    if ( v8 )
    {
      v7 = &stru_2A91AB8;
LABEL_25:
      RBX::Instance::raisePropertyChanged(this, v7);
    }
  }
  else
  {
    if ( this->steerFloat != *(float *)a2.m128d_f64 )
    {
      this->steerFloat = fminf(1.0, fmaxf(-1.0, *(float *)a2.m128d_f64));
      RBX::Instance::raisePropertyChanged(this, &stru_2A91AB8);
    }
    if ( (float)this->steer != *(float *)a2.m128d_f64 )
    {
      v4 = -(*(float *)a2.m128d_f64 < 0.0);
      if ( *(float *)a2.m128d_f64 > 0.0 )
        v4 = 1;
      v5 = v4 * (int)(*(float *)_mm_and_pd(a2, (__m128d)xmmword_3E5B40).m128d_f64 + dbl_3E7240[1]);
      if ( v5 >= 2 )
        v5 = 1;
      v6 = -1;
      if ( v5 > -2 )
        v6 = v5;
      this->steer = v6;
      v7 = &stru_2A91A08;
      goto LABEL_25;
    }
  }
}


// Address: 0x1c22bf0 | Name: _ZN3RBX11VehicleSeat11setMaxSpeedEf
void __fastcall RBX::VehicleSeat::setMaxSpeed(RBX::VehicleSeat *this, float a2, float value)
{
  if ( this->maxSpeed != a2 )
  {
    this->maxSpeed = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A91B10);
  }
}


// Address: 0x1c22c20 | Name: _ZN3RBX11VehicleSeat12setTurnSpeedEf
void __fastcall RBX::VehicleSeat::setTurnSpeed(RBX::VehicleSeat *this, float a2, float value)
{
  if ( this->turnSpeed != a2 )
  {
    this->turnSpeed = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A91B68);
  }
}


// Address: 0x1c22c50 | Name: _ZN3RBX11VehicleSeat9setTorqueEf
void __fastcall RBX::VehicleSeat::setTorque(RBX::VehicleSeat *this, float a2, float value)
{
  if ( this->torque != a2 )
  {
    this->torque = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A91BC0);
  }
}


// Address: 0x1c22c80 | Name: _ZN3RBX11VehicleSeat12setEnableHudEb
void __fastcall RBX::VehicleSeat::setEnableHud(RBX::VehicleSeat *this, bool value)
{
  if ( this->enableHud != value )
  {
    this->enableHud = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A91C18);
  }
}


// Address: 0x1c22ca0 | Name: _ZNK3RBX11VehicleSeat12getNumHingesEv
int __fastcall RBX::VehicleSeat::getNumHinges(const RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::loadMotorsAndHinges((RBX::VehicleSeat *)this);
  return this->hinges.num;
}


// Address: 0x1c22cc0 | Name: _ZN3RBX11VehicleSeatC2Ev
void __fastcall RBX::VehicleSeat::VehicleSeat(RBX::VehicleSeat *this, void **vtt)
{
  int (**v3)(void); // rax
  int (**v4)(void); // rax
  _QWORD *v5; // rax
  void *v6; // rdi
  void *v7; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat *>,boost::arg<1> > > function; // [rsp+10h] [rbp-58h] BYREF
  void *v9; // [rsp+28h] [rbp-40h]
  void *ptr; // [rsp+30h] [rbp-38h]

  RBX::ActionStation<RBX::PartInstance>::ActionStation(this, vtt + 3);
  v3 = (int (**)(void))vtt[2];
  this->_vptr$EventSource = v3;
  *(_QWORD *)((char *)*(v3 - 3) + (_QWORD)this) = vtt[15];
  *(_QWORD *)this->gap80 = &off_296C980;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_296C9C0;
  *(_QWORD *)&this->displayOrder = vtt[16];
  this->occupant = 0;
  *(_OWORD *)&this->seatTouched.con.weak_slot.p_ = 0;
  this->disabled = 0;
  v4 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v4;
  *(_QWORD *)((char *)*(v4 - 3) + (_QWORD)this) = vtt[17];
  *(_QWORD *)this->gap80 = &off_296D4E0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_296D520;
  *(_QWORD *)&this->displayOrder = vtt[18];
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
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v5 - 3)) = (int (**)(void))vtt[19];
  *(_QWORD *)this->gap80 = &off_296AEA8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_296AEE8;
  *(_QWORD *)&this->displayOrder = vtt[20];
  this->_vptr$IPipelined = (int (**)(void))off_296AFA8;
  this->_vptr$SpanningEdge = (int (**)(void))off_296B090;
  this->_vptr$Connector = (int (**)(void))&off_296B0D8;
  *(_QWORD *)&this->maxSpeed = 0x3F80000041C80000LL;
  this->torque = 10.0;
  this->enableHud = 1;
  *(_OWORD *)&this->createSeatWeldSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->myController.pn.pi_ = 0;
  *(_OWORD *)&this->axleVelocities.num = 0;
  *(_OWORD *)&this->axlePointingIns.num = 0;
  *(_OWORD *)&this->onRights.num = 0;
  *(_OWORD *)&this->hinges.num = 0;
  *(_OWORD *)&this->world = 0;
  *(_OWORD *)&this->throttle = 0;
  this->destroySeatWeldSignal.connectionSignal.head.px = 0;
  *((_DWORD *)&function.f_.f_ + 3) = 0;
  function.l_.a1_.t_ = 0;
  LOBYTE(function.f_.f_) = 22;
  *(boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance> >::F *)((char *)&function.f_.f_ + 1) = (boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance> >::F)0x53656C6369686556LL;
  *(_DWORD *)((char *)&function.f_.f_ + 9) = (_DWORD)&unk_746165;
  (*((void (__fastcall **)(RBX::VehicleSeat *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat *>,boost::arg<1> > > *))this->_vptr$EventSource
   + 14))(
    this,
    &function);
  if ( ((__int64)function.f_.f_ & 1) != 0 )
    operator delete(function.l_.a1_.t_);
  function.f_ = (boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::createSeatWeldInternal;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->createSeatWeldSignal.connectionSignal);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat*>,boost::arg<1>>>>(
    &this->createSeatWeldSignal,
    &function);
  v6 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v6);
  function.f_ = (boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::findAndDestroySeatWeldInternal;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->destroySeatWeldSignal.connectionSignal);
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::VehicleSeat *>>>>(
    &this->destroySeatWeldSignal,
    (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::VehicleSeat *> > > *)&function);
  v7 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v9 + 1, 1u) )
      operator delete(v7);
  }
}


// Address: 0x1c23150 | Name: _ZN3RBX11VehicleSeatC1Ev
void __fastcall RBX::VehicleSeat::VehicleSeat(RBX::VehicleSeat *this)
{
  void *v2; // rdi
  void *v3; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::VehicleSeat *> > > v4; // [rsp+0h] [rbp-58h] BYREF
  void *v5; // [rsp+20h] [rbp-38h]
  void *v6; // [rsp+28h] [rbp-30h]

  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::ActionStation<RBX::PartInstance>::ActionStation(this, &off_296B138);
  this->occupant = 0;
  *(_OWORD *)&this->seatTouched.con.weak_slot.p_ = 0;
  this->disabled = 0;
  this->_vptr$EventSource = (int (**)(void))off_296B1E8;
  *(_QWORD *)this->gap80 = &off_296D4E0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_296D520;
  *(_QWORD *)&this->displayOrder = &off_296B540;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Joint::Joint(&this->RBX::KernelJoint);
  *(_OWORD *)&this->humanoidIndex = -1;
  *(_QWORD *)&this->buoyancyIndex = -1;
  this->requiresBothParts = 0;
  *(_OWORD *)&this->lastDesiredWorld = 0;
  this->partAncestorChangedConnection[1].con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))off_296AB48;
  *(_QWORD *)this->gap80 = &off_296AEA8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_296AEE8;
  *(_QWORD *)&this->displayOrder = &off_296AF50;
  this->_vptr$IPipelined = (int (**)(void))off_296AFA8;
  this->_vptr$SpanningEdge = (int (**)(void))off_296B090;
  this->_vptr$Connector = (int (**)(void))&off_296B0D8;
  *(_QWORD *)&this->maxSpeed = 0x3F80000041C80000LL;
  this->torque = 10.0;
  this->enableHud = 1;
  *(_OWORD *)&this->createSeatWeldSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->myController.pn.pi_ = 0;
  *(_OWORD *)&this->axleVelocities.num = 0;
  *(_OWORD *)&this->axlePointingIns.num = 0;
  *(_OWORD *)&this->onRights.num = 0;
  *(_OWORD *)&this->hinges.num = 0;
  *(_OWORD *)&this->world = 0;
  *(_OWORD *)&this->throttle = 0;
  this->destroySeatWeldSignal.connectionSignal.head.px = 0;
  *((_DWORD *)&v4.f_.f_ + 3) = 0;
  v4.l_.a1_.t_ = 0;
  LOBYTE(v4.f_.f_) = 22;
  *(boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance> >::F *)((char *)&v4.f_.f_ + 1) = (boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance> >::F)0x53656C6369686556LL;
  *(_DWORD *)((char *)&v4.f_.f_ + 9) = (_DWORD)&unk_746165;
  RBX::PartInstance::setName(this, (const std::string *)&v4);
  RBX::Primitive::setSizeMultiplier(this->primitive.px, SEAT_SIZE);
  if ( ((__int64)v4.f_.f_ & 1) != 0 )
    operator delete(v4.l_.a1_.t_);
  v4.f_ = (boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance> >)(unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::createSeatWeldInternal;
  v4.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->createSeatWeldSignal.connectionSignal);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat*>,boost::arg<1>>>>(
    &this->createSeatWeldSignal,
    (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat *>,boost::arg<1> > > *)&v4);
  v2 = v6;
  if ( v6 && !_InterlockedSub((volatile signed __int32 *)v6 + 1, 1u) )
    operator delete(v2);
  v4.f_ = (boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance> >)(unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::findAndDestroySeatWeldInternal;
  v4.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->destroySeatWeldSignal.connectionSignal);
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::VehicleSeat *>>>>(
    &this->destroySeatWeldSignal,
    &v4);
  v3 = v5;
  if ( v5 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v5 + 1, 1u) )
      operator delete(v3);
  }
}


// Address: 0x1c23570 | Name: _ZN3RBX11VehicleSeatD2Ev
void __fastcall RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this, void **vtt)
{
  _QWORD *v3; // rax
  boost::detail::sp_counted_base *pi; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v6; // rdi

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[19];
  *(_QWORD *)this->gap80 = &off_296AEA8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_296AEE8;
  *(_QWORD *)&this->displayOrder = vtt[20];
  this->_vptr$IPipelined = (int (**)(void))off_296AFA8;
  this->_vptr$SpanningEdge = (int (**)(void))off_296B090;
  this->_vptr$Connector = (int (**)(void))&off_296B0D8;
  rbx::signals::signal_base::~signal_base(&this->destroySeatWeldSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->destroySeatWeldSignal);
  rbx::signals::signal_base::~signal_base(&this->createSeatWeldSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->createSeatWeldSignal);
  pi = this->myController.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Memory::deallocate(this->axleVelocities.data);
  this->axleVelocities = 0;
  RBX::Memory::deallocate(this->axlePointingIns.data);
  this->axlePointingIns = 0;
  RBX::Memory::deallocate(this->onRights.data);
  this->onRights = 0;
  RBX::Memory::deallocate(this->hinges.data);
  this->hinges = 0;
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con);
  p = this->partAncestorChangedConnection[1].con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
  v6 = this->partAncestorChangedConnection[0].con.weak_slot.p_;
  if ( v6 && !_InterlockedSub(&v6->weak.v, 1u) )
    operator delete(v6);
  RBX::Joint::~Joint(&this->RBX::KernelJoint);
  RBX::SeatImpl<RBX::PartInstance>::~SeatImpl(this, vtt + 2);
}


// Address: 0x1c23750 | Name: _ZN3RBX11VehicleSeatD1Ev
void __fastcall RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat(this, &off_296B120);
}


// Address: 0x1c23760 | Name: _ZTv0_n32_N3RBX11VehicleSeatD1Ev
void __fastcall `virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat(
    (RBX::VehicleSeat *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_296B120);
}


// Address: 0x1c23780 | Name: _ZThn200_N3RBX11VehicleSeatD1Ev
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat((RBX::VehicleSeat *)((char *)this - 200), &off_296B120);
}


// Address: 0x1c237a0 | Name: _ZThn384_N3RBX11VehicleSeatD1Ev
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat((RBX::VehicleSeat *)((char *)this - 384), &off_296B120);
}


// Address: 0x1c237c0 | Name: _ZThn432_N3RBX11VehicleSeatD1Ev
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat((RBX::VehicleSeat *)((char *)this - 432), &off_296B120);
}


// Address: 0x1c237e0 | Name: _ZThn592_N3RBX11VehicleSeatD1Ev
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat((RBX::VehicleSeat *)((char *)this - 592), &off_296B120);
}


// Address: 0x1c23800 | Name: _ZN3RBX11VehicleSeatD0Ev
void __fastcall RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat(this, &off_296B120);
  operator delete(this);
}


// Address: 0x1c23820 | Name: _ZTv0_n32_N3RBX11VehicleSeatD0Ev
void __fastcall `virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat *v1; // rbx

  v1 = (RBX::VehicleSeat *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::VehicleSeat::~VehicleSeat(v1, &off_296B120);
  operator delete(v1);
}


// Address: 0x1c23850 | Name: _ZThn200_N3RBX11VehicleSeatD0Ev
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat((RBX::VehicleSeat *)((char *)this - 200), &off_296B120);
  operator delete((char *)this - 200);
}


// Address: 0x1c23880 | Name: _ZThn384_N3RBX11VehicleSeatD0Ev
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat((RBX::VehicleSeat *)((char *)this - 384), &off_296B120);
  operator delete((char *)this - 384);
}


// Address: 0x1c238b0 | Name: _ZThn432_N3RBX11VehicleSeatD0Ev
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat((RBX::VehicleSeat *)((char *)this - 432), &off_296B120);
  operator delete((char *)this - 432);
}


// Address: 0x1c238e0 | Name: _ZThn592_N3RBX11VehicleSeatD0Ev
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::~VehicleSeat(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::~VehicleSeat((RBX::VehicleSeat *)((char *)this - 592), &off_296B120);
  operator delete((char *)this - 592);
}


// Address: 0x1c23910 | Name: _ZN3RBX11VehicleSeat15onSeatedChangedEbPNS_8HumanoidE
void __fastcall RBX::VehicleSeat::onSeatedChanged(RBX::VehicleSeat *this, bool seated, RBX::Humanoid *humanoid)
{
  float v3; // xmm1_4
  RBX::Workspace *WorkspaceNotWorldRoot; // r15
  bool IsWorldModelRefactorEnabled; // al
  RBX::Camera *v7; // rax
  RBX::Camera *v8; // rax

  if ( humanoid && RBX::Humanoid::getLocalHumanoidFromContext(this) == humanoid )
  {
    if ( seated )
    {
      RBX::VehicleSeat::onLocalSeated(this, humanoid);
    }
    else
    {
      WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(this);
      IsWorldModelRefactorEnabled = RBX::WorldRoot::IsWorldModelRefactorEnabled();
      if ( WorkspaceNotWorldRoot || !IsWorldModelRefactorEnabled )
      {
        v7 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
        RBX::Camera::setCameraSubject(v7, (RBX::Instance *)humanoid);
        v8 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
        RBX::Camera::setCameraType(v8, RBX::Camera::CameraType::CUSTOM_CAMERA);
        RBX::Humanoid::setSit(humanoid, 0);
      }
    }
    RBX::VehicleSeat::setThrottleFloat(this, (__m128d)0LL, v3);
    RBX::VehicleSeat::setSteerFloat(this, (__m128d)0LL, v3);
  }
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
}


// Address: 0x1c239d0 | Name: _ZN3RBX11VehicleSeat13onLocalSeatedEPNS_8HumanoidE
void __fastcall RBX::VehicleSeat::onLocalSeated(RBX::VehicleSeat *this, RBX::Humanoid *humanoid)
{
  RBX::Workspace *WorkspaceNotWorldRoot; // rbx
  bool IsWorldModelRefactorEnabled; // al
  RBX::Camera *v4; // rax
  RBX::Camera *v5; // rax
  RBX::PartInstance *TorsoFast; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v8; // xmm0
  __int128 v9; // xmm1
  RBX::Camera *v10; // rbx
  __m128 v11; // xmm2
  RBX::CoordinateFrame v12; // [rsp+0h] [rbp-78h] BYREF
  G3D::Matrix3 v13[2]; // [rsp+30h] [rbp-48h] BYREF
  G3D::Vector3 v14; // 0:kr00_12.12

  WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(this);
  IsWorldModelRefactorEnabled = RBX::WorldRoot::IsWorldModelRefactorEnabled();
  if ( WorkspaceNotWorldRoot || !IsWorldModelRefactorEnabled )
  {
    v4 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
    RBX::Camera::setCameraType(v4, RBX::Camera::CameraType::CUSTOM_CAMERA);
    v5 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
    RBX::Camera::setCameraSubject(v5, this);
    if ( humanoid && !stru_2A918C8.value )
    {
      TorsoFast = RBX::Humanoid::getTorsoFast(humanoid);
      if ( TorsoFast )
      {
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(TorsoFast);
        v8 = *(__m128 *)&CoordinateFrame->rotation.elt[0][0];
        v9 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
        *(_OWORD *)&v13[0].elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
        *(_OWORD *)&v13[0].elt[1][1] = v9;
        *(__m128 *)&v13[0].elt[0][0] = v8;
        v10 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
        v14 = G3D::Matrix3::column(v13, 2);
        v8.m128_i32[0] = LODWORD(v14.x);
        v8.m128_i32[1] = LODWORD(v14.y);
        v11 = _mm_add_ps(
                _mm_add_ps((__m128)*(unsigned __int64 *)&v13[1].elt[0][0], _mm_mul_ps(v8, (__m128)xmmword_3E9320)),
                (__m128)xmmword_3E8010);
        v8.m128_f32[0] = (float)((float)(v14.z * 15.0) + v13[1].elt[0][2]) + 0.0;
        *(_OWORD *)&v12.rotation.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&v12.rotation.elt[1][1] = 0x3F800000u;
        v12.rotation.elt[2][2] = 1.0;
        _mm_storel_ps((double *)&v12.translation.x, v11);
        LODWORD(v12.translation.z) = v8.m128_i32[0];
        RBX::Camera::setCameraCoordinateFrame(v10, &v12);
      }
    }
  }
}


// Address: 0x1c23b00 | Name: _ZN3RBX11VehicleSeat15onLocalUnseatedEPNS_8HumanoidE
void __fastcall RBX::VehicleSeat::onLocalUnseated(RBX::VehicleSeat *this, RBX::Humanoid *humanoid)
{
  RBX::Workspace *WorkspaceNotWorldRoot; // rbx
  bool IsWorldModelRefactorEnabled; // al
  RBX::Camera *v4; // rax
  RBX::Camera *v5; // rax

  WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(this);
  IsWorldModelRefactorEnabled = RBX::WorldRoot::IsWorldModelRefactorEnabled();
  if ( WorkspaceNotWorldRoot || !IsWorldModelRefactorEnabled )
  {
    v4 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
    RBX::Camera::setCameraSubject(v4, (RBX::Instance *)humanoid);
    v5 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
    RBX::Camera::setCameraType(v5, RBX::Camera::CameraType::CUSTOM_CAMERA);
    RBX::Humanoid::setSit(humanoid, 0);
  }
}


// Address: 0x1c23b70 | Name: j__ZN3RBX8Humanoid27getLocalHumanoidFromContextEPNS_8InstanceE
// attributes: thunk
RBX::Humanoid *__fastcall RBX::Humanoid::getLocalHumanoidFromContext(RBX::VehicleSeat *this)
{
  return _ZN3RBX8Humanoid27getLocalHumanoidFromContextEPNS_8InstanceE(this);
}


// Address: 0x1c23b80 | Name: _ZN3RBX11VehicleSeat17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::VehicleSeat::onServiceProvider(
        RBX::VehicleSeat *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::CollectionService *v4; // rbx
  unsigned __int64 v5; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v7; // rbx
  RBX::CollectionService *v8; // rbx
  unsigned __int64 v9; // rdx
  boost::detail::sp_counted_base *v10; // rbx
  volatile signed __int32 *v11; // rbx
  boost::shared_ptr<RBX::Instance> v12; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> v13; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+20h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    v4 = RBX::ServiceProvider::create<RBX::CollectionService>(oldProvider);
    RBX::shared_from<RBX::VehicleSeat>(&v12.px, this);
    instance = v12;
    v12 = 0;
    RBX::CollectionService::removeInstance(v4, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v5, &instance));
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
    v7 = (volatile signed __int32 *)v12.pn.pi_;
    if ( v12.pn.pi_ )
    {
      if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  RBX::SeatImpl<RBX::PartInstance>::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v8 = RBX::ServiceProvider::create<RBX::CollectionService>(newProvider);
    RBX::shared_from<RBX::VehicleSeat>(&v12.px, this);
    v13 = v12;
    v12 = 0;
    RBX::CollectionService::addInstance(v8, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v9, &v13));
    v10 = v13.pn.pi_;
    if ( v13.pn.pi_ )
    {
      if ( !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
    v11 = (volatile signed __int32 *)v12.pn.pi_;
    if ( v12.pn.pi_ && !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
}


// Address: 0x1c23dd0 | Name: _ZN3RBX11VehicleSeat17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::VehicleSeat::onAncestorChanged(RBX::VehicleSeat *this, const RBX::AncestorChanged *event)
{
  RBX::World *WorldIfInWorkspaceNotWorldRoot; // rax
  RBX::World *world; // rdi
  RBX::World *v5; // r14
  RBX::KernelJoint *v6; // r15

  RBX::PartInstance::onAncestorChanged(this, event);
  WorldIfInWorkspaceNotWorldRoot = RBX::Workspace::getWorldIfInWorkspaceNotWorldRoot(this);
  world = this->world;
  if ( WorldIfInWorkspaceNotWorldRoot != world )
  {
    v5 = WorldIfInWorkspaceNotWorldRoot;
    if ( world )
    {
      v6 = &this->RBX::KernelJoint;
      if ( stru_2A5DB40.value )
        RBX::ManagedWorldJointInstance::updateJointToWorld(
          &this->RBX::ManagedWorldJointInstance,
          &this->RBX::KernelJoint,
          0,
          1);
      else
        RBX::World::removeJoint(world, &this->RBX::KernelJoint);
      (*((void (__fastcall **)(RBX::KernelJoint *, _QWORD, _QWORD))v6->_vptr$IPipelined + 4))(v6, 0, 0);
      (*((void (__fastcall **)(RBX::KernelJoint *, __int64, _QWORD))v6->_vptr$IPipelined + 4))(v6, 1, 0);
    }
    this->world = v5;
    if ( v5 )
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
  RBX::Instance::raisePropertyChanged(this, &stru_2A91C70);
}


// Address: 0x1c23f10 | Name: _ZN3RBX11VehicleSeat12computeForceEb
// attributes: thunk
void __fastcall RBX::VehicleSeat::computeForce(RBX::VehicleSeat *this, bool throttling)
{
  RBX::VehicleSeat::stepHinges(this);
}


// Address: 0x1c23f20 | Name: _ZN3RBX11VehicleSeat10stepHingesEv
void __fastcall RBX::VehicleSeat::stepHinges(RBX::VehicleSeat *this)
{
  const RBX::PV *PV; // rax
  __m128 v3; // xmm0
  float v4; // xmm1_4
  __m128 v5; // xmm0
  _BOOL8 v6; // r12
  _BOOL8 v7; // r13
  __int64 v8; // rbp
  RBX::RotateJoint *v9; // r14
  bool v10; // dl
  __int64 throttle; // r8
  _BOOL8 v12; // rcx
  int v13; // edi
  int v14; // esi
  int v15; // ebx
  float turnSpeed; // xmm2_4
  __m128 v17; // xmm1
  __m128 turnSpeed_low; // xmm1
  float *data; // rax
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm3_4
  float v23; // xmm4_4
  __m128 v24; // xmm0
  __m128 v25; // xmm2
  float v26; // xmm4_4
  float v27; // xmm1_4
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rbx
  float v32; // xmm2_4
  float v33; // [rsp+8h] [rbp-90h]
  float maxSpeed; // [rsp+Ch] [rbp-8Ch]
  float v35; // [rsp+20h] [rbp-78h]
  float v36; // [rsp+20h] [rbp-78h]
  float y; // [rsp+40h] [rbp-58h]
  float v38; // [rsp+50h] [rbp-48h]
  RBX::Vector3 AxleWorldDirection; // 0:kr00_12.12

  PV = RBX::Primitive::getPV(this->primitive.px);
  if ( this->hinges.num > 0 )
  {
    v3 = _mm_mul_ps(
           (__m128)*(unsigned __int64 *)&PV->velocity.linear.y,
           (__m128)*(unsigned __int64 *)&PV->velocity.linear.y);
    v4 = (float)(PV->velocity.linear.x * PV->velocity.linear.x) + v3.m128_f32[0];
    v5 = _mm_shuffle_ps(v3, v3, 229);
    y = PV->velocity.rotational.y;
    v33 = fsqrt(v5.m128_f32[0] + v4);
    maxSpeed = this->maxSpeed;
    v6 = v33 > maxSpeed;
    v38 = fabs(y);
    v7 = v38 > this->turnSpeed;
    v8 = 0;
    do
    {
      v9 = this->hinges.data[v8];
      v5.m128_f32[0] = RBX::RotateJoint::getAxleVelocity(v9);
      v10 = this->axlePointingIns.data[v8];
      if ( !v10 )
        v5 = _mm_xor_ps(v5, *(__m128 *)&stru_3E4970.x);
      throttle = this->throttle;
      v12 = this->onRights.data[v8];
      v13 = -dword_559710[24 * throttle + 32 + 8 * this->steer + 4 * v12 + 2 * v6 + v7];
      if ( this->onRights.data[v8] )
        v13 = dword_559710[24 * throttle + 32 + 8 * this->steer + 4 * v12 + 2 * v6 + v7];
      v14 = 2 * (v5.m128_f32[0] <= 0.0) - 1;
      if ( dword_559710[24 * throttle + 32 + 8 * this->steer + 4 * v12 + 2 * v6 + v7] )
        v14 = v13;
      v15 = -v14;
      if ( v10 )
        v15 = v14;
      if ( this->steer )
      {
        turnSpeed = this->turnSpeed;
        v17 = (__m128)0x3F800000u;
        if ( turnSpeed != 0.0 )
        {
          turnSpeed_low = (__m128)LODWORD(this->turnSpeed);
          turnSpeed_low.m128_f32[0] = (float)((float)(turnSpeed - v38) / turnSpeed) + 1.0;
          v17 = _mm_and_ps(turnSpeed_low, (__m128)xmmword_3E5B40);
          v17.m128_f32[0] = fsqrt(v17.m128_f32[0]);
        }
      }
      else
      {
        data = this->axleVelocities.data;
        v20 = data[v8];
        data[v8] = v5.m128_f32[0];
        v21 = fmaxf(-1.0, fminf(1.0, (float)((float)(int)throttle * y) * 5.0));
        if ( v12 )
          v21 = -v21;
        v17 = 0;
        v17.m128_f32[0] = fmaxf(0.0, v21);
        if ( (_DWORD)throttle )
        {
          v22 = 1.0;
          if ( v33 <= maxSpeed )
          {
            v22 = fmaxf(0.0, fabs(v33 - this->maxSpeed) + -0.5);
            if ( v22 > 1.0 )
              v22 = 1.0;
          }
        }
        else
        {
          v23 = fabs(v5.m128_f32[0]);
          v22 = fminf(1.0, v23 / 10.0);
          if ( (float)(v5.m128_f32[0] * v20) < 0.0 )
            v22 = v22 * (float)(v23 / fabs(v20 - v5.m128_f32[0]));
        }
        v17.m128_f32[0] = v17.m128_f32[0] + v22;
      }
      v24 = _mm_and_ps(v5, (__m128)xmmword_3E5B40);
      v25 = 0;
      v25.m128_f32[0] = (float)dword_2867470;
      v25.m128_f32[0] = (float)(_mm_andnot_ps(_mm_cmplt_ss(v25, v24), v17).m128_f32[0] * this->torque) * 1000.0;
      AxleWorldDirection = RBX::RotateJoint::getAxleWorldDirection(v9);
      v24.m128_i32[0] = LODWORD(AxleWorldDirection.x);
      v24.m128_i32[1] = LODWORD(AxleWorldDirection.y);
      v5 = _mm_shuffle_ps(v24, v24, 229);
      v26 = (float)(AxleWorldDirection.x * (float)v15) * v25.m128_f32[0];
      v5.m128_f32[0] = (float)(v5.m128_f32[0] * (float)v15) * v25.m128_f32[0];
      v27 = (float)(AxleWorldDirection.z * (float)v15) * v25.m128_f32[0];
      v28 = *((_QWORD *)v9->prim0 + 25);
      v29 = *(_QWORD *)(v28 + 64);
      if ( v29 )
      {
        if ( *(_BYTE *)(v29 + 1) )
        {
          v35 = v26;
          RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v28 + 64));
          v26 = v35;
        }
        *(float *)(v29 + 252) = *(float *)(v29 + 252) + v26;
        *(float *)(v29 + 256) = *(float *)(v29 + 256) + v5.m128_f32[0];
        *(float *)(v29 + 260) = *(float *)(v29 + 260) + v27;
      }
      v30 = *((_QWORD *)v9->prim1 + 25);
      v31 = *(_QWORD *)(v30 + 64);
      if ( v31 )
      {
        if ( *(_BYTE *)(v31 + 1) )
        {
          v36 = v26;
          RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v30 + 64));
          v26 = v36;
        }
        v32 = *(float *)(v31 + 256);
        *(float *)(v31 + 252) = *(float *)(v31 + 252) - v26;
        *(float *)(v31 + 256) = v32 - v5.m128_f32[0];
        v5 = (__m128)*(unsigned int *)(v31 + 260);
        *(float *)(v31 + 260) = v5.m128_f32[0] - v27;
      }
      ++v8;
    }
    while ( v8 < this->hinges.num );
  }
}


// Address: 0x1c24320 | Name: _ZThn592_N3RBX11VehicleSeat12computeForceEb
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::computeForce(RBX::VehicleSeat *this, bool throttling)
{
  RBX::VehicleSeat::stepHinges((RBX::VehicleSeat *)((char *)this - 592));
}


// Address: 0x1c24330 | Name: _ZN3RBX11VehicleSeat6stepUiEd
__int64 __fastcall RBX::VehicleSeat::stepUi(RBX::VehicleSeat *this, double a2, double distributedGameTime)
{
  RBX::World *world; // rdi
  __int64 i; // r15
  RBX::RotateJoint *v6; // rbx

  RBX::VehicleSeat::loadMotorsAndHinges(this);
  if ( this->throttle || this->steer )
  {
    world = this->world;
    if ( world && this->hinges.num > 0 )
    {
      for ( i = 1; ; ++i )
      {
        v6 = this->hinges.data[i - 1];
        RBX::World::ticklePrimitive(world, v6->prim0, 1);
        RBX::World::ticklePrimitive(this->world, v6->prim1, 1);
        if ( i >= this->hinges.num )
          break;
        world = this->world;
      }
    }
  }
  return 0;
}


// Address: 0x1c243c0 | Name: _ZN3RBX11VehicleSeat19loadMotorsAndHingesEv
void __fastcall RBX::VehicleSeat::loadMotorsAndHinges(RBX::VehicleSeat *this)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v2; // r14
  RBX::Primitive *AssemblyPrimitive; // rax
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat *>,boost::arg<1> > > func; // [rsp+0h] [rbp-48h]

  G3D::Array<RBX::RotateJoint *,10,32ul>::resize(&this->hinges, 0, 0);
  G3D::Array<bool,10,32ul>::resize(&this->onRights, 0, 0);
  G3D::Array<bool,10,32ul>::resize(&this->axlePointingIns, 0, 0);
  G3D::Array<float,10,32ul>::resize(&this->axleVelocities, 0, 0);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->primitive.px);
  if ( PrimitiveAssembly )
  {
    v2 = PrimitiveAssembly;
    if ( !RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
    {
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v2);
      func.l_.a1_.t_ = this;
      func.f_ = (boost::_mfi::mf1<void,RBX::VehicleSeat,RBX::Primitive *>)(unsigned __int64)RBX::VehicleSeat::doLoadHinges;
      RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat*>,boost::arg<1>>>>(
        v2,
        func,
        AssemblyPrimitive);
    }
  }
}


// Address: 0x1c24470 | Name: _ZThn384_N3RBX11VehicleSeat6stepUiEd
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::stepUi(
        RBX::VehicleSeat *this,
        double a2,
        double distributedGameTime)
{
  char *v3; // r15
  RBX::World *v4; // rdi
  __int64 i; // r14
  __int64 v6; // rbx

  v3 = (char *)this - 384;
  RBX::VehicleSeat::loadMotorsAndHinges((RBX::VehicleSeat *)((char *)this - 384));
  if ( LODWORD(this->reflectance) || *((_DWORD *)v3 + 169) )
  {
    v4 = (RBX::World *)*((_QWORD *)v3 + 86);
    if ( v4 && *((int *)v3 + 176) > 0 )
    {
      for ( i = 1; ; ++i )
      {
        v6 = *(_QWORD *)(*((_QWORD *)v3 + 87) + 8 * i - 8);
        RBX::World::ticklePrimitive(v4, *(RBX::Primitive **)(v6 + 24), 1);
        RBX::World::ticklePrimitive(*((RBX::World **)v3 + 86), *(RBX::Primitive **)(v6 + 32), 1);
        if ( i >= *((int *)v3 + 176) )
          break;
        v4 = (RBX::World *)*((_QWORD *)v3 + 86);
      }
    }
  }
}


// Address: 0x1c24510 | Name: _ZN3RBX11VehicleSeat16computeNumHingesEv
int __fastcall RBX::VehicleSeat::computeNumHinges(RBX::VehicleSeat *this)
{
  RBX::VehicleSeat::loadMotorsAndHinges(this);
  return this->hinges.num;
}


// Address: 0x1c24530 | Name: _ZN3RBX11VehicleSeat12doLoadHingesEPNS_9PrimitiveE
void __fastcall RBX::VehicleSeat::doLoadHinges(RBX::VehicleSeat *this, RBX::Primitive *primitive)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  RBX::RotateJoint *v8; // r12
  RBX::Primitive *px; // r13
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const RBX::CoordinateFrame *v11; // rax
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm0
  bool v17; // [rsp+6h] [rbp-B2h] BYREF
  bool v18; // [rsp+7h] [rbp-B1h] BYREF
  G3D::Array<bool,10,32> *p_axlePointingIns; // [rsp+8h] [rbp-B0h]
  G3D::Array<float,10,32> *p_axleVelocities; // [rsp+10h] [rbp-A8h]
  G3D::Array<bool,10,32> *p_onRights; // [rsp+18h] [rbp-A0h]
  G3D::Array<RBX::RotateJoint *,10,32> *p_hinges; // [rsp+20h] [rbp-98h]
  RBX::RotateJoint *value; // [rsp+28h] [rbp-90h] BYREF
  __m128 v24; // [rsp+30h] [rbp-88h]
  __m128 v25; // [rsp+40h] [rbp-78h]
  RBX::CoordinateFrame v26; // [rsp+58h] [rbp-60h] BYREF
  G3D::Vector3 v27; // 0:kr00_12.12
  RBX::Vector3 AxleWorldDirection; // 0:kr14_12.12

  if ( *((int *)primitive + 12) > 0 )
  {
    p_hinges = &this->hinges;
    p_onRights = &this->onRights;
    p_axleVelocities = &this->axleVelocities;
    p_axlePointingIns = &this->axlePointingIns;
    v4 = 0;
    do
    {
      v5 = *(_QWORD *)(*((_QWORD *)primitive + 5) + 8 * v4);
      v6 = v5 - 16;
      if ( !v5 )
        v6 = 0;
      v7 = *(_QWORD *)(v6 + 80);
      v8 = (RBX::RotateJoint *)(v7 - 48);
      if ( !v7 )
        v8 = 0;
      if ( !(*((unsigned int (__fastcall **)(RBX::RotateJoint *))v8->_vptr$IPipelined + 5))(v8)
        && (*((unsigned int (__fastcall **)(RBX::RotateJoint *))v8->_vptr$IPipelined + 7))(v8) == 7 )
      {
        value = v8;
        px = this->primitive.px;
        CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
        v27 = G3D::Matrix3::column(&CoordinateFrame->rotation, 0);
        v2.m128_i32[0] = LODWORD(v27.x);
        v2.m128_i32[1] = LODWORD(v27.y);
        v3.m128_i32[0] = LODWORD(v27.z);
        v24 = v2;
        v25 = v3;
        RBX::Joint::getJointWorldCoord(&v26, v8, 0);
        v11 = RBX::Primitive::getCoordinateFrame(px);
        v12 = _mm_sub_ps(
                (__m128)*(unsigned __int64 *)&v26.translation.y,
                (__m128)*(unsigned __int64 *)&v11->translation.y);
        v13 = _mm_shuffle_ps(v24, v24, 229);
        v14 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v25, v13, 0), v13, 226), v12);
        v15 = 0;
        v17 = (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                    + (float)((float)((float)(v26.translation.x - v11->translation.x) * v24.m128_f32[0])
                            + v14.m128_f32[0])) > 0.0;
        AxleWorldDirection = RBX::RotateJoint::getAxleWorldDirection(v8);
        v15.m128_i32[0] = LODWORD(AxleWorldDirection.x);
        v15.m128_i32[1] = LODWORD(AxleWorldDirection.y);
        v16 = _mm_mul_ps(v15, v24);
        v12.m128_f32[0] = (float)(AxleWorldDirection.z * v25.m128_f32[0])
                        + (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]);
        v2 = 0;
        v18 = v17 == v12.m128_f32[0] < 0.0;
        v3 = _mm_and_ps(v12, (__m128)xmmword_3E5B40);
        if ( v3.m128_f32[0] > 0.80000001 )
        {
          G3D::Array<RBX::RotateJoint *,10,32ul>::append(p_hinges, &value);
          G3D::Array<bool,10,32ul>::append(p_onRights, &v17);
          v26.rotation.elt[0][0] = 0.0;
          G3D::Array<float,10,32ul>::append(p_axleVelocities, (const float *)&v26);
          G3D::Array<bool,10,32ul>::append(p_axlePointingIns, &v18);
        }
      }
      ++v4;
    }
    while ( v4 < *((int *)primitive + 12) );
  }
}


// Address: 0x1c24720 | Name: _ZN3RBX11VehicleSeat12getJointInfoEPNS_11RotateJointERbS3_S3_
void __fastcall RBX::VehicleSeat::getJointInfo(
        RBX::VehicleSeat *this,
        RBX::RotateJoint *rotateJoint,
        bool *aligned,
        bool *onRight,
        bool *axlePointingIn)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  RBX::Primitive *px; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const RBX::CoordinateFrame *v12; // rax
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm0
  float v17; // xmm1_4
  __m128 v18; // [rsp+0h] [rbp-78h]
  RBX::CoordinateFrame v19; // [rsp+20h] [rbp-58h] BYREF
  G3D::Vector3 v20; // 0:kr00_12.12
  RBX::Vector3 AxleWorldDirection; // 0:kr14_12.12

  px = this->primitive.px;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
  v20 = G3D::Matrix3::column(&CoordinateFrame->rotation, 0);
  v5.m128_i32[0] = LODWORD(v20.x);
  v5.m128_i32[1] = LODWORD(v20.y);
  v6.m128_i32[0] = LODWORD(v20.z);
  v18 = v5;
  RBX::Joint::getJointWorldCoord(&v19, rotateJoint, 0);
  v12 = RBX::Primitive::getCoordinateFrame(px);
  v13 = _mm_shuffle_ps(v18, v18, 229);
  v14 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v6, v13, 0), v13, 226),
          _mm_sub_ps((__m128)*(unsigned __int64 *)&v19.translation.y, (__m128)*(unsigned __int64 *)&v12->translation.y));
  v15 = 0;
  *onRight = (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                   + (float)((float)((float)(v19.translation.x - v12->translation.x) * v18.m128_f32[0]) + v14.m128_f32[0])) > 0.0;
  AxleWorldDirection = RBX::RotateJoint::getAxleWorldDirection(rotateJoint);
  v15.m128_i32[0] = LODWORD(AxleWorldDirection.x);
  v15.m128_i32[1] = LODWORD(AxleWorldDirection.y);
  v16 = _mm_mul_ps(v15, v18);
  v17 = (float)(AxleWorldDirection.z * v20.z) + (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]);
  *aligned = fabs(v17) > 0.80000001;
  *axlePointingIn = *onRight == v17 < 0.0;
}


// Address: 0x1c24820 | Name: _ZN3RBX11VehicleSeat14lookupFunctionEiibbbf
__int64 __fastcall RBX::VehicleSeat::lookupFunction(
        RBX::VehicleSeat *this,
        int throttle,
        int steer,
        int onRight,
        int overMaxSpeed,
        int overTurnSpeed,
        float jointVelocity)
{
  unsigned int v7; // eax
  unsigned int v8; // edx
  bool v9; // zf
  __int64 result; // rax

  v7 = dword_559710[24 * throttle + 32 + 8 * steer + 4 * onRight + 2 * overMaxSpeed + overTurnSpeed];
  v8 = -v7;
  if ( onRight )
    v8 = v7;
  v9 = v7 == 0;
  result = 2 * (unsigned int)(jointVelocity <= 0.0) - 1;
  if ( !v9 )
    return v8;
  return result;
}


// Address: 0x1c24880 | Name: _ZN3RBX11VehicleSeat25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall RBX::VehicleSeat::getCameraIgnorePrimitives(
        RBX::VehicleSeat *this,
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


// Address: 0x1c248e0 | Name: _ZN3RBXL30gatherPrimitivesInSeatAssemblyEPNS_9PrimitiveERNSt3__16vectorIPKS0_NS2_9allocatorIS5_EEEE_0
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


// Address: 0x1c24910 | Name: _ZThn200_N3RBX11VehicleSeat25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall `non-virtual thunk to'RBX::VehicleSeat::getCameraIgnorePrimitives(
        RBX::VehicleSeat *this,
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


// Address: 0x1c24960 | Name: _ZN3RBX11VehicleSeat14createSeatWeldEPNS_8HumanoidE
void __fastcall RBX::VehicleSeat::createSeatWeld(RBX::VehicleSeat *this, RBX::Humanoid *h)
{
  RBX::Instance *parent; // rax
  RBX::VehicleSeat *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::OnDemandInstance *v7; // rbx
  const RBX::ModelInstance *ConstCharacterFromHumanoid; // rax
  boost::shared_ptr<RBX::Instance> v9; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v11; // rbx
  boost::shared_ptr<RBX::Instance> v12; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-38h] BYREF

  if ( RBX::Players::getGameMode((const RBX::Instance *)h) == RBX::Network::GameMode::DPHYS_CLIENT )
  {
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v3 = (RBX::VehicleSeat *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v3 = this;
      }
      descriptor = v3->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v3)->px;
        if ( px )
        {
          v7 = px[2].onDemandPtr.px;
          if ( v7 )
          {
            ConstCharacterFromHumanoid = RBX::Humanoid::getConstCharacterFromHumanoid(h);
            if ( ConstCharacterFromHumanoid )
            {
              if ( *((const RBX::ModelInstance **)v7 + 20) == ConstCharacterFromHumanoid
                && RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->debounceTime.sec > (double)dword_2864CF0 )
              {
                RBX::shared_from<RBX::Humanoid>(&v12, h);
                args = v12;
                v12 = 0;
                v9.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
                RBX::Reflection::RemoteEventDesc<RBX::VehicleSeat,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::VehicleSeat::*>::replicateEvent(
                  (const RBX::Reflection::RemoteEventDesc<RBX::VehicleSeat,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::VehicleSeat::*> *)qword_2867490,
                  this,
                  v9);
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
                v11 = (volatile signed __int32 *)v12.pn.pi_;
                if ( v12.pn.pi_ && !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
                  if ( !_InterlockedSub(v11 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
                }
                this->debounceTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
              }
            }
          }
        }
      }
    }
  }
  else
  {
    RBX::SeatImpl<RBX::PartInstance>::createSeatWeldInternal(this, h, 0);
  }
}


// Address: 0x1c24b80 | Name: _ZN3RBX11VehicleSeat22findAndDestroySeatWeldEv
void __fastcall RBX::VehicleSeat::findAndDestroySeatWeld(RBX::VehicleSeat *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_2867560));
  RBX::Reflection::RemoteEventDesc<RBX::VehicleSeat,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::VehicleSeat::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::VehicleSeat,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::VehicleSeat::*> *)qword_2867500,
    this,
    &options);
}


// Address: 0x1c24bd0 | Name: _ZN3RBX11VehicleSeat11setOccupantEPNS_8HumanoidE
void __fastcall RBX::VehicleSeat::setOccupant(RBX::VehicleSeat *this, RBX::Humanoid *value)
{
  boost::shared_ptr<RBX::Humanoid> v2; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Humanoid> v5; // [rsp+0h] [rbp-28h] BYREF

  if ( this->occupant.px != value )
  {
    RBX::shared_from<RBX::Humanoid>(&v5, value);
    v2 = v5;
    v5 = 0;
    pi = this->occupant.pn.pi_;
    this->occupant = v2;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A91950);
  }
}


// Address: 0x1c24c80 | Name: _ZN3RBX11VehicleSeat11setDisabledERKb
void __fastcall RBX::VehicleSeat::setDisabled(RBX::VehicleSeat *this, const bool *value)
{
  bool disabled; // bp
  bool v3; // bl
  RBX::Weld *SeatWeld; // rax
  RBX::Instance *v5; // r14
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v7; // rax
  RBX::DataModel *v8; // rax
  RBX::DataModel *v9; // r14
  boost::shared_ptr<RBX::VehicleSeat> v10; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  void (__fastcall *v12)(boost::_mfi::mf0<void,RBX::VehicleSeat>::F *, boost::_mfi::mf0<void,RBX::VehicleSeat>::F *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v14; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::VehicleSeat>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::VehicleSeat> > > > v15; // [rsp+0h] [rbp-78h] BYREF
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *a1; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-50h]
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::VehicleSeat>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::VehicleSeat> > > > v18; // [rsp+30h] [rbp-48h] BYREF

  disabled = this->disabled;
  v3 = *value;
  if ( disabled != *value )
  {
    this->disabled = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A918F8);
  }
  if ( !disabled && v3 )
  {
    SeatWeld = RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this);
    if ( SeatWeld )
    {
      v5 = SeatWeld;
      Part1 = RBX::JointInstance::getPart1(SeatWeld);
      v7 = RBX::Humanoid::humanoidFromBodyPart(Part1);
      if ( v7 )
        RBX::Humanoid::setSit(v7, 0);
      RBX::Instance::setParentInternal(v5, 0, 0);
    }
    if ( RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this) )
    {
      v8 = RBX::DataModel::get(this);
      if ( v8 )
      {
        v9 = v8;
        RBX::shared_from<RBX::VehicleSeat>(&a1, this);
        v10.px = 0;
        v10.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
        boost::bind<void,RBX::VehicleSeat,boost::shared_ptr<RBX::VehicleSeat>>(
          &v18,
          RBX::VehicleSeat::setDisabled_lock,
          v10);
        boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::VehicleSeat>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::VehicleSeat>>>>>(
          (boost::function<void (RBX::DataModel *)>_0 *)&v15,
          v15,
          (boost::enable_if_c<true,int>::type)&v18);
        v11.pn.pi_ = (boost::detail::sp_counted_base *)&v15;
        v11.px = v9;
        RBX::DataModel::submitTask(v11, 1u);
        if ( v15.f_.f_ )
        {
          if ( ((__int64)v15.f_.f_ & 1) == 0 )
          {
            v12 = *(void (__fastcall **)(boost::_mfi::mf0<void,RBX::VehicleSeat>::F *, boost::_mfi::mf0<void,RBX::VehicleSeat>::F *, __int64))((unsigned __int64)v15.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
            if ( v12 )
              v12(&v15.f_.f_ + 1, &v15.f_.f_ + 1, 2);
          }
          v15.f_.f_ = 0;
        }
        pi = v18.l_.a1_.t_.pn.pi_;
        if ( v18.l_.a1_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&v18.l_.a1_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v14 = v17;
        if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
  }
}


// Address: 0x1c24ed0 | Name: _ZN3RBX11VehicleSeat16setDisabled_lockEv
void __fastcall RBX::VehicleSeat::setDisabled_lock(RBX::VehicleSeat *this)
{
  RBX::Weld *SeatWeld; // rax
  RBX::Instance *v2; // rbx
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v4; // rax

  SeatWeld = RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this);
  if ( SeatWeld )
  {
    v2 = SeatWeld;
    Part1 = RBX::JointInstance::getPart1(SeatWeld);
    v4 = RBX::Humanoid::humanoidFromBodyPart(Part1);
    if ( v4 )
      RBX::Humanoid::setSit(v4, 0);
    RBX::Instance::setParentInternal(v2, 0, 0);
  }
}


// Address: 0x1c24f10 | Name: _ZN3RBX11VehicleSeat18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::VehicleSeat::processRemoteEvent(
        RBX::VehicleSeat *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  RBX::DataModel *v6; // rax
  __int64 v7; // rbp
  const RBX::Reflection::Type *v8; // rbp
  const RBX::Reflection::Type *v9; // r12
  __int64 v10; // rax
  __int64 *v11; // rbp
  __int64 v12; // r13
  volatile signed __int32 *v13; // r12
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v16; // ecx
  __int64 v17; // rbp
  const RBX::ModelInstance *v18; // rbp
  RBX::Humanoid ***v19; // rax
  RBX::Humanoid **v20; // rbp
  RBX::Humanoid *v21; // r13
  __int64 v22; // r12
  RBX::Reflection::ClassDescriptor *v23; // rax
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  RBX::PartInstance *Part1Dangerous; // rax
  RBX::Humanoid **v27; // [rsp+8h] [rbp-50h]
  const RBX::ModelInstance *ConstCharacterFromHumanoid; // [rsp+8h] [rbp-50h]
  const RBX::ModelInstance **v29; // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v30; // [rsp+18h] [rbp-40h]
  RBX::JointInstance *SeatWeld; // [rsp+20h] [rbp-38h]

  v6 = RBX::DataModel::get(this);
  if ( v6 )
  {
    if ( (*((_DWORD *)v6 + 492) | 2) == 3 )
    {
LABEL_5:
      RBX::PartInstance::processRemoteEvent(this, descriptor, args, source);
      return;
    }
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_2867490 )
    {
      v7 = *(_QWORD *)args;
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 112 )
      {
        v8 = *(const RBX::Reflection::Type **)v7;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v8 )
          return;
        v7 = *(_QWORD *)args;
      }
      v9 = *(const RBX::Reflection::Type **)v7;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v9 )
        RBX::throw_runtime_error("Variant cast failed");
      v10 = *(_QWORD *)(v7 + 8);
      v11 = (__int64 *)(v7 + 16);
      if ( !v10 )
        v11 = 0;
      v12 = *v11;
      v13 = (volatile signed __int32 *)v11[1];
      if ( v13 )
        _InterlockedAdd(v13 + 2, 1u);
      if ( v12 )
      {
        v14 = *(_QWORD *)(v12 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        v16 = *(unsigned __int16 *)(v14 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
        v17 = 0;
        if ( v16 <= *((unsigned __int16 *)DescriptorPtr + 364) )
          v17 = v12;
      }
      else
      {
        v17 = 0;
      }
      ConstCharacterFromHumanoid = RBX::Humanoid::getConstCharacterFromHumanoid((const RBX::Humanoid *)v17);
      if ( !RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this)
        && v12
        && v17
        && ConstCharacterFromHumanoid
        && !*(_QWORD *)(v17 + 496)
        && **(_BYTE **)(v17 + 712) == (unsigned __int8)*(_QWORD *)(v17 + 712) )
      {
        RBX::Players::findPlayerWithAddress((const RBX::Player **)&v29, source, this);
        if ( v29 && v29[20] == ConstCharacterFromHumanoid )
          RBX::PartInstance::processRemoteEvent(
            this,
            (const RBX::Reflection::EventDescriptor *)qword_2867490,
            args,
            source);
        v25 = v30;
        if ( v30 )
        {
          if ( !_InterlockedSub(v30 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
      }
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
    else
    {
      if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2867500 )
        goto LABEL_5;
      RBX::Players::findPlayerWithAddress((const RBX::Player **)&v29, source, this);
      if ( v29 )
      {
        v18 = v29[20];
        if ( v18 )
        {
          SeatWeld = RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this);
          v19 = (RBX::Humanoid ***)*((_QWORD *)v18 + 9);
          if ( v19 )
          {
            v20 = *v19;
            v27 = v19[1];
            if ( *v19 != v27 )
            {
              while ( 1 )
              {
                v21 = *v20;
                if ( *v20 )
                {
                  v22 = *((_QWORD *)v21 + 3);
                  v23 = Class_getDescriptorPtr(0);
                  if ( *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23 + 364) )
                    break;
                }
                v20 += 2;
                if ( v27 == v20 )
                  goto LABEL_25;
              }
              if ( SeatWeld )
              {
                Part1Dangerous = RBX::JointInstance::getPart1Dangerous(SeatWeld);
                if ( RBX::Humanoid::humanoidFromBodyPart(Part1Dangerous) == v21 )
                  RBX::PartInstance::processRemoteEvent(
                    this,
                    (const RBX::Reflection::EventDescriptor *)qword_2867500,
                    args,
                    source);
              }
            }
          }
        }
      }
LABEL_25:
      v24 = v30;
      if ( v30 && !_InterlockedSub(v30 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
  }
}


// Address: 0x1c252f0 | Name: _Z22Class_getDescriptorPtrPN3RBX11VehicleSeatE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::VehicleSeat *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A91D48;
  if ( !qword_2A91D48 )
  {
    if ( !(_BYTE)byte_2A92090 )
    {
      if ( __cxa_guard_acquire(&byte_2A92090) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A91D50,
          DescriptorPtr,
          "VehicleSeat",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A92088._vptr$ICreator = (int (**)(void))&off_296CA80;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A91D58, &stru_2A92088);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::VehicleSeat,true>::~ClassRegistrar,
          &unk_2A91D50,
          &dso_handle);
        __cxa_guard_release(&byte_2A92090);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A91D50;
    qword_2A91D48 = (RBX::Reflection::ClassDescriptor *)&unk_2A91D50;
  }
  return result;
}


// Address: 0x1c25450 | Name: _Z16Class_getNamePtrPN3RBX11VehicleSeatE
const RBX::Name *__fastcall Class_getNamePtr(RBX::VehicleSeat *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A92098;
  if ( !qword_2A92098 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A92098 = (RBX::VehicleSeat *)result;
  }
  return result;
}


// Address: 0x1c2ac50 | Name: _GLOBAL__sub_I_VehicleSeat.cpp
void __cdecl GLOBAL__sub_I_VehicleSeat_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  char *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  __int64 v12; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes v24; // [rsp+28h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8

  qword_2A918A8 = (__int64)boost::system::generic_category();
  qword_2A918B0 = (__int64)boost::system::generic_category();
  qword_2A918B8 = (__int64)boost::system::system_category();
  dword_2A918C0 = FLog::RegisterInt("AngularVelociryLimit", &dword_2867470, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A918C8.value = 0;
  stru_2A918C8.name = "RemoveVehicleSeatCameraCFrameSet";
  dword_2A918D8 = FLog::RegisterFlag("RemoveVehicleSeatCameraCFrameSet", &stru_2A918C8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A918E0.value = 0;
  stru_2A918E0.name = (const char *)&stru_41415F;
  dword_2A918F0 = FLog::RegisterFlag((const char *)&stru_41415F, &stru_2A918E0, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::VehicleSeat *)&stru_41415F);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_296CBD8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::getDisabled;
  *(_OWORD *)(v1 + 24) = 0x329u;
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v24.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A918F8,
    DescriptorPtr,
    v2,
    "Disabled",
    "Control",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A918F8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A91948 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A918F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A918F8._vptr$Descriptor + 3))(&stru_2A918F8) )
    *((_BYTE *)&stru_2A918F8.security + 4) &= 0xF3u;
  stru_2A918F8._vptr$Descriptor = (int (**)(void))&off_296CB18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A918F8,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v3 = Class_getDescriptorPtr((RBX::VehicleSeat *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v4 = RBX::Reflection::RefType<RBX::Humanoid *>::singleton();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v24.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A91950,
    v3,
    v4,
    (const char *)&stru_3EF239.registeredTouchCameraMovementModes.__tree_.__pair3_.__value_ + 5,
    "Control",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A91950._vptr$Descriptor = (int (**)(void))&off_296C4B8;
  qword_2A919A0 = (__int64)&off_296C578;
  v5 = (char *)operator new(0x18u);
  *(_QWORD *)v5 = &off_296CC38;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::getOccupant;
  qword_2A919A8 = (__int64)v5;
  *((_BYTE *)&stru_2A91950.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::VehicleSeat,RBX::Humanoid>::~RefPropDescriptor,
    &stru_2A91950,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setThrottle;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v24.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setThrottle;
  RBX::Reflection::PropDescriptor<RBX::VehicleSeat,int>::PropDescriptor<int (RBX::VehicleSeat::*)(void)const,void (RBX::VehicleSeat::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::VehicleSeat,int> *)&stru_2A919B0,
    "Throttle",
    "Control",
    RBX::VehicleSeat::getThrottle,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A919B0,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setSteer;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v24.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setSteer;
  RBX::Reflection::PropDescriptor<RBX::VehicleSeat,int>::PropDescriptor<int (RBX::VehicleSeat::*)(void)const,void (RBX::VehicleSeat::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::VehicleSeat,int> *)&stru_2A91A08,
    "Steer",
    "Control",
    RBX::VehicleSeat::getSteer,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A91A08,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setThrottleFloat;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v24.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setThrottleFloat;
  RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float>::PropDescriptor<float (RBX::VehicleSeat::*)(void)const,void (RBX::VehicleSeat::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float> *)&stru_2A91A60,
    "ThrottleFloat",
    "Control",
    RBX::VehicleSeat::getThrottleFloat,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A91A60,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setSteerFloat;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v24.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setSteerFloat;
  RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float>::PropDescriptor<float (RBX::VehicleSeat::*)(void)const,void (RBX::VehicleSeat::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float> *)&stru_2A91AB8,
    "SteerFloat",
    "Control",
    RBX::VehicleSeat::getSteerFloat,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A91AB8,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setMaxSpeed;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v24.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setMaxSpeed;
  RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float>::PropDescriptor<float (RBX::VehicleSeat::*)(void)const,void (RBX::VehicleSeat::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float> *)&stru_2A91B10,
    "MaxSpeed",
    "Control",
    RBX::VehicleSeat::getMaxSpeed,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A91B10,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setTurnSpeed;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v24.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setTurnSpeed;
  RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float>::PropDescriptor<float (RBX::VehicleSeat::*)(void)const,void (RBX::VehicleSeat::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float> *)&stru_2A91B68,
    "TurnSpeed",
    "Control",
    RBX::VehicleSeat::getTurnSpeed,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A91B68,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setTorque;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v24.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VehicleSeat::setTorque;
  RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float>::PropDescriptor<float (RBX::VehicleSeat::*)(void)const,void (RBX::VehicleSeat::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::VehicleSeat,float> *)&stru_2A91BC0,
    "Torque",
    "Control",
    RBX::VehicleSeat::getTorque,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A91BC0,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::VehicleSeat *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_296CED8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::VehicleSeat::getEnableHud;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::VehicleSeat::setEnableHud;
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v24.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A91C18,
    v6,
    v8,
    "HeadsUpDisplay",
    "Control",
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None,
    0);
  stru_2A91C18._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A91C68 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A91C18.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A91C18._vptr$Descriptor + 3))(&stru_2A91C18) )
    *((_BYTE *)&stru_2A91C18.security + 4) &= 0xF3u;
  stru_2A91C18._vptr$Descriptor = (int (**)(void))&off_296CB18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A91C18,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::VehicleSeat *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x18u);
  *(_QWORD *)v10 = &off_296CF38;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::VehicleSeat::getNumHinges;
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v11 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v24.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A91C70,
    v9,
    v11,
    "AreHingesDetected",
    "Control",
    RBX::Security::Permissions::None,
    attributesj,
    RBX::Security::Permissions::None,
    0);
  stru_2A91C70._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A91CC0 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A91C70.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A91C70._vptr$Descriptor + 3))(&stru_2A91C70) )
    *((_BYTE *)&stru_2A91C70.security + 4) &= 0xF3u;
  stru_2A91C70._vptr$Descriptor = (int (**)(void))&off_296CC98;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A91C70,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = 0;
  RBX::Reflection::EventDesc<RBX::VehicleSeat,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::VehicleSeat::*>::EventDesc(
    (RBX::VehicleSeat *)qword_2867490,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[46],
    "RemoteCreateSeatWeld",
    "humanoid",
    RBX::Security::Permissions::None,
    v12,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v24.isDeprecated);
  qword_2867490[0] = (__int64)&off_296CF98;
  dword_28674F8 = 0;
  dword_28674FC = v24.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2867490, &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VehicleSeat,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::VehicleSeat::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VehicleSeat,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::VehicleSeat::*> *)qword_2867500,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[47],
    "RemoteDestroySeatWeld",
    RBX::Security::Permissions::None,
    v26);
  qword_2867500[0] = (__int64)&off_296D098;
  qword_2867568 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2867500, &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::VehicleSeat,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VehicleSeat,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A91CC8,
    (RBX::Reflection::BoundFuncDesc<RBX::VehicleSeat,void (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::SeatImpl<RBX::PartInstance>::sit,
    0,
    "Sit",
    (RBX::Security::Permissions)"humanoid",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v24.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VehicleSeat,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A91CC8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


