// Address: 0x1a98960 | Name: _Z22Class_getDescriptorPtrPN3RBX13ScriptServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ScriptService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A74748;
  if ( !qword_2A74748 )
  {
    if ( !(_BYTE)byte_2A74A88 )
    {
      if ( __cxa_guard_acquire(&byte_2A74A88) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A74750,
          v2,
          "ScriptService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A74750, &dso_handle);
        __cxa_guard_release(&byte_2A74A88);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A74750;
    qword_2A74748 = (RBX::Reflection::ClassDescriptor *)&unk_2A74750;
  }
  return result;
}


// Address: 0x1a98a50 | Name: _Z16Class_getNamePtrPN3RBX13ScriptServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ScriptService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A74A90;
  if ( !qword_2A74A90 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A74A90 = result;
  }
  return result;
}


// Address: 0x1a98aa0 | Name: _GLOBAL__sub_I_ScriptService.cpp
void __cdecl GLOBAL__sub_I_ScriptService_cpp()
{
  qword_2A74730 = (__int64)boost::system::generic_category();
  qword_2A74738 = (__int64)boost::system::generic_category();
  qword_2A74740 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


