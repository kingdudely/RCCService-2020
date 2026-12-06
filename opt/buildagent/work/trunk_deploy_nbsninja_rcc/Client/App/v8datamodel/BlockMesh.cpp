// Address: 0x1cd57e0 | Name: _Z22Class_getDescriptorPtrPN3RBX9BlockMeshE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BlockMesh *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA3CD0;
  if ( !qword_2AA3CD0 )
  {
    if ( !(_BYTE)byte_2AA4018 )
    {
      if ( __cxa_guard_acquire(&byte_2AA4018) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA3CD8,
          DescriptorPtr,
          "BlockMesh",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A5B4BC);
        stru_2AA4010._vptr$ICreator = (int (**)(void))&off_298E7C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA3CE0, &stru_2AA4010);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BlockMesh,true>::~ClassRegistrar,
          &unk_2AA3CD8,
          &dso_handle);
        __cxa_guard_release(&byte_2AA4018);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA3CD8;
    qword_2AA3CD0 = (RBX::Reflection::ClassDescriptor *)&unk_2AA3CD8;
  }
  return result;
}


// Address: 0x1cd5940 | Name: _Z16Class_getNamePtrPN3RBX9BlockMeshE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BlockMesh *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA4020;
  if ( !qword_2AA4020 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA4020 = (RBX::BlockMesh *)result;
  }
  return result;
}


// Address: 0x1cd5ca0 | Name: _GLOBAL__sub_I_BlockMesh.cpp
void __cdecl GLOBAL__sub_I_BlockMesh_cpp()
{
  qword_2AA3CB8 = (__int64)boost::system::generic_category();
  qword_2AA3CC0 = (__int64)boost::system::generic_category();
  qword_2AA3CC8 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::BlockMesh>)(&autoClassRegistrar_0);
}


