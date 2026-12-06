// Address: 0x1c862f0 | Name: _Z22Class_getDescriptorPtrPN3RBX12CylinderMeshE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CylinderMesh *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9B1A0;
  if ( !qword_2A9B1A0 )
  {
    if ( !(_BYTE)byte_2A9B4E8 )
    {
      if ( __cxa_guard_acquire(&byte_2A9B4E8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9B1A8,
          DescriptorPtr,
          "CylinderMesh",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A5B4BC);
        stru_2A9B4E0._vptr$ICreator = (int (**)(void))&off_297DE58;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9B1B0, &stru_2A9B4E0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CylinderMesh,true>::~ClassRegistrar,
          &unk_2A9B1A8,
          &dso_handle);
        __cxa_guard_release(&byte_2A9B4E8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9B1A8;
    qword_2A9B1A0 = (RBX::Reflection::ClassDescriptor *)&unk_2A9B1A8;
  }
  return result;
}


// Address: 0x1c86450 | Name: _Z16Class_getNamePtrPN3RBX12CylinderMeshE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CylinderMesh *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9B4F0;
  if ( !qword_2A9B4F0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9B4F0 = (RBX::CylinderMesh *)result;
  }
  return result;
}


// Address: 0x1c867b0 | Name: _GLOBAL__sub_I_CylinderMesh.cpp
void __cdecl GLOBAL__sub_I_CylinderMesh_cpp()
{
  qword_2A9B188 = (__int64)boost::system::generic_category();
  qword_2A9B190 = (__int64)boost::system::generic_category();
  qword_2A9B198 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::CylinderMesh>)(&autoClassRegistrar_0);
}


