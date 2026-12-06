// Address: 0x1622ef0 | Name: _ZN3RBX8FileMeshC2Ev
void __fastcall RBX::FileMesh::FileMesh(RBX::FileMesh *this)
{
  RBX::DataModelMesh::DataModelMesh((RBX::DataModelMesh *)this);
  *(_QWORD *)this = &off_28CE5A8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28CE080;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
}


// Address: 0x1622f50 | Name: _ZN3RBX8FileMesh9setMeshIdERKNS_6MeshIdE
void __fastcall RBX::FileMesh::setMeshId(RBX::FileMesh *this, const RBX::MeshId *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=((RBX::FileMesh *)((char *)this + 200), value) )
  {
    std::string::operator=((soap *)((char *)this + 200), (int)value, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::FileMesh::prop_MeshId);
  }
}


// Address: 0x1622fa0 | Name: _ZN3RBX8FileMesh12setTextureIdERKNS_9TextureIdE
void __fastcall RBX::FileMesh::setTextureId(RBX::FileMesh *this, const RBX::TextureId *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=((RBX::FileMesh *)((char *)this + 176), value) )
  {
    std::string::operator=((soap *)((char *)this + 176), (int)value, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::FileMesh::prop_TextureId);
  }
}


// Address: 0x1622ff0 | Name: _Z22Class_getDescriptorPtrPN3RBX8FileMeshE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FileMesh *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A34D88;
  if ( !qword_2A34D88 )
  {
    if ( !(_BYTE)byte_2A350D0 )
    {
      if ( __cxa_guard_acquire(&byte_2A350D0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A34D90,
          DescriptorPtr,
          "FileMesh",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A5B4BC);
        stru_2A350C8._vptr$ICreator = (int (**)(void))&off_28CE2C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A34D98, &stru_2A350C8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::FileMesh,true>::~ClassRegistrar,
          &unk_2A34D90,
          &dso_handle);
        __cxa_guard_release(&byte_2A350D0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A34D90;
    qword_2A34D88 = (RBX::Reflection::ClassDescriptor *)&unk_2A34D90;
  }
  return result;
}


// Address: 0x1623150 | Name: _Z16Class_getNamePtrPN3RBX8FileMeshE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FileMesh *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A350D8;
  if ( !qword_2A350D8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A350D8 = result;
  }
  return result;
}


// Address: 0x1623c50 | Name: _GLOBAL__sub_I_FileMesh.cpp
void __cdecl GLOBAL__sub_I_FileMesh_cpp()
{
  RBX::FileMesh *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v9; // [rsp+30h] [rbp-28h] BYREF

  qword_2A34CC0 = (__int64)boost::system::generic_category();
  qword_2A34CC8 = (__int64)boost::system::generic_category();
  qword_2A34CD0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28CE418;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::FileMesh::getMeshId;
  *(_OWORD *)(v2 + 24) = 0x131u;
  v9.isDeprecated = 0;
  v9.preferred = 0;
  v9.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::MeshId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v9.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v9);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::FileMesh::prop_MeshId.RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>,
    DescriptorPtr,
    v3,
    "MeshId",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  RBX::FileMesh::prop_MeshId._vptr$Descriptor = (int (**)(void))&off_28CE208;
  RBX::FileMesh::prop_MeshId.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&RBX::FileMesh::prop_MeshId.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::FileMesh,RBX::MeshId> *))RBX::FileMesh::prop_MeshId._vptr$Descriptor
        + 3))(&RBX::FileMesh::prop_MeshId) )
    *((_BYTE *)&RBX::FileMesh::prop_MeshId.security + 4) &= 0xF3u;
  RBX::FileMesh::prop_MeshId._vptr$Descriptor = (int (**)(void))&off_28CE358;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::~TypedPropertyDescriptor,
    (void *)&RBX::FileMesh::prop_MeshId,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::FileMesh *)RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28CE548;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::FileMesh::getTextureId;
  *(_OWORD *)(v5 + 24) = 0x139u;
  v9.isDeprecated = 0;
  v9.preferred = 0;
  v9.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v9.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v9);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::FileMesh::prop_TextureId.RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>,
    v4,
    v6,
    "TextureId",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  RBX::FileMesh::prop_TextureId._vptr$Descriptor = (int (**)(void))&off_28BC108;
  RBX::FileMesh::prop_TextureId.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::GetSet *)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&RBX::FileMesh::prop_TextureId.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::FileMesh,RBX::TextureId> *))RBX::FileMesh::prop_TextureId._vptr$Descriptor
        + 3))(&RBX::FileMesh::prop_TextureId) )
    *((_BYTE *)&RBX::FileMesh::prop_TextureId.security + 4) &= 0xF3u;
  RBX::FileMesh::prop_TextureId._vptr$Descriptor = (int (**)(void))&off_28CE488;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    (void *)&RBX::FileMesh::prop_TextureId,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


