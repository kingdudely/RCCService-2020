// Address: 0x1a82ed0 | Name: _ZN3RBX17ReplicatedStorageC2Ev
void __fastcall RBX::ReplicatedStorage::ReplicatedStorage(RBX::ReplicatedStorage *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_29370C8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2936F18;
  BYTE1(v1[2]) = 101;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"ReplicatedStora");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1a82f80 | Name: _Z22Class_getDescriptorPtrPN3RBX17ReplicatedStorageE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ReplicatedStorage *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A72E20;
  if ( !qword_2A72E20 )
  {
    if ( !(_BYTE)byte_2A73168 )
    {
      if ( __cxa_guard_acquire(&byte_2A73168) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A72E28,
          v2,
          "ReplicatedStorage",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A73160._vptr$ICreator = (int (**)(void))&off_2937098;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A72E30, &stru_2A73160);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ReplicatedStorage,true>::~ClassRegistrar,
          &unk_2A72E28,
          &dso_handle);
        __cxa_guard_release(&byte_2A73168);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A72E28;
    qword_2A72E20 = (RBX::Reflection::ClassDescriptor *)&unk_2A72E28;
  }
  return result;
}


// Address: 0x1a830e0 | Name: _Z16Class_getNamePtrPN3RBX17ReplicatedStorageE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ReplicatedStorage *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A73170;
  if ( !qword_2A73170 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A73170 = (RBX::ReplicatedStorage *)result;
  }
  return result;
}


// Address: 0x1a83200 | Name: _GLOBAL__sub_I_ReplicatedStorage.cpp
void __cdecl GLOBAL__sub_I_ReplicatedStorage_cpp()
{
  qword_2A72E08 = (__int64)boost::system::generic_category();
  qword_2A72E10 = (__int64)boost::system::generic_category();
  qword_2A72E18 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


