// Address: 0x1ce9830 | Name: _ZN3RBX6UIBaseD0Ev
void __fastcall RBX::UIBase::~UIBase(RBX::UIBase *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


