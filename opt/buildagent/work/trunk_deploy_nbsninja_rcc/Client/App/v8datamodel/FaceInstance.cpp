// Address: 0x1620120 | Name: _ZN3RBX12FaceInstance7setFaceENS_8NormalIdE
void __fastcall RBX::FaceInstance::setFace(RBX::FaceInstance *this, RBX::NormalId value)
{
  if ( this->face != value )
  {
    this->face = value;
    RBX::Instance::raisePropertyChanged(this, &RBX::FaceInstance::prop_Face);
  }
}


// Address: 0x1620140 | Name: _ZN3RBX12FaceInstanceC2Ev
void __fastcall RBX::FaceInstance::FaceInstance(RBX::FaceInstance *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28CDEE8;
  this->descriptor = Class_getDescriptorPtr(this);
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$EventSource = (int (**)(void))off_28CDBB0;
  this->_vptr$Selectable = (int (**)(void))&off_28CDCF8;
  this->face = RBX::NormalId::NORM_Z_NEG;
}


// Address: 0x16201c0 | Name: _ZNK3RBX12FaceInstance12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::FaceInstance::askSetParent(const RBX::FaceInstance *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1620200 | Name: _ZN3RBX12FaceInstance14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall RBX::FaceInstance::render3dSelect(
        RBX::FaceInstance *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  RBX::PartInstance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::NormalId face; // ebx
  const G3D::Color3 *v7; // rax
  RBX::Color4 v8; // [rsp+0h] [rbp-98h] BYREF
  RBX::Part part; // [rsp+10h] [rbp-88h] BYREF

  parent = (RBX::PartInstance *)this->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::PartInstance::getPart(&part, parent);
      face = this->face;
      v7 = G3D::Color3::orange();
      v8.r = v7->r;
      v8.g = v7->g;
      v8.b = v7->b;
      v8.a = 1.0;
      RBX::DrawAdorn::partSurface(&part, face, adorn, &v8, 0.2);
    }
  }
}


// Address: 0x16202a0 | Name: _ZThn128_N3RBX12FaceInstance14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall `non-virtual thunk to'RBX::FaceInstance::render3dSelect(
        RBX::FaceInstance *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  RBX::PartInstance *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int px; // ebx
  const G3D::Color3 *v7; // rax
  RBX::Color4 v8; // [rsp+0h] [rbp-98h] BYREF
  RBX::Part part; // [rsp+10h] [rbp-88h] BYREF

  v3 = (RBX::PartInstance *)*((_QWORD *)this - 5);
  if ( v3 )
  {
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::PartInstance::getPart(&part, v3);
      px = (int)this->registry.px;
      v7 = G3D::Color3::orange();
      v8.r = v7->r;
      v8.g = v7->g;
      v8.b = v7->b;
      v8.a = 1.0;
      RBX::DrawAdorn::partSurface(&part, px, adorn, &v8, 0.2);
    }
  }
}


// Address: 0x1620340 | Name: _Z22Class_getDescriptorPtrPN3RBX12FaceInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FaceInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A34610;
  if ( !qword_2A34610 )
  {
    if ( !(_BYTE)byte_2A34950 )
    {
      if ( __cxa_guard_acquire(&byte_2A34950) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A34618,
          v2,
          "FaceInstance",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A34618, &dso_handle);
        __cxa_guard_release(&byte_2A34950);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A34618;
    qword_2A34610 = (RBX::Reflection::ClassDescriptor *)&unk_2A34618;
  }
  return result;
}


// Address: 0x1620430 | Name: _Z16Class_getNamePtrPN3RBX12FaceInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FaceInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A34958;
  if ( !qword_2A34958 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A34958 = result;
  }
  return result;
}


// Address: 0x1620d80 | Name: _GLOBAL__sub_I_FaceInstance.cpp
void __cdecl GLOBAL__sub_I_FaceInstance_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  __int64 v1; // [rsp+28h] [rbp-30h]
  __int64 v2; // [rsp+38h] [rbp-20h]

  qword_2A34590 = (__int64)boost::system::generic_category();
  qword_2A34598 = (__int64)boost::system::generic_category();
  qword_2A345A0 = (__int64)boost::system::system_category();
  LOBYTE(v1) = 0;
  LODWORD(v2) = 31;
  *(_QWORD *)&flags.flags = v1;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FaceInstance::setFace;
  RBX::Reflection::EnumPropDescriptor<RBX::FaceInstance,RBX::NormalId>::EnumPropDescriptor<RBX::NormalId (RBX::FaceInstance::*)(void)const,void (RBX::FaceInstance::*)(RBX::NormalId)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::FaceInstance,RBX::NormalId> *)&RBX::FaceInstance::prop_Face,
    "Face",
    &stru_458781.gap0,
    RBX::FaceInstance::getFace,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v2);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::FaceInstance,RBX::NormalId>::~EnumPropDescriptor,
    (void *)&RBX::FaceInstance::prop_Face,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


