// Address: 0x1ead4c0 | Name: _ZN3RBX13SunRaysEffect9setSpreadEf
void __fastcall RBX::SunRaysEffect::setSpread(RBX::SunRaysEffect *this, float a2, float val)
{
  if ( this->spread != a2 )
  {
    this->spread = a2;
    RBX::Instance::raisePropertyChanged(this, &RBX::SunRaysEffect::prop_Spread);
  }
}


// Address: 0x1ead4f0 | Name: _ZN3RBX13SunRaysEffect12setIntensityEf
void __fastcall RBX::SunRaysEffect::setIntensity(RBX::SunRaysEffect *this, float a2, float val)
{
  if ( this->intensity != a2 )
  {
    this->intensity = a2;
    RBX::Instance::raisePropertyChanged(this, &RBX::SunRaysEffect::prop_Intensity);
  }
}


// Address: 0x1ead520 | Name: _ZN3RBX13SunRaysEffectC2Ev
void __fastcall RBX::SunRaysEffect::SunRaysEffect(RBX::SunRaysEffect *this)
{
  RBX::PostEffect::PostEffect(this, "SunRays");
  this->_vptr$EventSource = (int (**)(void))&off_29A19A8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29A1678;
  *(_QWORD *)&this->intensity = 0x3F8000003E800000LL;
}


// Address: 0x1ead580 | Name: _Z22Class_getDescriptorPtrPN3RBX13SunRaysEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SunRaysEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AB5758;
  if ( !qword_2AB5758 )
  {
    if ( !(_BYTE)byte_2AB5AA0 )
    {
      if ( __cxa_guard_acquire(&byte_2AB5AA0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AB5760,
          DescriptorPtr,
          "SunRaysEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AB5A98._vptr$ICreator = (int (**)(void))&off_29A17F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AB5768, &stru_2AB5A98);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SunRaysEffect,true>::~ClassRegistrar,
          &unk_2AB5760,
          &dso_handle);
        __cxa_guard_release(&byte_2AB5AA0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AB5760;
    qword_2AB5758 = (RBX::Reflection::ClassDescriptor *)&unk_2AB5760;
  }
  return result;
}


// Address: 0x1ead6e0 | Name: _Z16Class_getNamePtrPN3RBX13SunRaysEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SunRaysEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AB5AA8;
  if ( !qword_2AB5AA8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AB5AA8 = (RBX::SunRaysEffect *)result;
  }
  return result;
}


// Address: 0x1eadce0 | Name: _GLOBAL__sub_I_SunraysPostEffect.cpp
void __cdecl GLOBAL__sub_I_SunraysPostEffect_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  __int64 v2; // [rsp+28h] [rbp-50h]
  __int64 v3; // [rsp+38h] [rbp-40h]

  qword_2AB5690 = (__int64)boost::system::generic_category();
  qword_2AB5698 = (__int64)boost::system::generic_category();
  qword_2AB56A0 = (__int64)boost::system::system_category();
  LOBYTE(v2) = 0;
  LODWORD(v3) = 31;
  *(_QWORD *)&flags.flags = v2;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SunRaysEffect::setSpread;
  RBX::Reflection::PropDescriptor<RBX::SunRaysEffect,float>::PropDescriptor<float (RBX::SunRaysEffect::*)(void)const,void (RBX::SunRaysEffect::*)(float)>(
    &RBX::SunRaysEffect::prop_Spread,
    "Spread",
    "State",
    RBX::SunRaysEffect::getSpread,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::SunRaysEffect::prop_Spread,
    &dso_handle);
  LOBYTE(v2) = 0;
  LODWORD(v3) = 31;
  *(_QWORD *)&flagsa.flags = v2;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SunRaysEffect::setIntensity;
  RBX::Reflection::PropDescriptor<RBX::SunRaysEffect,float>::PropDescriptor<float (RBX::SunRaysEffect::*)(void)const,void (RBX::SunRaysEffect::*)(float)>(
    &RBX::SunRaysEffect::prop_Intensity,
    "Intensity",
    "State",
    RBX::SunRaysEffect::getIntensity,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::SunRaysEffect::prop_Intensity,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::SunRaysEffect>)(&autoClassRegistrar_0);
}


