// Address: 0x1ab0f60 | Name: _ZNK3RBX20SkateboardController11getThrottleEv
float __fastcall RBX::SkateboardController::getThrottle(const RBX::SkateboardController *this)
{
  return this->throttle;
}


// Address: 0x1ab10a0 | Name: _ZNK3RBX20SkateboardController8getSteerEv
float __fastcall RBX::SkateboardController::getSteer(const RBX::SkateboardController *this)
{
  return this->steer;
}


// Address: 0x1ab11b0 | Name: _ZN3RBX20SkateboardControllerD2Ev
void __fastcall RBX::SkateboardController::~SkateboardController(RBX::SkateboardController *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_293F690;
  this->_vptr$IStepped = (int (**)(void))&off_293F7D8;
  rbx::signals::signal_base::~signal_base(&this->axisChangedSignal);
  pi = this->skateboardPlatform.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Controller::~Controller(this);
}


// Address: 0x1ab1210 | Name: _ZN3RBX20SkateboardControllerD0Ev
void __fastcall RBX::SkateboardController::~SkateboardController(RBX::SkateboardController *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_293F690;
  this->_vptr$IStepped = (int (**)(void))&off_293F7D8;
  rbx::signals::signal_base::~signal_base(&this->axisChangedSignal);
  pi = this->skateboardPlatform.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Controller::~Controller(this);
  operator delete(this);
}


// Address: 0x1ab12d0 | Name: _ZThn128_N3RBX20SkateboardControllerD1Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardController::~SkateboardController(RBX::SkateboardController *this)
{
  volatile signed __int32 *v2; // rdi

  *((_QWORD *)this - 16) = off_293F690;
  this->_vptr$EventSource = (int (**)(void))&off_293F7D8;
  rbx::signals::signal_base::~signal_base(&this->propertyChangedSignal);
  v2 = (volatile signed __int32 *)&this->ancestryChangedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::Controller::~Controller((RBX::SkateboardController *)((char *)this - 128));
}


// Address: 0x1ab1320 | Name: _ZThn128_N3RBX20SkateboardControllerD0Ev
void __fastcall `non-virtual thunk to'RBX::SkateboardController::~SkateboardController(RBX::SkateboardController *this)
{
  volatile signed __int32 *v2; // rdi
  RBX::Controller *v3; // rbx

  *((_QWORD *)this - 16) = off_293F690;
  this->_vptr$EventSource = (int (**)(void))&off_293F7D8;
  rbx::signals::signal_base::~signal_base(&this->propertyChangedSignal);
  v2 = (volatile signed __int32 *)&this->ancestryChangedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (RBX::SkateboardController *)((char *)this - 128);
  RBX::Controller::~Controller(v3);
  operator delete(v3);
}


