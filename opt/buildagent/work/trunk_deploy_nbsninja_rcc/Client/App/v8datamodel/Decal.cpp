// Address: 0x161aa70 | Name: _ZN3RBX5Decal10setTextureENS_9TextureIdE
void __fastcall RBX::Decal::setTexture(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=((const RBX::ContentId *)(a1 + 176), a2) )
  {
    std::string::operator=((soap *)(a1 + 176), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &RBX::Decal::prop_Texture);
  }
}


// Address: 0x161aac0 | Name: _ZN3RBX5Decal11setSpecularEf
void __fastcall RBX::Decal::setSpecular(RBX::Decal *this, float a2, float value)
{
  if ( a2 >= 0.0 && *((float *)this + 50) != a2 )
  {
    *((float *)this + 50) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Decal::prop_Specular);
  }
}


// Address: 0x161aaf0 | Name: _ZN3RBX5Decal8setShinyEf
void __fastcall RBX::Decal::setShiny(RBX::Decal *this, float a2, float value)
{
  if ( a2 > 0.0 && *((float *)this + 51) != a2 )
  {
    *((float *)this + 51) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Decal::prop_Shiny);
  }
}


// Address: 0x161ab20 | Name: _ZN3RBX5Decal15setTransparencyEf
void __fastcall RBX::Decal::setTransparency(RBX::Decal *this, float a2, float value)
{
  if ( *((float *)this + 52) != a2 )
  {
    *((float *)this + 52) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Decal::prop_Transparency);
  }
}


// Address: 0x161ab50 | Name: _ZN3RBX5Decal28setLocalTransparencyModifierEf
void __fastcall RBX::Decal::setLocalTransparencyModifier(RBX::Decal *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( v3 != *((float *)this + 53) )
  {
    *((float *)this + 53) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Decal::prop_LocalTransparencyModifier);
  }
}


// Address: 0x161ac00 | Name: _ZN3RBX5DecalC2Ev
void __fastcall RBX::Decal::Decal(RBX::Decal *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::FaceInstance::FaceInstance((RBX::FaceInstance *)this);
  *(_QWORD *)this = &off_28CD4F8;
  *((_QWORD *)this + 16) = &off_28CD640;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28CCCC8;
  *((_QWORD *)this + 16) = &off_28CCE10;
  *(_OWORD *)((char *)this + 188) = 0;
  *((_OWORD *)this + 11) = 0;
  *(_OWORD *)((char *)this + 204) = xmmword_3EAE20;
  *(_QWORD *)((char *)this + 220) = 0x3F8000003F800000LL;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nDecal");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x161ad10 | Name: _ZNK3RBX5Decal17getTransparencyUiEv
float __fastcall RBX::Decal::getTransparencyUi(const RBX::Decal *this)
{
  __m128 v1; // xmm1

  v1 = _mm_sub_ps(*(__m128 *)&stru_3E5440.x, (__m128)*((unsigned __int64 *)this + 26));
  return 1.0 - (float)(_mm_shuffle_ps(v1, v1, 229).m128_f32[0] * v1.m128_f32[0]);
}


// Address: 0x161ad40 | Name: _ZN3RBX15StringConverterINS_9TextureIdEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::TextureId>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x161ad50 | Name: _ZN3RBX15StringConverterINS_9TextureIdEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::TextureId>::convertToValue(const std::string *text, RBX::TextureId *value)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]

  std::string::basic_string(&v3, text);
  RBX::ContentId::CorrectBackslash((std::string *)&v3);
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    **((_BYTE **)value + 2) = 0;
    *((_QWORD *)value + 1) = 0;
  }
  else
  {
    *(_WORD *)value = 0;
  }
  std::string::reserve(value, 0);
  *((_QWORD *)value + 2) = v4;
  *(_OWORD *)value = v3;
  return 1;
}


// Address: 0x161ade0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9TextureIdEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TextureId>()
{
  return RBX::Reflection::Type::getSingleton<RBX::ContentId>();
}


// Address: 0x161adf0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v5; // [rsp+0h] [rbp-48h] BYREF
  void *v6; // [rsp+10h] [rbp-38h]
  _BYTE v7[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v5 = 0;
    v6 = 0;
    if ( XmlNameValuePair::getValue(&element->XmlNameValuePair, (RBX::ContentId *)&v5) )
    {
      std::string::basic_string(v7, &v5);
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        v7);
      if ( (v7[0] & 1) != 0 )
        operator delete(ptr);
    }
    if ( (v5 & 1) != 0 )
      operator delete(v6);
  }
}


// Address: 0x161aed0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // rbx
  void *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *v7; // [rsp+10h] [rbp-38h]
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v4 = &element->XmlNameValuePair;
  (*((void (__fastcall **)(__int128 *, RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v6,
    this->getset.__ptr_.__value_,
    instance);
  ptr = v7;
  v8 = v6;
  v6 = 0;
  v7 = 0;
  XmlNameValuePair::clearValue(v4);
  v5 = operator new(0x18u);
  std::string::basic_string(v5, &v8);
  element->int64Value = (int64_t)v5;
  *(_DWORD *)element->gap8 = 3;
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  if ( (v6 & 1) != 0 )
    operator delete(v7);
}


// Address: 0x161afc0 | Name: _ZN3RBX10Reflection7Variant7convertINS_9TextureIdEEERT_v
RBX::TextureId *__fastcall RBX::Reflection::Variant::convert<RBX::TextureId>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  char *data; // rsi
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    v2 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    std::string::basic_string(v5, data);
    RBX::ContentId::CorrectBackslash((std::string *)v5);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::TextureId,(RBX::TextureId*)0>(
      &this->value,
      (RBX::TextureId *)v5);
    if ( (v5[0] & 1) != 0 )
      operator delete(ptr);
    this->_type = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  }
  return RBX::Reflection::Variant::genericConvert<RBX::TextureId>(this);
}


// Address: 0x161b070 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  unsigned __int64 v2; // rbx
  int v3; // ebx
  _BYTE v5[8]; // [rsp+8h] [rbp-20h] BYREF
  int v6; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v5,
    this->getset.__ptr_.__value_,
    instance);
  if ( (v5[0] & 1) != 0 )
    LODWORD(v2) = v6;
  else
    v2 = (unsigned __int64)v5[0] >> 1;
  v3 = v2 + 24;
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return v3;
}


// Address: 0x161b0c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this)
{
  return 1;
}


// Address: 0x161b0d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::getStringValue(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  (*(void (__fastcall **)(_BYTE *))(**(_QWORD **)(a2 + 80) + 32LL))(v3);
  std::string::basic_string(a1, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x161b130 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TextureIdEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = 0;
  ptr = 0;
  RBX::StringConverter<RBX::TextureId>::convertToValue(text, (RBX::TextureId *)&v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x161b1a0 | Name: _ZN3RBX12DecalTexture16setStudsPerTileUEf
void __fastcall RBX::DecalTexture::setStudsPerTileU(RBX::DecalTexture *this, float a2, float value)
{
  if ( a2 > 0.0 && *((float *)this + 57) != a2 )
  {
    *((float *)this + 57) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::DecalTexture::prop_StudsPerTileU);
  }
}


// Address: 0x161b1d0 | Name: _ZN3RBX12DecalTexture16setStudsPerTileVEf
void __fastcall RBX::DecalTexture::setStudsPerTileV(RBX::DecalTexture *this, float a2, float value)
{
  if ( a2 > 0.0 && *((float *)this + 58) != a2 )
  {
    *((float *)this + 58) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::DecalTexture::prop_StudsPerTileV);
  }
}


// Address: 0x161b200 | Name: _ZN3RBX12DecalTexture15setOffsetStudsUEf
void __fastcall RBX::DecalTexture::setOffsetStudsU(RBX::DecalTexture *this, float a2, float value)
{
  if ( *((float *)this + 59) != a2 )
  {
    *((float *)this + 59) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::DecalTexture::prop_OffsetStudsU);
  }
}


// Address: 0x161b230 | Name: _ZN3RBX12DecalTexture15setOffsetStudsVEf
void __fastcall RBX::DecalTexture::setOffsetStudsV(RBX::DecalTexture *this, float a2, float value)
{
  if ( *((float *)this + 60) != a2 )
  {
    *((float *)this + 60) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::DecalTexture::prop_OffsetStudsV);
  }
}


// Address: 0x161b260 | Name: _ZN3RBX12DecalTextureC2Ev
void __fastcall RBX::DecalTexture::DecalTexture(RBX::DecalTexture *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Decal::Decal(this);
  *(_QWORD *)this = &off_28CD7A8;
  *((_QWORD *)this + 16) = &off_28CD8F0;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28CCE60;
  *((_QWORD *)this + 16) = &off_28CCFA8;
  *(_OWORD *)((char *)this + 228) = *(_OWORD *)&stru_3E5EE0.x;
  *((_QWORD *)&v1 + 1) = 0;
  ptr = 0;
  LOBYTE(v1) = 14;
  strcpy((char *)&v1 + 1, "Texture");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x161b360 | Name: _Z22Class_getDescriptorPtrPN3RBX5DecalE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Decal *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A33E50;
  if ( !qword_2A33E50 )
  {
    if ( !(_BYTE)byte_2A34198 )
    {
      if ( __cxa_guard_acquire(&byte_2A34198) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A33E58,
          DescriptorPtr,
          "Decal",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A33AD8);
        stru_2A34190._vptr$ICreator = (int (**)(void))&off_28CD078;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A33E60, &stru_2A34190);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Decal,true>::~ClassRegistrar, &unk_2A33E58, &dso_handle);
        __cxa_guard_release(&byte_2A34198);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A33E58;
    qword_2A33E50 = (RBX::Reflection::ClassDescriptor *)&unk_2A33E58;
  }
  return result;
}


// Address: 0x161b4c0 | Name: _Z16Class_getNamePtrPN3RBX5DecalE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Decal *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A341A0;
  if ( !qword_2A341A0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A341A0 = result;
  }
  return result;
}


// Address: 0x161b4f0 | Name: _Z22Class_getDescriptorPtrPN3RBX12DecalTextureE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DecalTexture *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A341B0;
  if ( !qword_2A341B0 )
  {
    if ( !(_BYTE)byte_2A344F8 )
    {
      if ( __cxa_guard_acquire(&byte_2A344F8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Decal *)&byte_2A344F8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A341B8,
          DescriptorPtr,
          "Texture",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A33AD8);
        stru_2A344F0._vptr$ICreator = (int (**)(void))&off_28CD108;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A341C0, &stru_2A344F0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::DecalTexture,true>::~ClassRegistrar,
          &unk_2A341B8,
          &dso_handle);
        __cxa_guard_release(&byte_2A344F8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A341B8;
    qword_2A341B0 = (RBX::Reflection::ClassDescriptor *)&unk_2A341B8;
  }
  return result;
}


// Address: 0x161b650 | Name: _Z16Class_getNamePtrPN3RBX12DecalTextureE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DecalTexture *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A34500;
  if ( !qword_2A34500 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A34500 = result;
  }
  return result;
}


// Address: 0x161c7c0 | Name: _GLOBAL__sub_I_Decal.cpp
void __cdecl GLOBAL__sub_I_Decal_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v16; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A33AC0 = (__int64)boost::system::generic_category();
  qword_2A33AC8 = (__int64)boost::system::generic_category();
  qword_2A33AD0 = (__int64)boost::system::system_category();
  dword_2A33AD8 = RBX::Memory::registerCategory("render/decal", RBX::Memory::DeveloperTag::DeveloperTag_GraphicsTexture);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Decal *)"render/decal");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28CD258;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Decal::getTexture;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Decal::setTexture;
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v16.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v16);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Decal::prop_Texture.RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>,
    DescriptorPtr,
    v2,
    "Texture",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  RBX::Decal::prop_Texture._vptr$Descriptor = (int (**)(void))&off_28BC108;
  RBX::Decal::prop_Texture.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&RBX::Decal::prop_Texture.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::Decal,RBX::TextureId> *))RBX::Decal::prop_Texture._vptr$Descriptor
        + 3))(&RBX::Decal::prop_Texture) )
    *((_BYTE *)&RBX::Decal::prop_Texture.security + 4) &= 0xF3u;
  RBX::Decal::prop_Texture._vptr$Descriptor = (int (**)(void))&off_28CD198;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    (void *)&RBX::Decal::prop_Texture,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v16,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Decal::setSpecular;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v16.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Decal::setSpecular;
  RBX::Reflection::PropDescriptor<RBX::Decal,float>::PropDescriptor<float (RBX::Decal::*)(void)const,void (RBX::Decal::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Decal,float> *)&RBX::Decal::prop_Specular,
    "Specular",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Decal::getSpecular,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    (__int64)v16.preferred,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&RBX::Decal::prop_Specular,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v16,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Decal::setShiny;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v16.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Decal::setShiny;
  RBX::Reflection::PropDescriptor<RBX::Decal,float>::PropDescriptor<float (RBX::Decal::*)(void)const,void (RBX::Decal::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Decal,float> *)&RBX::Decal::prop_Shiny,
    "Shiny",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Decal::getShiny,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    (__int64)v16.preferred,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&RBX::Decal::prop_Shiny,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Decal::setTransparency;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v16.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Decal::setTransparency;
  RBX::Reflection::PropDescriptor<RBX::Decal,float>::PropDescriptor<float (RBX::Decal::*)(void)const,void (RBX::Decal::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Decal,float> *)&RBX::Decal::prop_Transparency,
    "Transparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Decal::getTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&RBX::Decal::prop_Transparency,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Decal::setLocalTransparencyModifier;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v16.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Decal::setLocalTransparencyModifier;
  RBX::Reflection::PropDescriptor<RBX::Decal,float>::PropDescriptor<float (RBX::Decal::*)(void)const,void (RBX::Decal::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Decal,float> *)&RBX::Decal::prop_LocalTransparencyModifier,
    "LocalTransparencyModifier",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Decal::getLocalTransparencyModifier,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&RBX::Decal::prop_LocalTransparencyModifier,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Decal *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_28CD498;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Decal::getColor3;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::Decal::setColor3;
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v16.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v16);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Decal::prop_Color3.RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>,
    v3,
    v5,
    "Color3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  RBX::Decal::prop_Color3._vptr$Descriptor = (int (**)(void))&off_2897E88;
  RBX::Decal::prop_Color3.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&RBX::Decal::prop_Color3.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::Decal,G3D::Color3> *))RBX::Decal::prop_Color3._vptr$Descriptor
        + 3))(&RBX::Decal::prop_Color3) )
    *((_BYTE *)&RBX::Decal::prop_Color3.security + 4) &= 0xF3u;
  RBX::Decal::prop_Color3._vptr$Descriptor = (int (**)(void))&off_28CD3D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    (void *)&RBX::Decal::prop_Color3,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DecalTexture::setStudsPerTileU;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v16.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DecalTexture::setStudsPerTileU;
  RBX::Reflection::PropDescriptor<RBX::DecalTexture,float>::PropDescriptor<float (RBX::DecalTexture::*)(void)const,void (RBX::DecalTexture::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *)&RBX::DecalTexture::prop_StudsPerTileU,
    "StudsPerTileU",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::DecalTexture::getStudsPerTileU,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&RBX::DecalTexture::prop_StudsPerTileU,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DecalTexture::setStudsPerTileV;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v16.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DecalTexture::setStudsPerTileV;
  RBX::Reflection::PropDescriptor<RBX::DecalTexture,float>::PropDescriptor<float (RBX::DecalTexture::*)(void)const,void (RBX::DecalTexture::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *)&RBX::DecalTexture::prop_StudsPerTileV,
    "StudsPerTileV",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::DecalTexture::getStudsPerTileV,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&RBX::DecalTexture::prop_StudsPerTileV,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DecalTexture::setOffsetStudsU;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v16.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DecalTexture::setOffsetStudsU;
  RBX::Reflection::PropDescriptor<RBX::DecalTexture,float>::PropDescriptor<float (RBX::DecalTexture::*)(void)const,void (RBX::DecalTexture::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *)&RBX::DecalTexture::prop_OffsetStudsU,
    "OffsetStudsU",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::DecalTexture::getOffsetStudsU,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&RBX::DecalTexture::prop_OffsetStudsU,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DecalTexture::setOffsetStudsV;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v16.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DecalTexture::setOffsetStudsV;
  RBX::Reflection::PropDescriptor<RBX::DecalTexture,float>::PropDescriptor<float (RBX::DecalTexture::*)(void)const,void (RBX::DecalTexture::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::DecalTexture,float> *)&RBX::DecalTexture::prop_OffsetStudsV,
    "OffsetStudsV",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::DecalTexture::getOffsetStudsV,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&RBX::DecalTexture::prop_OffsetStudsV,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


