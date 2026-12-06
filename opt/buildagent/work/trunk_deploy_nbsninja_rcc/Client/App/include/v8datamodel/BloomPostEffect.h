// Address: 0x1eae8f0 | Name: _ZNK3RBX11BloomEffect12getIntensityEv
float __fastcall RBX::BloomEffect::getIntensity(const RBX::BloomEffect *this)
{
  return this->intensity;
}


// Address: 0x1eaea50 | Name: _ZNK3RBX11BloomEffect12getThresholdEv
float __fastcall RBX::BloomEffect::getThreshold(const RBX::BloomEffect *this)
{
  return this->threshold;
}


// Address: 0x1eaea60 | Name: _ZNK3RBX11BloomEffect7getSizeEv
float __fastcall RBX::BloomEffect::getSize(const RBX::BloomEffect *this)
{
  return this->size;
}


// Address: 0x1eaeac0 | Name: _ZN3RBX11BloomEffectD0Ev
void __fastcall RBX::BloomEffect::~BloomEffect(RBX::BloomEffect *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


