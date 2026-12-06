// Address: 0x1623f30 | Name: _ZN3RBX15StringConverterINS_6MeshIdEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::MeshId>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x1623f40 | Name: _ZN3RBX15StringConverterINS_6MeshIdEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::MeshId>::convertToValue(const std::string *text, RBX::MeshId *value)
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


// Address: 0x1623fd0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6MeshIdEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::MeshId>()
{
  return RBX::Reflection::Type::getSingleton<RBX::ContentId>();
}


// Address: 0x1623fe0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this,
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
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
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


// Address: 0x16240c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this,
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
  (*((void (__fastcall **)(__int128 *, RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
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


// Address: 0x16241b0 | Name: _ZN3RBX10Reflection7Variant7convertINS_6MeshIdEEERT_v
RBX::MeshId *__fastcall RBX::Reflection::Variant::convert<RBX::MeshId>(RBX::Reflection::Variant *this)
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
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::MeshId,(RBX::MeshId*)0>(
      &this->value,
      (RBX::MeshId *)v5);
    if ( (v5[0] & 1) != 0 )
      operator delete(ptr);
    this->_type = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  }
  return RBX::Reflection::Variant::genericConvert<RBX::MeshId>(this);
}


// Address: 0x1624260 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  unsigned __int64 v2; // rbx
  int v3; // ebx
  _BYTE v5[8]; // [rsp+8h] [rbp-20h] BYREF
  int v6; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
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


// Address: 0x16242b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this)
{
  return 1;
}


// Address: 0x16242c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::getStringValue(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  (*(void (__fastcall **)(_BYTE *))(**(_QWORD **)(a2 + 80) + 32LL))(v3);
  std::string::basic_string(a1, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1624320 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6MeshIdEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = 0;
  ptr = 0;
  RBX::StringConverter<RBX::MeshId>::convertToValue(text, (RBX::MeshId *)&v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1624570 | Name: _GLOBAL__sub_I_MeshId.cpp
void __cdecl GLOBAL__sub_I_MeshId_cpp()
{
  qword_2A35108 = (__int64)boost::system::generic_category();
  qword_2A35110 = (__int64)boost::system::generic_category();
  qword_2A35118 = (__int64)boost::system::system_category();
}


