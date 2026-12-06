// Address: 0x1a55360 | Name: _ZN3RBX13PluginToolbar12createButtonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_
_OWORD *__fastcall RBX::PluginToolbar::createButton(
        _OWORD *a1,
        RBX::PluginToolbar *this,
        const std::string *buttonId,
        const std::string *tooltip,
        const std::string *iconName,
        const std::string *text)
{
  size_t v11; // r8
  const void *v12; // r9
  void *v13; // rcx
  char v14; // si
  void *v15; // rax
  unsigned __int64 v16; // rdx
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  unsigned __int64 v21; // rax
  int v22; // ecx
  int v23; // r8d
  int v24; // r9d
  RBX::IStudioPluginHost *StudioPluginHost; // r12
  RBX::DataModel *DataModel; // rax
  boost::weak_ptr<RBX::Plugin>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  RBX::PluginToolbarButton *v29; // rbx
  RBX::PluginUIElement *v30; // rbx
  unsigned __int64 v31; // rdx
  boost::detail::sp_counted_base *v32; // rdi
  boost::detail::sp_counted_base *v33; // rbx
  RBX::PluginUIElement *v34; // rbx
  volatile signed __int32 *v35; // rbx
  _OWORD *v36; // rbp
  __int128 v37; // xmm0
  volatile signed __int32 *v38; // rbx
  RBX *exception; // rbp
  RBX *v41; // rbp
  const char *v42; // rdx
  int v43; // [rsp+0h] [rbp-D8h]
  boost::weak_ptr<RBX::Plugin> v44; // [rsp+8h] [rbp-D0h] BYREF
  void *ptr; // [rsp+18h] [rbp-C0h]
  RBX::PluginUIElement *v46[2]; // [rsp+20h] [rbp-B8h]
  char v47; // [rsp+30h] [rbp-A8h]
  int v48; // [rsp+38h] [rbp-A0h] BYREF
  void *v49; // [rsp+40h] [rbp-98h]
  void *v50; // [rsp+48h] [rbp-90h]
  char v51; // [rsp+50h] [rbp-88h] BYREF
  int v52; // [rsp+51h] [rbp-87h] BYREF
  void *v53; // [rsp+60h] [rbp-78h]
  int v54; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v55; // [rsp+70h] [rbp-68h]
  void *v56; // [rsp+78h] [rbp-60h]
  RBX::PluginUIElement *v57; // [rsp+80h] [rbp-58h] BYREF
  RBX::PluginUIElement *v58; // [rsp+88h] [rbp-50h]
  boost::weak_ptr<RBX::Plugin> wpp; // [rsp+90h] [rbp-48h] BYREF
  _OWORD *v60; // [rsp+A0h] [rbp-38h]

  RBX::Creatable<RBX::Instance>::create<RBX::PluginToolbarButton>();
  std::string::basic_string(&v48, text);
  v13 = (void *)((unsigned __int64)(unsigned __int8)v48 >> 1);
  v14 = v48 & 1;
  v15 = v49;
  v16 = (unsigned __int64)v49;
  if ( (v48 & 1) == 0 )
    v16 = (unsigned __int64)(unsigned __int8)v48 >> 1;
  if ( !v16 )
  {
    std::string::operator=((soap *)&v48, (int)buttonId, 0, v13, v11, v12);
    v15 = v49;
    v14 = v48 & 1;
    v13 = (void *)((unsigned __int64)(unsigned __int8)v48 >> 1);
  }
  if ( v14 )
    v13 = v15;
  if ( !v13 )
    std::string::operator=((soap *)&v48, (int)tooltip, v16, 0, v11, v12);
  std::string::basic_string(&v54, buttonId);
  if ( (v54 & 1) != 0 )
    v21 = v55;
  else
    v21 = (unsigned __int64)(unsigned __int8)v54 >> 1;
  v60 = a1;
  if ( !v21 )
    std::string::operator=((soap *)&v54, (int)tooltip, v17, v18, v19, v20);
  StudioPluginHost = RBX::PluginUIElement::getStudioPluginHost(this);
  if ( !StudioPluginHost )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, (const char *)&stru_483548.name);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::PluginToolbar::generateDeterministicToolbarButtonId(
    (int)&v51,
    (int)this,
    (int)&v54,
    v22,
    v23,
    v24,
    v43,
    v44.px,
    (int)v44.pn.pi_,
    (char)ptr,
    (int)v46[0],
    v46[1],
    v47,
    v48,
    v49);
  DataModel = RBX::PluginUIElement::getDataModel(this);
  (*(void (__fastcall **)(boost::weak_ptr<RBX::Plugin> *, RBX::IStudioPluginHost *, RBX::DataModel *, char *))(*(_QWORD *)StudioPluginHost + 56LL))(
    &v44,
    StudioPluginHost,
    DataModel,
    &v51);
  px = v44.px;
  pi = v44.pn.pi_;
  if ( v44.pn.pi_ )
  {
    if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( px )
  {
    v41 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (v51 & 1) != 0 )
      v42 = (const char *)v53;
    else
      v42 = (const char *)&v52;
    RBX::runtime_error(v41, "This toolbar cannot create more than one button with id: \"%s\"", v42);
    __cxa_throw(
      v41,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::PluginUIElement::setDeterministicId(v46[0], (const std::string *)&v51);
  RBX::PluginToolbarButton::setTooltip(v46[0], tooltip);
  RBX::PluginToolbarButton::setText(v46[0], (const std::string *)&v48);
  v29 = v46[0];
  RBX::PluginUIElement::getDeterministicId((RBX::PluginUIElement *)&v44, (__int64)this);
  RBX::PluginToolbarButton::setParentToolbarId(v29, (const std::string *)&v44);
  if ( ((__int64)v44.px & 1) != 0 )
    operator delete(ptr);
  v30 = v46[0];
  RBX::PluginUIElement::getParentPlugin(&v44, this);
  wpp = v44;
  if ( v44.pn.pi_ )
    _InterlockedAdd(&v44.pn.pi_->weak_count_, 1u);
  RBX::PluginUIElement::setWeakParentPlugin(v30, (boost::weak_ptr<RBX::Plugin>)__PAIR128__(v31, &wpp));
  v32 = wpp.pn.pi_;
  if ( wpp.pn.pi_ && !_InterlockedSub(&wpp.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
  v33 = v44.pn.pi_;
  if ( v44.pn.pi_ )
  {
    if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  RBX::PluginToolbarButton::setEnabled(v46[0], 1);
  v34 = v46[0];
  std::string::basic_string(&v44, iconName);
  RBX::ContentId::CorrectBackslash((std::string *)&v44);
  RBX::PluginUIElement::setIcon(v34, (const RBX::TextureId *)&v44);
  if ( ((__int64)v44.px & 1) != 0 )
    operator delete(ptr);
  v57 = v46[0];
  v58 = v46[1];
  if ( v46[1] )
    _InterlockedAdd((volatile signed __int32 *)v46[1] + 2, 1u);
  (*(void (__fastcall **)(RBX::IStudioPluginHost *, RBX::PluginUIElement **))(*(_QWORD *)StudioPluginHost + 32LL))(
    StudioPluginHost,
    &v57);
  v35 = (volatile signed __int32 *)v58;
  v36 = v60;
  if ( v58 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v58 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  v37 = *(_OWORD *)v46;
  v46[1] = 0;
  *v36 = v37;
  v46[0] = 0;
  if ( (v51 & 1) == 0 )
  {
    if ( (v54 & 1) == 0 )
      goto LABEL_41;
LABEL_49:
    operator delete(v56);
    if ( (v48 & 1) == 0 )
      goto LABEL_43;
    goto LABEL_42;
  }
  operator delete(v53);
  if ( (v54 & 1) != 0 )
    goto LABEL_49;
LABEL_41:
  if ( (v48 & 1) != 0 )
LABEL_42:
    operator delete(v50);
LABEL_43:
  v38 = (volatile signed __int32 *)v46[1];
  if ( v46[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v46[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  return v36;
}


// Address: 0x1a55950 | Name: _ZN3RBX13PluginToolbarC2Ev
void __fastcall RBX::PluginToolbar::PluginToolbar(RBX::PluginToolbar *this)
{
  RBX::PluginUIElement::PluginUIElement(this);
  *(_QWORD *)this = &off_2934378;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2934190;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 28) = 0;
}


// Address: 0x1a559b0 | Name: _ZN3RBX13PluginToolbarD2Ev
void __fastcall RBX::PluginToolbar::~PluginToolbar(RBX::PluginToolbar *this)
{
  *(_QWORD *)this = off_2934190;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::PluginUIElement::~PluginUIElement(this);
}


// Address: 0x1a559e0 | Name: _ZN3RBX13PluginToolbarD0Ev
void __fastcall RBX::PluginToolbar::~PluginToolbar(RBX::PluginToolbar *this)
{
  *(_QWORD *)this = off_2934190;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::PluginUIElement::~PluginUIElement(this);
  operator delete(this);
}


// Address: 0x1a55a20 | Name: _ZN3RBX13PluginToolbar36generateDeterministicToolbarButtonIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::PluginToolbar::generateDeterministicToolbarButtonId(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int8 *v7; // rbx
  __int64 v8; // rax
  __int128 v10; // [rsp+0h] [rbp-68h] BYREF
  void *v11; // [rsp+10h] [rbp-58h]
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  void *v13; // [rsp+30h] [rbp-38h]
  _BYTE v14[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  RBX::PluginUIElement::getDeterministicId((RBX::PluginUIElement *)v14, a2);
  v10 = 0;
  v11 = 0;
  *(_WORD *)((char *)&v10 + 1) = 95;
  v4 = std::string::append(v14, (char *)&v10 + 1, 1);
  v13 = *(void **)(v4 + 16);
  v12 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  v5 = *a3;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)a3 + 1);
    v7 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v7 = a3 + 1;
    v6 = v5 >> 1;
  }
  v8 = std::string::append(&v12, v7, v6);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v8;
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  if ( (v12 & 1) != 0 )
    operator delete(v13);
  if ( (v14[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1a55b80 | Name: _ZN3RBX13PluginToolbar7setTextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginToolbar::setText(RBX::PluginToolbar *this, const std::string *t)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 208), (int)t, v2, v3, v4, v5);
}


// Address: 0x1a55b90 | Name: _ZN3RBX13PluginToolbar7getTextEv
RBX::PluginToolbar *__fastcall RBX::PluginToolbar::getText(RBX::PluginToolbar *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 208);
  return this;
}


// Address: 0x1a55bb0 | Name: _Z22Class_getDescriptorPtrPN3RBX13PluginToolbarE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PluginToolbar *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A705E0;
  if ( !qword_2A705E0 )
  {
    if ( !(_BYTE)byte_2A70920 )
    {
      if ( __cxa_guard_acquire(&byte_2A70920) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A705E8,
          v2,
          "PluginToolbar",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A705E8, &dso_handle);
        __cxa_guard_release(&byte_2A70920);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A705E8;
    qword_2A705E0 = (RBX::Reflection::ClassDescriptor *)&unk_2A705E8;
  }
  return result;
}


// Address: 0x1a55ca0 | Name: _Z16Class_getNamePtrPN3RBX13PluginToolbarE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PluginToolbar *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A70928;
  if ( !qword_2A70928 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A70928 = result;
  }
  return result;
}


// Address: 0x1a56930 | Name: _GLOBAL__sub_I_PluginToolbar.cpp
void __cdecl GLOBAL__sub_I_PluginToolbar_cpp()
{
  __int128 v0; // [rsp+30h] [rbp-38h] BYREF
  void *ptr; // [rsp+40h] [rbp-28h]
  unsigned __int64 v2; // [rsp+50h] [rbp-18h]
  __int64 v3; // [rsp+58h] [rbp-10h]

  qword_2A70530 = (__int64)boost::system::generic_category();
  qword_2A70538 = (__int64)boost::system::generic_category();
  qword_2A70540 = (__int64)boost::system::system_category();
  v0 = 0;
  ptr = 0;
  LOBYTE(v2) = 0;
  v3 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PluginToolbar,boost::shared_ptr<RBX::Instance> ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PluginToolbar,boost::shared_ptr<RBX::Instance> (const std::string &,const std::string &,const std::string &,const std::string &),4> *)&func_createButton,
    (__int64)RBX::PluginToolbar::createButton,
    0,
    "CreateButton",
    "buttonId",
    "tooltip",
    (char *)&stru_46A3FA.registry.px + 5,
    "text",
    (__int64)&v0,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)v2);
  if ( (v0 & 1) != 0 )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PluginToolbar,boost::shared_ptr<RBX::Instance> ()(std::string const&,std::string const&,std::string const&,std::string const&),4>::~BoundFuncDesc,
    &func_createButton,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


