// Address: 0x1c5de70 | Name: _ZN3RBX5Light10setEnabledEb
void __fastcall RBX::Light::setEnabled(RBX::Light *this, bool value)
{
  if ( this->enabled != value )
  {
    this->enabled = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A95600);
  }
}


// Address: 0x1c5def0 | Name: _ZN3RBX5Light13setBrightnessEf
void __fastcall RBX::Light::setBrightness(RBX::Light *this, __m128i a2, float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 < 0.0 )
    v3 = 0.0;
  if ( this->brightness != v3 )
  {
    this->brightness = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A956B0);
  }
}


// Address: 0x1c5df30 | Name: _ZN3RBX5Light10setShadowsEb
void __fastcall RBX::Light::setShadows(RBX::Light *this, bool value)
{
  if ( this->shadows != value )
  {
    this->shadows = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A95708);
  }
}


// Address: 0x1c5df50 | Name: _ZN3RBX10PointLight8setRangeEf
void __fastcall RBX::PointLight::setRange(RBX::PointLight *this, float a2, float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // [rsp+0h] [rbp-Ch] BYREF
  int v7; // [rsp+4h] [rbp-8h] BYREF
  int v8; // [rsp+8h] [rbp-4h] BYREF

  v6 = a2;
  v8 = 0;
  v3 = &v6;
  if ( a2 < 0.0 )
    v3 = (float *)&v8;
  v4 = (float *)&v7;
  if ( *v3 <= 60.0 )
    v4 = v3;
  v7 = 1114636288;
  v5 = *v4;
  v6 = v5;
  if ( this->range != v5 )
  {
    this->range = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A95760);
  }
}


// Address: 0x1c5dfc0 | Name: _ZN3RBX9SpotLight8setRangeEf
void __fastcall RBX::SpotLight::setRange(RBX::SpotLight *this, float a2, float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // [rsp+0h] [rbp-Ch] BYREF
  int v7; // [rsp+4h] [rbp-8h] BYREF
  int v8; // [rsp+8h] [rbp-4h] BYREF

  v6 = a2;
  v8 = 0;
  v3 = &v6;
  if ( a2 < 0.0 )
    v3 = (float *)&v8;
  v4 = (float *)&v7;
  if ( *v3 <= 60.0 )
    v4 = v3;
  v7 = 1114636288;
  v5 = *v4;
  v6 = v5;
  if ( this->range != v5 )
  {
    this->range = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A957B8);
  }
}


// Address: 0x1c5e030 | Name: _ZN3RBX9SpotLight8setAngleEf
void __fastcall RBX::SpotLight::setAngle(RBX::SpotLight *this, float a2, float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // [rsp+0h] [rbp-Ch] BYREF
  int v7; // [rsp+4h] [rbp-8h] BYREF
  int v8; // [rsp+8h] [rbp-4h] BYREF

  v6 = a2;
  v8 = 0;
  v3 = &v6;
  if ( a2 < 0.0 )
    v3 = (float *)&v8;
  v4 = (float *)&v7;
  if ( *v3 <= 180.0 )
    v4 = v3;
  v7 = 1127481344;
  v5 = *v4;
  v6 = v5;
  if ( this->angle != v5 )
  {
    this->angle = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A95810);
  }
}


// Address: 0x1c5e0a0 | Name: _ZN3RBX9SpotLight7setFaceENS_8NormalIdE
void __fastcall RBX::SpotLight::setFace(RBX::SpotLight *this, RBX::NormalId value)
{
  if ( this->face != value )
  {
    this->face = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A95868);
  }
}


// Address: 0x1c5e0c0 | Name: _ZN3RBX12SurfaceLight8setRangeEf
void __fastcall RBX::SurfaceLight::setRange(RBX::SurfaceLight *this, float a2, float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // [rsp+0h] [rbp-Ch] BYREF
  int v7; // [rsp+4h] [rbp-8h] BYREF
  int v8; // [rsp+8h] [rbp-4h] BYREF

  v6 = a2;
  v8 = 0;
  v3 = &v6;
  if ( a2 < 0.0 )
    v3 = (float *)&v8;
  v4 = (float *)&v7;
  if ( *v3 <= 60.0 )
    v4 = v3;
  v7 = 1114636288;
  v5 = *v4;
  v6 = v5;
  if ( this->range != v5 )
  {
    this->range = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A958D0);
  }
}


// Address: 0x1c5e130 | Name: _ZN3RBX12SurfaceLight8setAngleEf
void __fastcall RBX::SurfaceLight::setAngle(RBX::SurfaceLight *this, float a2, float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // [rsp+0h] [rbp-Ch] BYREF
  int v7; // [rsp+4h] [rbp-8h] BYREF
  int v8; // [rsp+8h] [rbp-4h] BYREF

  v6 = a2;
  v8 = 0;
  v3 = &v6;
  if ( a2 < 0.0 )
    v3 = (float *)&v8;
  v4 = (float *)&v7;
  if ( *v3 <= 180.0 )
    v4 = v3;
  v7 = 1127481344;
  v5 = *v4;
  v6 = v5;
  if ( this->angle != v5 )
  {
    this->angle = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A95928);
  }
}


// Address: 0x1c5e1a0 | Name: _ZN3RBX12SurfaceLight7setFaceENS_8NormalIdE
void __fastcall RBX::SurfaceLight::setFace(RBX::SurfaceLight *this, RBX::NormalId value)
{
  if ( this->face != value )
  {
    this->face = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A95980);
  }
}


// Address: 0x1c5e1c0 | Name: _ZN3RBX5LightC2EPKc
void __fastcall RBX::Light::Light(RBX::Light *this, const char *name)
{
  RBX::Instance::Instance(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_2977A18;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Effect::Effect(&this->RBX::Effect);
  this->_vptr$EventSource = (int (**)(void))off_2976890;
  this->_vptr$Effect = (int (**)(void))off_29769D0;
  *(_WORD *)&this->enabled = 1;
  this->color = *G3D::Color3::white();
  this->brightness = 1.0;
  if ( boost::thread_detail::enter_once_region(&stru_2A959E8) )
  {
    RBX::Analytics::Event::trackEvent("Game", "LightingObjects", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A959E8);
  }
}


// Address: 0x1c5e2d0 | Name: _ZThn128_N3RBX5LightD1Ev
void __fastcall `non-virtual thunk to'RBX::Light::~Light(RBX::Light *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::Light *)((char *)this - 128));
}


// Address: 0x1c5e2f0 | Name: _ZN3RBX5LightD0Ev
void __fastcall RBX::Light::~Light(RBX::Light *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c5e310 | Name: _ZThn128_N3RBX5LightD0Ev
void __fastcall `non-virtual thunk to'RBX::Light::~Light(RBX::Light *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::Light *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1c5e330 | Name: _ZNK3RBX5Light12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Light::askSetParent(const RBX::Light *this, const RBX::Instance *parent)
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


// Address: 0x1c5e3a0 | Name: _ZNK3RBX5Light11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Light::askAddChild(const RBX::Light *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c5e3b0 | Name: _ZN3RBX10PointLightC2Ev
void __fastcall RBX::PointLight::PointLight(RBX::PointLight *this)
{
  RBX::Light::Light(this, "PointLight");
  this->_vptr$EventSource = (int (**)(void))&off_2977B58;
  this->_vptr$Effect = (int (**)(void))off_2977C98;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29769F0;
  this->_vptr$Effect = (int (**)(void))off_2976B30;
  this->range = 8.0;
}


// Address: 0x1c5e430 | Name: _ZN3RBX10PointLightD2Ev
void __fastcall RBX::PointLight::~PointLight(RBX::PointLight *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c5e450 | Name: _ZThn128_N3RBX10PointLightD1Ev
void __fastcall `non-virtual thunk to'RBX::PointLight::~PointLight(RBX::PointLight *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::PointLight *)((char *)this - 128));
}


// Address: 0x1c5e470 | Name: _ZN3RBX10PointLightD0Ev
void __fastcall RBX::PointLight::~PointLight(RBX::PointLight *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c5e490 | Name: _ZThn128_N3RBX10PointLightD0Ev
void __fastcall `non-virtual thunk to'RBX::PointLight::~PointLight(RBX::PointLight *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::PointLight *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1c5e4b0 | Name: _ZN3RBX9SpotLightC2Ev
void __fastcall RBX::SpotLight::SpotLight(RBX::SpotLight *this)
{
  RBX::Light::Light(this, "SpotLight");
  this->_vptr$EventSource = (int (**)(void))&off_2977CB8;
  this->_vptr$Effect = (int (**)(void))off_2977DF8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2976B50;
  this->_vptr$Effect = (int (**)(void))off_2976C90;
  *(_QWORD *)&this->range = 0x42B4000041800000LL;
  this->face = RBX::NormalId::NORM_Z_NEG;
}


// Address: 0x1c5e540 | Name: _ZN3RBX9SpotLightD2Ev
void __fastcall RBX::SpotLight::~SpotLight(RBX::SpotLight *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c5e560 | Name: _ZThn128_N3RBX9SpotLightD1Ev
void __fastcall `non-virtual thunk to'RBX::SpotLight::~SpotLight(RBX::SpotLight *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::SpotLight *)((char *)this - 128));
}


// Address: 0x1c5e580 | Name: _ZN3RBX9SpotLightD0Ev
void __fastcall RBX::SpotLight::~SpotLight(RBX::SpotLight *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c5e5a0 | Name: _ZThn128_N3RBX9SpotLightD0Ev
void __fastcall `non-virtual thunk to'RBX::SpotLight::~SpotLight(RBX::SpotLight *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::SpotLight *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1c5e5c0 | Name: _ZN3RBX12SurfaceLightC2Ev
void __fastcall RBX::SurfaceLight::SurfaceLight(RBX::SurfaceLight *this)
{
  RBX::Light::Light(this, "SurfaceLight");
  this->_vptr$EventSource = (int (**)(void))&off_2977E18;
  this->_vptr$Effect = (int (**)(void))off_2977F58;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2976CB0;
  this->_vptr$Effect = (int (**)(void))off_2976DF0;
  *(_QWORD *)&this->range = 0x42B4000041800000LL;
  this->face = RBX::NormalId::NORM_Z_NEG;
}


// Address: 0x1c5e650 | Name: _ZN3RBX12SurfaceLightD2Ev
void __fastcall RBX::SurfaceLight::~SurfaceLight(RBX::SurfaceLight *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c5e670 | Name: _ZThn128_N3RBX12SurfaceLightD1Ev
void __fastcall `non-virtual thunk to'RBX::SurfaceLight::~SurfaceLight(RBX::SurfaceLight *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::SurfaceLight *)((char *)this - 128));
}


// Address: 0x1c5e690 | Name: _ZN3RBX12SurfaceLightD0Ev
void __fastcall RBX::SurfaceLight::~SurfaceLight(RBX::SurfaceLight *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c5e6b0 | Name: _ZThn128_N3RBX12SurfaceLightD0Ev
void __fastcall `non-virtual thunk to'RBX::SurfaceLight::~SurfaceLight(RBX::SurfaceLight *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::SurfaceLight *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1c5e6d0 | Name: _Z22Class_getDescriptorPtrPN3RBX5LightE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Light *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A959F0;
  if ( !qword_2A959F0 )
  {
    if ( !(_BYTE)byte_2A95D30 )
    {
      if ( __cxa_guard_acquire(&byte_2A95D30) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A959F8,
          v2,
          "Light",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Light,false>::~ClassRegistrar,
          &unk_2A959F8,
          &dso_handle);
        __cxa_guard_release(&byte_2A95D30);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A959F8;
    qword_2A959F0 = (RBX::Reflection::ClassDescriptor *)&unk_2A959F8;
  }
  return result;
}


// Address: 0x1c5e7c0 | Name: _Z16Class_getNamePtrPN3RBX5LightE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Light *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A95D38;
  if ( !qword_2A95D38 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A95D38 = result;
  }
  return result;
}


// Address: 0x1c5e7f0 | Name: _Z22Class_getDescriptorPtrPN3RBX10PointLightE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PointLight *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A95D48;
  if ( !qword_2A95D48 )
  {
    if ( !(_BYTE)byte_2A96090 )
    {
      if ( __cxa_guard_acquire(&byte_2A96090) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Light *)&byte_2A96090);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A95D50,
          DescriptorPtr,
          "PointLight",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A96088._vptr$ICreator = (int (**)(void))&off_29770E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A95D58, &stru_2A96088);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PointLight,true>::~ClassRegistrar,
          &unk_2A95D50,
          &dso_handle);
        __cxa_guard_release(&byte_2A96090);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A95D50;
    qword_2A95D48 = (RBX::Reflection::ClassDescriptor *)&unk_2A95D50;
  }
  return result;
}


// Address: 0x1c5e940 | Name: _Z16Class_getNamePtrPN3RBX10PointLightE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PointLight *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A96098;
  if ( !qword_2A96098 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A96098 = (RBX::PointLight *)result;
  }
  return result;
}


// Address: 0x1c5e970 | Name: _Z22Class_getDescriptorPtrPN3RBX9SpotLightE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SpotLight *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A960A8;
  if ( !qword_2A960A8 )
  {
    if ( !(_BYTE)byte_2A963F0 )
    {
      if ( __cxa_guard_acquire(&byte_2A963F0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Light *)&byte_2A963F0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A960B0,
          DescriptorPtr,
          "SpotLight",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A963E8._vptr$ICreator = (int (**)(void))&off_2977178;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A960B8, &stru_2A963E8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SpotLight,true>::~ClassRegistrar,
          &unk_2A960B0,
          &dso_handle);
        __cxa_guard_release(&byte_2A963F0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A960B0;
    qword_2A960A8 = (RBX::Reflection::ClassDescriptor *)&unk_2A960B0;
  }
  return result;
}


// Address: 0x1c5eac0 | Name: _Z16Class_getNamePtrPN3RBX9SpotLightE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SpotLight *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A963F8;
  if ( !qword_2A963F8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A963F8 = (RBX::SpotLight *)result;
  }
  return result;
}


// Address: 0x1c5eaf0 | Name: _Z22Class_getDescriptorPtrPN3RBX12SurfaceLightE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SurfaceLight *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A96408;
  if ( !qword_2A96408 )
  {
    if ( !(_BYTE)byte_2A96750 )
    {
      if ( __cxa_guard_acquire(&byte_2A96750) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Light *)&byte_2A96750);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A96410,
          DescriptorPtr,
          "SurfaceLight",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A96748._vptr$ICreator = (int (**)(void))&off_2977208;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A96418, &stru_2A96748);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SurfaceLight,true>::~ClassRegistrar,
          &unk_2A96410,
          &dso_handle);
        __cxa_guard_release(&byte_2A96750);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A96410;
    qword_2A96408 = (RBX::Reflection::ClassDescriptor *)&unk_2A96410;
  }
  return result;
}


// Address: 0x1c5ec40 | Name: _Z16Class_getNamePtrPN3RBX12SurfaceLightE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SurfaceLight *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A96758;
  if ( !qword_2A96758 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A96758 = (RBX::SurfaceLight *)result;
  }
  return result;
}


// Address: 0x1c5ec70 | Name: _ZN3RBX5LightD2Ev
void __fastcall RBX::Light::~Light(RBX::Light *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c61420 | Name: _GLOBAL__sub_I_Light.cpp
void __cdecl GLOBAL__sub_I_Light_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  char *v1; // rbp
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  char *v4; // rbp
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rbx
  char *v7; // rbp
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v21; // [rsp+40h] [rbp-48h]

  qword_2A955E8 = (__int64)boost::system::generic_category();
  qword_2A955F0 = (__int64)boost::system::generic_category();
  qword_2A955F8 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Light::setEnabled;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Light::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::Light,bool>::PropDescriptor<bool (RBX::Light::*)(void)const,void (RBX::Light::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Light,bool> *)&stru_2A95600,
    "Enabled",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Light::getEnabled,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A95600,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Light *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2977478;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Light::getColor;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Light::setColor;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A95658,
    DescriptorPtr,
    v2,
    "Color",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2A95658._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A956A8 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A95658.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A95658._vptr$Descriptor + 3))(&stru_2A95658) )
    *((_BYTE *)&stru_2A95658.security + 4) &= 0xF3u;
  stru_2A95658._vptr$Descriptor = (int (**)(void))&off_29773B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A95658,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Light *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2977598;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Light::getBrightness;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::Light::setBrightness;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A956B0,
    v3,
    v5,
    "Brightness",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  stru_2A956B0._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A95700 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A956B0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A956B0._vptr$Descriptor + 3))(&stru_2A956B0) )
    *((_BYTE *)&stru_2A956B0.security + 4) &= 0xF3u;
  stru_2A956B0._vptr$Descriptor = (int (**)(void))&off_29774D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A956B0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Light::setShadows;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Light::setShadows;
  RBX::Reflection::PropDescriptor<RBX::Light,bool>::PropDescriptor<bool (RBX::Light::*)(void)const,void (RBX::Light::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Light,bool> *)&stru_2A95708,
    "Shadows",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Light::getShadows,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A95708,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::PointLight *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_29776B8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::PointLight::getRange;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::PointLight::setRange;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A95760,
    v6,
    v8,
    "Range",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsd,
    RBX::Security::Permissions::None,
    0);
  stru_2A95760._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A957B0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A95760.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A95760._vptr$Descriptor + 3))(&stru_2A95760) )
    *((_BYTE *)&stru_2A95760.security + 4) &= 0xF3u;
  stru_2A95760._vptr$Descriptor = (int (**)(void))&off_29775F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A95760,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SpotLight::setRange;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SpotLight::setRange;
  RBX::Reflection::PropDescriptor<RBX::SpotLight,float>::PropDescriptor<float (RBX::SpotLight::*)(void)const,void (RBX::SpotLight::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SpotLight,float> *)&stru_2A957B8,
    "Range",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SpotLight::getRange,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A957B8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SpotLight::setAngle;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SpotLight::setAngle;
  RBX::Reflection::PropDescriptor<RBX::SpotLight,float>::PropDescriptor<float (RBX::SpotLight::*)(void)const,void (RBX::SpotLight::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SpotLight,float> *)&stru_2A95810,
    "Angle",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SpotLight::getAngle,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A95810,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SpotLight::setFace;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SpotLight::setFace;
  RBX::Reflection::EnumPropDescriptor<RBX::SpotLight,RBX::NormalId>::EnumPropDescriptor<RBX::NormalId (RBX::SpotLight::*)(void)const,void (RBX::SpotLight::*)(RBX::NormalId)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::SpotLight,RBX::NormalId> *)&stru_2A95868,
    "Face",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SpotLight::getFace,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::SpotLight,RBX::NormalId>::~EnumPropDescriptor,
    &stru_2A95868,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceLight::setRange;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceLight::setRange;
  RBX::Reflection::PropDescriptor<RBX::SurfaceLight,float>::PropDescriptor<float (RBX::SurfaceLight::*)(void)const,void (RBX::SurfaceLight::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceLight,float> *)&stru_2A958D0,
    "Range",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SurfaceLight::getRange,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A958D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceLight::setAngle;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceLight::setAngle;
  RBX::Reflection::PropDescriptor<RBX::SurfaceLight,float>::PropDescriptor<float (RBX::SurfaceLight::*)(void)const,void (RBX::SurfaceLight::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceLight,float> *)&stru_2A95928,
    "Angle",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SurfaceLight::getAngle,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A95928,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceLight::setFace;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceLight::setFace;
  RBX::Reflection::EnumPropDescriptor<RBX::SurfaceLight,RBX::NormalId>::EnumPropDescriptor<RBX::NormalId (RBX::SurfaceLight::*)(void)const,void (RBX::SurfaceLight::*)(RBX::NormalId)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::SurfaceLight,RBX::NormalId> *)&stru_2A95980,
    "Face",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SurfaceLight::getFace,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::SurfaceLight,RBX::NormalId>::~EnumPropDescriptor,
    &stru_2A95980,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Light>)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::PointLight>)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::SpotLight>)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::SurfaceLight>)(&autoClassRegistrar_3);
}


