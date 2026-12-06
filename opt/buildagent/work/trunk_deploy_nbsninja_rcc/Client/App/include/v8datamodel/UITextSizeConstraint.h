// Address: 0x1d05360 | Name: _ZNK3RBX20UITextSizeConstraint14getMinFontSizeEv
int __fastcall RBX::UITextSizeConstraint::getMinFontSize(const RBX::UITextSizeConstraint *this)
{
  return this->minFontSize;
}


// Address: 0x1d054c0 | Name: _ZNK3RBX20UITextSizeConstraint14getMaxFontSizeEv
int __fastcall RBX::UITextSizeConstraint::getMaxFontSize(const RBX::UITextSizeConstraint *this)
{
  return this->maxFontSize;
}


// Address: 0x1d05520 | Name: _ZN3RBX20UITextSizeConstraintD0Ev
void __fastcall RBX::UITextSizeConstraint::~UITextSizeConstraint(RBX::UITextSizeConstraint *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


