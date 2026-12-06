// Address: 0x1cd1b50 | Name: _ZN3RBX4Fire9setSizeUiEf
void __fastcall RBX::Fire::setSizeUi(RBX::Fire *this, float a2, float value)
{
  float v3; // xmm1_4

  v3 = fminf(30.0, fmaxf(2.0, a2));
  if ( v3 == this->size )
  {
    if ( v3 == a2 )
      return;
  }
  else
  {
    this->size = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA2A78);
  }
  RBX::Instance::raisePropertyChanged(this, &stru_2AA2970);
}


// Address: 0x1cd1bb0 | Name: _ZN3RBX4Fire9setHeatUiEf
void __fastcall RBX::Fire::setHeatUi(RBX::Fire *this, float a2, float value)
{
  float v3; // xmm1_4

  v3 = fminf(25.0, fmaxf(-25.0, a2));
  if ( v3 == this->heat )
  {
    if ( v3 == a2 )
      return;
  }
  else
  {
    this->heat = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA2AD0);
  }
  RBX::Instance::raisePropertyChanged(this, &stru_2AA2A20);
}


// Address: 0x1cd1c10 | Name: _ZN3RBX4Fire7setSizeEf
void __fastcall RBX::Fire::setSize(RBX::Fire *this, float a2, float value)
{
  if ( this->size != a2 )
  {
    this->size = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA2A78);
    RBX::Instance::raisePropertyChanged(this, &stru_2AA2970);
  }
}


// Address: 0x1cd1c50 | Name: _ZN3RBX4Fire7setHeatEf
void __fastcall RBX::Fire::setHeat(RBX::Fire *this, float a2, float value)
{
  if ( this->heat != a2 )
  {
    this->heat = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA2AD0);
    RBX::Instance::raisePropertyChanged(this, &stru_2AA2A20);
  }
}


// Address: 0x1cd1c90 | Name: _ZN3RBX4FireC2Ev
void __fastcall RBX::Fire::Fire(RBX::Fire *this)
{
  RBX::Instance::Instance(this, "Fire");
  this->_vptr$EventSource = (int (**)(void))&off_298B0E8;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Effect::Effect(&this->RBX::Effect);
  this->_vptr$EventSource = (int (**)(void))off_298AC00;
  this->_vptr$Effect = (int (**)(void))off_298AD40;
  this->enabled = 1;
  *(_QWORD *)&this->color.r = 0x3F0B8B8C3F6CECEELL;
  this->color.b = 0.27450982;
  *(_QWORD *)&this->secondaryColor.r = 0x3EA0A0A13F0B8B8CLL;
  *(_QWORD *)&this->secondaryColor.b = 0x40A000003E5CDCDELL;
  this->heat = 9.0;
}


// Address: 0x1cd1d40 | Name: _ZN3RBX4FireD2Ev
void __fastcall RBX::Fire::~Fire(RBX::Fire *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
}


// Address: 0x1cd1d60 | Name: _ZThn128_N3RBX4FireD1Ev
void __fastcall `non-virtual thunk to'RBX::Fire::~Fire(RBX::Fire *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::Fire *)((char *)this - 128));
}


// Address: 0x1cd1d80 | Name: _ZN3RBX4FireD0Ev
void __fastcall RBX::Fire::~Fire(RBX::Fire *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1cd1da0 | Name: _ZThn128_N3RBX4FireD0Ev
void __fastcall `non-virtual thunk to'RBX::Fire::~Fire(RBX::Fire *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::Fire *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1cd1dc0 | Name: _ZNK3RBX4Fire14getClampedSizeEv
float __fastcall RBX::Fire::getClampedSize(const RBX::Fire *this)
{
  return fminf(30.0, fmaxf(2.0, this->size));
}


// Address: 0x1cd1de0 | Name: _ZNK3RBX4Fire14getClampedHeatEv
float __fastcall RBX::Fire::getClampedHeat(const RBX::Fire *this)
{
  return fminf(25.0, fmaxf(-25.0, this->heat));
}


// Address: 0x1cd1e00 | Name: _ZNK3RBX4Fire12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Fire::askSetParent(const RBX::Fire *this, const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = *((unsigned __int16 *)DescriptorPtr + 364);
  result = 1;
  if ( v4 > v5 )
  {
    v7 = parent->descriptor;
    v8 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364);
  }
  return result;
}


// Address: 0x1cd1e70 | Name: _Z22Class_getDescriptorPtrPN3RBX4FireE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Fire *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA2B28;
  if ( !qword_2AA2B28 )
  {
    if ( !(_BYTE)byte_2AA2E70 )
    {
      if ( __cxa_guard_acquire(&byte_2AA2E70) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA2B30,
          v2,
          "Fire",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA2E68._vptr$ICreator = (int (**)(void))&off_298ADB8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA2B38, &stru_2AA2E68);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Fire,true>::~ClassRegistrar, &unk_2AA2B30, &dso_handle);
        __cxa_guard_release(&byte_2AA2E70);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA2B30;
    qword_2AA2B28 = (RBX::Reflection::ClassDescriptor *)&unk_2AA2B30;
  }
  return result;
}


// Address: 0x1cd1fc0 | Name: _Z16Class_getNamePtrPN3RBX4FireE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Fire *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA2E78;
  if ( !qword_2AA2E78 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA2E78 = (RBX::Fire *)result;
  }
  return result;
}


// Address: 0x1cd2a80 | Name: _GLOBAL__sub_I_Fire.cpp
void __cdecl GLOBAL__sub_I_Fire_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v8; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v9[5]; // [rsp+40h] [rbp-58h]

  qword_2AA2850 = (__int64)boost::system::generic_category();
  qword_2AA2858 = (__int64)boost::system::generic_category();
  qword_2AA2860 = (__int64)boost::system::system_category();
  v8.isDeprecated = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&v8.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v8.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Fire>(
    &stru_2AA2868,
    "Enabled",
    &stru_458781.gap0,
    (bool *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA2868,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&v8.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Fire::setColor;
  RBX::Reflection::PropDescriptor<RBX::Fire,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::Fire::*)(void)const,void (RBX::Fire::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::Fire,G3D::Color3> *)&stru_2AA28C0,
    "Color",
    &stru_458781.gap0,
    RBX::Fire::getColor,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2AA28C0,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&v8.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Fire::setSecondaryColor;
  RBX::Reflection::PropDescriptor<RBX::Fire,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::Fire::*)(void)const,void (RBX::Fire::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::Fire,G3D::Color3> *)&stru_2AA2918,
    "SecondaryColor",
    &stru_458781.gap0,
    RBX::Fire::getSecondaryColor,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2AA2918,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v9[1] = (unsigned __int64)RBX::Fire::setSizeUi;
  v9[0] = (unsigned __int64)RBX::Fire::setSizeUi;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&v8.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Fire::setSizeUi;
  RBX::Reflection::PropDescriptor<RBX::Fire,float>::PropDescriptor<float (RBX::Fire::*)(void)const,void (RBX::Fire::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Fire,float> *)&stru_2AA2970,
    "Size",
    &stru_458781.gap0,
    RBX::Fire::getSizeRaw,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA2970,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v8,
    &stru_2AA2970,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v9[0] = v9[1];
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&v8.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v9[1];
  RBX::Reflection::PropDescriptor<RBX::Fire,float>::PropDescriptor<float (RBX::Fire::*)(void)const,void (RBX::Fire::*)(float)>(
    &stru_2AA29C8,
    "size",
    &stru_458781.gap0,
    RBX::Fire::getSizeRaw,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    (__int64)v8.preferred,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA29C8,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v9[0] = (unsigned __int64)RBX::Fire::setHeatUi;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&v8.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Fire::setHeatUi;
  RBX::Reflection::PropDescriptor<RBX::Fire,float>::PropDescriptor<float (RBX::Fire::*)(void)const,void (RBX::Fire::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Fire,float> *)&stru_2AA2A20,
    "Heat",
    &stru_458781.gap0,
    RBX::Fire::getHeatRaw,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA2A20,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v9[0] = (unsigned __int64)RBX::Fire::setSize;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&v8.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Fire::setSize;
  RBX::Reflection::PropDescriptor<RBX::Fire,float>::PropDescriptor<float (RBX::Fire::*)(void)const,void (RBX::Fire::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Fire,float> *)&stru_2AA2A78,
    "size_xml",
    &stru_458781.gap0,
    RBX::Fire::getSizeRaw,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA2A78,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v9[0] = (unsigned __int64)RBX::Fire::setHeat;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&v8.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Fire::setHeat;
  RBX::Reflection::PropDescriptor<RBX::Fire,float>::PropDescriptor<float (RBX::Fire::*)(void)const,void (RBX::Fire::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Fire,float> *)&stru_2AA2AD0,
    "heat_xml",
    &stru_458781.gap0,
    RBX::Fire::getHeatRaw,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA2AD0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Fire>)(&autoClassRegistrar_0);
}


