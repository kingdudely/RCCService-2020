// Address: 0x1d0d030 | Name: _ZNK3RBX7UIScale8getScaleEv
float __fastcall RBX::UIScale::getScale(const RBX::UIScale *this)
{
  return this->scale;
}


// Address: 0x1d0d090 | Name: _ZN3RBX7UIScaleD0Ev
void __fastcall RBX::UIScale::~UIScale(RBX::UIScale *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


