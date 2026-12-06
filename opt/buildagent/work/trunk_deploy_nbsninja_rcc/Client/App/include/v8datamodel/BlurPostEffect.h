// Address: 0x1eae060 | Name: _ZNK3RBX10BlurEffect7getSizeEv
float __fastcall RBX::BlurEffect::getSize(const RBX::BlurEffect *this)
{
  return this->size;
}


// Address: 0x1eae0c0 | Name: _ZN3RBX10BlurEffectD0Ev
void __fastcall RBX::BlurEffect::~BlurEffect(RBX::BlurEffect *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


