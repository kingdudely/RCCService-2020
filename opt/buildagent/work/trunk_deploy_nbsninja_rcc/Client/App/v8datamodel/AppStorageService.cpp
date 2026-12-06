// Address: 0x15ac2a0 | Name: _ZN3RBX17AppStorageServiceC2Ev
void __fastcall RBX::AppStorageService::AppStorageService(RBX::AppStorageService *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::LocalStorageService::LocalStorageService(this);
  this->_vptr$EventSource = (int (**)(void))&off_28C73D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28C7260;
  BYTE1(v1[2]) = 101;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"AppStorageServi");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x15ac340 | Name: _ZN3RBX17AppStorageServiceD2Ev
// attributes: thunk
void __fastcall RBX::AppStorageService::~AppStorageService(RBX::AppStorageService *this)
{
  RBX::LocalStorageService::~LocalStorageService(this);
}


// Address: 0x15ac350 | Name: _ZN3RBX17AppStorageServiceD0Ev
void __fastcall RBX::AppStorageService::~AppStorageService(RBX::AppStorageService *this)
{
  RBX::LocalStorageService::~LocalStorageService(this);
  operator delete(this);
}


// Address: 0x15ac370 | Name: _Z22Class_getDescriptorPtrPN3RBX17AppStorageServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::AppStorageService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A2EB30;
  if ( !qword_2A2EB30 )
  {
    if ( !(_BYTE)byte_2A2EE70 )
    {
      if ( __cxa_guard_acquire(&byte_2A2EE70) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A2EB38,
          DescriptorPtr,
          "AppStorageService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A2EB38, &dso_handle);
        __cxa_guard_release(&byte_2A2EE70);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2EB38;
    qword_2A2EB30 = (RBX::Reflection::ClassDescriptor *)&unk_2A2EB38;
  }
  return result;
}


// Address: 0x15ac460 | Name: _Z16Class_getNamePtrPN3RBX17AppStorageServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AppStorageService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A2EE78;
  if ( !qword_2A2EE78 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2EE78 = result;
  }
  return result;
}


// Address: 0x15ac500 | Name: _GLOBAL__sub_I_AppStorageService.cpp
void __cdecl GLOBAL__sub_I_AppStorageService_cpp()
{
  qword_2A2EB18 = (__int64)boost::system::generic_category();
  qword_2A2EB20 = (__int64)boost::system::generic_category();
  qword_2A2EB28 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


