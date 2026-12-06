// Address: 0x1cec970 | Name: _ZN3RBX12UIListLayout10setPaddingENS_4UDimE
void __fastcall RBX::UIListLayout::setPadding(RBX::UDim *this, RBX::UDim value)
{
  if ( *((float *)this + 70) != value.scale || *((_DWORD *)this + 71) != value.offset )
  {
    *(this + 35) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6938);
  }
}


// Address: 0x1cec9c0 | Name: _ZN3RBX12UIListLayoutC2Ev
void __fastcall RBX::UIListLayout::UIListLayout(RBX::UIListLayout *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::UIGridStyleLayout::UIGridStyleLayout(this, 2u);
  *(_QWORD *)this = &off_29919B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_29915B0;
  *((_QWORD *)this + 35) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "UIListLayout");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  RBX::UIGridStyleLayout::setFillDirection(this, RBX::UIGridStyleLayout::FillDirection::FILL_VERTICAL);
}


// Address: 0x1ceca90 | Name: _ZNK3RBX12UIListLayout25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UIListLayout::getPropertyOverrideStatus(
        const RBX::UIListLayout *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 2 * (p == &stru_2A41D58);
}


// Address: 0x1cecaa0 | Name: _ZN3RBX12UIListLayout16getAnalyticsFlagEv
bool *__fastcall RBX::UIListLayout::getAnalyticsFlag(RBX::UIListLayout *this)
{
  RBX::UIListLayout *v1; // rax
  RBX::UIListLayout *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService *v5; // rax

  if ( !this )
    return RBX::UIComponent::getAnalyticsFlag((RBX::UIComponent *)this);
  v1 = (RBX::UIListLayout *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::UIListLayout *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v5 = RBX::ServiceProvider::create<RBX::GuiService>(v2)) != 0 )
  {
    return (bool *)v5 + 283;
  }
  else
  {
    return RBX::UIComponent::getAnalyticsFlag((RBX::UIComponent *)this);
  }
}


// Address: 0x1cecb30 | Name: _Z22Class_getDescriptorPtrPN3RBX12UIListLayoutE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIListLayout *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA6990;
  if ( !qword_2AA6990 )
  {
    if ( !(_BYTE)byte_2AA6CD8 )
    {
      if ( __cxa_guard_acquire(&byte_2AA6CD8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA6998,
          DescriptorPtr,
          "UIListLayout",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA6CD0._vptr$ICreator = (int (**)(void))&off_29917F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA69A0, &stru_2AA6CD0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIListLayout,true>::~ClassRegistrar,
          &unk_2AA6998,
          &dso_handle);
        __cxa_guard_release(&byte_2AA6CD8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA6998;
    qword_2AA6990 = (RBX::Reflection::ClassDescriptor *)&unk_2AA6998;
  }
  return result;
}


// Address: 0x1cecc90 | Name: _Z16Class_getNamePtrPN3RBX12UIListLayoutE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIListLayout *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA6CE0;
  if ( !qword_2AA6CE0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA6CE0 = result;
  }
  return result;
}


// Address: 0x1ced2f0 | Name: _GLOBAL__sub_I_UIListLayout.cpp
void __cdecl GLOBAL__sub_I_UIListLayout_cpp()
{
  RBX::UIListLayout *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2AA6920 = (__int64)boost::system::generic_category();
  qword_2AA6928 = (__int64)boost::system::generic_category();
  qword_2AA6930 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2991948;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::UIListLayout::getPadding;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::UIListLayout::setPadding;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::UDim>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA6938,
    DescriptorPtr,
    v3,
    "Padding",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AA6938._vptr$Descriptor = (int (**)(void))&off_2991738;
  qword_2AA6988 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2AA6938.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA6938._vptr$Descriptor + 3))(&stru_2AA6938) )
    *((_BYTE *)&stru_2AA6938.security + 4) &= 0xF3u;
  stru_2AA6938._vptr$Descriptor = (int (**)(void))&off_2991888;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::~TypedPropertyDescriptor,
    &stru_2AA6938,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIListLayout>)(&autoClassRegistrar_0);
}


