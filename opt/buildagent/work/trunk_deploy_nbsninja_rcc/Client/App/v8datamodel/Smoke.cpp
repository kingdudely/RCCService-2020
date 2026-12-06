// Address: 0x1cd3770 | Name: _ZN3RBX5Smoke9setSizeUiEf
void __fastcall RBX::Smoke::setSizeUi(RBX::Smoke *this, float a2, float value)
{
  float v3; // xmm1_4

  v3 = fminf(100.0, fmaxf(0.1, a2));
  if ( v3 == this->size )
  {
    if ( v3 == a2 )
      return;
  }
  else
  {
    this->size = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA33D0);
  }
  RBX::Instance::raisePropertyChanged(this, &stru_2AA32C8);
}


// Address: 0x1cd37d0 | Name: _ZN3RBX5Smoke12setOpacityUiEf
void __fastcall RBX::Smoke::setOpacityUi(RBX::Smoke *this, float a2, float value)
{
  float v3; // xmm1_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( v3 == this->opacity )
  {
    if ( v3 == a2 )
      return;
  }
  else
  {
    this->opacity = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA3428);
  }
  RBX::Instance::raisePropertyChanged(this, &stru_2AA3320);
}


// Address: 0x1cd3830 | Name: _ZN3RBX5Smoke17setRiseVelocityUiEf
void __fastcall RBX::Smoke::setRiseVelocityUi(RBX::Smoke *this, float a2, float value)
{
  float v3; // xmm1_4

  v3 = fminf(25.0, fmaxf(-25.0, a2));
  if ( v3 == this->riseVelocity )
  {
    if ( v3 == a2 )
      return;
  }
  else
  {
    this->riseVelocity = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA3480);
  }
  RBX::Instance::raisePropertyChanged(this, &stru_2AA3378);
}


// Address: 0x1cd3890 | Name: _ZN3RBX5Smoke7setSizeEf
void __fastcall RBX::Smoke::setSize(RBX::Smoke *this, float a2, float value)
{
  if ( this->size != a2 )
  {
    this->size = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA33D0);
    RBX::Instance::raisePropertyChanged(this, &stru_2AA32C8);
  }
}


// Address: 0x1cd38d0 | Name: _ZN3RBX5Smoke10setOpacityEf
void __fastcall RBX::Smoke::setOpacity(RBX::Smoke *this, float a2, float value)
{
  if ( this->opacity != a2 )
  {
    this->opacity = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA3428);
    RBX::Instance::raisePropertyChanged(this, &stru_2AA3320);
  }
}


// Address: 0x1cd3910 | Name: _ZN3RBX5Smoke15setRiseVelocityEf
void __fastcall RBX::Smoke::setRiseVelocity(RBX::Smoke *this, float a2, float value)
{
  if ( this->riseVelocity != a2 )
  {
    this->riseVelocity = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA3480);
    RBX::Instance::raisePropertyChanged(this, &stru_2AA3378);
  }
}


// Address: 0x1cd3950 | Name: _ZN3RBX5SmokeC2Ev
void __fastcall RBX::Smoke::Smoke(RBX::Smoke *this)
{
  RBX::Instance::Instance(this, "Smoke");
  this->_vptr$EventSource = (int (**)(void))&off_298E178;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Effect::Effect(&this->RBX::Effect);
  this->_vptr$EventSource = (int (**)(void))off_298DC90;
  this->_vptr$Effect = (int (**)(void))off_298DDD0;
  this->enabled = 1;
  this->color = *G3D::Color3::white();
  *(_QWORD *)&this->size = 0x3F0000003F800000LL;
  this->riseVelocity = 1.0;
}


// Address: 0x1cd3a00 | Name: _ZN3RBX5SmokeD2Ev
void __fastcall RBX::Smoke::~Smoke(RBX::Smoke *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
}


// Address: 0x1cd3a20 | Name: _ZThn128_N3RBX5SmokeD1Ev
void __fastcall `non-virtual thunk to'RBX::Smoke::~Smoke(RBX::Smoke *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::Smoke *)((char *)this - 128));
}


// Address: 0x1cd3a40 | Name: _ZN3RBX5SmokeD0Ev
void __fastcall RBX::Smoke::~Smoke(RBX::Smoke *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1cd3a60 | Name: _ZThn128_N3RBX5SmokeD0Ev
void __fastcall `non-virtual thunk to'RBX::Smoke::~Smoke(RBX::Smoke *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::Smoke *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1cd3a80 | Name: _ZNK3RBX5Smoke14getClampedSizeEv
float __fastcall RBX::Smoke::getClampedSize(const RBX::Smoke *this)
{
  return fminf(100.0, fmaxf(0.1, this->size));
}


// Address: 0x1cd3aa0 | Name: _ZNK3RBX5Smoke17getClampedOpacityEv
float __fastcall RBX::Smoke::getClampedOpacity(const RBX::Smoke *this)
{
  return fminf(1.0, fmaxf(0.0, this->opacity));
}


// Address: 0x1cd3ac0 | Name: _ZNK3RBX5Smoke22getClampedRiseVelocityEv
float __fastcall RBX::Smoke::getClampedRiseVelocity(const RBX::Smoke *this)
{
  return fminf(25.0, fmaxf(-25.0, this->riseVelocity));
}


// Address: 0x1cd3ae0 | Name: _ZNK3RBX5Smoke12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Smoke::askSetParent(const RBX::Smoke *this, const RBX::Instance *parent)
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


// Address: 0x1cd3b50 | Name: _Z22Class_getDescriptorPtrPN3RBX5SmokeE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Smoke *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA34D8;
  if ( !qword_2AA34D8 )
  {
    if ( !(_BYTE)byte_2AA3820 )
    {
      if ( __cxa_guard_acquire(&byte_2AA3820) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA34E0,
          v2,
          "Smoke",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA3818._vptr$ICreator = (int (**)(void))&off_298DE48;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA34E8, &stru_2AA3818);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Smoke,true>::~ClassRegistrar, &unk_2AA34E0, &dso_handle);
        __cxa_guard_release(&byte_2AA3820);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA34E0;
    qword_2AA34D8 = (RBX::Reflection::ClassDescriptor *)&unk_2AA34E0;
  }
  return result;
}


// Address: 0x1cd3ca0 | Name: _Z16Class_getNamePtrPN3RBX5SmokeE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Smoke *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA3828;
  if ( !qword_2AA3828 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA3828 = (RBX::Smoke *)result;
  }
  return result;
}


// Address: 0x1cd4560 | Name: _GLOBAL__sub_I_Smoke.cpp
void __cdecl GLOBAL__sub_I_Smoke_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbp
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v12; // [rsp+40h] [rbp-48h]

  qword_2AA3200 = (__int64)boost::system::generic_category();
  qword_2AA3208 = (__int64)boost::system::generic_category();
  qword_2AA3210 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Smoke>(
    &stru_2AA3218,
    "Enabled",
    &stru_458781.gap0,
    (bool *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA3218,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Smoke *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_298DFF8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Smoke::getColor;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Smoke::setColor;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA3270,
    DescriptorPtr,
    v2,
    "Color",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2AA3270._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2AA32C0 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2AA3270.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA3270._vptr$Descriptor + 3))(&stru_2AA3270) )
    *((_BYTE *)&stru_2AA3270.security + 4) &= 0xF3u;
  stru_2AA3270._vptr$Descriptor = (int (**)(void))&off_298DF38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2AA3270,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v12.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setSizeUi;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setSizeUi;
  RBX::Reflection::PropDescriptor<RBX::Smoke,float>::PropDescriptor<float (RBX::Smoke::*)(void)const,void (RBX::Smoke::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Smoke,float> *)&stru_2AA32C8,
    "Size",
    &stru_458781.gap0,
    RBX::Smoke::getSizeRaw,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA32C8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v12.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setOpacityUi;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setOpacityUi;
  RBX::Reflection::PropDescriptor<RBX::Smoke,float>::PropDescriptor<float (RBX::Smoke::*)(void)const,void (RBX::Smoke::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Smoke,float> *)&stru_2AA3320,
    "Opacity",
    &stru_458781.gap0,
    RBX::Smoke::getOpacityRaw,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA3320,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v12.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setRiseVelocityUi;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setRiseVelocityUi;
  RBX::Reflection::PropDescriptor<RBX::Smoke,float>::PropDescriptor<float (RBX::Smoke::*)(void)const,void (RBX::Smoke::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Smoke,float> *)&stru_2AA3378,
    "RiseVelocity",
    &stru_458781.gap0,
    RBX::Smoke::getRiseVelocityRaw,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA3378,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v12.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setSize;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setSize;
  RBX::Reflection::PropDescriptor<RBX::Smoke,float>::PropDescriptor<float (RBX::Smoke::*)(void)const,void (RBX::Smoke::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Smoke,float> *)&stru_2AA33D0,
    "size_xml",
    &stru_458781.gap0,
    RBX::Smoke::getSizeRaw,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA33D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v12.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setOpacity;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setOpacity;
  RBX::Reflection::PropDescriptor<RBX::Smoke,float>::PropDescriptor<float (RBX::Smoke::*)(void)const,void (RBX::Smoke::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Smoke,float> *)&stru_2AA3428,
    "opacity_xml",
    &stru_458781.gap0,
    RBX::Smoke::getOpacityRaw,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA3428,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v12.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setRiseVelocity;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Smoke::setRiseVelocity;
  RBX::Reflection::PropDescriptor<RBX::Smoke,float>::PropDescriptor<float (RBX::Smoke::*)(void)const,void (RBX::Smoke::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Smoke,float> *)&stru_2AA3480,
    "riseVelocity_xml",
    &stru_458781.gap0,
    RBX::Smoke::getRiseVelocityRaw,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA3480,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Smoke>)(&autoClassRegistrar_0);
}


