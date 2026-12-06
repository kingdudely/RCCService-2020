// Address: 0x1101530 | Name: _ZN3RBX10Reflection18FunctionDescriptorC2ERNS0_15ClassDescriptorEPKcNS_8Security11PermissionsENS0_10Descriptor10AttributesE
void __fastcall RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
        RBX::Reflection::FunctionDescriptor *this,
        RBX::Reflection::ClassDescriptor *classDescriptor,
        const char *name,
        RBX::Security::Permissions security,
        RBX::Reflection::Descriptor::Attributes attributes)
{
  const RBX::Reflection::Descriptor *preferred; // r15
  bool isDeprecated; // r13
  unsigned int NextFunctionIndex; // eax
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8

  preferred = attributes.preferred;
  isDeprecated = attributes.isDeprecated;
  NextFunctionIndex = RBX::Reflection::Logging::GetNextFunctionIndex();
  v10.isDeprecated = isDeprecated;
  v10.preferred = preferred;
  RBX::Reflection::MemberDescriptor::MemberDescriptor(
    (RBX::Reflection::MemberDescriptor *)this,
    classDescriptor,
    name,
    "Function",
    v10,
    security,
    NextFunctionIndex);
  *(_QWORD *)this = &off_2898C10;
  RBX::Reflection::SignatureDescriptor::SignatureDescriptor((RBX::Reflection::FunctionDescriptor *)((char *)this + 64));
  *((_DWORD *)this + 24) = 0;
  RBX::Reflection::MemberDescriptorContainerBase::declare(
    (RBX::Reflection::ClassDescriptor *)((char *)classDescriptor + 312),
    (RBX::Reflection::MemberDescriptor *)this);
}


// Address: 0x11015e0 | Name: _ZN3RBX10Reflection18FunctionDescriptorD2Ev
void __fastcall RBX::Reflection::FunctionDescriptor::~FunctionDescriptor(RBX::Reflection::FunctionDescriptor *this)
{
  *(_QWORD *)this = &off_2898C10;
  RBX::Reflection::SignatureDescriptor::~SignatureDescriptor((RBX::Reflection::FunctionDescriptor *)((char *)this + 64));
  RBX::Reflection::MemberDescriptor::~MemberDescriptor((RBX::Reflection::MemberDescriptor *)this);
}


// Address: 0x1101600 | Name: _ZN3RBX10Reflection18FunctionDescriptorD0Ev
void __fastcall __noreturn RBX::Reflection::FunctionDescriptor::~FunctionDescriptor(
        RBX::Reflection::FunctionDescriptor *this)
{
  BUG();
}


// Address: 0x1101610 | Name: _ZN3RBX10Reflection23YieldFunctionDescriptorC2ERNS0_15ClassDescriptorEPKcNS_8Security11PermissionsENS0_10Descriptor10AttributesE
void __fastcall RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
        RBX::Reflection::YieldFunctionDescriptor *this,
        RBX::Reflection::ClassDescriptor *classDescriptor,
        const char *name,
        RBX::Security::Permissions security,
        RBX::Reflection::Descriptor::Attributes attributes)
{
  const RBX::Reflection::Descriptor *preferred; // r15
  bool isDeprecated; // r13
  unsigned int NextYieldFunctionIndex; // eax
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8

  preferred = attributes.preferred;
  isDeprecated = attributes.isDeprecated;
  NextYieldFunctionIndex = RBX::Reflection::Logging::GetNextYieldFunctionIndex();
  v10.isDeprecated = isDeprecated;
  v10.preferred = preferred;
  RBX::Reflection::MemberDescriptor::MemberDescriptor(
    (RBX::Reflection::MemberDescriptor *)this,
    classDescriptor,
    name,
    "YieldFunction",
    v10,
    security,
    NextYieldFunctionIndex);
  *(_QWORD *)this = &off_2898C40;
  RBX::Reflection::SignatureDescriptor::SignatureDescriptor((RBX::Reflection::YieldFunctionDescriptor *)((char *)this + 64));
  RBX::Reflection::MemberDescriptorContainerBase::declare(
    (RBX::Reflection::ClassDescriptor *)((char *)classDescriptor + 448),
    (RBX::Reflection::MemberDescriptor *)this);
}


// Address: 0x11016b0 | Name: _ZN3RBX10Reflection23YieldFunctionDescriptorD2Ev
void __fastcall RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor(
        RBX::Reflection::YieldFunctionDescriptor *this)
{
  *(_QWORD *)this = &off_2898C40;
  RBX::Reflection::SignatureDescriptor::~SignatureDescriptor((RBX::Reflection::YieldFunctionDescriptor *)((char *)this + 64));
  RBX::Reflection::MemberDescriptor::~MemberDescriptor((RBX::Reflection::MemberDescriptor *)this);
}


// Address: 0x11016d0 | Name: _ZN3RBX10Reflection23YieldFunctionDescriptorD0Ev
void __fastcall __noreturn RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor(
        RBX::Reflection::YieldFunctionDescriptor *this)
{
  BUG();
}


// Address: 0x11016e0 | Name: _GLOBAL__sub_I_reflection_function.cpp
void __cdecl GLOBAL__sub_I_reflection_function_cpp()
{
  qword_2A0A8E8 = (__int64)boost::system::generic_category();
  qword_2A0A8F0 = (__int64)boost::system::generic_category();
  qword_2A0A8F8 = (__int64)boost::system::system_category();
}


