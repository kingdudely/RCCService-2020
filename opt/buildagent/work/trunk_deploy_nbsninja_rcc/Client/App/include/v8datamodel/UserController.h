// Address: 0x1ab12a0 | Name: _ZN3RBX10Controller17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Controller::onServiceProvider(
        RBX::Controller *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  RBX::IStepped::onServiceProviderIStepped(&this->RBX::IStepped, oldProvider, newProvider);
}


// Address: 0x1bf7870 | Name: _ZN3RBX17VehicleControllerD2Ev
void __fastcall RBX::VehicleController::~VehicleController(RBX::VehicleController *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2963F58;
  this->_vptr$IStepped = (int (**)(void))&off_29640A0;
  pi = this->vehicleSeat.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Controller::~Controller(this);
}


// Address: 0x1bf78c0 | Name: _ZN3RBX17VehicleControllerD0Ev
void __fastcall RBX::VehicleController::~VehicleController(RBX::VehicleController *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2963F58;
  this->_vptr$IStepped = (int (**)(void))&off_29640A0;
  pi = this->vehicleSeat.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Controller::~Controller(this);
  operator delete(this);
}


// Address: 0x1bf7940 | Name: _ZThn128_N3RBX17VehicleControllerD1Ev
void __fastcall `non-virtual thunk to'RBX::VehicleController::~VehicleController(RBX::VehicleController *this)
{
  volatile signed __int32 *px; // rdi

  *((_QWORD *)this - 16) = off_2963F58;
  this->_vptr$EventSource = (int (**)(void))&off_29640A0;
  px = (volatile signed __int32 *)this->onDemandPtr.px;
  if ( px && !_InterlockedSub(px + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  RBX::Controller::~Controller((RBX::VehicleController *)((char *)this - 128));
}


// Address: 0x1bf7990 | Name: _ZThn128_N3RBX17VehicleControllerD0Ev
void __fastcall `non-virtual thunk to'RBX::VehicleController::~VehicleController(RBX::VehicleController *this)
{
  volatile signed __int32 *px; // rdi
  RBX::Controller *v3; // rbx

  *((_QWORD *)this - 16) = off_2963F58;
  this->_vptr$EventSource = (int (**)(void))&off_29640A0;
  px = (volatile signed __int32 *)this->onDemandPtr.px;
  if ( px && !_InterlockedSub(px + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  v3 = (RBX::VehicleController *)((char *)this - 128);
  RBX::Controller::~Controller(v3);
  operator delete(v3);
}


// Address: 0x1bf7b90 | Name: _ZN3RBX18HumanoidControllerD0Ev
void __fastcall RBX::HumanoidController::~HumanoidController(RBX::HumanoidController *this)
{
  RBX::Controller::~Controller(this);
  operator delete(this);
}


// Address: 0x1bf7be0 | Name: _ZN3RBX18HumanoidController9onSteppedERKNS_7SteppedE
void __fastcall RBX::HumanoidController::onStepped(RBX::HumanoidController *this, const RBX::Stepped *event)
{
  ;
}


// Address: 0x1bf7bf0 | Name: _ZThn128_N3RBX18HumanoidController9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::HumanoidController::onStepped(
        RBX::HumanoidController *this,
        const RBX::Stepped *event)
{
  ;
}


// Address: 0x1bf7c00 | Name: _ZThn128_N3RBX18HumanoidControllerD1Ev
void __fastcall `non-virtual thunk to'RBX::HumanoidController::~HumanoidController(RBX::HumanoidController *this)
{
  RBX::Controller::~Controller((RBX::HumanoidController *)((char *)this - 128));
}


// Address: 0x1bf7c10 | Name: _ZThn128_N3RBX18HumanoidControllerD0Ev
void __fastcall `non-virtual thunk to'RBX::HumanoidController::~HumanoidController(RBX::HumanoidController *this)
{
  RBX::Controller::~Controller((RBX::HumanoidController *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1bf7c30 | Name: _ZN3RBX17ControllerServiceD0Ev
void __fastcall RBX::ControllerService::~ControllerService(RBX::ControllerService *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


