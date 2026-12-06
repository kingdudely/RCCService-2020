// Address: 0x16fc110 | Name: _ZNK3RBX13JointInstance21getPersistentDataCostEv
int __fastcall RBX::JointInstance::getPersistentDataCost(const RBX::JointInstance *this)
{
  return RBX::Instance::getPersistentDataCost(this) + 4;
}


// Address: 0x16fc130 | Name: _ZN3RBX13JointInstance8getJointEv
RBX::Joint *__fastcall RBX::JointInstance::getJoint(RBX::JointInstance *this)
{
  return this->joint;
}


// Address: 0x16fc140 | Name: _ZThn168_N3RBX13JointInstance8getJointEv
void __fastcall `non-virtual thunk to'RBX::JointInstance::getJoint(RBX::JointInstance *this)
{
  ;
}


// Address: 0x1861f30 | Name: _ZNK3RBX13JointInstance10getEnabledEv
bool __fastcall RBX::JointInstance::getEnabled(const RBX::JointInstance *this)
{
  return this->enabled;
}


// Address: 0x1862c00 | Name: _ZN3RBX4WeldD0Ev
void __fastcall RBX::Weld::~Weld(RBX::Weld *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862c50 | Name: _ZN3RBX26ManualSurfaceJointInstanceD0Ev
void __fastcall RBX::ManualSurfaceJointInstance::~ManualSurfaceJointInstance(RBX::ManualSurfaceJointInstance *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862ca0 | Name: _ZN3RBX10ManualWeldD0Ev
void __fastcall RBX::ManualWeld::~ManualWeld(RBX::ManualWeld *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862cf0 | Name: _ZNK3RBX10ManualWeld19shouldRender3dAdornEv
bool __fastcall RBX::ManualWeld::shouldRender3dAdorn(const RBX::ManualWeld *this)
{
  return 0;
}


// Address: 0x1862d00 | Name: _ZThn128_NK3RBX10ManualWeld19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::ManualWeld::shouldRender3dAdorn(const RBX::ManualWeld *this)
{
  ;
}


// Address: 0x1862d10 | Name: _ZN3RBX10ManualGlueD0Ev
void __fastcall RBX::ManualGlue::~ManualGlue(RBX::ManualGlue *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862d60 | Name: _ZNK3RBX10ManualGlue19shouldRender3dAdornEv
bool __fastcall RBX::ManualGlue::shouldRender3dAdorn(const RBX::ManualGlue *this)
{
  return 1;
}


// Address: 0x1862d70 | Name: _ZThn128_NK3RBX10ManualGlue19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::ManualGlue::shouldRender3dAdorn(const RBX::ManualGlue *this)
{
  ;
}


// Address: 0x1862d80 | Name: _ZN3RBX4GlueD0Ev
void __fastcall RBX::Glue::~Glue(RBX::Glue *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862dd0 | Name: _ZN3RBX6RotateD0Ev
void __fastcall RBX::Rotate::~Rotate(RBX::Rotate *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862e20 | Name: _ZN3RBX13DynamicRotateD0Ev
void __fastcall RBX::DynamicRotate::~DynamicRotate(RBX::DynamicRotate *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862e70 | Name: _ZN3RBX5MotorD0Ev
void __fastcall RBX::Motor::~Motor(RBX::Motor *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862ec0 | Name: _ZN3RBX5Motor16getAnimatedJointEv
RBX::Joint *__fastcall RBX::Motor::getAnimatedJoint(RBX::Motor *this)
{
  return (*((RBX::Joint *(__fastcall **)(RBX::Motor *))this->_vptr$EventSource + 40))(this);
}


// Address: 0x1862ed0 | Name: _ZThn240_N3RBX5Motor16getAnimatedJointEv
void __fastcall `non-virtual thunk to'RBX::Motor::getAnimatedJoint(RBX::Motor *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 30) + 320LL))((char *)this - 240);
}


// Address: 0x1862ef0 | Name: _ZN3RBX7Motor6DD0Ev
void __fastcall RBX::Motor6D::~Motor6D(RBX::Motor6D *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862f40 | Name: _ZN3RBX7Motor6D16getAnimatedJointEv
RBX::Joint *__fastcall RBX::Motor6D::getAnimatedJoint(RBX::Motor6D *this)
{
  return (*((RBX::Joint *(__fastcall **)(RBX::Motor6D *))this->_vptr$EventSource + 40))(this);
}


// Address: 0x1862f50 | Name: _ZThn240_N3RBX7Motor6D16getAnimatedJointEv
void __fastcall `non-virtual thunk to'RBX::Motor6D::getAnimatedJoint(RBX::Motor6D *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 30) + 320LL))((char *)this - 240);
}


// Address: 0x1862f70 | Name: _ZN3RBX4SnapD0Ev
void __fastcall RBX::Snap::~Snap(RBX::Snap *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1862fc0 | Name: _ZN3RBX7RotatePD0Ev
void __fastcall RBX::RotateP::~RotateP(RBX::RotateP *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x1863010 | Name: _ZN3RBX7RotateVD0Ev
void __fastcall RBX::RotateV::~RotateV(RBX::RotateV *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


