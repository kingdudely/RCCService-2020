// Address: 0x1553450 | Name: _ZN3RBX11CustomEventC2Ev
void __fastcall RBX::CustomEvent::CustomEvent(RBX::CustomEvent *this)
{
  RBX::Instance::Instance(this, "CustomEvent");
  this->_vptr$EventSource = (int (**)(void))&off_28C28E8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28C2470;
  this->receivers.__end_.__prev_ = &this->receivers.__end_;
  this->receivers.__end_.__next_ = &this->receivers.__end_;
  this->receivers.__size_alloc_.__value_ = 0;
  this->currentValue = 0.0;
  *(_OWORD *)&this->receiverConnected.head.px = 0;
}


// Address: 0x15534d0 | Name: _ZNK3RBX11CustomEvent12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::CustomEvent::askSetParent(const RBX::CustomEvent *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1553510 | Name: _Z22Class_getDescriptorPtrPN3RBX11CustomEventE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CustomEvent *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A2B5D8;
  if ( !qword_2A2B5D8 )
  {
    if ( !(_BYTE)byte_2A2B920 )
    {
      if ( __cxa_guard_acquire(&byte_2A2B920) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A2B5E0,
          v2,
          "CustomEvent",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A2B918._vptr$ICreator = (int (**)(void))&off_28C2658;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A2B5E8, &stru_2A2B918);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CustomEvent,true>::~ClassRegistrar,
          &unk_2A2B5E0,
          &dso_handle);
        __cxa_guard_release(&byte_2A2B920);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2B5E0;
    qword_2A2B5D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A2B5E0;
  }
  return result;
}


// Address: 0x1553660 | Name: _Z16Class_getNamePtrPN3RBX11CustomEventE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CustomEvent *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A2B928;
  if ( !qword_2A2B928 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2B928 = (RBX::CustomEvent *)result;
  }
  return result;
}


// Address: 0x1554d60 | Name: _GLOBAL__sub_I_CustomEvent.cpp
void __cdecl GLOBAL__sub_I_CustomEvent_cpp()
{
  RBX::CustomEvent *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  __int64 v6; // r9
  __int64 v7; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v9; // [rsp+30h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8

  qword_2A2B470 = (__int64)boost::system::generic_category();
  qword_2A2B478 = (__int64)boost::system::generic_category();
  qword_2A2B480 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28C27A8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::CustomEvent::getPersistedCurrentValue;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::CustomEvent::setPersistedCurrentValue;
  v9.isDeprecated = 0;
  v9.preferred = 0;
  v9.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v3 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v9.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v9);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2B488,
    DescriptorPtr,
    v3,
    "PersistedCurrentValue",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A2B488._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A2B4D8 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A2B488.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A2B488._vptr$Descriptor + 3))(&stru_2A2B488) )
    *((_BYTE *)&stru_2A2B488.security + 4) &= 0xF3u;
  stru_2A2B488._vptr$Descriptor = (int (**)(void))&off_28C26E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A2B488,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::CustomEvent *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2B4E0,
    v4,
    "SetValue",
    RBX::Security::Permissions::None,
    v10);
  qword_2A2B4E0[0] = &off_28C25E8;
  qword_2A2B548 = (__int64)RBX::CustomEvent::setCurrentValue;
  xmmword_2A2B550 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CustomEvent,void ()(float),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::CustomEvent,void (float),1> *)qword_2A2B4E0,
    "newValue");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CustomEvent,void ()(float),1>::~BoundFuncDesc,
    qword_2A2B4E0,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::CustomEvent *)RBX::Reflection::BoundFuncDesc<RBX::CustomEvent,void ()(float),1>::~BoundFuncDesc);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2B560,
    v5,
    "GetAttachedReceivers",
    RBX::Security::Permissions::None,
    v11);
  qword_2A2B560[0] = &off_28C2808;
  xmmword_2A2B5C8 = (unsigned __int64)RBX::CustomEvent::getAttachedReceivers;
  qword_2A2B5A0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2B560, &dso_handle);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::EventDesc<RBX::CustomEvent,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::CustomEvent::*>::EventDesc(
    (RBX::CustomEvent *)&unk_285D2B8,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[7].bitLength,
    "ReceiverConnected",
    "receiver",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v9.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D2B8, &dso_handle);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::EventDesc<RBX::CustomEvent,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::CustomEvent::*>::EventDesc(
    (RBX::CustomEvent *)&unk_285D320,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[8],
    "ReceiverDisconnected",
    "receiver",
    RBX::Security::Permissions::None,
    v7,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v9.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D320, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


