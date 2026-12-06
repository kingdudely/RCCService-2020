// Address: 0x11013a0 | Name: _ZN3RBX10Reflection15EventDescriptorC2ERNS0_15ClassDescriptorEPKcNS_8Security11PermissionsENS0_10Descriptor10AttributesE
void __fastcall RBX::Reflection::EventDescriptor::EventDescriptor(
        RBX::Reflection::EventDescriptor *this,
        RBX::Reflection::ClassDescriptor *classDescriptor,
        const char *name,
        RBX::Security::Permissions security,
        RBX::Reflection::Descriptor::Attributes attributes)
{
  const RBX::Reflection::Descriptor *preferred; // r15
  bool isDeprecated; // r13
  unsigned int NextSignalIndex; // eax
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8

  preferred = attributes.preferred;
  isDeprecated = attributes.isDeprecated;
  NextSignalIndex = RBX::Reflection::Logging::GetNextSignalIndex();
  v10.isDeprecated = isDeprecated;
  v10.preferred = preferred;
  RBX::Reflection::MemberDescriptor::MemberDescriptor(
    (RBX::Reflection::MemberDescriptor *)this,
    classDescriptor,
    name,
    "Signals",
    v10,
    security,
    NextSignalIndex);
  *(_QWORD *)this = &off_2898B50;
  RBX::Reflection::SignatureDescriptor::SignatureDescriptor((RBX::Reflection::EventDescriptor *)((char *)this + 64));
  RBX::Reflection::MemberDescriptorContainerBase::declare(
    (RBX::Reflection::ClassDescriptor *)((char *)classDescriptor + 176),
    (RBX::Reflection::MemberDescriptor *)this);
}


// Address: 0x1101440 | Name: _ZN3RBX10Reflection15EventDescriptorD2Ev
void __fastcall RBX::Reflection::EventDescriptor::~EventDescriptor(RBX::Reflection::EventDescriptor *this)
{
  *(_QWORD *)this = &off_2898B50;
  RBX::Reflection::SignatureDescriptor::~SignatureDescriptor((RBX::Reflection::EventDescriptor *)((char *)this + 64));
  RBX::Reflection::MemberDescriptor::~MemberDescriptor((RBX::Reflection::MemberDescriptor *)this);
}


// Address: 0x1101460 | Name: _ZN3RBX10Reflection15EventDescriptorD0Ev
void __fastcall __noreturn RBX::Reflection::EventDescriptor::~EventDescriptor(RBX::Reflection::EventDescriptor *this)
{
  BUG();
}


// Address: 0x1101480 | Name: _ZN3RBX10Reflection11EventSource18processRemoteEventERKNS0_15EventDescriptorERKNSt3__16vectorINS0_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::Reflection::EventSource::processRemoteEvent(
        RBX::Reflection::EventSource *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  (*(void (__fastcall **)(const RBX::Reflection::EventDescriptor *, RBX::Reflection::EventSource *, const RBX::Reflection::EventArguments *))(*(_QWORD *)descriptor + 48LL))(
    descriptor,
    this,
    args);
}


// Address: 0x11014a0 | Name: _ZN3RBX10Reflection11EventSource20raiseEventInvocationERKNS0_15EventDescriptorERKNSt3__16vectorINS0_7VariantENS5_9allocatorIS7_EEEERKNS1_34RemoteEventInvocationTargetOptionsE
void __fastcall RBX::Reflection::EventSource::raiseEventInvocation(
        RBX::Reflection::EventSource *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions *options)
{
  ;
}


// Address: 0x11014d0 | Name: _GLOBAL__sub_I_Event.cpp
void __cdecl GLOBAL__sub_I_Event_cpp()
{
  qword_2A0A8B8 = (__int64)boost::system::generic_category();
  qword_2A0A8C0 = (__int64)boost::system::generic_category();
  qword_2A0A8C8 = (__int64)boost::system::system_category();
  stru_2A0A8D0.value = 0;
  stru_2A0A8D0.name = "DeprecatableBroadcasts";
  dword_2A0A8E0 = FLog::RegisterFlag("DeprecatableBroadcasts", &stru_2A0A8D0, FastVarType::FASTVARTYPE_DYNAMIC);
}


