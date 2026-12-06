// Address: 0x1d26480 | Name: _ZN3RBX24getElementValueOrDefaultEPK10XmlElementf
float __fastcall RBX::getElementValueOrDefault(const XmlElement_0 *ele, double a2, float defaultValue)
{
  __int64 v3; // rax
  float result; // xmm0_4
  float value; // [rsp+0h] [rbp-4h] BYREF

  value = *((float *)&v3 + 1);
  if ( ele )
  {
    XmlNameValuePair::getValue(&ele->XmlNameValuePair, &value);
    return value;
  }
  return result;
}


// Address: 0x1d264b0 | Name: _ZN3RBX15StringConverterINS_8NormalIdEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::NormalId>::convertToValue(const std::string *text, RBX::NormalId *value)
{
  unsigned __int64 v2; // rcx
  const char *v3; // r15
  _BYTE *v4; // rbx
  __int32_t v5; // ebp
  const RBX::Reflection::EnumDescriptor *v6; // rax
  bool v7; // bl
  char v9; // [rsp+0h] [rbp-38h] BYREF
  char v10[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) == 0 )
  {
    if ( v2 >> 1 )
      goto LABEL_3;
    return 0;
  }
  if ( !*((_QWORD *)text + 1) )
    return 0;
LABEL_3:
  std::string::basic_string(&v9, text);
  v3 = v10;
  v4 = v10;
  if ( (v9 & 1) != 0 )
    v4 = ptr;
  v5 = (char)*v4;
  if ( (unsigned int)(v5 + 128) <= 0x17F )
    v5 = (*__ctype_toupper_loc())[v5];
  *v4 = v5;
  v6 = RBX::Reflection::EnumDesc<RBX::NormalId>::singleton();
  if ( (v9 & 1) != 0 )
    v3 = (const char *)ptr;
  v7 = RBX::Reflection::EnumDescriptor::_convertToValue(v6, v3, (int *)value);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  return v7;
}


// Address: 0x1d26580 | Name: _ZN3RBX15StringConverterINS_13SystemAddressEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::SystemAddress>::convertToValue(
        const std::string *text,
        RBX::SystemAddress *value)
{
  return 0;
}


// Address: 0x1d26590 | Name: _ZN3RBX15StringConverterINS_12BinaryStringEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::BinaryString>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x1d265a0 | Name: _ZN3RBX15StringConverterINS_12BinaryStringEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::BinaryString>::convertToValue(
        const std::string *text,
        RBX::BinaryString *value)
{
  char v2; // bp
  void *v3; // r14
  __int64 v4; // rax
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _QWORD v8[6]; // [rsp+18h] [rbp-30h]

  v8[2] = __readfsqword(0x28u);
  std::string::basic_string(&v6, text);
  v2 = v6;
  v8[0] = *(_QWORD *)((char *)&v6 + 1);
  *(_QWORD *)((char *)v8 + 7) = *((_QWORD *)&v6 + 1);
  v3 = ptr;
  v6 = 0;
  ptr = 0;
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
  *(_BYTE *)value = v2;
  v4 = v8[0];
  *((_QWORD *)value + 1) = *(_QWORD *)((char *)v8 + 7);
  *(_QWORD *)((char *)value + 1) = v4;
  *((_QWORD *)value + 2) = v3;
  *(_QWORD *)((char *)v8 + 7) = 0;
  v8[0] = 0;
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1d26680 | Name: _ZN3RBX15StringConverterINS_12SharedStringEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::SharedString>::convertToValue(
        const std::string *text,
        RBX::SharedString *value)
{
  return 0;
}


// Address: 0x1d26690 | Name: _ZN3RBX10Reflection8EnumDescINS_8NormalIdEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NormalId>::EnumDesc(RBX::Reflection::EnumDesc<RBX::NormalId> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "NormalId");
  *(_QWORD *)this = &off_289D658;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29981B0, 6);
}


// Address: 0x1d266e0 | Name: _ZN3RBX10Reflection7Variant7convertINS_8NormalIdEEERT_v
RBX::NormalId *__fastcall RBX::Reflection::Variant::convert<RBX::NormalId>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::NormalId>(this);
}


// Address: 0x1d266f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this,
        const RBX::Reflection::DescribedBase *instance)
{
  int v2; // ebx
  _BYTE v4[8]; // [rsp+8h] [rbp-20h] BYREF
  int v5; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v4,
    this->getset.__ptr_.__value_,
    instance);
  if ( (v4[0] & 1) != 0 )
  {
    v2 = v5;
    operator delete(ptr);
  }
  else
  {
    v2 = v4[0] >> 1;
  }
  return v2 + 24;
}


// Address: 0x1d26740 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this)
{
  return 1;
}


// Address: 0x1d26750 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::getStringValue(__int64 a1, __int64 a2)
{
  (*(void (**)(void))(**(_QWORD **)(a2 + 80) + 32LL))();
  return a1;
}


// Address: 0x1d26770 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE14setStringValueEPNS0_13DescribedBaseERKS8_
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, RBX::Reflection::DescribedBase *, const std::string *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    text);
  return 1;
}


// Address: 0x1d26780 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 1;
}


// Address: 0x1d26790 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this)
{
  return 1;
}


// Address: 0x1d267a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::getStringValue(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v4[9]; // [rsp+Fh] [rbp-9h] BYREF

  v4[0] = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<bool>::convertToString(a1, v4);
  return a1;
}


// Address: 0x1d267d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  bool value[17]; // [rsp+1h] [rbp-11h] BYREF

  value[0] = HIBYTE(v3);
  if ( !RBX::StringConverter<bool>::convertToValue(text, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::Reflection::DescribedBase *, bool *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1d26810 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 4;
}


// Address: 0x1d26820 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this)
{
  return 1;
}


// Address: 0x1d26830 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE14getStringValueEPKNS0_13DescribedBaseE
uintptr_t __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::getStringValue(
        uintptr_t a1,
        __int64 a2,
        __int64 a3)
{
  float v4[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v4[0] = (*(float (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<float>::convertToString(a1, v4);
  return a1;
}


// Address: 0x1d26870 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  float value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = *((float *)&v3 + 1);
  if ( !RBX::StringConverter<float>::convertToValue(text, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, RBX::Reflection::DescribedBase *, float *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1d268b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 8;
}


// Address: 0x1d268c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this)
{
  return 1;
}


// Address: 0x1d268d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::getStringValue(__int64 a1, __int64 a2, __int64 a3)
{
  int v4[2]; // [rsp+8h] [rbp-10h] BYREF

  *(_QWORD *)v4 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<double>::convertToString(a1, (double *)v4);
  return a1;
}


// Address: 0x1d26910 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  double v3; // rax
  double v5[3]; // [rsp-8h] [rbp-18h] BYREF

  v5[0] = v3;
  if ( !RBX::StringConverter<double>::convertToValue(text, v5) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, RBX::Reflection::DescribedBase *, double *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    v5);
  return 1;
}


// Address: 0x1d26950 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 4;
}


// Address: 0x1d26960 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this)
{
  return 1;
}


// Address: 0x1d26970 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::getStringValue(__int64 a1, __int64 a2, __int64 a3)
{
  int v4[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v4[0] = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<int>::convertToString(a1, v4);
  return a1;
}


// Address: 0x1d269a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::StringConverter<int>::convertToValue(text, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1d269e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 8;
}


// Address: 0x1d269f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this)
{
  return 1;
}


// Address: 0x1d26a00 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE14getStringValueEPKNS0_13DescribedBaseE
RBX *__fastcall RBX::Reflection::TypedPropertyDescriptor<long>::getStringValue(RBX *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+8h] [rbp-10h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<long>::convertToString(a1, &v4);
  return a1;
}


// Address: 0x1d26a30 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  int64_t v3; // rax
  int64_t v5[3]; // [rsp-8h] [rbp-18h] BYREF

  v5[0] = v3;
  if ( !RBX::StringConverter<long>::convertToValue(text, v5) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, RBX::Reflection::DescribedBase *, int64_t *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    v5);
  return 1;
}


// Address: 0x1d26a70 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7Region3EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 60;
}


// Address: 0x1d26a80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7Region3EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3> *this)
{
  return 0;
}


// Address: 0x1d26a90 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7Region3EE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3>::getStringValue(__int64 a1, __int64 a2)
{
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  char v7; // [rsp+0h] [rbp-58h]
  int v8; // [rsp+8h] [rbp-50h] BYREF
  void *v9; // [rsp+10h] [rbp-48h]

  (*(void (__fastcall **)(int *))(**(_QWORD **)(a2 + 80) + 32LL))(&v8);
  RBX::StringConverter<RBX::Region3>::convertToString(a1, (int)&v8, v2, v3, v4, v5, v7, v8, v9);
  return a1;
}


// Address: 0x1d26ad0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7Region3EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  RBX::Region3 value; // [rsp+8h] [rbp-60h] BYREF

  RBX::Region3::Region3(&value);
  if ( !RBX::StringConverter<RBX::Region3>::convertToValue(text, &value) )
    return 0;
  (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, RBX::Region3 *))(**((_QWORD **)this + 10) + 40LL))(
    *((_QWORD *)this + 10),
    instance,
    &value);
  return 1;
}


// Address: 0x1d26b30 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 12;
}


// Address: 0x1d26b40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this)
{
  return 0;
}


// Address: 0x1d26b50 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v3; // al
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  char v9[8]; // [rsp+0h] [rbp-18h] BYREF
  void *v10; // [rsp+10h] [rbp-8h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<RBX::Region3int16>::convertToString(a1, (int)v9, v4, v5, v6, v7, v3, v4, v10);
  return a1;
}


// Address: 0x1d26b90 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  RBX::Region3int16 value; // [rsp+8h] [rbp-20h] BYREF

  *(_DWORD *)&value.maxPos.y = 0;
  *(_QWORD *)&value.minPos.x = 0;
  if ( !RBX::StringConverter<RBX::Region3int16>::convertToValue(text, &value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *, RBX::Reflection::DescribedBase *, RBX::Region3int16 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &value);
  return 1;
}


// Address: 0x1d26be0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // r13
  const XmlElement *v6; // rax
  const XmlElement_0 *v7; // r12
  RBX::Vector3int16 v8; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3int16 output; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3int16 v10[9]; // [rsp+10h] [rbp-38h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_Min);
    v6 = XmlElement::findFirstChildByTag(element, tag_Max);
    if ( FirstChildByTag )
    {
      v7 = v6;
      if ( v6 )
      {
        *(_DWORD *)&output.x = 0;
        output.z = 0;
        *(_DWORD *)&v8.x = 0;
        v8.z = 0;
        if ( RBX::Reflection::ReadValue(&output, FirstChildByTag) && RBX::Reflection::ReadValue(&v8, v7) )
        {
          v10[0] = output;
          v10[1] = v8;
          (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *, RBX::Reflection::DescribedBase *, RBX::Vector3int16 *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 5))(
            this->getset.__ptr_.__value_,
            instance,
            v10);
        }
      }
    }
  }
}


// Address: 0x1d26cc0 | Name: _ZN3RBX10ReflectionL9ReadValueERN3G3D12Vector3int16EPK10XmlElement
bool __fastcall RBX::Reflection::ReadValue(RBX::Vector3int16 *output, const XmlElement_0 *element)
{
  const XmlElement *FirstChildByTag; // rax
  const XmlNameValuePair *v3; // r15
  const XmlElement *v4; // rax
  const XmlNameValuePair *v5; // r12
  const XmlElement *v6; // rax
  const XmlNameValuePair *v7; // rbx
  int v9; // [rsp+Ch] [rbp-2Ch] BYREF
  int v10; // [rsp+10h] [rbp-28h] BYREF
  int value[9]; // [rsp+14h] [rbp-24h] BYREF

  if ( XmlElement::isXsiNil(element) )
    return 0;
  FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_X);
  if ( !FirstChildByTag )
    return 0;
  v3 = (const XmlNameValuePair *)FirstChildByTag;
  v4 = XmlElement::findFirstChildByTag(element, tag_Y);
  if ( !v4 )
    return 0;
  v5 = (const XmlNameValuePair *)v4;
  v6 = XmlElement::findFirstChildByTag(element, tag_Z);
  if ( !v6 )
    return 0;
  v7 = (const XmlNameValuePair *)v6;
  XmlNameValuePair::getValue(v3 + 1, value);
  XmlNameValuePair::getValue(v5 + 1, &v10);
  XmlNameValuePair::getValue(v7 + 1, &v9);
  output->x = value[0];
  output->y = v10;
  output->z = v9;
  return 1;
}


// Address: 0x1d26da0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12Region3int16EE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbx
  XmlElement_0 *v5; // r13
  _QWORD *p_first; // rax
  const XmlTag *v7; // rbp
  XmlElement_0 *v8; // rbx
  int v9; // edx
  __int64 v; // [rsp+8h] [rbp-40h] BYREF
  int v11; // [rsp+10h] [rbp-38h]

  v4 = tag_Min;
  v5 = (XmlElement_0 *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = tag_Max;
  v8 = (XmlElement_0 *)operator new(0x40u);
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v5->next = v8;
  element->last = v8;
  v = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 4))(
        this->getset.__ptr_.__value_,
        instance);
  v11 = v9;
  RBX::Reflection::WriteValue(v5, (const RBX::Vector3int16 *)&v);
  RBX::Reflection::WriteValue(v8, (const RBX::Vector3int16 *)&v + 1);
}


// Address: 0x1d26e80 | Name: _ZN3RBX10ReflectionL10WriteValueEP10XmlElementRKN3G3D12Vector3int16E
void __fastcall RBX::Reflection::WriteValue(XmlElement_0 *element, const RBX::Vector3int16 *v)
{
  const XmlTag *v2; // rbx
  XmlElement *v3; // r13
  _QWORD *p_first; // rax
  const XmlTag *v5; // rbp
  XmlElement *v6; // rbx
  const XmlTag *v7; // rbp
  XmlElement *v8; // r12
  int y; // r15d
  int z; // r14d

  v2 = tag_X;
  v3 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v3->next = 0;
  v3->last = 0;
  v3->tag = v2;
  *(_DWORD *)v3->gap8 = 0;
  v3->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v3;
  element->last = v3;
  v5 = tag_Y;
  v6 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v6->next = 0;
  v6->last = 0;
  v6->tag = v5;
  *(_DWORD *)v6->gap8 = 0;
  v6->attributes = 0;
  v3->next = v6;
  element->last = v6;
  v7 = tag_Z;
  v8 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v6->next = v8;
  element->last = v8;
  LODWORD(v7) = v->x;
  y = v->y;
  z = v->z;
  XmlNameValuePair::clearValue(&v3->XmlNameValuePair);
  v3->intValue = (int)v7;
  *(_DWORD *)v3->gap8 = 5;
  XmlNameValuePair::clearValue(&v6->XmlNameValuePair);
  v6->intValue = y;
  *(_DWORD *)v6->gap8 = 5;
  XmlNameValuePair::clearValue(&v8->XmlNameValuePair);
  v8->intValue = z;
  *(_DWORD *)v8->gap8 = 5;
}


// Address: 0x1d26fe0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 12;
}


// Address: 0x1d26ff0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this)
{
  return 1;
}


// Address: 0x1d27000 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128 a4,
        float a5)
{
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  int v10[2]; // [rsp+0h] [rbp-18h] BYREF
  void *v11; // [rsp+8h] [rbp-10h]

  *(double *)a4.m128_u64 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(
                             *(_QWORD *)(a2 + 80),
                             a3);
  _mm_storel_ps((double *)v10, a4);
  *(float *)&v11 = a5;
  RBX::StringConverter<G3D::Vector3>::convertToString(a1, (int)v10, v5, v6, v7, v8, v10[0], v11);
  return a1;
}


// Address: 0x1d27040 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  G3D::Vector3 value; // [rsp+8h] [rbp-20h] BYREF

  *(_QWORD *)&value.x = 0;
  value.z = 0.0;
  if ( !RBX::StringConverter<G3D::Vector3>::convertToValue(text, &value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *, RBX::Reflection::DescribedBase *, G3D::Vector3 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &value);
  return 1;
}


// Address: 0x1d27090 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 8;
}


// Address: 0x1d270a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this)
{
  return 1;
}


// Address: 0x1d270b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128 a4)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  char v9; // [rsp+0h] [rbp-18h]
  int v10[2]; // [rsp+8h] [rbp-10h] BYREF
  void *v11; // [rsp+10h] [rbp-8h]

  *(double *)a4.m128_u64 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(
                             *(_QWORD *)(a2 + 80),
                             a3);
  _mm_storel_ps((double *)v10, a4);
  RBX::StringConverter<G3D::Vector2>::convertToString(a1, (int)v10, v4, v5, v6, v7, v9, v10[0], v11);
  return a1;
}


// Address: 0x1d270e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  RBX::Vector2 v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = 0;
  if ( !RBX::StringConverter<G3D::Vector2>::convertToValue(text, v4) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *, RBX::Reflection::DescribedBase *, RBX::Vector2 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    v4);
  return 1;
}


// Address: 0x1d27120 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v5 = 0;
    ptr = 0;
    if ( XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)&v5) )
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        &v5);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1d271b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<std::string>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<std::string > *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  XmlNameValuePair *v4; // rbx
  void *v5; // rbx
  _BYTE v6[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = &element->XmlNameValuePair;
  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v6,
    this->getset.__ptr_.__value_,
    instance);
  XmlNameValuePair::clearValue(v4);
  v5 = operator new(0x18u);
  std::string::basic_string(v5, v6);
  element->int64Value = (int64_t)v5;
  *(_DWORD *)element->gap8 = 2;
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1d27250 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  float value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( !XmlElement::isXsiNil(element) && XmlNameValuePair::getValue(&element->XmlNameValuePair, value) )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, RBX::Reflection::DescribedBase *, float *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      value);
}


// Address: 0x1d272a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIfE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<float>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<float> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // [rsp+0h] [rbp-14h]

  v4 = &element->XmlNameValuePair;
  v5 = (*((float (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 7;
}


// Address: 0x1d272e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  bool value[25]; // [rsp+Fh] [rbp-19h] BYREF

  if ( !XmlElement::isXsiNil(element) && XmlNameValuePair::getValue(&element->XmlNameValuePair, value) )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::Reflection::DescribedBase *, bool *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      value);
}


// Address: 0x1d27330 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  XmlNameValuePair *v4; // r14
  int64_t v5; // [rsp+0h] [rbp-18h]

  v4 = &element->XmlNameValuePair;
  v5 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->int64Value = v5;
  *(_DWORD *)element->gap8 = 9;
}


// Address: 0x1d27370 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIdE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<double>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<double> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  double value[4]; // [rsp+8h] [rbp-20h] BYREF

  if ( !XmlElement::isXsiNil(element) && XmlNameValuePair::getValue(&element->XmlNameValuePair, value) )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, RBX::Reflection::DescribedBase *, double *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      value);
}


// Address: 0x1d273c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIbE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<bool>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<bool> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  XmlNameValuePair *v4; // r14
  char v5; // bp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->boolValue = v5;
  *(_DWORD *)element->gap8 = 4;
}


// Address: 0x1d273f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( !XmlElement::isXsiNil(element) && XmlNameValuePair::getValue(&element->XmlNameValuePair, value) )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      value);
}


// Address: 0x1d27440 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIiE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<int>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<int> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1d27470 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  int64_t value[4]; // [rsp+8h] [rbp-20h] BYREF

  if ( !XmlElement::isXsiNil(element) && XmlNameValuePair::getValue(&element->XmlNameValuePair, value) )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, RBX::Reflection::DescribedBase *, int64_t *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      value);
}


// Address: 0x1d274c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIlE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<long>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<long> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  XmlNameValuePair *v4; // r14
  int64_t v5; // r15

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->int64Value = v5;
  *(_DWORD *)element->gap8 = 10;
}


// Address: 0x1d27500 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  __int64 v4; // rax
  const XmlElement *FirstChildByTag; // rax
  const XmlNameValuePair *v7; // r12
  const XmlElement *v8; // rax
  const XmlNameValuePair *v9; // rbx
  float value[14]; // [rsp+0h] [rbp-38h] BYREF

  *(_QWORD *)value = v4;
  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_X);
    if ( FirstChildByTag )
    {
      v7 = (const XmlNameValuePair *)FirstChildByTag;
      v8 = XmlElement::findFirstChildByTag(element, tag_Y);
      if ( v8 )
      {
        v9 = (const XmlNameValuePair *)v8;
        *(_QWORD *)value = 0;
        XmlNameValuePair::getValue(v7 + 1, value);
        XmlNameValuePair::getValue(v9 + 1, &value[1]);
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *, RBX::Reflection::DescribedBase *, float *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          value);
      }
    }
  }
}


// Address: 0x1d275b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector2EE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbp
  XmlElement *v5; // rbx
  _QWORD *p_first; // rax
  const XmlTag *v7; // r12
  XmlElement *v8; // rbp
  __m128 v9; // xmm0

  v4 = tag_X;
  v5 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = tag_Y;
  v8 = (XmlElement *)operator new(0x40u);
  v9 = 0;
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v5->next = v8;
  element->last = v8;
  *(double *)v9.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  XmlNameValuePair::clearValue(&v5->XmlNameValuePair);
  v5->intValue = v9.m128_i32[0];
  *(_DWORD *)v5->gap8 = 7;
  XmlNameValuePair::clearValue(&v8->XmlNameValuePair);
  v8->intValue = _mm_shuffle_ps(v9, v9, 229).m128_u32[0];
  *(_DWORD *)v8->gap8 = 7;
}


// Address: 0x1d276c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  RBX::Vector3 output; // [rsp+8h] [rbp-20h] BYREF

  *(_QWORD *)&output.x = 0;
  output.z = 0.0;
  if ( RBX::Reflection::ReadValue(&output, element) )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *, RBX::Reflection::DescribedBase *, RBX::Vector3 *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      &output);
}


// Address: 0x1d27710 | Name: _ZN3RBX10ReflectionL9ReadValueERN3G3D7Vector3EPK10XmlElement
bool __fastcall RBX::Reflection::ReadValue(RBX::Vector3 *output, const XmlElement_0 *element)
{
  const XmlElement *FirstChildByTag; // rax
  const XmlNameValuePair *v3; // r15
  const XmlElement *v4; // rax
  const XmlNameValuePair *v5; // r12
  const XmlElement *v6; // rax
  const XmlNameValuePair *v7; // rbx

  if ( XmlElement::isXsiNil(element) )
    return 0;
  FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_X);
  if ( !FirstChildByTag )
    return 0;
  v3 = (const XmlNameValuePair *)FirstChildByTag;
  v4 = XmlElement::findFirstChildByTag(element, tag_Y);
  if ( !v4 )
    return 0;
  v5 = (const XmlNameValuePair *)v4;
  v6 = XmlElement::findFirstChildByTag(element, tag_Z);
  if ( !v6 )
    return 0;
  v7 = (const XmlNameValuePair *)v6;
  XmlNameValuePair::getValue(v3 + 1, &output->x);
  XmlNameValuePair::getValue(v5 + 1, &output->y);
  XmlNameValuePair::getValue(v7 + 1, &output->z);
  return 1;
}


// Address: 0x1d277c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D7Vector3EE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  __m128 v3; // xmm0
  float v4; // xmm1_4
  RBX::Vector3 v6[2]; // [rsp+0h] [rbp-18h] BYREF

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  _mm_storel_ps((double *)&v6[0].x, v3);
  v6[0].z = v4;
  RBX::Reflection::WriteValue(element, v6);
}


// Address: 0x1d277f0 | Name: _ZN3RBX10ReflectionL10WriteValueEP10XmlElementRKN3G3D7Vector3E
void __fastcall RBX::Reflection::WriteValue(XmlElement_0 *element, const RBX::Vector3 *v)
{
  const XmlTag *v2; // rbx
  XmlElement *v3; // r13
  _QWORD *p_first; // rax
  const XmlTag *v5; // rbp
  XmlElement *v6; // rbx
  const XmlTag *v7; // rbp
  XmlElement *v8; // r12

  v2 = tag_X;
  v3 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v3->next = 0;
  v3->last = 0;
  v3->tag = v2;
  *(_DWORD *)v3->gap8 = 0;
  v3->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v3;
  element->last = v3;
  v5 = tag_Y;
  v6 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v6->next = 0;
  v6->last = 0;
  v6->tag = v5;
  *(_DWORD *)v6->gap8 = 0;
  v6->attributes = 0;
  v3->next = v6;
  element->last = v6;
  v7 = tag_Z;
  v8 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v6->next = v8;
  element->last = v8;
  *(float *)&v7 = v->x;
  XmlNameValuePair::clearValue(&v3->XmlNameValuePair);
  v3->intValue = (int)v7;
  *(_DWORD *)v3->gap8 = 7;
  *(float *)&v7 = v->y;
  XmlNameValuePair::clearValue(&v6->XmlNameValuePair);
  v6->intValue = (int)v7;
  *(_DWORD *)v6->gap8 = 7;
  *(float *)&v6 = v->z;
  XmlNameValuePair::clearValue(&v8->XmlNameValuePair);
  v8->intValue = (int)v6;
  *(_DWORD *)v8->gap8 = 7;
}


// Address: 0x1d27950 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrINS0_13DescribedBaseEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::DescribedBase>>()
{
  if ( !(_BYTE)byte_2AABE18 && __cxa_guard_acquire(&byte_2AABE18) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABDE0,
      "Object",
      RBX::Reflection::ReflectionType::ReflectionType_DescribedBase,
      0,
      0,
      0);
    stru_2AABDE0._vptr$Descriptor = (int (**)(void))&off_2998220;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABDE0, &dso_handle);
    __cxa_guard_release(&byte_2AABE18);
  }
  return &stru_2AABDE0;
}


// Address: 0x1d279f0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrINS_8InstanceEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>()
{
  if ( !(_BYTE)byte_2AABE58 && __cxa_guard_acquire(&byte_2AABE58) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABE20,
      "Instance",
      RBX::Reflection::ReflectionType::ReflectionType_Instance,
      0,
      0,
      0);
    stru_2AABE20._vptr$Descriptor = (int (**)(void))&off_2998258;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE20, &dso_handle);
    __cxa_guard_release(&byte_2AABE58);
  }
  return &stru_2AABE20;
}


// Address: 0x1d27a90 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrIKNSt3__16vectorINS4_INS_8InstanceEEENS5_9allocatorIS8_EEEEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>()
{
  if ( !(_BYTE)byte_2AABE98 && __cxa_guard_acquire(&byte_2AABE98) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABE60,
      "Objects",
      RBX::Reflection::ReflectionType::ReflectionType_Instances,
      0,
      0,
      0);
    stru_2AABE60._vptr$Descriptor = (int (**)(void))&off_2998298;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE60, &dso_handle);
    __cxa_guard_release(&byte_2AABE98);
  }
  return &stru_2AABE60;
}


// Address: 0x1d27b30 | Name: _ZN3RBX10Reflection4Type12getSingletonIiEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<int>()
{
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  return &stru_2AABEA0;
}


// Address: 0x1d27bd0 | Name: _ZN3RBX10Reflection7Variant7convertIiEERT_v
int *__fastcall RBX::Reflection::Variant::convert<int>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<long> *type; // rbx
  RBX::Reflection::TType<long> *v3; // r13
  int v4; // ebp
  char *data; // rdi
  const rbx::implementation::type_holder *holder; // rax
  RBX::Reflection::TType<double> *v7; // r15
  double v8; // xmm1_8
  int v9; // ebx
  char *v10; // rdi
  const rbx::implementation::type_holder *v11; // rax
  RBX::Reflection::TType<float> *v12; // rbx
  float v13; // xmm1_4
  int v14; // ebx
  char *v15; // rdi
  const rbx::implementation::type_holder *v16; // rax
  RBX::Reflection::TType<bool> *v17; // rbx
  int v18; // ebx
  char *v19; // rdi
  const rbx::implementation::type_holder *v20; // rax

  type = (RBX::Reflection::TType<long> *)this->_type;
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  v3 = (RBX::Reflection::TType<long> *)this->_type;
  if ( type == &stru_2AABEE0 )
  {
    if ( (_BYTE)byte_2AABF18 || !__cxa_guard_acquire(&byte_2AABF18) )
    {
      if ( v3 != &stru_2AABEE0 )
        goto LABEL_81;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
      if ( v3 != &stru_2AABEE0 )
        goto LABEL_81;
    }
    v4 = *(_DWORD *)this->value.data;
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    data = this->value.data;
    holder = this->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
    {
      *(_DWORD *)data = v4;
    }
    else
    {
      if ( holder )
      {
        holder->destruct(data);
        this->value.holder = 0;
      }
      *(_DWORD *)this->value.data = v4;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
    }
    if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
    }
    v3 = (RBX::Reflection::TType<long> *)&stru_2AABEA0;
    this->_type = &stru_2AABEA0;
  }
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  v7 = (RBX::Reflection::TType<double> *)this->_type;
  if ( v3 == (RBX::Reflection::TType<long> *)&stru_2AABFA0 )
  {
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
    {
      if ( v7 != &stru_2AABFA0 )
        goto LABEL_81;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABFA0,
        "double",
        RBX::Reflection::ReflectionType::ReflectionType_Double,
        1,
        1,
        0);
      stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
      __cxa_guard_release(&byte_2AABFD8);
      if ( v7 != &stru_2AABFA0 )
        goto LABEL_81;
    }
    v8 = *(double *)this->value.data + dbl_3E7240[*(double *)this->value.data >= 0.0];
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v9 = (int)v8;
    v10 = this->value.data;
    v11 = this->value.holder;
    if ( v11 == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
    {
      *(_DWORD *)v10 = v9;
    }
    else
    {
      if ( v11 )
      {
        v11->destruct(v10);
        this->value.holder = 0;
      }
      *(_DWORD *)this->value.data = v9;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
    }
    if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
    }
    v7 = (RBX::Reflection::TType<double> *)&stru_2AABEA0;
    this->_type = &stru_2AABEA0;
  }
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  v12 = (RBX::Reflection::TType<float> *)this->_type;
  if ( v7 == (RBX::Reflection::TType<double> *)&stru_2AABF60 )
  {
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
    {
      if ( v12 != &stru_2AABF60 )
        goto LABEL_81;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABF60,
        "float",
        RBX::Reflection::ReflectionType::ReflectionType_Float,
        1,
        1,
        0);
      stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
      __cxa_guard_release(&byte_2AABF98);
      if ( v12 != &stru_2AABF60 )
LABEL_81:
        RBX::throw_runtime_error("Variant cast failed");
    }
    v13 = *(float *)this->value.data + flt_4907B0[*(float *)this->value.data >= 0.0];
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v14 = (int)v13;
    v15 = this->value.data;
    v16 = this->value.holder;
    if ( v16 == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
    {
      *(_DWORD *)v15 = v14;
    }
    else
    {
      if ( v16 )
      {
        v16->destruct(v15);
        this->value.holder = 0;
      }
      *(_DWORD *)this->value.data = v14;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
    }
    if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
    }
    v12 = (RBX::Reflection::TType<float> *)&stru_2AABEA0;
    this->_type = &stru_2AABEA0;
  }
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  if ( v12 == (RBX::Reflection::TType<float> *)&stru_2AABF20 )
  {
    v17 = (RBX::Reflection::TType<bool> *)this->_type;
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
    {
      if ( v17 != &stru_2AABF20 )
        goto LABEL_81;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
      stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
      __cxa_guard_release(&byte_2AABF58);
      if ( v17 != &stru_2AABF20 )
        goto LABEL_81;
    }
    v18 = (unsigned __int8)this->value.data[0];
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v19 = this->value.data;
    v20 = this->value.holder;
    if ( v20 == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
    {
      *(_DWORD *)v19 = v18;
    }
    else
    {
      if ( v20 )
      {
        v20->destruct(v19);
        this->value.holder = 0;
      }
      *(_DWORD *)this->value.data = v18;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
    }
    if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
    }
    this->_type = &stru_2AABEA0;
  }
  return RBX::Reflection::Variant::genericConvert<int>(this);
}


// Address: 0x1d285c0 | Name: _ZN3RBX10Reflection4Type12getSingletonIlEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<long>()
{
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  return &stru_2AABEE0;
}


// Address: 0x1d28660 | Name: _ZN3RBX10Reflection7Variant7convertIlEERT_v
__int64 *__fastcall RBX::Reflection::Variant::convert<long>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<int> *type; // rbx
  RBX::Reflection::TType<int> *v3; // r13
  __int64 v4; // r14
  char *data; // rdi
  const rbx::implementation::type_holder *holder; // rax
  RBX::Reflection::TType<double> *v7; // r14
  __int64 v8; // r14
  char *v9; // rdi
  const rbx::implementation::type_holder *v10; // rax
  RBX::Reflection::TType<float> *v11; // rbx
  __int64 v12; // r14
  char *v13; // rdi
  const rbx::implementation::type_holder *v14; // rax
  RBX::Reflection::TType<bool> *v15; // rbx
  __int64 v16; // r14
  char *v17; // rdi
  const rbx::implementation::type_holder *v18; // rax

  type = (RBX::Reflection::TType<int> *)this->_type;
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  v3 = (RBX::Reflection::TType<int> *)this->_type;
  if ( type == &stru_2AABEA0 )
  {
    if ( (_BYTE)byte_2AABED8 || !__cxa_guard_acquire(&byte_2AABED8) )
    {
      if ( v3 != &stru_2AABEA0 )
        goto LABEL_81;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
      if ( v3 != &stru_2AABEA0 )
        goto LABEL_81;
    }
    v4 = *(int *)this->value.data;
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    data = this->value.data;
    holder = this->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1F68 )
    {
      *(_QWORD *)data = v4;
    }
    else
    {
      if ( holder )
      {
        holder->destruct(data);
        this->value.holder = 0;
      }
      *(_QWORD *)this->value.data = v4;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F68;
    }
    if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
    }
    v3 = (RBX::Reflection::TType<int> *)&stru_2AABEE0;
    this->_type = &stru_2AABEE0;
  }
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  v7 = (RBX::Reflection::TType<double> *)this->_type;
  if ( v3 == (RBX::Reflection::TType<int> *)&stru_2AABFA0 )
  {
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
    {
      if ( v7 != &stru_2AABFA0 )
        goto LABEL_81;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABFA0,
        "double",
        RBX::Reflection::ReflectionType::ReflectionType_Double,
        1,
        1,
        0);
      stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
      __cxa_guard_release(&byte_2AABFD8);
      if ( v7 != &stru_2AABFA0 )
        goto LABEL_81;
    }
    v8 = llround(*(double *)this->value.data);
    if ( !(_BYTE)byte_2AAC578 && __cxa_guard_acquire(&byte_2AAC578) )
    {
      xmmword_2AAC560 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long long>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long long>::moveConstruct_func);
      qword_2AAC570 = (__int64)rbx::implementation::typed_holder<long long>::destruct_func;
      __cxa_guard_release(&byte_2AAC578);
    }
    v9 = this->value.data;
    v10 = this->value.holder;
    if ( v10 == (const rbx::implementation::type_holder *)&xmmword_2AAC560 )
    {
      *(_QWORD *)v9 = v8;
    }
    else
    {
      if ( v10 )
      {
        v10->destruct(v9);
        this->value.holder = 0;
      }
      *(_QWORD *)this->value.data = v8;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AAC560;
    }
    if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
    }
    v7 = (RBX::Reflection::TType<double> *)&stru_2AABEE0;
    this->_type = &stru_2AABEE0;
  }
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  v11 = (RBX::Reflection::TType<float> *)this->_type;
  if ( v7 == (RBX::Reflection::TType<double> *)&stru_2AABF60 )
  {
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
    {
      if ( v11 != &stru_2AABF60 )
        goto LABEL_81;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABF60,
        "float",
        RBX::Reflection::ReflectionType::ReflectionType_Float,
        1,
        1,
        0);
      stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
      __cxa_guard_release(&byte_2AABF98);
      if ( v11 != &stru_2AABF60 )
LABEL_81:
        RBX::throw_runtime_error("Variant cast failed");
    }
    v12 = llroundf(*(float *)this->value.data);
    if ( !(_BYTE)byte_2AAC578 && __cxa_guard_acquire(&byte_2AAC578) )
    {
      xmmword_2AAC560 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long long>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long long>::moveConstruct_func);
      qword_2AAC570 = (__int64)rbx::implementation::typed_holder<long long>::destruct_func;
      __cxa_guard_release(&byte_2AAC578);
    }
    v13 = this->value.data;
    v14 = this->value.holder;
    if ( v14 == (const rbx::implementation::type_holder *)&xmmword_2AAC560 )
    {
      *(_QWORD *)v13 = v12;
    }
    else
    {
      if ( v14 )
      {
        v14->destruct(v13);
        this->value.holder = 0;
      }
      *(_QWORD *)this->value.data = v12;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2AAC560;
    }
    if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
    }
    v11 = (RBX::Reflection::TType<float> *)&stru_2AABEE0;
    this->_type = &stru_2AABEE0;
  }
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  if ( v11 == (RBX::Reflection::TType<float> *)&stru_2AABF20 )
  {
    v15 = (RBX::Reflection::TType<bool> *)this->_type;
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
    {
      if ( v15 != &stru_2AABF20 )
        goto LABEL_81;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
      stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
      __cxa_guard_release(&byte_2AABF58);
      if ( v15 != &stru_2AABF20 )
        goto LABEL_81;
    }
    v16 = (unsigned __int8)this->value.data[0];
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    v17 = this->value.data;
    v18 = this->value.holder;
    if ( v18 == (const rbx::implementation::type_holder *)&xmmword_29F1F68 )
    {
      *(_QWORD *)v17 = v16;
    }
    else
    {
      if ( v18 )
      {
        v18->destruct(v17);
        this->value.holder = 0;
      }
      *(_QWORD *)this->value.data = v16;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F68;
    }
    if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
    }
    this->_type = &stru_2AABEE0;
  }
  return RBX::Reflection::Variant::genericConvert<long>(this);
}


// Address: 0x1d29000 | Name: _ZN3RBX10Reflection4Type12getSingletonIbEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<bool>()
{
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  return &stru_2AABF20;
}


// Address: 0x1d290a0 | Name: _ZN3RBX10Reflection7Variant7convertIbEERT_v
bool *__fastcall RBX::Reflection::Variant::convert<bool>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<int> *type; // rbx
  RBX::Reflection::TType<int> *v3; // r13
  RBX::Reflection::TType<long> *v4; // r15
  RBX::Reflection::TType<float> *v5; // rbx
  RBX::Reflection::TType<double> *v6; // rbx
  __m128d v7; // rt1
  char v8; // bl
  char *v9; // rdi
  const rbx::implementation::type_holder *v10; // rax
  bool v11; // bl
  char *data; // rdi
  const rbx::implementation::type_holder *holder; // rax
  bool v14; // bp
  char *v15; // rdi
  const rbx::implementation::type_holder *v16; // rax
  __m128 v17; // rt1
  char v18; // bl
  char *v19; // rdi
  const rbx::implementation::type_holder *v20; // rax

  type = (RBX::Reflection::TType<int> *)this->_type;
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  v3 = (RBX::Reflection::TType<int> *)this->_type;
  if ( type == &stru_2AABEA0 )
  {
    if ( (_BYTE)byte_2AABED8 || !__cxa_guard_acquire(&byte_2AABED8) )
    {
      if ( v3 != &stru_2AABEA0 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
      if ( v3 != &stru_2AABEA0 )
        goto LABEL_78;
    }
    v11 = *(_DWORD *)this->value.data != 0;
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    data = this->value.data;
    holder = this->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
    {
      *data = v11;
    }
    else
    {
      if ( holder )
      {
        holder->destruct(data);
        this->value.holder = 0;
      }
      this->value.data[0] = v11;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
    }
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  v4 = (RBX::Reflection::TType<long> *)this->_type;
  if ( v3 == (RBX::Reflection::TType<int> *)&stru_2AABEE0 )
  {
    if ( (_BYTE)byte_2AABF18 || !__cxa_guard_acquire(&byte_2AABF18) )
    {
      if ( v4 != &stru_2AABEE0 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
      if ( v4 != &stru_2AABEE0 )
        goto LABEL_78;
    }
    v14 = *(_QWORD *)this->value.data != 0;
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v15 = this->value.data;
    v16 = this->value.holder;
    if ( v16 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
    {
      *v15 = v14;
    }
    else
    {
      if ( v16 )
      {
        v16->destruct(v15);
        this->value.holder = 0;
      }
      this->value.data[0] = v14;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
    }
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  v5 = (RBX::Reflection::TType<float> *)this->_type;
  if ( v4 == (RBX::Reflection::TType<long> *)&stru_2AABF60 )
  {
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
    {
      if ( v5 != &stru_2AABF60 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABF60,
        "float",
        RBX::Reflection::ReflectionType::ReflectionType_Float,
        1,
        1,
        0);
      stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
      __cxa_guard_release(&byte_2AABF98);
      if ( v5 != &stru_2AABF60 )
LABEL_78:
        RBX::throw_runtime_error("Variant cast failed");
    }
    v17.m128_i32[0] = *(_DWORD *)this->value.data;
    v18 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0LL, v17)) & 1;
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v19 = this->value.data;
    v20 = this->value.holder;
    if ( v20 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
    {
      *v19 = v18;
    }
    else
    {
      if ( v20 )
      {
        v20->destruct(v19);
        this->value.holder = 0;
      }
      this->value.data[0] = v18;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
    }
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  if ( v5 == (RBX::Reflection::TType<float> *)&stru_2AABFA0 )
  {
    v6 = (RBX::Reflection::TType<double> *)this->_type;
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
    {
      if ( v6 != &stru_2AABFA0 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABFA0,
        "double",
        RBX::Reflection::ReflectionType::ReflectionType_Double,
        1,
        1,
        0);
      stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
      __cxa_guard_release(&byte_2AABFD8);
      if ( v6 != &stru_2AABFA0 )
        goto LABEL_78;
    }
    v7.m128d_f64[0] = *(double *)this->value.data;
    v8 = *(_OWORD *)&_mm_cmpneq_sd((__m128d)0LL, v7) & 1;
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v9 = this->value.data;
    v10 = this->value.holder;
    if ( v10 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
    {
      *v9 = v8;
    }
    else
    {
      if ( v10 )
      {
        v10->destruct(v9);
        this->value.holder = 0;
      }
      this->value.data[0] = v8;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
    }
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
      goto LABEL_51;
LABEL_82:
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
LABEL_51:
    this->_type = &stru_2AABF20;
  }
  return RBX::Reflection::Variant::genericConvert<bool>(this);
}


// Address: 0x1d299c0 | Name: _ZN3RBX10Reflection4Type12getSingletonIfEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<float>()
{
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  return &stru_2AABF60;
}


// Address: 0x1d29a60 | Name: _ZN3RBX10Reflection7Variant7convertIfEERT_v
float *__fastcall RBX::Reflection::Variant::convert<float>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<double> *type; // rbx
  RBX::Reflection::TType<double> *v3; // r13
  RBX::Reflection::TType<int> *v4; // r15
  RBX::Reflection::TType<long> *v5; // rbx
  RBX::Reflection::TType<bool> *v6; // rbx
  int v7; // ebx
  float v8; // xmm0_4
  char *v9; // rdi
  const rbx::implementation::type_holder *v10; // rax
  double v11; // xmm0_8
  float v12; // xmm0_4
  char *data; // rdi
  const rbx::implementation::type_holder *holder; // rax
  float v15; // xmm0_4
  char *v16; // rdi
  const rbx::implementation::type_holder *v17; // rax
  float v18; // xmm0_4
  char *v19; // rdi
  const rbx::implementation::type_holder *v20; // rax

  type = (RBX::Reflection::TType<double> *)this->_type;
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  v3 = (RBX::Reflection::TType<double> *)this->_type;
  if ( type == &stru_2AABFA0 )
  {
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
    {
      if ( v3 != &stru_2AABFA0 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABFA0,
        "double",
        RBX::Reflection::ReflectionType::ReflectionType_Double,
        1,
        1,
        0);
      stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
      __cxa_guard_release(&byte_2AABFD8);
      if ( v3 != &stru_2AABFA0 )
        goto LABEL_78;
    }
    v11 = *(double *)this->value.data;
    if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
    {
      *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
      qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
      __cxa_guard_release(&byte_29FB6D0);
    }
    v12 = v11;
    data = this->value.data;
    holder = this->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB6B8 )
    {
      *(float *)data = v12;
    }
    else
    {
      if ( holder )
      {
        holder->destruct(data);
        this->value.holder = 0;
      }
      *(float *)this->value.data = v12;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
    }
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  v4 = (RBX::Reflection::TType<int> *)this->_type;
  if ( v3 == (RBX::Reflection::TType<double> *)&stru_2AABEA0 )
  {
    if ( (_BYTE)byte_2AABED8 || !__cxa_guard_acquire(&byte_2AABED8) )
    {
      if ( v4 != &stru_2AABEA0 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
      if ( v4 != &stru_2AABEA0 )
        goto LABEL_78;
    }
    v15 = (float)*(int *)this->value.data;
    if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
    {
      *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
      qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
      __cxa_guard_release(&byte_29FB6D0);
    }
    v16 = this->value.data;
    v17 = this->value.holder;
    if ( v17 == (const rbx::implementation::type_holder *)&xmmword_29FB6B8 )
    {
      *(float *)v16 = v15;
    }
    else
    {
      if ( v17 )
      {
        v17->destruct(v16);
        this->value.holder = 0;
      }
      *(float *)this->value.data = v15;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
    }
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  v5 = (RBX::Reflection::TType<long> *)this->_type;
  if ( v4 == (RBX::Reflection::TType<int> *)&stru_2AABEE0 )
  {
    if ( (_BYTE)byte_2AABF18 || !__cxa_guard_acquire(&byte_2AABF18) )
    {
      if ( v5 != &stru_2AABEE0 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
      if ( v5 != &stru_2AABEE0 )
LABEL_78:
        RBX::throw_runtime_error("Variant cast failed");
    }
    v18 = (float)(int)*(_QWORD *)this->value.data;
    if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
    {
      *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
      qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
      __cxa_guard_release(&byte_29FB6D0);
    }
    v19 = this->value.data;
    v20 = this->value.holder;
    if ( v20 == (const rbx::implementation::type_holder *)&xmmword_29FB6B8 )
    {
      *(float *)v19 = v18;
    }
    else
    {
      if ( v20 )
      {
        v20->destruct(v19);
        this->value.holder = 0;
      }
      *(float *)this->value.data = v18;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
    }
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  if ( v5 == (RBX::Reflection::TType<long> *)&stru_2AABF20 )
  {
    v6 = (RBX::Reflection::TType<bool> *)this->_type;
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
    {
      if ( v6 != &stru_2AABF20 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
      stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
      __cxa_guard_release(&byte_2AABF58);
      if ( v6 != &stru_2AABF20 )
        goto LABEL_78;
    }
    v7 = this->value.data[0];
    if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
    {
      *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
      qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
      __cxa_guard_release(&byte_29FB6D0);
    }
    v8 = (float)v7;
    v9 = this->value.data;
    v10 = this->value.holder;
    if ( v10 == (const rbx::implementation::type_holder *)&xmmword_29FB6B8 )
    {
      *(float *)v9 = v8;
    }
    else
    {
      if ( v10 )
      {
        v10->destruct(v9);
        this->value.holder = 0;
      }
      *(float *)this->value.data = v8;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
    }
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
      goto LABEL_51;
LABEL_82:
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
LABEL_51:
    this->_type = &stru_2AABF60;
  }
  return RBX::Reflection::Variant::genericConvert<float>(this);
}


// Address: 0x1d2a3f0 | Name: _ZN3RBX10Reflection4Type12getSingletonIdEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<double>()
{
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  return &stru_2AABFA0;
}


// Address: 0x1d2a490 | Name: _ZN3RBX10Reflection7Variant7convertIdEERT_v
double *__fastcall RBX::Reflection::Variant::convert<double>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<int> *type; // rbx
  RBX::Reflection::TType<int> *v3; // r13
  RBX::Reflection::TType<long> *v4; // r15
  RBX::Reflection::TType<bool> *v5; // rbx
  RBX::Reflection::TType<float> *v6; // rbx
  float v7; // xmm0_4
  char *v8; // rdi
  double v9; // xmm0_8
  const rbx::implementation::type_holder *v10; // rax
  double v11; // xmm0_8
  char *data; // rdi
  const rbx::implementation::type_holder *holder; // rax
  double v14; // xmm0_8
  char *v15; // rdi
  const rbx::implementation::type_holder *v16; // rax
  int v17; // ebx
  double v18; // xmm0_8
  char *v19; // rdi
  const rbx::implementation::type_holder *v20; // rax

  type = (RBX::Reflection::TType<int> *)this->_type;
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  v3 = (RBX::Reflection::TType<int> *)this->_type;
  if ( type == &stru_2AABEA0 )
  {
    if ( (_BYTE)byte_2AABED8 || !__cxa_guard_acquire(&byte_2AABED8) )
    {
      if ( v3 != &stru_2AABEA0 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
      if ( v3 != &stru_2AABEA0 )
        goto LABEL_78;
    }
    v11 = (double)*(int *)this->value.data;
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    data = this->value.data;
    holder = this->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
    {
      *(double *)data = v11;
    }
    else
    {
      if ( holder )
      {
        holder->destruct(data);
        this->value.holder = 0;
      }
      *(double *)this->value.data = v11;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
    }
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  v4 = (RBX::Reflection::TType<long> *)this->_type;
  if ( v3 == (RBX::Reflection::TType<int> *)&stru_2AABEE0 )
  {
    if ( (_BYTE)byte_2AABF18 || !__cxa_guard_acquire(&byte_2AABF18) )
    {
      if ( v4 != &stru_2AABEE0 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
      if ( v4 != &stru_2AABEE0 )
        goto LABEL_78;
    }
    v14 = (double)(int)*(_QWORD *)this->value.data;
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    v15 = this->value.data;
    v16 = this->value.holder;
    if ( v16 == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
    {
      *(double *)v15 = v14;
    }
    else
    {
      if ( v16 )
      {
        v16->destruct(v15);
        this->value.holder = 0;
      }
      *(double *)this->value.data = v14;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
    }
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  v5 = (RBX::Reflection::TType<bool> *)this->_type;
  if ( v4 == (RBX::Reflection::TType<long> *)&stru_2AABF20 )
  {
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
    {
      if ( v5 != &stru_2AABF20 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
      stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
      __cxa_guard_release(&byte_2AABF58);
      if ( v5 != &stru_2AABF20 )
LABEL_78:
        RBX::throw_runtime_error("Variant cast failed");
    }
    v17 = this->value.data[0];
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    v18 = (double)v17;
    v19 = this->value.data;
    v20 = this->value.holder;
    if ( v20 == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
    {
      *(double *)v19 = v18;
    }
    else
    {
      if ( v20 )
      {
        v20->destruct(v19);
        this->value.holder = 0;
      }
      *(double *)this->value.data = v18;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
    }
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
      goto LABEL_51;
    goto LABEL_82;
  }
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  if ( v5 == (RBX::Reflection::TType<bool> *)&stru_2AABF60 )
  {
    v6 = (RBX::Reflection::TType<float> *)this->_type;
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
    {
      if ( v6 != &stru_2AABF60 )
        goto LABEL_78;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABF60,
        "float",
        RBX::Reflection::ReflectionType::ReflectionType_Float,
        1,
        1,
        0);
      stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
      __cxa_guard_release(&byte_2AABF98);
      if ( v6 != &stru_2AABF60 )
        goto LABEL_78;
    }
    v7 = *(float *)this->value.data;
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    v8 = this->value.data;
    v9 = v7;
    v10 = this->value.holder;
    if ( v10 == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
    {
      *(double *)v8 = v9;
    }
    else
    {
      if ( v10 )
      {
        v10->destruct(v8);
        this->value.holder = 0;
      }
      *(double *)this->value.data = v9;
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
    }
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
      goto LABEL_51;
LABEL_82:
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
LABEL_51:
    this->_type = &stru_2AABFA0;
  }
  return RBX::Reflection::Variant::genericConvert<double>(this);
}


// Address: 0x1d2ae20 | Name: _ZN3RBX10Reflection7Variant7convertINS_7Region3EEERT_v
RBX::Region3 *__fastcall RBX::Reflection::Variant::convert<RBX::Region3>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Region3>(this);
}


// Address: 0x1d2ae30 | Name: _ZN3RBX10Reflection7Variant7convertINS_12Region3int16EEERT_v
RBX::Region3int16 *__fastcall RBX::Reflection::Variant::convert<RBX::Region3int16>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Region3int16>(this);
}


// Address: 0x1d2ae40 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D7Vector3EEERT_v
G3D::Vector3 *__fastcall RBX::Reflection::Variant::convert<G3D::Vector3>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::Vector3>(this);
}


// Address: 0x1d2ae50 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D7Vector2EEERT_v
G3D::Vector2 *__fastcall RBX::Reflection::Variant::convert<G3D::Vector2>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::Vector2>(this);
}


// Address: 0x1d2ae60 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D15CoordinateFrameEEERT_v
G3D::CoordinateFrame *__fastcall RBX::Reflection::Variant::convert<G3D::CoordinateFrame>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::CoordinateFrame>(this);
}


// Address: 0x1d2ae70 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9ContentIdEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ContentId>()
{
  if ( !(_BYTE)byte_2AAC018 && __cxa_guard_acquire(&byte_2AAC018) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFE0,
      "Content",
      RBX::Reflection::ReflectionType::ReflectionType_ContentId,
      0,
      0,
      0);
    stru_2AABFE0._vptr$Descriptor = (int (**)(void))&off_2998418;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFE0, &dso_handle);
    __cxa_guard_release(&byte_2AAC018);
  }
  return &stru_2AABFE0;
}


// Address: 0x1d2af10 | Name: _ZN3RBX10Reflection7Variant7convertINS_9ContentIdEEERT_v
RBX::ContentId *__fastcall RBX::Reflection::Variant::convert<RBX::ContentId>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<std::string > *type; // rbx
  RBX::Reflection::TType<std::string > *v2; // rbx
  char *data; // rsi
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  type = (RBX::Reflection::TType<std::string > *)this->_type;
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( type == &stru_2AAC020 )
  {
    v2 = (RBX::Reflection::TType<std::string > *)this->_type;
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
    {
      if ( v2 != &stru_2AAC020 )
        goto LABEL_16;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC020,
        "string",
        RBX::Reflection::ReflectionType::ReflectionType_String,
        0,
        0,
        0);
      stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
      __cxa_guard_release(&byte_2AAC058);
      if ( v2 != &stru_2AAC020 )
LABEL_16:
        RBX::throw_runtime_error("Variant cast failed");
    }
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    std::string::basic_string(v5, data);
    RBX::ContentId::CorrectBackslash((std::string *)v5);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ContentId,(RBX::ContentId*)0>(
      &this->value,
      (RBX::ContentId *)v5);
    if ( (v5[0] & 1) != 0 )
      operator delete(ptr);
    if ( !(_BYTE)byte_2AAC018 && __cxa_guard_acquire(&byte_2AAC018) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABFE0,
        "Content",
        RBX::Reflection::ReflectionType::ReflectionType_ContentId,
        0,
        0,
        0);
      stru_2AABFE0._vptr$Descriptor = (int (**)(void))&off_2998418;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFE0, &dso_handle);
      __cxa_guard_release(&byte_2AAC018);
    }
    this->_type = &stru_2AABFE0;
  }
  return RBX::Reflection::Variant::genericConvert<RBX::ContentId>(this);
}


// Address: 0x1d2b170 | Name: _ZN3RBX10Reflection4Type12getSingletonINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<std::string>()
{
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  return &stru_2AAC020;
}


// Address: 0x1d2b210 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D7Vector3EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::Vector3>()
{
  if ( !(_BYTE)byte_2AAC098 && __cxa_guard_acquire(&byte_2AAC098) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC060,
      "Vector3",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3,
      0,
      0,
      0);
    stru_2AAC060._vptr$Descriptor = (int (**)(void))&off_2998498;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC060, &dso_handle);
    __cxa_guard_release(&byte_2AAC098);
  }
  return &stru_2AAC060;
}


// Address: 0x1d2b2b0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D7Vector2EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::Vector2>()
{
  if ( !(_BYTE)byte_2AAC0D8 && __cxa_guard_acquire(&byte_2AAC0D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC0A0,
      "Vector2",
      RBX::Reflection::ReflectionType::ReflectionType_Vector2,
      0,
      0,
      0);
    stru_2AAC0A0._vptr$Descriptor = (int (**)(void))&off_29984D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC0A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC0D8);
  }
  return &stru_2AAC0A0;
}


// Address: 0x1d2b350 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3rbx7signals10connectionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<rbx::signals::connection>()
{
  if ( !(_BYTE)byte_2AAC118 && __cxa_guard_acquire(&byte_2AAC118) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC0E0,
      "Connection",
      RBX::Reflection::ReflectionType::ReflectionType_Connection,
      0,
      0,
      0);
    stru_2AAC0E0._vptr$Descriptor = (int (**)(void))&off_2998518;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC0E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC118);
  }
  return &stru_2AAC0E0;
}


// Address: 0x1d2b3f0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrIKNS0_5TupleEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>()
{
  if ( !(_BYTE)byte_2AAC158 && __cxa_guard_acquire(&byte_2AAC158) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC120, "Tuple", RBX::Reflection::ReflectionType::ReflectionType_Tuple, 0, 0, 0);
    stru_2AAC120._vptr$Descriptor = (int (**)(void))&off_2998558;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC120, &dso_handle);
    __cxa_guard_release(&byte_2AAC158);
  }
  return &stru_2AAC120;
}


// Address: 0x1d2b490 | Name: _ZN3RBX10Reflection7Variant7convertINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEERT_v
std::string *__fastcall RBX::Reflection::Variant::convert<std::string>(RBX::Reflection::Variant *this)
{
  int v1; // edx
  int v2; // ecx
  int v3; // r8d
  int v4; // r9d
  RBX::Reflection::TType<bool> *type; // rbx
  RBX::Reflection::TType<int> *v7; // rbx
  RBX::Reflection::TType<long> *v8; // rbx
  RBX::Reflection::TType<float> *v9; // rbx
  RBX::Reflection::TType<double> *v10; // rbx
  RBX::Reflection::TType<G3D::Vector3> *v11; // rbx
  const RBX::Reflection::Type *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  const RBX::Reflection::Type *v14; // r14
  const RBX::Reflection::Type *v15; // rax
  RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *v16; // r12
  RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *v17; // r14
  const RBX::Reflection::Type *v18; // rdi
  const RBX::Reflection::EnumDescriptor::Item *v19; // rax
  int v20; // edx
  void *v21; // rcx
  size_t v22; // r8
  const void *v23; // r9
  const rbx::implementation::type_holder *holder; // rax
  RBX::Reflection::TType<bool> *v25; // rbx
  char *data; // rsi
  RBX::Reflection::TType<int> *v27; // rbx
  char *v28; // rsi
  RBX::Reflection::TType<long> *v29; // rbx
  char *v30; // rsi
  RBX::Reflection::TType<float> *v31; // rbx
  float *v32; // rsi
  RBX::Reflection::TType<double> *v33; // rbx
  double *v34; // rsi
  RBX::Reflection::TType<G3D::Vector3> *v35; // rbx
  int v36; // esi
  const G3D::Matrix3 *v37; // rdi
  char *v38; // rcx
  __int64 v39; // rax
  char *v40; // rcx
  char *v41; // r14
  size_t v42; // rax
  size_t v43; // r15
  char *v44; // r12
  size_t v45; // rbx
  RBX::Reflection::TType<std::string > *v46; // rbx
  std::runtime_error *exception; // r14
  struct _Unwind_Exception *v49; // rax
  struct _Unwind_Exception *v50; // rbx
  G3D::Matrix3 dest; // [rsp+0h] [rbp-58h] BYREF
  __int64 v52; // [rsp+24h] [rbp-34h]
  int v53; // [rsp+2Ch] [rbp-2Ch]

  type = (RBX::Reflection::TType<bool> *)this->_type;
  if ( !(_BYTE)byte_2AABF58 && __cxa_guard_acquire(&byte_2AABF58) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
    stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
    __cxa_guard_release(&byte_2AABF58);
  }
  if ( type == &stru_2AABF20 )
  {
    v25 = (RBX::Reflection::TType<bool> *)this->_type;
    if ( (_BYTE)byte_2AABF58 || !__cxa_guard_acquire(&byte_2AABF58) )
    {
      if ( v25 != &stru_2AABF20 )
        goto LABEL_179;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABF20, "bool", RBX::Reflection::ReflectionType::ReflectionType_Bool, 1, 0, 0);
      stru_2AABF20._vptr$Descriptor = (int (**)(void))&off_2998358;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF20, &dso_handle);
      __cxa_guard_release(&byte_2AABF58);
      if ( v25 != &stru_2AABF20 )
        goto LABEL_179;
    }
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    RBX::StringConverter<bool>::convertToString((__int64)&dest, data);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &this->value,
      (std::string *)&dest);
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  v7 = (RBX::Reflection::TType<int> *)this->_type;
  if ( !(_BYTE)byte_2AABED8 && __cxa_guard_acquire(&byte_2AABED8) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
    stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
    __cxa_guard_release(&byte_2AABED8);
  }
  if ( v7 == &stru_2AABEA0 )
  {
    v27 = (RBX::Reflection::TType<int> *)this->_type;
    if ( (_BYTE)byte_2AABED8 || !__cxa_guard_acquire(&byte_2AABED8) )
    {
      if ( v27 != &stru_2AABEA0 )
        goto LABEL_179;
    }
    else
    {
      RBX::Reflection::Type::Type(&stru_2AABEA0, "int", RBX::Reflection::ReflectionType::ReflectionType_Int, 1, 0, 0);
      stru_2AABEA0._vptr$Descriptor = (int (**)(void))&off_29982D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEA0, &dso_handle);
      __cxa_guard_release(&byte_2AABED8);
      if ( v27 != &stru_2AABEA0 )
        goto LABEL_179;
    }
    v28 = this->value.data;
    if ( !this->value.holder )
      v28 = 0;
    RBX::StringConverter<int>::convertToString((__int64)&dest, v28);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &this->value,
      (std::string *)&dest);
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  v8 = (RBX::Reflection::TType<long> *)this->_type;
  if ( !(_BYTE)byte_2AABF18 && __cxa_guard_acquire(&byte_2AABF18) )
  {
    RBX::Reflection::Type::Type(&stru_2AABEE0, "int64", RBX::Reflection::ReflectionType::ReflectionType_Int64, 1, 0, 0);
    stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
    __cxa_guard_release(&byte_2AABF18);
  }
  if ( v8 == &stru_2AABEE0 )
  {
    v29 = (RBX::Reflection::TType<long> *)this->_type;
    if ( (_BYTE)byte_2AABF18 || !__cxa_guard_acquire(&byte_2AABF18) )
    {
      if ( v29 != &stru_2AABEE0 )
        goto LABEL_179;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABEE0,
        "int64",
        RBX::Reflection::ReflectionType::ReflectionType_Int64,
        1,
        0,
        0);
      stru_2AABEE0._vptr$Descriptor = (int (**)(void))&off_2998318;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABEE0, &dso_handle);
      __cxa_guard_release(&byte_2AABF18);
      if ( v29 != &stru_2AABEE0 )
        goto LABEL_179;
    }
    v30 = this->value.data;
    if ( !this->value.holder )
      v30 = 0;
    RBX::StringConverter<long>::convertToString((RBX *)&dest, v30);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &this->value,
      (std::string *)&dest);
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  v9 = (RBX::Reflection::TType<float> *)this->_type;
  if ( !(_BYTE)byte_2AABF98 && __cxa_guard_acquire(&byte_2AABF98) )
  {
    RBX::Reflection::Type::Type(&stru_2AABF60, "float", RBX::Reflection::ReflectionType::ReflectionType_Float, 1, 1, 0);
    stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
    __cxa_guard_release(&byte_2AABF98);
  }
  if ( v9 == &stru_2AABF60 )
  {
    v31 = (RBX::Reflection::TType<float> *)this->_type;
    if ( (_BYTE)byte_2AABF98 || !__cxa_guard_acquire(&byte_2AABF98) )
    {
      if ( v31 != &stru_2AABF60 )
        goto LABEL_179;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABF60,
        "float",
        RBX::Reflection::ReflectionType::ReflectionType_Float,
        1,
        1,
        0);
      stru_2AABF60._vptr$Descriptor = (int (**)(void))&off_2998398;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABF60, &dso_handle);
      __cxa_guard_release(&byte_2AABF98);
      if ( v31 != &stru_2AABF60 )
        goto LABEL_179;
    }
    v32 = (float *)this->value.data;
    if ( !this->value.holder )
      v32 = 0;
    RBX::StringConverter<float>::convertToString((uintptr_t)&dest, v32);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &this->value,
      (std::string *)&dest);
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  v10 = (RBX::Reflection::TType<double> *)this->_type;
  if ( !(_BYTE)byte_2AABFD8 && __cxa_guard_acquire(&byte_2AABFD8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABFA0,
      "double",
      RBX::Reflection::ReflectionType::ReflectionType_Double,
      1,
      1,
      0);
    stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
    __cxa_guard_release(&byte_2AABFD8);
  }
  if ( v10 == &stru_2AABFA0 )
  {
    v33 = (RBX::Reflection::TType<double> *)this->_type;
    if ( (_BYTE)byte_2AABFD8 || !__cxa_guard_acquire(&byte_2AABFD8) )
    {
      if ( v33 != &stru_2AABFA0 )
        goto LABEL_179;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABFA0,
        "double",
        RBX::Reflection::ReflectionType::ReflectionType_Double,
        1,
        1,
        0);
      stru_2AABFA0._vptr$Descriptor = (int (**)(void))&off_29983D8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABFA0, &dso_handle);
      __cxa_guard_release(&byte_2AABFD8);
      if ( v33 != &stru_2AABFA0 )
        goto LABEL_179;
    }
    v34 = (double *)this->value.data;
    if ( !this->value.holder )
      v34 = 0;
    RBX::StringConverter<double>::convertToString((__int64)&dest, v34);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &this->value,
      (std::string *)&dest);
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  v11 = (RBX::Reflection::TType<G3D::Vector3> *)this->_type;
  if ( !(_BYTE)byte_2AAC098 && __cxa_guard_acquire(&byte_2AAC098) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC060,
      "Vector3",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3,
      0,
      0,
      0);
    stru_2AAC060._vptr$Descriptor = (int (**)(void))&off_2998498;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC060, &dso_handle);
    __cxa_guard_release(&byte_2AAC098);
  }
  if ( v11 == &stru_2AAC060 )
  {
    v35 = (RBX::Reflection::TType<G3D::Vector3> *)this->_type;
    if ( (_BYTE)byte_2AAC098 || !__cxa_guard_acquire(&byte_2AAC098) )
    {
      if ( v35 != &stru_2AAC060 )
        goto LABEL_179;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC060,
        "Vector3",
        RBX::Reflection::ReflectionType::ReflectionType_Vector3,
        0,
        0,
        0);
      stru_2AAC060._vptr$Descriptor = (int (**)(void))&off_2998498;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC060, &dso_handle);
      __cxa_guard_release(&byte_2AAC098);
      if ( v35 != &stru_2AAC060 )
LABEL_179:
        RBX::throw_runtime_error("Variant cast failed");
    }
    v36 = (_DWORD)this + 16;
    if ( !this->value.holder )
      v36 = 0;
    RBX::StringConverter<G3D::Vector3>::convertToString(
      (int)&dest,
      v36,
      v1,
      v2,
      v3,
      v4,
      SLODWORD(dest.elt[0][0]),
      *(void **)&dest.elt[0][2]);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &this->value,
      (std::string *)&dest);
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  v12 = this->_type;
  v13 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  v14 = this->_type;
  if ( v13 == v12 )
  {
    if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v14 )
      goto LABEL_179;
    v37 = (const G3D::Matrix3 *)this->value.data;
    if ( !this->value.holder )
      v37 = 0;
    *(__m128i *)&dest.elt[0][0] = _mm_cvtsi32_si128(0x3F800000u);
    *(_OWORD *)&dest.elt[1][1] = *(_OWORD *)&dest.elt[0][0];
    dest.elt[2][2] = 1.0;
    v52 = 0;
    v53 = 0;
    if ( v37[1].elt[0][0] == 0.0
      && v37[1].elt[0][1] == 0.0
      && v37[1].elt[0][2] == 0.0
      && G3D::Matrix3::operator==(v37, &dest) )
    {
      *(_OWORD *)&dest.elt[0][2] = 0u;
      LOBYTE(dest.elt[0][0]) = 16;
      *(_QWORD *)((char *)&dest.elt[0][0] + 1) = 0x797469746E656449LL;
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        &this->value,
        (std::string *)&dest);
    }
    else
    {
      memset(&dest, 0, 24);
      LOWORD(dest.elt[0][0]) = 16130;
      BYTE2(dest.elt[0][0]) = 0;
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        &this->value,
        (std::string *)&dest);
    }
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  v15 = RBX::Reflection::Type::getSingleton<RBX::Lua::WeakFunctionRef>();
  v16 = (RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *)this->_type;
  if ( v15 == v14 )
  {
    if ( RBX::Reflection::Type::getSingleton<RBX::Lua::WeakFunctionRef>() != v16 )
      goto LABEL_179;
    v38 = this->value.data;
    if ( !this->value.holder )
      v38 = 0;
    v39 = *((_QWORD *)v38 + 4);
    if ( v39 && *(_QWORD *)(v39 + 8) )
    {
      *(_OWORD *)&dest.elt[0][2] = 0u;
      LOBYTE(dest.elt[0][0]) = 16;
      *(_QWORD *)((char *)&dest.elt[0][0] + 1) = 0x6E6F6974636E7566LL;
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        &this->value,
        (std::string *)&dest);
    }
    else
    {
      memset(&dest, 0, 24);
      LOBYTE(dest.elt[0][0]) = 6;
      *(_DWORD *)((char *)&dest.elt[0][0] + 1) = (_DWORD)&unk_6C696E;
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        &this->value,
        (std::string *)&dest);
    }
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
LABEL_181:
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
LABEL_132:
    v46 = &stru_2AAC020;
    this->_type = &stru_2AAC020;
    goto LABEL_133;
  }
  if ( !(_BYTE)byte_2AABE58 && __cxa_guard_acquire(&byte_2AABE58) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABE20,
      "Instance",
      RBX::Reflection::ReflectionType::ReflectionType_Instance,
      0,
      0,
      0);
    stru_2AABE20._vptr$Descriptor = (int (**)(void))&off_2998258;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE20, &dso_handle);
    __cxa_guard_release(&byte_2AABE58);
  }
  v17 = (RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *)this->_type;
  if ( v16 == &stru_2AABE20 )
  {
    if ( (_BYTE)byte_2AABE58 || !__cxa_guard_acquire(&byte_2AABE58) )
    {
      if ( v17 != &stru_2AABE20 )
        goto LABEL_179;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABE20,
        "Instance",
        RBX::Reflection::ReflectionType::ReflectionType_Instance,
        0,
        0,
        0);
      stru_2AABE20._vptr$Descriptor = (int (**)(void))&off_2998258;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE20, &dso_handle);
      __cxa_guard_release(&byte_2AABE58);
      if ( v17 != &stru_2AABE20 )
        goto LABEL_179;
    }
    v40 = this->value.data;
    if ( !this->value.holder )
      v40 = 0;
    if ( !*(_QWORD *)v40 )
    {
      memset(&dest, 0, 24);
      LOBYTE(dest.elt[0][0]) = 6;
      *(_DWORD *)((char *)&dest.elt[0][0] + 1) = (_DWORD)&unk_6C696E;
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        &this->value,
        (std::string *)&dest);
      goto LABEL_129;
    }
    if ( !(_BYTE)byte_2AABE58 && __cxa_guard_acquire(&byte_2AABE58) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AABE20,
        "Instance",
        RBX::Reflection::ReflectionType::ReflectionType_Instance,
        0,
        0,
        0);
      stru_2AABE20._vptr$Descriptor = (int (**)(void))&off_2998258;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE20, &dso_handle);
      __cxa_guard_release(&byte_2AABE58);
    }
    if ( (*(_BYTE *)stru_2AABE20.name & 1) != 0 )
      v41 = (char *)*((_QWORD *)stru_2AABE20.name + 2);
    else
      v41 = (char *)stru_2AABE20.name + 1;
    memset(&dest, 0, 24);
    v42 = strlen(v41);
    if ( v42 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      v50 = v49;
      __cxa_free_exception(v41);
      _Unwind_Resume(v50);
    }
    v43 = v42;
    if ( v42 >= 0x17 )
    {
      v45 = (v42 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v44 = (char *)operator new(v45);
      *(_QWORD *)&dest.elt[1][1] = v44;
      *(_QWORD *)&dest.elt[0][0] = v45 | 1;
      *(_QWORD *)&dest.elt[0][2] = v43;
    }
    else
    {
      LOBYTE(dest.elt[0][0]) = 2 * v42;
      v44 = (char *)&dest.elt[0][0] + 1;
      if ( !v42 )
        goto LABEL_128;
    }
    memcpy(v44, v41, v43);
LABEL_128:
    v44[v43] = 0;
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &this->value,
      (std::string *)&dest);
LABEL_129:
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v17 )
  {
    memset(&dest, 0, 24);
    dest.elt[0][0] = COERCE_FLOAT(8223492);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &this->value,
      (std::string *)&dest);
    if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&dest.elt[1][1]);
    if ( (_BYTE)byte_2AAC058 || !__cxa_guard_acquire(&byte_2AAC058) )
      goto LABEL_132;
    goto LABEL_181;
  }
  v18 = this->_type;
  if ( this->_type )
  {
    if ( v18->isEnum )
    {
      v19 = (const RBX::Reflection::EnumDescriptor::Item *)(*((__int64 (__fastcall **)(const RBX::Reflection::Type *, RBX::Reflection::Variant *))v18->_vptr$Descriptor
                                                            + 3))(
                                                             v18,
                                                             this);
      if ( v19 )
      {
        memset(&dest, 0, 24);
        if ( RBX::Reflection::EnumDescriptor::Item::convertToString(v19, (std::string *)&dest) )
        {
          if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
          }
          holder = this->value.holder;
          if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1EE8 )
          {
            std::string::operator=((soap *)this->value.data, (int)&dest, v20, v21, v22, v23);
          }
          else
          {
            if ( holder )
            {
              holder->destruct(this->value.data);
              this->value.holder = 0;
            }
            std::string::basic_string(this->value.data, &dest);
            this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
          }
          if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
          {
            RBX::Reflection::Type::Type(
              &stru_2AAC020,
              "string",
              RBX::Reflection::ReflectionType::ReflectionType_String,
              0,
              0,
              0);
            stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
            __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
            __cxa_guard_release(&byte_2AAC058);
          }
          this->_type = &stru_2AAC020;
        }
        if ( (LOBYTE(dest.elt[0][0]) & 1) != 0 )
          operator delete(*(void **)&dest.elt[1][1]);
      }
    }
  }
  v46 = (RBX::Reflection::TType<std::string > *)this->_type;
LABEL_133:
  if ( !(_BYTE)byte_2AAC058 && __cxa_guard_acquire(&byte_2AAC058) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC020,
      "string",
      RBX::Reflection::ReflectionType::ReflectionType_String,
      0,
      0,
      0);
    stru_2AAC020._vptr$Descriptor = (int (**)(void))&off_2998458;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC020, &dso_handle);
    __cxa_guard_release(&byte_2AAC058);
  }
  if ( v46 != &stru_2AAC020 || !this->value.holder )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Unable to cast value to std::string");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return (std::string *)this->value.data;
}


// Address: 0x1d2c870 | Name: _ZN3RBX10Reflection7Variant7convertIN5boost10shared_ptrINS_8InstanceEEEEERT_v
boost::shared_ptr<RBX::Instance> *__fastcall RBX::Reflection::Variant::convert<boost::shared_ptr<RBX::Instance>>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::DescribedBase> > *v2; // r12
  RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::DescribedBase> > *v3; // rbx
  char *data; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v5; // rax
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::shared_ptr<RBX::Instance> v10; // [rsp+0h] [rbp-38h] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<void>() == type )
  {
    v10 = 0;
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>,(boost::shared_ptr<RBX::Instance>*)0>(
      &this->value,
      &v10);
    pi = v10.pn.pi_;
    if ( v10.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (_BYTE)byte_2AABE58 || !__cxa_guard_acquire(&byte_2AABE58) )
      goto LABEL_25;
    goto LABEL_38;
  }
  v2 = (RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::DescribedBase> > *)this->_type;
  if ( !(_BYTE)byte_2AABE18 && __cxa_guard_acquire(&byte_2AABE18) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABDE0,
      "Object",
      RBX::Reflection::ReflectionType::ReflectionType_DescribedBase,
      0,
      0,
      0);
    stru_2AABDE0._vptr$Descriptor = (int (**)(void))&off_2998220;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABDE0, &dso_handle);
    __cxa_guard_release(&byte_2AABE18);
  }
  v3 = (RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::DescribedBase> > *)this->_type;
  if ( v2 == &stru_2AABDE0 )
  {
    if ( (_BYTE)byte_2AABE18 || !__cxa_guard_acquire(&byte_2AABE18) )
    {
      if ( v3 != &stru_2AABDE0 )
        goto LABEL_36;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABDE0,
        "Object",
        RBX::Reflection::ReflectionType::ReflectionType_DescribedBase,
        0,
        0,
        0);
      stru_2AABDE0._vptr$Descriptor = (int (**)(void))&off_2998220;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABDE0, &dso_handle);
      __cxa_guard_release(&byte_2AABE18);
      if ( v3 != &stru_2AABDE0 )
LABEL_36:
        RBX::throw_runtime_error("Variant cast failed");
    }
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    if ( *(_QWORD *)data
      && (v5 = (boost::shared_ptr<RBX::Instance>::element_type *)__dynamic_cast(
                                                                   *(const void **)data,
                                                                   (const struct __class_type_info *)&`typeinfo for'RBX::Reflection::DescribedBase,
                                                                   (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                                   0)) != 0 )
    {
      v10.px = v5;
      v6 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
      v10.pn.pi_ = v6;
      if ( v6 )
        _InterlockedAdd(&v6->use_count_, 1u);
    }
    else
    {
      v10 = 0;
    }
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>,(boost::shared_ptr<RBX::Instance>*)0>(
      &this->value,
      &v10);
    v8 = v10.pn.pi_;
    if ( v10.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    if ( (_BYTE)byte_2AABE58 || !__cxa_guard_acquire(&byte_2AABE58) )
      goto LABEL_25;
LABEL_38:
    RBX::Reflection::Type::Type(
      &stru_2AABE20,
      "Instance",
      RBX::Reflection::ReflectionType::ReflectionType_Instance,
      0,
      0,
      0);
    stru_2AABE20._vptr$Descriptor = (int (**)(void))&off_2998258;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE20, &dso_handle);
    __cxa_guard_release(&byte_2AABE58);
LABEL_25:
    v3 = (RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::DescribedBase> > *)&stru_2AABE20;
    this->_type = &stru_2AABE20;
  }
  if ( !(_BYTE)byte_2AABE58 && __cxa_guard_acquire(&byte_2AABE58) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABE20,
      "Instance",
      RBX::Reflection::ReflectionType::ReflectionType_Instance,
      0,
      0,
      0);
    stru_2AABE20._vptr$Descriptor = (int (**)(void))&off_2998258;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE20, &dso_handle);
    __cxa_guard_release(&byte_2AABE58);
  }
  if ( v3 != (RBX::Reflection::TType<boost::shared_ptr<RBX::Reflection::DescribedBase> > *)&stru_2AABE20
    || !this->value.holder )
  {
    RBX::throw_runtime_error("Unable to cast value to Object");
  }
  return (boost::shared_ptr<RBX::Instance> *)this->value.data;
}


// Address: 0x1d2ccb0 | Name: _ZN3RBX10Reflection7Variant7convertIN5boost10shared_ptrIKNSt3__16vectorINS4_INS_8InstanceEEENS5_9allocatorIS8_EEEEEEEERT_v
boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *__fastcall RBX::Reflection::Variant::convert<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > > *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  unsigned __int64 v3; // r8
  char **v4; // rax
  char *v5; // rbp
  char *v6; // r13
  int v7; // r8d
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  volatile signed __int32 *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  char *data; // r14
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v15; // [rsp+0h] [rbp-78h] BYREF
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > a2; // [rsp+10h] [rbp-68h]
  boost::arg<1> a1[8]; // [rsp+20h] [rbp-58h] BYREF
  boost::detail::sp_counted_base *pi; // [rsp+28h] [rbp-50h]
  boost::_bi::bind_t<void,void (*)(RBX::Reflection::Variant,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > v19; // [rsp+30h] [rbp-48h] BYREF

  type = (RBX::Reflection::TType<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > > *)this->_type;
  if ( !(_BYTE)byte_2AABE98 && __cxa_guard_acquire(&byte_2AABE98) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABE60,
      "Objects",
      RBX::Reflection::ReflectionType::ReflectionType_Instances,
      0,
      0,
      0);
    stru_2AABE60._vptr$Descriptor = (int (**)(void))&off_2998298;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE60, &dso_handle);
    __cxa_guard_release(&byte_2AABE98);
  }
  if ( type == &stru_2AABE60 && this->value.holder )
    return (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *)this->value.data;
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v2
    || !this->value.holder )
  {
    RBX::throw_runtime_error("Unable to cast value to Objects");
  }
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  v4 = *(char ***)this->value.data;
  v5 = *v4;
  v6 = v4[1];
  *(_QWORD *)&a1[0].gap0 = a2.px;
  pi = a2.pn.pi_;
  if ( a2.pn.pi_ )
    _InterlockedAdd(&a2.pn.pi_->use_count_, 1u);
  boost::bind<void,RBX::Reflection::Variant,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::arg<1>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>(
    &v19,
    RBX::Reflection::CastInstance,
    (boost::arg<1>)a1,
    (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(v3, (unsigned __int64)a2.px));
  for ( ; v6 != v5; v5 += 112 )
  {
    v15.px = v5;
    boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>::operator()<void (*)(RBX::Reflection::Variant,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>),boost::_bi::list1<RBX::Reflection::Variant const&>>(
      &v19.l_,
      (boost::_bi::type<void>)&v19,
      (void (**)(RBX::Reflection::Variant, boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >))&v15,
      0,
      v7);
  }
  v8 = v19.l_.a2_.t_.pn.pi_;
  v19.l_ = 0;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = v19.l_.a2_.t_.pn.pi_;
  if ( v19.l_.a2_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v19.l_.a2_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = (volatile signed __int32 *)pi;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v15 = (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)a2;
  if ( a2.pn.pi_ )
    _InterlockedAdd(&a2.pn.pi_->use_count_, 1u);
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>*)0>(
    &this->value,
    &v15);
  v11 = v15.pn.pi_;
  if ( v15.pn.pi_ )
  {
    if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  if ( !(_BYTE)byte_2AABE98 && __cxa_guard_acquire(&byte_2AABE98) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABE60,
      "Objects",
      RBX::Reflection::ReflectionType::ReflectionType_Instances,
      0,
      0,
      0);
    stru_2AABE60._vptr$Descriptor = (int (**)(void))&off_2998298;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE60, &dso_handle);
    __cxa_guard_release(&byte_2AABE98);
  }
  this->_type = &stru_2AABE60;
  if ( !(_BYTE)byte_2AABE98 && __cxa_guard_acquire(&byte_2AABE98) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABE60,
      "Objects",
      RBX::Reflection::ReflectionType::ReflectionType_Instances,
      0,
      0,
      0);
    stru_2AABE60._vptr$Descriptor = (int (**)(void))&off_2998298;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE60, &dso_handle);
    __cxa_guard_release(&byte_2AABE98);
  }
  data = this->value.data;
  if ( !this->value.holder )
    data = 0;
  v13 = a2.pn.pi_;
  if ( a2.pn.pi_ )
  {
    if ( !_InterlockedSub(&a2.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  return (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *)data;
}


// Address: 0x1d2d170 | Name: _ZN3RBX10ReflectionL12CastInstanceENS0_7VariantEN5boost10shared_ptrINSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEE
void __fastcall RBX::Reflection::CastInstance(
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instancesCollection)
{
  int (**v1)(void); // rbx
  boost::shared_ptr<RBX::Instance> *v2; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v3; // rcx
  boost::detail::sp_counted_base *pi; // rax

  v1 = instancesCollection.pn.pi_->_vptr$sp_counted_base;
  v2 = RBX::Reflection::Variant::convert<boost::shared_ptr<RBX::Instance>>((RBX::Reflection::Variant *)instancesCollection.px);
  v3 = (boost::shared_ptr<RBX::Instance>::element_type **)v1[1];
  if ( v3 == (boost::shared_ptr<RBX::Instance>::element_type **)v1[2] )
  {
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)v1,
      v2);
  }
  else
  {
    *v3 = v2->px;
    pi = v2->pn.pi_;
    v3[1] = (boost::shared_ptr<RBX::Instance>::element_type *)pi;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      v3 = (boost::shared_ptr<RBX::Instance>::element_type **)v1[1];
    }
    v1[1] = (int (*)(void))(v3 + 2);
  }
}


// Address: 0x1d2d1c0 | Name: _ZN3RBX10Reflection7Variant7convertIN5boost10shared_ptrINS0_13DescribedBaseEEEEERT_v
boost::shared_ptr<RBX::Reflection::DescribedBase> *__fastcall RBX::Reflection::Variant::convert<boost::shared_ptr<RBX::Reflection::DescribedBase>>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *v2; // r12
  RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *v3; // rbx
  char *data; // rcx
  boost::detail::sp_counted_base *v5; // rax
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Reflection::DescribedBase> v9; // [rsp+0h] [rbp-38h] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<void>() == type )
  {
    v9 = 0;
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Reflection::DescribedBase>,(boost::shared_ptr<RBX::Reflection::DescribedBase>*)0>(
      &this->value,
      &v9);
    pi = v9.pn.pi_;
    if ( v9.pn.pi_ )
    {
      if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (_BYTE)byte_2AABE18 || !__cxa_guard_acquire(&byte_2AABE18) )
      goto LABEL_22;
    goto LABEL_32;
  }
  v2 = (RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *)this->_type;
  if ( !(_BYTE)byte_2AABE58 && __cxa_guard_acquire(&byte_2AABE58) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABE20,
      "Instance",
      RBX::Reflection::ReflectionType::ReflectionType_Instance,
      0,
      0,
      0);
    stru_2AABE20._vptr$Descriptor = (int (**)(void))&off_2998258;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE20, &dso_handle);
    __cxa_guard_release(&byte_2AABE58);
  }
  v3 = (RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *)this->_type;
  if ( v2 == &stru_2AABE20 )
  {
    if ( (_BYTE)byte_2AABE58 || !__cxa_guard_acquire(&byte_2AABE58) )
    {
      if ( v3 != &stru_2AABE20 )
        goto LABEL_35;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AABE20,
        "Instance",
        RBX::Reflection::ReflectionType::ReflectionType_Instance,
        0,
        0,
        0);
      stru_2AABE20._vptr$Descriptor = (int (**)(void))&off_2998258;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABE20, &dso_handle);
      __cxa_guard_release(&byte_2AABE58);
      if ( v3 != &stru_2AABE20 )
LABEL_35:
        RBX::throw_runtime_error("Variant cast failed");
    }
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    v9.px = *(boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type **)data;
    v5 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
    v9.pn.pi_ = v5;
    if ( v5 )
      _InterlockedAdd(&v5->use_count_, 1u);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Reflection::DescribedBase>,(boost::shared_ptr<RBX::Reflection::DescribedBase>*)0>(
      &this->value,
      &v9);
    v6 = v9.pn.pi_;
    if ( v9.pn.pi_ )
    {
      if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    if ( (_BYTE)byte_2AABE18 || !__cxa_guard_acquire(&byte_2AABE18) )
      goto LABEL_22;
LABEL_32:
    RBX::Reflection::Type::Type(
      &stru_2AABDE0,
      "Object",
      RBX::Reflection::ReflectionType::ReflectionType_DescribedBase,
      0,
      0,
      0);
    stru_2AABDE0._vptr$Descriptor = (int (**)(void))&off_2998220;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABDE0, &dso_handle);
    __cxa_guard_release(&byte_2AABE18);
LABEL_22:
    v3 = (RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *)&stru_2AABDE0;
    this->_type = &stru_2AABDE0;
  }
  if ( !(_BYTE)byte_2AABE18 && __cxa_guard_acquire(&byte_2AABE18) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AABDE0,
      "Object",
      RBX::Reflection::ReflectionType::ReflectionType_DescribedBase,
      0,
      0,
      0);
    stru_2AABDE0._vptr$Descriptor = (int (**)(void))&off_2998220;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AABDE0, &dso_handle);
    __cxa_guard_release(&byte_2AABE18);
  }
  if ( v3 != (RBX::Reflection::TType<boost::shared_ptr<RBX::Instance> > *)&stru_2AABDE0 || !this->value.holder )
    RBX::throw_runtime_error("Unable to cast value to Object");
  return (boost::shared_ptr<RBX::Reflection::DescribedBase> *)this->value.data;
}


// Address: 0x1d2d5d0 | Name: _ZN3RBX10Reflection7Variant7convertIN5boost10shared_ptrIKNS0_5TupleEEEEERT_v
boost::shared_ptr<const RBX::Reflection::Tuple> *__fastcall RBX::Reflection::Variant::convert<boost::shared_ptr<RBX::Reflection::Tuple const>>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<boost::shared_ptr<const RBX::Reflection::Tuple> > *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  RBX::Reflection::Variant *v3; // rbx
  rbx::placement_any<RBX::Reflection::Variant::Storage> *p_value; // r14
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v6; // rbx
  char *data; // r15
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<const RBX::Reflection::Tuple> v11; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> args; // [rsp+18h] [rbp-30h] BYREF

  type = (RBX::Reflection::TType<boost::shared_ptr<const RBX::Reflection::Tuple> > *)this->_type;
  if ( !(_BYTE)byte_2AAC158 && __cxa_guard_acquire(&byte_2AAC158) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC120, "Tuple", RBX::Reflection::ReflectionType::ReflectionType_Tuple, 0, 0, 0);
    stru_2AAC120._vptr$Descriptor = (int (**)(void))&off_2998558;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC120, &dso_handle);
    __cxa_guard_release(&byte_2AAC158);
  }
  if ( type == &stru_2AAC120 && this->value.holder )
    return (boost::shared_ptr<const RBX::Reflection::Tuple> *)this->value.data;
  v2 = this->_type;
  if ( v2 == RBX::Reflection::Type::getSingleton<void>() )
  {
    v11 = 0;
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Reflection::Tuple const>,(boost::shared_ptr<RBX::Reflection::Tuple const>*)0>(
      &this->value,
      &v11);
    pi = v11.pn.pi_;
    if ( v11.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( !(_BYTE)byte_2AAC158 && __cxa_guard_acquire(&byte_2AAC158) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC120,
        "Tuple",
        RBX::Reflection::ReflectionType::ReflectionType_Tuple,
        0,
        0,
        0);
      stru_2AAC120._vptr$Descriptor = (int (**)(void))&off_2998558;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC120, &dso_handle);
      __cxa_guard_release(&byte_2AAC158);
    }
    this->_type = &stru_2AAC120;
    if ( !(_BYTE)byte_2AAC158 && __cxa_guard_acquire(&byte_2AAC158) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC120,
        "Tuple",
        RBX::Reflection::ReflectionType::ReflectionType_Tuple,
        0,
        0,
        0);
      stru_2AAC120._vptr$Descriptor = (int (**)(void))&off_2998558;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC120, &dso_handle);
      __cxa_guard_release(&byte_2AAC158);
    }
    data = this->value.data;
    if ( !this->value.holder )
      return 0;
  }
  else
  {
    LODWORD(args.px) = 1;
    boost::make_shared<RBX::Reflection::Tuple,int>(&v11, (int *)&args);
    v3 = *(RBX::Reflection::Variant **)v11.px;
    v3->_type = this->_type;
    p_value = &this->value;
    if ( v3 != this )
    {
      holder = v3->value.holder;
      if ( holder )
      {
        holder->destruct(v3->value.data);
        v3->value.holder = 0;
      }
      if ( p_value->holder )
      {
        p_value->holder->construct(this->value.data, v3->value.data);
        v3->value.holder = p_value->holder;
      }
    }
    args = v11;
    if ( v11.pn.pi_ )
      _InterlockedAdd(&v11.pn.pi_->use_count_, 1u);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Reflection::Tuple const>,(boost::shared_ptr<RBX::Reflection::Tuple const>*)0>(
      &this->value,
      &args);
    v6 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    if ( !(_BYTE)byte_2AAC158 && __cxa_guard_acquire(&byte_2AAC158) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC120,
        "Tuple",
        RBX::Reflection::ReflectionType::ReflectionType_Tuple,
        0,
        0,
        0);
      stru_2AAC120._vptr$Descriptor = (int (**)(void))&off_2998558;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC120, &dso_handle);
      __cxa_guard_release(&byte_2AAC158);
    }
    this->_type = &stru_2AAC120;
    if ( !(_BYTE)byte_2AAC158 && __cxa_guard_acquire(&byte_2AAC158) )
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC120,
        "Tuple",
        RBX::Reflection::ReflectionType::ReflectionType_Tuple,
        0,
        0,
        0);
      stru_2AAC120._vptr$Descriptor = (int (**)(void))&off_2998558;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC120, &dso_handle);
      __cxa_guard_release(&byte_2AAC158);
    }
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    v8 = v11.pn.pi_;
    if ( v11.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
  }
  return (boost::shared_ptr<const RBX::Reflection::Tuple> *)data;
}


// Address: 0x1d2dad0 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D12Vector2int16EEERT_v
G3D::Vector2int16 *__fastcall RBX::Reflection::Variant::convert<G3D::Vector2int16>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::Vector2int16>(this);
}


// Address: 0x1d2dae0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D12Vector2int16EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::Vector2int16>()
{
  if ( !(_BYTE)byte_2AAC198 && __cxa_guard_acquire(&byte_2AAC198) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC160,
      "Vector2int16",
      RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16,
      0,
      0,
      0);
    stru_2AAC160._vptr$Descriptor = (int (**)(void))&off_2998598;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC160, &dso_handle);
    __cxa_guard_release(&byte_2AAC198);
  }
  return &stru_2AAC160;
}


// Address: 0x1d2db80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector2int16EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 4;
}


// Address: 0x1d2db90 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector2int16EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16> *this)
{
  return 1;
}


// Address: 0x1d2dba0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector2int16EE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  char v8; // [rsp+0h] [rbp-18h]
  int v9; // [rsp+8h] [rbp-10h]
  int v10; // [rsp+Ch] [rbp-Ch] BYREF
  void *v11; // [rsp+10h] [rbp-8h]

  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<G3D::Vector2int16>::convertToString(a1, (int)&v10, v3, v4, v5, v6, v8, v9, v11);
  return a1;
}


// Address: 0x1d2dbd0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector2int16EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  G3D::Vector2int16 v5; // [rsp+0h] [rbp-18h] BYREF
  int v6; // [rsp+4h] [rbp-14h]

  v6 = HIDWORD(v3);
  v5 = 0;
  if ( !RBX::StringConverter<G3D::Vector2int16>::convertToValue(text, &v5) )
    return 0;
  (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, G3D::Vector2int16 *))(**((_QWORD **)this + 10) + 40LL))(
    *((_QWORD *)this + 10),
    instance,
    &v5);
  return 1;
}


// Address: 0x1d2dc10 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector2int16EE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // r12
  const XmlElement *v6; // rax
  const XmlNameValuePair *v7; // rbx
  _WORD v8[4]; // [rsp+8h] [rbp-30h] BYREF
  int v9; // [rsp+10h] [rbp-28h] BYREF
  int value[9]; // [rsp+14h] [rbp-24h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_X);
    v6 = XmlElement::findFirstChildByTag(element, tag_Y);
    if ( FirstChildByTag )
    {
      v7 = (const XmlNameValuePair *)v6;
      if ( v6 )
      {
        XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, value);
        XmlNameValuePair::getValue(v7 + 1, &v9);
        v8[0] = value[0];
        v8[1] = v9;
        (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, _WORD *))(**((_QWORD **)this + 10) + 40LL))(
          *((_QWORD *)this + 10),
          instance,
          v8);
      }
    }
  }
}


// Address: 0x1d2dcc0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector2int16EE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2int16> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbp
  XmlElement *v5; // rbx
  _QWORD *p_first; // rax
  const XmlTag *v7; // r12
  XmlElement *v8; // rbp
  int v9; // r15d

  v4 = tag_X;
  v5 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = tag_Y;
  v8 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v5->next = v8;
  element->last = v8;
  v9 = (*(__int64 (__fastcall **)(_QWORD, const RBX::Reflection::DescribedBase *))(**((_QWORD **)this + 10) + 32LL))(
         *((_QWORD *)this + 10),
         instance);
  XmlNameValuePair::clearValue(&v5->XmlNameValuePair);
  v5->intValue = (__int16)v9;
  *(_DWORD *)v5->gap8 = 5;
  XmlNameValuePair::clearValue(&v8->XmlNameValuePair);
  v8->intValue = v9 >> 16;
  *(_DWORD *)v8->gap8 = 5;
}


// Address: 0x1d2ddc0 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D12Vector3int16EEERT_v
G3D::Vector3int16 *__fastcall RBX::Reflection::Variant::convert<G3D::Vector3int16>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::Vector3int16>(this);
}


// Address: 0x1d2ddd0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D12Vector3int16EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::Vector3int16>()
{
  if ( !(_BYTE)byte_2AAC1D8 && __cxa_guard_acquire(&byte_2AAC1D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC1A0,
      "Vector3int16",
      RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16,
      0,
      0,
      0);
    stru_2AAC1A0._vptr$Descriptor = (int (**)(void))&off_29985D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC1D8);
  }
  return &stru_2AAC1A0;
}


// Address: 0x1d2de70 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 6;
}


// Address: 0x1d2de80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this)
{
  return 1;
}


// Address: 0x1d2ded0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  G3D::Vector3int16 v5; // [rsp+0h] [rbp-18h] BYREF
  __int16 v6; // [rsp+6h] [rbp-12h]

  v6 = HIWORD(v3);
  *(_DWORD *)&v5.x = 0;
  v5.z = 0;
  if ( !RBX::StringConverter<G3D::Vector3int16>::convertToValue(text, &v5) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *, RBX::Reflection::DescribedBase *, G3D::Vector3int16 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v5);
  return 1;
}


// Address: 0x1d2df20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // rax
  const XmlNameValuePair *v6; // r12
  const XmlElement *v7; // rax
  const XmlNameValuePair *v8; // r13
  const XmlElement *v9; // rax
  const XmlNameValuePair *v10; // rbx
  _WORD v11[6]; // [rsp+8h] [rbp-40h] BYREF
  int v12; // [rsp+14h] [rbp-34h] BYREF
  int v13; // [rsp+18h] [rbp-30h] BYREF
  int value[11]; // [rsp+1Ch] [rbp-2Ch] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_X);
    if ( FirstChildByTag )
    {
      v6 = (const XmlNameValuePair *)FirstChildByTag;
      v7 = XmlElement::findFirstChildByTag(element, tag_Y);
      if ( v7 )
      {
        v8 = (const XmlNameValuePair *)v7;
        v9 = XmlElement::findFirstChildByTag(element, tag_Z);
        if ( v9 )
        {
          v10 = (const XmlNameValuePair *)v9;
          XmlNameValuePair::getValue(v6 + 1, value);
          XmlNameValuePair::getValue(v8 + 1, &v13);
          XmlNameValuePair::getValue(v10 + 1, &v12);
          v11[0] = value[0];
          v11[1] = v13;
          v11[2] = v12;
          (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *, RBX::Reflection::DescribedBase *, _WORD *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 5))(
            this->getset.__ptr_.__value_,
            instance,
            v11);
        }
      }
    }
  }
}


// Address: 0x1d2e010 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D12Vector3int16EE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbx
  XmlElement *v5; // r14
  _QWORD *p_first; // rax
  const XmlTag *v7; // rbx
  XmlElement *v8; // rbp
  const XmlTag *v9; // rbx
  XmlElement *v10; // r15
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r12
  int v13; // r13d

  v4 = tag_X;
  v5 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = tag_Y;
  v8 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v5->next = v8;
  element->last = v8;
  v9 = tag_Z;
  v10 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v10->next = 0;
  v10->last = 0;
  v10->tag = v9;
  *(_DWORD *)v10->gap8 = 0;
  v10->attributes = 0;
  v8->next = v10;
  element->last = v10;
  v11 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 4))(
          this->getset.__ptr_.__value_,
          instance);
  LODWORD(v9) = v11;
  v12 = HIDWORD(v11);
  v13 = (__int16)v11;
  XmlNameValuePair::clearValue(&v5->XmlNameValuePair);
  v5->intValue = v13;
  *(_DWORD *)v5->gap8 = 5;
  XmlNameValuePair::clearValue(&v8->XmlNameValuePair);
  v8->intValue = (int)v9 >> 16;
  *(_DWORD *)v8->gap8 = 5;
  XmlNameValuePair::clearValue(&v10->XmlNameValuePair);
  v10->intValue = (__int16)v12;
  *(_DWORD *)v10->gap8 = 5;
}


// Address: 0x1d2e190 | Name: _ZN3RBX10Reflection7Variant7convertINS_3Lua13EventInstanceEEERT_v
RBX::Lua::EventInstance *__fastcall RBX::Reflection::Variant::convert<RBX::Lua::EventInstance>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Lua::EventInstance>(this);
}


// Address: 0x1d2e1a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_3Lua13EventInstanceEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Lua::EventInstance>()
{
  if ( !(_BYTE)byte_2AAC218 && __cxa_guard_acquire(&byte_2AAC218) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC1E0,
      "EventInstance",
      RBX::Reflection::ReflectionType::ReflectionType_EventInstance,
      0,
      0,
      0);
    stru_2AAC1E0._vptr$Descriptor = (int (**)(void))&off_2998618;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC1E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC218);
  }
  return &stru_2AAC1E0;
}


// Address: 0x1d2e240 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_3Lua13EventInstanceEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 64;
}


// Address: 0x1d2e250 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_3Lua13EventInstanceEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance> *this)
{
  return 0;
}


// Address: 0x1d2e280 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_3Lua13EventInstanceEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  return 0;
}


// Address: 0x1d2e290 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_3Lua13EventInstanceEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  ;
}


// Address: 0x1d2e2a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_3Lua13EventInstanceEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Lua::EventInstance> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  ;
}


// Address: 0x1d2e2b0 | Name: _ZN3RBX10Reflection7Variant7convertINS_18PhysicalPropertiesEEERT_v
RBX::PhysicalProperties *__fastcall RBX::Reflection::Variant::convert<RBX::PhysicalProperties>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::PhysicalProperties>(this);
}


// Address: 0x1d2e2c0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_18PhysicalPropertiesEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>()
{
  if ( !(_BYTE)byte_2AAC258 && __cxa_guard_acquire(&byte_2AAC258) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC220,
      "PhysicalProperties",
      RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties,
      0,
      0,
      0);
    stru_2AAC220._vptr$Descriptor = (int (**)(void))&off_2998658;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC220, &dso_handle);
    __cxa_guard_release(&byte_2AAC258);
  }
  return &stru_2AAC220;
}


// Address: 0x1d2e360 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 24;
}


// Address: 0x1d2e370 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this)
{
  return 1;
}


// Address: 0x1d2e380 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::getStringValue(
        __int64 a1,
        __int64 a2)
{
  int v3; // [rsp+0h] [rbp-28h] BYREF
  char v4; // [rsp+8h] [rbp-20h]
  int v5; // [rsp+10h] [rbp-18h]
  void *v6; // [rsp+18h] [rbp-10h]

  (*(void (__fastcall **)(int *))(**(_QWORD **)(a2 + 80) + 32LL))(&v3);
  RBX::StringConverter<RBX::PhysicalProperties>::convertToString(a1, v3, v4, v5, v6);
  return a1;
}


// Address: 0x1d2e3b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  return 0;
}


// Address: 0x1d2e3c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  RBX::Reflection::DescribedBase *v5; // r14
  const XmlElement *FirstChildByTag; // rax
  const XmlElement *v7; // r15
  const XmlElement *v8; // r14
  const XmlElement *v9; // rbp
  const XmlElement *v10; // r13
  const XmlElement *v11; // r12
  float v12; // xmm0_4
  RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *v13; // rdi
  float v14; // xmm0_4
  const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *v15; // rbx
  float v16; // xmm0_4
  float v17; // xmm5_4
  float v18; // xmm0_4
  bool value; // [rsp+7h] [rbp-61h] BYREF
  float v20; // [rsp+8h] [rbp-60h] BYREF
  __int128 v21; // [rsp+Ch] [rbp-5Ch]
  float v22; // [rsp+1Ch] [rbp-4Ch]
  RBX::Reflection::DescribedBase *v23; // [rsp+20h] [rbp-48h]
  float v24; // [rsp+28h] [rbp-40h]
  float v25; // [rsp+2Ch] [rbp-3Ch]
  const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *v26; // [rsp+30h] [rbp-38h]

  v5 = instance;
  if ( !XmlElement::isXsiNil(element) )
  {
    value = 0;
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_customPhysProp);
    if ( !FirstChildByTag || (XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, &value), !value) )
    {
      LOBYTE(v20) = 0;
      v21 = 0;
      v22 = 0.0;
      v13 = this->getset.__ptr_.__value_;
LABEL_20:
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *, RBX::Reflection::DescribedBase *, float *))v13->_vptr$GetSet
       + 5))(
        v13,
        v5,
        &v20);
      return;
    }
    v26 = this;
    v23 = instance;
    v7 = XmlElement::findFirstChildByTag(element, tag_customDensity);
    v8 = XmlElement::findFirstChildByTag(element, tag_customFriction);
    v9 = XmlElement::findFirstChildByTag(element, tag_customElasticity);
    v10 = XmlElement::findFirstChildByTag(element, tag_customFrictionWeight);
    v11 = XmlElement::findFirstChildByTag(element, tag_customElasticityWeight);
    if ( v7 )
    {
      XmlNameValuePair::getValue(&v7->XmlNameValuePair, &v20);
      v12 = v20;
    }
    else
    {
      v20 = 1.0;
      v12 = 1.0;
    }
    v25 = v12;
    if ( v8 )
    {
      XmlNameValuePair::getValue(&v8->XmlNameValuePair, &v20);
      v14 = v20;
    }
    else
    {
      v20 = 0.0;
      v14 = 0.0;
    }
    v24 = v14;
    v5 = v23;
    v15 = v26;
    if ( v9 )
    {
      XmlNameValuePair::getValue(&v9->XmlNameValuePair, &v20);
      v16 = v20;
    }
    else
    {
      v20 = 0.0;
      v16 = 0.0;
    }
    *(float *)&v23 = v16;
    if ( v10 )
    {
      XmlNameValuePair::getValue(&v10->XmlNameValuePair, &v20);
      v17 = v20;
      if ( v11 )
      {
LABEL_16:
        *(float *)&v26 = v17;
        XmlNameValuePair::getValue(&v11->XmlNameValuePair, &v20);
        v17 = *(float *)&v26;
        v18 = v20;
LABEL_19:
        LOBYTE(v20) = 1;
        *(_QWORD *)&v21 = __PAIR64__(
                            COERCE_UNSIGNED_INT(fminf(1.0, fmaxf(0.0, *(float *)&v23))),
                            COERCE_UNSIGNED_INT(fminf(100.0, fmaxf(0.0099999998, v25))));
        *((_QWORD *)&v21 + 1) = __PAIR64__(
                                  COERCE_UNSIGNED_INT(fminf(100.0, fmaxf(0.0, v17))),
                                  COERCE_UNSIGNED_INT(fminf(2.0, fmaxf(0.0, v24))));
        v22 = fminf(100.0, fmaxf(0.0, v18));
        v13 = v15->getset.__ptr_.__value_;
        goto LABEL_20;
      }
    }
    else
    {
      v20 = 1.0;
      v17 = 1.0;
      if ( v11 )
        goto LABEL_16;
    }
    v20 = 1.0;
    v18 = 1.0;
    goto LABEL_19;
  }
}


// Address: 0x1d2e660 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_18PhysicalPropertiesEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  bool v4; // r15
  const XmlTag *v5; // rbp
  XmlElement *v6; // rbx
  _QWORD *p_first; // rbp
  _QWORD *p_next; // rax
  const XmlTag *v9; // rbx
  XmlElement *v10; // r12
  const XmlTag *v11; // rbp
  XmlElement *v12; // rbx
  const XmlTag *v13; // r15
  XmlElement *v14; // rbp
  const XmlTag *v15; // r15
  XmlElement *v16; // r13
  XmlElement *v17; // r15
  int v18; // r14d
  int v19; // r14d
  char v20[4]; // [rsp+0h] [rbp-78h] BYREF
  int v21; // [rsp+4h] [rbp-74h]
  int v22; // [rsp+8h] [rbp-70h]
  int v23; // [rsp+Ch] [rbp-6Ch]
  int v24; // [rsp+10h] [rbp-68h]
  int v25; // [rsp+14h] [rbp-64h]
  const XmlTag *v26; // [rsp+18h] [rbp-60h]
  XmlNameValuePair *v27; // [rsp+20h] [rbp-58h]
  XmlNameValuePair *v28; // [rsp+28h] [rbp-50h]
  XmlNameValuePair *v29; // [rsp+30h] [rbp-48h]
  XmlNameValuePair *v30; // [rsp+38h] [rbp-40h]
  XmlNameValuePair *v31; // [rsp+40h] [rbp-38h]

  (*((void (__fastcall **)(char *, RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v20,
    this->getset.__ptr_.__value_,
    instance);
  v4 = v20[0];
  v5 = tag_customPhysProp;
  v6 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v6->next = 0;
  v6->last = 0;
  v6->tag = v5;
  *(_DWORD *)v6->gap8 = 0;
  v6->attributes = 0;
  p_first = &element->first;
  p_next = &element->last->RBX::Parent<XmlElement>::next;
  if ( !p_next )
    p_next = &element->first;
  *p_next = v6;
  element->last = v6;
  XmlNameValuePair::clearValue(&v6->XmlNameValuePair);
  v6->boolValue = v4;
  *(_DWORD *)v6->gap8 = 4;
  if ( v4 )
  {
    v9 = tag_customDensity;
    v10 = (XmlElement *)operator new(0x40u);
    v31 = &v10->XmlNameValuePair;
    *(_OWORD *)&v10->next = 0;
    v10->last = 0;
    v10->tag = v9;
    *(_DWORD *)v10->gap8 = 0;
    v10->attributes = 0;
    if ( element->last )
      p_first = &element->last->RBX::Parent<XmlElement>::next;
    *p_first = v10;
    element->last = v10;
    v11 = tag_customFriction;
    v12 = (XmlElement *)operator new(0x40u);
    v30 = &v12->XmlNameValuePair;
    *(_OWORD *)&v12->next = 0;
    v12->last = 0;
    v12->tag = v11;
    *(_DWORD *)v12->gap8 = 0;
    v12->attributes = 0;
    v10->next = v12;
    element->last = v12;
    v13 = tag_customElasticity;
    v14 = (XmlElement *)operator new(0x40u);
    v29 = &v14->XmlNameValuePair;
    *(_OWORD *)&v14->next = 0;
    v14->last = 0;
    v14->tag = v13;
    *(_DWORD *)v14->gap8 = 0;
    v14->attributes = 0;
    v12->next = v14;
    element->last = v14;
    v15 = tag_customFrictionWeight;
    v16 = (XmlElement *)operator new(0x40u);
    v28 = &v16->XmlNameValuePair;
    *(_OWORD *)&v16->next = 0;
    v16->last = 0;
    v16->tag = v15;
    *(_DWORD *)v16->gap8 = 0;
    v16->attributes = 0;
    v14->next = v16;
    element->last = v16;
    v26 = tag_customElasticityWeight;
    v17 = (XmlElement *)operator new(0x40u);
    v27 = &v17->XmlNameValuePair;
    *(_OWORD *)&v17->next = 0;
    v17->last = 0;
    v17->tag = v26;
    *(_DWORD *)v17->gap8 = 0;
    v17->attributes = 0;
    v16->next = v17;
    element->last = v17;
    v18 = v21;
    XmlNameValuePair::clearValue(v31);
    v10->intValue = v18;
    *(_DWORD *)v10->gap8 = 7;
    v19 = v23;
    XmlNameValuePair::clearValue(v30);
    v12->intValue = v19;
    *(_DWORD *)v12->gap8 = 7;
    LODWORD(v12) = v22;
    XmlNameValuePair::clearValue(v29);
    v14->intValue = (int)v12;
    *(_DWORD *)v14->gap8 = 7;
    LODWORD(v12) = v24;
    XmlNameValuePair::clearValue(v28);
    v16->intValue = (int)v12;
    *(_DWORD *)v16->gap8 = 7;
    LODWORD(v12) = v25;
    XmlNameValuePair::clearValue(v27);
    v17->intValue = (int)v12;
    *(_DWORD *)v17->gap8 = 7;
  }
}


// Address: 0x1d2e900 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D6Rect2DEEERT_v
G3D::Rect2D *__fastcall RBX::Reflection::Variant::convert<G3D::Rect2D>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::Rect2D>(this);
}


// Address: 0x1d2e910 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D6Rect2DEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::Rect2D>()
{
  if ( !(_BYTE)byte_2AAC298 && __cxa_guard_acquire(&byte_2AAC298) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC260,
      "Rect2D",
      RBX::Reflection::ReflectionType::ReflectionType_Rect2d,
      0,
      0,
      0);
    stru_2AAC260._vptr$Descriptor = (int (**)(void))&off_2998698;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC260, &dso_handle);
    __cxa_guard_release(&byte_2AAC298);
  }
  return &stru_2AAC260;
}


// Address: 0x1d2e9b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 16;
}


// Address: 0x1d2e9c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this)
{
  return 1;
}


// Address: 0x1d2ea00 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  return 0;
}


// Address: 0x1d2ea10 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // rbp
  const XmlElement *v6; // rax
  const XmlElement *v7; // rbx
  const XmlTag *v8; // r12
  const XmlElement *v9; // r14
  const XmlTag *v10; // r13
  const XmlElement *v11; // rax
  const XmlNameValuePair *v12; // rbp
  const XmlElement *v13; // rbp
  const XmlElement *v14; // rax
  const XmlNameValuePair *v15; // rbx
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  __m128 v18; // xmm4
  __m128 v19; // xmm5
  __int64 v20; // [rsp+0h] [rbp-58h] BYREF
  __int64 value; // [rsp+8h] [rbp-50h] BYREF
  RBX::Reflection::DescribedBase *v22; // [rsp+10h] [rbp-48h]
  __m128 v23[4]; // [rsp+18h] [rbp-40h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_Min);
    v6 = XmlElement::findFirstChildByTag(element, tag_Max);
    if ( FirstChildByTag )
    {
      v7 = v6;
      if ( v6 )
      {
        v22 = instance;
        value = 0;
        v20 = 0;
        v8 = tag_X;
        v9 = XmlElement::findFirstChildByTag(FirstChildByTag, tag_X);
        v10 = tag_Y;
        v11 = XmlElement::findFirstChildByTag(FirstChildByTag, tag_Y);
        if ( v9 )
        {
          v12 = (const XmlNameValuePair *)v11;
          if ( v11 )
          {
            XmlNameValuePair::getValue(&v9->XmlNameValuePair, (float *)&value);
            XmlNameValuePair::getValue(v12 + 1, (float *)&value + 1);
            v13 = XmlElement::findFirstChildByTag(v7, v8);
            v14 = XmlElement::findFirstChildByTag(v7, v10);
            if ( v13 )
            {
              v15 = (const XmlNameValuePair *)v14;
              if ( v14 )
              {
                XmlNameValuePair::getValue(&v13->XmlNameValuePair, (float *)&v20);
                XmlNameValuePair::getValue(v15 + 1, (float *)&v20 + 1);
                v16 = (__m128)(unsigned int)value;
                v17 = (__m128)HIDWORD(value);
                v18 = (__m128)(unsigned int)value;
                v18.m128_f32[0] = fminf(*(float *)&value, *(float *)&v20);
                v19 = (__m128)HIDWORD(value);
                v19.m128_f32[0] = fminf(*((float *)&value + 1), *((float *)&v20 + 1));
                v16.m128_f32[0] = fmaxf(*(float *)&value, *(float *)&v20);
                v17.m128_f32[0] = fmaxf(*((float *)&value + 1), *((float *)&v20 + 1));
                v23[0] = _mm_movelh_ps(_mm_unpacklo_ps(v18, v19), _mm_unpacklo_ps(v16, v17));
                (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *, RBX::Reflection::DescribedBase *, __m128 *))this->getset.__ptr_.__value_->_vptr$GetSet
                 + 5))(
                  this->getset.__ptr_.__value_,
                  v22,
                  v23);
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1d2eba0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Rect2DEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  __m128 v3; // xmm1
  const XmlTag *v5; // rbp
  XmlElement *v6; // r13
  _QWORD *p_first; // rax
  const XmlTag *v8; // rbp
  XmlElement *v9; // r14
  __m128 v10; // xmm0
  const XmlTag *v11; // rbp
  XmlNameValuePair *v12; // rbx
  _QWORD *p_next; // rcx
  const XmlTag *v14; // r15
  const XmlNameValuePair *v15; // rbp
  XmlNameValuePair *v16; // rbx
  _QWORD *v17; // rcx
  const XmlNameValuePair *v18; // rbp
  const XmlTag *v19; // [rsp+28h] [rbp-40h]
  const XmlTag *v20; // [rsp+30h] [rbp-38h]

  v5 = tag_Min;
  v6 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v6->next = 0;
  v6->last = 0;
  v6->tag = v5;
  *(_DWORD *)v6->gap8 = 0;
  v6->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v6;
  element->last = v6;
  v8 = tag_Max;
  v9 = (XmlElement *)operator new(0x40u);
  v10 = 0;
  *(_OWORD *)&v9->next = 0;
  v9->last = 0;
  v9->tag = v8;
  *(_DWORD *)v9->gap8 = 0;
  v9->attributes = 0;
  v6->next = v9;
  element->last = v9;
  *(double *)v10.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                             + 4))(
                              this->getset.__ptr_.__value_,
                              instance);
  v11 = tag_X;
  v20 = tag_X;
  v12 = (XmlNameValuePair *)operator new(0x40u);
  *(_OWORD *)&v12->tag = 0;
  v12->int64Value = 0;
  v12[1].tag = v11;
  *(_DWORD *)v12[1].gap8 = 0;
  *(_OWORD *)&v12[2].tag = 0;
  p_next = &v6->first;
  if ( v6->last )
    p_next = &v6->last->RBX::Parent<XmlElement>::next;
  *p_next = v12;
  v6->last = (XmlElement *)v12;
  v14 = tag_Y;
  v19 = tag_Y;
  v15 = (const XmlNameValuePair *)operator new(0x40u);
  *(_OWORD *)&v15->tag = 0;
  v15->int64Value = 0;
  v15[1].tag = v14;
  *(_DWORD *)v15[1].gap8 = 0;
  *(_OWORD *)&v15[2].tag = 0;
  v12->tag = v15;
  v6->last = (XmlElement *)v15;
  XmlNameValuePair::clearValue(v12 + 1);
  v12[1].intValue = v10.m128_i32[0];
  *(_DWORD *)v12[1].gap8 = 7;
  XmlNameValuePair::clearValue(v15 + 1);
  v15[1].intValue = _mm_shuffle_ps(v10, v10, 229).m128_u32[0];
  *(_DWORD *)v15[1].gap8 = 7;
  v16 = (XmlNameValuePair *)operator new(0x40u);
  *(_OWORD *)&v16->tag = 0;
  v16->int64Value = 0;
  v16[1].tag = v20;
  *(_DWORD *)v16[1].gap8 = 0;
  *(_OWORD *)&v16[2].tag = 0;
  v17 = &v9->first;
  if ( v9->last )
    v17 = &v9->last->RBX::Parent<XmlElement>::next;
  *v17 = v16;
  v9->last = (XmlElement *)v16;
  v18 = (const XmlNameValuePair *)operator new(0x40u);
  *(_OWORD *)&v18->tag = 0;
  v18->int64Value = 0;
  v18[1].tag = v19;
  *(_DWORD *)v18[1].gap8 = 0;
  *(_OWORD *)&v18[2].tag = 0;
  v16->tag = v18;
  v9->last = (XmlElement *)v18;
  XmlNameValuePair::clearValue(v16 + 1);
  v16[1].intValue = v3.m128_i32[0];
  *(_DWORD *)v16[1].gap8 = 7;
  XmlNameValuePair::clearValue(v18 + 1);
  v18[1].intValue = _mm_shuffle_ps(v3, v3, 229).m128_u32[0];
  *(_DWORD *)v18[1].gap8 = 7;
}


// Address: 0x1d2ee00 | Name: _ZN3RBX10Reflection7Variant7convertINS_4UDimEEERT_v
RBX::UDim *__fastcall RBX::Reflection::Variant::convert<RBX::UDim>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UDim>(this);
}


// Address: 0x1d2ee10 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_4UDimEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UDim>()
{
  if ( !(_BYTE)byte_2AAC2D8 && __cxa_guard_acquire(&byte_2AAC2D8) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC2A0, "UDim", RBX::Reflection::ReflectionType::ReflectionType_UDim, 0, 0, 0);
    stru_2AAC2A0._vptr$Descriptor = (int (**)(void))&off_29986D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC2D8);
  }
  return &stru_2AAC2A0;
}


// Address: 0x1d2eeb0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 8;
}


// Address: 0x1d2eec0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this)
{
  return 1;
}


// Address: 0x1d2eed0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  int v8[2]; // [rsp+8h] [rbp-10h] BYREF

  *(_QWORD *)v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<RBX::UDim>::convertToString(a1, (int)v8, v3, v4, v5, v6);
  return a1;
}


// Address: 0x1d2ef00 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  return 0;
}


// Address: 0x1d2ef10 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // r12
  const XmlElement *v6; // rax
  const XmlNameValuePair *v7; // rbx
  int v8; // [rsp+8h] [rbp-30h] BYREF
  float value; // [rsp+Ch] [rbp-2Ch] BYREF
  _DWORD v10[10]; // [rsp+10h] [rbp-28h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_S);
    v6 = XmlElement::findFirstChildByTag(element, tag_O);
    if ( FirstChildByTag )
    {
      v7 = (const XmlNameValuePair *)v6;
      if ( v6 )
      {
        XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, &value);
        XmlNameValuePair::getValue(v7 + 1, &v8);
        *(float *)v10 = value;
        v10[1] = v8;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          v10);
      }
    }
  }
}


// Address: 0x1d2efc0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4UDimEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbp
  XmlElement *v5; // rbx
  _QWORD *p_first; // rax
  const XmlTag *v7; // r15
  XmlElement *v8; // rbp
  unsigned __int64 v9; // rax
  int v10; // r12d
  unsigned __int64 v11; // r15

  v4 = tag_S;
  v5 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = tag_O;
  v8 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v5->next = v8;
  element->last = v8;
  v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  v10 = v9;
  v11 = HIDWORD(v9);
  XmlNameValuePair::clearValue(&v5->XmlNameValuePair);
  v5->intValue = v10;
  *(_DWORD *)v5->gap8 = 7;
  XmlNameValuePair::clearValue(&v8->XmlNameValuePair);
  v8->intValue = v11;
  *(_DWORD *)v8->gap8 = 5;
}


// Address: 0x1d2f0c0 | Name: _ZN3RBX10Reflection7Variant7convertINS_5UDim2EEERT_v
RBX::UDim2 *__fastcall RBX::Reflection::Variant::convert<RBX::UDim2>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UDim2>(this);
}


// Address: 0x1d2f0d0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5UDim2EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UDim2>()
{
  if ( !(_BYTE)byte_2AAC318 && __cxa_guard_acquire(&byte_2AAC318) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC2E0, "UDim2", RBX::Reflection::ReflectionType::ReflectionType_UDim2, 0, 0, 0);
    stru_2AAC2E0._vptr$Descriptor = (int (**)(void))&off_2998718;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC2E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC318);
  }
  return &stru_2AAC2E0;
}


// Address: 0x1d2f170 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 16;
}


// Address: 0x1d2f180 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this)
{
  return 1;
}


// Address: 0x1d2f190 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void *v3; // rdx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  int v8[2]; // [rsp+0h] [rbp-18h] BYREF
  void *v9; // [rsp+8h] [rbp-10h]

  *(_QWORD *)v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  v9 = v3;
  RBX::StringConverter<RBX::UDim2>::convertToString(a1, (int)v8, (int)v3, v4, v5, v6);
  return a1;
}


// Address: 0x1d2f1d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  return 0;
}


// Address: 0x1d2f1e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // rbx
  const XmlElement *v6; // r12
  const XmlElement *v7; // r13
  const XmlElement *v8; // rax
  const XmlNameValuePair *v9; // rbp
  int offsetY; // [rsp+8h] [rbp-50h] BYREF
  int offsetX; // [rsp+Ch] [rbp-4Ch] BYREF
  float scaleY; // [rsp+10h] [rbp-48h] BYREF
  float value; // [rsp+14h] [rbp-44h] BYREF
  RBX::UDim2 v14; // [rsp+18h] [rbp-40h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_XS);
    v6 = XmlElement::findFirstChildByTag(element, tag_XO);
    v7 = XmlElement::findFirstChildByTag(element, tag_YS);
    v8 = XmlElement::findFirstChildByTag(element, tag_YO);
    if ( FirstChildByTag )
    {
      if ( v6 && v7 )
      {
        v9 = (const XmlNameValuePair *)v8;
        if ( v8 )
        {
          XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, &value);
          XmlNameValuePair::getValue(&v6->XmlNameValuePair, &offsetX);
          XmlNameValuePair::getValue(&v7->XmlNameValuePair, &scaleY);
          XmlNameValuePair::getValue(v9 + 1, &offsetY);
          RBX::UDim2::UDim2(&v14, value, offsetX, scaleY, offsetY);
          (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *, RBX::Reflection::DescribedBase *, RBX::UDim2 *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 5))(
            this->getset.__ptr_.__value_,
            instance,
            &v14);
        }
      }
    }
  }
}


// Address: 0x1d2f300 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5UDim2EE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbp
  XmlElement *v5; // rbx
  _QWORD *p_first; // rax
  const XmlTag *v7; // r14
  XmlElement *v8; // rbp
  const XmlTag *v9; // r14
  XmlElement *v10; // r15
  const XmlTag *v11; // r13
  XmlElement *v12; // r14
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r13
  __int64 v15; // [rsp+8h] [rbp-60h]
  int v16; // [rsp+10h] [rbp-58h]

  v4 = tag_XS;
  v5 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = tag_XO;
  v8 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v5->next = v8;
  element->last = v8;
  v9 = tag_YS;
  v10 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v10->next = 0;
  v10->last = 0;
  v10->tag = v9;
  *(_DWORD *)v10->gap8 = 0;
  v10->attributes = 0;
  v8->next = v10;
  element->last = v10;
  v11 = tag_YO;
  v12 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v12->next = 0;
  v12->last = 0;
  v12->tag = v11;
  *(_DWORD *)v12->gap8 = 0;
  v12->attributes = 0;
  v10->next = v12;
  element->last = v12;
  v15 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 4))(
          this->getset.__ptr_.__value_,
          instance);
  v16 = v13;
  v14 = HIDWORD(v13);
  XmlNameValuePair::clearValue(&v5->XmlNameValuePair);
  v5->intValue = v15;
  *(_DWORD *)v5->gap8 = 7;
  XmlNameValuePair::clearValue(&v8->XmlNameValuePair);
  v8->intValue = HIDWORD(v15);
  *(_DWORD *)v8->gap8 = 5;
  XmlNameValuePair::clearValue(&v10->XmlNameValuePair);
  v10->intValue = v16;
  *(_DWORD *)v10->gap8 = 7;
  XmlNameValuePair::clearValue(&v12->XmlNameValuePair);
  v12->intValue = v14;
  *(_DWORD *)v12->gap8 = 5;
}


// Address: 0x1d2f4f0 | Name: _ZN3RBX10Reflection7Variant7convertINS_5FacesEEERT_v
RBX::Faces *__fastcall RBX::Reflection::Variant::convert<RBX::Faces>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Faces>(this);
}


// Address: 0x1d2f500 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5FacesEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Faces>()
{
  if ( !(_BYTE)byte_2AAC358 && __cxa_guard_acquire(&byte_2AAC358) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC320,
      (const char *)&stru_42B8FD.weak_this_.px + 7,
      RBX::Reflection::ReflectionType::ReflectionType_Faces,
      0,
      0,
      0);
    stru_2AAC320._vptr$Descriptor = (int (**)(void))&off_2998758;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC320, &dso_handle);
    __cxa_guard_release(&byte_2AAC358);
  }
  return &stru_2AAC320;
}


// Address: 0x1d2f5a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 4;
}


// Address: 0x1d2f5b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this)
{
  return 1;
}


// Address: 0x1d2f5c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void *v4; // [rsp+8h] [rbp-10h] BYREF

  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<RBX::Faces>::convertToString(a1, (int *)&v4);
  return a1;
}


// Address: 0x1d2f5f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  return 0;
}


// Address: 0x1d2f600 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // rax
  int value; // [rsp+4h] [rbp-24h] BYREF
  RBX::Faces v7; // [rsp+8h] [rbp-20h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_faces);
    if ( FirstChildByTag )
    {
      XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, &value);
      RBX::Faces::Faces(&v7, value);
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *, RBX::Reflection::DescribedBase *, RBX::Faces *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        &v7);
    }
  }
}


// Address: 0x1d2f680 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_5FacesEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Faces> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbp
  XmlElement *v5; // rbx
  _QWORD *p_first; // rax
  int v7; // ebp

  v4 = tag_faces;
  v5 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(&v5->XmlNameValuePair);
  v5->intValue = v7;
  *(_DWORD *)v5->gap8 = 5;
}


// Address: 0x1d2f720 | Name: _ZN3RBX10Reflection7Variant7convertINS_4AxesEEERT_v
RBX::Axes *__fastcall RBX::Reflection::Variant::convert<RBX::Axes>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Axes>(this);
}


// Address: 0x1d2f730 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_4AxesEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Axes>()
{
  if ( !(_BYTE)byte_2AAC398 && __cxa_guard_acquire(&byte_2AAC398) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC360, "Axes", RBX::Reflection::ReflectionType::ReflectionType_Axes, 0, 0, 0);
    stru_2AAC360._vptr$Descriptor = (int (**)(void))&off_2998798;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC360, &dso_handle);
    __cxa_guard_release(&byte_2AAC398);
  }
  return &stru_2AAC360;
}


// Address: 0x1d2f7d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 4;
}


// Address: 0x1d2f7e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this)
{
  return 1;
}


// Address: 0x1d2f7f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void *v4; // [rsp+8h] [rbp-10h] BYREF

  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  RBX::StringConverter<RBX::Axes>::convertToString(a1, (int *)&v4);
  return a1;
}


// Address: 0x1d2f820 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  bool v4; // bp
  RBX::Axes value; // [rsp+8h] [rbp-30h] BYREF

  v4 = 0;
  RBX::Axes::Axes(&value, 0);
  if ( RBX::StringConverter<RBX::Axes>::convertToValue(text, &value) )
  {
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *, RBX::Reflection::DescribedBase *, RBX::Axes *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      &value);
    return 1;
  }
  return v4;
}


// Address: 0x1d2f880 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // rax
  int value; // [rsp+4h] [rbp-24h] BYREF
  RBX::Axes v7; // [rsp+8h] [rbp-20h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_axes);
    if ( FirstChildByTag )
    {
      XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, &value);
      RBX::Axes::Axes(&v7, value);
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *, RBX::Reflection::DescribedBase *, RBX::Axes *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        &v7);
    }
  }
}


// Address: 0x1d2f900 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_4AxesEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Axes> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbp
  XmlElement *v5; // rbx
  _QWORD *p_first; // rax
  int v7; // ebp

  v4 = tag_axes;
  v5 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(&v5->XmlNameValuePair);
  v5->intValue = v7;
  *(_DWORD *)v5->gap8 = 5;
}


// Address: 0x1d2f9a0 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D6Color3EEERT_v
G3D::Color3 *__fastcall RBX::Reflection::Variant::convert<G3D::Color3>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::Color3>(this);
}


// Address: 0x1d2f9b0 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D11Color3uint8EEERT_v
G3D::Color3uint8 *__fastcall RBX::Reflection::Variant::convert<G3D::Color3uint8>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::Color3uint8>(this);
}


// Address: 0x1d2f9c0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D6Color3EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::Color3>()
{
  if ( !(_BYTE)byte_2AAC3D8 && __cxa_guard_acquire(&byte_2AAC3D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC3A0,
      "Color3",
      RBX::Reflection::ReflectionType::ReflectionType_Color3,
      0,
      0,
      0);
    stru_2AAC3A0._vptr$Descriptor = (int (**)(void))&off_29987D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC3D8);
  }
  return &stru_2AAC3A0;
}


// Address: 0x1d2fa60 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D11Color3uint8EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::Color3uint8>()
{
  if ( !(_BYTE)byte_2AAC418 && __cxa_guard_acquire(&byte_2AAC418) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC3E0,
      "Color3uint8",
      RBX::Reflection::ReflectionType::ReflectionType_Color3uint8,
      0,
      0,
      0);
    stru_2AAC3E0._vptr$Descriptor = (int (**)(void))&off_2998818;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC3E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC418);
  }
  return &stru_2AAC3E0;
}


// Address: 0x1d2fb00 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 12;
}


// Address: 0x1d2fb10 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 3;
}


// Address: 0x1d2fb20 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this)
{
  return 1;
}


// Address: 0x1d2fb30 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this)
{
  return 1;
}


// Address: 0x1d2fb40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128 a4,
        float a5)
{
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  char szText[8]; // [rsp+0h] [rbp-18h] BYREF
  float v11; // [rsp+8h] [rbp-10h]

  *(double *)a4.m128_u64 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(
                             *(_QWORD *)(a2 + 80),
                             a3);
  _mm_storel_ps((double *)szText, a4);
  v11 = a5;
  RBX::StringConverter<G3D::Color3>::convertToString(a1, (int)szText, v5, v6, v7, v8, szText[0]);
  return a1;
}


// Address: 0x1d2fb80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::getStringValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  char v9; // [rsp+0h] [rbp-18h]
  __int16 v10; // [rsp+8h] [rbp-10h] BYREF
  char v11; // [rsp+Ah] [rbp-Eh]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(*(_QWORD *)(a2 + 80), a3);
  v10 = v3;
  v11 = BYTE2(v3);
  RBX::StringConverter<G3D::Color3uint8>::convertToString(a1, (int)&v10, v4, v5, v6, v7, v9);
  return a1;
}


// Address: 0x1d2fbc0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  G3D::Color3 value; // [rsp+8h] [rbp-20h] BYREF

  *(_QWORD *)&value.r = 0;
  value.b = 0.0;
  if ( !RBX::StringConverter<G3D::Color3>::convertToValue(text, &value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *, RBX::Reflection::DescribedBase *, G3D::Color3 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &value);
  return 1;
}


// Address: 0x1d2fc10 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v3;
  LOWORD(v5[0]) = 0;
  BYTE2(v5[0]) = 0;
  if ( !RBX::StringConverter<G3D::Color3uint8>::convertToValue(text, (G3D::Color3uint8 *)v5) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *, RBX::Reflection::DescribedBase *, _QWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    v5);
  return 1;
}


// Address: 0x1d2fc60 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  __m128 v4; // xmm0
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *v6; // rdi
  int (**v7)(void); // rax
  const XmlElement *FirstChildByTag; // r12
  const XmlElement *v9; // r13
  const XmlElement *v10; // rax
  const XmlNameValuePair *v11; // rbx
  double v12; // [rsp+8h] [rbp-40h] BYREF
  float b; // [rsp+10h] [rbp-38h] BYREF
  unsigned int value[13]; // [rsp+14h] [rbp-34h] BYREF
  G3D::Color3 v15; // 0:kr00_12.12

  if ( !XmlElement::isXsiNil(element) )
  {
    if ( XmlNameValuePair::getValue(&element->XmlNameValuePair, value) )
    {
      v15 = G3D::Color3::fromARGB(value[0]);
      v4.m128_i32[0] = LODWORD(v15.r);
      v4.m128_i32[1] = LODWORD(v15.g);
      _mm_storel_ps(&v12, v4);
      b = v15.b;
      v6 = this->getset.__ptr_.__value_;
      v7 = v6->_vptr$GetSet;
LABEL_8:
      ((void (__fastcall *)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *, RBX::Reflection::DescribedBase *, double *))v7[5])(
        v6,
        instance,
        &v12);
      return;
    }
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_R);
    v9 = XmlElement::findFirstChildByTag(element, tag_G);
    v10 = XmlElement::findFirstChildByTag(element, tag_B);
    if ( FirstChildByTag )
    {
      if ( v9 )
      {
        v11 = (const XmlNameValuePair *)v10;
        if ( v10 )
        {
          v12 = 0.0;
          b = 0.0;
          XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, (float *)&v12);
          XmlNameValuePair::getValue(&v9->XmlNameValuePair, (float *)&v12 + 1);
          XmlNameValuePair::getValue(v11 + 1, &b);
          v6 = this->getset.__ptr_.__value_;
          v7 = v6->_vptr$GetSet;
          goto LABEL_8;
        }
      }
    }
  }
}


// Address: 0x1d2fd80 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *v5; // rdi
  int (**v6)(void); // rax
  unsigned __int8 *v7; // rdx
  const XmlElement *FirstChildByTag; // r12
  const XmlElement *v9; // r13
  const XmlElement *v10; // rax
  const XmlNameValuePair *v11; // rbx
  unsigned __int8 v12[2]; // [rsp+8h] [rbp-40h] BYREF
  unsigned __int8 v13[6]; // [rsp+Ah] [rbp-3Eh] BYREF
  __int16 v14; // [rsp+10h] [rbp-38h] BYREF
  char v15; // [rsp+12h] [rbp-36h]
  unsigned int value[13]; // [rsp+14h] [rbp-34h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    if ( XmlNameValuePair::getValue(&element->XmlNameValuePair, value) )
    {
      v15 = value[0];
      v14 = value[0] & 0xFF00 | ((value[0] & 0xFF0000) >> 16);
      v5 = this->getset.__ptr_.__value_;
      v6 = v5->_vptr$GetSet;
      v7 = (unsigned __int8 *)&v14;
LABEL_8:
      ((void (__fastcall *)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *, RBX::Reflection::DescribedBase *, unsigned __int8 *))v6[5])(
        v5,
        instance,
        v7);
      return;
    }
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_R);
    v9 = XmlElement::findFirstChildByTag(element, tag_G);
    v10 = XmlElement::findFirstChildByTag(element, tag_B);
    if ( FirstChildByTag )
    {
      if ( v9 )
      {
        v11 = (const XmlNameValuePair *)v10;
        if ( v10 )
        {
          *(_WORD *)v12 = 0;
          v13[0] = 0;
          XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, v12);
          XmlNameValuePair::getValue(&v9->XmlNameValuePair, &v12[1]);
          XmlNameValuePair::getValue(v11 + 1, v13);
          v5 = this->getset.__ptr_.__value_;
          v6 = v5->_vptr$GetSet;
          v7 = v12;
          goto LABEL_8;
        }
      }
    }
  }
}


// Address: 0x1d2feb0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D6Color3EE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  __m128 v3; // xmm0
  int v4; // xmm1_4
  const XmlTag *v6; // r15
  XmlElement *v7; // rbx
  _QWORD *p_next; // rax
  const XmlTag *v9; // r12
  XmlElement *v10; // rbx
  _QWORD *p_first; // rax
  const XmlTag *v12; // r12
  XmlElement *v13; // rbx
  _QWORD *v14; // rax

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  v6 = tag_R;
  v7 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v7->next = 0;
  v7->last = 0;
  v7->tag = v6;
  *(_DWORD *)v7->gap8 = 0;
  v7->attributes = 0;
  p_next = &element->last->RBX::Parent<XmlElement>::next;
  if ( !p_next )
    p_next = &element->first;
  *p_next = v7;
  element->last = v7;
  XmlNameValuePair::clearValue(&v7->XmlNameValuePair);
  v7->intValue = v3.m128_i32[0];
  *(_DWORD *)v7->gap8 = 7;
  v9 = tag_G;
  v10 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v10->next = 0;
  v10->last = 0;
  v10->tag = v9;
  *(_DWORD *)v10->gap8 = 0;
  v10->attributes = 0;
  p_first = &element->last->RBX::Parent<XmlElement>::next;
  if ( !p_first )
    p_first = &element->first;
  *p_first = v10;
  element->last = v10;
  XmlNameValuePair::clearValue(&v10->XmlNameValuePair);
  v10->intValue = _mm_shuffle_ps(v3, v3, 229).m128_u32[0];
  *(_DWORD *)v10->gap8 = 7;
  v12 = tag_B;
  v13 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v13->next = 0;
  v13->last = 0;
  v13->tag = v12;
  *(_DWORD *)v13->gap8 = 0;
  v13->attributes = 0;
  v14 = &element->last->RBX::Parent<XmlElement>::next;
  if ( !v14 )
    v14 = &element->first;
  *v14 = v13;
  element->last = v13;
  XmlNameValuePair::clearValue(&v13->XmlNameValuePair);
  v13->intValue = v4;
  *(_DWORD *)v13->gap8 = 7;
}


// Address: 0x1d30020 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D11Color3uint8EE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  int v4; // eax
  unsigned int v5; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  v5 = ((v4 & 0xFF0000u) >> 16) | (v4 << 16) | v4 & 0xFF00 | 0xFF000000;
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 6;
}


// Address: 0x1d30070 | Name: _ZN3RBX10Reflection7Variant7convertINS_6RbxRayEEERT_v
RBX::RbxRay *__fastcall RBX::Reflection::Variant::convert<RBX::RbxRay>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::RbxRay>(this);
}


// Address: 0x1d30080 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6RbxRayEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::RbxRay>()
{
  if ( !(_BYTE)byte_2AAC458 && __cxa_guard_acquire(&byte_2AAC458) )
  {
    RBX::Reflection::Type::Type(&stru_2AAC420, "Ray", RBX::Reflection::ReflectionType::ReflectionType_Ray, 0, 0, 0);
    stru_2AAC420._vptr$Descriptor = (int (**)(void))&off_2998858;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC420, &dso_handle);
    __cxa_guard_release(&byte_2AAC458);
  }
  return &stru_2AAC420;
}


// Address: 0x1d30120 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 24;
}


// Address: 0x1d30130 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this)
{
  return 1;
}


// Address: 0x1d30170 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  RBX::RbxRay v4; // [rsp+0h] [rbp-28h] BYREF

  memset(&v4, 0, sizeof(v4));
  if ( !RBX::StringConverter<RBX::RbxRay>::convertToValue(text, &v4) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *, RBX::Reflection::DescribedBase *, RBX::RbxRay *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v4);
  return 1;
}


// Address: 0x1d301c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // r13
  const XmlElement *v6; // rax
  const XmlElement_0 *v7; // r12
  __int128 output; // [rsp+0h] [rbp-48h] BYREF
  __int64 v9; // [rsp+10h] [rbp-38h]

  if ( !XmlElement::isXsiNil(element) )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_Origin);
    v6 = XmlElement::findFirstChildByTag(element, tag_Direction);
    if ( FirstChildByTag )
    {
      v7 = v6;
      if ( v6 )
      {
        output = 0;
        v9 = 0;
        if ( RBX::Reflection::ReadValue((RBX::Vector3 *)&output, FirstChildByTag)
          && RBX::Reflection::ReadValue((RBX::Vector3 *)&output + 1, v7) )
        {
          (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 5))(
            this->getset.__ptr_.__value_,
            instance,
            &output);
        }
      }
    }
  }
}


// Address: 0x1d30270 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_6RbxRayEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  const XmlTag *v4; // rbx
  XmlElement_0 *v5; // r13
  _QWORD *p_first; // rax
  const XmlTag *v7; // rbp
  XmlElement_0 *v8; // rbx
  RBX::Vector3 v9; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3 v; // [rsp+Ch] [rbp-3Ch] BYREF

  v4 = tag_Origin;
  v5 = (XmlElement_0 *)operator new(0x40u);
  *(_OWORD *)&v5->next = 0;
  v5->last = 0;
  v5->tag = v4;
  *(_DWORD *)v5->gap8 = 0;
  v5->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v5;
  element->last = v5;
  v7 = tag_Direction;
  v8 = (XmlElement_0 *)operator new(0x40u);
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v7;
  *(_DWORD *)v8->gap8 = 0;
  v8->attributes = 0;
  v5->next = v8;
  element->last = v8;
  (*((void (__fastcall **)(RBX::Vector3 *, RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v9,
    this->getset.__ptr_.__value_,
    instance);
  RBX::Reflection::WriteValue(v5, &v9);
  RBX::Reflection::WriteValue(v8, &v);
}


// Address: 0x1d30350 | Name: _ZN3RBX10Reflection7Variant7convertINS_10BrickColorEEERT_v
RBX::BrickColor *__fastcall RBX::Reflection::Variant::convert<RBX::BrickColor>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::BrickColor>(this);
}


// Address: 0x1d30360 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10BrickColorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::BrickColor>()
{
  if ( !(_BYTE)byte_2AAC498 && __cxa_guard_acquire(&byte_2AAC498) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC460,
      "BrickColor",
      "int",
      RBX::Reflection::ReflectionType::ReflectionType_BrickColor,
      0,
      0,
      0);
    stru_2AAC460._vptr$Descriptor = (int (**)(void))&off_2998898;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC460, &dso_handle);
    __cxa_guard_release(&byte_2AAC498);
  }
  return &stru_2AAC460;
}


// Address: 0x1d30410 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 4;
}


// Address: 0x1d30420 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this)
{
  return 0;
}


// Address: 0x1d30430 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::getStringValue(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}


// Address: 0x1d30450 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  (*((void (__fastcall **)(const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *, RBX::Reflection::DescribedBase *, const std::string *))this->_vptr$Descriptor
   + 12))(
    this,
    instance,
    text);
  return 0;
}


// Address: 0x1d30460 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  int value; // [rsp+4h] [rbp-24h] BYREF
  RBX::BrickColor v6; // [rsp+8h] [rbp-20h] BYREF

  if ( !XmlElement::isXsiNil(element) && XmlNameValuePair::getValue(&element->XmlNameValuePair, &value) )
  {
    RBX::BrickColor::BrickColor(&v6, value);
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *, RBX::Reflection::DescribedBase *, RBX::BrickColor *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      &v6);
  }
}


// Address: 0x1d304c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10BrickColorEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1d304f0 | Name: _ZN3RBX10Reflection7Variant7convertINS_13SystemAddressEEERT_v
RBX::SystemAddress *__fastcall RBX::Reflection::Variant::convert<RBX::SystemAddress>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::SystemAddress>(this);
}


// Address: 0x1d30500 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13SystemAddressEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::SystemAddress>()
{
  if ( !(_BYTE)byte_2AAC4D8 && __cxa_guard_acquire(&byte_2AAC4D8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC4A0,
      "SystemAddress",
      RBX::Reflection::ReflectionType::ReflectionType_SystemAddress,
      0,
      0,
      0);
    stru_2AAC4A0._vptr$Descriptor = (int (**)(void))&off_29988D8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4A0, &dso_handle);
    __cxa_guard_release(&byte_2AAC4D8);
  }
  return &stru_2AAC4A0;
}


// Address: 0x1d305a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 8;
}


// Address: 0x1d305b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this)
{
  return 0;
}


// Address: 0x1d305c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::getStringValue(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}


// Address: 0x1d305e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  (*((void (__fastcall **)(const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *, RBX::Reflection::DescribedBase *, const std::string *))this->_vptr$Descriptor
   + 12))(
    this,
    instance,
    text);
  return 0;
}


// Address: 0x1d305f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  ;
}


// Address: 0x1d30600 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_13SystemAddressEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  ;
}


// Address: 0x1d30610 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v5 = 0;
    ptr = 0;
    if ( XmlNameValuePair::getValue(&element->XmlNameValuePair, (RBX::ContentId *)&v5) )
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        &v5);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1d306a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  XmlNameValuePair *v4; // rbx
  void *v5; // rbx
  _BYTE v6[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = &element->XmlNameValuePair;
  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v6,
    this->getset.__ptr_.__value_,
    instance);
  XmlNameValuePair::clearValue(v4);
  v5 = operator new(0x18u);
  std::string::basic_string(v5, v6);
  element->int64Value = (int64_t)v5;
  *(_DWORD *)element->gap8 = 3;
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1d30740 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  unsigned __int64 v2; // rbx
  int v3; // ebx
  _BYTE v5[8]; // [rsp+8h] [rbp-20h] BYREF
  int v6; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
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


// Address: 0x1d30790 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this)
{
  return 1;
}


// Address: 0x1d307a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::getStringValue(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  (*(void (__fastcall **)(_BYTE *))(**(_QWORD **)(a2 + 80) + 32LL))(v3);
  RBX::StringConverter<RBX::ContentId>::convertToString(a1, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d30800 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9ContentIdEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  bool v3; // bl
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  if ( !RBX::StringConverter<RBX::ContentId>::convertToValue(text, (RBX::ContentId *)&v5) )
  {
    v3 = 0;
    if ( (v5 & 1) == 0 )
      return v3;
    goto LABEL_3;
  }
  v3 = 1;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v5);
  if ( (v5 & 1) != 0 )
LABEL_3:
    operator delete(ptr);
  return v3;
}


// Address: 0x1d30880 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12BinaryStringEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::BinaryString>()
{
  if ( !(_BYTE)byte_2AAC518 && __cxa_guard_acquire(&byte_2AAC518) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC4E0,
      "BinaryString",
      RBX::Reflection::ReflectionType::ReflectionType_BinaryString,
      0,
      0,
      0);
    stru_2AAC4E0._vptr$Descriptor = (int (**)(void))&off_2998918;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4E0, &dso_handle);
    __cxa_guard_release(&byte_2AAC518);
  }
  return &stru_2AAC4E0;
}


// Address: 0x1d30920 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const RBX::Name *tag; // rbp
  char *v8; // rsi
  unsigned __int64 i; // rdx
  const std::string *Contents; // rax
  void *v11; // rdi
  const char *v12; // rsi
  base64<char,std::char_traits<char> > v13; // [rsp+8h] [rbp-1C0h] BYREF
  std::__wrap_iter<char *> _First[2]; // [rsp+10h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+20h] [rbp-1A8h]
  RBX::SharedString v16[2]; // [rsp+30h] [rbp-198h] BYREF
  void *v17; // [rsp+40h] [rbp-188h]
  int _St; // [rsp+4Ch] [rbp-17Ch] BYREF
  __int128 v19; // [rsp+50h] [rbp-178h] BYREF
  void *v20; // [rsp+60h] [rbp-168h]
  __int128 v21; // [rsp+70h] [rbp-158h] BYREF
  void *v22; // [rsp+80h] [rbp-148h]
  __int128 v23; // [rsp+90h] [rbp-138h] BYREF
  void *v24; // [rsp+A0h] [rbp-128h]
  std::ostreambuf_iterator<char> _To; // [rsp+B8h] [rbp-110h]
  __int128 v26; // [rsp+D8h] [rbp-F0h]
  void *v27[2]; // [rsp+E8h] [rbp-E0h]
  int v28; // [rsp+F8h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+100h] [rbp-C8h] BYREF
  int v30; // [rsp+190h] [rbp-38h]

  tag = (const RBX::Name *)element->tag;
  if ( !(_BYTE)byte_2AAC558 && __cxa_guard_acquire(&byte_2AAC558) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC520,
      "SharedString",
      RBX::Reflection::ReflectionType::ReflectionType_SharedString,
      0,
      0,
      0);
    stru_2AAC520._vptr$Descriptor = (int (**)(void))&off_2998958;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC520, &dso_handle);
    __cxa_guard_release(&byte_2AAC558);
  }
  if ( tag == stru_2AAC520.name )
  {
    v23 = 0;
    v24 = 0;
    RBX::SharedString::SharedString(v16);
    if ( !XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)&v23)
      || !(*((unsigned __int8 (__fastcall **)(RBX::IReferenceBinder *, __int128 *, RBX::SharedString *))binder->_vptr$IReferenceBinder
           + 4))(
            binder,
            &v23,
            v16) )
    {
      if ( (v23 & 1) != 0 )
        v12 = (const char *)v24;
      else
        v12 = (char *)&v23 + 1;
      RBX::throw_runtime_error("Could not get referenced shared string for md5 '%s'", v12);
    }
    Contents = RBX::SharedString::getContents(v16);
    std::string::basic_string(&v19, Contents);
    ptr = v20;
    *(_OWORD *)&_First[0].__i = v19;
    v19 = 0;
    v20 = 0;
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, RBX::Reflection::DescribedBase *, std::__wrap_iter<char *> *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      _First);
    if ( ((__int64)_First[0].__i & 1) != 0 )
      operator delete(ptr);
    if ( (v19 & 1) != 0 )
      operator delete(v20);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v16[0].flyweight.h);
    if ( (v23 & 1) != 0 )
    {
      v11 = v24;
LABEL_23:
      operator delete(v11);
    }
  }
  else if ( !XmlElement::isXsiNil(element) )
  {
    *(_OWORD *)&_First[0].__i = 0;
    ptr = 0;
    if ( XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)_First) )
    {
      *(_QWORD *)&v23 = &off_2876B38;
      v29[0] = &off_2876B60;
      std::ios_base::init((std::ios_base *)v29, (char *)&v23 + 8);
      v29[17] = 0;
      v30 = -1;
      *(_QWORD *)&v23 = &off_2876AC8;
      v29[0] = off_2876AF0;
      std::streambuf::basic_streambuf((char *)&v23 + 8);
      *((_QWORD *)&v23 + 1) = &off_28753A8;
      *(_OWORD *)v27 = 0;
      v26 = 0;
      v28 = 16;
      _St = 0;
      if ( ((__int64)_First[0].__i & 1) != 0 )
      {
        v8 = (char *)ptr;
        i = (unsigned __int64)_First[1].__i;
      }
      else
      {
        i = (unsigned __int64)LOBYTE(_First[0].__i) >> 1;
        v8 = (char *)&_First[0].__i + 1;
      }
      base64<char,std::char_traits<char>>::get<std::__wrap_iter<char *>,std::ostreambuf_iterator<char>,int>(
        &v13,
        (std::__wrap_iter<char *>)v8,
        (std::__wrap_iter<char *>)&v8[i],
        *(std::ostreambuf_iterator<char> *)((char *)&_To + *(_QWORD *)(v23 - 24)),
        &_St);
      std::stringbuf::str((__int64)&v21, (__int64)&v23 + 8);
      v17 = v22;
      *(_OWORD *)&v16[0].flyweight.h.h = v21;
      v21 = 0;
      v22 = 0;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, RBX::Reflection::DescribedBase *, RBX::SharedString *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        v16);
      if ( ((__int64)v16[0].flyweight.h.h & 1) != 0 )
        operator delete(v17);
      *(_QWORD *)&v23 = &off_2876AC8;
      v29[0] = off_2876AF0;
      *((_QWORD *)&v23 + 1) = &off_28753A8;
      if ( (v26 & 1) != 0 )
        operator delete(v27[0]);
      std::streambuf::~streambuf();
      std::ostream::~ostream(&v23, data);
      std::ios::~ios();
    }
    if ( ((__int64)_First[0].__i & 1) != 0 )
    {
      v11 = ptr;
      goto LABEL_23;
    }
  }
}


// Address: 0x1d30df0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  base64<char,std::char_traits<char> >::lf v4; // cl
  const char *p_input; // rdi
  size_t v6; // rsi
  void *v7; // rbx
  unsigned __int8 v8; // [rsp+8h] [rbp-60h] BYREF
  char input; // [rsp+9h] [rbp-5Fh] BYREF
  size_t v10; // [rsp+10h] [rbp-58h]
  void *ptr; // [rsp+18h] [rbp-50h]
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  void *v13; // [rsp+30h] [rbp-38h]
  _BYTE v14[16]; // [rsp+40h] [rbp-28h] BYREF
  void *v15; // [rsp+50h] [rbp-18h]

  (*((void (__fastcall **)(unsigned __int8 *, RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v8,
    this->getset.__ptr_.__value_,
    instance);
  v12 = 0;
  v13 = 0;
  if ( (v8 & 1) != 0 )
  {
    p_input = (const char *)ptr;
    v6 = v10;
  }
  else
  {
    v6 = (unsigned __int64)v8 >> 1;
    p_input = &input;
  }
  base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::lf>(
    p_input,
    v6,
    (std::string *)&v12,
    v4);
  std::string::basic_string(v14, &v12);
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  v7 = operator new(0x18u);
  std::string::basic_string(v7, v14);
  element->int64Value = (int64_t)v7;
  *(_DWORD *)element->gap8 = 2;
  if ( (v14[0] & 1) != 0 )
  {
    operator delete(v15);
    if ( (v12 & 1) == 0 )
    {
LABEL_6:
      if ( (v8 & 1) == 0 )
        return;
      goto LABEL_7;
    }
  }
  else if ( (v12 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v13);
  if ( (v8 & 1) == 0 )
    return;
LABEL_7:
  operator delete(ptr);
}


// Address: 0x1d30f40 | Name: _ZN3RBX10Reflection7Variant7convertINS_12BinaryStringEEERT_v
RBX::BinaryString *__fastcall RBX::Reflection::Variant::convert<RBX::BinaryString>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::BinaryString>(this);
}


// Address: 0x1d30f50 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  unsigned __int64 v2; // rbx
  int v3; // ebx
  _BYTE v5[8]; // [rsp+8h] [rbp-20h] BYREF
  int v6; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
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


// Address: 0x1d30fa0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this)
{
  return 1;
}


// Address: 0x1d30fb0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::getStringValue(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  (*(void (__fastcall **)(_BYTE *))(**(_QWORD **)(a2 + 80) + 32LL))(v3);
  std::string::basic_string(a1, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d31010 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12BinaryStringEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int128 v4; // [rsp+0h] [rbp-48h] BYREF
  void *v5; // [rsp+10h] [rbp-38h]
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  std::string::basic_string(&v4, text);
  ptr = v5;
  v6 = v4;
  v4 = 0;
  v5 = 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  if ( (v4 & 1) != 0 )
    operator delete(v5);
  return 1;
}


// Address: 0x1d310d0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12SharedStringEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::SharedString>()
{
  if ( !(_BYTE)byte_2AAC558 && __cxa_guard_acquire(&byte_2AAC558) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC520,
      "SharedString",
      RBX::Reflection::ReflectionType::ReflectionType_SharedString,
      0,
      0,
      0);
    stru_2AAC520._vptr$Descriptor = (int (**)(void))&off_2998958;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC520, &dso_handle);
    __cxa_guard_release(&byte_2AAC558);
  }
  return &stru_2AAC520;
}


// Address: 0x1d31170 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement_0 *element,
        RBX::IReferenceBinder *binder)
{
  const RBX::Name *tag; // r13
  XmlNameValuePair *v9; // rbx
  const RBX::Name *v10; // r12
  const char *v11; // rdi
  size_t v12; // rsi
  char *v13; // rsi
  const char *v14; // rsi
  const char *v15; // rsi
  char input[16]; // [rsp+0h] [rbp-68h] BYREF
  void *v17; // [rsp+10h] [rbp-58h]
  RBX::SharedString v18[2]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  RBX::SharedString v20; // [rsp+38h] [rbp-30h] BYREF

  tag = (const RBX::Name *)element->tag;
  if ( !(_BYTE)byte_2AAC558 && __cxa_guard_acquire(&byte_2AAC558) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAC520,
      "SharedString",
      RBX::Reflection::ReflectionType::ReflectionType_SharedString,
      0,
      0,
      0);
    stru_2AAC520._vptr$Descriptor = (int (**)(void))&off_2998958;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC520, &dso_handle);
    __cxa_guard_release(&byte_2AAC558);
  }
  v9 = &element->XmlNameValuePair;
  if ( tag == stru_2AAC520.name )
  {
    *(_OWORD *)input = 0;
    v17 = 0;
    RBX::SharedString::SharedString(v18);
    if ( !XmlNameValuePair::getValue(v9, (std::string *)input)
      || !(*((unsigned __int8 (__fastcall **)(RBX::IReferenceBinder *, char *, RBX::SharedString *))binder->_vptr$IReferenceBinder
           + 4))(
            binder,
            input,
            v18) )
    {
      if ( (input[0] & 1) != 0 )
        v15 = (const char *)v17;
      else
        v15 = &input[1];
      RBX::throw_runtime_error("Could not get referenced shared string for md5 '%s'", v15);
    }
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *, RBX::Reflection::DescribedBase *, RBX::SharedString *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      v18);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v18[0].flyweight.h);
    if ( (input[0] & 1) != 0 )
LABEL_15:
      operator delete(v17);
  }
  else
  {
    v10 = (const RBX::Name *)v9->tag;
    if ( (_BYTE)byte_2AAC518 || !__cxa_guard_acquire(&byte_2AAC518) )
    {
      if ( v10 != stru_2AAC4E0.name )
        goto LABEL_21;
    }
    else
    {
      RBX::Reflection::Type::Type(
        &stru_2AAC4E0,
        "BinaryString",
        RBX::Reflection::ReflectionType::ReflectionType_BinaryString,
        0,
        0,
        0);
      stru_2AAC4E0._vptr$Descriptor = (int (**)(void))&off_2998918;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAC4E0, &dso_handle);
      __cxa_guard_release(&byte_2AAC518);
      if ( v10 != stru_2AAC4E0.name )
      {
LABEL_21:
        v13 = (char *)v9->tag;
        if ( (*(_BYTE *)v9->tag & 1) != 0 )
          v14 = (const char *)*((_QWORD *)v13 + 2);
        else
          v14 = v13 + 1;
        RBX::throw_runtime_error("Cannot convert from %s to SharedString", v14);
      }
    }
    *(_OWORD *)input = 0;
    v17 = 0;
    XmlNameValuePair::getValue(v9, (std::string *)input);
    *(_OWORD *)&v18[0].flyweight.h.h = 0;
    ptr = 0;
    if ( (input[0] & 1) != 0 )
    {
      v11 = (const char *)v17;
      v12 = *(_QWORD *)&input[8];
    }
    else
    {
      v12 = (unsigned __int64)(unsigned __int8)input[0] >> 1;
      v11 = &input[1];
    }
    base64<char,std::char_traits<char>>::decode(v11, v12, (std::string *)v18);
    RBX::SharedString::SharedString(&v20, (std::string *)v18);
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *, RBX::Reflection::DescribedBase *, RBX::SharedString *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      &v20);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v20.flyweight.h);
    if ( ((__int64)v18[0].flyweight.h.h & 1) != 0 )
      operator delete(ptr);
    if ( (input[0] & 1) != 0 )
      goto LABEL_15;
  }
}


// Address: 0x1d314a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement_0 *element)
{
  void *v4; // rbx
  RBX::SharedString v5; // [rsp+8h] [rbp-50h] BYREF
  __int128 v6; // [rsp+10h] [rbp-48h] BYREF
  void *v7; // [rsp+20h] [rbp-38h]
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  void *ptr; // [rsp+40h] [rbp-18h]

  v6 = 0;
  v7 = 0;
  (*((void (__fastcall **)(RBX::SharedString *, RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v5,
    this->getset.__ptr_.__value_,
    instance);
  RBX::SharedString::getBase64EncodedMd5Hash(&v5, (std::string *)&v6);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v5.flyweight.h);
  ptr = v7;
  v8 = v6;
  v6 = 0;
  v7 = 0;
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  v4 = operator new(0x18u);
  std::string::basic_string(v4, &v8);
  element->int64Value = (int64_t)v4;
  *(_DWORD *)element->gap8 = 2;
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  if ( (v6 & 1) != 0 )
    operator delete(v7);
}


// Address: 0x1d315e0 | Name: _ZN3RBX10Reflection7Variant7convertINS_12SharedStringEEERT_v
RBX::SharedString *__fastcall RBX::Reflection::Variant::convert<RBX::SharedString>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::SharedString>(this);
}


// Address: 0x1d315f0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 8;
}


// Address: 0x1d31600 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this)
{
  return 0;
}


// Address: 0x1d31630 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12SharedStringEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  return 0;
}


// Address: 0x1d39c60 | Name: _GLOBAL__sub_I_EnumProperty.cpp
void __cdecl GLOBAL__sub_I_EnumProperty_cpp()
{
  qword_2AABDC8 = (__int64)boost::system::generic_category();
  qword_2AABDD0 = (__int64)boost::system::generic_category();
  qword_2AABDD8 = (__int64)boost::system::system_category();
}


