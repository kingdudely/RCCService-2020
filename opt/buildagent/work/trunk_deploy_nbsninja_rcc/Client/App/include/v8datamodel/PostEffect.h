// Address: 0x1eaf290 | Name: _ZNK3RBX10PostEffect10getEnabledEv
bool __fastcall RBX::PostEffect::getEnabled(const RBX::PostEffect *this)
{
  return this->enabled;
}


// Address: 0x1eaf2b0 | Name: _ZN3RBX10PostEffectD0Ev
void __fastcall RBX::PostEffect::~PostEffect(RBX::PostEffect *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


