// Address: 0xdac150 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_21TaskSchedulerSettingsEE9singletonEv
RBX::TaskSchedulerSettings *__cdecl RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::singleton()
{
  RBX::TaskSchedulerSettings *v0; // rbx
  char *px; // r14
  volatile signed __int32 *v2; // rbx
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance *v5; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+20h] [rbp-18h]

  v0 = (RBX::TaskSchedulerSettings *)qword_29F1540;
  if ( !qword_29F1540 )
  {
    px = (char *)RBX::GlobalAdvancedSettings::singleton()->px;
    v4.m = (boost::mutex *)(px + 240);
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    v0 = (RBX::TaskSchedulerSettings *)qword_29F1540;
    if ( qword_29F1540 )
    {
      if ( !v4.is_locked )
        return v0;
      goto LABEL_10;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::TaskSchedulerSettings>();
    RBX::Instance::setParentInternal(v5, (RBX::Instance *)px, 0);
    v2 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
    v0 = (RBX::TaskSchedulerSettings *)qword_29F1540;
    if ( v4.is_locked )
LABEL_10:
      boost::mutex::unlock(v4.m);
  }
  return v0;
}


// Address: 0xdac500 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_12GameSettingsEE9singletonEv
RBX::GameSettings *__cdecl RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::singleton()
{
  RBX::GameSettings *v0; // rbx
  char *px; // r14
  volatile signed __int32 *v2; // rbx
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance *v5; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+20h] [rbp-18h]

  v0 = (RBX::GameSettings *)qword_29F1548;
  if ( !qword_29F1548 )
  {
    px = (char *)RBX::GlobalAdvancedSettings::singleton()->px;
    v4.m = (boost::mutex *)(px + 240);
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    v0 = (RBX::GameSettings *)qword_29F1548;
    if ( qword_29F1548 )
    {
      if ( !v4.is_locked )
        return v0;
      goto LABEL_10;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::GameSettings>();
    RBX::Instance::setParentInternal(v5, (RBX::Instance *)px, 0);
    v2 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
    v0 = (RBX::GameSettings *)qword_29F1548;
    if ( v4.is_locked )
LABEL_10:
      boost::mutex::unlock(v4.m);
  }
  return v0;
}


// Address: 0xeb5c10 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_15NetworkSettingsEE9singletonEv
RBX::NetworkSettings *__cdecl RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton()
{
  RBX::NetworkSettings *v0; // rbx
  char *px; // r14
  volatile signed __int32 *v2; // rbx
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance *v5; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+20h] [rbp-18h]

  v0 = (RBX::NetworkSettings *)qword_29FB238;
  if ( !qword_29FB238 )
  {
    px = (char *)RBX::GlobalAdvancedSettings::singleton()->px;
    v4.m = (boost::mutex *)(px + 240);
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    v0 = (RBX::NetworkSettings *)qword_29FB238;
    if ( qword_29FB238 )
    {
      if ( !v4.is_locked )
        return v0;
      goto LABEL_10;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::NetworkSettings>();
    RBX::Instance::setParentInternal(v5, (RBX::Instance *)px, 0);
    v2 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
    v0 = (RBX::NetworkSettings *)qword_29FB238;
    if ( v4.is_locked )
LABEL_10:
      boost::mutex::unlock(v4.m);
  }
  return v0;
}


// Address: 0xf31070 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_15NetworkSettingsEEC2EPKc
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings> *this,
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
  this->_vptr$EventSource = (int (**)(void))&off_2883A28;
  this->descriptor = Class_getDescriptorPtr(0);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28838E8;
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
  if ( qword_29FB238 )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "singleton %s already exists", className);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  qword_29FB238 = (__int64)this;
}


// Address: 0xf31200 | Name: j__ZN3RBX26GlobalAdvancedSettingsItemINS_15NetworkSettingsEE9singletonEv
// attributes: thunk
void __cdecl RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton()
{
  _ZN3RBX26GlobalAdvancedSettingsItemINS_15NetworkSettingsEE9singletonEv();
}


// Address: 0xf31210 | Name: _ZNK3RBX22GlobalAdvancedSettings4Item28useSubmitTaskForLuaListenersEv
bool __fastcall RBX::GlobalAdvancedSettings::Item::useSubmitTaskForLuaListeners(
        const RBX::GlobalAdvancedSettings::Item *this)
{
  return 1;
}


// Address: 0xf31230 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_15NetworkSettingsEE15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::verifySetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings> *this,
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
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings> *))this->_vptr$EventSource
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


// Address: 0xf31340 | Name: _ZNK3RBX22GlobalAdvancedSettings4Item11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::GlobalAdvancedSettings::Item::askAddChild(
        const RBX::GlobalAdvancedSettings::Item *this,
        const RBX::Instance *instance)
{
  return instance
      && __dynamic_cast(
           instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::GlobalAdvancedSettings::Item,
           0) != 0;
}


// Address: 0xf31370 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_15NetworkSettingsEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::askSetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings> *this,
        const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent(this, instance);
}


// Address: 0xf32dc0 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_15NetworkSettingsEED2Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28838E8;
  qword_29FB238 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0xf32de0 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_15NetworkSettingsEED0Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28838E8;
  qword_29FB238 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x10ad6b0 | Name: _ZN3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEE9singletonEv
RBX::GameBasicSettings *__cdecl RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton()
{
  unsigned int v0; // r15d
  RBX::GameBasicSettings *v1; // rbx
  char *px; // rbp
  volatile signed __int32 *v3; // rbx
  boost::unique_lock<boost::mutex> v5; // [rsp+8h] [rbp-40h] BYREF
  RBX::Instance *v6; // [rsp+18h] [rbp-30h]
  volatile signed __int32 *v7; // [rsp+20h] [rbp-28h]

  v0 = RBX::Memory::setCurrentCategory(dword_2A3EB2C);
  v1 = (RBX::GameBasicSettings *)qword_2A082E8;
  if ( !qword_2A082E8 )
  {
    px = (char *)RBX::GlobalBasicSettings::singleton()->px;
    v5.m = (boost::mutex *)(px + 264);
    v5.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v5);
    v1 = (RBX::GameBasicSettings *)qword_2A082E8;
    if ( qword_2A082E8 )
    {
      if ( !v5.is_locked )
        goto LABEL_11;
      goto LABEL_10;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::GameBasicSettings>();
    RBX::Instance::setParentInternal(v6, (RBX::Instance *)px, 0);
    v3 = v7;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    v1 = (RBX::GameBasicSettings *)qword_2A082E8;
    if ( v5.is_locked )
LABEL_10:
      boost::mutex::unlock(v5.m);
  }
LABEL_11:
  RBX::Memory::setCurrentCategory(v0);
  return v1;
}


// Address: 0x11c9e90 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_11LuaSettingsEE9singletonEv
RBX::LuaSettings *__cdecl RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton()
{
  RBX::LuaSettings *v0; // rbx
  char *px; // r14
  volatile signed __int32 *v2; // rbx
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance *v5; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+20h] [rbp-18h]

  v0 = (RBX::LuaSettings *)qword_2A102E0;
  if ( !qword_2A102E0 )
  {
    px = (char *)RBX::GlobalAdvancedSettings::singleton()->px;
    v4.m = (boost::mutex *)(px + 240);
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    v0 = (RBX::LuaSettings *)qword_2A102E0;
    if ( qword_2A102E0 )
    {
      if ( !v4.is_locked )
        return v0;
      goto LABEL_10;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::LuaSettings>();
    RBX::Instance::setParentInternal(v5, (RBX::Instance *)px, 0);
    v2 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
    v0 = (RBX::LuaSettings *)qword_2A102E0;
    if ( v4.is_locked )
LABEL_10:
      boost::mutex::unlock(v4.m);
  }
  return v0;
}


// Address: 0x11cdd10 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_13DebugSettingsEE9singletonEv
RBX::DebugSettings *__cdecl RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::singleton()
{
  RBX::DebugSettings *v0; // rbx
  char *px; // r14
  volatile signed __int32 *v2; // rbx
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance *v5; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+20h] [rbp-18h]

  v0 = (RBX::DebugSettings *)qword_2A102E8;
  if ( !qword_2A102E8 )
  {
    px = (char *)RBX::GlobalAdvancedSettings::singleton()->px;
    v4.m = (boost::mutex *)(px + 240);
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    v0 = (RBX::DebugSettings *)qword_2A102E8;
    if ( qword_2A102E8 )
    {
      if ( !v4.is_locked )
        return v0;
      goto LABEL_10;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::DebugSettings>();
    RBX::Instance::setParentInternal(v5, (RBX::Instance *)px, 0);
    v2 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
    v0 = (RBX::DebugSettings *)qword_2A102E8;
    if ( v4.is_locked )
LABEL_10:
      boost::mutex::unlock(v4.m);
  }
  return v0;
}


// Address: 0x11dd9d0 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_11LuaSettingsEEC2EPKc
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings> *this,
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
  this->_vptr$EventSource = (int (**)(void))&off_28A1698;
  this->descriptor = Class_getDescriptorPtr((RBX::LuaSettings *)this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28A1558;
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
  if ( qword_2A102E0 )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "singleton %s already exists", className);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  qword_2A102E0 = (__int64)this;
}


// Address: 0x11ddb60 | Name: j__ZN3RBX26GlobalAdvancedSettingsItemINS_11LuaSettingsEE9singletonEv
// attributes: thunk
void __cdecl RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton()
{
  _ZN3RBX26GlobalAdvancedSettingsItemINS_11LuaSettingsEE9singletonEv();
}


// Address: 0x11ddb90 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_11LuaSettingsEED2Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28A1558;
  qword_2A102E0 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0x11ddc10 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_11LuaSettingsEE15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::verifySetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings> *this,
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
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings> *))this->_vptr$EventSource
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


// Address: 0x11ddd20 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_11LuaSettingsEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::askSetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings> *this,
        const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent(this, instance);
}


// Address: 0x11de060 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_11LuaSettingsEED0Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28A1558;
  qword_2A102E0 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1280460 | Name: _ZNK3RBX8Settings28useSubmitTaskForLuaListenersEv
bool __fastcall RBX::Settings::useSubmitTaskForLuaListeners(const RBX::Settings *this)
{
  return 1;
}


// Address: 0x12804a0 | Name: _ZNK3RBX8Settings20canSerializeUserDataEv
bool __fastcall RBX::Settings::canSerializeUserData(const RBX::Settings *this)
{
  return 0;
}


// Address: 0x1280af0 | Name: _ZN3RBX8SettingsD2Ev
void __fastcall RBX::Settings::~Settings(RBX::Settings *this)
{
  *(_QWORD *)this = &off_28DC970;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::ServiceProvider::~ServiceProvider(this);
}


// Address: 0x1617490 | Name: _ZN3RBX13DebugSettingsD2Ev
void __fastcall RBX::DebugSettings::~DebugSettings(RBX::DebugSettings *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28CC7C8;
  qword_2A102E8 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0x1618060 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_13DebugSettingsEEC2EPKc
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings> *this,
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
  this->_vptr$EventSource = (int (**)(void))&off_28CC908;
  this->descriptor = Class_getDescriptorPtr((RBX::DebugSettings *)this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28CC7C8;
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
  if ( qword_2A102E8 )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "singleton %s already exists", className);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  qword_2A102E8 = (__int64)this;
}


// Address: 0x16181f0 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_21TaskSchedulerSettingsEEC2EPKc
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings> *this,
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
  this->_vptr$EventSource = (int (**)(void))&off_28CCB88;
  this->descriptor = Class_getDescriptorPtr((RBX::TaskSchedulerSettings *)this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28CCA48;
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
  if ( qword_29F1540 )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "singleton %s already exists", className);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  qword_29F1540 = (__int64)this;
}


// Address: 0x1618380 | Name: j__ZN3RBX26GlobalAdvancedSettingsItemINS_13DebugSettingsEE9singletonEv
// attributes: thunk
void __cdecl RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::singleton()
{
  _ZN3RBX26GlobalAdvancedSettingsItemINS_13DebugSettingsEE9singletonEv();
}


// Address: 0x1618390 | Name: j__ZN3RBX26GlobalAdvancedSettingsItemINS_21TaskSchedulerSettingsEE9singletonEv
// attributes: thunk
void __cdecl RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::singleton()
{
  _ZN3RBX26GlobalAdvancedSettingsItemINS_21TaskSchedulerSettingsEE9singletonEv();
}


// Address: 0x1618410 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_13DebugSettingsEE15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::verifySetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings> *this,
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
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings> *))this->_vptr$EventSource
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


// Address: 0x1618520 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_13DebugSettingsEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::askSetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings> *this,
        const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent(this, instance);
}


// Address: 0x1618560 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_21TaskSchedulerSettingsEED2Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28CCA48;
  qword_29F1540 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0x16185e0 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_21TaskSchedulerSettingsEE15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::verifySetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings> *this,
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
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings> *))this->_vptr$EventSource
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


// Address: 0x16186f0 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_21TaskSchedulerSettingsEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::askSetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings> *this,
        const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent(this, instance);
}


// Address: 0x161a190 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_13DebugSettingsEED2Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28CC7C8;
  qword_2A102E8 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0x161a1b0 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_13DebugSettingsEED0Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28CC7C8;
  qword_2A102E8 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x161a200 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_21TaskSchedulerSettingsEED0Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::TaskSchedulerSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28CCA48;
  qword_29F1540 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1651640 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_15PhysicsSettingsEE9singletonEv
RBX::PhysicsSettings *__cdecl RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton()
{
  RBX::PhysicsSettings *v0; // rbx
  char *px; // r14
  volatile signed __int32 *v2; // rbx
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance *v5; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+20h] [rbp-18h]

  v0 = (RBX::PhysicsSettings *)qword_2A368E0;
  if ( !qword_2A368E0 )
  {
    px = (char *)RBX::GlobalAdvancedSettings::singleton()->px;
    v4.m = (boost::mutex *)(px + 240);
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    v0 = (RBX::PhysicsSettings *)qword_2A368E0;
    if ( qword_2A368E0 )
    {
      if ( !v4.is_locked )
        return v0;
      goto LABEL_10;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::PhysicsSettings>();
    RBX::Instance::setParentInternal(v5, (RBX::Instance *)px, 0);
    v2 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
    v0 = (RBX::PhysicsSettings *)qword_2A368E0;
    if ( v4.is_locked )
LABEL_10:
      boost::mutex::unlock(v4.m);
  }
  return v0;
}


// Address: 0x171f320 | Name: _ZN3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEEC2EPKc
void __fastcall RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::GlobalBasicSettingsItem(
        RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *this,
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
  this->_vptr$EventSource = (int (**)(void))&off_28DB5D8;
  this->descriptor = Class_getDescriptorPtr((RBX::GameBasicSettings *)this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28DB488;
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
  if ( qword_2A082E8 )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "singleton %s already exists", className);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  qword_2A082E8 = (__int64)this;
}


// Address: 0x171f4b0 | Name: _ZNK3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEE15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::verifySetParent(
        const RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *this,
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
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *))this->_vptr$EventSource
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


// Address: 0x171f5c0 | Name: j__ZN3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEE9singletonEv
// attributes: thunk
void __cdecl RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton()
{
  _ZN3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEE9singletonEv();
}


// Address: 0x171f8d0 | Name: _ZNK3RBX19GlobalBasicSettings4Item28useSubmitTaskForLuaListenersEv
bool __fastcall RBX::GlobalBasicSettings::Item::useSubmitTaskForLuaListeners(
        const RBX::GlobalBasicSettings::Item *this)
{
  return 1;
}


// Address: 0x171f910 | Name: _ZNK3RBX19GlobalBasicSettings4Item11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::GlobalBasicSettings::Item::askAddChild(
        const RBX::GlobalBasicSettings::Item *this,
        const RBX::Instance *instance)
{
  return instance
      && __dynamic_cast(
           instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::GlobalBasicSettings::Item,
           0) != 0;
}


// Address: 0x171f940 | Name: _ZNK3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::askSetParent(
        const RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *this,
        const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent(this, instance);
}


// Address: 0x171f980 | Name: _ZN3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEE13resetSettingsEv
void __fastcall RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::resetSettings(
        RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *this)
{
  ;
}


// Address: 0x1725560 | Name: _ZN3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEED2Ev
void __fastcall RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::~GlobalBasicSettingsItem(
        RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28DB488;
  qword_2A082E8 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0x1725580 | Name: _ZN3RBX23GlobalBasicSettingsItemINS_17GameBasicSettingsEED0Ev
void __fastcall RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::~GlobalBasicSettingsItem(
        RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28DB488;
  qword_2A082E8 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x17255b0 | Name: _ZN3RBX19GlobalBasicSettings4Item5resetEv
void __fastcall RBX::GlobalBasicSettings::Item::reset(RBX::GlobalBasicSettings::Item *this)
{
  ;
}


// Address: 0x1730ab0 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_12GameSettingsEEC2EPKc
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::GameSettings> *this,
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
  this->_vptr$EventSource = (int (**)(void))&off_28DC568;
  this->descriptor = Class_getDescriptorPtr((RBX::GameSettings *)this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28DC428;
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
  if ( qword_29F1548 )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "singleton %s already exists", className);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  qword_29F1548 = (__int64)this;
}


// Address: 0x1730c40 | Name: j__ZN3RBX26GlobalAdvancedSettingsItemINS_12GameSettingsEE9singletonEv
// attributes: thunk
void __cdecl RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::singleton()
{
  _ZN3RBX26GlobalAdvancedSettingsItemINS_12GameSettingsEE9singletonEv();
}


// Address: 0x1730e40 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_12GameSettingsEE15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::verifySetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::GameSettings> *this,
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
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::GlobalAdvancedSettingsItem<RBX::GameSettings> *))this->_vptr$EventSource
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


// Address: 0x1730f50 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_12GameSettingsEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::askSetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::GameSettings> *this,
        const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent(this, instance);
}


// Address: 0x1732130 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_12GameSettingsEED2Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::GameSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28DC428;
  qword_29F1548 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0x1732150 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_12GameSettingsEED0Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::GameSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28DC428;
  qword_29F1548 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1735c60 | Name: _ZN3RBX8SettingsD0Ev
void __fastcall __noreturn RBX::Settings::~Settings(RBX::Settings *this)
{
  BUG();
}


// Address: 0x1941330 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_15PhysicsSettingsEEC2EPKc
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings> *this,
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
  this->_vptr$EventSource = (int (**)(void))&off_2917148;
  this->descriptor = Class_getDescriptorPtr((RBX::PhysicsSettings *)this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2917008;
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
  if ( qword_2A368E0 )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "singleton %s already exists", className);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  qword_2A368E0 = (__int64)this;
}


// Address: 0x19414c0 | Name: j__ZN3RBX26GlobalAdvancedSettingsItemINS_15PhysicsSettingsEE9singletonEv
// attributes: thunk
void __cdecl RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton()
{
  _ZN3RBX26GlobalAdvancedSettingsItemINS_15PhysicsSettingsEE9singletonEv();
}


// Address: 0x19414f0 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_15PhysicsSettingsEED2Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2917008;
  qword_2A368E0 = 0;
  RBX::Instance::~Instance(this);
}


// Address: 0x1941570 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_15PhysicsSettingsEE15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::verifySetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings> *this,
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
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings> *))this->_vptr$EventSource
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


// Address: 0x1941680 | Name: _ZNK3RBX26GlobalAdvancedSettingsItemINS_15PhysicsSettingsEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::askSetParent(
        const RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings> *this,
        const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent(this, instance);
}


// Address: 0x1941f30 | Name: _ZN3RBX26GlobalAdvancedSettingsItemINS_15PhysicsSettingsEED0Ev
void __fastcall RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::~GlobalAdvancedSettingsItem(
        RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings> *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_2917008;
  qword_2A368E0 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


