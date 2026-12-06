// Address: 0x1ce9360 | Name: _ZN3RBX12UIConstraint18getConstrainedSizeERKN3G3D7Vector2E
RBX::Vector2 __fastcall RBX::UIConstraint::getConstrainedSize(RBX::UIConstraint *this, const RBX::Vector2 *absSize)
{
  return *absSize;
}


// Address: 0x1cea1b0 | Name: _ZN3RBX12UIConstraintD0Ev
void __fastcall RBX::UIConstraint::~UIConstraint(RBX::UIConstraint *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


