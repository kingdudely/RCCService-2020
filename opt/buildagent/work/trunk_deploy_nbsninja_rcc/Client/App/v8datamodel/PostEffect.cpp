// Address: 0x1eaf000 | Name: _ZN3RBX10PostEffect10setEnabledEb
void __fastcall RBX::PostEffect::setEnabled(RBX::PostEffect *this, bool v)
{
  if ( v != this->enabled )
  {
    this->enabled = v;
    RBX::Instance::raisePropertyChanged(this, &stru_2AB6320);
  }
}


// Address: 0x1eaf020 | Name: _ZN3RBX10PostEffectC2EPKc
void __fastcall RBX::PostEffect::PostEffect(RBX::PostEffect *this, const char *name)
{
  RBX::Instance::Instance(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_29A2668;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29A23D0;
  this->enabled = 1;
}


// Address: 0x1eaf070 | Name: _ZNK3RBX10PostEffect12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::PostEffect::askSetParent(const RBX::PostEffect *this, const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = *((unsigned __int16 *)DescriptorPtr + 364);
  result = 1;
  if ( v4 > v5 )
  {
    v7 = parent->descriptor;
    v8 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364);
  }
  return result;
}


// Address: 0x1eaf0e0 | Name: _ZNK3RBX10PostEffect11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::PostEffect::askAddChild(const RBX::PostEffect *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1eaf0f0 | Name: _ZN3RBX10PostEffect17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::PostEffect::onAncestorChanged(RBX::PostEffect *this, const RBX::AncestorChanged *ev)
{
  RBX::Instance::onAncestorChanged(this, ev);
  if ( boost::thread_detail::enter_once_region(&stru_2AB6378) )
  {
    RBX::Analytics::Event::trackEvent("Game", "PostEffect", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2AB6378);
  }
}


// Address: 0x1eaf170 | Name: _Z22Class_getDescriptorPtrPN3RBX10PostEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PostEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AB6380;
  if ( !qword_2AB6380 )
  {
    if ( !(_BYTE)byte_2AB66C0 )
    {
      if ( __cxa_guard_acquire(&byte_2AB66C0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AB6388,
          v2,
          "PostEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PostEffect,false>::~ClassRegistrar,
          &unk_2AB6388,
          &dso_handle);
        __cxa_guard_release(&byte_2AB66C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AB6388;
    qword_2AB6380 = (RBX::Reflection::ClassDescriptor *)&unk_2AB6388;
  }
  return result;
}


// Address: 0x1eaf260 | Name: _Z16Class_getNamePtrPN3RBX10PostEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PostEffect *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AB66C8;
  if ( !qword_2AB66C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AB66C8 = result;
  }
  return result;
}


// Address: 0x1eaf420 | Name: _GLOBAL__sub_I_PostEffect.cpp
void __cdecl GLOBAL__sub_I_PostEffect_cpp()
{
  RBX::PostEffect *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2AB6308 = (__int64)boost::system::generic_category();
  qword_2AB6310 = (__int64)boost::system::generic_category();
  qword_2AB6318 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_29A2608;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::PostEffect::getEnabled;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::PostEffect::setEnabled;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AB6320,
    DescriptorPtr,
    v3,
    "Enabled",
    "State",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AB6320._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2AB6370 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2AB6320.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AB6320._vptr$Descriptor + 3))(&stru_2AB6320) )
    *((_BYTE *)&stru_2AB6320.security + 4) &= 0xF3u;
  stru_2AB6320._vptr$Descriptor = (int (**)(void))&off_29A2548;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AB6320,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::PostEffect>)(&autoClassRegistrar_0);
}


