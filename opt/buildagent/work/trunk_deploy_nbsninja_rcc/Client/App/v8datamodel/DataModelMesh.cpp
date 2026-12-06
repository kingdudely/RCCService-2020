// Address: 0x15d29c0 | Name: _ZN3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "LevelOfDetailSetting");
  *(_QWORD *)this = &off_28C97D8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C9810, 3);
}


// Address: 0x15d2a10 | Name: _ZN3RBX13DataModelMesh17setLevelOfDetailXENS0_7LODTypeE
void __fastcall RBX::DataModelMesh::setLevelOfDetailX(RBX::DataModelMesh *this, RBX::DataModelMesh::LODType value)
{
  if ( this->LODx != value )
  {
    this->LODx = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A30B60);
  }
}


// Address: 0x15d2a30 | Name: _ZN3RBX13DataModelMesh17setLevelOfDetailYENS0_7LODTypeE
void __fastcall RBX::DataModelMesh::setLevelOfDetailY(RBX::DataModelMesh *this, RBX::DataModelMesh::LODType value)
{
  if ( this->LODy != value )
  {
    this->LODy = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A30BC8);
  }
}


// Address: 0x15d2a50 | Name: _ZN3RBX13DataModelMesh8setScaleERKN3G3D7Vector3E
void __fastcall RBX::DataModelMesh::setScale(RBX::DataModelMesh *this, const G3D::Vector3 *value)
{
  float v2; // xmm1_4
  G3D::Vector3 v3; // [rsp+8h] [rbp-20h]
  float z; // [rsp+14h] [rbp-14h]
  float y; // [rsp+18h] [rbp-10h]
  float v6; // [rsp+1Ch] [rbp-Ch]

  v3 = *value;
  LODWORD(v6) = *(_QWORD *)&value->x;
  if ( RBX::Math::isNanInf(v6, v2) )
  {
    v3.x = 0.0;
    v6 = 0.0;
  }
  y = v3.y;
  if ( RBX::Math::isNanInf(v3.y, v2) )
  {
    v3.y = 0.0;
    y = 0.0;
  }
  z = v3.z;
  if ( RBX::Math::isNanInf(v3.z, v2) )
  {
    v3.z = 0.0;
    z = 0.0;
  }
  if ( this->scale.x != v6 || this->scale.y != y || this->scale.z != z )
  {
    this->scale = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A30C30);
  }
}


// Address: 0x15d2be0 | Name: _ZN3RBX13DataModelMeshC2Ev
void __fastcall RBX::DataModelMesh::DataModelMesh(RBX::DataModelMesh *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28C9C58;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28C9850;
  *(RBX::Vector4 *)&this->scale.x = stru_3E5460;
  *(_OWORD *)&this->vertColor.y = *(_OWORD *)&stru_3E5440.x;
  *(_QWORD *)&this->offset.z = 0x200000000LL;
  this->LODy = RBX::DataModelMesh::LODType::HIGH_LOD;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 8;
  *(_DWORD *)((char *)&v1 + 1) = 1752393037;
  BYTE5(v1) = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15d2cb0 | Name: _ZNK3RBX13DataModelMesh12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::DataModelMesh::askSetParent(const RBX::DataModelMesh *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x15d2cf0 | Name: _ZNK3RBX13DataModelMesh8getAlphaEv
float __fastcall RBX::DataModelMesh::getAlpha(const RBX::DataModelMesh *this)
{
  const RBX::PartInstance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  parent = (const RBX::PartInstance *)this->parent;
  if ( parent
    && (descriptor = parent->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return RBX::PartInstance::getTransparencyUi(parent);
  }
  else
  {
    return 0.0;
  }
}


// Address: 0x15d2d40 | Name: _Z22Class_getDescriptorPtrPN3RBX13DataModelMeshE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DataModelMesh *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A30D38;
  if ( !qword_2A30D38 )
  {
    if ( !(_BYTE)byte_2A31078 )
    {
      if ( __cxa_guard_acquire(&byte_2A31078) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A30D40,
          v2,
          "DataModelMesh",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A30D40, &dso_handle);
        __cxa_guard_release(&byte_2A31078);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A30D40;
    qword_2A30D38 = (RBX::Reflection::ClassDescriptor *)&unk_2A30D40;
  }
  return result;
}


// Address: 0x15d2e30 | Name: _Z16Class_getNamePtrPN3RBX13DataModelMeshE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DataModelMesh *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A31080;
  if ( !qword_2A31080 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A31080 = result;
  }
  return result;
}


// Address: 0x15d2e60 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13DataModelMesh7LODTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DataModelMesh::LODType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton();
}


// Address: 0x15d2e70 | Name: j__ZN3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_13DataModelMesh7LODTypeEE9singletonEv();
}


// Address: 0x15d3c40 | Name: _GLOBAL__sub_I_DataModelMesh.cpp
void __cdecl GLOBAL__sub_I_DataModelMesh_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+38h] [rbp-40h]

  qword_2A30B48 = (__int64)boost::system::generic_category();
  qword_2A30B50 = (__int64)boost::system::generic_category();
  qword_2A30B58 = (__int64)boost::system::system_category();
  LOBYTE(v5) = 0;
  LODWORD(v6) = 14;
  *(_QWORD *)&flags.flags = v5;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModelMesh::setLevelOfDetailX;
  RBX::Reflection::EnumPropDescriptor<RBX::DataModelMesh,RBX::DataModelMesh::LODType>::EnumPropDescriptor<RBX::DataModelMesh::LODType (RBX::DataModelMesh::*)(void)const,void (RBX::DataModelMesh::*)(RBX::DataModelMesh::LODType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DataModelMesh,RBX::DataModelMesh::LODType> *)&stru_2A30B60,
    "LODX",
    &stru_458781.gap0,
    RBX::DataModelMesh::getLevelOfDetailX,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModelMesh,RBX::DataModelMesh::LODType>::~EnumPropDescriptor,
    &stru_2A30B60,
    &dso_handle);
  LOBYTE(v5) = 0;
  LODWORD(v6) = 14;
  *(_QWORD *)&flagsa.flags = v5;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModelMesh::setLevelOfDetailY;
  RBX::Reflection::EnumPropDescriptor<RBX::DataModelMesh,RBX::DataModelMesh::LODType>::EnumPropDescriptor<RBX::DataModelMesh::LODType (RBX::DataModelMesh::*)(void)const,void (RBX::DataModelMesh::*)(RBX::DataModelMesh::LODType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DataModelMesh,RBX::DataModelMesh::LODType> *)&stru_2A30BC8,
    "LODY",
    &stru_458781.gap0,
    RBX::DataModelMesh::getLevelOfDetailY,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModelMesh,RBX::DataModelMesh::LODType>::~EnumPropDescriptor,
    &stru_2A30BC8,
    &dso_handle);
  LOBYTE(v5) = 0;
  LODWORD(v6) = 31;
  *(_QWORD *)&flagsb.flags = v5;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModelMesh::setScale;
  RBX::Reflection::PropDescriptor<RBX::DataModelMesh,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::DataModelMesh::*)(void)const,void (RBX::DataModelMesh::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::DataModelMesh,G3D::Vector3> *)&stru_2A30C30,
    "Scale",
    &stru_458781.gap0,
    RBX::DataModelMesh::getScale,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A30C30,
    &dso_handle);
  LOBYTE(v5) = 0;
  LODWORD(v6) = 31;
  *(_QWORD *)&flagsc.flags = v5;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModelMesh::setVertColor;
  RBX::Reflection::PropDescriptor<RBX::DataModelMesh,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::DataModelMesh::*)(void)const,void (RBX::DataModelMesh::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::DataModelMesh,G3D::Vector3> *)&stru_2A30C88,
    "VertexColor",
    &stru_458781.gap0,
    RBX::DataModelMesh::getVertColor,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A30C88,
    &dso_handle);
  LOBYTE(v5) = 0;
  LODWORD(v6) = 31;
  *(_QWORD *)&flagsd.flags = v5;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataModelMesh::setOffset;
  RBX::Reflection::PropDescriptor<RBX::DataModelMesh,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::DataModelMesh::*)(void)const,void (RBX::DataModelMesh::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::DataModelMesh,G3D::Vector3> *)&stru_2A30CE0,
    "Offset",
    &stru_458781.gap0,
    RBX::DataModelMesh::getOffset,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A30CE0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A3108C = 0;
  RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton();
  dword_2A31090 = 0;
  RBX::Reflection::EnumDesc<RBX::DataModelMesh::LODType>::singleton();
}


