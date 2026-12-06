// Address: 0x1a85430 | Name: _ZN3RBX23RobloxReplicatedStorageC2Ev
void __fastcall RBX::RobloxReplicatedStorage::RobloxReplicatedStorage(RBX::RobloxReplicatedStorage *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2937438;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2937288;
  ptr = operator new(0x20u);
  v1 = xmmword_3E8C30;
  strcpy((char *)ptr, "RobloxReplicatedStorage");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a85500 | Name: _Z22Class_getDescriptorPtrPN3RBX23RobloxReplicatedStorageE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RobloxReplicatedStorage *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A731B8;
  if ( !qword_2A731B8 )
  {
    if ( !(_BYTE)byte_2A73500 )
    {
      if ( __cxa_guard_acquire(&byte_2A73500) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A731C0,
          v2,
          "RobloxReplicatedStorage",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        stru_2A734F8._vptr$ICreator = (int (**)(void))&off_2937408;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A731C8, &stru_2A734F8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::RobloxReplicatedStorage,true>::~ClassRegistrar,
          &unk_2A731C0,
          &dso_handle);
        __cxa_guard_release(&byte_2A73500);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A731C0;
    qword_2A731B8 = (RBX::Reflection::ClassDescriptor *)&unk_2A731C0;
  }
  return result;
}


// Address: 0x1a85660 | Name: _Z16Class_getNamePtrPN3RBX23RobloxReplicatedStorageE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RobloxReplicatedStorage *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A73508;
  if ( !qword_2A73508 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A73508 = (RBX::RobloxReplicatedStorage *)result;
  }
  return result;
}


// Address: 0x1a85780 | Name: _GLOBAL__sub_I_RobloxReplicatedStorage.cpp
void __cdecl GLOBAL__sub_I_RobloxReplicatedStorage_cpp()
{
  qword_2A731A0 = (__int64)boost::system::generic_category();
  qword_2A731A8 = (__int64)boost::system::generic_category();
  qword_2A731B0 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


