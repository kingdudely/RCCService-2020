// Address: 0x1941320 | Name: _ZNK3RBX15PhysicsSettings21getThrottleAdjustTimeEv
double __fastcall RBX::PhysicsSettings::getThrottleAdjustTime(const RBX::PhysicsSettings *this)
{
  return this->throttleAdjustTime;
}


// Address: 0x1941510 | Name: _ZN3RBX15PhysicsSettingsD0Ev
void __fastcall RBX::PhysicsSettings::~PhysicsSettings(RBX::PhysicsSettings *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2917008;
  qword_2A368E0 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


