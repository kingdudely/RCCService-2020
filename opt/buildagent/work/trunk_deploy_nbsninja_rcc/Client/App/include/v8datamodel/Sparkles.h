// Address: 0x1cd4ed0 | Name: _ZNK3RBX8Sparkles8getColorEv
RBX::Color3 __fastcall RBX::Sparkles::getColor(const RBX::Sparkles *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->color.r;
  result.b = this->color.b;
  return result;
}


// Address: 0x1cd5090 | Name: _ZN3RBX8SparklesD2Ev
void __fastcall RBX::Sparkles::~Sparkles(RBX::Sparkles *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
}


// Address: 0x1cd50b0 | Name: _ZN3RBX8SparklesD0Ev
void __fastcall RBX::Sparkles::~Sparkles(RBX::Sparkles *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1cd5100 | Name: _ZNK3RBX8Sparkles11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Sparkles::askAddChild(const RBX::Sparkles *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1cd5110 | Name: _ZThn128_N3RBX8SparklesD1Ev
void __fastcall `non-virtual thunk to'RBX::Sparkles::~Sparkles(RBX::Sparkles *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::Sparkles *)((char *)this - 128));
}


// Address: 0x1cd5130 | Name: _ZThn128_N3RBX8SparklesD0Ev
void __fastcall `non-virtual thunk to'RBX::Sparkles::~Sparkles(RBX::Sparkles *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::Sparkles *)((char *)this - 128));
  operator delete((char *)this - 128);
}


