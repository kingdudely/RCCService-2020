// Address: 0x1ce98e0 | Name: _ZN3RBX11UIComponentC2Ev
void __fastcall RBX::UIComponent::UIComponent(RBX::UIComponent *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  __int64 v2; // [rsp+1h] [rbp-27h]
  _BYTE v3[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::UIBase::UIBase(this);
  this->_vptr$EventSource = (int (**)(void))&off_2990728;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29905A0;
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x6E6F706D6F434955LL;
  *(_DWORD *)v3 = (_DWORD)&unk_746E65;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ce9990 | Name: _ZNK3RBX11UIComponent12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::UIComponent::askSetParent(const RBX::UIComponent *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = *((unsigned __int16 *)DescriptorPtr + 364);
  result = 1;
  if ( v4 > v5 )
  {
    v7 = instance->descriptor;
    v8 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364);
  }
  return result;
}


// Address: 0x1ce9a00 | Name: _ZN3RBX11UIComponent16getAnalyticsFlagEv
bool *__fastcall RBX::UIComponent::getAnalyticsFlag(RBX::UIComponent *this)
{
  return &byte_2868060;
}


// Address: 0x1ce9a10 | Name: _ZN3RBX11UIComponent13trackCreationEv
void __fastcall RBX::UIComponent::trackCreation(RBX::UIComponent *this)
{
  __int64 v1; // rax
  RBX::DataModel *v2; // rax
  int64_t PlaceIDOrZeroInStudio; // rdx
  char v4; // bp
  const char *p_action; // rbx
  const char *p_label; // rdx
  char v7; // [rsp+8h] [rbp-40h] BYREF
  char label; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  char v10; // [rsp+20h] [rbp-28h] BYREF
  char action; // [rsp+21h] [rbp-27h] BYREF
  void *v12; // [rsp+30h] [rbp-18h]

  v1 = (*((__int64 (__fastcall **)(RBX::UIComponent *))this->_vptr$EventSource + 5))(this);
  std::operator+<char>(&v10, &stru_410B50.gap0, v1);
  v2 = RBX::DataModel::get(this);
  if ( v2 )
    PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(v2);
  else
    PlaceIDOrZeroInStudio = 0;
  v4 = v10;
  p_action = (const char *)v12;
  RBX::format((RBX *)&v7, "placeId: %lld", PlaceIDOrZeroInStudio);
  if ( (v4 & 1) == 0 )
    p_action = &action;
  if ( (v7 & 1) != 0 )
    p_label = (const char *)ptr;
  else
    p_label = &label;
  RBX::Analytics::Event::trackEvent("Game", p_action, p_label, 0, 0);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  if ( (v10 & 1) != 0 )
    operator delete(v12);
}


// Address: 0x1ce9b20 | Name: _ZN3RBX11UIComponent17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::UIComponent::onServiceProvider(
        RBX::UIComponent *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance *parent; // rax
  RBX::UIComponent *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::UIComponent *v9; // rcx
  _BYTE *v10; // rax
  _BYTE *v11; // rbx

  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( !this )
    goto LABEL_11;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v5 = (RBX::UIComponent *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v5 = this;
  }
  descriptor = v5->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)v5)->px) != 0 )
  {
    v9 = this;
    while ( 1 )
    {
      v9 = (RBX::UIComponent *)v9->parent;
      if ( v9 == px )
        break;
      if ( !v9 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    if ( newProvider )
    {
      v10 = (_BYTE *)(*((__int64 (__fastcall **)(RBX::UIComponent *))this->_vptr$EventSource + 39))(this);
      if ( !*v10 )
      {
        v11 = v10;
        RBX::UIComponent::trackCreation(this);
        *v11 = 1;
      }
    }
  }
}


// Address: 0x1ce9bf0 | Name: _ZN3RBX11UIComponent19markAppearanceDirtyEv
void __fastcall RBX::UIComponent::markAppearanceDirty(RBX::UIComponent *this)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  while ( 1 )
  {
    this = (RBX::UIComponent *)this->parent;
    if ( !this )
      break;
    descriptor = this->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)this);
      return;
    }
  }
}


// Address: 0x1ce9c50 | Name: _Z22Class_getDescriptorPtrPN3RBX11UIComponentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIComponent *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA5BD8;
  if ( !qword_2AA5BD8 )
  {
    if ( !(_BYTE)byte_2AA5F18 )
    {
      if ( __cxa_guard_acquire(&byte_2AA5F18) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA5BE0,
          DescriptorPtr,
          "UIComponent",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIComponent,false>::~ClassRegistrar,
          &unk_2AA5BE0,
          &dso_handle);
        __cxa_guard_release(&byte_2AA5F18);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA5BE0;
    qword_2AA5BD8 = (RBX::Reflection::ClassDescriptor *)&unk_2AA5BE0;
  }
  return result;
}


// Address: 0x1ce9d40 | Name: _Z16Class_getNamePtrPN3RBX11UIComponentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIComponent *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA5F20;
  if ( !qword_2AA5F20 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA5F20 = result;
  }
  return result;
}


// Address: 0x1ce9df0 | Name: _GLOBAL__sub_I_UIComponent.cpp
void __cdecl GLOBAL__sub_I_UIComponent_cpp()
{
  qword_2AA5BC0 = (__int64)boost::system::generic_category();
  qword_2AA5BC8 = (__int64)boost::system::generic_category();
  qword_2AA5BD0 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIComponent>)(&autoClassRegistrar_1);
}


