// Address: 0x1aaf460 | Name: _ZN3RBX19ServerScriptService20setLoadStringEnabledEb
void __fastcall RBX::ServerScriptService::setLoadStringEnabled(RBX::ServerScriptService *this, bool value)
{
  _BOOL4 loadStringEnabled; // eax

  loadStringEnabled = this->loadStringEnabled;
  this->loadStringEnabled = value;
  if ( value != loadStringEnabled && RBX::Players::isCloudEdit(this) )
    RBX::Instance::raisePropertyChanged(this, &RBX::ServerScriptService::desc_loadStringEnabled);
}


// Address: 0x1aaf4a0 | Name: _ZN3RBX19ServerScriptServiceC2Ev
void __fastcall RBX::ServerScriptService::ServerScriptService(RBX::ServerScriptService *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_293F258;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_293EF50;
  this->_vptr$IScriptFilter = (int (**)(void))&off_293F098;
  this->loadStringEnabled = 0;
  strcpy((char *)&v1[2] + 1, "ice");
  BYTE5(v1[2]) = 0;
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "&ServerScriptSer");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1aaf560 | Name: _ZNK3RBX19ServerScriptService11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::ServerScriptService::askAddChild(
        const RBX::ServerScriptService *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  bool v5; // bp
  const RBX::Reflection::ClassDescriptor *v6; // r14
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::ClassDescriptor *v8; // r14
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = 1;
  if ( v4 > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = instance->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7 + 364)
      || (v8 = instance->descriptor,
          v9 = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                             + 364)) )
    {
      v10 = instance->descriptor;
      v11 = Class_getDescriptorPtr(0);
      return *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                  + 364);
    }
  }
  return v5;
}


// Address: 0x1aaf620 | Name: _ZN3RBX19ServerScriptService15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::ServerScriptService::scriptShouldRun(RBX::ServerScriptService *this, RBX::BaseScript *script)
{
  RBX::ServerScriptService *parent; // rax
  bool v3; // bp
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax

  parent = (RBX::ServerScriptService *)script;
  do
  {
    if ( !parent )
      return 0;
    parent = (RBX::ServerScriptService *)parent->parent;
  }
  while ( parent != this );
  v3 = 0;
  if ( RBX::Players::backendProcessing((const RBX::Instance *)script, 0) )
  {
    v4 = *((_QWORD *)script + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !script )
      return 0;
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      return 0;
    v6 = *((_QWORD *)script + 3);
    v7 = Class_getDescriptorPtr(0);
    v3 = 1;
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                            + 364) )
      return 0;
  }
  return v3;
}


// Address: 0x1aaf6b0 | Name: _ZThn136_N3RBX19ServerScriptService15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::ServerScriptService::scriptShouldRun(
        RBX::ServerScriptService *this,
        RBX::BaseScript *script)
{
  RBX::BaseScript *v2; // rdi
  RBX::BaseScript *v3; // rax
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = (RBX::BaseScript *)((char *)this - 136);
  v3 = script;
  while ( v3 )
  {
    v3 = (RBX::BaseScript *)*((_QWORD *)v3 + 11);
    if ( v3 == v2 )
    {
      if ( RBX::Players::backendProcessing((const RBX::Instance *)script, 0) )
      {
        v4 = *((_QWORD *)script + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( script )
        {
          if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            Class_getDescriptorPtr(0);
        }
      }
      return;
    }
  }
}


// Address: 0x1aaf740 | Name: _Z22Class_getDescriptorPtrPN3RBX19ServerScriptServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ServerScriptService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A762E0;
  if ( !qword_2A762E0 )
  {
    if ( !(_BYTE)byte_2A76628 )
    {
      if ( __cxa_guard_acquire(&byte_2A76628) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 9;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A762E8,
          v2,
          "ServerScriptService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A76620._vptr$ICreator = (int (**)(void))&off_293F108;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A762F0, &stru_2A76620);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ServerScriptService,true>::~ClassRegistrar,
          &unk_2A762E8,
          &dso_handle);
        __cxa_guard_release(&byte_2A76628);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A762E8;
    qword_2A762E0 = (RBX::Reflection::ClassDescriptor *)&unk_2A762E8;
  }
  return result;
}


// Address: 0x1aaf8a0 | Name: _Z16Class_getNamePtrPN3RBX19ServerScriptServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ServerScriptService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A76630;
  if ( !qword_2A76630 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A76630 = (RBX::ServerScriptService *)result;
  }
  return result;
}


// Address: 0x1aafb00 | Name: _GLOBAL__sub_I_ServerScriptService.cpp
void __cdecl GLOBAL__sub_I_ServerScriptService_cpp()
{
  RBX::ServerScriptService *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2A76270 = (__int64)boost::system::generic_category();
  qword_2A76278 = (__int64)boost::system::generic_category();
  qword_2A76280 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_293F1F8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::ServerScriptService::getLoadStringEnabled;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::ServerScriptService::setLoadStringEnabled;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::PUBLIC_SERIALIZED;
  v3 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::ServerScriptService::desc_loadStringEnabled,
    DescriptorPtr,
    v3,
    "LoadStringEnabled",
    "Behavior",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  RBX::ServerScriptService::desc_loadStringEnabled._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  RBX::ServerScriptService::desc_loadStringEnabled.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&RBX::ServerScriptService::desc_loadStringEnabled.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::ServerScriptService,bool> *))RBX::ServerScriptService::desc_loadStringEnabled._vptr$Descriptor
        + 3))(&RBX::ServerScriptService::desc_loadStringEnabled) )
    *((_BYTE *)&RBX::ServerScriptService::desc_loadStringEnabled.security + 4) &= 0xF3u;
  RBX::ServerScriptService::desc_loadStringEnabled._vptr$Descriptor = (int (**)(void))&off_293F138;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::ServerScriptService::desc_loadStringEnabled,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


