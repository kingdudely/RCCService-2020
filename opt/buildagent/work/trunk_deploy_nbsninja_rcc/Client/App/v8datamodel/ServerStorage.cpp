// Address: 0x1aafca0 | Name: _ZN3RBX13ServerStorageC2Ev
void __fastcall RBX::ServerStorage::ServerStorage(RBX::ServerStorage *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_293F548;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_293F3A0;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "ServerStorage");
  v2[14] = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1aafd60 | Name: _ZNK3RBX13ServerStorage11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::ServerStorage::askAddChild(const RBX::ServerStorage *this, const RBX::Instance *instance)
{
  bool v2; // cl
  bool result; // al

  v2 = RBX::Players::backendProcessing(this, 1);
  result = 1;
  if ( !v2 )
    return *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 248) != 0;
  return result;
}


// Address: 0x1aafd90 | Name: _Z22Class_getDescriptorPtrPN3RBX13ServerStorageE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ServerStorage *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A76658;
  if ( !qword_2A76658 )
  {
    if ( !(_BYTE)byte_2A769A0 )
    {
      if ( __cxa_guard_acquire(&byte_2A769A0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 9;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A76660,
          v2,
          "ServerStorage",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A76998._vptr$ICreator = (int (**)(void))&off_293F518;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A76668, &stru_2A76998);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ServerStorage,true>::~ClassRegistrar,
          &unk_2A76660,
          &dso_handle);
        __cxa_guard_release(&byte_2A769A0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A76660;
    qword_2A76658 = (RBX::Reflection::ClassDescriptor *)&unk_2A76660;
  }
  return result;
}


// Address: 0x1aafef0 | Name: _Z16Class_getNamePtrPN3RBX13ServerStorageE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ServerStorage *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A769A8;
  if ( !qword_2A769A8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A769A8 = (RBX::ServerStorage *)result;
  }
  return result;
}


// Address: 0x1ab0010 | Name: _GLOBAL__sub_I_ServerStorage.cpp
void __cdecl GLOBAL__sub_I_ServerStorage_cpp()
{
  qword_2A76640 = (__int64)boost::system::generic_category();
  qword_2A76648 = (__int64)boost::system::generic_category();
  qword_2A76650 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


