// Address: 0x1d048c0 | Name: _ZNK3RBX16UISizeConstraint10getMinSizeEv
RBX::Vector2 __fastcall RBX::UISizeConstraint::getMinSize(const RBX::UISizeConstraint *this)
{
  return this->minSize;
}


// Address: 0x1d04a20 | Name: _ZNK3RBX16UISizeConstraint10getMaxSizeEv
RBX::Vector2 __fastcall RBX::UISizeConstraint::getMaxSize(const RBX::UISizeConstraint *this)
{
  return this->maxSize;
}


// Address: 0x1d04a80 | Name: _ZN3RBX16UISizeConstraintD0Ev
void __fastcall RBX::UISizeConstraint::~UISizeConstraint(RBX::UISizeConstraint *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


