// Address: 0x1eaf5c0 | Name: _ZN3RBX21ColorCorrectionEffect13setBrightnessEf
void __fastcall RBX::ColorCorrectionEffect::setBrightness(RBX::ColorCorrectionEffect *this, float a2, float val)
{
  if ( this->brightness != a2 )
  {
    this->brightness = a2;
    RBX::Instance::raisePropertyChanged(this, &RBX::ColorCorrectionEffect::prop_Brightness);
  }
}


// Address: 0x1eaf5f0 | Name: _ZN3RBX21ColorCorrectionEffect13setSaturationEf
void __fastcall RBX::ColorCorrectionEffect::setSaturation(RBX::ColorCorrectionEffect *this, float a2, float val)
{
  if ( this->saturation != a2 )
  {
    this->saturation = a2;
    RBX::Instance::raisePropertyChanged(this, &RBX::ColorCorrectionEffect::prop_Saturation);
  }
}


// Address: 0x1eaf620 | Name: _ZN3RBX21ColorCorrectionEffect11setContrastEf
void __fastcall RBX::ColorCorrectionEffect::setContrast(RBX::ColorCorrectionEffect *this, float a2, float val)
{
  if ( this->contrast != a2 )
  {
    this->contrast = a2;
    RBX::Instance::raisePropertyChanged(this, &RBX::ColorCorrectionEffect::prop_Contrast);
  }
}


// Address: 0x1eaf6c0 | Name: _ZN3RBX21ColorCorrectionEffectC2Ev
void __fastcall RBX::ColorCorrectionEffect::ColorCorrectionEffect(RBX::ColorCorrectionEffect *this)
{
  RBX::PostEffect::PostEffect(this, "ColorCorrection");
  this->_vptr$EventSource = (int (**)(void))&off_29A2B98;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29A27A8;
  this->saturation = 0.0;
  *(_QWORD *)&this->brightness = 0;
  *(_QWORD *)&this->tintColor.r = 0x3F8000003F800000LL;
  this->tintColor.b = 1.0;
}


// Address: 0x1eaf740 | Name: _Z22Class_getDescriptorPtrPN3RBX21ColorCorrectionEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ColorCorrectionEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AB6850;
  if ( !qword_2AB6850 )
  {
    if ( !(_BYTE)byte_2AB6B98 )
    {
      if ( __cxa_guard_acquire(&byte_2AB6B98) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AB6858,
          DescriptorPtr,
          "ColorCorrectionEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AB6B90._vptr$ICreator = (int (**)(void))&off_29A2928;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AB6860, &stru_2AB6B90);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ColorCorrectionEffect,true>::~ClassRegistrar,
          &unk_2AB6858,
          &dso_handle);
        __cxa_guard_release(&byte_2AB6B98);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AB6858;
    qword_2AB6850 = (RBX::Reflection::ClassDescriptor *)&unk_2AB6858;
  }
  return result;
}


// Address: 0x1eaf8a0 | Name: _Z16Class_getNamePtrPN3RBX21ColorCorrectionEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ColorCorrectionEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AB6BA0;
  if ( !qword_2AB6BA0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AB6BA0 = (RBX::ColorCorrectionEffect *)result;
  }
  return result;
}


// Address: 0x1eafd90 | Name: _GLOBAL__sub_I_ColorCorrection.cpp
void __cdecl GLOBAL__sub_I_ColorCorrection_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v8; // [rsp+40h] [rbp-38h]

  qword_2AB66D8 = (__int64)boost::system::generic_category();
  qword_2AB66E0 = (__int64)boost::system::generic_category();
  qword_2AB66E8 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ColorCorrectionEffect::setBrightness;
  RBX::Reflection::PropDescriptor<RBX::ColorCorrectionEffect,float>::PropDescriptor<float (RBX::ColorCorrectionEffect::*)(void)const,void (RBX::ColorCorrectionEffect::*)(float)>(
    &RBX::ColorCorrectionEffect::prop_Brightness,
    "Brightness",
    "State",
    RBX::ColorCorrectionEffect::getBrightness,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::ColorCorrectionEffect::prop_Brightness,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ColorCorrectionEffect::setSaturation;
  RBX::Reflection::PropDescriptor<RBX::ColorCorrectionEffect,float>::PropDescriptor<float (RBX::ColorCorrectionEffect::*)(void)const,void (RBX::ColorCorrectionEffect::*)(float)>(
    &RBX::ColorCorrectionEffect::prop_Saturation,
    "Saturation",
    "State",
    RBX::ColorCorrectionEffect::getSaturation,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::ColorCorrectionEffect::prop_Saturation,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ColorCorrectionEffect::setContrast;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ColorCorrectionEffect::setContrast;
  RBX::Reflection::PropDescriptor<RBX::ColorCorrectionEffect,float>::PropDescriptor<float (RBX::ColorCorrectionEffect::*)(void)const,void (RBX::ColorCorrectionEffect::*)(float)>(
    &RBX::ColorCorrectionEffect::prop_Contrast,
    "Contrast",
    "State",
    RBX::ColorCorrectionEffect::getContrast,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::ColorCorrectionEffect::prop_Contrast,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ColorCorrectionEffect *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_29A2B38;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::ColorCorrectionEffect::getTintColor;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::ColorCorrectionEffect::setTintColor;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::ColorCorrectionEffect::prop_TintColor,
    DescriptorPtr,
    v2,
    "TintColor",
    "State",
    RBX::Security::Permissions::None,
    flagsc,
    RBX::Security::Permissions::None,
    0);
  RBX::ColorCorrectionEffect::prop_TintColor._vptr$Descriptor = (int (**)(void))&off_2897E88;
  RBX::ColorCorrectionEffect::prop_TintColor.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&RBX::ColorCorrectionEffect::prop_TintColor.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::ColorCorrectionEffect,G3D::Color3> *))RBX::ColorCorrectionEffect::prop_TintColor._vptr$Descriptor
        + 3))(&RBX::ColorCorrectionEffect::prop_TintColor) )
    *((_BYTE *)&RBX::ColorCorrectionEffect::prop_TintColor.security + 4) &= 0xF3u;
  RBX::ColorCorrectionEffect::prop_TintColor._vptr$Descriptor = (int (**)(void))&off_29A2A78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &RBX::ColorCorrectionEffect::prop_TintColor,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::ColorCorrectionEffect>)(&autoClassRegistrar_0);
}


