// Address: 0x1ad1710 | Name: _ZN3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType> *this)
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8

  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "MeshType");
  *(_QWORD *)this = &off_294C138;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294C170, 3);
  v1.isDeprecated = 1;
  v1.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294C1A0, 5, v1);
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294C1F0, 4);
}


// Address: 0x1ad1790 | Name: _ZN3RBX12SpecialShape11setMeshTypeENS0_8MeshTypeE
void __fastcall RBX::SpecialShape::setMeshType(RBX::SpecialShape *this, RBX::SpecialShape::MeshType value)
{
  if ( *((_DWORD *)this + 56) != value )
  {
    *((_DWORD *)this + 56) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7A6B8);
  }
}


// Address: 0x1ad17b0 | Name: _ZN3RBX12SpecialShapeC2Ev
void __fastcall RBX::SpecialShape::SpecialShape(RBX::SpecialShape *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::FileMesh::FileMesh(this);
  *(_QWORD *)this = &off_294C5C8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_294C240;
  *((_DWORD *)this + 56) = 0;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 8;
  *(_DWORD *)((char *)&v1 + 1) = 1752393037;
  BYTE5(v1) = 0;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ad1890 | Name: _ZN3RBX12SpecialShape9setMeshIdERKNS_6MeshIdE
void __fastcall RBX::SpecialShape::setMeshId(RBX::SpecialShape *this, const RBX::MeshId *value)
{
  if ( RBX::operator!=((RBX::SpecialShape *)((char *)this + 200), value) )
  {
    RBX::FileMesh::setMeshId(this, value);
    if ( *((_DWORD *)this + 56) != 5 )
    {
      *((_DWORD *)this + 56) = 5;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7A6B8);
    }
  }
}


// Address: 0x1ad18f0 | Name: _ZN3RBX12SpecialShape12setTextureIdERKNS_9TextureIdE
void __fastcall RBX::SpecialShape::setTextureId(RBX::SpecialShape *this, const RBX::TextureId *value)
{
  if ( RBX::operator!=((RBX::SpecialShape *)((char *)this + 176), value) )
  {
    RBX::FileMesh::setTextureId(this, value);
    if ( *((_DWORD *)this + 56) != 5 )
    {
      *((_DWORD *)this + 56) = 5;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7A6B8);
    }
  }
}


// Address: 0x1ad1950 | Name: _Z22Class_getDescriptorPtrPN3RBX12SpecialShapeE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SpecialShape *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A7A720;
  if ( !qword_2A7A720 )
  {
    if ( !(_BYTE)byte_2A7AA68 )
    {
      if ( __cxa_guard_acquire(&byte_2A7AA68) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A7A728,
          DescriptorPtr,
          "SpecialMesh",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A7AA60._vptr$ICreator = (int (**)(void))&off_294C4C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A7A730, &stru_2A7AA60);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SpecialShape,true>::~ClassRegistrar,
          &unk_2A7A728,
          &dso_handle);
        __cxa_guard_release(&byte_2A7AA68);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7A728;
    qword_2A7A720 = (RBX::Reflection::ClassDescriptor *)&unk_2A7A728;
  }
  return result;
}


// Address: 0x1ad1ab0 | Name: _Z16Class_getNamePtrPN3RBX12SpecialShapeE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SpecialShape *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7AA70;
  if ( !qword_2A7AA70 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7AA70 = result;
  }
  return result;
}


// Address: 0x1ad1ae0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12SpecialShape8MeshTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::SpecialShape::MeshType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton();
}


// Address: 0x1ad1af0 | Name: j__ZN3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12SpecialShape8MeshTypeEE9singletonEv();
}


// Address: 0x1ad2910 | Name: _GLOBAL__sub_I_SpecialMesh.cpp
void __cdecl GLOBAL__sub_I_SpecialMesh_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  __int64 v1; // [rsp+28h] [rbp-30h]
  __int64 v2; // [rsp+38h] [rbp-20h]

  qword_2A7A6A0 = (__int64)boost::system::generic_category();
  qword_2A7A6A8 = (__int64)boost::system::generic_category();
  qword_2A7A6B0 = (__int64)boost::system::system_category();
  LOBYTE(v1) = 0;
  LODWORD(v2) = 31;
  *(_QWORD *)&flags.flags = v1;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SpecialShape::setMeshType;
  RBX::Reflection::EnumPropDescriptor<RBX::SpecialShape,RBX::SpecialShape::MeshType>::EnumPropDescriptor<RBX::SpecialShape::MeshType (RBX::SpecialShape::*)(void)const,void (RBX::SpecialShape::*)(RBX::SpecialShape::MeshType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::SpecialShape,RBX::SpecialShape::MeshType> *)&stru_2A7A6B8,
    "MeshType",
    &stru_458781.gap0,
    RBX::SpecialShape::getMeshType,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v2);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::SpecialShape,RBX::SpecialShape::MeshType>::~EnumPropDescriptor,
    &stru_2A7A6B8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A7AA7C = 0;
  RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton();
  dword_2A7AA80 = 0;
  RBX::Reflection::EnumDesc<RBX::SpecialShape::MeshType>::singleton();
}


