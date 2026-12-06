// Address: 0x1acdb00 | Name: _Z22Class_getDescriptorPtrPN3RBX18PartOperationAssetE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PartOperationAsset *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A79AA0;
  if ( !qword_2A79AA0 )
  {
    if ( !(_BYTE)byte_2A79DE8 )
    {
      if ( __cxa_guard_acquire(&byte_2A79DE8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A79AA8,
          v2,
          "PartOperationAsset",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A79DE0._vptr$ICreator = (int (**)(void))&off_2947DD0;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A79AB0, &stru_2A79DE0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PartOperationAsset,true>::~ClassRegistrar,
          &unk_2A79AA8,
          &dso_handle);
        __cxa_guard_release(&byte_2A79DE8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A79AA8;
    qword_2A79AA0 = (RBX::Reflection::ClassDescriptor *)&unk_2A79AA8;
  }
  return result;
}


// Address: 0x1acdc50 | Name: _Z16Class_getNamePtrPN3RBX18PartOperationAssetE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PartOperationAsset *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A79DF0;
  if ( !qword_2A79DF0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A79DF0 = result;
  }
  return result;
}


// Address: 0x1ace400 | Name: _GLOBAL__sub_I_PartOperationAsset.cpp
void __cdecl GLOBAL__sub_I_PartOperationAsset_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  __int64 v2; // [rsp+28h] [rbp-50h]
  __int64 v3; // [rsp+38h] [rbp-40h]

  qword_2A799D8 = (__int64)boost::system::generic_category();
  qword_2A799E0 = (__int64)boost::system::generic_category();
  qword_2A799E8 = (__int64)boost::system::system_category();
  LOBYTE(v2) = 0;
  LODWORD(v3) = 12;
  *(_QWORD *)&flags.flags = v2;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartOperationAsset::setChildData;
  RBX::Reflection::PropDescriptor<RBX::PartOperationAsset,RBX::BinaryString>::PropDescriptor<RBX::BinaryString const& (RBX::PartOperationAsset::*)(void)const,void (RBX::PartOperationAsset::*)(RBX::BinaryString const&)>(
    &stru_2A799F0,
    "ChildData",
    &stru_458781.gap0,
    RBX::PartOperationAsset::getChildData,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flags,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A799F0,
    &dso_handle);
  LOBYTE(v2) = 0;
  LODWORD(v3) = 14;
  *(_QWORD *)&flagsa.flags = v2;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartOperationAsset::setMeshData;
  RBX::Reflection::PropDescriptor<RBX::PartOperationAsset,RBX::BinaryString>::PropDescriptor<RBX::BinaryString const& (RBX::PartOperationAsset::*)(void)const,void (RBX::PartOperationAsset::*)(RBX::BinaryString const&)>(
    &stru_2A79A48,
    "MeshData",
    &stru_458781.gap0,
    RBX::PartOperationAsset::getMeshData,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsa,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A79A48,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


