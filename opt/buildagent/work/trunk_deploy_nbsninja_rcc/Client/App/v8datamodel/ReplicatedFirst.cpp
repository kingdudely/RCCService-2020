// Address: 0x1a81860 | Name: _ZN3RBX15ReplicatedFirst25doRemoveDefaultLoadingGuiEv
void __fastcall RBX::ReplicatedFirst::doRemoveDefaultLoadingGui(RBX::ReplicatedFirst *this)
{
  this->isDefaultLoadingGuiRemoved = 1;
  rbx::signal<void ()(void)>::operator()(&this->removeDefaultLoadingGuiSignal);
}


// Address: 0x1a81880 | Name: _ZN3RBX15ReplicatedFirst29setIsDefaultLoadingGuiRemovedEv
void __fastcall RBX::ReplicatedFirst::setIsDefaultLoadingGuiRemoved(RBX::ReplicatedFirst *this)
{
  this->isDefaultLoadingGuiRemoved = 1;
  rbx::signal<void ()(void)>::operator()(&this->defaultLoadingGuiRemovedSignal);
}


// Address: 0x1a818a0 | Name: _ZN3RBX15ReplicatedFirstC2Ev
void __fastcall RBX::ReplicatedFirst::ReplicatedFirst(RBX::ReplicatedFirst *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v2[46]; // [rsp+1h] [rbp-37h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2936DD8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2936AA0;
  this->_vptr$IScriptFilter = (int (**)(void))&off_2936BE8;
  *(_OWORD *)((char *)&this->removeDefaultLoadingGuiSignal.head.px + 2) = 0;
  *(_OWORD *)&this->finishedReplicatingSignal.head.px = 0;
  v2[16] = 0;
  *(_WORD *)&v2[17] = 0;
  *(_DWORD *)&v2[19] = 0;
  v1 = 30;
  strcpy(v2, "ReplicatedFirst");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(*(void **)&v2[15]);
}


// Address: 0x1a819a0 | Name: _ZN3RBX15ReplicatedFirst17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ReplicatedFirst::onServiceProvider(
        RBX::ReplicatedFirst *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::DataModel *v4; // rax
  RBX::DataModel *v5; // rbx
  unsigned int v6; // r15d
  char *v7; // rbp

  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v4 = RBX::DataModel::get((RBX::Instance *)newProvider);
    if ( v4 )
    {
      v5 = v4;
      v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v7 = (char *)operator new(0x30u);
      *(_QWORD *)v7 = 0x100000000LL;
      *(__m128i *)(v7 + 8) = _mm_unpacklo_epi64(
                               (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::ReplicatedFirst::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0>::do_call,
                               (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::ReplicatedFirst::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0>::do_dtor);
      *((_QWORD *)v7 + 3) = 0;
      *((_QWORD *)v7 + 4) = (char *)v5 + 424;
      *((_QWORD *)v7 + 5) = this;
      rbx::signals::signal_base::insert((rbx::signals::signal_base *)v5 + 53, (rbx::signals::slot_base *)v7);
      _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
      RBX::Memory::setCurrentCategory(v6);
      if ( !_InterlockedSub((volatile signed __int32 *)v7 + 1, 1u) )
        operator delete(v7);
      if ( *((_BYTE *)v5 + 1132)
        && RBX::Players::frontendProcessing(this, 1)
        && RBX::Players::backendProcessing(this, 1) )
      {
        RBX::ReplicatedFirst::setAllInstancesHaveReplicated(this);
      }
    }
  }
}


// Address: 0x1a81ac0 | Name: _ZN3RBX15ReplicatedFirst12gameIsLoadedEv
void __fastcall RBX::ReplicatedFirst::gameIsLoaded(RBX::ReplicatedFirst *this)
{
  if ( RBX::Players::frontendProcessing(this, 1) && RBX::Players::backendProcessing(this, 1) )
    RBX::ReplicatedFirst::setAllInstancesHaveReplicated(this);
}


// Address: 0x1a81af0 | Name: _ZN3RBX15ReplicatedFirst29setAllInstancesHaveReplicatedEv
void __fastcall RBX::ReplicatedFirst::setAllInstancesHaveReplicated(RBX::ReplicatedFirst *this)
{
  RBX::Instance *parent; // rax
  RBX::ReplicatedFirst *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::TeleportService *v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v6; // rax
  boost::detail::sp_counted_base *pi; // rax
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v9; // rax
  volatile signed __int32 *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  RBX::Reflection::Variant teleportDataTable; // [rsp+0h] [rbp-138h] BYREF
  const RBX::Reflection::Type *type; // [rsp+A0h] [rbp-98h] BYREF
  const rbx::implementation::type_holder *v14; // [rsp+A8h] [rbp-90h]
  _BYTE v15[96]; // [rsp+B0h] [rbp-88h] BYREF
  unsigned __int64 v16; // [rsp+110h] [rbp-28h]

  v16 = __readfsqword(0x28u);
  this->allInstancesHaveReplicated = 1;
  if ( this->children.object.px )
  {
    *(_QWORD *)&teleportDataTable.value.data[24] = this;
    RBX::Instance::visitDescendants<RBX::ReplicatedFirst::startLocalScripts(void)::$_1>(
      this,
      (const const struct __cppobj {RBX::ReplicatedFirst *this;} *)&teleportDataTable.value.data[24]);
  }
  if ( RBX::TeleportService::teleported )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v2 = (RBX::ReplicatedFirst *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v2 = this;
    }
    descriptor = v2->descriptor;
    v4 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v2
      && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = RBX::ServiceProvider::create<RBX::TeleportService>((const RBX::ServiceProvider *)v2);
    }
    v6 = RBX::DataModel::get(this);
    if ( v6 )
    {
      if ( (((unsigned __int64)(RBX::TeleportService::previousCreatorId.storage.px->storage.asRaw[1]
                              - LODWORD(RBX::TeleportService::previousCreatorId.storage.px)) << 32)
          | (RBX::TeleportService::previousCreatorId.storage.px->storage.asRaw[0]
           - LODWORD(RBX::TeleportService::previousCreatorId.storage.px))) == (((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v6 + 234) + 4LL)
                                                                                                 - (unsigned int)*((_QWORD *)v6 + 234)) << 32)
                                                                             | (**((_DWORD **)v6 + 234)
                                                                              - (unsigned int)*((_QWORD *)v6 + 234)))
        && RBX::TeleportService::previousCreatorType.storage.px->storage.asRaw[0]
         - LODWORD(RBX::TeleportService::previousCreatorType.storage.px) == *((_DWORD *)v6 + 470) )
      {
        pi = RBX::TeleportService::customTeleportLoadingGui.pn.pi_;
        teleportDataTable._type = (const RBX::Reflection::Type *)RBX::TeleportService::customTeleportLoadingGui.px;
        teleportDataTable.value.holder = (const rbx::implementation::type_holder *)pi;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        holder = RBX::TeleportService::dataTable.value.holder;
        type = RBX::TeleportService::dataTable._type;
        v14 = 0;
        if ( holder )
        {
          holder->construct(RBX::TeleportService::dataTable.value.data, v15);
          v9 = RBX::TeleportService::dataTable.value.holder;
        }
        else
        {
          v9 = 0;
        }
        v14 = v9;
        RBX::TeleportService::sendPlayerArrivedFromTeleportSignal(
          v4,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(&type, &teleportDataTable),
          teleportDataTable);
        if ( v14 )
          v14->destruct(v15);
        v10 = (volatile signed __int32 *)teleportDataTable.value.holder;
        if ( !teleportDataTable.value.holder )
          goto LABEL_31;
        if ( _InterlockedSub((volatile signed __int32 *)&teleportDataTable.value.holder->moveConstruct, 1u) )
          goto LABEL_31;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( _InterlockedSub(v10 + 3, 1u) )
          goto LABEL_31;
      }
      else
      {
        *(_OWORD *)teleportDataTable.value.data = 0;
        *(_QWORD *)&teleportDataTable.value.data[32] = RBX::Reflection::Type::getSingleton<void>();
        *(_QWORD *)&teleportDataTable.value.data[40] = 0;
        RBX::TeleportService::sendPlayerArrivedFromTeleportSignal(
          v4,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                              (RBX::Reflection::Variant *)&teleportDataTable.value.data[32],
                                              (RBX::Reflection::Variant *)teleportDataTable.value.data),
          teleportDataTable);
        if ( *(_QWORD *)&teleportDataTable.value.data[40] )
          (*(void (__fastcall **)(char *))(*(_QWORD *)&teleportDataTable.value.data[40] + 16LL))(&teleportDataTable.value.data[48]);
        v10 = *(volatile signed __int32 **)&teleportDataTable.value.data[8];
        if ( !*(_QWORD *)&teleportDataTable.value.data[8] )
          goto LABEL_31;
        if ( _InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&teleportDataTable.value.data[8] + 8LL), 1u) )
          goto LABEL_31;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( _InterlockedSub(v10 + 3, 1u) )
          goto LABEL_31;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
LABEL_31:
      v11 = RBX::TeleportService::customTeleportLoadingGui.pn.pi_;
      RBX::TeleportService::customTeleportLoadingGui = 0;
      if ( v11 )
      {
        if ( !_InterlockedSub(&v11->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
          if ( !_InterlockedSub(&v11->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
        }
      }
    }
  }
  rbx::signal<void ()(void)>::operator()(&this->finishedReplicatingSignal);
}


// Address: 0x1a81e80 | Name: _ZN3RBX15ReplicatedFirst17startLocalScriptsEv
void __fastcall RBX::ReplicatedFirst::startLocalScripts(RBX::ReplicatedFirst *this)
{
  struct __cppobj {RBX::ReplicatedFirst *this;} v1; // [rsp+0h] [rbp-8h] BYREF

  v1.this = this;
  RBX::Instance::visitDescendants<RBX::ReplicatedFirst::startLocalScripts(void)::$_1>(this, &v1);
}


// Address: 0x1a81e90 | Name: _ZN3RBX15ReplicatedFirst16startLocalScriptEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ReplicatedFirst::startLocalScript(
        RBX::ReplicatedFirst *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  int (**v2)(void); // rbx
  int (*v3)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    v3 = v2[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v3 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( (*((unsigned __int8 (__fastcall **)(RBX::ReplicatedFirst *, int (**)(void)))this->_vptr$EventSource + 38))(
             this,
             v2) )
      {
        RBX::BaseScript::restartScript((RBX::BaseScript *)v2);
      }
    }
  }
}


// Address: 0x1a820c0 | Name: _ZN3RBX15ReplicatedFirst15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::ReplicatedFirst::scriptShouldRun(RBX::ReplicatedFirst *this, RBX::BaseScript *script)
{
  RBX::ReplicatedFirst *parent; // rax
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  parent = (RBX::ReplicatedFirst *)script;
  while ( parent )
  {
    parent = (RBX::ReplicatedFirst *)parent->parent;
    if ( parent == this )
    {
      if ( (RBX::Players::frontendProcessing((const RBX::Instance *)script, 1)
         && RBX::Players::backendProcessing((const RBX::Instance *)script, 1)
         || RBX::Players::frontendProcessing((const RBX::Instance *)script, 1)
         && !RBX::Players::backendProcessing((const RBX::Instance *)script, 1))
        && this->allInstancesHaveReplicated )
      {
        v3 = *((_QWORD *)script + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        return *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
            && script != 0;
      }
      return 0;
    }
  }
  return 0;
}


// Address: 0x1a82170 | Name: _ZThn136_N3RBX15ReplicatedFirst15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::ReplicatedFirst::scriptShouldRun(
        RBX::ReplicatedFirst *this,
        RBX::BaseScript *script)
{
  RBX::ReplicatedFirst::scriptShouldRun((RBX::ReplicatedFirst *)((char *)this - 136), script);
}


// Address: 0x1a82180 | Name: _ZNK3RBX15ReplicatedFirst11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::ReplicatedFirst::askAddChild(const RBX::ReplicatedFirst *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = *((unsigned __int16 *)DescriptorPtr + 364);
  result = 1;
  if ( v4 > v5 )
  {
    v7 = instance->descriptor;
    v8 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364);
  }
  return result;
}


// Address: 0x1a821f0 | Name: _Z22Class_getDescriptorPtrPN3RBX15ReplicatedFirstE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ReplicatedFirst *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A72AA8;
  if ( !qword_2A72AA8 )
  {
    if ( !(_BYTE)byte_2A72DF0 )
    {
      if ( __cxa_guard_acquire(&byte_2A72DF0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A72AB0,
          v2,
          "ReplicatedFirst",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A72DE8._vptr$ICreator = (int (**)(void))&off_2936C58;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A72AB8, &stru_2A72DE8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ReplicatedFirst,true>::~ClassRegistrar,
          &unk_2A72AB0,
          &dso_handle);
        __cxa_guard_release(&byte_2A72DF0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A72AB0;
    qword_2A72AA8 = (RBX::Reflection::ClassDescriptor *)&unk_2A72AB0;
  }
  return result;
}


// Address: 0x1a82350 | Name: _Z16Class_getNamePtrPN3RBX15ReplicatedFirstE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ReplicatedFirst *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A72DF8;
  if ( !qword_2A72DF8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A72DF8 = (RBX::ReplicatedFirst *)result;
  }
  return result;
}


// Address: 0x1a82bf0 | Name: _GLOBAL__sub_I_ReplicatedFirst.cpp
void __cdecl GLOBAL__sub_I_ReplicatedFirst_cpp()
{
  RBX::ReplicatedFirst *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8

  qword_2A728B0 = (__int64)boost::system::generic_category();
  qword_2A728B8 = (__int64)boost::system::generic_category();
  qword_2A728C0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_setLoadingFinished,
    DescriptorPtr,
    "RemoveDefaultLoadingScreen",
    RBX::Security::Permissions::None,
    v5);
  func_setLoadingFinished[0] = &off_2936C88;
  xmmword_2A72930 = (unsigned __int64)RBX::ReplicatedFirst::doRemoveDefaultLoadingGui;
  qword_2A72908 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_setLoadingFinished,
    &dso_handle);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ReplicatedFirst,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::ReplicatedFirst::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ReplicatedFirst,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::ReplicatedFirst::*> *)&event_finishedReplicating,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6].bitLength,
    (const char *)&stru_3EF239.hasRegisteredComputerMovement + 7,
    RBX::Security::Permissions::RobloxScript,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_finishedReplicating,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::ReplicatedFirst *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&func_getFinishedReplicating,
    v2,
    "IsFinishedReplicating",
    RBX::Security::Permissions::RobloxScript,
    v7);
  func_getFinishedReplicating = &off_2936D88;
  xmmword_2A729A8 = (unsigned __int64)RBX::ReplicatedFirst::getIsFinishedReplicating;
  qword_2A72980 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    &func_getFinishedReplicating,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ReplicatedFirst,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::ReplicatedFirst::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ReplicatedFirst,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::ReplicatedFirst::*> *)&event_loadingFinished,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7],
    "RemoveDefaultLoadingGuiSignal",
    RBX::Security::Permissions::RobloxScript,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_loadingFinished,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::ReplicatedFirst *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getLoadingFinished,
    v3,
    "IsDefaultLoadingGuiRemoved",
    RBX::Security::Permissions::RobloxScript,
    v9);
  func_getLoadingFinished[0] = &off_2936D88;
  xmmword_2A72A20 = (unsigned __int64)RBX::ReplicatedFirst::getIsDefaultLoadingGuiRemoved;
  qword_2A729F8 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getLoadingFinished,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ReplicatedFirst *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_setLoadingGuiRemoved,
    v4,
    "SetDefaultLoadingGuiRemoved",
    RBX::Security::Permissions::RobloxScript,
    v10);
  func_setLoadingGuiRemoved[0] = &off_2936C88;
  xmmword_2A72A98 = (unsigned __int64)RBX::ReplicatedFirst::setIsDefaultLoadingGuiRemoved;
  qword_2A72A70 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_setLoadingGuiRemoved,
    &dso_handle);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ReplicatedFirst,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::ReplicatedFirst::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ReplicatedFirst,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::ReplicatedFirst::*> *)&event_loadingGuiRemoved,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7].bitLength,
    "DefaultLoadingGuiRemoved",
    RBX::Security::Permissions::RobloxScript,
    v11);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_loadingGuiRemoved,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


