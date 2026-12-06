// Address: 0x127fa50 | Name: _ZN3RBX9Analytics30initAnalyticsSettingsSingletonEv
void __cdecl RBX::Analytics::initAnalyticsSettingsSingleton()
{
  volatile signed __int32 *v0; // rbx

  if ( !(_BYTE)byte_2A13148 && __cxa_guard_acquire(&byte_2A13148) )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Analytics::Settings>();
    __cxa_atexit(
      (void (*)(void *))boost::shared_ptr<RBX::Analytics::Settings>::~shared_ptr,
      &qword_2A13138,
      &dso_handle);
    __cxa_guard_release(&byte_2A13148);
  }
  v0 = (volatile signed __int32 *)qword_2A13140;
  if ( qword_2A13140 )
  {
    _InterlockedAdd((volatile signed __int32 *)(qword_2A13140 + 8), 1u);
    if ( !_InterlockedSub(v0 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 16LL))(v0);
      if ( !_InterlockedSub(v0 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 24LL))(v0);
    }
  }
}


// Address: 0x127fb00 | Name: _ZN3RBX9Analytics8SettingsC2Ev
void __fastcall RBX::Analytics::Settings::Settings(RBX::Analytics::Settings *this)
{
  size_t v1; // r8
  const void *v2; // r9
  _QWORD v3[3]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v5; // [rsp+28h] [rbp-20h]

  RBX::FileSystem::getUserDirectory((soap *)v3, 1, 0, 0, v1, v2);
  if ( (v3[0] & 1) == 0 )
  {
    if ( !((unsigned __int64)LOBYTE(v3[0]) >> 1) )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( v3[1] )
LABEL_5:
    boost::filesystem::path::operator/=((boost::filesystem::path *)v3, "AnalysticsSettings.xml");
LABEL_6:
  std::string::basic_string(v4, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete((void *)v3[2]);
  RBX::Settings::Settings(this, (const std::string *)v4);
  *(_QWORD *)this = &off_28A4F68;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  if ( (v4[0] & 1) != 0 )
    operator delete(v5);
  *(_QWORD *)this = off_28A4A70;
  boost::mutex::mutex((boost::mutex *)this + 6);
  strcpy((char *)&v3[2] + 1, "gs");
  HIDWORD(v3[2]) = 0;
  strcpy((char *)v3, "$AnalysticsSetti");
  (*(void (__fastcall **)(RBX::Analytics::Settings *, _QWORD *))(*(_QWORD *)this + 112LL))(this, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete((void *)v3[2]);
}


// Address: 0x127fce0 | Name: _ZN3RBX9Analytics8SettingsD2Ev
void __fastcall RBX::Analytics::Settings::~Settings(RBX::Analytics::Settings *this)
{
  *(_QWORD *)this = off_28A4A70;
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 6) == 4 )
    ;
  *(_QWORD *)this = &off_28DC970;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::ServiceProvider::~ServiceProvider(this);
}


// Address: 0x127fd40 | Name: _ZN3RBX9Analytics8SettingsD0Ev
void __fastcall RBX::Analytics::Settings::~Settings(RBX::Analytics::Settings *this)
{
  *(_QWORD *)this = off_28A4A70;
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 6) == 4 )
    ;
  *(_QWORD *)this = &off_28DC970;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::ServiceProvider::~ServiceProvider(this);
  operator delete(this);
}


// Address: 0x127fdb0 | Name: _ZN3RBX9Analytics8Settings9loadStateERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Analytics::Settings::loadState(
        RBX::Analytics::Settings *this,
        const std::string *optGlobalSettingsFile)
{
  if ( RBX::Analytics::Settings::itemInitFunction )
    RBX::Analytics::Settings::itemInitFunction();
  RBX::Settings::loadState(this, optGlobalSettingsFile);
}


// Address: 0x127fde0 | Name: _ZN3RBX9Analytics8Settings9singletonEv
boost::shared_ptr<RBX::Analytics::Settings> __cdecl RBX::Analytics::Settings::singleton()
{
  _QWORD *v0; // rdi
  boost::shared_ptr<RBX::Analytics::Settings> result; // rax
  __int64 v2; // rax

  if ( boost::thread_detail::enter_once_region(&stru_2A12A80) )
  {
    RBX::Analytics::initAnalyticsSettingsSingleton();
    boost::thread_detail::commit_once_region(&stru_2A12A80);
  }
  if ( !(_BYTE)byte_2A13148 && __cxa_guard_acquire(&byte_2A13148) )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Analytics::Settings>();
    __cxa_atexit(
      (void (*)(void *))boost::shared_ptr<RBX::Analytics::Settings>::~shared_ptr,
      &qword_2A13138,
      &dso_handle);
    __cxa_guard_release(&byte_2A13148);
  }
  *v0 = qword_2A13138;
  v2 = qword_2A13140;
  v0[1] = qword_2A13140;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  result.px = v0;
  return result;
}


// Address: 0x127fec0 | Name: _ZNK3RBX9Analytics8Settings7invalidEPKNS_8InstanceE
bool __fastcall RBX::Analytics::Settings::invalid(const RBX::Analytics::Settings *this, const RBX::Instance *instance)
{
  return !instance
      || __dynamic_cast(
           instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Analytics::Settings::Item,
           0) == 0;
}


// Address: 0x127fef0 | Name: _ZN3RBX9Analytics28GoogleAnalyticsConfigurationC2Ev
void __fastcall RBX::Analytics::GoogleAnalyticsConfiguration::GoogleAnalyticsConfiguration(
        RBX::Analytics::GoogleAnalyticsConfiguration *this)
{
  RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::SettingsSection(
    (RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration> *)this,
    "GoogleAnalyticsConfiguration");
  *(_QWORD *)this = &off_28A4BC0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
}


// Address: 0x127ff30 | Name: _ZN3RBX9Analytics28GoogleAnalyticsConfigurationD2Ev
void __fastcall RBX::Analytics::GoogleAnalyticsConfiguration::~GoogleAnalyticsConfiguration(
        RBX::Analytics::GoogleAnalyticsConfiguration *this)
{
  *(_QWORD *)this = &off_28A4BC0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  *(_QWORD *)this = &off_28A50B8;
  qword_2A12A00 = 0;
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x127ff80 | Name: _ZN3RBX9Analytics28GoogleAnalyticsConfigurationD0Ev
void __fastcall RBX::Analytics::GoogleAnalyticsConfiguration::~GoogleAnalyticsConfiguration(
        RBX::Analytics::GoogleAnalyticsConfiguration *this)
{
  *(_QWORD *)this = &off_28A4BC0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  *(_QWORD *)this = &off_28A50B8;
  qword_2A12A00 = 0;
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x127ffd0 | Name: _Z22Class_getDescriptorPtrPN3RBX9Analytics8SettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Analytics::Settings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A12A88;
  if ( !qword_2A12A88 )
  {
    if ( !(_BYTE)byte_2A12DC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A12DC8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A12A90,
          DescriptorPtr,
          "AnalysticsSettings",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A12A90, &dso_handle);
        __cxa_guard_release(&byte_2A12DC8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A12A90;
    qword_2A12A88 = (RBX::Reflection::ClassDescriptor *)&unk_2A12A90;
  }
  return result;
}


// Address: 0x12800c0 | Name: _Z16Class_getNamePtrPN3RBX9Analytics8SettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Analytics::Settings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A12DD0;
  if ( !qword_2A12DD0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A12DD0 = result;
  }
  return result;
}


// Address: 0x12800f0 | Name: _Z22Class_getDescriptorPtrPN3RBX9Analytics28GoogleAnalyticsConfigurationE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Analytics::GoogleAnalyticsConfiguration *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A12DE0;
  if ( !qword_2A12DE0 )
  {
    if ( !(_BYTE)byte_2A13120 )
    {
      if ( __cxa_guard_acquire(&byte_2A13120) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A12DE8,
          v2,
          "GoogleAnalyticsConfiguration",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A12DE8, &dso_handle);
        __cxa_guard_release(&byte_2A13120);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A12DE8;
    qword_2A12DE0 = (RBX::Reflection::ClassDescriptor *)&unk_2A12DE8;
  }
  return result;
}


// Address: 0x12801e0 | Name: _Z16Class_getNamePtrPN3RBX9Analytics28GoogleAnalyticsConfigurationE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Analytics::GoogleAnalyticsConfiguration *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A13128;
  if ( !qword_2A13128 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A13128 = result;
  }
  return result;
}


// Address: 0x1280ba0 | Name: _GLOBAL__sub_I_AnalyticsSettings.cpp
void __cdecl GLOBAL__sub_I_AnalyticsSettings_cpp()
{
  RBX::Analytics::GoogleAnalyticsConfiguration *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2A12A08 = (__int64)boost::system::generic_category();
  qword_2A12A10 = (__int64)boost::system::generic_category();
  qword_2A12A18 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28A4F08;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Analytics::GoogleAnalyticsConfiguration::getClientId;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Analytics::GoogleAnalyticsConfiguration::setClientId;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::CLUSTER;
  v3 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_googleAnalyticsClientId,
    DescriptorPtr,
    v3,
    "gaID",
    "Configuration",
    RBX::Security::Permissions::RobloxScript,
    attributes,
    RBX::Security::Permissions::RobloxScript,
    0);
  prop_googleAnalyticsClientId._vptr$Descriptor = (int (**)(void))&off_287FD58;
  prop_googleAnalyticsClientId.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&prop_googleAnalyticsClientId.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Analytics::GoogleAnalyticsConfiguration,std::string > *))prop_googleAnalyticsClientId._vptr$Descriptor
        + 3))(&prop_googleAnalyticsClientId) )
    *((_BYTE *)&prop_googleAnalyticsClientId.security + 4) &= 0xF3u;
  prop_googleAnalyticsClientId._vptr$Descriptor = (int (**)(void))&off_28A4E48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_googleAnalyticsClientId,
    &dso_handle);
  RBX::Analytics::Settings::itemInitFunction = RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::singleton;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


