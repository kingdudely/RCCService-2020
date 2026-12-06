// Address: 0x1c867f0 | Name: _ZNK3RBX9BevelMesh8getBevelEv
float __fastcall RBX::BevelMesh::getBevel(const RBX::BevelMesh *this)
{
  return this->bevel;
}


// Address: 0x1c86800 | Name: _ZN3RBX9BevelMesh8setBevelEf
void __fastcall RBX::BevelMesh::setBevel(RBX::BevelMesh *this, float a2, const float bev)
{
  this->bevel = a2;
  RBX::Instance::raisePropertyChanged(this, &desc_bevel);
}


// Address: 0x1c86820 | Name: _ZNK3RBX9BevelMesh12getRoundnessEv
float __fastcall RBX::BevelMesh::getRoundness(const RBX::BevelMesh *this)
{
  return this->roundness;
}


// Address: 0x1c86830 | Name: _ZN3RBX9BevelMesh12setRoundnessEf
void __fastcall RBX::BevelMesh::setRoundness(RBX::BevelMesh *this, float a2, const float rnd)
{
  this->roundness = a2;
  RBX::Instance::raisePropertyChanged(this, &desc_roundness);
}


// Address: 0x1c86850 | Name: _ZNK3RBX9BevelMesh8getBulgeEv
float __fastcall RBX::BevelMesh::getBulge(const RBX::BevelMesh *this)
{
  return this->bulge;
}


// Address: 0x1c86860 | Name: _ZN3RBX9BevelMesh8setBulgeEf
void __fastcall RBX::BevelMesh::setBulge(RBX::BevelMesh *this, float a2, const float blg)
{
  this->bulge = a2;
  RBX::Instance::raisePropertyChanged(this, &desc_bulge);
}


// Address: 0x1c86880 | Name: _ZN3RBX9BevelMeshC2Ev
void __fastcall RBX::BevelMesh::BevelMesh(RBX::BevelMesh *this)
{
  RBX::DataModelMesh::DataModelMesh(this);
  this->_vptr$EventSource = (int (**)(void))&off_297E448;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_297E1E8;
  *(_QWORD *)&this->bevel = 0;
  this->bulge = 0.0;
}


// Address: 0x1c868e0 | Name: _Z22Class_getDescriptorPtrPN3RBX9BevelMeshE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BevelMesh *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A9B620;
  if ( !qword_2A9B620 )
  {
    if ( !(_BYTE)byte_2A9B960 )
    {
      if ( __cxa_guard_acquire(&byte_2A9B960) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9B628,
          DescriptorPtr,
          "BevelMesh",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BevelMesh,false>::~ClassRegistrar,
          &unk_2A9B628,
          &dso_handle);
        __cxa_guard_release(&byte_2A9B960);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9B628;
    qword_2A9B620 = (RBX::Reflection::ClassDescriptor *)&unk_2A9B628;
  }
  return result;
}


// Address: 0x1c869d0 | Name: _Z16Class_getNamePtrPN3RBX9BevelMeshE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BevelMesh *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A9B968;
  if ( !qword_2A9B968 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9B968 = result;
  }
  return result;
}


// Address: 0x1c86ce0 | Name: _GLOBAL__sub_I_BevelMesh.cpp
void __cdecl GLOBAL__sub_I_BevelMesh_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  __int64 v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+38h] [rbp-40h]

  qword_2A9B500 = (__int64)boost::system::generic_category();
  qword_2A9B508 = (__int64)boost::system::generic_category();
  qword_2A9B510 = (__int64)boost::system::system_category();
  LOBYTE(v3) = 0;
  LODWORD(v4) = 14;
  *(_QWORD *)&flags.flags = v3;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BevelMesh::setBevel;
  RBX::Reflection::PropDescriptor<RBX::BevelMesh,float>::PropDescriptor<float (RBX::BevelMesh::*)(void)const,void (RBX::BevelMesh::*)(float)>(
    &desc_bevel,
    "Bevel",
    &stru_458781.gap0,
    RBX::BevelMesh::getBevel,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_bevel,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 14;
  *(_QWORD *)&flagsa.flags = v3;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BevelMesh::setRoundness;
  RBX::Reflection::PropDescriptor<RBX::BevelMesh,float>::PropDescriptor<float (RBX::BevelMesh::*)(void)const,void (RBX::BevelMesh::*)(float)>(
    &desc_roundness,
    "Bevel Roundness",
    &stru_458781.gap0,
    RBX::BevelMesh::getRoundness,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_roundness,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 14;
  *(_QWORD *)&flagsb.flags = v3;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BevelMesh::setBulge;
  RBX::Reflection::PropDescriptor<RBX::BevelMesh,float>::PropDescriptor<float (RBX::BevelMesh::*)(void)const,void (RBX::BevelMesh::*)(float)>(
    &desc_bulge,
    "Bulge",
    &stru_458781.gap0,
    RBX::BevelMesh::getBulge,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_bulge,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::BevelMesh>)(&autoClassRegistrar_0);
}


