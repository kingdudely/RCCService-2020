// Address: 0x1eaf8d0 | Name: _ZNK3RBX21ColorCorrectionEffect13getBrightnessEv
float __fastcall RBX::ColorCorrectionEffect::getBrightness(const RBX::ColorCorrectionEffect *this)
{
  return this->brightness;
}


// Address: 0x1eafa30 | Name: _ZNK3RBX21ColorCorrectionEffect13getSaturationEv
float __fastcall RBX::ColorCorrectionEffect::getSaturation(const RBX::ColorCorrectionEffect *this)
{
  return this->saturation;
}


// Address: 0x1eafa40 | Name: _ZNK3RBX21ColorCorrectionEffect11getContrastEv
float __fastcall RBX::ColorCorrectionEffect::getContrast(const RBX::ColorCorrectionEffect *this)
{
  return this->contrast;
}


// Address: 0x1eafa50 | Name: _ZNK3RBX21ColorCorrectionEffect12getTintColorEv
const RBX::Color3 *__fastcall RBX::ColorCorrectionEffect::getTintColor(const RBX::ColorCorrectionEffect *this)
{
  return &this->tintColor;
}


// Address: 0x1eafab0 | Name: _ZN3RBX21ColorCorrectionEffectD0Ev
void __fastcall RBX::ColorCorrectionEffect::~ColorCorrectionEffect(RBX::ColorCorrectionEffect *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


