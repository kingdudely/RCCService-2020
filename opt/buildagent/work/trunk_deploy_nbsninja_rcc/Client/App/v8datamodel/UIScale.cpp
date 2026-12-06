// Address: 0x1d0cca0 | Name: _ZN3RBX7UIScale8setScaleEf
void __fastcall RBX::UIScale::setScale(RBX::UIScale *this, float a2, float value)
{
  float v3; // xmm0_4
  RBX::GuiBase2d *parent; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v3 = fminf(1000.0, fmaxf(0.0000001, a2));
  if ( v3 != this->scale )
  {
    this->scale = v3;
    parent = (RBX::GuiBase2d *)this->parent;
    if ( parent )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::GuiBase2d::layoutSizingChanged(parent);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2AAA7C0);
  }
}


// Address: 0x1d0cd30 | Name: _ZN3RBX7UIScaleC2Ev
void __fastcall RBX::UIScale::UIScale(RBX::UIScale *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::UIComponent::UIComponent(this);
  this->_vptr$EventSource = (int (**)(void))&off_2996808;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29964D0;
  this->scale = 1.0;
  *((_QWORD *)&v1 + 1) = 0;
  ptr = 0;
  LOBYTE(v1) = 14;
  strcpy((char *)&v1 + 1, "UIScale");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1d0cdf0 | Name: _ZN3RBX7UIScale17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::UIScale::onAncestorChanged(RBX::UIScale *this, const RBX::AncestorChanged *event)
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
        RBX::GuiBase2d::removeScaleComponent(oldParent, this);
    }
    newParent = (RBX::GuiBase2d *)event->newParent;
    if ( newParent )
    {
      v6 = newParent->descriptor;
      v7 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                              + 364) )
        RBX::GuiBase2d::addScaleComponent(newParent, this);
    }
  }
}


// Address: 0x1d0cea0 | Name: _Z22Class_getDescriptorPtrPN3RBX7UIScaleE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIScale *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AAA818;
  if ( !qword_2AAA818 )
  {
    if ( !(_BYTE)byte_2AAAB60 )
    {
      if ( __cxa_guard_acquire(&byte_2AAAB60) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AAA820,
          DescriptorPtr,
          "UIScale",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AAAB58._vptr$ICreator = (int (**)(void))&off_2996658;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AAA828, &stru_2AAAB58);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIScale,true>::~ClassRegistrar,
          &unk_2AAA820,
          &dso_handle);
        __cxa_guard_release(&byte_2AAAB60);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AAA820;
    qword_2AAA818 = (RBX::Reflection::ClassDescriptor *)&unk_2AAA820;
  }
  return result;
}


// Address: 0x1d0d000 | Name: _Z16Class_getNamePtrPN3RBX7UIScaleE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIScale *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AAAB68;
  if ( !qword_2AAAB68 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AAAB68 = (RBX::UIScale *)result;
  }
  return result;
}


// Address: 0x1d0d450 | Name: _GLOBAL__sub_I_UIScale.cpp
void __cdecl GLOBAL__sub_I_UIScale_cpp()
{
  RBX::UIScale *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2AAA7A8 = (__int64)boost::system::generic_category();
  qword_2AAA7B0 = (__int64)boost::system::generic_category();
  qword_2AAA7B8 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_29967A8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::UIScale::getScale;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::UIScale::setScale;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AAA7C0,
    DescriptorPtr,
    v3,
    "Scale",
    "Behavior",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AAA7C0._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2AAA810 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2AAA7C0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AAA7C0._vptr$Descriptor + 3))(&stru_2AAA7C0) )
    *((_BYTE *)&stru_2AAA7C0.security + 4) &= 0xF3u;
  stru_2AAA7C0._vptr$Descriptor = (int (**)(void))&off_29966E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AAA7C0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIScale>)(&autoClassRegistrar_0);
}


