// Address: 0x1c17d90 | Name: _ZNK3RBX5ValueIbE8getValueEv
const bool *__fastcall RBX::Value<bool>::getValue(const RBX::Value<bool> *this)
{
  return &this->value;
}


// Address: 0x1c17f00 | Name: _ZNK3RBX5ValueIN3G3D7Vector3EE8getValueEv
const G3D::Vector3 *__fastcall RBX::Value<G3D::Vector3>::getValue(const RBX::Value<G3D::Vector3> *this)
{
  return &this->value;
}


// Address: 0x1c18050 | Name: _ZNK3RBX5ValueINS_6RbxRayEE8getValueEv
const RBX::RbxRay *__fastcall RBX::Value<RBX::RbxRay>::getValue(const RBX::Value<RBX::RbxRay> *this)
{
  return &this->value;
}


// Address: 0x1c18310 | Name: _ZNK3RBX5ValueIN3G3D15CoordinateFrameEE8getValueEv
const G3D::CoordinateFrame *__fastcall RBX::Value<G3D::CoordinateFrame>::getValue(
        const RBX::Value<G3D::CoordinateFrame> *this)
{
  return &this->value;
}


// Address: 0x1c184a0 | Name: _ZNK3RBX5ValueIN3G3D6Color3EE8getValueEv
const G3D::Color3 *__fastcall RBX::Value<G3D::Color3>::getValue(const RBX::Value<G3D::Color3> *this)
{
  return &this->value;
}


// Address: 0x1c18730 | Name: _ZNK3RBX5ValueINS_10BrickColorEE8getValueEv
const RBX::BrickColor *__fastcall RBX::Value<RBX::BrickColor>::getValue(const RBX::Value<RBX::BrickColor> *this)
{
  return &this->value;
}


// Address: 0x1c188b0 | Name: _ZNK3RBX5ValueINS_12BinaryStringEE8getValueEv
const RBX::BinaryString *__fastcall RBX::Value<RBX::BinaryString>::getValue(const RBX::Value<RBX::BinaryString> *this)
{
  return (const RBX::Value<RBX::BinaryString> *)((char *)this + 128);
}


// Address: 0x1c18bf0 | Name: _ZNK3RBX16ConstrainedValueIlE8getValueEv
__int64 __fastcall RBX::ConstrainedValue<long>::getValue(const RBX::ConstrainedValue<long> *this)
{
  return this->value;
}


// Address: 0x1c18e20 | Name: _ZNK3RBX16ConstrainedValueIdE8getValueEv
double __fastcall RBX::ConstrainedValue<double>::getValue(const RBX::ConstrainedValue<double> *this)
{
  return this->value;
}


// Address: 0x1c19e10 | Name: _ZN3RBX11StringValueD2Ev
void __fastcall RBX::StringValue::~StringValue(RBX::StringValue *this)
{
  *(_QWORD *)this = &off_29678A0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1c19e50 | Name: _ZN3RBX11StringValueD0Ev
void __fastcall RBX::StringValue::~StringValue(RBX::StringValue *this)
{
  *(_QWORD *)this = &off_29678A0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1c19ec0 | Name: _ZN3RBX11ObjectValueD2Ev
void __fastcall RBX::ObjectValue::~ObjectValue(RBX::ObjectValue *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_29679E0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  pi = this->value.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c19f10 | Name: _ZN3RBX11ObjectValueD0Ev
void __fastcall RBX::ObjectValue::~ObjectValue(RBX::ObjectValue *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_29679E0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  pi = this->value.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c19f90 | Name: _ZN3RBX12NumericValueIlED2Ev
void __fastcall RBX::NumericValue<long>::~NumericValue(RBX::NumericValue<long> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966AE0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c19fc0 | Name: _ZN3RBX12NumericValueIlED0Ev
void __fastcall RBX::NumericValue<long>::~NumericValue(RBX::NumericValue<long> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966AE0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a020 | Name: _ZN3RBX12NumericValueIdED2Ev
void __fastcall RBX::NumericValue<double>::~NumericValue(RBX::NumericValue<double> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966C20;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a050 | Name: _ZN3RBX12NumericValueIdED0Ev
void __fastcall RBX::NumericValue<double>::~NumericValue(RBX::NumericValue<double> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966C20;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a0b0 | Name: _ZN3RBX5ValueIbED2Ev
void __fastcall RBX::Value<bool>::~Value(RBX::Value<bool> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966D60;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a0e0 | Name: _ZN3RBX5ValueIbED0Ev
void __fastcall RBX::Value<bool>::~Value(RBX::Value<bool> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966D60;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a140 | Name: _ZN3RBX5ValueIN3G3D7Vector3EED2Ev
void __fastcall RBX::Value<G3D::Vector3>::~Value(RBX::Value<G3D::Vector3> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966EA0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a170 | Name: _ZN3RBX5ValueIN3G3D7Vector3EED0Ev
void __fastcall RBX::Value<G3D::Vector3>::~Value(RBX::Value<G3D::Vector3> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966EA0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a1d0 | Name: _ZN3RBX5ValueINS_6RbxRayEED2Ev
void __fastcall RBX::Value<RBX::RbxRay>::~Value(RBX::Value<RBX::RbxRay> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966FE0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a200 | Name: _ZN3RBX5ValueINS_6RbxRayEED0Ev
void __fastcall RBX::Value<RBX::RbxRay>::~Value(RBX::Value<RBX::RbxRay> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2966FE0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a260 | Name: _ZN3RBX5ValueIN3G3D15CoordinateFrameEED2Ev
void __fastcall RBX::Value<G3D::CoordinateFrame>::~Value(RBX::Value<G3D::CoordinateFrame> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2967120;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a290 | Name: _ZN3RBX5ValueIN3G3D15CoordinateFrameEED0Ev
void __fastcall RBX::Value<G3D::CoordinateFrame>::~Value(RBX::Value<G3D::CoordinateFrame> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2967120;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a2f0 | Name: _ZN3RBX5ValueIN3G3D6Color3EED2Ev
void __fastcall RBX::Value<G3D::Color3>::~Value(RBX::Value<G3D::Color3> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2967260;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a320 | Name: _ZN3RBX5ValueIN3G3D6Color3EED0Ev
void __fastcall RBX::Value<G3D::Color3>::~Value(RBX::Value<G3D::Color3> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2967260;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a380 | Name: _ZN3RBX5ValueINS_10BrickColorEED2Ev
void __fastcall RBX::Value<RBX::BrickColor>::~Value(RBX::Value<RBX::BrickColor> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_29673A0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a3b0 | Name: _ZN3RBX5ValueINS_10BrickColorEED0Ev
void __fastcall RBX::Value<RBX::BrickColor>::~Value(RBX::Value<RBX::BrickColor> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_29673A0;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a410 | Name: _ZN3RBX5ValueINS_12BinaryStringEED2Ev
void __fastcall RBX::Value<RBX::BinaryString>::~Value(RBX::Value<RBX::BinaryString> *this)
{
  *(_QWORD *)this = &off_29674E0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1c1a450 | Name: _ZN3RBX5ValueINS_12BinaryStringEED0Ev
void __fastcall RBX::Value<RBX::BinaryString>::~Value(RBX::Value<RBX::BinaryString> *this)
{
  *(_QWORD *)this = &off_29674E0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1c1a4c0 | Name: _ZN3RBX16ConstrainedValueIlED2Ev
void __fastcall RBX::ConstrainedValue<long>::~ConstrainedValue(RBX::ConstrainedValue<long> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2967620;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a4f0 | Name: _ZN3RBX16ConstrainedValueIlED0Ev
void __fastcall RBX::ConstrainedValue<long>::~ConstrainedValue(RBX::ConstrainedValue<long> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2967620;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c1a550 | Name: _ZN3RBX16ConstrainedValueIdED2Ev
void __fastcall RBX::ConstrainedValue<double>::~ConstrainedValue(RBX::ConstrainedValue<double> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2967760;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c1a580 | Name: _ZN3RBX16ConstrainedValueIdED0Ev
void __fastcall RBX::ConstrainedValue<double>::~ConstrainedValue(RBX::ConstrainedValue<double> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2967760;
  rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


