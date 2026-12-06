// Address: 0x1cf7970 | Name: _ZN3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "InlineAlignment");
  *(_QWORD *)this = &off_2993028;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2993060, 3);
}


// Address: 0x1cf79c0 | Name: _ZN3RBX15StringConverterINS_14UIInlineLayout15InlineAlignmentEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UIInlineLayout::InlineAlignment>::convertToValue(
        const std::string *text,
        RBX::UIInlineLayout::InlineAlignment *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1cf7a00 | Name: _ZN3RBX14UIInlineLayout18setInlineAlignmentENS0_15InlineAlignmentE
void __fastcall RBX::UIInlineLayout::setInlineAlignment(
        RBX::UIInlineLayout *this,
        RBX::UIInlineLayout::InlineAlignment value)
{
  RBX::UIInlineLayout *v2; // rbx
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((_DWORD *)this + 70) != value )
  {
    v2 = this;
    *((_DWORD *)this + 70) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA7BD8);
    while ( 1 )
    {
      v2 = (RBX::UIInlineLayout *)*((_QWORD *)v2 + 11);
      if ( !v2 )
        break;
      v3 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty(v2);
        return;
      }
    }
  }
}


// Address: 0x1cf7a80 | Name: _ZN3RBX14UIInlineLayout16setInlinePaddingENS_5UDim2E
void __fastcall RBX::UIInlineLayout::setInlinePadding(RBX::UIInlineLayout *this, RBX::UDim2 value)
{
  RBX::UIInlineLayout *v2; // rbx
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = this;
  if ( *((float *)this + 71) != value.x.scale
    || *((_DWORD *)this + 72) != value.x.offset
    || *((float *)this + 73) != value.y.scale
    || *((_DWORD *)this + 74) != value.y.offset )
  {
    *(RBX::UDim2 *)((char *)this + 284) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA7C40);
    while ( 1 )
    {
      v2 = (RBX::UIInlineLayout *)*((_QWORD *)v2 + 11);
      if ( !v2 )
        break;
      v3 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty(v2);
        return;
      }
    }
  }
}


// Address: 0x1cf7b50 | Name: _ZN3RBX14UIInlineLayoutC2Ev
void __fastcall RBX::UIInlineLayout::UIInlineLayout(RBX::UIInlineLayout *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::UIGridStyleLayout::UIGridStyleLayout(this, 7u);
  *(_QWORD *)this = &off_2993548;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_29930A0;
  *((_DWORD *)this + 70) = 1;
  RBX::UDim2::UDim2((RBX::UDim2 *)((char *)this + 284), 0.0, 0, 0.0, 0);
  ptr = 0;
  v1 = 28;
  strcpy(v2, "UIInlineLayout");
  (*(void (__fastcall **)(RBX::UIInlineLayout *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1cf7c20 | Name: j__ZN3RBX17UIGridStyleLayoutD2Ev
// attributes: thunk
void __fastcall RBX::UIGridStyleLayout::~UIGridStyleLayout(RBX::UIInlineLayout *this)
{
  _ZN3RBX17UIGridStyleLayoutD2Ev(this);
}


// Address: 0x1cf7c30 | Name: _ZN3RBX14UIInlineLayoutD0Ev
void __fastcall RBX::UIInlineLayout::~UIInlineLayout(RBX::UIInlineLayout *this)
{
  RBX::UIGridStyleLayout::~UIGridStyleLayout(this);
  operator delete(this);
}


// Address: 0x1cf7c50 | Name: _ZNK3RBX14UIInlineLayout25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UIInlineLayout::getPropertyOverrideStatus(
        const RBX::UIInlineLayout *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 2 * (p == &stru_2A41D58);
}


// Address: 0x1cf7c90 | Name: _Z22Class_getDescriptorPtrPN3RBX14UIInlineLayoutE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIInlineLayout *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA7C98;
  if ( !qword_2AA7C98 )
  {
    if ( !(_BYTE)byte_2AA7FE0 )
    {
      if ( __cxa_guard_acquire(&byte_2AA7FE0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA7CA0,
          DescriptorPtr,
          "UIInlineLayout",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA7FD8._vptr$ICreator = (int (**)(void))&off_2993328;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA7CA8, &stru_2AA7FD8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIInlineLayout,true>::~ClassRegistrar,
          &unk_2AA7CA0,
          &dso_handle);
        __cxa_guard_release(&byte_2AA7FE0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA7CA0;
    qword_2AA7C98 = (RBX::Reflection::ClassDescriptor *)&unk_2AA7CA0;
  }
  return result;
}


// Address: 0x1cf7df0 | Name: _Z16Class_getNamePtrPN3RBX14UIInlineLayoutE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIInlineLayout *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA7FE8;
  if ( !qword_2AA7FE8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA7FE8 = result;
  }
  return result;
}


// Address: 0x1cf7e20 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14UIInlineLayout15InlineAlignmentEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UIInlineLayout::InlineAlignment>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton();
}


// Address: 0x1cf7e30 | Name: j__ZN3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_14UIInlineLayout15InlineAlignmentEE9singletonEv();
}


// Address: 0x1cf8cf0 | Name: _GLOBAL__sub_I_UIInlineLayout.cpp
void __cdecl GLOBAL__sub_I_UIInlineLayout_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v6; // [rsp+40h] [rbp-28h]

  qword_2AA7BC0 = (__int64)boost::system::generic_category();
  qword_2AA7BC8 = (__int64)boost::system::generic_category();
  qword_2AA7BD0 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIInlineLayout::setInlineAlignment;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIInlineLayout::setInlineAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::UIInlineLayout,RBX::UIInlineLayout::InlineAlignment>::EnumPropDescriptor<RBX::UIInlineLayout::InlineAlignment (RBX::UIInlineLayout::*)(void)const,void (RBX::UIInlineLayout::*)(RBX::UIInlineLayout::InlineAlignment)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIInlineLayout,RBX::UIInlineLayout::InlineAlignment> *)&stru_2AA7BD8,
    "InlineAlignment",
    "Behavior",
    RBX::UIInlineLayout::getInlineAlignment,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIInlineLayout,RBX::UIInlineLayout::InlineAlignment>::~EnumPropDescriptor,
    &stru_2AA7BD8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::UIInlineLayout *)RBX::Reflection::EnumPropDescriptor<RBX::UIInlineLayout,RBX::UIInlineLayout::InlineAlignment>::~EnumPropDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_29934E8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::UIInlineLayout::getInlinePadding;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::UIInlineLayout::setInlinePadding;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA7C40,
    DescriptorPtr,
    v2,
    "InlinePadding",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2AA7C40._vptr$Descriptor = (int (**)(void))&off_28E1008;
  qword_2AA7C90 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2AA7C40.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA7C40._vptr$Descriptor + 3))(&stru_2AA7C40) )
    *((_BYTE *)&stru_2AA7C40.security + 4) &= 0xF3u;
  stru_2AA7C40._vptr$Descriptor = (int (**)(void))&off_2993428;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2AA7C40,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIInlineLayout>)(&autoClassRegistrar_0);
  dword_2AA7FF4 = 0;
  RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton();
  dword_2AA7FF8 = 0;
  RBX::Reflection::EnumDesc<RBX::UIInlineLayout::InlineAlignment>::singleton();
}


