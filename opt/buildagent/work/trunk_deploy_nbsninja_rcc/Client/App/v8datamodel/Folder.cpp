// Address: 0x1630b60 | Name: _ZN3RBX6FolderC2Ev
void __fastcall RBX::Folder::Folder(RBX::Folder *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[7]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr[2]; // [rsp+8h] [rbp-20h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28CFD78;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28CFBD0;
  *(_OWORD *)ptr = 0;
  v1 = 12;
  strcpy(v2, "Folder");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr[1]);
}


// Address: 0x1630c20 | Name: _ZNK3RBX6Folder14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::Folder::askForbidChild(const RBX::Folder *this, const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::Folder *, const RBX::Instance *))this->_vptr$EventSource + 24))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1630c30 | Name: _ZNK3RBX6Folder12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Folder::askSetParent(const RBX::Folder *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1630c40 | Name: _ZNK3RBX6Folder15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::Folder::askForbidParent(const RBX::Folder *this, const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::Folder *, const RBX::Instance *))this->_vptr$EventSource + 27))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1630c50 | Name: _Z22Class_getDescriptorPtrPN3RBX6FolderE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Folder *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A35F58;
  if ( !qword_2A35F58 )
  {
    if ( !(_BYTE)byte_2A362A0 )
    {
      if ( __cxa_guard_acquire(&byte_2A362A0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A35F60,
          v2,
          "Folder",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A36298._vptr$ICreator = (int (**)(void))&off_28CFD48;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A35F68, &stru_2A36298);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Folder,true>::~ClassRegistrar,
          &unk_2A35F60,
          &dso_handle);
        __cxa_guard_release(&byte_2A362A0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A35F60;
    qword_2A35F58 = (RBX::Reflection::ClassDescriptor *)&unk_2A35F60;
  }
  return result;
}


// Address: 0x1630da0 | Name: _Z16Class_getNamePtrPN3RBX6FolderE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Folder *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A362A8;
  if ( !qword_2A362A8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A362A8 = (RBX::Folder *)result;
  }
  return result;
}


// Address: 0x1630ec0 | Name: _GLOBAL__sub_I_Folder.cpp
void __cdecl GLOBAL__sub_I_Folder_cpp()
{
  qword_2A35F40 = (__int64)boost::system::generic_category();
  qword_2A35F48 = (__int64)boost::system::generic_category();
  qword_2A35F50 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


