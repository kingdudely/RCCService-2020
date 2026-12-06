// Address: 0x1eae660 | Name: _ZN3RBX11BloomEffect12setIntensityEf
void __fastcall RBX::BloomEffect::setIntensity(RBX::BloomEffect *this, float a2, float v)
{
  if ( this->intensity != a2 )
  {
    this->intensity = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2AB5EA0);
  }
}


// Address: 0x1eae690 | Name: _ZN3RBX11BloomEffect12setThresholdEf
void __fastcall RBX::BloomEffect::setThreshold(RBX::BloomEffect *this, float a2, float v)
{
  if ( this->threshold != a2 )
  {
    this->threshold = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2AB5EF8);
  }
}


// Address: 0x1eae6c0 | Name: _ZN3RBX11BloomEffect7setSizeEf
void __fastcall RBX::BloomEffect::setSize(RBX::BloomEffect *this, float a2, float v)
{
  if ( this->size != a2 )
  {
    this->size = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2AB5F50);
  }
}


// Address: 0x1eae6f0 | Name: _ZN3RBX11BloomEffectC2Ev
void __fastcall RBX::BloomEffect::BloomEffect(RBX::BloomEffect *this)
{
  RBX::PostEffect::PostEffect(this, "Bloom");
  this->_vptr$EventSource = (int (**)(void))&off_29A2288;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29A1F60;
  *(_QWORD *)&this->intensity = 0x3F7333333ECCCCCDLL;
  this->size = 24.0;
}


// Address: 0x1eae760 | Name: _Z22Class_getDescriptorPtrPN3RBX11BloomEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BloomEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AB5FA8;
  if ( !qword_2AB5FA8 )
  {
    if ( !(_BYTE)byte_2AB62F0 )
    {
      if ( __cxa_guard_acquire(&byte_2AB62F0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AB5FB0,
          DescriptorPtr,
          "BloomEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AB62E8._vptr$ICreator = (int (**)(void))&off_29A20D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AB5FB8, &stru_2AB62E8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BloomEffect,true>::~ClassRegistrar,
          &unk_2AB5FB0,
          &dso_handle);
        __cxa_guard_release(&byte_2AB62F0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AB5FB0;
    qword_2AB5FA8 = (RBX::Reflection::ClassDescriptor *)&unk_2AB5FB0;
  }
  return result;
}


// Address: 0x1eae8c0 | Name: _Z16Class_getNamePtrPN3RBX11BloomEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BloomEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AB62F8;
  if ( !qword_2AB62F8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AB62F8 = (RBX::BloomEffect *)result;
  }
  return result;
}


// Address: 0x1eaee30 | Name: _GLOBAL__sub_I_BloomPostEffect.cpp
void __cdecl GLOBAL__sub_I_BloomPostEffect_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  __int64 v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+38h] [rbp-40h]

  qword_2AB5E88 = (__int64)boost::system::generic_category();
  qword_2AB5E90 = (__int64)boost::system::generic_category();
  qword_2AB5E98 = (__int64)boost::system::system_category();
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flags.flags = v3;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BloomEffect::setIntensity;
  RBX::Reflection::PropDescriptor<RBX::BloomEffect,float>::PropDescriptor<float (RBX::BloomEffect::*)(void)const,void (RBX::BloomEffect::*)(float)>(
    &stru_2AB5EA0,
    "Intensity",
    "State",
    RBX::BloomEffect::getIntensity,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AB5EA0,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flagsa.flags = v3;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BloomEffect::setThreshold;
  RBX::Reflection::PropDescriptor<RBX::BloomEffect,float>::PropDescriptor<float (RBX::BloomEffect::*)(void)const,void (RBX::BloomEffect::*)(float)>(
    &stru_2AB5EF8,
    "Threshold",
    "State",
    RBX::BloomEffect::getThreshold,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AB5EF8,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flagsb.flags = v3;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BloomEffect::setSize;
  RBX::Reflection::PropDescriptor<RBX::BloomEffect,float>::PropDescriptor<float (RBX::BloomEffect::*)(void)const,void (RBX::BloomEffect::*)(float)>(
    &stru_2AB5F50,
    "Size",
    "State",
    RBX::BloomEffect::getSize,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AB5F50,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::BloomEffect>)(&autoClassRegistrar_0);
}


