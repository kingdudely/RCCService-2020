// Address: 0x1d0b580 | Name: _ZN3RBX23DockWidgetPluginGuiInfoC2Ev
void __fastcall RBX::DockWidgetPluginGuiInfo::DockWidgetPluginGuiInfo(RBX::DockWidgetPluginGuiInfo *this)
{
  this->initialDockState = RBX::DockWidgetPluginGuiInfo::InitialDockState::InitialDockState_Right;
  *(_WORD *)&this->initialEnabled = 0;
  *(_OWORD *)&this->floatingXSize = 0;
}


// Address: 0x1d0b5a0 | Name: _ZN3RBX23DockWidgetPluginGuiInfoC2ENS0_16InitialDockStateEbbiiii
void __fastcall RBX::DockWidgetPluginGuiInfo::DockWidgetPluginGuiInfo(
        RBX::DockWidgetPluginGuiInfo *this,
        RBX::DockWidgetPluginGuiInfo::InitialDockState initialDockState,
        bool initialEnabled,
        bool initialEnabledShouldOverrideRestore,
        int floatingXSize,
        int floatingYSize,
        int minWidth,
        int minHeight)
{
  this->initialDockState = initialDockState;
  this->initialEnabled = initialEnabled;
  this->initialEnabledShouldOverrideRestore = initialEnabledShouldOverrideRestore;
  this->floatingXSize = floatingXSize;
  this->floatingYSize = floatingYSize;
  this->minWidth = minWidth;
  this->minHeight = minHeight;
}


// Address: 0x1d0b5d0 | Name: _ZN3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, (const char *)&stru_42B8FD.onDemandPtr.px + 5);
  *(_QWORD *)this = &off_289D838;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29963F0, 5);
}


// Address: 0x1d0b620 | Name: _ZN3RBX10Reflection7Variant7convertINS_23DockWidgetPluginGuiInfo16InitialDockStateEEERT_v
RBX::DockWidgetPluginGuiInfo::InitialDockState *__fastcall RBX::Reflection::Variant::convert<RBX::DockWidgetPluginGuiInfo::InitialDockState>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DockWidgetPluginGuiInfo::InitialDockState>(this);
}


// Address: 0x1d0b630 | Name: _ZN3RBX15StringConverterINS_23DockWidgetPluginGuiInfo16InitialDockStateEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::DockWidgetPluginGuiInfo::InitialDockState>::convertToValue(
        const std::string *text,
        RBX::DockWidgetPluginGuiInfo::InitialDockState *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1d0b670 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_23DockWidgetPluginGuiInfoEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 24;
}


// Address: 0x1d0b680 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_23DockWidgetPluginGuiInfoEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v4; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  RBX::DockWidgetPluginGuiInfo v6; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  ptr = 0;
  XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)&v4);
  RBX::fromstr(&v6, (const std::string *)&v4);
  (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, RBX::DockWidgetPluginGuiInfo *))(**((_QWORD **)this + 10) + 40LL))(
    *((_QWORD *)this + 10),
    instance,
    &v6);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1d0b700 | Name: _ZN3RBXL7fromstrERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE_4
RBX::DockWidgetPluginGuiInfo *__fastcall RBX::fromstr(
        RBX::DockWidgetPluginGuiInfo *__return_ptr retstr,
        const std::string *str)
{
  std::istream *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  const RBX::Reflection::EnumDescriptor *v8; // rax
  const char *v9; // rsi
  int value; // [rsp+Ch] [rbp-16Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-168h] BYREF
  void *v13; // [rsp+20h] [rbp-158h]
  __int128 v14; // [rsp+30h] [rbp-148h] BYREF
  _QWORD v15[8]; // [rsp+40h] [rbp-138h] BYREF
  __int128 v16; // [rsp+80h] [rbp-F8h]
  void *ptr[2]; // [rsp+90h] [rbp-E8h]
  int v18; // [rsp+A0h] [rbp-D8h]
  _QWORD v19[18]; // [rsp+A8h] [rbp-D0h] BYREF
  int v20; // [rsp+138h] [rbp-40h]

  retstr->initialDockState = RBX::DockWidgetPluginGuiInfo::InitialDockState::InitialDockState_Right;
  *(_WORD *)&retstr->initialEnabled = 0;
  *(_OWORD *)&retstr->floatingXSize = 0;
  *(_OWORD *)text = 0;
  v13 = 0;
  v19[0] = &off_2878EF0;
  v14 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v19, v15);
  v19[17] = 0;
  v20 = -1;
  *(_QWORD *)&v14 = &off_2878E58;
  v19[0] = off_2878E80;
  std::streambuf::basic_streambuf(v15);
  v15[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v16 = 0;
  v18 = 8;
  std::stringbuf::str((std::stringbuf *)v15, str);
  v2 = std::operator>><char>((std::istream *)&v14, (std::string *)text);
  v3 = std::istream::operator>>(v2, &retstr->initialEnabled);
  v4 = std::istream::operator>>(v3, &retstr->initialEnabledShouldOverrideRestore);
  v5 = std::istream::operator>>(v4, &retstr->floatingXSize);
  v6 = std::istream::operator>>(v5, &retstr->floatingYSize);
  v7 = std::istream::operator>>(v6, &retstr->minWidth);
  std::istream::operator>>(v7, &retstr->minHeight);
  v8 = RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
  if ( (text[0] & 1) != 0 )
    v9 = (const char *)v13;
  else
    v9 = &text[1];
  RBX::Reflection::EnumDescriptor::_convertToValue(v8, v9, &value);
  retstr->initialDockState = value;
  *(_QWORD *)&v14 = &off_2878E58;
  v19[0] = off_2878E80;
  v15[0] = &off_28753A8;
  if ( (v16 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v14, off_2878E98);
  std::ios::~ios();
  if ( (text[0] & 1) != 0 )
    operator delete(v13);
  return retstr;
}


// Address: 0x1d0b960 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_23DockWidgetPluginGuiInfoEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  void *v4; // rbx
  _BYTE v5[16]; // [rsp+8h] [rbp-60h] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  _BYTE v7[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v8; // [rsp+30h] [rbp-38h]
  RBX::DockWidgetPluginGuiInfo v9; // [rsp+38h] [rbp-30h] BYREF

  (*(void (__fastcall **)(RBX::DockWidgetPluginGuiInfo *, _QWORD, const RBX::Reflection::DescribedBase *))(**((_QWORD **)this + 10) + 32LL))(
    &v9,
    *((_QWORD *)this + 10),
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


// Address: 0x1d0ba60 | Name: _ZN3RBXL5tostrERKNS_23DockWidgetPluginGuiInfoE
RBX *__fastcall RBX::tostr(RBX *this, const RBX::DockWidgetPluginGuiInfo *a2)
{
  const RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *v3; // r13
  std::ostream *v4; // rbp
  const char *p_str; // rsi
  size_t v6; // rdx
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  unsigned __int8 v20; // [rsp+8h] [rbp-150h] BYREF
  char __str; // [rsp+9h] [rbp-14Fh] BYREF
  size_t v22; // [rsp+10h] [rbp-148h]
  void *ptr; // [rsp+18h] [rbp-140h]
  __int64 (__fastcall **v24)(); // [rsp+20h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+28h] [rbp-130h] BYREF
  __int128 v26; // [rsp+68h] [rbp-F0h]
  void *v27[2]; // [rsp+78h] [rbp-E0h]
  int v28; // [rsp+88h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+90h] [rbp-C8h] BYREF
  int v30; // [rsp+120h] [rbp-38h]

  v3 = RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
  v29[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  v24 = &off_2876AC8;
  v29[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 16;
  v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, "InitialDockState:", 0x11u);
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v20, v3, a2->initialDockState);
  if ( (v20 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v6 = v22;
  }
  else
  {
    v6 = (unsigned __int64)v20 >> 1;
    p_str = &__str;
  }
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(v4, p_str, v6);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, " InitialEnabled:", 0x10u);
  v9 = (std::ostream *)std::ostream::operator<<(v8, a2->initialEnabled);
  v10 = std::__put_character_sequence<char,std::char_traits<char>>(v9, " InitialEnabledShouldOverrideRestore:", 0x25u);
  v11 = (std::ostream *)std::ostream::operator<<(v10, a2->initialEnabledShouldOverrideRestore);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, " FloatingXSize:", 0xFu);
  v13 = (std::ostream *)std::ostream::operator<<(v12, (unsigned int)a2->floatingXSize);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v13, " FloatingYSize:", 0xFu);
  v15 = (std::ostream *)std::ostream::operator<<(v14, (unsigned int)a2->floatingYSize);
  v16 = std::__put_character_sequence<char,std::char_traits<char>>(v15, " MinWidth:", 0xAu);
  v17 = (std::ostream *)std::ostream::operator<<(v16, (unsigned int)a2->minWidth);
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, " MinHeight:", 0xBu);
  std::ostream::operator<<(v18, (unsigned int)a2->minHeight);
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  std::stringbuf::str((__int64)this, (__int64)v25);
  v24 = &off_2876AC8;
  v29[0] = off_2876AF0;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v24, data);
  std::ios::~ios();
  return this;
}


// Address: 0x1d0bd30 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_23DockWidgetPluginGuiInfoEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo> *this)
{
  return 1;
}


// Address: 0x1d0bd40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_23DockWidgetPluginGuiInfoEE14getStringValueEPKNS0_13DescribedBaseE
RBX *__fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo>::getStringValue(
        RBX *this,
        __int64 a2)
{
  RBX::DockWidgetPluginGuiInfo v3; // [rsp+0h] [rbp-28h] BYREF

  (*(void (__fastcall **)(RBX::DockWidgetPluginGuiInfo *))(**(_QWORD **)(a2 + 80) + 32LL))(&v3);
  RBX::tostr(this, &v3);
  return this;
}


// Address: 0x1d0bd70 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_23DockWidgetPluginGuiInfoEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::DockWidgetPluginGuiInfo> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  RBX::DockWidgetPluginGuiInfo v4; // [rsp+8h] [rbp-30h] BYREF

  RBX::fromstr(&v4, text);
  (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, RBX::DockWidgetPluginGuiInfo *))(**((_QWORD **)this + 10) + 40LL))(
    *((_QWORD *)this + 10),
    instance,
    &v4);
  return 1;
}


// Address: 0x1d0bdb0 | Name: _ZN3RBX10Reflection7Variant7convertINS_23DockWidgetPluginGuiInfoEEERT_v
RBX::DockWidgetPluginGuiInfo *__fastcall RBX::Reflection::Variant::convert<RBX::DockWidgetPluginGuiInfo>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DockWidgetPluginGuiInfo>(this);
}


// Address: 0x1d0bdc0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_23DockWidgetPluginGuiInfoEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo>()
{
  if ( !(_BYTE)byte_2AAA740 && __cxa_guard_acquire(&byte_2AAA740) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AAA708,
      "DockWidgetPluginGuiInfo",
      RBX::Reflection::ReflectionType::ReflectionType_DockWidgetPluginGuiInfo,
      0,
      0,
      0);
    stru_2AAA708._vptr$Descriptor = (int (**)(void))&off_2996450;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AAA708, &dso_handle);
    __cxa_guard_release(&byte_2AAA740);
  }
  return &stru_2AAA708;
}


// Address: 0x1d0be60 | Name: _ZN3RBX15StringConverterINS_23DockWidgetPluginGuiInfoEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::DockWidgetPluginGuiInfo>::convertToValue(
        const std::string *text,
        RBX::DockWidgetPluginGuiInfo *value)
{
  unsigned __int64 v2; // rcx
  RBX::DockWidgetPluginGuiInfo v4; // [rsp+8h] [rbp-20h] BYREF

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) )
    {
LABEL_3:
      RBX::fromstr(&v4, text);
      *value = v4;
      return 1;
    }
  }
  else if ( v2 >> 1 )
  {
    goto LABEL_3;
  }
  return 0;
}


// Address: 0x1d0beb0 | Name: _ZN3RBX15StringConverterINS_23DockWidgetPluginGuiInfoEE15convertToStringERKS1_
RBX *__fastcall RBX::StringConverter<RBX::DockWidgetPluginGuiInfo>::convertToString(
        RBX *a1,
        const RBX::DockWidgetPluginGuiInfo *a2)
{
  RBX::tostr(a1, a2);
  return a1;
}


// Address: 0x1d0bec0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_23DockWidgetPluginGuiInfo16InitialDockStateEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo::InitialDockState>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
}


// Address: 0x1d0bed0 | Name: j__ZN3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_23DockWidgetPluginGuiInfo16InitialDockStateEE9singletonEv();
}


// Address: 0x1d0c580 | Name: _GLOBAL__sub_I_DockWidgetPluginGuiInfo.cpp
void __cdecl GLOBAL__sub_I_DockWidgetPluginGuiInfo_cpp()
{
  qword_2AAA6F0 = (__int64)boost::system::generic_category();
  qword_2AAA6F8 = (__int64)boost::system::generic_category();
  qword_2AAA700 = (__int64)boost::system::system_category();
  dword_2AAA748 = 0;
  RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
  dword_2AAA74C = 0;
  RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::singleton();
}


