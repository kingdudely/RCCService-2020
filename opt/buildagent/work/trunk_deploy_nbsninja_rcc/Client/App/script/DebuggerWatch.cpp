// Address: 0x112f5c0 | Name: _ZN3RBX9Scripting13DebuggerWatchC2ENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Scripting::DebuggerWatch::DebuggerWatch(RBX::Instance *a1, __int64 a2)
{
  char v2; // [rsp+0h] [rbp-38h] BYREF
  char v3[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(a1);
  a1->_vptr$EventSource = (int (**)(void))&off_289ABF8;
  a1->descriptor = Class_getDescriptorPtr((RBX::Scripting::DebuggerWatch *)a1);
  a1->_vptr$EventSource = (int (**)(void))&off_289AA50;
  std::string::basic_string(&a1[1], a2);
  ptr = 0;
  v2 = 26;
  strcpy(v3, "DebuggerWatch");
  v3[14] = 0;
  (*((void (__fastcall **)(RBX::Instance *, char *))a1->_vptr$EventSource + 14))(a1, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x112f6a0 | Name: _ZNK3RBX9Scripting13DebuggerWatch15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Scripting::DebuggerWatch::verifySetParent(
        const RBX::Scripting::DebuggerWatch *this,
        const RBX::Instance *newParent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( newParent )
  {
    descriptor = newParent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::throw_runtime_error("DebuggerWatch must be a child of ScriptDebugger");
  }
}


// Address: 0x112f6e0 | Name: _Z22Class_getDescriptorPtrPN3RBX9Scripting13DebuggerWatchE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Scripting::DebuggerWatch *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A0C2E8;
  if ( !qword_2A0C2E8 )
  {
    if ( !(_BYTE)byte_2A0C630 )
    {
      if ( __cxa_guard_acquire(&byte_2A0C630) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A0C2F0,
          v2,
          "DebuggerWatch",
          0,
          attributes,
          RBX::Security::Permissions::LocalUser,
          0);
        stru_2A0C628._vptr$ICreator = (int (**)(void))&off_289ABC8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A0C2F8, &stru_2A0C628);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Scripting::DebuggerWatch,true>::~ClassRegistrar,
          &unk_2A0C2F0,
          &dso_handle);
        __cxa_guard_release(&byte_2A0C630);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0C2F0;
    qword_2A0C2E8 = (RBX::Reflection::ClassDescriptor *)&unk_2A0C2F0;
  }
  return result;
}


// Address: 0x112f840 | Name: _Z16Class_getNamePtrPN3RBX9Scripting13DebuggerWatchE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Scripting::DebuggerWatch *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0C638;
  if ( !qword_2A0C638 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0C638 = result;
  }
  return result;
}


// Address: 0x112fdf0 | Name: _GLOBAL__sub_I_DebuggerWatch.cpp
void __cdecl GLOBAL__sub_I_DebuggerWatch_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-38h]
  unsigned __int64 v1; // [rsp+18h] [rbp-20h]
  __int64 v2; // [rsp+28h] [rbp-10h]

  qword_2A0C278 = (__int64)boost::system::generic_category();
  qword_2A0C280 = (__int64)boost::system::generic_category();
  qword_2A0C288 = (__int64)boost::system::system_category();
  LOBYTE(v1) = 0;
  LODWORD(v2) = 31;
  *(_QWORD *)&flags.flags = v2;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v1;
  RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Scripting::DebuggerWatch>(
    &RBX::Scripting::DebuggerWatch::prop_Expression,
    "Expression",
    &stru_458781.gap0,
    (std::string *)&inputbuff.encodingTable[5].bitLength,
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &RBX::Scripting::DebuggerWatch::prop_Expression,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


