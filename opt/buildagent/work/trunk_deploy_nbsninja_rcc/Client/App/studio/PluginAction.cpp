// Address: 0x1a4ae00 | Name: _ZNK3RBX12PluginAction7getTextEv
RBX::PluginAction *__fastcall RBX::PluginAction::getText(RBX::PluginAction *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 208);
  return this;
}


// Address: 0x1a4ae20 | Name: _ZNK3RBX12PluginAction12getStatusTipEv
RBX::PluginAction *__fastcall RBX::PluginAction::getStatusTip(RBX::PluginAction *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 232);
  return this;
}


// Address: 0x1a4ae40 | Name: _ZNK3RBX12PluginAction15getAllowBindingEv
bool __fastcall RBX::PluginAction::getAllowBinding(const RBX::PluginAction *this)
{
  return *((_BYTE *)this + 256);
}


// Address: 0x1a4ae50 | Name: _ZNK3RBX12PluginAction10getEnabledEv
bool __fastcall RBX::PluginAction::getEnabled(const RBX::PluginAction *this)
{
  return *((_BYTE *)this + 257);
}


// Address: 0x1a4ae60 | Name: _ZN3RBX12PluginAction10setEnabledEb
void __fastcall RBX::PluginAction::setEnabled(RBX::PluginAction *this, bool enabled)
{
  if ( *((_BYTE *)this + 257) != enabled )
  {
    *((_BYTE *)this + 257) = enabled;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A6F0B0);
  }
}


// Address: 0x1a4ae80 | Name: _ZNK3RBX12PluginAction18getDefaultShortcutEv
RBX::PluginAction *__fastcall RBX::PluginAction::getDefaultShortcut(RBX::PluginAction *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 264);
  return this;
}


// Address: 0x1a4aea0 | Name: _ZN3RBX12PluginAction18setDefaultShortcutENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginAction::setDefaultShortcut(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi

  v8 = *((unsigned __int8 *)this + 264);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 34);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 265);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 35), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 264), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A6F108);
  }
}


// Address: 0x1a4af70 | Name: _ZNK3RBX12PluginAction10getCheckedEv
bool __fastcall RBX::PluginAction::getChecked(const RBX::PluginAction *this)
{
  return *((_BYTE *)this + 288);
}


// Address: 0x1a4af80 | Name: _ZN3RBX12PluginAction10setCheckedEb
void __fastcall RBX::PluginAction::setChecked(RBX::PluginAction *this, bool checked)
{
  if ( *((_BYTE *)this + 288) != checked )
  {
    *((_BYTE *)this + 288) = checked;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A6F160);
  }
}


// Address: 0x1a4afa0 | Name: _ZN3RBX12PluginActionC2Ev
void __fastcall RBX::PluginAction::PluginAction(RBX::PluginAction *this)
{
  RBX::PluginUIElement::PluginUIElement(this);
  *(_QWORD *)this = &off_29325F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2932060;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_BYTE *)this + 209) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_BYTE *)this + 233) = 0;
  *((_BYTE *)this + 256) = 1;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 37) = 0;
}


// Address: 0x1a4b040 | Name: _ZN3RBX12PluginActionC2EPNS_6PluginEPNS_17IStudioPluginHostERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESD_SD_SD_b
void __fastcall RBX::PluginAction::PluginAction(
        RBX::PluginAction *this,
        RBX::Plugin *parentPlugin,
        RBX::IStudioPluginHost *studioPluginHost,
        const std::string *actionId,
        const std::string *text,
        const std::string *statusTip,
        const std::string *iconName,
        bool allowBinding)
{
  unsigned __int64 v12; // rdx
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v14; // rdi
  _BYTE v15[16]; // [rsp+8h] [rbp-70h] BYREF
  void *ptr; // [rsp+18h] [rbp-60h]
  boost::weak_ptr<RBX::Plugin> wpp; // [rsp+20h] [rbp-58h] BYREF
  boost::weak_ptr<RBX::Plugin> v18; // [rsp+30h] [rbp-48h] BYREF
  char *v19; // [rsp+40h] [rbp-38h]

  RBX::PluginUIElement::PluginUIElement(this);
  *(_QWORD *)this = &off_29325F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2932060;
  v19 = (char *)this + 208;
  std::string::basic_string((char *)this + 208, text);
  std::string::basic_string((char *)this + 232, statusTip);
  *((_BYTE *)this + 256) = allowBinding;
  *((_BYTE *)this + 257) = 1;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_BYTE *)this + 265) = 0;
  *((_QWORD *)this + 37) = 0;
  RBX::weak_from<RBX::Plugin>(&v18, parentPlugin);
  wpp = v18;
  if ( v18.pn.pi_ )
    _InterlockedAdd(&v18.pn.pi_->weak_count_, 1u);
  RBX::PluginUIElement::setWeakParentPlugin(this, (boost::weak_ptr<RBX::Plugin>)__PAIR128__(v12, &wpp));
  pi = wpp.pn.pi_;
  if ( wpp.pn.pi_ && !_InterlockedSub(&wpp.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::PluginUIElement::setDeterministicId(this, actionId);
  std::string::basic_string(v15, iconName);
  RBX::ContentId::CorrectBackslash((std::string *)v15);
  RBX::PluginUIElement::setIcon(this, (const RBX::TextureId *)v15);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  v14 = v18.pn.pi_;
  if ( v18.pn.pi_ )
  {
    if ( !_InterlockedSub(&v18.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  }
}


// Address: 0x1a4b280 | Name: _ZN3RBX12PluginActionD2Ev
void __fastcall RBX::PluginAction::~PluginAction(RBX::PluginAction *this)
{
  *(_QWORD *)this = off_2932060;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 37);
  if ( (*((_BYTE *)this + 264) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 232) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 31));
    if ( (*((_BYTE *)this + 208) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 35));
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 28));
LABEL_5:
  RBX::PluginUIElement::~PluginUIElement(this);
}


// Address: 0x1a4b300 | Name: _ZN3RBX12PluginActionD0Ev
void __fastcall RBX::PluginAction::~PluginAction(RBX::PluginAction *this)
{
  *(_QWORD *)this = off_2932060;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 37);
  if ( (*((_BYTE *)this + 264) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 232) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 31));
    if ( (*((_BYTE *)this + 208) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 35));
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 28));
LABEL_5:
  RBX::PluginUIElement::~PluginUIElement(this);
  operator delete(this);
}


// Address: 0x1a4b380 | Name: _ZNK3RBX12PluginAction15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::PluginAction::verifySetParent(const RBX::PluginAction *this, const RBX::Instance *instance)
{
  boost::shared_ptr<RBX::Plugin> ParentPlugin; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Plugin> v5; // rax
  RBX *exception; // rbx
  const RBX::Instance *v7; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-20h]

  ParentPlugin = RBX::PluginUIElement::getParentPlugin(this);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::PluginAction *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        this,
        ParentPlugin.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
    }
  }
  if ( instance && v7 != instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Parent of PluginAction must be Plugin or PluginMenu that created it!");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v5 = RBX::PluginUIElement::getParentPlugin((const RBX::PluginUIElement *)instance);
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        instance,
        v5.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
    }
  }
}


// Address: 0x1a4b4a0 | Name: _ZN3RBX12PluginAction17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::PluginAction::onAncestorChanged(RBX::PluginAction *this, const RBX::AncestorChanged *event)
{
  boost::shared_ptr<RBX::Plugin> ParentPlugin; // rax
  RBX::IStudioPluginHost *StudioPluginHost; // rax
  RBX::IStudioPluginHost *v4; // r15
  RBX::Instance *newParent; // rax
  boost::shared_ptr<RBX::PluginAction> v6; // rax
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::PluginAction> v8; // rax
  volatile signed __int32 *v9; // rbx
  _BYTE v10[8]; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-48h]
  _BYTE v12[8]; // [rsp+18h] [rbp-40h] BYREF
  volatile signed __int32 *v13; // [rsp+20h] [rbp-38h]
  RBX::Instance *v14; // [rsp+28h] [rbp-30h]
  volatile signed __int32 *v15; // [rsp+30h] [rbp-28h]

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( (RBX::PluginAction *)event->child == this )
  {
    ParentPlugin = RBX::PluginUIElement::getParentPlugin(this);
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::PluginAction *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
          v15,
          this,
          ParentPlugin.pn.pi_);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    StudioPluginHost = RBX::PluginUIElement::getStudioPluginHost(this);
    if ( StudioPluginHost )
    {
      v4 = StudioPluginHost;
      newParent = event->newParent;
      if ( newParent == v14 )
      {
        v8 = RBX::shared_from<RBX::PluginAction>(this);
        (*(void (__fastcall **)(RBX::IStudioPluginHost *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 8LL))(
          v4,
          v12,
          v8.pn.pi_);
        v9 = v13;
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
      }
      else if ( !newParent )
      {
        v6 = RBX::shared_from<RBX::PluginAction>(this);
        (*(void (__fastcall **)(RBX::IStudioPluginHost *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
          v4,
          v10,
          v6.pn.pi_);
        v7 = v11;
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
      }
    }
  }
}


// Address: 0x1a4b660 | Name: _ZNK3RBX12PluginAction11getIconNameEv
RBX::PluginAction *__fastcall RBX::PluginAction::getIconName(RBX::PluginAction *this)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::PluginUIElement::getIcon((RBX::PluginUIElement *)v2);
  std::string::basic_string(this, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1a4b6c0 | Name: _Z22Class_getDescriptorPtrPN3RBX12PluginActionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PluginAction *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A6F1B8;
  if ( !qword_2A6F1B8 )
  {
    if ( !(_BYTE)byte_2A6F500 )
    {
      if ( __cxa_guard_acquire(&byte_2A6F500) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A6F1C0,
          v2,
          "PluginAction",
          0,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        stru_2A6F4F8._vptr$ICreator = (int (**)(void))&off_29321D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A6F1C8, &stru_2A6F4F8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PluginAction,true>::~ClassRegistrar,
          &unk_2A6F1C0,
          &dso_handle);
        __cxa_guard_release(&byte_2A6F500);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6F1C0;
    qword_2A6F1B8 = (RBX::Reflection::ClassDescriptor *)&unk_2A6F1C0;
  }
  return result;
}


// Address: 0x1a4b820 | Name: _Z16Class_getNamePtrPN3RBX12PluginActionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PluginAction *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6F508;
  if ( !qword_2A6F508 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6F508 = result;
  }
  return result;
}


// Address: 0x1a4c7a0 | Name: _GLOBAL__sub_I_PluginAction.cpp
void __cdecl GLOBAL__sub_I_PluginAction_cpp()
{
  RBX::PluginAction *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+28h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v18; // [rsp+40h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8

  qword_2A6EF38 = (__int64)boost::system::generic_category();
  qword_2A6EF40 = (__int64)boost::system::generic_category();
  qword_2A6EF48 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_29322C8;
  *(__m128i *)(v2 + 8) = _mm_loadl_epi64((const __m128i *)off_29D24E0);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v3 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A6EF50,
    DescriptorPtr,
    v3,
    "ActionId",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A6EF50._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A6EFA0 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A6EF50.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A6EF50._vptr$Descriptor + 3))(&stru_2A6EF50) )
    *((_BYTE *)&stru_2A6EF50.security + 4) &= 0xF3u;
  stru_2A6EF50._vptr$Descriptor = (int (**)(void))&off_2932208;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A6EF50,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::PluginAction,std::string>::PropDescriptor<std::string (RBX::PluginAction::*)(void)const,long>(
    &stru_2A6EFA8,
    "Text",
    &stru_458781.gap0,
    (int (**)(void))RBX::PluginAction::getText,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A6EFA8,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&flags.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::PluginAction,std::string>::PropDescriptor<std::string (RBX::PluginAction::*)(void)const,long>(
    &stru_2A6F000,
    "StatusTip",
    &stru_458781.gap0,
    (int (**)(void))RBX::PluginAction::getStatusTip,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A6F000,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::PluginAction *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x18u);
  *(_QWORD *)v5 = &off_2932448;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::PluginAction::getAllowBinding;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v6 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&flags.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A6F058,
    v4,
    v6,
    "AllowBinding",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A6F058._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A6F0A8 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A6F058.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A6F058._vptr$Descriptor + 3))(&stru_2A6F058) )
    *((_BYTE *)&stru_2A6F058.security + 4) &= 0xF3u;
  stru_2A6F058._vptr$Descriptor = (int (**)(void))&off_2932388;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A6F058,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PluginAction::setEnabled;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&flags.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PluginAction::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::PluginAction,bool>::PropDescriptor<bool (RBX::PluginAction::*)(void)const,void (RBX::PluginAction::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PluginAction,bool> *)&stru_2A6F0B0,
    "Enabled",
    &stru_458781.gap0,
    RBX::PluginAction::getEnabled,
    0,
    RBX::Security::Permissions::RobloxScript,
    attributesd,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A6F0B0,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::PluginAction *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_2932508;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::PluginAction::getDefaultShortcut;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::PluginAction::setDefaultShortcut;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v9 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&flags.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A6F108,
    v7,
    v9,
    "DefaultShortcut",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    attributese,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A6F108._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A6F158 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A6F108.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A6F108._vptr$Descriptor + 3))(&stru_2A6F108) )
    *((_BYTE *)&stru_2A6F108.security + 4) &= 0xF3u;
  stru_2A6F108._vptr$Descriptor = (int (**)(void))&off_2932208;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A6F108,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PluginAction::setChecked;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&flags.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PluginAction::setChecked;
  RBX::Reflection::PropDescriptor<RBX::PluginAction,bool>::PropDescriptor<bool (RBX::PluginAction::*)(void)const,void (RBX::PluginAction::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PluginAction,bool> *)&stru_2A6F160,
    "Checked",
    &stru_458781.gap0,
    RBX::PluginAction::getChecked,
    0,
    RBX::Security::Permissions::RobloxScript,
    attributesf,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A6F160,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PluginAction,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::PluginAction::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginAction,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::PluginAction::*> *)&unk_28643C0,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[16],
    "Triggered",
    RBX::Security::Permissions::Plugin,
    v19);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28643C0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


