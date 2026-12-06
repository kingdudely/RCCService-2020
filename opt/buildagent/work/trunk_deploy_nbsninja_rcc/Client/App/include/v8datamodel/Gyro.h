// Address: 0x17fb810 | Name: _ZN3RBX6Rocket13onGoalChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Rocket::onGoalChanged(RBX::Rocket *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  this->firedEvent = 0;
}


// Address: 0x17fbb10 | Name: _ZNK3RBX8BodyGyro12getMaxTorqueEv
RBX::Vector3 __fastcall RBX::BodyGyro::getMaxTorque(const RBX::BodyGyro *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->maxTorque.x;
  result.z = this->maxTorque.z;
  return result;
}


// Address: 0x17fbc80 | Name: _ZNK3RBX8BodyGyro9getCFrameEv
RBX::CoordinateFrame *__fastcall RBX::BodyGyro::getCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::BodyGyro *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)&this->cframe.rotation.elt[0][0];
  v3 = *(_OWORD *)&this->cframe.rotation.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&this->cframe.rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v3;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v2;
  return retstr;
}


// Address: 0x17fbf60 | Name: _ZNK3RBX12BodyPosition11getMaxForceEv
RBX::Vector3 __fastcall RBX::BodyPosition::getMaxForce(const RBX::BodyPosition *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->maxForce.x;
  result.z = this->maxForce.z;
  return result;
}


// Address: 0x17fc0d0 | Name: _ZNK3RBX12BodyPosition11getPositionEv
RBX::Vector3 __fastcall RBX::BodyPosition::getPosition(const RBX::BodyPosition *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->position.x;
  result.z = this->position.z;
  return result;
}


// Address: 0x17fc0f0 | Name: _ZN3RBX12BodyPosition12getLastForceEv
RBX::Vector3 __fastcall RBX::BodyPosition::getLastForce(RBX::BodyPosition *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->lastForce.x;
  result.z = this->lastForce.z;
  return result;
}


// Address: 0x17fc110 | Name: _ZNK3RBX12BodyVelocity11getMaxForceEv
RBX::Vector3 __fastcall RBX::BodyVelocity::getMaxForce(const RBX::BodyVelocity *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->maxForce.x;
  result.z = this->maxForce.z;
  return result;
}


// Address: 0x17fc280 | Name: _ZNK3RBX12BodyVelocity11getVelocityEv
RBX::Vector3 __fastcall RBX::BodyVelocity::getVelocity(const RBX::BodyVelocity *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->velocity.x;
  result.z = this->velocity.z;
  return result;
}


// Address: 0x17fc2a0 | Name: _ZN3RBX12BodyVelocity12getLastForceEv
RBX::Vector3 __fastcall RBX::BodyVelocity::getLastForce(RBX::BodyVelocity *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->lastForce.x;
  result.z = this->lastForce.z;
  return result;
}


// Address: 0x17fc2c0 | Name: _ZNK3RBX19BodyAngularVelocity12getMaxTorqueEv
RBX::Vector3 __fastcall RBX::BodyAngularVelocity::getMaxTorque(const RBX::BodyAngularVelocity *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->maxTorque.x;
  result.z = this->maxTorque.z;
  return result;
}


// Address: 0x17fc430 | Name: _ZNK3RBX19BodyAngularVelocity18getAngularVelocityEv
RBX::Vector3 __fastcall RBX::BodyAngularVelocity::getAngularVelocity(const RBX::BodyAngularVelocity *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->angularvelocity.x;
  result.z = this->angularvelocity.z;
  return result;
}


// Address: 0x17fc450 | Name: _ZNK3RBX9BodyForce12getBodyForceEv
RBX::Vector3 __fastcall RBX::BodyForce::getBodyForce(const RBX::BodyForce *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->bodyForceValue.x;
  result.z = this->bodyForceValue.z;
  return result;
}


// Address: 0x17fc5c0 | Name: _ZNK3RBX10BodyThrust8getForceEv
RBX::Vector3 __fastcall RBX::BodyThrust::getForce(const RBX::BodyThrust *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->bodyThrustValue.x;
  result.z = this->bodyThrustValue.z;
  return result;
}


// Address: 0x17fc730 | Name: _ZNK3RBX10BodyThrust11getLocationEv
RBX::Vector3 __fastcall RBX::BodyThrust::getLocation(const RBX::BodyThrust *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->location.x;
  result.z = this->location.z;
  return result;
}


// Address: 0x17fca40 | Name: _ZNK3RBX9BodyMover12canStepWorldEv
bool __fastcall RBX::BodyMover::canStepWorld(const RBX::BodyMover *this)
{
  return 1;
}


// Address: 0x17fca50 | Name: _ZThn128_NK3RBX9BodyMover12canStepWorldEv
void __fastcall `non-virtual thunk to'RBX::BodyMover::canStepWorld(const RBX::BodyMover *this)
{
  ;
}


// Address: 0x17fcab0 | Name: _ZN3RBX6Rocket17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Rocket::onServiceProvider(
        RBX::Rocket *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  RBX::IStepped::onServiceProviderIStepped(&this->RBX::IStepped, oldProvider, newProvider);
}


// Address: 0x17fcb40 | Name: _ZN3RBX12BodyPosition17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::BodyPosition::onServiceProvider(
        RBX::BodyPosition *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  RBX::IStepped::onServiceProviderIStepped(&this->RBX::IStepped, oldProvider, newProvider);
}


// Address: 0x17fcb70 | Name: _ZN3RBX12BodyVelocityD0Ev
void __fastcall RBX::BodyVelocity::~BodyVelocity(RBX::BodyVelocity *this)
{
  RBX::BodyMover::~BodyMover(this);
  operator delete(this);
}


// Address: 0x17fcbc0 | Name: _ZThn128_N3RBX12BodyVelocityD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyVelocity::~BodyVelocity(RBX::BodyVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyVelocity *)((char *)this - 128));
}


// Address: 0x17fcbd0 | Name: _ZThn128_N3RBX12BodyVelocityD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyVelocity::~BodyVelocity(RBX::BodyVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyVelocity *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x17fcbf0 | Name: _ZThn176_N3RBX12BodyVelocityD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyVelocity::~BodyVelocity(RBX::BodyVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyVelocity *)((char *)this - 176));
}


// Address: 0x17fcc00 | Name: _ZThn176_N3RBX12BodyVelocityD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyVelocity::~BodyVelocity(RBX::BodyVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyVelocity *)((char *)this - 176));
  operator delete((char *)this - 176);
}


// Address: 0x17fcc20 | Name: _ZThn336_N3RBX12BodyVelocityD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyVelocity::~BodyVelocity(RBX::BodyVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyVelocity *)((char *)this - 336));
}


// Address: 0x17fcc30 | Name: _ZThn336_N3RBX12BodyVelocityD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyVelocity::~BodyVelocity(RBX::BodyVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyVelocity *)((char *)this - 336));
  operator delete((char *)this - 336);
}


// Address: 0x17fcc50 | Name: _ZN3RBX19BodyAngularVelocityD0Ev
void __fastcall RBX::BodyAngularVelocity::~BodyAngularVelocity(RBX::BodyAngularVelocity *this)
{
  RBX::BodyMover::~BodyMover(this);
  operator delete(this);
}


// Address: 0x17fcca0 | Name: _ZThn128_N3RBX19BodyAngularVelocityD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyAngularVelocity::~BodyAngularVelocity(RBX::BodyAngularVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyAngularVelocity *)((char *)this - 128));
}


// Address: 0x17fccb0 | Name: _ZThn128_N3RBX19BodyAngularVelocityD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyAngularVelocity::~BodyAngularVelocity(RBX::BodyAngularVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyAngularVelocity *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x17fccd0 | Name: _ZThn176_N3RBX19BodyAngularVelocityD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyAngularVelocity::~BodyAngularVelocity(RBX::BodyAngularVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyAngularVelocity *)((char *)this - 176));
}


// Address: 0x17fcce0 | Name: _ZThn176_N3RBX19BodyAngularVelocityD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyAngularVelocity::~BodyAngularVelocity(RBX::BodyAngularVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyAngularVelocity *)((char *)this - 176));
  operator delete((char *)this - 176);
}


// Address: 0x17fcd00 | Name: _ZThn336_N3RBX19BodyAngularVelocityD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyAngularVelocity::~BodyAngularVelocity(RBX::BodyAngularVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyAngularVelocity *)((char *)this - 336));
}


// Address: 0x17fcd10 | Name: _ZThn336_N3RBX19BodyAngularVelocityD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyAngularVelocity::~BodyAngularVelocity(RBX::BodyAngularVelocity *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyAngularVelocity *)((char *)this - 336));
  operator delete((char *)this - 336);
}


// Address: 0x17fcd30 | Name: _ZN3RBX9BodyForceD0Ev
void __fastcall RBX::BodyForce::~BodyForce(RBX::BodyForce *this)
{
  RBX::BodyMover::~BodyMover(this);
  operator delete(this);
}


// Address: 0x17fcd80 | Name: _ZN3RBX9BodyForce24duplicateBodyMoverExistsEPNS_9PrimitiveES2_
bool __fastcall RBX::BodyForce::duplicateBodyMoverExists(RBX::BodyForce *this, RBX::Primitive *a2, RBX::Primitive *a3)
{
  return 0;
}


// Address: 0x17fcd90 | Name: _ZThn128_N3RBX9BodyForceD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyForce::~BodyForce(RBX::BodyForce *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyForce *)((char *)this - 128));
}


// Address: 0x17fcda0 | Name: _ZThn128_N3RBX9BodyForceD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyForce::~BodyForce(RBX::BodyForce *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyForce *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x17fcdc0 | Name: _ZThn176_N3RBX9BodyForceD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyForce::~BodyForce(RBX::BodyForce *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyForce *)((char *)this - 176));
}


// Address: 0x17fcdd0 | Name: _ZThn176_N3RBX9BodyForceD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyForce::~BodyForce(RBX::BodyForce *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyForce *)((char *)this - 176));
  operator delete((char *)this - 176);
}


// Address: 0x17fcdf0 | Name: _ZThn336_N3RBX9BodyForceD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyForce::~BodyForce(RBX::BodyForce *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyForce *)((char *)this - 336));
}


// Address: 0x17fce00 | Name: _ZThn336_N3RBX9BodyForceD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyForce::~BodyForce(RBX::BodyForce *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyForce *)((char *)this - 336));
  operator delete((char *)this - 336);
}


// Address: 0x17fce20 | Name: _ZN3RBX10BodyThrustD0Ev
void __fastcall RBX::BodyThrust::~BodyThrust(RBX::BodyThrust *this)
{
  RBX::BodyMover::~BodyMover(this);
  operator delete(this);
}


// Address: 0x17fce70 | Name: _ZN3RBX10BodyThrust24duplicateBodyMoverExistsEPNS_9PrimitiveES2_
bool __fastcall RBX::BodyThrust::duplicateBodyMoverExists(
        RBX::BodyThrust *this,
        RBX::Primitive *a2,
        RBX::Primitive *a3)
{
  return 0;
}


// Address: 0x17fce80 | Name: _ZThn128_N3RBX10BodyThrustD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyThrust::~BodyThrust(RBX::BodyThrust *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyThrust *)((char *)this - 128));
}


// Address: 0x17fce90 | Name: _ZThn128_N3RBX10BodyThrustD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyThrust::~BodyThrust(RBX::BodyThrust *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyThrust *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x17fceb0 | Name: _ZThn176_N3RBX10BodyThrustD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyThrust::~BodyThrust(RBX::BodyThrust *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyThrust *)((char *)this - 176));
}


// Address: 0x17fcec0 | Name: _ZThn176_N3RBX10BodyThrustD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyThrust::~BodyThrust(RBX::BodyThrust *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyThrust *)((char *)this - 176));
  operator delete((char *)this - 176);
}


// Address: 0x17fcee0 | Name: _ZThn336_N3RBX10BodyThrustD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyThrust::~BodyThrust(RBX::BodyThrust *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyThrust *)((char *)this - 336));
}


// Address: 0x17fcef0 | Name: _ZThn336_N3RBX10BodyThrustD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyThrust::~BodyThrust(RBX::BodyThrust *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyThrust *)((char *)this - 336));
  operator delete((char *)this - 336);
}


