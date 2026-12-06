// Address: 0x16fb3e0 | Name: _ZNK3RBX7Feature9getFaceIdEv
RBX::Feature::FaceId __fastcall RBX::Feature::getFaceId(const RBX::Feature *this)
{
  return this->faceId;
}


// Address: 0x16fb620 | Name: _ZNK3RBX7Feature12getTopBottomEv
RBX::Feature::TopBottom __fastcall RBX::Feature::getTopBottom(const RBX::Feature *this)
{
  return this->topBottom;
}


// Address: 0x16fb790 | Name: _ZNK3RBX7Feature12getLeftRightEv
RBX::Feature::LeftRight __fastcall RBX::Feature::getLeftRight(const RBX::Feature *this)
{
  return this->leftRight;
}


// Address: 0x16fb900 | Name: _ZNK3RBX7Feature8getInOutEv
RBX::Feature::InOut __fastcall RBX::Feature::getInOut(const RBX::Feature *this)
{
  return this->inOut;
}


// Address: 0x16fbff0 | Name: _ZNK3RBX7Feature12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Feature::askSetParent(const RBX::Feature *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x16fc000 | Name: _ZNK3RBX7Feature19shouldRender3dAdornEv
bool __fastcall RBX::Feature::shouldRender3dAdorn(const RBX::Feature *this)
{
  return 1;
}


// Address: 0x16fc010 | Name: _ZNK3RBX7Feature19getCoordOrientationEv
RBX::Feature::InOutZ __fastcall RBX::Feature::getCoordOrientation(const RBX::Feature *this)
{
  return RBX::Feature::InOutZ::Z_OUT;
}


// Address: 0x16fc020 | Name: _ZThn128_NK3RBX7Feature19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::Feature::shouldRender3dAdorn(const RBX::Feature *this)
{
  ;
}


// Address: 0x16fc030 | Name: _ZN3RBX4HoleD0Ev
void __fastcall RBX::Hole::~Hole(RBX::Hole *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x16fc080 | Name: _ZNK3RBX4Hole19getCoordOrientationEv
RBX::Feature::InOutZ __fastcall RBX::Hole::getCoordOrientation(const RBX::Hole *this)
{
  return RBX::Feature::InOutZ::Z_IN;
}


// Address: 0x16fc090 | Name: _ZN3RBX12MotorFeatureD0Ev
void __fastcall RBX::MotorFeature::~MotorFeature(RBX::MotorFeature *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x16fc120 | Name: _ZNK3RBX13VelocityMotor12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::VelocityMotor::askSetParent(const RBX::VelocityMotor *this, const RBX::Instance *instance)
{
  return 1;
}


