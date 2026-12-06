// Address: 0x1a56a40 | Name: _ZN3RBX19PluginToolbarButton9setActiveEb
void __fastcall RBX::PluginToolbarButton::setActive(RBX::PluginToolbarButton *this, bool value)
{
  RBX::Plugin *v2; // r14
  volatile signed __int32 *v3; // r15
  RBX::IStudioPluginHost *StudioPluginHost; // rbp
  boost::shared_ptr<RBX::PluginToolbarButton> v5; // rax
  volatile signed __int32 *v6; // rbx
  _BYTE v7[8]; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v8; // [rsp+10h] [rbp-38h]
  RBX::Plugin *v9; // [rsp+18h] [rbp-30h] BYREF
  volatile signed __int32 *v10; // [rsp+20h] [rbp-28h]

  if ( !value && *((_BYTE *)this + 208) )
  {
    RBX::PluginUIElement::getParentPlugin(&v9, this);
    v2 = v9;
    v3 = v10;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    if ( v2 )
      RBX::Plugin::deactivate(v2);
  }
  *((_BYTE *)this + 208) = value;
  if ( RBX::PluginUIElement::getStudioPluginHost(this) )
  {
    StudioPluginHost = RBX::PluginUIElement::getStudioPluginHost(this);
    v5 = RBX::shared_from<RBX::PluginToolbarButton>(this);
    (*(void (__fastcall **)(RBX::IStudioPluginHost *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)StudioPluginHost
                                                                                                + 80LL))(
      StudioPluginHost,
      v7,
      v5.pn.pi_);
    v6 = v8;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
}


// Address: 0x1a56b70 | Name: _ZN3RBX19PluginToolbarButton10setEnabledEb
void __fastcall RBX::PluginToolbarButton::setEnabled(RBX::PluginToolbarButton *this, bool en)
{
  RBX::IStudioPluginHost *StudioPluginHost; // r14
  boost::shared_ptr<RBX::PluginToolbarButton> v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  *((_BYTE *)this + 209) = en;
  if ( RBX::PluginUIElement::getStudioPluginHost(this) )
  {
    StudioPluginHost = RBX::PluginUIElement::getStudioPluginHost(this);
    v3 = RBX::shared_from<RBX::PluginToolbarButton>(this);
    (*(void (__fastcall **)(RBX::IStudioPluginHost *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)StudioPluginHost
                                                                                                  + 88LL))(
      StudioPluginHost,
      &v5,
      v3.pn.pi_);
    v4 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1a56c30 | Name: _ZNK3RBX19PluginToolbarButton30getClickableWhenViewportHiddenEv
bool __fastcall RBX::PluginToolbarButton::getClickableWhenViewportHidden(const RBX::PluginToolbarButton *this)
{
  return *((_BYTE *)this + 210);
}


// Address: 0x1a56c40 | Name: _ZN3RBX19PluginToolbarButton30setClickableWhenViewportHiddenEb
void __fastcall RBX::PluginToolbarButton::setClickableWhenViewportHidden(
        RBX::PluginToolbarButton *this,
        bool clickableWhenViewportHidden)
{
  RBX::IStudioPluginHost *StudioPluginHost; // r14
  boost::shared_ptr<RBX::PluginToolbarButton> v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  *((_BYTE *)this + 210) = clickableWhenViewportHidden;
  if ( RBX::PluginUIElement::getStudioPluginHost(this) )
  {
    StudioPluginHost = RBX::PluginUIElement::getStudioPluginHost(this);
    v3 = RBX::shared_from<RBX::PluginToolbarButton>(this);
    (*(void (__fastcall **)(RBX::IStudioPluginHost *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)StudioPluginHost
                                                                                                  + 96LL))(
      StudioPluginHost,
      &v5,
      v3.pn.pi_);
    v4 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1a56d00 | Name: _ZN3RBX19PluginToolbarButtonC2Ev
void __fastcall RBX::PluginToolbarButton::PluginToolbarButton(RBX::PluginToolbarButton *this)
{
  RBX::PluginUIElement::PluginUIElement(this);
  *(_QWORD *)this = &off_29349D8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2934520;
  *((_WORD *)this + 104) = 256;
  *((_BYTE *)this + 210) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_BYTE *)this + 217) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 36) = 0;
}


// Address: 0x1a56d90 | Name: _ZN3RBX19PluginToolbarButtonD2Ev
void __fastcall RBX::PluginToolbarButton::~PluginToolbarButton(RBX::PluginToolbarButton *this)
{
  *(_QWORD *)this = off_2934520;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 36);
  if ( (*((_BYTE *)this + 264) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 240) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 32));
    if ( (*((_BYTE *)this + 216) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 35));
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 216) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 29));
LABEL_5:
  RBX::PluginUIElement::~PluginUIElement(this);
}


// Address: 0x1a56e10 | Name: _ZN3RBX19PluginToolbarButtonD0Ev
void __fastcall RBX::PluginToolbarButton::~PluginToolbarButton(RBX::PluginToolbarButton *this)
{
  *(_QWORD *)this = off_2934520;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 36);
  if ( (*((_BYTE *)this + 264) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 240) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 32));
    if ( (*((_BYTE *)this + 216) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 35));
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 216) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 29));
LABEL_5:
  RBX::PluginUIElement::~PluginUIElement(this);
  operator delete(this);
}


// Address: 0x1a56e90 | Name: _ZN3RBX19PluginToolbarButton18setParentToolbarIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginToolbarButton::setParentToolbarId(RBX::PluginToolbarButton *this, const std::string *pti)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 264), (int)pti, v2, v3, v4, v5);
}


// Address: 0x1a56ea0 | Name: _ZNK3RBX19PluginToolbarButton18getParentToolbarIdEv
RBX::PluginToolbarButton *__fastcall RBX::PluginToolbarButton::getParentToolbarId(
        RBX::PluginToolbarButton *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 264);
  return this;
}


// Address: 0x1a56ec0 | Name: _ZN3RBX19PluginToolbarButton27maybeDeactivateParentPluginEv
void __fastcall RBX::PluginToolbarButton::maybeDeactivateParentPlugin(RBX::PluginToolbarButton *this)
{
  RBX::Plugin *v1; // r14
  volatile signed __int32 *v2; // rbx
  RBX::Plugin *v3; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v4; // [rsp+10h] [rbp-18h]

  RBX::PluginUIElement::getParentPlugin(&v3, this);
  v1 = v3;
  v2 = v4;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  if ( v1 )
    RBX::Plugin::deactivate(v1);
}


// Address: 0x1a56f30 | Name: _ZNK3RBX19PluginToolbarButton10getTooltipEv
RBX::PluginToolbarButton *__fastcall RBX::PluginToolbarButton::getTooltip(RBX::PluginToolbarButton *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 240);
  return this;
}


// Address: 0x1a56f50 | Name: _ZN3RBX19PluginToolbarButton10setTooltipERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginToolbarButton::setTooltip(RBX::PluginToolbarButton *this, const std::string *newTooltip)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 240), (int)newTooltip, v2, v3, v4, v5);
}


// Address: 0x1a56f60 | Name: _ZNK3RBX19PluginToolbarButton7getTextEv
RBX::PluginToolbarButton *__fastcall RBX::PluginToolbarButton::getText(RBX::PluginToolbarButton *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 216);
  return this;
}


// Address: 0x1a56f80 | Name: _ZN3RBX19PluginToolbarButton7setTextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginToolbarButton::setText(RBX::PluginToolbarButton *this, const std::string *newText)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 216), (int)newText, v2, v3, v4, v5);
}


// Address: 0x1a56f90 | Name: _Z22Class_getDescriptorPtrPN3RBX19PluginToolbarButtonE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PluginToolbarButton *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A70AD8;
  if ( !qword_2A70AD8 )
  {
    if ( !(_BYTE)byte_2A70E18 )
    {
      if ( __cxa_guard_acquire(&byte_2A70E18) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A70AE0,
          v2,
          "PluginToolbarButton",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A70AE0, &dso_handle);
        __cxa_guard_release(&byte_2A70E18);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A70AE0;
    qword_2A70AD8 = (RBX::Reflection::ClassDescriptor *)&unk_2A70AE0;
  }
  return result;
}


// Address: 0x1a57080 | Name: _Z16Class_getNamePtrPN3RBX19PluginToolbarButtonE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PluginToolbarButton *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A70E20;
  if ( !qword_2A70E20 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A70E20 = result;
  }
  return result;
}


// Address: 0x1a579b0 | Name: _GLOBAL__sub_I_PluginToolbarButton.cpp
void __cdecl GLOBAL__sub_I_PluginToolbarButton_cpp()
{
  RBX::PluginToolbarButton *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // r14
  char *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  unsigned __int64 attributes; // [rsp+28h] [rbp-50h]
  __int64 attributes_16; // [rsp+38h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8

  qword_2A70938 = (__int64)boost::system::generic_category();
  qword_2A70940 = (__int64)boost::system::generic_category();
  qword_2A70948 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_setButtonActive,
    DescriptorPtr,
    "SetActive",
    RBX::Security::Permissions::Plugin,
    v10);
  func_setButtonActive[0] = &off_2934698;
  qword_2A709B8 = (__int64)RBX::PluginToolbarButton::setActive;
  xmmword_2A709C0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PluginToolbarButton,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PluginToolbarButton,void (bool),1> *)func_setButtonActive,
    "active");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PluginToolbarButton,void ()(bool),1>::~BoundFuncDesc,
    func_setButtonActive,
    &dso_handle);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PluginToolbarButton,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::PluginToolbarButton::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginToolbarButton,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::PluginToolbarButton::*> *)&desc_buttonClick,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[15].bitLength,
    "Click",
    RBX::Security::Permissions::Plugin,
    v11);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &desc_buttonClick, &dso_handle);
  LOBYTE(attributes) = 0;
  LODWORD(attributes_16) = 21;
  *(_QWORD *)&flags.flags = attributes;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PluginToolbarButton::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::PluginToolbarButton,bool>::PropDescriptor<bool (RBX::PluginToolbarButton::*)(void)const,void (RBX::PluginToolbarButton::*)(bool)>(
    &prop_Enabled,
    "Enabled",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PluginToolbarButton::getEnabled,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    attributes_16);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_Enabled,
    &dso_handle);
  LOBYTE(attributes) = 0;
  LODWORD(attributes_16) = 21;
  *(_QWORD *)&flagsa.flags = attributes;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PluginToolbarButton::setClickableWhenViewportHidden;
  RBX::Reflection::PropDescriptor<RBX::PluginToolbarButton,bool>::PropDescriptor<bool (RBX::PluginToolbarButton::*)(void)const,void (RBX::PluginToolbarButton::*)(bool)>(
    &prop_ClickableWhenViewportHidden,
    "ClickableWhenViewportHidden",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PluginToolbarButton::getClickableWhenViewportHidden,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    attributes_16);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ClickableWhenViewportHidden,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::PluginToolbarButton *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_2934978;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::PluginUIElement::getIcon;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::PluginUIElement::setIcon;
  LOBYTE(attributes) = 0;
  LODWORD(attributes_16) = 21;
  v4 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&flagsb.flags = attributes_16;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_Icon,
    v2,
    v4,
    "Icon",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  prop_Icon._vptr$Descriptor = (int (**)(void))&off_28BC108;
  prop_Icon.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *)v3;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v3 + 24LL))(v3) )
    *((_BYTE *)&prop_Icon.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::PluginToolbarButton,RBX::TextureId> *))prop_Icon._vptr$Descriptor
        + 3))(&prop_Icon) )
    *((_BYTE *)&prop_Icon.security + 4) &= 0xF3u;
  prop_Icon._vptr$Descriptor = (int (**)(void))&off_29348B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &prop_Icon,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


