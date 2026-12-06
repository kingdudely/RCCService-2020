// Address: 0x1617250 | Name: _ZN3RBX10Reflection8EnumDescINS_13TaskScheduler16ThreadPoolConfigEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TaskScheduler::ThreadPoolConfig> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ThreadPoolConfig");
  *(_QWORD *)this = &off_28CBA58;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28CBA90, 11);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 201, "PartialThread", 0);
}


// Address: 0x16172c0 | Name: _ZN3RBX10Reflection8EnumDescINS_13EThrottleTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::EThrottleType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::EThrottleType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "EnviromentalPhysicsThrottle");
  *(_QWORD *)this = &off_28CBEA8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28CBB40, 7);
}


// Address: 0x1617310 | Name: _ZN3RBX10Reflection8EnumDescINS_4Time12SampleMethodEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Time::SampleMethod>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Time::SampleMethod> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TickCountSampleMethod");
  *(_QWORD *)this = &off_28CBEE8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28CBBB0, 3);
}


// Address: 0x1617380 | Name: _ZNK3RBX21TaskSchedulerSettings19getThreadPoolConfigEv
RBX::TaskScheduler::ThreadPoolConfig __fastcall RBX::TaskSchedulerSettings::getThreadPoolConfig(
        const RBX::TaskSchedulerSettings *this)
{
  return this->threadPoolConfig;
}


// Address: 0x1617390 | Name: _ZN3RBX21TaskSchedulerSettings19setThreadPoolConfigENS_13TaskScheduler16ThreadPoolConfigE
void __fastcall RBX::TaskSchedulerSettings::setThreadPoolConfig(
        RBX::TaskSchedulerSettings *this,
        RBX::TaskScheduler::ThreadPoolConfig value)
{
  RBX::TaskScheduler::setThreadCount(value);
  if ( this->threadPoolConfig != value )
  {
    this->threadPoolConfig = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ThreadPool);
  }
}


// Address: 0x16173d0 | Name: _ZN3RBX13DebugSettingsC2Ev
void __fastcall RBX::DebugSettings::DebugSettings(RBX::DebugSettings *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  __int64 v2; // [rsp+1h] [rbp-27h]
  _BYTE v3[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::GlobalAdvancedSettingsItem(this, "DebugSettings");
  this->_vptr$EventSource = (int (**)(void))off_28CBBF0;
  *(_WORD *)&this->stackTracingEnabled = 1;
  this->fmodProfiling = 0;
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x74736F6E67616944LL;
  *(_DWORD *)v3 = (_DWORD)&unk_736369;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x16174b0 | Name: _ZN3RBX13DebugSettingsD0Ev
void __fastcall RBX::DebugSettings::~DebugSettings(RBX::DebugSettings *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28CC7C8;
  qword_2A102E8 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x16174e0 | Name: _ZN3RBX13DebugSettings7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DebugSettings::setName(RBX::DebugSettings *this, const std::string *newName)
{
  char v2; // [rsp+0h] [rbp-28h] BYREF
  __int64 v3; // [rsp+1h] [rbp-27h]
  _BYTE v4[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_DWORD *)&v4[3] = 0;
  ptr = 0;
  v2 = 22;
  v3 = 0x74736F6E67616944LL;
  *(_DWORD *)v4 = (_DWORD)&unk_736369;
  RBX::Instance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1617550 | Name: _ZN3RBX21TaskSchedulerSettingsC2Ev
void __fastcall RBX::TaskSchedulerSettings::TaskSchedulerSettings(RBX::TaskSchedulerSettings *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::GlobalAdvancedSettingsItem(this, "TaskScheduler");
  this->_vptr$EventSource = (int (**)(void))&off_28CBD30;
  this->threadPoolConfig = RBX::TaskScheduler::ThreadPoolConfig::Auto;
  ptr = 0;
  v1 = 28;
  strcpy(v2, "Task Scheduler");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1617610 | Name: _ZN3RBX21TaskSchedulerSettings7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::TaskSchedulerSettings::setName(RBX::TaskSchedulerSettings *this, const std::string *newName)
{
  char v2; // [rsp+8h] [rbp-20h] BYREF
  char v3[15]; // [rsp+9h] [rbp-1Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  ptr = 0;
  v2 = 28;
  strcpy(v3, "Task Scheduler");
  RBX::Instance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1617690 | Name: _ZN3RBX13DebugSettings16setRobloxVersionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DebugSettings::setRobloxVersion(int a1)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  boost::unique_lock<boost::mutex> v5; // [rsp+0h] [rbp-18h] BYREF

  v5.m = &robloxVersionMutex;
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  std::string::operator=((soap *)&RBX::DebugSettings::robloxVersionSafe, a1, v1, v2, v3, v4);
  if ( v5.is_locked )
    boost::mutex::unlock(v5.m);
}


// Address: 0x1617700 | Name: _ZN3RBX13DebugSettings20getRobloxVersionSafeEv
RBX::DebugSettings *__fastcall RBX::DebugSettings::getRobloxVersionSafe(RBX::DebugSettings *this)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+0h] [rbp-18h] BYREF

  v2.m = &robloxVersionMutex;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  std::string::basic_string(this, &RBX::DebugSettings::robloxVersionSafe);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
  return this;
}


// Address: 0x1617780 | Name: _Z22Class_getDescriptorPtrPN3RBX13DebugSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DebugSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A33228;
  if ( !qword_2A33228 )
  {
    if ( !(_BYTE)byte_2A33568 )
    {
      if ( __cxa_guard_acquire(&byte_2A33568) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A33230,
          v2,
          "DebugSettings",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A33230, &dso_handle);
        __cxa_guard_release(&byte_2A33568);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A33230;
    qword_2A33228 = (RBX::Reflection::ClassDescriptor *)&unk_2A33230;
  }
  return result;
}


// Address: 0x1617870 | Name: _Z16Class_getNamePtrPN3RBX13DebugSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DebugSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A33570;
  if ( !qword_2A33570 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A33570 = result;
  }
  return result;
}


// Address: 0x16178a0 | Name: _Z22Class_getDescriptorPtrPN3RBX21TaskSchedulerSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TaskSchedulerSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A33580;
  if ( !qword_2A33580 )
  {
    if ( !(_BYTE)byte_2A338C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A338C0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A33588,
          v2,
          "TaskScheduler",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A33588, &dso_handle);
        __cxa_guard_release(&byte_2A338C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A33588;
    qword_2A33580 = (RBX::Reflection::ClassDescriptor *)&unk_2A33588;
  }
  return result;
}


// Address: 0x1617990 | Name: _Z16Class_getNamePtrPN3RBX21TaskSchedulerSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TaskSchedulerSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A338C8;
  if ( !qword_2A338C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A338C8 = result;
  }
  return result;
}


// Address: 0x161a280 | Name: _GLOBAL__sub_I_DebugSettings.cpp
void __cdecl GLOBAL__sub_I_DebugSettings_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v20; // [rsp+40h] [rbp-38h]

  qword_2A32D38 = (__int64)boost::system::generic_category();
  qword_2A32D40 = (__int64)boost::system::generic_category();
  qword_2A32D48 = (__int64)boost::system::system_category();
  RBX::DebugSettings::robloxVersionSafe = 0;
  qword_2A32D60 = 0;
  LOWORD(RBX::DebugSettings::robloxVersionSafe) = 16130;
  BYTE2(RBX::DebugSettings::robloxVersionSafe) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &RBX::DebugSettings::robloxVersionSafe, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::DebugSettings *)&std::string::~string);
  v1 = (char *)operator new(0x18u);
  *(_QWORD *)v1 = &off_28CC2C8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::DebugSettings::getRobloxVersionLua;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_RobloxVersion,
    DescriptorPtr,
    v2,
    "RobloxVersion",
    "Profile",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  prop_RobloxVersion._vptr$Descriptor = (int (**)(void))&off_287FD58;
  prop_RobloxVersion.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&prop_RobloxVersion.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::DebugSettings,std::string > *))prop_RobloxVersion._vptr$Descriptor
        + 3))(&prop_RobloxVersion) )
    *((_BYTE *)&prop_RobloxVersion.security + 4) &= 0xF3u;
  prop_RobloxVersion._vptr$Descriptor = (int (**)(void))&off_28CC208;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_RobloxVersion,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DebugSettings,int>::PropDescriptor<long (RBX::DebugSettings::*)(void)const,long>(
    &prop_InstanceCount,
    "InstanceCount",
    "Performance",
    (int (**)(void))RBX::DebugSettings::instanceCount,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_InstanceCount,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&flags.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DebugSettings,int>::PropDescriptor<long (RBX::DebugSettings::*)(void)const,long>(
    &prop_PlayerCount,
    "PlayerCount",
    "Performance",
    (int (**)(void))RBX::DebugSettings::getPlayerCount,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_PlayerCount,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&flags.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DebugSettings,int>::PropDescriptor<long (RBX::DebugSettings::*)(void)const,long>(
    &prop_DataModelCount,
    "DataModel",
    "Performance",
    (int (**)(void))RBX::DebugSettings::getDataModelCount,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_DataModelCount,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&flags.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::DebugSettings,int>::PropDescriptor<long (RBX::DebugSettings::*)(void)const,long>(
    &prop_JobCount,
    "JobCount",
    "Performance",
    (int (**)(void))RBX::DebugSettings::jobCount,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_JobCount,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::TaskSchedulerSettings *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_28CC508;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::TaskSchedulerSettings::threadPoolSize;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&flags.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_ThreadPoolSize,
    v3,
    v5,
    "ThreadPoolSize",
    "Diagnostics",
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  prop_ThreadPoolSize._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  prop_ThreadPoolSize.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&prop_ThreadPoolSize.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::TaskSchedulerSettings,int> *))prop_ThreadPoolSize._vptr$Descriptor
        + 3))(&prop_ThreadPoolSize) )
    *((_BYTE *)&prop_ThreadPoolSize.security + 4) &= 0xF3u;
  prop_ThreadPoolSize._vptr$Descriptor = (int (**)(void))&off_28CC448;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_ThreadPoolSize,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&flags.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::TaskSchedulerSettings,double>::PropDescriptor<double (RBX::TaskSchedulerSettings::*)(void)const,long>(
    &prop_messageRate,
    "SchedulerRate",
    "Diagnostics",
    (int (**)(void))RBX::TaskSchedulerSettings::schedulerRate,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &prop_messageRate,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&flags.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::TaskSchedulerSettings,double>::PropDescriptor<double (RBX::TaskSchedulerSettings::*)(void)const,long>(
    &prop_messageDutyCycle,
    "SchedulerDutyCycle",
    "Diagnostics",
    (int (**)(void))RBX::TaskSchedulerSettings::schedulerDutyCyclePerThread,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &prop_messageDutyCycle,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&flags.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::DebugSettings>(
    &prop_SoundWarnings,
    "ReportSoundWarnings",
    "Errors",
    (bool *)&inputbuff.encodingTable[5].bitLength + 2,
    RBX::Security::Permissions::None,
    attributesh);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_SoundWarnings,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&flags.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::DebugSettings>(
    &RBX::DebugSettings::prop_stackTracingEnabled,
    "IsScriptStackTracingEnabled",
    "Errors",
    (bool *)&inputbuff.encodingTable[5].bitLength + 1,
    RBX::Security::Permissions::None,
    attributesi);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::DebugSettings::prop_stackTracingEnabled,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TaskSchedulerSettings::setThreadPoolConfig;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&flags.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TaskSchedulerSettings::setThreadPoolConfig;
  RBX::Reflection::EnumPropDescriptor<RBX::TaskSchedulerSettings,RBX::TaskScheduler::ThreadPoolConfig>::EnumPropDescriptor<RBX::TaskScheduler::ThreadPoolConfig (RBX::TaskSchedulerSettings::*)(void)const,void (RBX::TaskSchedulerSettings::*)(RBX::TaskScheduler::ThreadPoolConfig)>(
    &prop_ThreadPool,
    "ThreadPoolConfig",
    "Configuration",
    RBX::TaskSchedulerSettings::getThreadPoolConfig,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TaskSchedulerSettings,RBX::TaskScheduler::ThreadPoolConfig>::~EnumPropDescriptor,
    &prop_ThreadPool,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DebugSettings::setTickCountPreciseOverride;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&flags.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DebugSettings::setTickCountPreciseOverride;
  RBX::Reflection::EnumPropDescriptor<RBX::DebugSettings,RBX::Time::SampleMethod>::EnumPropDescriptor<RBX::Time::SampleMethod (RBX::DebugSettings::*)(void)const,void (RBX::DebugSettings::*)(RBX::Time::SampleMethod)>(
    &prop_PrecisionOverride,
    "TickCountPreciseOverride",
    "Benchmarking",
    RBX::DebugSettings::getTickCountPreciseOverride,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DebugSettings,RBX::Time::SampleMethod>::~EnumPropDescriptor,
    &prop_PrecisionOverride,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&flags.flags;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::DebugSettings>(
    &prop_IsFmodProfilingEnabled,
    "IsFmodProfilingEnabled",
    "Benchmarking",
    (bool *)&inputbuff.encodingTable[5].bitLength + 3,
    RBX::Security::Permissions::None,
    attributesl);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_IsFmodProfilingEnabled,
    &dso_handle);
  boost::mutex::mutex(&robloxVersionMutex);
  __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &robloxVersionMutex, &dso_handle);
  RBX::GlobalAdvancedSettings::itemInitFunctions[2] = RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::singleton;
  RBX::GlobalAdvancedSettings::itemInitFunctions[7] = RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::singleton;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


