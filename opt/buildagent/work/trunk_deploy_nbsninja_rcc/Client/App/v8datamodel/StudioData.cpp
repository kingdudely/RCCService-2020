// Address: 0x1ae83c0 | Name: _ZN3RBX10StudioDataC2Ev
void __fastcall RBX::StudioData::StudioData(RBX::StudioData *this)
{
  RBX::Instance::Instance(this, "StudioData");
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_294F9E8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_294F840;
  *(_OWORD *)&this->srcPlaceId = 0;
  this->enableScriptCollabOnLoad = 0;
}


// Address: 0x1ae8440 | Name: _ZN3RBX10StudioDataD0Ev
void __fastcall RBX::StudioData::~StudioData(RBX::StudioData *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1ae8460 | Name: _ZNK3RBX10StudioData13getSrcPlaceIdEv
int64_t __fastcall RBX::StudioData::getSrcPlaceId(const RBX::StudioData *this)
{
  return this->srcPlaceId;
}


// Address: 0x1ae8470 | Name: _ZN3RBX10StudioData13setSrcPlaceIdEl
void __fastcall RBX::StudioData::setSrcPlaceId(RBX::StudioData *this, int64_t value)
{
  if ( this->srcPlaceId != value )
  {
    this->srcPlaceId = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A7D8B8);
  }
}


// Address: 0x1ae8490 | Name: _ZNK3RBX10StudioData16getSrcUniverseIdEv
int64_t __fastcall RBX::StudioData::getSrcUniverseId(const RBX::StudioData *this)
{
  return this->srcUniverseId;
}


// Address: 0x1ae84a0 | Name: _ZN3RBX10StudioData16setSrcUniverseIdEl
void __fastcall RBX::StudioData::setSrcUniverseId(RBX::StudioData *this, int64_t value)
{
  if ( this->srcUniverseId != value )
  {
    this->srcUniverseId = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A7D910);
  }
}


// Address: 0x1ae84c0 | Name: _ZN3RBX10StudioData27setEnableScriptCollabOnLoadEb
void __fastcall RBX::StudioData::setEnableScriptCollabOnLoad(RBX::StudioData *this, bool val)
{
  if ( this->enableScriptCollabOnLoad != val )
  {
    this->enableScriptCollabOnLoad = val;
    RBX::Instance::raisePropertyChanged(this, &stru_2A7D968);
  }
}


// Address: 0x1ae84e0 | Name: _Z22Class_getDescriptorPtrPN3RBX10StudioDataE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StudioData *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A7D9C0;
  if ( !qword_2A7D9C0 )
  {
    if ( !(_BYTE)byte_2A7DD08 )
    {
      if ( __cxa_guard_acquire(&byte_2A7DD08) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A7D9C8,
          v2,
          "StudioData",
          1,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        stru_2A7DD00._vptr$ICreator = (int (**)(void))&off_294F9B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A7D9D0, &stru_2A7DD00);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::StudioData,true>::~ClassRegistrar,
          &unk_2A7D9C8,
          &dso_handle);
        __cxa_guard_release(&byte_2A7DD08);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7D9C8;
    qword_2A7D9C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A7D9C8;
  }
  return result;
}


// Address: 0x1ae8640 | Name: _Z16Class_getNamePtrPN3RBX10StudioDataE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StudioData *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A7DD10;
  if ( !qword_2A7DD10 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7DD10 = (RBX::StudioData *)result;
  }
  return result;
}


// Address: 0x1ae8aa0 | Name: _GLOBAL__sub_I_StudioData.cpp
void __cdecl GLOBAL__sub_I_StudioData_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v7; // [rsp+40h] [rbp-38h]

  qword_2A7D8A0 = (__int64)boost::system::generic_category();
  qword_2A7D8A8 = (__int64)boost::system::generic_category();
  qword_2A7D8B0 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StudioData::setSrcPlaceId;
  RBX::Reflection::PropDescriptor<RBX::StudioData,long>::PropDescriptor<long (RBX::StudioData::*)(void)const,void (RBX::StudioData::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StudioData,long> *)&stru_2A7D8B8,
    "SrcPlaceId",
    &stru_458781.gap0,
    RBX::StudioData::getSrcPlaceId,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7D8B8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v7.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StudioData::setSrcUniverseId;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StudioData::setSrcUniverseId;
  RBX::Reflection::PropDescriptor<RBX::StudioData,long>::PropDescriptor<long (RBX::StudioData::*)(void)const,void (RBX::StudioData::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StudioData,long> *)&stru_2A7D910,
    "SrcUniverseId",
    &stru_458781.gap0,
    RBX::StudioData::getSrcUniverseId,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7D910,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::StudioData *)RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_294FD08;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::StudioData::getEnableScriptCollabOnLoad;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::StudioData::setEnableScriptCollabOnLoad;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_HIDDEN;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A7D968,
    DescriptorPtr,
    v2,
    "EnableScriptCollabOnLoad",
    &stru_458781.gap0,
    RBX::Security::Permissions::Plugin,
    flagsb,
    RBX::Security::Permissions::Plugin,
    0);
  stru_2A7D968._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A7D9B8 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A7D968.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A7D968._vptr$Descriptor + 3))(&stru_2A7D968) )
    *((_BYTE *)&stru_2A7D968.security + 4) &= 0xF3u;
  stru_2A7D968._vptr$Descriptor = (int (**)(void))&off_294FC48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7D968,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


