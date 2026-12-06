// Address: 0x1cc59d0 | Name: _ZN3RBX18UserStorageServiceC2Ev
void __fastcall RBX::UserStorageService::UserStorageService(RBX::UserStorageService *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::LocalStorageService::LocalStorageService(this);
  this->_vptr$EventSource = (int (**)(void))&off_2988218;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29880A0;
  strcpy((char *)&v1[2] + 1, "ce");
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "$UserStorageServ");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1cc5a80 | Name: j__ZN3RBX19LocalStorageServiceD2Ev
// attributes: thunk
void __fastcall RBX::LocalStorageService::~LocalStorageService(RBX::UserStorageService *this)
{
  _ZN3RBX19LocalStorageServiceD2Ev(this);
}


// Address: 0x1cc5a90 | Name: _ZN3RBX18UserStorageServiceD0Ev
void __fastcall RBX::UserStorageService::~UserStorageService(RBX::UserStorageService *this)
{
  RBX::LocalStorageService::~LocalStorageService(this);
  operator delete(this);
}


// Address: 0x1cc5ab0 | Name: _Z22Class_getDescriptorPtrPN3RBX18UserStorageServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UserStorageService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA0FE0;
  if ( !qword_2AA0FE0 )
  {
    if ( !(_BYTE)byte_2AA1320 )
    {
      if ( __cxa_guard_acquire(&byte_2AA1320) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA0FE8,
          DescriptorPtr,
          "UserStorageService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UserStorageService,false>::~ClassRegistrar,
          &unk_2AA0FE8,
          &dso_handle);
        __cxa_guard_release(&byte_2AA1320);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA0FE8;
    qword_2AA0FE0 = (RBX::Reflection::ClassDescriptor *)&unk_2AA0FE8;
  }
  return result;
}


// Address: 0x1cc5ba0 | Name: _Z16Class_getNamePtrPN3RBX18UserStorageServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UserStorageService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA1328;
  if ( !qword_2AA1328 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA1328 = result;
  }
  return result;
}


// Address: 0x1cc5c30 | Name: _GLOBAL__sub_I_UserStorageService.cpp
void __cdecl GLOBAL__sub_I_UserStorageService_cpp()
{
  qword_2AA0FC8 = (__int64)boost::system::generic_category();
  qword_2AA0FD0 = (__int64)boost::system::generic_category();
  qword_2AA0FD8 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UserStorageService>)(&autoClassRegistrar_0);
}


