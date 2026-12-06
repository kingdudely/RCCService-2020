// Address: 0x13d68c0 | Name: _ZN3RBX17ExplicitWeldJointD0Ev
void __fastcall RBX::ExplicitWeldJoint::~ExplicitWeldJoint(RBX::ExplicitWeldJoint *this)
{
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x13d68e0 | Name: _ZNK3RBX17ExplicitWeldJoint12getJointTypeEv
RBX::JointType __fastcall RBX::ExplicitWeldJoint::getJointType(const RBX::ExplicitWeldJoint *this)
{
  return RBX::JointType::EXPLICIT_WELD_JOINT;
}


// Address: 0x13d68f0 | Name: _ZNK3RBX10RigidJoint8isBrokenEv
bool __fastcall RBX::RigidJoint::isBroken(const RBX::RigidJoint *this)
{
  return 0;
}


// Address: 0x13d6900 | Name: _ZThn48_N3RBX17ExplicitWeldJointD1Ev
void __fastcall `non-virtual thunk to'RBX::ExplicitWeldJoint::~ExplicitWeldJoint(RBX::ExplicitWeldJoint *this)
{
  RBX::Joint::~Joint((RBX::ExplicitWeldJoint *)((char *)this - 48));
}


// Address: 0x13d6910 | Name: _ZThn48_N3RBX17ExplicitWeldJointD0Ev
void __fastcall `non-virtual thunk to'RBX::ExplicitWeldJoint::~ExplicitWeldJoint(RBX::ExplicitWeldJoint *this)
{
  RBX::Joint::~Joint((RBX::ExplicitWeldJoint *)((char *)this - 48));
  operator delete((char *)this - 48);
}


// Address: 0x1863630 | Name: _ZN3RBX9SnapJointD0Ev
void __fastcall RBX::SnapJoint::~SnapJoint(RBX::SnapJoint *this)
{
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1863650 | Name: _ZNK3RBX9SnapJoint12getJointTypeEv
RBX::JointType __fastcall RBX::SnapJoint::getJointType(const RBX::SnapJoint *this)
{
  return RBX::JointType::SNAP_JOINT;
}


// Address: 0x1863660 | Name: _ZThn48_N3RBX9SnapJointD1Ev
void __fastcall `non-virtual thunk to'RBX::SnapJoint::~SnapJoint(RBX::SnapJoint *this)
{
  RBX::Joint::~Joint((RBX::SnapJoint *)((char *)this - 48));
}


// Address: 0x1863670 | Name: _ZThn48_N3RBX9SnapJointD0Ev
void __fastcall `non-virtual thunk to'RBX::SnapJoint::~SnapJoint(RBX::SnapJoint *this)
{
  RBX::Joint::~Joint((RBX::SnapJoint *)((char *)this - 48));
  operator delete((char *)this - 48);
}


// Address: 0x1863690 | Name: _ZN3RBX9WeldJointD0Ev
void __fastcall RBX::WeldJoint::~WeldJoint(RBX::WeldJoint *this)
{
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x18636b0 | Name: _ZNK3RBX9WeldJoint12getJointTypeEv
RBX::JointType __fastcall RBX::WeldJoint::getJointType(const RBX::WeldJoint *this)
{
  return RBX::JointType::WELD_JOINT;
}


// Address: 0x18636c0 | Name: _ZThn48_N3RBX9WeldJointD1Ev
void __fastcall `non-virtual thunk to'RBX::WeldJoint::~WeldJoint(RBX::WeldJoint *this)
{
  RBX::Joint::~Joint((RBX::WeldJoint *)((char *)this - 48));
}


// Address: 0x18636d0 | Name: _ZThn48_N3RBX9WeldJointD0Ev
void __fastcall `non-virtual thunk to'RBX::WeldJoint::~WeldJoint(RBX::WeldJoint *this)
{
  RBX::Joint::~Joint((RBX::WeldJoint *)((char *)this - 48));
  operator delete((char *)this - 48);
}


// Address: 0x18636f0 | Name: _ZN3RBX15ManualWeldJointD0Ev
void __fastcall RBX::ManualWeldJoint::~ManualWeldJoint(RBX::ManualWeldJoint *this)
{
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1863710 | Name: _ZNK3RBX15ManualWeldJoint12getJointTypeEv
RBX::JointType __fastcall RBX::ManualWeldJoint::getJointType(const RBX::ManualWeldJoint *this)
{
  return RBX::JointType::MANUAL_WELD_JOINT;
}


// Address: 0x1863720 | Name: _ZThn48_N3RBX15ManualWeldJointD1Ev
void __fastcall `non-virtual thunk to'RBX::ManualWeldJoint::~ManualWeldJoint(RBX::ManualWeldJoint *this)
{
  RBX::Joint::~Joint((RBX::ManualWeldJoint *)((char *)this - 48));
}


// Address: 0x1863730 | Name: _ZThn48_N3RBX15ManualWeldJointD0Ev
void __fastcall `non-virtual thunk to'RBX::ManualWeldJoint::~ManualWeldJoint(RBX::ManualWeldJoint *this)
{
  RBX::Joint::~Joint((RBX::ManualWeldJoint *)((char *)this - 48));
  operator delete((char *)this - 48);
}


// Address: 0x1e32d30 | Name: _ZN3RBX10RigidJointD0Ev
void __fastcall __noreturn RBX::RigidJoint::~RigidJoint(RBX::RigidJoint *this)
{
  BUG();
}


// Address: 0x1e32d40 | Name: _ZThn48_N3RBX10RigidJointD1Ev
void __fastcall `non-virtual thunk to'RBX::RigidJoint::~RigidJoint(RBX::RigidJoint *this)
{
  RBX::Joint::~Joint((RBX::RigidJoint *)((char *)this - 48));
}


// Address: 0x1e32d50 | Name: _ZThn48_N3RBX10RigidJointD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::RigidJoint::~RigidJoint(RBX::RigidJoint *this)
{
  BUG();
}


