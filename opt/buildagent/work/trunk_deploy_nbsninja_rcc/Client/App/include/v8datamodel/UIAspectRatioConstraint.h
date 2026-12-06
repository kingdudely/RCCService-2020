// Address: 0x1ce7bc0 | Name: _ZNK3RBX23UIAspectRatioConstraint14getAspectRatioEv
float __fastcall RBX::UIAspectRatioConstraint::getAspectRatio(const RBX::UIAspectRatioConstraint *this)
{
  return this->aspectRatio;
}


// Address: 0x1ce7bd0 | Name: _ZNK3RBX23UIAspectRatioConstraint13getAspectTypeEv
RBX::UIAspectRatioConstraint::AspectType __fastcall RBX::UIAspectRatioConstraint::getAspectType(
        const RBX::UIAspectRatioConstraint *this)
{
  return this->aspectType;
}


// Address: 0x1ce7d40 | Name: _ZNK3RBX23UIAspectRatioConstraint15getDominantAxisEv
RBX::UIAspectRatioConstraint::DominantAxis __fastcall RBX::UIAspectRatioConstraint::getDominantAxis(
        const RBX::UIAspectRatioConstraint *this)
{
  return this->dominantAxis;
}


// Address: 0x1ce7f00 | Name: _ZN3RBX23UIAspectRatioConstraintD0Ev
void __fastcall RBX::UIAspectRatioConstraint::~UIAspectRatioConstraint(RBX::UIAspectRatioConstraint *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


