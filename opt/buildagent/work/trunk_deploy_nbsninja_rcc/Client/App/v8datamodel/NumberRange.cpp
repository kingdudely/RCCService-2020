// Address: 0x190ed80 | Name: _ZN3RBX11NumberRangeC2Eff
void __fastcall RBX::NumberRange::NumberRange(RBX::NumberRange *this, float a2, float a, float b)
{
  this->min = a2;
  this->max = a;
  if ( a2 > a )
  {
    this->min = a;
    this->max = a2;
  }
}


// Address: 0x190eda0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 8;
}


// Address: 0x190edb0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  __m128 v4; // xmm0
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  double v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  ptr = 0;
  XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)&v5);
  *(RBX::NumberRange *)v4.m128_f32 = RBX::fromstr((const std::string *)&v5);
  _mm_storel_ps(v7, v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *, RBX::Reflection::DescribedBase *, double *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    v7);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x190ee30 | Name: _ZN3RBXL7fromstrERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE_0
RBX::NumberRange __fastcall RBX::fromstr(const std::string *str)
{
  __int64 v1; // rax
  RBX::NumberRange v3; // [rsp+8h] [rbp-150h] BYREF
  __int128 v4; // [rsp+10h] [rbp-148h] BYREF
  _QWORD v5[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v6; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v8; // [rsp+80h] [rbp-D8h]
  _QWORD v9[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v10; // [rsp+118h] [rbp-40h]

  v3 = 0;
  v9[0] = &off_2878EF0;
  v4 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v9, v5);
  v9[17] = 0;
  v10 = -1;
  *(_QWORD *)&v4 = &off_2878E58;
  v9[0] = off_2878E80;
  std::streambuf::basic_streambuf(v5);
  v5[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v6 = 0;
  v8 = 8;
  std::stringbuf::str((std::stringbuf *)v5, str);
  v1 = std::istream::operator>>(&v4, &v3);
  std::istream::operator>>(v1, &v3.max);
  *(_QWORD *)&v4 = &off_2878E58;
  v9[0] = off_2878E80;
  v5[0] = &off_28753A8;
  if ( (v6 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v4, off_2878E98);
  std::ios::~ios();
  return v3;
}


// Address: 0x190efd0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  __m128 v3; // xmm0
  void *v5; // rbx
  _BYTE v6[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  RBX::NumberRange v8; // [rsp+18h] [rbp-30h] BYREF
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+30h] [rbp-18h]

  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                            + 4))(
                             this->getset.__ptr_.__value_,
                             instance);
  _mm_storel_ps((double *)&v8, v3);
  RBX::tostr((RBX *)v9, &v8);
  std::string::basic_string(v6, v9);
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  v5 = operator new(0x18u);
  std::string::basic_string(v5, v6);
  element->int64Value = (int64_t)v5;
  *(_DWORD *)element->gap8 = 2;
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
}


// Address: 0x190f0b0 | Name: _ZN3RBXL5tostrERKNS_11NumberRangeE
RBX *__fastcall RBX::tostr(RBX *this, const RBX::NumberRange *a2)
{
  std::ostream *v2; // rax
  std::ostream *v3; // rax
  std::ostream *v4; // rax
  __int64 (__fastcall **v6)(); // [rsp+0h] [rbp-138h] BYREF
  _QWORD v7[8]; // [rsp+8h] [rbp-130h] BYREF
  __int128 v8; // [rsp+48h] [rbp-F0h]
  void *ptr[2]; // [rsp+58h] [rbp-E0h]
  int v10; // [rsp+68h] [rbp-D0h]
  _QWORD v11[18]; // [rsp+70h] [rbp-C8h] BYREF
  int v12; // [rsp+100h] [rbp-38h]

  v11[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v11, v7);
  v11[17] = 0;
  v12 = -1;
  v6 = &off_2876AC8;
  v11[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v7);
  v7[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  v10 = 16;
  v2 = (std::ostream *)std::ostream::operator<<(&v6, a2->min);
  v3 = std::__put_character_sequence<char,std::char_traits<char>>(v2, " ", 1u);
  v4 = (std::ostream *)std::ostream::operator<<(v3, a2->max);
  std::__put_character_sequence<char,std::char_traits<char>>(v4, " ", 1u);
  std::stringbuf::str((__int64)this, (__int64)v7);
  v6 = &off_2876AC8;
  v11[0] = off_2876AF0;
  v7[0] = &off_28753A8;
  if ( (v8 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v6, data);
  std::ios::~ios();
  return this;
}


// Address: 0x190f240 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this)
{
  return 1;
}


// Address: 0x190f250 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE14getStringValueEPKNS0_13DescribedBaseE
RBX *__fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::getStringValue(
        RBX *this,
        __int64 a2,
        __int64 a3,
        __m128 a4)
{
  RBX::NumberRange v5; // [rsp+8h] [rbp-10h] BYREF

  *(double *)a4.m128_u64 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 80) + 32LL))(
                             *(_QWORD *)(a2 + 80),
                             a3);
  _mm_storel_ps((double *)&v5, a4);
  RBX::tostr(this, &v5);
  return this;
}


// Address: 0x190f280 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_11NumberRangeEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  double v3; // rax
  __m128 v4; // xmm0
  double v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v3;
  *(RBX::NumberRange *)v4.m128_f32 = RBX::fromstr(text);
  _mm_storel_ps(v6, v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::GetSet *, RBX::Reflection::DescribedBase *, double *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    v6);
  return 1;
}


// Address: 0x190f2b0 | Name: _ZN3RBX10Reflection7Variant7convertINS_11NumberRangeEEERT_v
RBX::NumberRange *__fastcall RBX::Reflection::Variant::convert<RBX::NumberRange>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::NumberRange>(this);
}


// Address: 0x190f2c0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11NumberRangeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::NumberRange>()
{
  if ( !(_BYTE)byte_2A5D650 && __cxa_guard_acquire(&byte_2A5D650) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5D618,
      (const char *)&stru_42B8FD.xmlId.px + 1,
      RBX::Reflection::ReflectionType::ReflectionType_NumberRange,
      0,
      0,
      0);
    stru_2A5D618._vptr$Descriptor = (int (**)(void))&off_2909398;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5D618, &dso_handle);
    __cxa_guard_release(&byte_2A5D650);
  }
  return &stru_2A5D618;
}


// Address: 0x190f360 | Name: _ZN3RBX15StringConverterINS_11NumberRangeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::NumberRange>::convertToValue(
        const std::string *text,
        RBX::NumberRange *value)
{
  __m128 v2; // xmm0
  unsigned __int64 v3; // rax

  v3 = *(unsigned __int8 *)text;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) )
    {
LABEL_3:
      *(RBX::NumberRange *)v2.m128_f32 = RBX::fromstr(text);
      _mm_storel_ps((double *)value, v2);
      return 1;
    }
  }
  else if ( v3 >> 1 )
  {
    goto LABEL_3;
  }
  return 0;
}


// Address: 0x190f390 | Name: _ZN3RBX15StringConverterINS_11NumberRangeEE15convertToStringERKS1_
RBX *__fastcall RBX::StringConverter<RBX::NumberRange>::convertToString(RBX *a1, const RBX::NumberRange *a2)
{
  RBX::tostr(a1, a2);
  return a1;
}


// Address: 0x190f770 | Name: _GLOBAL__sub_I_NumberRange.cpp
void __cdecl GLOBAL__sub_I_NumberRange_cpp()
{
  qword_2A5D600 = (__int64)boost::system::generic_category();
  qword_2A5D608 = (__int64)boost::system::generic_category();
  qword_2A5D610 = (__int64)boost::system::system_category();
}


