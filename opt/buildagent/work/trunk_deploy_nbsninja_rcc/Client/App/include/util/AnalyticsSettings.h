// Address: 0x127f3b0 | Name: _ZN3RBX9Analytics15SettingsSectionINS0_28GoogleAnalyticsConfigurationEE9singletonEv
RBX::Analytics::GoogleAnalyticsConfiguration *__cdecl RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::singleton()
{
  __int64 v0; // rsi
  RBX::Analytics::GoogleAnalyticsConfiguration *v1; // rbx
  boost::shared_ptr<RBX::Analytics::Settings> v2; // rax
  boost::mutex *m; // r14
  volatile signed __int32 *v4; // rbx
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance *v7; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v8; // [rsp+20h] [rbp-18h]

  v1 = (RBX::Analytics::GoogleAnalyticsConfiguration *)qword_2A12A00;
  if ( !qword_2A12A00 )
  {
    v2 = RBX::Analytics::Settings::singleton();
    m = v6.m;
    if ( *(_QWORD *)&v6.is_locked )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v6.is_locked + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, boost::detail::sp_counted_base *))(**(_QWORD **)&v6.is_locked + 16LL))(
          *(_QWORD *)&v6.is_locked,
          v0,
          v2.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v6.is_locked + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v6.is_locked + 24LL))(*(_QWORD *)&v6.is_locked);
      }
    }
    v6.m += 6;
    v6.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v6);
    v1 = (RBX::Analytics::GoogleAnalyticsConfiguration *)qword_2A12A00;
    if ( qword_2A12A00 )
    {
      if ( !v6.is_locked )
        return v1;
      goto LABEL_14;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::Analytics::GoogleAnalyticsConfiguration>();
    RBX::Instance::setParentInternal(v7, (RBX::Instance *)m, 0);
    v4 = v8;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    v1 = (RBX::Analytics::GoogleAnalyticsConfiguration *)qword_2A12A00;
    if ( v6.is_locked )
LABEL_14:
      boost::mutex::unlock(v6.m);
  }
  return v1;
}


// Address: 0x1280210 | Name: _ZNK3RBX9Analytics28GoogleAnalyticsConfiguration11getClientIdEv
RBX::Analytics::GoogleAnalyticsConfiguration *__fastcall RBX::Analytics::GoogleAnalyticsConfiguration::getClientId(
        RBX::Analytics::GoogleAnalyticsConfiguration *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 136);
  return this;
}


// Address: 0x1280230 | Name: _ZN3RBX9Analytics28GoogleAnalyticsConfiguration11setClientIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Analytics::GoogleAnalyticsConfiguration::setClientId(
        RBX::Analytics::GoogleAnalyticsConfiguration *this,
        const std::string *id)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 136), (int)id, v2, v3, v4, v5);
}


// Address: 0x1280280 | Name: _ZN3RBX9Analytics15SettingsSectionINS0_28GoogleAnalyticsConfigurationEEC2EPKc
void __fastcall RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::SettingsSection(
        RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration> *this,
        const char *className)
{
  size_t v2; // rax
  size_t v3; // r13
  char *v4; // r12
  size_t v5; // rbx
  RBX *exception; // r12
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A5200;
  this->descriptor = Class_getDescriptorPtr((RBX::Analytics::GoogleAnalyticsConfiguration *)this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28A50B8;
  dest = 0;
  ptr = 0;
  v2 = strlen(className);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_12;
  }
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    ptr = v4;
    *(_QWORD *)&dest = v5 | 1;
    *((_QWORD *)&dest + 1) = v3;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v2;
  v4 = (char *)&dest + 1;
  if ( v2 )
LABEL_6:
    memcpy(v4, className, v3);
  v4[v3] = 0;
  RBX::Instance::setName(this, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( qword_2A12A00 )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "singleton %s already exists", className);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  qword_2A12A00 = (__int64)this;
}


// Address: 0x1280410 | Name: j__ZN3RBX9Analytics15SettingsSectionINS0_28GoogleAnalyticsConfigurationEE9singletonEv
// attributes: thunk
void __cdecl RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::singleton()
{
  _ZN3RBX9Analytics15SettingsSectionINS0_28GoogleAnalyticsConfigurationEE9singletonEv();
}


// Address: 0x12804f0 | Name: _ZNK3RBX9Analytics8Settings4Item28useSubmitTaskForLuaListenersEv
bool __fastcall RBX::Analytics::Settings::Item::useSubmitTaskForLuaListeners(
        const RBX::Analytics::Settings::Item *this)
{
  return 1;
}


// Address: 0x1280530 | Name: _ZNK3RBX9Analytics15SettingsSectionINS0_28GoogleAnalyticsConfigurationEE15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::verifySetParent(
        const RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration> *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // r14
  __int64 v5; // r12
  char v6; // bp
  const char *v7; // r15
  const char *v8; // r12
  const char *v9; // rcx
  char v10; // [rsp+8h] [rbp-40h] BYREF
  char v11; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::Analytics::Settings *)this);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration> *))this->_vptr$EventSource
            + 5))(this);
      v6 = *(_BYTE *)v5;
      v7 = *(const char **)(v5 + 16);
      RBX::Instance::getFullName((RBX::Instance *)&v10);
      v8 = (const char *)(v5 + 1);
      if ( (v6 & 1) == 0 )
        v7 = v8;
      if ( (v10 & 1) != 0 )
        v9 = (const char *)ptr;
      else
        v9 = &v11;
      RBX::runtime_error(exception, "Invalid parent for Service. %s cannot be parented to %s .", v7, v9);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x1280640 | Name: _ZNK3RBX9Analytics8Settings4Item11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Analytics::Settings::Item::askAddChild(
        const RBX::Analytics::Settings::Item *this,
        const RBX::Instance *instance)
{
  return instance
      && __dynamic_cast(
           instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Analytics::Settings::Item,
           0) != 0;
}


// Address: 0x1280670 | Name: _ZNK3RBX9Analytics15SettingsSectionINS0_28GoogleAnalyticsConfigurationEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::askSetParent(
        const RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration> *this,
        const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent(this, instance);
}


// Address: 0x12806b0 | Name: _ZN3RBX9Analytics8Settings4Item5resetEv
void __fastcall RBX::Analytics::Settings::Item::reset(RBX::Analytics::Settings::Item *this)
{
  ;
}


// Address: 0x1280b30 | Name: _ZN3RBX9Analytics15SettingsSectionINS0_28GoogleAnalyticsConfigurationEED2Ev
void __fastcall RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::~SettingsSection(
        RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28A50B8;
  qword_2A12A00 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0x1280b50 | Name: _ZN3RBX9Analytics15SettingsSectionINS0_28GoogleAnalyticsConfigurationEED0Ev
void __fastcall RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration>::~SettingsSection(
        RBX::Analytics::SettingsSection<RBX::Analytics::GoogleAnalyticsConfiguration> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28A50B8;
  qword_2A12A00 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


