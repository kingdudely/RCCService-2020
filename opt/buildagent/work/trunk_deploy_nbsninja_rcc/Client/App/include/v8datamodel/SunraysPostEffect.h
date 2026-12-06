// Address: 0x1ead710 | Name: _ZNK3RBX13SunRaysEffect9getSpreadEv
float __fastcall RBX::SunRaysEffect::getSpread(const RBX::SunRaysEffect *this)
{
  return this->spread;
}


// Address: 0x1ead870 | Name: _ZNK3RBX13SunRaysEffect12getIntensityEv
float __fastcall RBX::SunRaysEffect::getIntensity(const RBX::SunRaysEffect *this)
{
  return this->intensity;
}


// Address: 0x1ead8d0 | Name: _ZN3RBX13SunRaysEffectD0Ev
void __fastcall RBX::SunRaysEffect::~SunRaysEffect(RBX::SunRaysEffect *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


