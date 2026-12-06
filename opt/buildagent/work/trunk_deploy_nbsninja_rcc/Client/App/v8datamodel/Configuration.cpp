// Address: 0x1c913b0 | Name: _ZN3RBX13ConfigurationC2Ev
void __fastcall RBX::Configuration::Configuration(RBX::Configuration *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_297FF68;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_297FD60;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "Configuration");
  v2[14] = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c91460 | Name: _ZNK3RBX13Configuration14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::Configuration::askForbidChild(const RBX::Configuration *this, const RBX::Instance *instance)
{
  return !instance
      || __dynamic_cast(
           instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::IValue,
           -2) == 0;
}


// Address: 0x1c914a0 | Name: _ZNK3RBX13Configuration12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Configuration::askSetParent(const RBX::Configuration *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c914b0 | Name: _ZN3RBX13Configuration17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Configuration::onServiceProvider(
        RBX::Configuration *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::CollectionService *v4; // rbx
  boost::shared_ptr<RBX::Configuration> v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::CollectionService *v7; // rbx
  boost::shared_ptr<RBX::Configuration> v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Instance> v10; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> v11; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+20h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    v4 = RBX::ServiceProvider::create<RBX::CollectionService>(oldProvider);
    v5 = RBX::shared_from<RBX::Configuration>(this);
    instance = v10;
    v10 = 0;
    RBX::CollectionService::removeInstance(
      v4,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v5.pn.pi_, &instance));
    pi = instance.pn.pi_;
    if ( instance.pn.pi_ )
    {
      if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v7 = RBX::ServiceProvider::create<RBX::CollectionService>(newProvider);
    v8 = RBX::shared_from<RBX::Configuration>(this);
    v11 = v10;
    RBX::CollectionService::addInstance(
      v7,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v11));
    v9 = v11.pn.pi_;
    if ( v11.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
  }
}


// Address: 0x1c91700 | Name: _Z22Class_getDescriptorPtrPN3RBX13ConfigurationE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Configuration *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9D238;
  if ( !qword_2A9D238 )
  {
    if ( !(_BYTE)byte_2A9D580 )
    {
      if ( __cxa_guard_acquire(&byte_2A9D580) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9D240,
          v2,
          "Configuration",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9D578._vptr$ICreator = (int (**)(void))&off_297FED8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9D248, &stru_2A9D578);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Configuration,true>::~ClassRegistrar,
          &unk_2A9D240,
          &dso_handle);
        __cxa_guard_release(&byte_2A9D580);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9D240;
    qword_2A9D238 = (RBX::Reflection::ClassDescriptor *)&unk_2A9D240;
  }
  return result;
}


// Address: 0x1c91850 | Name: _Z16Class_getNamePtrPN3RBX13ConfigurationE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Configuration *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9D588;
  if ( !qword_2A9D588 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9D588 = (RBX::Configuration *)result;
  }
  return result;
}


// Address: 0x1c91c20 | Name: _GLOBAL__sub_I_Configuration.cpp
void __cdecl GLOBAL__sub_I_Configuration_cpp()
{
  qword_2A9D220 = (__int64)boost::system::generic_category();
  qword_2A9D228 = (__int64)boost::system::generic_category();
  qword_2A9D230 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Configuration>)(&autoClassRegistrar_0);
}


