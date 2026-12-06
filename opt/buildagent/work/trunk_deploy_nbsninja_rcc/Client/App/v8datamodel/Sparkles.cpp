// Address: 0x1cd4ac0 | Name: _ZNK3RBX8Sparkles14getLegacyColorEv
RBX::Color3 __fastcall RBX::Sparkles::getLegacyColor(const RBX::Sparkles *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = _mm_div_ps(
                           _mm_mul_ps((__m128)*(unsigned __int64 *)&this->color.r, (__m128)xmmword_3EA130),
                           (__m128)xmmword_3E72F0).m128_u64[0];
  result.b = this->color.b;
  return result;
}


// Address: 0x1cd4ae0 | Name: _ZN3RBX8Sparkles14setLegacyColorEN3G3D6Color3E
void __fastcall RBX::Sparkles::setLegacyColor(RBX::Sparkles *this, __m128 a2, float a3, RBX::Color3 color)
{
  float v4; // xmm2_4
  float v5; // xmm0_4

  v4 = (float)(144.0 * a2.m128_f32[0]) / 255.0;
  v5 = (float)(_mm_shuffle_ps(a2, a2, 229).m128_f32[0] * 25.0) / 255.0;
  if ( this->color.r != v4 || this->color.g != v5 || this->color.b != a3 )
  {
    this->color.r = v4;
    this->color.g = v5;
    this->color.b = a3;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA38A8);
  }
}


// Address: 0x1cd4b60 | Name: _ZN3RBX8SparklesC2Ev
void __fastcall RBX::Sparkles::Sparkles(RBX::Sparkles *this)
{
  RBX::Instance::Instance(this, "Sparkles");
  this->_vptr$EventSource = (int (**)(void))&off_298E688;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Effect::Effect(&this->RBX::Effect);
  this->_vptr$EventSource = (int (**)(void))off_298E2C0;
  this->_vptr$Effect = (int (**)(void))off_298E400;
  this->enabled = 1;
  *(_QWORD *)&this->color.r = 0x3DC8C8CA3F109091LL;
  this->color.b = 1.0;
}


// Address: 0x1cd4bf0 | Name: _ZNK3RBX8Sparkles12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Sparkles::askSetParent(const RBX::Sparkles *this, const RBX::Instance *parent)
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


// Address: 0x1cd4c60 | Name: _Z22Class_getDescriptorPtrPN3RBX8SparklesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Sparkles *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA3958;
  if ( !qword_2AA3958 )
  {
    if ( !(_BYTE)byte_2AA3CA0 )
    {
      if ( __cxa_guard_acquire(&byte_2AA3CA0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA3960,
          v2,
          "Sparkles",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA3C98._vptr$ICreator = (int (**)(void))&off_298E478;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA3968, &stru_2AA3C98);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Sparkles,true>::~ClassRegistrar,
          &unk_2AA3960,
          &dso_handle);
        __cxa_guard_release(&byte_2AA3CA0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA3960;
    qword_2AA3958 = (RBX::Reflection::ClassDescriptor *)&unk_2AA3960;
  }
  return result;
}


// Address: 0x1cd4db0 | Name: _Z16Class_getNamePtrPN3RBX8SparklesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Sparkles *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA3CA8;
  if ( !qword_2AA3CA8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA3CA8 = (RBX::Sparkles *)result;
  }
  return result;
}


// Address: 0x1cd5620 | Name: _GLOBAL__sub_I_Sparkles.cpp
void __cdecl GLOBAL__sub_I_Sparkles_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  unsigned __int64 v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+38h] [rbp-40h]

  qword_2AA3838 = (__int64)boost::system::generic_category();
  qword_2AA3840 = (__int64)boost::system::generic_category();
  qword_2AA3848 = (__int64)boost::system::system_category();
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flags.flags = v4;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v3;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Sparkles>(
    &stru_2AA3850,
    "Enabled",
    &stru_458781.gap0,
    (bool *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA3850,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flagsa.flags = v3;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sparkles::setColor;
  RBX::Reflection::PropDescriptor<RBX::Sparkles,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::Sparkles::*)(void)const,void (RBX::Sparkles::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::Sparkles,G3D::Color3> *)&stru_2AA38A8,
    "SparkleColor",
    &stru_458781.gap0,
    RBX::Sparkles::getColor,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2AA38A8,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 20;
  *(_QWORD *)&flagsb.flags = v3;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sparkles::setLegacyColor;
  RBX::Reflection::PropDescriptor<RBX::Sparkles,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::Sparkles::*)(void)const,void (RBX::Sparkles::*)(G3D::Color3)>(
    &stru_2AA3900,
    "Color",
    &stru_458781.gap0,
    RBX::Sparkles::getLegacyColor,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2AA3900,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Sparkles>)(&autoClassRegistrar_0);
}


