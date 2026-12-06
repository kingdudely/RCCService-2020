// Address: 0x1bd8530 | Name: _ZN3RBX12CorePackagesC2Ev
void __fastcall RBX::CorePackages::CorePackages(RBX::CorePackages *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_295F588;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_295F408;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "CorePackages");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1bd85e0 | Name: _Z22Class_getDescriptorPtrPN3RBX12CorePackagesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CorePackages *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A89200;
  if ( !qword_2A89200 )
  {
    if ( !(_BYTE)byte_2A89540 )
    {
      if ( __cxa_guard_acquire(&byte_2A89540) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A89208,
          v2,
          "CorePackages",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CorePackages,false>::~ClassRegistrar,
          &unk_2A89208,
          &dso_handle);
        __cxa_guard_release(&byte_2A89540);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A89208;
    qword_2A89200 = (RBX::Reflection::ClassDescriptor *)&unk_2A89208;
  }
  return result;
}


// Address: 0x1bd86d0 | Name: _Z16Class_getNamePtrPN3RBX12CorePackagesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CorePackages *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A89548;
  if ( !qword_2A89548 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A89548 = result;
  }
  return result;
}


// Address: 0x1bd8790 | Name: _GLOBAL__sub_I_CorePackages.cpp
void __cdecl GLOBAL__sub_I_CorePackages_cpp()
{
  qword_2A891E8 = (__int64)boost::system::generic_category();
  qword_2A891F0 = (__int64)boost::system::generic_category();
  qword_2A891F8 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


