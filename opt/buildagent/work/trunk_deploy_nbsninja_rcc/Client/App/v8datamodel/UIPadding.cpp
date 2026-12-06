// Address: 0x1d0d5f0 | Name: _ZN3RBX9UIPadding14setPaddingLeftERKNS_4UDimE
void __fastcall RBX::UIPadding::setPaddingLeft(RBX::UIPadding *this, const RBX::UDim *value)
{
  G3D::int32 offset; // eax
  RBX::GuiBase2d *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UIPadding *v6; // rbx
  const RBX::Reflection::ClassDescriptor *v7; // r15
  RBX::Reflection::ClassDescriptor *v8; // rax

  offset = value->offset;
  if ( value->scale != this->paddingLeft.scale || offset != this->paddingLeft.offset )
  {
    this->paddingLeft.scale = value->scale;
    this->paddingLeft.offset = offset;
    parent = (RBX::GuiBase2d *)this->parent;
    if ( parent )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::GuiBase2d::layoutSizingChanged(parent);
    }
    if ( stru_2AAAB90.value )
    {
      v6 = this;
      while ( 1 )
      {
        v6 = (RBX::UIPadding *)v6->parent;
        if ( !v6 )
          break;
        v7 = v6->descriptor;
        v8 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                                + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v6);
          break;
        }
      }
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2AAABA8);
  }
}


// Address: 0x1d0d6c0 | Name: _ZN3RBX9UIPadding15setPaddingRightERKNS_4UDimE
void __fastcall RBX::UIPadding::setPaddingRight(RBX::UIPadding *this, const RBX::UDim *value)
{
  G3D::int32 offset; // eax
  RBX::GuiBase2d *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UIPadding *v6; // rbx
  const RBX::Reflection::ClassDescriptor *v7; // r15
  RBX::Reflection::ClassDescriptor *v8; // rax

  offset = value->offset;
  if ( value->scale != this->paddingRight.scale || offset != this->paddingRight.offset )
  {
    this->paddingRight.scale = value->scale;
    this->paddingRight.offset = offset;
    parent = (RBX::GuiBase2d *)this->parent;
    if ( parent )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::GuiBase2d::layoutSizingChanged(parent);
    }
    if ( stru_2AAAB90.value )
    {
      v6 = this;
      while ( 1 )
      {
        v6 = (RBX::UIPadding *)v6->parent;
        if ( !v6 )
          break;
        v7 = v6->descriptor;
        v8 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                                + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v6);
          break;
        }
      }
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2AAAC00);
  }
}


// Address: 0x1d0d790 | Name: _ZN3RBX9UIPadding13setPaddingTopERKNS_4UDimE
void __fastcall RBX::UIPadding::setPaddingTop(RBX::UIPadding *this, const RBX::UDim *value)
{
  G3D::int32 offset; // eax
  RBX::GuiBase2d *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UIPadding *v6; // rbx
  const RBX::Reflection::ClassDescriptor *v7; // r15
  RBX::Reflection::ClassDescriptor *v8; // rax

  offset = value->offset;
  if ( value->scale != this->paddingTop.scale || offset != this->paddingTop.offset )
  {
    this->paddingTop.scale = value->scale;
    this->paddingTop.offset = offset;
    parent = (RBX::GuiBase2d *)this->parent;
    if ( parent )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::GuiBase2d::layoutSizingChanged(parent);
    }
    if ( stru_2AAAB90.value )
    {
      v6 = this;
      while ( 1 )
      {
        v6 = (RBX::UIPadding *)v6->parent;
        if ( !v6 )
          break;
        v7 = v6->descriptor;
        v8 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                                + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v6);
          break;
        }
      }
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2AAAC58);
  }
}


// Address: 0x1d0d860 | Name: _ZN3RBX9UIPadding16setPaddingBottomERKNS_4UDimE
void __fastcall RBX::UIPadding::setPaddingBottom(RBX::UIPadding *this, const RBX::UDim *value)
{
  G3D::int32 offset; // eax
  RBX::GuiBase2d *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UIPadding *v6; // rbx
  const RBX::Reflection::ClassDescriptor *v7; // r15
  RBX::Reflection::ClassDescriptor *v8; // rax

  offset = value->offset;
  if ( value->scale != this->paddingBottom.scale || offset != this->paddingBottom.offset )
  {
    this->paddingBottom.scale = value->scale;
    this->paddingBottom.offset = offset;
    parent = (RBX::GuiBase2d *)this->parent;
    if ( parent )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::GuiBase2d::layoutSizingChanged(parent);
    }
    if ( stru_2AAAB90.value )
    {
      v6 = this;
      while ( 1 )
      {
        v6 = (RBX::UIPadding *)v6->parent;
        if ( !v6 )
          break;
        v7 = v6->descriptor;
        v8 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                                + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v6);
          break;
        }
      }
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2AAACB0);
  }
}


// Address: 0x1d0d930 | Name: _ZN3RBX9UIPaddingC2Ev
void __fastcall RBX::UIPadding::UIPadding(RBX::UIPadding *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[8]; // [rsp+1h] [rbp-27h] BYREF
  char v3[3]; // [rsp+9h] [rbp-1Fh] BYREF
  int v4; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::UIComponent::UIComponent(this);
  this->_vptr$EventSource = (int (**)(void))&off_2996C98;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2996960;
  *(_OWORD *)&this->paddingTop.scale = 0;
  *(_OWORD *)&this->paddingLeft.scale = 0;
  strcpy(v3, "g");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "UIPaddi");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1d0d9e0 | Name: _ZN3RBX9UIPadding8setDirtyEv
void __fastcall RBX::UIPadding::setDirty(RBX::UIPadding *this)
{
  RBX::UIPadding *v1; // rbx
  RBX::GuiBase2d *parent; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // r14
  RBX::Reflection::ClassDescriptor *v6; // rax

  v1 = this;
  parent = (RBX::GuiBase2d *)this->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::GuiBase2d::layoutSizingChanged(parent);
  }
  if ( stru_2AAAB90.value )
  {
    while ( 1 )
    {
      v1 = (RBX::UIPadding *)v1->parent;
      if ( !v1 )
        break;
      v5 = v1->descriptor;
      v6 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6
                                                                                              + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v1);
        return;
      }
    }
  }
}


// Address: 0x1d0da80 | Name: _ZN3RBX9UIPadding17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::UIPadding::onAncestorChanged(RBX::UIPadding *this, const RBX::AncestorChanged *event)
{
  RBX::GuiBase2d *oldParent; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiBase2d *newParent; // rbx
  const RBX::Reflection::ClassDescriptor *v6; // r15
  RBX::Reflection::ClassDescriptor *v7; // rax

  RBX::Instance::onAncestorChanged(this, event);
  if ( event->child == this )
  {
    oldParent = (RBX::GuiBase2d *)event->oldParent;
    if ( oldParent )
    {
      descriptor = oldParent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::GuiBase2d::removePaddingComponent(oldParent, this);
    }
    newParent = (RBX::GuiBase2d *)event->newParent;
    if ( newParent )
    {
      v6 = newParent->descriptor;
      v7 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                              + 364) )
        RBX::GuiBase2d::addPaddingComponent(newParent, this);
    }
  }
}


// Address: 0x1d0db30 | Name: _ZN3RBX9UIPadding16getAnalyticsFlagEv
bool *__fastcall RBX::UIPadding::getAnalyticsFlag(RBX::UIPadding *this)
{
  RBX::Instance *parent; // rax
  RBX::UIPadding *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService *v5; // rax

  if ( !this )
    return RBX::UIComponent::getAnalyticsFlag(this);
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v2 = (RBX::UIPadding *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v2 = this;
  }
  descriptor = v2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v5 = RBX::ServiceProvider::create<RBX::GuiService>((const RBX::ServiceProvider *)v2)) != 0 )
  {
    return (bool *)v5 + 286;
  }
  else
  {
    return RBX::UIComponent::getAnalyticsFlag(this);
  }
}


// Address: 0x1d0dbc0 | Name: _Z22Class_getDescriptorPtrPN3RBX9UIPaddingE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIPadding *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AAAD08;
  if ( !qword_2AAAD08 )
  {
    if ( !(_BYTE)byte_2AAB050 )
    {
      if ( __cxa_guard_acquire(&byte_2AAB050) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AAAD10,
          DescriptorPtr,
          "UIPadding",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AAB048._vptr$ICreator = (int (**)(void))&off_2996AE8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AAAD18, &stru_2AAB048);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIPadding,true>::~ClassRegistrar,
          &unk_2AAAD10,
          &dso_handle);
        __cxa_guard_release(&byte_2AAB050);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AAAD10;
    qword_2AAAD08 = (RBX::Reflection::ClassDescriptor *)&unk_2AAAD10;
  }
  return result;
}


// Address: 0x1d0dd20 | Name: _Z16Class_getNamePtrPN3RBX9UIPaddingE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIPadding *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AAB058;
  if ( !qword_2AAB058 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AAB058 = (RBX::UIPadding *)result;
  }
  return result;
}


// Address: 0x1d0e310 | Name: _GLOBAL__sub_I_UIPadding.cpp
void __cdecl GLOBAL__sub_I_UIPadding_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  __int64 v4; // [rsp+28h] [rbp-50h]
  __int64 v5; // [rsp+38h] [rbp-40h]

  qword_2AAAB78 = (__int64)boost::system::generic_category();
  qword_2AAAB80 = (__int64)boost::system::generic_category();
  qword_2AAAB88 = (__int64)boost::system::system_category();
  stru_2AAAB90.value = 0;
  stru_2AAAB90.name = (char *)&stru_456C2E.guid.index + 3;
  dword_2AAABA0 = FLog::RegisterFlag(
                    (const char *)&stru_456C2E.guid.index + 3,
                    &stru_2AAAB90,
                    FastVarType::FASTVARTYPE_STATIC);
  LOBYTE(v4) = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&flags.flags = v4;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPadding::setPaddingLeft;
  RBX::Reflection::PropDescriptor<RBX::UIPadding,RBX::UDim>::PropDescriptor<RBX::UDim (RBX::UIPadding::*)(void)const,void (RBX::UIPadding::*)(RBX::UDim const&)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPadding,RBX::UDim> *)&stru_2AAABA8,
    "PaddingLeft",
    "Behavior",
    RBX::UIPadding::getPaddingLeft,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::~TypedPropertyDescriptor,
    &stru_2AAABA8,
    &dso_handle);
  LOBYTE(v4) = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&flagsa.flags = v4;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPadding::setPaddingRight;
  RBX::Reflection::PropDescriptor<RBX::UIPadding,RBX::UDim>::PropDescriptor<RBX::UDim (RBX::UIPadding::*)(void)const,void (RBX::UIPadding::*)(RBX::UDim const&)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPadding,RBX::UDim> *)&stru_2AAAC00,
    "PaddingRight",
    "Behavior",
    RBX::UIPadding::getPaddingRight,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::~TypedPropertyDescriptor,
    &stru_2AAAC00,
    &dso_handle);
  LOBYTE(v4) = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&flagsb.flags = v4;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPadding::setPaddingTop;
  RBX::Reflection::PropDescriptor<RBX::UIPadding,RBX::UDim>::PropDescriptor<RBX::UDim (RBX::UIPadding::*)(void)const,void (RBX::UIPadding::*)(RBX::UDim const&)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPadding,RBX::UDim> *)&stru_2AAAC58,
    "PaddingTop",
    "Behavior",
    RBX::UIPadding::getPaddingTop,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::~TypedPropertyDescriptor,
    &stru_2AAAC58,
    &dso_handle);
  LOBYTE(v4) = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&flagsc.flags = v4;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPadding::setPaddingBottom;
  RBX::Reflection::PropDescriptor<RBX::UIPadding,RBX::UDim>::PropDescriptor<RBX::UDim (RBX::UIPadding::*)(void)const,void (RBX::UIPadding::*)(RBX::UDim const&)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPadding,RBX::UDim> *)&stru_2AAACB0,
    "PaddingBottom",
    "Behavior",
    RBX::UIPadding::getPaddingBottom,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::~TypedPropertyDescriptor,
    &stru_2AAACB0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIPadding>)(&autoClassRegistrar_0);
}


