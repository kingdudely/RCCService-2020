// Address: 0x10acff0 | Name: _ZN3RBX11KernelJointD2Ev
// attributes: thunk
void __fastcall RBX::KernelJoint::~KernelJoint(RBX::KernelJoint *this)
{
  RBX::Joint::~Joint(this);
}


// Address: 0x10b0980 | Name: _ZNK3RBX11KernelJoint12getJointTypeEv
RBX::JointType __fastcall RBX::KernelJoint::getJointType(const RBX::KernelJoint *this)
{
  return RBX::JointType::KERNEL_JOINT;
}


// Address: 0x10b0a60 | Name: _ZN3RBX11KernelJoint7getBodyENS_9Connector9BodyIndexE
RBX::Body *__fastcall RBX::KernelJoint::getBody(RBX::KernelJoint *this, RBX::Connector::BodyIndex id)
{
  if ( id )
    return 0;
  else
    return (*((RBX::Body *(__fastcall **)(RBX::KernelJoint *))this->_vptr$IPipelined + 25))(this);
}


// Address: 0x10b0ae0 | Name: _ZThn208_N3RBX11KernelJoint7getBodyENS_9Connector9BodyIndexE
void __fastcall `non-virtual thunk to'RBX::KernelJoint::getBody(RBX::KernelJoint *this, RBX::Connector::BodyIndex id)
{
  if ( id == body0 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 26) + 200LL))((char *)this - 208);
}


// Address: 0x17fca60 | Name: _ZNK3RBX11KernelJoint22getConnectorKernelTypeEv
void __fastcall RBX::KernelJoint::getConnectorKernelType(const RBX::KernelJoint *this)
{
  ;
}


// Address: 0x17fca70 | Name: _ZThn208_NK3RBX11KernelJoint22getConnectorKernelTypeEv
void __fastcall `non-virtual thunk to'RBX::KernelJoint::getConnectorKernelType(const RBX::KernelJoint *this)
{
  ;
}


// Address: 0x1e0fbe0 | Name: _ZN3RBX11KernelJointD0Ev
void __fastcall __noreturn RBX::KernelJoint::~KernelJoint(RBX::KernelJoint *this)
{
  BUG();
}


// Address: 0x1e0fbf0 | Name: _ZThn48_N3RBX11KernelJointD1Ev
void __fastcall `non-virtual thunk to'RBX::KernelJoint::~KernelJoint(RBX::KernelJoint *this)
{
  RBX::Joint::~Joint((RBX::KernelJoint *)((char *)this - 48));
}


// Address: 0x1e0fc00 | Name: _ZThn48_N3RBX11KernelJointD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::KernelJoint::~KernelJoint(RBX::KernelJoint *this)
{
  BUG();
}


// Address: 0x1e0fc10 | Name: _ZThn208_N3RBX11KernelJointD1Ev
void __fastcall `non-virtual thunk to'RBX::KernelJoint::~KernelJoint(RBX::KernelJoint *this)
{
  RBX::Joint::~Joint((RBX::KernelJoint *)((char *)this - 208));
}


// Address: 0x1e0fc20 | Name: _ZThn208_N3RBX11KernelJointD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::KernelJoint::~KernelJoint(RBX::KernelJoint *this)
{
  BUG();
}


