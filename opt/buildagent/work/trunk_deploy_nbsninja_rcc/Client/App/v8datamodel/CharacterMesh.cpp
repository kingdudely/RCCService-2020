// Address: 0x1c8f9c0 | Name: _ZN3RBX13CharacterMesh11setBodyPartENS0_8BodyPartE
void __fastcall RBX::CharacterMesh::setBodyPart(RBX::CharacterMesh *this, RBX::CharacterMesh::BodyPart value)
{
  if ( this->bodyPart != value )
  {
    this->bodyPart = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9CC68);
  }
}


// Address: 0x1c8f9e0 | Name: _ZN3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "BodyPart");
  *(_QWORD *)this = &off_297F738;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_297F770, 6);
}


// Address: 0x1c8fa30 | Name: _ZN3RBX10Reflection7Variant7convertINS_13CharacterMesh8BodyPartEEERT_v
RBX::CharacterMesh::BodyPart *__fastcall RBX::Reflection::Variant::convert<RBX::CharacterMesh::BodyPart>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::CharacterMesh::BodyPart>(this);
}


// Address: 0x1c8fa40 | Name: _ZN3RBX15StringConverterINS_13CharacterMesh8BodyPartEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::CharacterMesh::BodyPart>::convertToValue(
        const std::string *text,
        RBX::CharacterMesh::BodyPart *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1c8fa80 | Name: _ZN3RBX13CharacterMeshC2Ev
void __fastcall RBX::CharacterMesh::CharacterMesh(RBX::CharacterMesh *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  this->_vptr$IModelModifier = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28BCC18;
  this->descriptor = Class_getDescriptorPtr(0);
  this->_vptr$EventSource = (int (**)(void))&off_297FBE8;
  this->_vptr$IModelModifier = (int (**)(void))&off_297FD38;
  this->descriptor = Class_getDescriptorPtr(0);
  this->_vptr$EventSource = (int (**)(void))&off_297F7E0;
  this->_vptr$IModelModifier = (int (**)(void))off_297F930;
  *(_OWORD *)((char *)&this->overlayTextureAssetId + 4) = 0;
  *(_OWORD *)&this->baseTextureAssetId = 0;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "CharacterMesh");
  v2[14] = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c8fba0 | Name: j__ZN3RBX19CharacterAppearance5applyEv
// attributes: thunk
void __fastcall RBX::CharacterAppearance::apply(
        RBX::CharacterMesh *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  _ZN3RBX19CharacterAppearance5applyEv(this);
}


// Address: 0x1c8fbb0 | Name: _ZN3RBX13CharacterMesh13applyByMyselfEPNS_8HumanoidE
void __fastcall RBX::CharacterMesh::applyByMyself(RBX::CharacterMesh *this, RBX::Humanoid *humanoid)
{
  RBX::PartInstance *LeftLegSlow; // rax
  RBX::PartInstance *RightLegSlow; // rax
  RBX::PartInstance *TorsoSlow; // rax
  RBX::PartInstance *LeftArmSlow; // rax
  RBX::PartInstance *RightArmSlow; // rax

  LeftLegSlow = RBX::Humanoid::getLeftLegSlow(humanoid);
  if ( LeftLegSlow )
    RBX::PartInstance::fireOutfitChanged(LeftLegSlow);
  RightLegSlow = RBX::Humanoid::getRightLegSlow(humanoid);
  if ( RightLegSlow )
    RBX::PartInstance::fireOutfitChanged(RightLegSlow);
  TorsoSlow = RBX::Humanoid::getTorsoSlow(humanoid);
  if ( TorsoSlow )
    RBX::PartInstance::fireOutfitChanged(TorsoSlow);
  LeftArmSlow = RBX::Humanoid::getLeftArmSlow(humanoid);
  if ( LeftArmSlow )
    RBX::PartInstance::fireOutfitChanged(LeftArmSlow);
  RightArmSlow = RBX::Humanoid::getRightArmSlow(humanoid);
  if ( RightArmSlow )
    RBX::PartInstance::fireOutfitChanged(RightArmSlow);
}


// Address: 0x1c8fc20 | Name: _ZNK3RBX13CharacterMesh16getBaseTextureIdEv
RBX::CharacterMesh *__fastcall RBX::CharacterMesh::getBaseTextureId(RBX::CharacterMesh *this, __int64 a2)
{
  __int64 v2; // rdx
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 136);
  if ( v2 )
  {
    RBX::format((RBX *)v4, "rbxassetid://%lld", v2);
    std::string::basic_string(this, v4);
    RBX::ContentId::CorrectBackslash((std::string *)this);
    if ( (v4[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    if ( !(_BYTE)byte_2A08A58 && __cxa_guard_acquire(&byte_2A08A58) )
    {
      xmmword_2A08A40 = 0;
      qword_2A08A50 = 0;
      __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &xmmword_2A08A40, &dso_handle);
      __cxa_guard_release(&byte_2A08A58);
    }
    std::string::basic_string(this, &xmmword_2A08A40);
  }
  return this;
}


// Address: 0x1c8fd30 | Name: _ZNK3RBX13CharacterMesh19getOverlayTextureIdEv
RBX::CharacterMesh *__fastcall RBX::CharacterMesh::getOverlayTextureId(RBX::CharacterMesh *this, __int64 a2)
{
  __int64 v2; // rdx
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 144);
  if ( v2 )
  {
    RBX::format((RBX *)v4, "rbxassetid://%lld", v2);
    std::string::basic_string(this, v4);
    RBX::ContentId::CorrectBackslash((std::string *)this);
    if ( (v4[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    if ( !(_BYTE)byte_2A08A58 && __cxa_guard_acquire(&byte_2A08A58) )
    {
      xmmword_2A08A40 = 0;
      qword_2A08A50 = 0;
      __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &xmmword_2A08A40, &dso_handle);
      __cxa_guard_release(&byte_2A08A58);
    }
    std::string::basic_string(this, &xmmword_2A08A40);
  }
  return this;
}


// Address: 0x1c8fe40 | Name: _ZNK3RBX13CharacterMesh9getMeshIdEv
RBX::CharacterMesh *__fastcall RBX::CharacterMesh::getMeshId(RBX::CharacterMesh *this, __int64 a2)
{
  __int64 v2; // rdx
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 152);
  if ( v2 )
  {
    RBX::format((RBX *)v4, "rbxassetid://%lld", v2);
    std::string::basic_string(this, v4);
    RBX::ContentId::CorrectBackslash((std::string *)this);
    if ( (v4[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
  }
  return this;
}


// Address: 0x1c8fef0 | Name: _Z22Class_getDescriptorPtrPN3RBX13CharacterMeshE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CharacterMesh *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9CDD8;
  if ( !qword_2A9CDD8 )
  {
    if ( !(_BYTE)byte_2A9D120 )
    {
      if ( __cxa_guard_acquire(&byte_2A9D120) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9CDE0,
          DescriptorPtr,
          "CharacterMesh",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9D118._vptr$ICreator = (int (**)(void))&off_297FA88;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9CDE8, &stru_2A9D118);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CharacterMesh,true>::~ClassRegistrar,
          &unk_2A9CDE0,
          &dso_handle);
        __cxa_guard_release(&byte_2A9D120);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9CDE0;
    qword_2A9CDD8 = (RBX::Reflection::ClassDescriptor *)&unk_2A9CDE0;
  }
  return result;
}


// Address: 0x1c90050 | Name: _Z16Class_getNamePtrPN3RBX13CharacterMeshE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CharacterMesh *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9D128;
  if ( !qword_2A9D128 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9D128 = (RBX::CharacterMesh *)result;
  }
  return result;
}


// Address: 0x1c90080 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13CharacterMesh8BodyPartEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::CharacterMesh::BodyPart>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton();
}


// Address: 0x1c90090 | Name: j__ZN3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_13CharacterMesh8BodyPartEE9singletonEv();
}


// Address: 0x1c911a0 | Name: _GLOBAL__sub_I_CharacterMesh.cpp
void __cdecl GLOBAL__sub_I_CharacterMesh_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  unsigned __int64 v4; // [rsp+28h] [rbp-50h]
  __int64 v5; // [rsp+38h] [rbp-40h]

  qword_2A9CC50 = (__int64)boost::system::generic_category();
  qword_2A9CC58 = (__int64)boost::system::generic_category();
  qword_2A9CC60 = (__int64)boost::system::system_category();
  LOBYTE(v4) = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&flags.flags = v4;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CharacterMesh::setBodyPart;
  RBX::Reflection::EnumPropDescriptor<RBX::CharacterMesh,RBX::CharacterMesh::BodyPart>::EnumPropDescriptor<RBX::CharacterMesh::BodyPart (RBX::CharacterMesh::*)(void)const,void (RBX::CharacterMesh::*)(RBX::CharacterMesh::BodyPart)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::CharacterMesh,RBX::CharacterMesh::BodyPart> *)&stru_2A9CC68,
    "BodyPart",
    &stru_458781.gap0,
    RBX::CharacterMesh::getBodyPart,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::CharacterMesh,RBX::CharacterMesh::BodyPart>::~EnumPropDescriptor,
    &stru_2A9CC68,
    &dso_handle);
  LOBYTE(v4) = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&flagsa.flags = v5;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v4;
  RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundProp<RBX::CharacterMesh>(
    &stru_2A9CCD0,
    "BaseTextureId",
    &stru_458781.gap0,
    (__int64 *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    flagsa);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A9CCD0,
    &dso_handle);
  LOBYTE(v4) = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&flagsb.flags = v5;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v4;
  RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundProp<RBX::CharacterMesh>(
    &stru_2A9CD28,
    "OverlayTextureId",
    &stru_458781.gap0,
    (__int64 *)&inputbuff.encodingTable[6].bitLength,
    RBX::Security::Permissions::None,
    flagsb);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A9CD28,
    &dso_handle);
  LOBYTE(v4) = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&flagsc.flags = v5;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v4;
  RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundProp<RBX::CharacterMesh>(
    &stru_2A9CD80,
    "MeshId",
    &stru_458781.gap0,
    (__int64 *)&inputbuff.encodingTable[7],
    RBX::Security::Permissions::None,
    flagsc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A9CD80,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::CharacterMesh>)(&autoClassRegistrar_0);
  dword_2A9D134 = 0;
  RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton();
  dword_2A9D138 = 0;
  RBX::Reflection::EnumDesc<RBX::CharacterMesh::BodyPart>::singleton();
}


