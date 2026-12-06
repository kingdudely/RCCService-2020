// Address: 0x1d09be0 | Name: _ZN3RBX9TweenInfoC2EfNS0_16TweenEasingStyleENS0_20TweenEasingDirectionEibff
void __fastcall RBX::TweenInfo::TweenInfo(
        RBX::TweenInfo *this,
        float newTime,
        RBX::TweenInfo::TweenEasingStyle newEasingStyle,
        RBX::TweenInfo::TweenEasingDirection newEasingDirection,
        int newRepeatCount,
        bool newReverses,
        float newDelayTime,
        float newBlendTime)
{
  this->time = newTime;
  this->delayTime = newDelayTime;
  this->repeatCount = newRepeatCount;
  this->reverses = newReverses;
  this->blendTime = newBlendTime;
  this->easingDirection = newEasingDirection;
  this->easingStyle = newEasingStyle;
}


// Address: 0x1d09c00 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "EasingDirection");
  *(_QWORD *)this = &off_289D7D8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2996250, 3);
}


// Address: 0x1d09c50 | Name: _ZN3RBX10Reflection7Variant7convertINS_9TweenInfo20TweenEasingDirectionEEERT_v
RBX::TweenInfo::TweenEasingDirection *__fastcall RBX::Reflection::Variant::convert<RBX::TweenInfo::TweenEasingDirection>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TweenInfo::TweenEasingDirection>(this);
}


// Address: 0x1d09c60 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "EasingStyle");
  *(_QWORD *)this = &off_289D778;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2996280, 11);
}


// Address: 0x1d09cb0 | Name: _ZN3RBX10Reflection7Variant7convertINS_9TweenInfo16TweenEasingStyleEEERT_v
RBX::TweenInfo::TweenEasingStyle *__fastcall RBX::Reflection::Variant::convert<RBX::TweenInfo::TweenEasingStyle>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TweenInfo::TweenEasingStyle>(this);
}


// Address: 0x1d09cc0 | Name: _ZN3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TweenStatus");
  *(_QWORD *)this = &off_2996360;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2996330, 2);
}


// Address: 0x1d09d10 | Name: _ZN3RBX10Reflection7Variant7convertINS_9TweenInfo11TweenStatusEEERT_v
RBX::TweenInfo::TweenStatus *__fastcall RBX::Reflection::Variant::convert<RBX::TweenInfo::TweenStatus>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TweenInfo::TweenStatus>(this);
}


// Address: 0x1d09d20 | Name: _ZN3RBX15StringConverterINS_9TweenInfo16TweenEasingStyleEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::TweenInfo::TweenEasingStyle>::convertToValue(
        const std::string *text,
        RBX::TweenInfo::TweenEasingStyle *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1d09d60 | Name: _ZN3RBX15StringConverterINS_9TweenInfo20TweenEasingDirectionEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::TweenInfo::TweenEasingDirection>::convertToValue(
        const std::string *text,
        RBX::TweenInfo::TweenEasingDirection *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1d09da0 | Name: _ZN3RBX15StringConverterINS_9TweenInfo11TweenStatusEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::TweenInfo::TweenStatus>::convertToValue(
        const std::string *text,
        RBX::TweenInfo::TweenStatus *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1d09de0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 28;
}


// Address: 0x1d09df0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v4; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  RBX::TweenInfo v6; // [rsp+18h] [rbp-30h] BYREF

  v4 = 0;
  ptr = 0;
  XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)&v4);
  RBX::fromstr(&v6, (const std::string *)&v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *, RBX::Reflection::DescribedBase *, RBX::TweenInfo *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v6);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1d09e70 | Name: _ZN3RBXL7fromstrERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE_3
RBX::TweenInfo *__fastcall RBX::fromstr(RBX::TweenInfo *__return_ptr retstr, const std::string *str)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  std::istream *v5; // rax
  std::istream *v6; // rax
  const RBX::Reflection::EnumDescriptor *v7; // rax
  const char *v8; // rsi
  const RBX::Reflection::EnumDescriptor *v9; // rax
  const char *v10; // rsi
  int v12; // [rsp+8h] [rbp-190h] BYREF
  int value; // [rsp+Ch] [rbp-18Ch] BYREF
  char v14[16]; // [rsp+10h] [rbp-188h] BYREF
  void *v15; // [rsp+20h] [rbp-178h]
  char text[16]; // [rsp+30h] [rbp-168h] BYREF
  void *v17; // [rsp+40h] [rbp-158h]
  __int128 v18; // [rsp+50h] [rbp-148h] BYREF
  _QWORD v19[8]; // [rsp+60h] [rbp-138h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-F8h]
  void *ptr[2]; // [rsp+B0h] [rbp-E8h]
  int v22; // [rsp+C0h] [rbp-D8h]
  _QWORD v23[18]; // [rsp+C8h] [rbp-D0h] BYREF
  int v24; // [rsp+158h] [rbp-40h]

  retstr->time = 1.0;
  retstr->blendTime = 0.0;
  retstr->reverses = 0;
  *(_QWORD *)&retstr->delayTime = 0;
  *(_QWORD *)&retstr->easingDirection = 0x300000001LL;
  *(_OWORD *)text = 0;
  v17 = 0;
  *(_OWORD *)v14 = 0;
  v15 = 0;
  v23[0] = &off_2878EF0;
  v18 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v23, v19);
  v23[17] = 0;
  v24 = -1;
  *(_QWORD *)&v18 = &off_2878E58;
  v23[0] = off_2878E80;
  std::streambuf::basic_streambuf(v19);
  v19[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v20 = 0;
  v22 = 8;
  std::stringbuf::str((std::stringbuf *)v19, str);
  v2 = std::istream::operator>>(&v18, retstr);
  v3 = std::istream::operator>>(v2, &retstr->delayTime);
  v4 = std::istream::operator>>(v3, &retstr->repeatCount);
  v5 = (std::istream *)std::istream::operator>>(v4, &retstr->reverses);
  v6 = std::operator>><char>(v5, (std::string *)text);
  std::operator>><char>(v6, (std::string *)v14);
  v7 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
  if ( (text[0] & 1) != 0 )
    v8 = (const char *)v17;
  else
    v8 = &text[1];
  RBX::Reflection::EnumDescriptor::_convertToValue(v7, v8, &value);
  v9 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
  if ( (v14[0] & 1) != 0 )
    v10 = (const char *)v15;
  else
    v10 = &v14[1];
  RBX::Reflection::EnumDescriptor::_convertToValue(v9, v10, &v12);
  retstr->easingDirection = value;
  retstr->easingStyle = v12;
  *(_QWORD *)&v18 = &off_2878E58;
  v23[0] = off_2878E80;
  v19[0] = &off_28753A8;
  if ( (v20 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v18, off_2878E98);
  std::ios::~ios();
  if ( (v14[0] & 1) != 0 )
    operator delete(v15);
  if ( (text[0] & 1) != 0 )
    operator delete(v17);
  return retstr;
}


// Address: 0x1d0a150 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  void *v4; // rbx
  _BYTE v5[16]; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  _BYTE v7[16]; // [rsp+18h] [rbp-50h] BYREF
  void *v8; // [rsp+28h] [rbp-40h]
  RBX::TweenInfo v9; // [rsp+30h] [rbp-38h] BYREF

  (*((void (__fastcall **)(RBX::TweenInfo *, RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v9,
    this->getset.__ptr_.__value_,
    instance);
  RBX::tostr((RBX *)v7, &v9);
  std::string::basic_string(v5, v7);
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  v4 = operator new(0x18u);
  std::string::basic_string(v4, v5);
  element->int64Value = (int64_t)v4;
  *(_DWORD *)element->gap8 = 2;
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x1d0a240 | Name: _ZN3RBXL5tostrERKNS_9TweenInfoE
RBX *__fastcall RBX::tostr(RBX *this, const RBX::TweenInfo *a2)
{
  const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *v3; // r13
  const RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *v4; // rbp
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  const char *v12; // rsi
  std::ostream *v13; // rax
  std::ostream *v14; // r14
  const char *p_str; // rsi
  size_t v16; // rdx
  std::ostream *v17; // rax
  std::ostream *v18; // rbp
  const char *v19; // rsi
  size_t v20; // rdx
  unsigned __int8 v22; // [rsp+0h] [rbp-168h] BYREF
  char v23; // [rsp+1h] [rbp-167h] BYREF
  size_t v24; // [rsp+8h] [rbp-160h]
  void *ptr; // [rsp+10h] [rbp-158h]
  unsigned __int8 v26; // [rsp+18h] [rbp-150h] BYREF
  char __str; // [rsp+19h] [rbp-14Fh] BYREF
  size_t v28; // [rsp+20h] [rbp-148h]
  void *v29; // [rsp+28h] [rbp-140h]
  __int64 (__fastcall **v30)(); // [rsp+30h] [rbp-138h] BYREF
  _QWORD v31[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v32; // [rsp+78h] [rbp-F0h]
  void *v33[2]; // [rsp+88h] [rbp-E0h]
  int v34; // [rsp+98h] [rbp-D0h]
  _QWORD v35[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v36; // [rsp+130h] [rbp-38h]

  v3 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
  v4 = RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
  v35[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v35, v31);
  v35[17] = 0;
  v36 = -1;
  v30 = &off_2876AC8;
  v35[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v31);
  v31[0] = &off_28753A8;
  *(_OWORD *)v33 = 0;
  v32 = 0;
  v34 = 16;
  v5 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v30, "Time:", 5u);
  v6 = (std::ostream *)std::ostream::operator<<(v5, a2->time);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, " DelayTime:", 0xBu);
  v8 = (std::ostream *)std::ostream::operator<<(v7, a2->delayTime);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " RepeatCount:", 0xDu);
  v10 = (std::ostream *)std::ostream::operator<<(v9, (unsigned int)a2->repeatCount);
  v11 = std::__put_character_sequence<char,std::char_traits<char>>(v10, " Reverses:", 0xAu);
  v12 = "True";
  if ( !a2->reverses )
    v12 = (const char *)&headerValue;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v11, v12, !a2->reverses | 4LL);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v13, " EasingDirection:", 0x11u);
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v26, v4, a2->easingDirection);
  if ( (v26 & 1) != 0 )
  {
    p_str = (const char *)v29;
    v16 = v28;
  }
  else
  {
    v16 = (unsigned __int64)v26 >> 1;
    p_str = &__str;
  }
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v14, p_str, v16);
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, " EasingStyle:", 0xDu);
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v22, v3, a2->easingStyle);
  if ( (v22 & 1) != 0 )
  {
    v19 = (const char *)ptr;
    v20 = v24;
  }
  else
  {
    v20 = (unsigned __int64)v22 >> 1;
    v19 = &v23;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v18, v19, v20);
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  if ( (v26 & 1) != 0 )
    operator delete(v29);
  std::stringbuf::str((__int64)this, (__int64)v31);
  v30 = &off_2876AC8;
  v35[0] = off_2876AF0;
  v31[0] = &off_28753A8;
  if ( (v32 & 1) != 0 )
    operator delete(v33[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v30, data);
  std::ios::~ios();
  return this;
}


// Address: 0x1d0a590 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this)
{
  return 1;
}


// Address: 0x1d0a5a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE14getStringValueEPKNS0_13DescribedBaseE
RBX *__fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::getStringValue(RBX *this, __int64 a2)
{
  RBX::TweenInfo v3; // [rsp+8h] [rbp-30h] BYREF

  (*(void (__fastcall **)(RBX::TweenInfo *))(**(_QWORD **)(a2 + 80) + 32LL))(&v3);
  RBX::tostr(this, &v3);
  return this;
}


// Address: 0x1d0a5e0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_9TweenInfoEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  RBX::TweenInfo v4[2]; // [rsp+0h] [rbp-38h] BYREF

  RBX::fromstr(v4, text);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::GetSet *, RBX::Reflection::DescribedBase *, RBX::TweenInfo *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    v4);
  return 1;
}


// Address: 0x1d0a620 | Name: _ZN3RBX10Reflection7Variant7convertINS_9TweenInfoEEERT_v
RBX::TweenInfo *__fastcall RBX::Reflection::Variant::convert<RBX::TweenInfo>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TweenInfo>(this);
}


// Address: 0x1d0a630 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9TweenInfoEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TweenInfo>()
{
  if ( !(_BYTE)byte_2AAA610 && __cxa_guard_acquire(&byte_2AAA610) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA5D8,
      "TweenInfo",
      RBX::Reflection::ReflectionType::ReflectionType_TweenInfo,
      0,
      0,
      0);
    stru_2AAA5D8._vptr$Descriptor = (int (**)(void))&off_29963B8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA5D8, &dso_handle);
    __cxa_guard_release(&byte_2AAA610);
  }
  return &stru_2AAA5D8;
}


// Address: 0x1d0a6d0 | Name: _ZN3RBX15StringConverterINS_9TweenInfoEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::TweenInfo>::convertToValue(const std::string *text, RBX::TweenInfo *value)
{
  unsigned __int64 v2; // rcx
  __int128 v3; // xmm0
  RBX::TweenInfo v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) )
    {
LABEL_3:
      RBX::fromstr(&v5, text);
      v3 = *(_OWORD *)&v5.time;
      *(_OWORD *)&value->reverses = *(_OWORD *)&v5.reverses;
      *(_OWORD *)&value->time = v3;
      return 1;
    }
  }
  else if ( v2 >> 1 )
  {
    goto LABEL_3;
  }
  return 0;
}


// Address: 0x1d0a720 | Name: _ZN3RBX15StringConverterINS_9TweenInfoEE15convertToStringERKS1_
RBX *__fastcall RBX::StringConverter<RBX::TweenInfo>::convertToString(RBX *a1, const RBX::TweenInfo *a2)
{
  RBX::tostr(a1, a2);
  return a1;
}


// Address: 0x1d0a730 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9TweenInfo16TweenEasingStyleEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenEasingStyle>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
}


// Address: 0x1d0a740 | Name: j__ZN3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9TweenInfo16TweenEasingStyleEE9singletonEv();
}


// Address: 0x1d0a750 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9TweenInfo11TweenStatusEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenStatus>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton();
}


// Address: 0x1d0a760 | Name: j__ZN3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9TweenInfo11TweenStatusEE9singletonEv();
}


// Address: 0x1d0a770 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9TweenInfo20TweenEasingDirectionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenEasingDirection>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
}


// Address: 0x1d0a780 | Name: j__ZN3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9TweenInfo20TweenEasingDirectionEE9singletonEv();
}


// Address: 0x1d0b500 | Name: _GLOBAL__sub_I_TweenInfo.cpp
void __cdecl GLOBAL__sub_I_TweenInfo_cpp()
{
  qword_2AAA5C0 = (__int64)boost::system::generic_category();
  qword_2AAA5C8 = (__int64)boost::system::generic_category();
  qword_2AAA5D0 = (__int64)boost::system::system_category();
  dword_2AAA618 = 0;
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
  dword_2AAA61C = 0;
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::singleton();
  dword_2AAA620 = 0;
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton();
  dword_2AAA624 = 0;
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenStatus>::singleton();
  dword_2AAA628 = 0;
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
  dword_2AAA62C = 0;
  RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::singleton();
}


