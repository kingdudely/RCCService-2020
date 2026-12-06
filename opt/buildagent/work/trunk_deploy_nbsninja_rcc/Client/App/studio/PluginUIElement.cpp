// Address: 0x1a54ce0 | Name: _ZN3RBX15PluginUIElementC2Ev
void __fastcall RBX::PluginUIElement::PluginUIElement(RBX::PluginUIElement *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_2934030;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_BYTE *)this + 145) = 0;
  *((_DWORD *)this + 42) = 6;
  RBX::ContentId::ContentId((RBX::PluginUIElement *)((char *)this + 176), (const char *)&uri_string);
  *((_QWORD *)this + 25) = 0;
}


// Address: 0x1a54da0 | Name: _ZN3RBX15PluginUIElementD2Ev
void __fastcall RBX::PluginUIElement::~PluginUIElement(RBX::PluginUIElement *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_2934030;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1a54e10 | Name: _ZN3RBX15PluginUIElementD0Ev
void __fastcall RBX::PluginUIElement::~PluginUIElement(RBX::PluginUIElement *this)
{
  RBX::PluginUIElement::~PluginUIElement(this);
  operator delete(this);
}


// Address: 0x1a54e30 | Name: _ZNK3RBX15PluginUIElement19getStudioPluginHostEv
RBX::IStudioPluginHost *__fastcall RBX::PluginUIElement::getStudioPluginHost(const RBX::PluginUIElement *this)
{
  RBX::IStudioPluginHost *StudioPluginHost; // r14
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const RBX::Plugin *v5; // rdi
  char v6; // bp

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
        return 0;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = (const RBX::Plugin *)*((_QWORD *)this + 16);
    if ( v5 )
    {
      StudioPluginHost = RBX::Plugin::getStudioPluginHost(v5);
      v6 = 0;
      if ( _InterlockedSub(v2 + 2, 1u) )
        goto LABEL_11;
    }
    else
    {
      v6 = 1;
      if ( _InterlockedSub(v2 + 2, 1u) )
        goto LABEL_11;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
LABEL_11:
    if ( !v6 )
      return StudioPluginHost;
  }
  return 0;
}


// Address: 0x1a54f40 | Name: _ZNK3RBX15PluginUIElement20getPluginElementHostEv
RBX::IPluginElementHost *__fastcall RBX::PluginUIElement::getPluginElementHost(const RBX::PluginUIElement *this)
{
  RBX::IPluginElementHost *PluginElementHost; // r14
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const RBX::Plugin *v5; // rdi
  char v6; // bp

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
        return 0;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = (const RBX::Plugin *)*((_QWORD *)this + 16);
    if ( v5 )
    {
      PluginElementHost = RBX::Plugin::getPluginElementHost(v5);
      v6 = 0;
      if ( _InterlockedSub(v2 + 2, 1u) )
        goto LABEL_11;
    }
    else
    {
      v6 = 1;
      if ( _InterlockedSub(v2 + 2, 1u) )
        goto LABEL_11;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
LABEL_11:
    if ( !v6 )
      return PluginElementHost;
  }
  return 0;
}


// Address: 0x1a55000 | Name: _ZNK3RBX15PluginUIElement12getDataModelEv
RBX::DataModel *__fastcall RBX::PluginUIElement::getDataModel(const RBX::PluginUIElement *this)
{
  RBX::DataModel *DataModel; // r14
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const RBX::Plugin *v5; // rdi
  char v6; // bp

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
        return 0;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = (const RBX::Plugin *)*((_QWORD *)this + 16);
    if ( v5 )
    {
      DataModel = RBX::Plugin::getDataModel(v5);
      v6 = 0;
      if ( _InterlockedSub(v2 + 2, 1u) )
        goto LABEL_11;
    }
    else
    {
      v6 = 1;
      if ( _InterlockedSub(v2 + 2, 1u) )
        goto LABEL_11;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
LABEL_11:
    if ( !v6 )
      return DataModel;
  }
  return 0;
}


// Address: 0x1a550c0 | Name: _ZNK3RBX15PluginUIElement22getStudioGameStateTypeEv
RBX::StudioGameStateType __fastcall RBX::PluginUIElement::getStudioGameStateType(const RBX::PluginUIElement *this)
{
  return *((_DWORD *)this + 42);
}


// Address: 0x1a550d0 | Name: _ZNK3RBX15PluginUIElement18getDeterministicIdEv
RBX::PluginUIElement *__fastcall RBX::PluginUIElement::getDeterministicId(RBX::PluginUIElement *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 144);
  return this;
}


// Address: 0x1a550f0 | Name: _ZN3RBX15PluginUIElement19setWeakParentPluginEN5boost8weak_ptrINS_6PluginEEE
void __fastcall RBX::PluginUIElement::setWeakParentPlugin(RBX::PluginUIElement *this, boost::weak_ptr<RBX::Plugin> wpp)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  const RBX::Plugin *v5; // r15
  signed __int32 v6; // ett
  volatile signed __int32 *v7; // r12
  volatile signed __int32 *v8; // rdi
  RBX::DataModel *DataModel; // rax

  v3 = (volatile signed __int32 *)*((_QWORD *)wpp.px + 1);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    v5 = 0;
    while ( v4 )
    {
      v6 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v6 == v4 )
      {
        v5 = *(const RBX::Plugin **)wpp.px;
        goto LABEL_8;
      }
    }
    v3 = 0;
  }
  else
  {
    v3 = 0;
    v5 = 0;
  }
LABEL_8:
  *((_QWORD *)this + 16) = *(_QWORD *)wpp.px;
  v7 = (volatile signed __int32 *)*((_QWORD *)wpp.px + 1);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v7 != v8 )
  {
    if ( v7 )
    {
      _InterlockedAdd(v7 + 3, 1u);
      v8 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    }
    if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::Plugin>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 24LL))(
        v8,
        wpp.px,
        wpp.pn.pi_);
    *((_QWORD *)this + 17) = v7;
  }
  DataModel = RBX::Plugin::getDataModel(v5);
  *((_DWORD *)this + 42) = RBX::DataModel::getStudioGameStateType(DataModel);
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1a55210 | Name: _ZNK3RBX15PluginUIElement21getLocalFileDirectoryEv
RBX::PluginUIElement *__fastcall RBX::PluginUIElement::getLocalFileDirectory(RBX::PluginUIElement *this, __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rsi

  v2 = *(volatile signed __int32 **)(a2 + 136);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *(_QWORD *)(a2 + 128);
        if ( !v5 )
          goto LABEL_11;
        RBX::Plugin::getLocalFileDirectory(this, v5);
        goto LABEL_7;
      }
    }
  }
  v2 = 0;
LABEL_11:
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( v2 )
  {
LABEL_7:
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  return this;
}


// Address: 0x1a552e0 | Name: _ZN3RBX15PluginUIElement18setDeterministicIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginUIElement::setDeterministicId(RBX::PluginUIElement *this, const std::string *dId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 144), (int)dId, v2, v3, v4, v5);
}


// Address: 0x1a552f0 | Name: _ZNK3RBX15PluginUIElement7getIconEv
RBX::PluginUIElement *__fastcall RBX::PluginUIElement::getIcon(RBX::PluginUIElement *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 176);
  return this;
}


// Address: 0x1a55310 | Name: _ZN3RBX15PluginUIElement7setIconERKNS_9TextureIdE
void __fastcall RBX::PluginUIElement::setIcon(RBX::PluginUIElement *this, const RBX::TextureId *icon)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 176), (int)icon, v2, v3, v4, v5);
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 25);
}


// Address: 0x1a55330 | Name: _GLOBAL__sub_I_PluginUIElement.cpp
void __cdecl GLOBAL__sub_I_PluginUIElement_cpp()
{
  qword_2A70518 = (__int64)boost::system::generic_category();
  qword_2A70520 = (__int64)boost::system::generic_category();
  qword_2A70528 = (__int64)boost::system::system_category();
}


