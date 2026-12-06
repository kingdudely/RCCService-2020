// Address: 0x1d0dd50 | Name: _ZNK3RBX9UIPadding14getPaddingLeftEv
RBX::UDim __fastcall RBX::UIPadding::getPaddingLeft(const RBX::UIPadding *this)
{
  return this->paddingLeft;
}


// Address: 0x1d0deb0 | Name: _ZNK3RBX9UIPadding15getPaddingRightEv
RBX::UDim __fastcall RBX::UIPadding::getPaddingRight(const RBX::UIPadding *this)
{
  return this->paddingRight;
}


// Address: 0x1d0dec0 | Name: _ZNK3RBX9UIPadding13getPaddingTopEv
RBX::UDim __fastcall RBX::UIPadding::getPaddingTop(const RBX::UIPadding *this)
{
  return this->paddingTop;
}


// Address: 0x1d0ded0 | Name: _ZNK3RBX9UIPadding16getPaddingBottomEv
RBX::UDim __fastcall RBX::UIPadding::getPaddingBottom(const RBX::UIPadding *this)
{
  return this->paddingBottom;
}


// Address: 0x1d0df30 | Name: _ZN3RBX9UIPaddingD0Ev
void __fastcall RBX::UIPadding::~UIPadding(RBX::UIPadding *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


