// Address: 0x1ceccc0 | Name: _ZNK3RBX12UIListLayout10getPaddingEv
RBX::UDim __fastcall RBX::UIListLayout::getPadding(const RBX::UIListLayout *this)
{
  return (RBX::UDim)*((_QWORD *)this + 35);
}


// Address: 0x1cecd50 | Name: _ZN3RBX12UIListLayoutD0Ev
void __fastcall RBX::UIListLayout::~UIListLayout(RBX::UIListLayout *this)
{
  RBX::UIGridStyleLayout::~UIGridStyleLayout(this);
  operator delete(this);
}


