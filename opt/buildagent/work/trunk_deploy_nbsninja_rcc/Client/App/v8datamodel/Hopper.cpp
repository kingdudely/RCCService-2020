// Address: 0x180f5e0 | Name: _ZN3RBX10Reflection8EnumDescINS_9HopperBin7BinTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "BinType");
  *(_QWORD *)this = &off_28F1700;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28F1730, 5);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 5, "Slingshot", 0);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 6, "Rocket", 0);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 7, "Laser", 0);
}


// Address: 0x180f670 | Name: _ZNK3RBX12BackpackItem12getTextureIdEv
RBX::BackpackItem *__fastcall RBX::BackpackItem::getTextureId(RBX::BackpackItem *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 208);
  return this;
}


// Address: 0x180f690 | Name: _ZN3RBX12BackpackItem12setTextureIdERKNS_9TextureIdE
void __fastcall RBX::BackpackItem::setTextureId(RBX::BackpackItem *this, const RBX::TextureId *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(value, (RBX::BackpackItem *)((char *)this + 208)) )
  {
    std::string::operator=((soap *)((char *)this + 208), (int)value, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4CFD8);
  }
}


// Address: 0x180f6e0 | Name: _ZN3RBX9HopperBin10setBinTypeENS0_7BinTypeE
void __fastcall RBX::HopperBin::setBinType(RBX::HopperBin *this, const RBX::HopperBin::BinType value)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( *((_DWORD *)this + 79) != value )
  {
    *((_DWORD *)this + 79) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4D030);
    if ( *((_DWORD *)this + 79) )
    {
      if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
      {
        RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
        __cxa_atexit(
          (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
          qword_2A4E380,
          &dso_handle);
        __cxa_guard_release(&byte_2A4E438);
      }
      RBX::Reflection::EnumDescriptor::_convertToString(
        (RBX::Reflection::EnumDescriptor *)v2,
        qword_2A4E380,
        *((_DWORD *)this + 79));
      RBX::HopperBin::setLegacyTextureName(this, (const std::string *)v2);
      if ( (v2[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x180f7d0 | Name: _ZN3RBX9HopperBin11dataChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::HopperBin::dataChanged(RBX::HopperBin *this, const RBX::Reflection::PropertyDescriptor *prop)
{
  ;
}


// Address: 0x180f7e0 | Name: _ZN3RBX9HopperBin7disableEv
void __fastcall RBX::HopperBin::disable(RBX::HopperBin *this)
{
  RBX::Workspace *WorkspaceNotWorldRoot; // rax

  if ( *((_BYTE *)this + 312) )
  {
    if ( !*((_DWORD *)this + 79) )
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 46);
    *((_BYTE *)this + 312) = 0;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4D098);
    WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot((RBX::Instance *)this);
    if ( WorkspaceNotWorldRoot )
      RBX::Workspace::setDefaultMouseCommand(WorkspaceNotWorldRoot);
  }
}


// Address: 0x180f830 | Name: _ZN3RBX9HopperBin16setLegacyCommandERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::HopperBin::setLegacyCommand(RBX::HopperBin *this, const std::string *text)
{
  __int64 v2; // rax
  const char *v3; // rbx
  RBX::HopperBin::BinType v4; // esi
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v2);
  if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
  {
    RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
      qword_2A4E380,
      &dso_handle);
    __cxa_guard_release(&byte_2A4E438);
    if ( (*(_BYTE *)text & 1) == 0 )
      goto LABEL_6;
LABEL_3:
    v3 = (const char *)*((_QWORD *)text + 2);
    goto LABEL_7;
  }
  if ( (*(_BYTE *)text & 1) != 0 )
    goto LABEL_3;
LABEL_6:
  v3 = (char *)text + 1;
LABEL_7:
  if ( RBX::Reflection::EnumDescriptor::_convertToValue(
         (const RBX::Reflection::EnumDescriptor *)qword_2A4E380,
         v3,
         value) )
  {
    v4 = value[0];
  }
  else
  {
    value[0] = 0;
    v4 = RBX::HopperBin::BinType::SCRIPT_BIN;
  }
  RBX::HopperBin::setBinType(this, v4);
}


// Address: 0x180f8f0 | Name: _ZN3RBX9HopperBin20setLegacyTextureNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::HopperBin::setLegacyTextureName(RBX::HopperBin *this, const std::string *value)
{
  __int64 v2; // rax
  const char *v3; // rsi
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  _BYTE v8[16]; // [rsp+8h] [rbp-60h] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  char v10[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v11; // [rsp+30h] [rbp-38h]
  _BYTE v12[16]; // [rsp+40h] [rbp-28h] BYREF
  void *v13; // [rsp+50h] [rbp-18h]

  std::operator+<char>(v8, "Textures/", value);
  v2 = std::string::append(v8, ".png");
  v11 = *(void **)(v2 + 16);
  *(_OWORD *)v10 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v10[0] & 1) != 0 )
    v3 = (const char *)v11;
  else
    v3 = &v10[1];
  RBX::ContentId::fromAssets((RBX::ContentId *)v12, v3);
  std::string::basic_string(v8, v12);
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
  if ( RBX::operator!=((const RBX::ContentId *)v8, (RBX::HopperBin *)((char *)this + 208)) )
  {
    std::string::operator=((soap *)((char *)this + 208), (int)v8, v4, v5, v6, v7);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4CFD8);
  }
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v10[0] & 1) != 0 )
    operator delete(v11);
}


// Address: 0x180fa50 | Name: _ZN3RBX11StarterGearC2Ev
void __fastcall RBX::StarterGear::StarterGear(RBX::StarterGear *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  __int64 v2; // [rsp+1h] [rbp-27h]
  _BYTE v3[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F2748;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F1790;
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x4772657472617453LL;
  *(_DWORD *)v3 = (_DWORD)&unk_726165;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x180fb00 | Name: _ZNK3RBX11StarterGear12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::StarterGear::askSetParent(const RBX::StarterGear *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x180fb10 | Name: _ZNK3RBX11StarterGear11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::StarterGear::askAddChild(const RBX::StarterGear *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::BackpackItem *)this);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x180fb50 | Name: _ZN3RBX12BackpackItem7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
// attributes: thunk
void __fastcall RBX::BackpackItem::setName(RBX::BackpackItem *this, const std::string *value)
{
  RBX::Instance::setName((RBX::Instance *)this, value);
}


// Address: 0x180fb60 | Name: _ZNK3RBX12BackpackItem8getBinIdEv
int __fastcall RBX::BackpackItem::getBinId(const RBX::BackpackItem *this)
{
  const RBX::Instance *v2; // rdi

  v2 = (const RBX::Instance *)*((_QWORD *)this + 11);
  if ( v2 )
    return RBX::Instance::findChildIndex(v2, (const RBX::Instance *)this);
  else
    return -1;
}


// Address: 0x180fb80 | Name: _ZN3RBX12BackpackItem10inBackpackEv
bool __fastcall RBX::BackpackItem::inBackpack(RBX::BackpackItem *this)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = *((_QWORD *)this + 11);
  if ( !v1 )
    return 0;
  v2 = *(_QWORD *)(v1 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x180fbc0 | Name: _ZNK3RBX12BackpackItem11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::BackpackItem::askAddChild(const RBX::BackpackItem *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x180fbd0 | Name: _ZNK3RBX12BackpackItem12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::BackpackItem::askSetParent(const RBX::BackpackItem *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x180fbe0 | Name: _ZNK3RBX12BackpackItem7getSizeENS_6CanvasE
__m128 __fastcall RBX::BackpackItem::getSize(const RBX::BackpackItem *this, __m128 canvas)
{
  RBX::Vector2 percent; // [rsp+8h] [rbp-10h] BYREF
  RBX::Canvas v4; // [rsp+10h] [rbp-8h] BYREF

  _mm_storel_ps((double *)&v4, canvas);
  percent = (RBX::Vector2)0x4120000041200000LL;
  *(RBX::Vector2 *)canvas.m128_f32 = RBX::Canvas::toPixelSize(&v4, &percent);
  return _mm_shuffle_ps(canvas, canvas, 224);
}


// Address: 0x180fc10 | Name: _ZN3RBX9HopperBinC2Ev
void __fastcall RBX::HopperBin::HopperBin(RBX::HopperBin *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[8]; // [rsp+1h] [rbp-37h] BYREF
  char v3[3]; // [rsp+9h] [rbp-2Fh] BYREF
  int v4; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::DescribedCreatable<RBX::HopperBin,RBX::BackpackItem>::DescribedCreatable<>(this);
  *(_QWORD *)this = &off_28F18D0;
  *((_BYTE *)this + 312) = 0;
  *((_DWORD *)this + 79) = 0;
  *((_BYTE *)this + 320) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  strcpy(v3, "n");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "HopperB");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x180fd60 | Name: _ZN3RBX9HopperBin30selectedConnectionShimFunctionEv
// attributes: thunk
void __fastcall RBX::HopperBin::selectedConnectionShimFunction(RBX::HopperBin *this)
{
  RBX::HopperBin::onSelectScript(this);
}


// Address: 0x180fd70 | Name: _ZN3RBX9HopperBin14onSelectScriptEv
void __fastcall RBX::HopperBin::onSelectScript(RBX::HopperBin *this)
{
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  RBX::Workspace *v2; // r15
  RBX::ScriptMouseCommand *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  char px; // cl
  unsigned __int64 v6; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v8; // rax
  boost::detail::sp_counted_base *v9; // rcx
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  boost::shared_ptr<RBX::MouseCommand> allowPluginOverride; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::MouseCommand> newMouseCommand; // [rsp+20h] [rbp-28h] BYREF

  WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot((RBX::Instance *)this);
  if ( WorkspaceNotWorldRoot )
  {
    v2 = WorkspaceNotWorldRoot;
    v3 = (RBX::ScriptMouseCommand *)operator new(0x88u);
    RBX::ScriptMouseCommand::ScriptMouseCommand(v3, v2);
    allowPluginOverride.px = v3;
    v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
    *(_QWORD *)&v4->use_count_ = 0x100000001LL;
    v4->_vptr$sp_counted_base = (int (**)(void))&off_28F2B28;
    v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
    allowPluginOverride.pn.pi_ = v4;
    boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::ScriptMouseCommand,RBX::ScriptMouseCommand>(
      &v3->boost::enable_shared_from_this<RBX::MouseCommand>,
      (const boost::shared_ptr<RBX::ScriptMouseCommand> *)&allowPluginOverride,
      v3);
    px = (char)allowPluginOverride.px;
    newMouseCommand = allowPluginOverride;
    if ( allowPluginOverride.pn.pi_ )
      _InterlockedAdd(&allowPluginOverride.pn.pi_->use_count_, 1u);
    RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&newMouseCommand, px);
    pi = newMouseCommand.pn.pi_;
    if ( newMouseCommand.pn.pi_ )
    {
      if ( !_InterlockedSub(&newMouseCommand.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v8 = (boost::shared_ptr<RBX::Instance>::element_type *)allowPluginOverride.px[1]._vptr$Selectable;
    v9 = *(boost::detail::sp_counted_base **)&allowPluginOverride.px[1].index2d;
    if ( v9 )
      _InterlockedAdd(&v9->use_count_, 1u);
    args.px = v8;
    args.pn.pi_ = v9;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 44,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &args));
    v10 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
    v11 = allowPluginOverride.pn.pi_;
    if ( allowPluginOverride.pn.pi_ && !_InterlockedSub(&allowPluginOverride.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
}


// Address: 0x180ffd0 | Name: _ZN3RBX9HopperBin37reverseSelectedConnectionShimFunctionERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::HopperBin::reverseSelectedConnectionShimFunction(
        RBX::HopperBin *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions options; // [rsp+8h] [rbp-10h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::HopperBin,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::HopperBin::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::HopperBin,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::HopperBin::*> *)qword_2860C40,
    this,
    &options);
}


// Address: 0x1810010 | Name: _ZN3RBX9HopperBin17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::HopperBin::onAncestorChanged(RBX::HopperBin *this, const RBX::AncestorChanged *event)
{
  void *v2; // rax
  RBX::Instance *newParent; // rbp
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool IsPresent; // al
  char v9; // cl
  unsigned int v10; // ebp
  char *v11; // rbx
  unsigned int v12; // ebp
  void *v13; // rbx
  void *v14; // rdi
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  ptr[0] = v2;
  newParent = event->newParent;
  if ( !newParent )
    goto LABEL_9;
  for ( i = newParent->parent; i; i = i->parent )
    newParent = i;
  descriptor = newParent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
LABEL_9:
    RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
    return;
  }
  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  IsPresent = RBX::Workspace::serverIsPresent((const RBX::Instance *)this);
  v9 = *((_BYTE *)this + 320);
  if ( IsPresent )
  {
    if ( v9 )
      return;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 43);
    v10 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v11 = (char *)operator new(0x30u);
    *(_QWORD *)v11 = 0x100000000LL;
    *(__m128i *)(v11 + 8) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::HopperBin::onAncestorChanged(RBX::AncestorChanged const&)::$_0>::do_call,
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::HopperBin::onAncestorChanged(RBX::AncestorChanged const&)::$_0>::do_dtor);
    *((_QWORD *)v11 + 3) = 0;
    *((_QWORD *)v11 + 4) = (char *)this + 336;
    *((_QWORD *)v11 + 5) = this;
    rbx::signals::signal_base::insert((rbx::signals::signal_base *)this + 42, (rbx::signals::slot_base *)v11);
    ptr[0] = v11;
    _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
    RBX::Memory::setCurrentCategory(v10);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 41, (const rbx::signals::connection *)ptr);
  }
  else
  {
    if ( v9 )
      return;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 45);
    v12 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v13 = operator new(0x30u);
    *(_QWORD *)v13 = 0x100000000LL;
    *((_QWORD *)v13 + 1) = rbx::signals::slot_with_functor<RBX::HopperBin::onAncestorChanged(RBX::AncestorChanged const&)::$_1,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v13 + 2) = rbx::signals::slot_with_functor<RBX::HopperBin::onAncestorChanged(RBX::AncestorChanged const&)::$_1,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v13 + 3) = 0;
    *((_QWORD *)v13 + 4) = (char *)this + 352;
    *((_QWORD *)v13 + 5) = this;
    rbx::signals::signal_base::insert((rbx::signals::signal_base *)this + 44, (rbx::signals::slot_base *)v13);
    ptr[0] = v13;
    _InterlockedAdd((volatile signed __int32 *)v13 + 1, 1u);
    RBX::Memory::setCurrentCategory(v12);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 41, (const rbx::signals::connection *)ptr);
  }
  v14 = ptr[0];
  if ( ptr[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v14);
  }
  *((_BYTE *)this + 320) = 1;
}


// Address: 0x1810280 | Name: _ZN3RBX9HopperBin15onSelectCommandEv
void __fastcall RBX::HopperBin::onSelectCommand(RBX::HopperBin *this)
{
  RBX::HopperBin *v2; // rax
  RBX::HopperBin *v3; // rbx
  __int64 v4; // r12
  char *v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v7; // rax
  const char *v8; // rdi
  const RBX::Name *v9; // rsi
  RBX::Verb *Verb; // rbx
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  char name[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v13; // [rsp+10h] [rbp-48h]
  _BYTE v14[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v2 = this;
  do
  {
    v3 = v2;
    v2 = (RBX::HopperBin *)*((_QWORD *)v2 + 11);
  }
  while ( v2 );
  if ( v3 )
  {
    v4 = *((_QWORD *)v3 + 3);
    v5 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v5 = (char *)v3 - 136;
  }
  else
  {
    v5 = 0;
  }
  if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
  {
    RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
      qword_2A4E380,
      &dso_handle);
    __cxa_guard_release(&byte_2A4E438);
  }
  RBX::Reflection::EnumDescriptor::_convertToString(
    (RBX::Reflection::EnumDescriptor *)v14,
    qword_2A4E380,
    *((_DWORD *)this + 79));
  v7 = std::string::append(v14, "Tool");
  v13 = *(void **)(v7 + 16);
  *(_OWORD *)name = *(_OWORD *)v7;
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  if ( (v14[0] & 1) != 0 )
    operator delete(ptr);
  if ( v5 )
  {
    v8 = (name[0] & 1) != 0 ? (const char *)v13 : &name[1];
    v9 = RBX::Name::declare(v8);
    Verb = RBX::VerbContainer::getVerb((RBX::VerbContainer *)(v5 + 16), v9);
    if ( Verb )
    {
      if ( (*((unsigned __int8 (__fastcall **)(RBX::Verb *))Verb->_vptr$Verb + 2))(Verb) )
      {
        WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot((RBX::Instance *)this);
        if ( WorkspaceNotWorldRoot )
          (*((void (__fastcall **)(RBX::Verb *, _QWORD))Verb->_vptr$Verb + 6))(
            Verb,
            *((_QWORD *)WorkspaceNotWorldRoot + 101));
      }
    }
  }
  if ( (name[0] & 1) != 0 )
    operator delete(v13);
}


// Address: 0x1810460 | Name: _ZN3RBX9HopperBin14onLocalClickedEv
void __fastcall RBX::HopperBin::onLocalClicked(RBX::HopperBin *this)
{
  __int64 v1; // rax
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( *((_BYTE *)this + 312) )
      {
        (*(void (__fastcall **)(RBX::HopperBin *))(*(_QWORD *)this + 328LL))(this);
      }
      else
      {
        *((_BYTE *)this + 312) = 1;
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4D098);
        if ( *((_DWORD *)this + 79) )
          RBX::HopperBin::onSelectCommand(this);
        else
          RBX::HopperBin::onSelectScript(this);
      }
    }
  }
}


// Address: 0x1810500 | Name: _ZN3RBX9HopperBin19onLocalOtherClickedEv
void __fastcall RBX::HopperBin::onLocalOtherClicked(RBX::HopperBin *this)
{
  RBX::Workspace *WorkspaceNotWorldRoot; // rax

  if ( *((_BYTE *)this + 312) )
  {
    if ( !*((_DWORD *)this + 79) )
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 46);
    *((_BYTE *)this + 312) = 0;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4D098);
    WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot((RBX::Instance *)this);
    if ( WorkspaceNotWorldRoot )
      RBX::Workspace::setDefaultMouseCommand(WorkspaceNotWorldRoot);
  }
}


// Address: 0x1810550 | Name: _ZN3RBX18StarterPackServiceC2Ev
void __fastcall RBX::StarterPackService::StarterPackService(RBX::StarterPackService *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  __int64 v2; // [rsp+1h] [rbp-27h]
  _BYTE v3[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F2B88;
  this->descriptor = Class_getDescriptorPtr(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))off_28F1A30;
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x5072657472617453LL;
  *(_DWORD *)v3 = (_DWORD)&unk_6B6361;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1810600 | Name: _ZNK3RBX18StarterPackService11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::StarterPackService::askAddChild(
        const RBX::StarterPackService *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::BackpackItem *)this);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1810640 | Name: _ZNK3RBX18StarterPackService12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::StarterPackService::askSetParent(
        const RBX::StarterPackService *this,
        const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1810650 | Name: _ZNK3RBX18StarterPackService15verifySetParentEPKNS_8InstanceE
// attributes: thunk
void __fastcall RBX::StarterPackService::verifySetParent(
        const RBX::StarterPackService *this,
        const RBX::Instance *instance)
{
  RBX::Service::verifySetParent2(this, instance);
}


// Address: 0x1810660 | Name: _ZN3RBX19LegacyHopperServiceC2Ev
void __fastcall RBX::LegacyHopperService::LegacyHopperService(RBX::LegacyHopperService *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[7]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr[2]; // [rsp+8h] [rbp-20h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F2CC8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))off_28F1B70;
  *(_OWORD *)ptr = 0;
  v1 = 12;
  strcpy(v2, "Hopper");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr[1]);
}


// Address: 0x1810700 | Name: _ZN3RBX19LegacyHopperServiceD2Ev
void __fastcall RBX::LegacyHopperService::~LegacyHopperService(RBX::LegacyHopperService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28F1B70;
  RBX::Instance::~Instance(this);
}


// Address: 0x1810710 | Name: _ZN3RBX19LegacyHopperServiceD0Ev
void __fastcall RBX::LegacyHopperService::~LegacyHopperService(RBX::LegacyHopperService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28F1B70;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1810730 | Name: _ZN3RBX19LegacyHopperService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::LegacyHopperService::onServiceProvider(
        RBX::LegacyHopperService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance *px; // r14
  _QWORD *v5; // rax
  RBX::DataModel *v6; // rax
  int64_t v7; // rdx
  const char *v8; // rdx
  RBX::Instance ***v9; // rax
  char v10; // [rsp+8h] [rbp-30h] BYREF
  char label; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::StarterPackService>(newProvider)->px;
    if ( stru_2A4CFC0.value )
    {
      v5 = this->children.object.px;
      if ( !v5 )
      {
LABEL_16:
        RBX::Instance::setParentInternal(this, 0, 0);
        return;
      }
      if ( v5[1] != *v5 )
      {
        v6 = RBX::DataModel::get(this);
        v7 = v6 ? RBX::DataModel::getPlaceIDOrZeroInStudio(v6) : 0LL;
        RBX::format((RBX *)&v10, "placeId: %lld", v7);
        v8 = (v10 & 1) != 0 ? (const char *)ptr : &label;
        RBX::Analytics::Event::trackEvent("Game", "HopperServiceUsed", v8, 0, 0);
        if ( (v10 & 1) != 0 )
          operator delete(ptr);
      }
    }
    while ( 1 )
    {
      v9 = (RBX::Instance ***)this->children.object.px;
      if ( !v9 || v9[1] == *v9 )
        break;
      RBX::Instance::setParentInternal(**v9, px, 0);
    }
    goto LABEL_16;
  }
}


// Address: 0x1810850 | Name: _Z22Class_getDescriptorPtrPN3RBX19LegacyHopperServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LegacyHopperService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A4D290;
  if ( !qword_2A4D290 )
  {
    if ( !(_BYTE)byte_2A4D5D0 )
    {
      if ( __cxa_guard_acquire(&byte_2A4D5D0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A4D298,
          v2,
          "Hopper",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A4D298, &dso_handle);
        __cxa_guard_release(&byte_2A4D5D0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4D298;
    qword_2A4D290 = (RBX::Reflection::ClassDescriptor *)&unk_2A4D298;
  }
  return result;
}


// Address: 0x1810940 | Name: _Z16Class_getNamePtrPN3RBX19LegacyHopperServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LegacyHopperService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4D5D8;
  if ( !qword_2A4D5D8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4D5D8 = result;
  }
  return result;
}


// Address: 0x1810970 | Name: _Z22Class_getDescriptorPtrPN3RBX18StarterPackServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StarterPackService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A4D5E8;
  if ( !qword_2A4D5E8 )
  {
    if ( !(_BYTE)byte_2A4D928 )
    {
      if ( __cxa_guard_acquire(&byte_2A4D928) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A4D5F0,
          v2,
          "StarterPack",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A4D5F0, &dso_handle);
        __cxa_guard_release(&byte_2A4D928);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4D5F0;
    qword_2A4D5E8 = (RBX::Reflection::ClassDescriptor *)&unk_2A4D5F0;
  }
  return result;
}


// Address: 0x1810a60 | Name: _Z16Class_getNamePtrPN3RBX18StarterPackServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StarterPackService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4D930;
  if ( !qword_2A4D930 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4D930 = result;
  }
  return result;
}


// Address: 0x1810a90 | Name: _Z22Class_getDescriptorPtrPN3RBX11StarterGearE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StarterGear *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4D940;
  if ( !qword_2A4D940 )
  {
    if ( !(_BYTE)byte_2A4DC88 )
    {
      if ( __cxa_guard_acquire(&byte_2A4DC88) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A4D948,
          v2,
          "StarterGear",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4DC80._vptr$ICreator = (int (**)(void))&off_28F2088;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4D950, &stru_2A4DC80);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::StarterGear,true>::~ClassRegistrar,
          &unk_2A4D948,
          &dso_handle);
        __cxa_guard_release(&byte_2A4DC88);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4D948;
    qword_2A4D940 = (RBX::Reflection::ClassDescriptor *)&unk_2A4D948;
  }
  return result;
}


// Address: 0x1810be0 | Name: _Z16Class_getNamePtrPN3RBX11StarterGearE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StarterGear *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4DC90;
  if ( !qword_2A4DC90 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4DC90 = (RBX::StarterGear *)result;
  }
  return result;
}


// Address: 0x1810c10 | Name: _Z22Class_getDescriptorPtrPN3RBX12BackpackItemE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BackpackItem *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A4DCA0;
  if ( !qword_2A4DCA0 )
  {
    if ( !(_BYTE)byte_2A4DFE0 )
    {
      if ( __cxa_guard_acquire(&byte_2A4DFE0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A4DCA8,
          v2,
          "BackpackItem",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A4DCA8, &dso_handle);
        __cxa_guard_release(&byte_2A4DFE0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4DCA8;
    qword_2A4DCA0 = (RBX::Reflection::ClassDescriptor *)&unk_2A4DCA8;
  }
  return result;
}


// Address: 0x1810d00 | Name: _Z16Class_getNamePtrPN3RBX12BackpackItemE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BackpackItem *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4DFE8;
  if ( !qword_2A4DFE8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4DFE8 = result;
  }
  return result;
}


// Address: 0x1810d30 | Name: _Z22Class_getDescriptorPtrPN3RBX9HopperBinE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::HopperBin *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4DFF8;
  if ( !qword_2A4DFF8 )
  {
    if ( !(_BYTE)byte_2A4E340 )
    {
      if ( __cxa_guard_acquire(&byte_2A4E340) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BackpackItem *)&byte_2A4E340);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4E000,
          DescriptorPtr,
          "HopperBin",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4E338._vptr$ICreator = (int (**)(void))&off_28F2118;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4E008, &stru_2A4E338);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::HopperBin,true>::~ClassRegistrar,
          &unk_2A4E000,
          &dso_handle);
        __cxa_guard_release(&byte_2A4E340);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4E000;
    qword_2A4DFF8 = (RBX::Reflection::ClassDescriptor *)&unk_2A4E000;
  }
  return result;
}


// Address: 0x1810e80 | Name: _Z16Class_getNamePtrPN3RBX9HopperBinE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HopperBin *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4E348;
  if ( !qword_2A4E348 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4E348 = result;
  }
  return result;
}


// Address: 0x1810eb0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9HopperBin7BinTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::HopperBin::BinType>()
{
  if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
  {
    RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
      qword_2A4E380,
      &dso_handle);
    __cxa_guard_release(&byte_2A4E438);
  }
  return (const RBX::Reflection::Type *)qword_2A4E380;
}


// Address: 0x1810f20 | Name: _Z32_EnumRegistrar_HopperBin_BinTypev
void __cdecl _EnumRegistrar_HopperBin_BinType()
{
  if ( !(_BYTE)byte_2A4E438 )
  {
    if ( __cxa_guard_acquire(&byte_2A4E438) )
    {
      RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
        qword_2A4E380,
        &dso_handle);
      __cxa_guard_release(&byte_2A4E438);
    }
  }
}


// Address: 0x1813940 | Name: _GLOBAL__sub_I_Hopper.cpp
void __cdecl GLOBAL__sub_I_Hopper_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  __m128i *v5; // rax
  __int64 v6; // r9
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v14; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v16; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v17; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8

  qword_2A4CFA8 = (__int64)boost::system::generic_category();
  qword_2A4CFB0 = (__int64)boost::system::generic_category();
  qword_2A4CFB8 = (__int64)boost::system::system_category();
  stru_2A4CFC0.value = 0;
  stru_2A4CFC0.name = "RecordHopperServiceStats";
  dword_2A4CFD0 = FLog::RegisterFlag("RecordHopperServiceStats", &stru_2A4CFC0, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::BackpackItem *)"RecordHopperServiceStats");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28F2268;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::BackpackItem::getTextureId;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::BackpackItem::setTextureId;
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v14.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v14);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4CFD8,
    DescriptorPtr,
    v2,
    "TextureId",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A4CFD8._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A4D028 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A4CFD8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4CFD8._vptr$Descriptor + 3))(&stru_2A4CFD8) )
    *((_BYTE *)&stru_2A4CFD8.security + 4) &= 0xF3u;
  stru_2A4CFD8._vptr$Descriptor = (int (**)(void))&off_28F21A8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A4CFD8,
    &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::HopperBin::setBinType;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v14.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::HopperBin::setBinType;
  RBX::Reflection::EnumPropDescriptor<RBX::HopperBin,RBX::HopperBin::BinType>::EnumPropDescriptor<RBX::HopperBin::BinType (RBX::HopperBin::*)(void)const,void (RBX::HopperBin::*)(RBX::HopperBin::BinType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::HopperBin,RBX::HopperBin::BinType> *)&stru_2A4D030,
    "BinType",
    &stru_458781.gap0,
    RBX::HopperBin::getBinType,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v14.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::HopperBin,RBX::HopperBin::BinType>::~EnumPropDescriptor,
    &stru_2A4D030,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::HopperBin *)RBX::Reflection::EnumPropDescriptor<RBX::HopperBin,RBX::HopperBin::BinType>::~EnumPropDescriptor);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v4 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v14.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = v14.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4D098,
    v3,
    v4,
    &stru_47B7CA.gap0,
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  qword_2A4D0E8 = 0;
  stru_2A4D098._vptr$Descriptor = (int (**)(void))&off_2883268;
  v5 = (__m128i *)operator new(0x28u);
  v5->m128i_i64[0] = (__int64)&off_28F2338;
  v5->m128i_i64[1] = (__int64)&stru_2A4D098;
  v5[1] = _mm_unpacklo_epi64(
            _mm_load_si128((const __m128i *)&xmmword_3E7A80),
            (__m128i)(unsigned __int64)RBX::HopperBin::dataChanged);
  v5[2].m128i_i64[0] = 0;
  qword_2A4D0E8 = (__int64)v5;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A4D098,
    &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::EventDesc<RBX::HopperBin,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::HopperBin::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::HopperBin,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::HopperBin::*> *)&unk_2860BD8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[19].bitLength,
    "Selected",
    "mouse",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v14.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860BD8, &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::EventDesc<RBX::HopperBin,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::HopperBin::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::HopperBin,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::HopperBin::*> *)qword_2860C40,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[18].bitLength,
    "ReplicatedSelected",
    RBX::Security::Permissions::None,
    v16);
  qword_2860C40[0] = (__int64)&off_28F2428;
  qword_2860CA8 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2860C40, &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  RBX::Reflection::EventDesc<RBX::HopperBin,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::HopperBin::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::HopperBin,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::HopperBin::*> *)&unk_2860CB0,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[20].bitLength,
    "Deselected",
    RBX::Security::Permissions::None,
    v17);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860CB0, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::HopperBin *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A4D0F0,
    v7,
    "ToggleSelect",
    RBX::Security::Permissions::RobloxScript,
    v18);
  qword_2A4D0F0[0] = &off_28F25B8;
  xmmword_2A4D158 = 0x141u;
  qword_2A4D130 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A4D0F0, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::HopperBin *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A4D168,
    v8,
    "Disable",
    RBX::Security::Permissions::RobloxScript,
    v19);
  qword_2A4D168[0] = &off_28F25B8;
  xmmword_2A4D1D0 = (unsigned __int64)RBX::HopperBin::disable;
  qword_2A4D1A8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A4D168, &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v14.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v14.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::HopperBin,std::string>::PropDescriptor<long,void (RBX::HopperBin::*)(std::string const&)>(
    &stru_2A4D1E0,
    "Command",
    &stru_458781.gap0,
    0,
    (int (**)(void))RBX::HopperBin::setLegacyCommand,
    0,
    attributesc,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A4D1E0,
    &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v14.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v14.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::HopperBin,std::string>::PropDescriptor<long,void (RBX::HopperBin::*)(std::string const&)>(
    &stru_2A4D238,
    "TextureName",
    &stru_458781.gap0,
    0,
    (int (**)(void))RBX::HopperBin::setLegacyTextureName,
    0,
    attributesd,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A4D238,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  dword_2A4E354 = 0;
  if ( !(_BYTE)byte_2A4E438 && __cxa_guard_acquire(&byte_2A4E438) )
  {
    RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
      qword_2A4E380,
      &dso_handle);
    __cxa_guard_release(&byte_2A4E438);
  }
  dword_2A4E358 = 0;
  if ( !(_BYTE)byte_2A4E438 )
  {
    if ( __cxa_guard_acquire(&byte_2A4E438) )
    {
      RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HopperBin::BinType> *)qword_2A4E380);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HopperBin::BinType>::~EnumDesc,
        qword_2A4E380,
        &dso_handle);
      __cxa_guard_release(&byte_2A4E438);
    }
  }
}


