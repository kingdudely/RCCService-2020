// Address: 0x10b0960 | Name: _ZNK3RBX5Joint11getEdgeTypeEv
RBX::Edge::EdgeType __fastcall RBX::Joint::getEdgeType(const RBX::Joint *this)
{
  return JOINT;
}


// Address: 0x10b0990 | Name: _ZNK3RBX5Joint11isBreakableEv
bool __fastcall RBX::Joint::isBreakable(const RBX::Joint *this)
{
  return 0;
}


// Address: 0x10b09a0 | Name: _ZNK3RBX5Joint8isBrokenEv
bool __fastcall RBX::Joint::isBroken(const RBX::Joint *this)
{
  return 0;
}


// Address: 0x10b09b0 | Name: _ZNK3RBX5Joint9joinsFaceEPNS_9PrimitiveENS_8NormalIdE
bool __fastcall RBX::Joint::joinsFace(const RBX::Joint *this, RBX::Primitive *g, RBX::NormalId faceId)
{
  return 0;
}


// Address: 0x10b09c0 | Name: _ZN3RBX5Joint9isAlignedEv
bool __fastcall RBX::Joint::isAligned(RBX::Joint *this)
{
  return 1;
}


// Address: 0x10b0a00 | Name: _ZN3RBX5Joint10setPhysicsEv
void __fastcall RBX::Joint::setPhysics(RBX::Joint *this)
{
  ;
}


// Address: 0x10b0a10 | Name: _ZNK3RBX5Joint12canStepWorldEv
bool __fastcall RBX::Joint::canStepWorld(const RBX::Joint *this)
{
  return 0;
}


// Address: 0x10b0a20 | Name: _ZNK3RBX5Joint9canStepUiEv
bool __fastcall RBX::Joint::canStepUi(const RBX::Joint *this)
{
  return 0;
}


// Address: 0x10b0a30 | Name: _ZN3RBX5Joint9stepWorldEv
void __fastcall RBX::Joint::stepWorld(RBX::Joint *this)
{
  ;
}


// Address: 0x10b0a40 | Name: _ZN3RBX5Joint6stepUiEd
__int64 __fastcall RBX::Joint::stepUi(RBX::Joint *this, double a2, double distributedGameTime)
{
  return 0;
}


// Address: 0x10b0a50 | Name: _ZN3RBX5Joint9resetLinkEv
RBX::Link *__fastcall RBX::Joint::resetLink(RBX::Joint *this)
{
  return 0;
}


// Address: 0x1e0e160 | Name: _ZNK3RBX5Joint12getJointTypeEv
RBX::JointType __fastcall RBX::Joint::getJointType(const RBX::Joint *this)
{
  return RBX::JointType::NO_JOINT;
}


// Address: 0x1e0e170 | Name: _ZNK3RBX15MechanicalJoint12getJointTypeEv
RBX::JointType __fastcall RBX::MechanicalJoint::getJointType(const RBX::MechanicalJoint *this)
{
  return *((_DWORD *)this + 52);
}


// Address: 0x1e58bc0 | Name: _ZN3RBX11AnchorJointD0Ev
void __fastcall RBX::AnchorJoint::~AnchorJoint(RBX::AnchorJoint *this)
{
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1e58be0 | Name: _ZNK3RBX11AnchorJoint12getJointTypeEv
RBX::JointType __fastcall RBX::AnchorJoint::getJointType(const RBX::AnchorJoint *this)
{
  return RBX::JointType::ANCHOR_JOINT;
}


// Address: 0x1e58bf0 | Name: _ZThn48_N3RBX11AnchorJointD1Ev
void __fastcall `non-virtual thunk to'RBX::AnchorJoint::~AnchorJoint(RBX::AnchorJoint *this)
{
  RBX::Joint::~Joint((RBX::AnchorJoint *)((char *)this - 48));
}


// Address: 0x1e58c00 | Name: _ZThn48_N3RBX11AnchorJointD0Ev
void __fastcall `non-virtual thunk to'RBX::AnchorJoint::~AnchorJoint(RBX::AnchorJoint *this)
{
  RBX::Joint::~Joint((RBX::AnchorJoint *)((char *)this - 48));
  operator delete((char *)this - 48);
}


// Address: 0x1e58c20 | Name: _ZN3RBX9FreeJointD0Ev
void __fastcall RBX::FreeJoint::~FreeJoint(RBX::FreeJoint *this)
{
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1e58c40 | Name: _ZNK3RBX9FreeJoint12getJointTypeEv
RBX::JointType __fastcall RBX::FreeJoint::getJointType(const RBX::FreeJoint *this)
{
  return RBX::JointType::FREE_JOINT;
}


// Address: 0x1e58c50 | Name: _ZThn48_N3RBX9FreeJointD1Ev
void __fastcall `non-virtual thunk to'RBX::FreeJoint::~FreeJoint(RBX::FreeJoint *this)
{
  RBX::Joint::~Joint((RBX::FreeJoint *)((char *)this - 48));
}


// Address: 0x1e58c60 | Name: _ZThn48_N3RBX9FreeJointD0Ev
void __fastcall `non-virtual thunk to'RBX::FreeJoint::~FreeJoint(RBX::FreeJoint *this)
{
  RBX::Joint::~Joint((RBX::FreeJoint *)((char *)this - 48));
  operator delete((char *)this - 48);
}


