// Address: 0x1136da0 | Name: _ZN3RBX9Scripting18DebuggerBreakpointC2Ev
void __fastcall RBX::Scripting::DebuggerBreakpoint::DebuggerBreakpoint(RBX::Scripting::DebuggerBreakpoint *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_289B768;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_289B380;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_BYTE *)this + 164) = 1;
}


// Address: 0x1136e10 | Name: _ZN3RBX9Scripting18DebuggerBreakpointC2Ei
void __fastcall RBX::Scripting::DebuggerBreakpoint::DebuggerBreakpoint(
        RBX::Scripting::DebuggerBreakpoint *this,
        int line)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_289B768;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_289B380;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_DWORD *)this + 40) = line;
  *((_BYTE *)this + 164) = 1;
  RBX::format((RBX *)v2, "Breakpoint%d", line);
  (*(void (__fastcall **)(RBX::Scripting::DebuggerBreakpoint *, _BYTE *))(*(_QWORD *)this + 112LL))(this, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1136ef0 | Name: _ZN3RBX9Scripting18DebuggerBreakpointD2Ev
void __fastcall RBX::Scripting::DebuggerBreakpoint::~DebuggerBreakpoint(RBX::Scripting::DebuggerBreakpoint *this)
{
  Luau::BreakPoint_0 *v2; // rdi

  *(_QWORD *)this = &off_289B380;
  v2 = (Luau::BreakPoint_0 *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    luau_remove_breakpoint(v2);
    *((_QWORD *)this + 16) = 0;
  }
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1136f60 | Name: _ZN3RBX9Scripting18DebuggerBreakpoint17setLuauBreakpointEPN4Luau10BreakPointE
void __fastcall RBX::Scripting::DebuggerBreakpoint::setLuauBreakpoint(
        RBX::Scripting::DebuggerBreakpoint *this,
        Luau::BreakPoint *luauPtr)
{
  Luau::BreakPoint *v3; // rdi

  v3 = (Luau::BreakPoint *)*((_QWORD *)this + 16);
  if ( v3 != luauPtr )
  {
    if ( v3 )
      luau_remove_breakpoint(v3);
    *((_QWORD *)this + 16) = luauPtr;
  }
}


// Address: 0x1136f90 | Name: _ZN3RBX9Scripting18DebuggerBreakpointD0Ev
void __fastcall RBX::Scripting::DebuggerBreakpoint::~DebuggerBreakpoint(RBX::Scripting::DebuggerBreakpoint *this)
{
  RBX::Scripting::DebuggerBreakpoint::~DebuggerBreakpoint(this);
  operator delete(this);
}


// Address: 0x1136fb0 | Name: _ZNK3RBX9Scripting18DebuggerBreakpoint15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Scripting::DebuggerBreakpoint::verifySetParent(
        const RBX::Scripting::DebuggerBreakpoint *this,
        const RBX::Instance *newParent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( newParent )
  {
    descriptor = newParent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::throw_runtime_error("Breakpoints must be a child of ScriptDebugger");
  }
}


// Address: 0x1136ff0 | Name: _Z22Class_getDescriptorPtrPN3RBX9Scripting18DebuggerBreakpointE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Scripting::DebuggerBreakpoint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A0CF38;
  if ( !qword_2A0CF38 )
  {
    if ( !(_BYTE)byte_2A0D280 )
    {
      if ( __cxa_guard_acquire(&byte_2A0D280) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A0CF40,
          v2,
          "DebuggerBreakpoint",
          0,
          attributes,
          RBX::Security::Permissions::LocalUser,
          0);
        stru_2A0D278._vptr$ICreator = (int (**)(void))&off_289B4F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A0CF48, &stru_2A0D278);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Scripting::DebuggerBreakpoint,true>::~ClassRegistrar,
          &unk_2A0CF40,
          &dso_handle);
        __cxa_guard_release(&byte_2A0D280);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0CF40;
    qword_2A0CF38 = (RBX::Reflection::ClassDescriptor *)&unk_2A0CF40;
  }
  return result;
}


// Address: 0x1137150 | Name: _Z16Class_getNamePtrPN3RBX9Scripting18DebuggerBreakpointE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Scripting::DebuggerBreakpoint *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0D288;
  if ( !qword_2A0D288 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0D288 = result;
  }
  return result;
}


// Address: 0x1137b20 | Name: _GLOBAL__sub_I_DebuggerBreakpoint.cpp
void __cdecl GLOBAL__sub_I_DebuggerBreakpoint_cpp()
{
  RBX::Scripting::DebuggerBreakpoint *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+30h] [rbp-38h] BYREF

  qword_2A0CDC0 = (__int64)boost::system::generic_category();
  qword_2A0CDC8 = (__int64)boost::system::generic_category();
  qword_2A0CDD0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_289B5E8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Scripting::DebuggerBreakpoint::getLine;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v3 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_Line,
    DescriptorPtr,
    v3,
    "Line",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  prop_Line._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  prop_Line.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&prop_Line.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Scripting::DebuggerBreakpoint,int> *))prop_Line._vptr$Descriptor
        + 3))(&prop_Line) )
    *((_BYTE *)&prop_Line.security + 4) &= 0xF3u;
  prop_Line._vptr$Descriptor = (int (**)(void))&off_289B528;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_Line,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Scripting::DebuggerBreakpoint>(
    &RBX::Scripting::DebuggerBreakpoint::prop_Line_Data,
    (const char *)&stru_42B7C0,
    &stru_458781.gap0,
    (int *)&inputbuff.encodingTable[7].bitLength,
    RBX::Security::Permissions::None,
    attributesa);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &RBX::Scripting::DebuggerBreakpoint::prop_Line_Data,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&flags.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Scripting::DebuggerBreakpoint>(
    &RBX::Scripting::DebuggerBreakpoint::prop_Enabled,
    "IsEnabled",
    &stru_458781.gap0,
    (bool *)&inputbuff.encodingTable[7].bitLength + 4,
    RBX::Security::Permissions::None,
    attributesb);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::Scripting::DebuggerBreakpoint::prop_Enabled,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&flags.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Scripting::DebuggerBreakpoint>(
    &RBX::Scripting::DebuggerBreakpoint::prop_Condition,
    "Condition",
    &stru_458781.gap0,
    (std::string *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    attributesc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &RBX::Scripting::DebuggerBreakpoint::prop_Condition,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


