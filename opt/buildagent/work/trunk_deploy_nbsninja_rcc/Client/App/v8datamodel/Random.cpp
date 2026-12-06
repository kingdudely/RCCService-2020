// Address: 0x1d0c5d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RandomEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Random>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Random> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 8;
}


// Address: 0x1d0c5e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RandomEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Random>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Random> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  RBX::Random v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ptr = 0;
  XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)&v4);
  RBX::Random::Random(&v6);
  (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, RBX::Random *))(**((_QWORD **)this + 10) + 40LL))(
    *((_QWORD *)this + 10),
    instance,
    &v6);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1d0c660 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RandomEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Random>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Random> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // rbx
  void *v5; // rbx
  char v6; // [rsp+0h] [rbp-28h] BYREF
  char v7[7]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr[2]; // [rsp+8h] [rbp-20h]

  v4 = &element->XmlNameValuePair;
  (*(void (__fastcall **)(_QWORD, const RBX::Reflection::DescribedBase *))(**((_QWORD **)this + 10) + 32LL))(
    *((_QWORD *)this + 10),
    instance);
  *(_OWORD *)ptr = 0;
  v6 = 12;
  strcpy(v7, "Random");
  XmlNameValuePair::clearValue(v4);
  v5 = operator new(0x18u);
  std::string::basic_string(v5, &v6);
  element->int64Value = (int64_t)v5;
  *(_DWORD *)element->gap8 = 2;
  if ( (v6 & 1) != 0 )
    operator delete(ptr[1]);
}


// Address: 0x1d0c700 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RandomEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Random>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Random> *this)
{
  return 1;
}


// Address: 0x1d0c710 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RandomEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Random>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  *(_OWORD *)(a1 + 8) = 0;
  *(_BYTE *)a1 = 12;
  strcpy((char *)(a1 + 1), "Random");
  return a1;
}


// Address: 0x1d0c750 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RandomEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Random>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Random> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  RBX::Random v4; // [rsp+8h] [rbp-20h] BYREF

  RBX::Random::Random(&v4);
  (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, RBX::Random *))(**((_QWORD **)this + 10) + 40LL))(
    *((_QWORD *)this + 10),
    instance,
    &v4);
  return 1;
}


// Address: 0x1d0c790 | Name: _ZN3RBX10Reflection7Variant7convertINS_6RandomEEERT_v
RBX::Random *__fastcall RBX::Reflection::Variant::convert<RBX::Random>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Random>(this);
}


// Address: 0x1d0c7a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6RandomEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Random>()
{
  if ( !(_BYTE)byte_2AAA7A0 && __cxa_guard_acquire(&byte_2AAA7A0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA768,
      "Random",
      RBX::Reflection::ReflectionType::ReflectionType_Random,
      0,
      0,
      0);
    stru_2AAA768._vptr$Descriptor = (int (**)(void))&off_2996488;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA768, &dso_handle);
    __cxa_guard_release(&byte_2AAA7A0);
  }
  return &stru_2AAA768;
}


// Address: 0x1d0c840 | Name: _ZN3RBX15StringConverterINS_6RandomEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::Random>::convertToValue(const std::string *text, RBX::Random *value)
{
  unsigned __int64 v2; // rax
  RBX::Random v4; // [rsp+8h] [rbp-10h] BYREF

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) )
    {
LABEL_3:
      RBX::Random::Random(&v4);
      value->state = v4.state;
      return 1;
    }
  }
  else if ( v2 >> 1 )
  {
    goto LABEL_3;
  }
  return 0;
}


// Address: 0x1d0cc70 | Name: _GLOBAL__sub_I_Random.cpp
void __cdecl GLOBAL__sub_I_Random_cpp()
{
  qword_2AAA750 = (__int64)boost::system::generic_category();
  qword_2AAA758 = (__int64)boost::system::generic_category();
  qword_2AAA760 = (__int64)boost::system::system_category();
}


