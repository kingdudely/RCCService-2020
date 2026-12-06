// Address: 0xd9c960 | Name: _ZN3RBX11shared_fromINS_9DataModelEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::DataModel>(_QWORD *a1, RBX::DataModel *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  __int64 v7; // rcx
  void (**v9)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v9 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 19);
    if ( !v3 )
    {
LABEL_13:
      v9 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v9);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_13;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 18);
    v7 = v6 - 136;
    if ( !v6 )
      v7 = 0;
    *a1 = v7;
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xd9caa0 | Name: _ZN3RBX9weak_fromINS_9DataModelEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::DataModel>(_QWORD *a1, RBX::DataModel *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  __int64 v7; // rcx
  void (**v9)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v9 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 19);
    if ( !v3 )
    {
LABEL_16:
      v9 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v9);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_16;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 18);
    v7 = v6 - 136;
    if ( !v6 )
      v7 = 0;
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v7;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xdaf5e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createI18ThumbnailGeneratorJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<ThumbnailGenerator> __cdecl RBX::Creatable<RBX::Instance>::create<ThumbnailGenerator>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  ThumbnailGenerator *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<ThumbnailGenerator> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((ThumbnailGenerator *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (ThumbnailGenerator *)operator new(0x98u);
  ThumbnailGenerator::ThumbnailGenerator(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<ThumbnailGenerator *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<ThumbnailGenerator,ThumbnailGenerator>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<ThumbnailGenerator> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<ThumbnailGenerator>::element_type *)v0;
  return result;
}


// Address: 0xdb3f60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20CSGDictionaryServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CSGDictionaryService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CSGDictionaryService>()
{
  boost::shared_ptr<RBX::CSGDictionaryService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::CSGDictionaryService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CSGDictionaryService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::CSGDictionaryService *)operator new(0x188u);
  RBX::CSGDictionaryService::CSGDictionaryService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::CSGDictionaryService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CSGDictionaryService,RBX::CSGDictionaryService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::CSGDictionaryService>::element_type *)v0;
  return result;
}


// Address: 0xdb4450 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_33NonReplicatedCSGDictionaryServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::NonReplicatedCSGDictionaryService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::NonReplicatedCSGDictionaryService>()
{
  boost::shared_ptr<RBX::NonReplicatedCSGDictionaryService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::NonReplicatedCSGDictionaryService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::NonReplicatedCSGDictionaryService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::NonReplicatedCSGDictionaryService *)operator new(0x128u);
  RBX::NonReplicatedCSGDictionaryService::NonReplicatedCSGDictionaryService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::NonReplicatedCSGDictionaryService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::NonReplicatedCSGDictionaryService,RBX::NonReplicatedCSGDictionaryService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::NonReplicatedCSGDictionaryService>::element_type *)v0;
  return result;
}


// Address: 0xdd17b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13ScriptContextEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ScriptContext> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ScriptContext>()
{
  boost::shared_ptr<RBX::ScriptContext> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ScriptContext> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x5A8u);
  RBX::ScriptContext::ScriptContext((RBX::ScriptContext *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ScriptContext *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::ScriptContext *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ScriptContext,RBX::ScriptContext>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::ScriptContext *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xdd3df0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_21TaskSchedulerSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TaskSchedulerSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TaskSchedulerSettings>()
{
  boost::shared_ptr<RBX::TaskSchedulerSettings> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::TaskSchedulerSettings *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TaskSchedulerSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::TaskSchedulerSettings *)operator new(0x88u);
  RBX::TaskSchedulerSettings::TaskSchedulerSettings(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TaskSchedulerSettings *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TaskSchedulerSettings,RBX::TaskSchedulerSettings>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::TaskSchedulerSettings>::element_type *)v0;
  return result;
}


// Address: 0xdd4020 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12GameSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GameSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GameSettings>()
{
  boost::shared_ptr<RBX::GameSettings> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GameSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xF8u);
  RBX::GameSettings::GameSettings((RBX::GameSettings *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::GameSettings *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::GameSettings *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GameSettings,RBX::GameSettings>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::GameSettings *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xde5aa0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12TimerServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TimerService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TimerService>()
{
  boost::shared_ptr<RBX::TimerService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::TimerService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TimerService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::TimerService *)operator new(0xB8u);
  RBX::TimerService::TimerService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TimerService *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TimerService,RBX::TimerService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::TimerService>::element_type *)v0;
  return result;
}


// Address: 0xe4b300 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12ModuleScriptEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ModuleScript> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ModuleScript>()
{
  boost::shared_ptr<RBX::ModuleScript> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ModuleScript> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x208u);
  RBX::ModuleScript::ModuleScript((RBX::ModuleScript *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ModuleScript *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::ModuleScript *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ModuleScript,RBX::ModuleScript>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::ModuleScript *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xe4e310 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15ContentProviderEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ContentProvider> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ContentProvider>()
{
  boost::shared_ptr<RBX::ContentProvider> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ContentProvider> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x170u);
  RBX::ContentProvider::ContentProvider((RBX::ContentProvider *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ContentProvider *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::ContentProvider *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ContentProvider,RBX::ContentProvider>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::ContentProvider *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xe4e800 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19MeshContentProviderEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MeshContentProvider> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MeshContentProvider>()
{
  boost::shared_ptr<RBX::MeshContentProvider> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::MeshContentProvider *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MeshContentProvider> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::MeshContentProvider *)operator new(0x1D0u);
  RBX::MeshContentProvider::MeshContentProvider(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::MeshContentProvider *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MeshContentProvider,RBX::MeshContentProvider>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::MeshContentProvider>::element_type *)v0;
  return result;
}


// Address: 0xe4ecf0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_25SolidModelContentProviderEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SolidModelContentProvider> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SolidModelContentProvider>()
{
  boost::shared_ptr<RBX::SolidModelContentProvider> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SolidModelContentProvider *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SolidModelContentProvider> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SolidModelContentProvider *)operator new(0x1D0u);
  RBX::SolidModelContentProvider::SolidModelContentProvider(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::SolidModelContentProvider *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SolidModelContentProvider,RBX::SolidModelContentProvider>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SolidModelContentProvider>::element_type *)v0;
  return result;
}


// Address: 0xe51090 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11HttpServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::HttpService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::HttpService>()
{
  boost::shared_ptr<RBX::HttpService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::HttpService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x200u);
  RBX::HttpService::HttpService((RBX::HttpService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::HttpService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::HttpService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::HttpService,RBX::HttpService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::HttpService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xe51580 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9SelectionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Selection> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Selection>()
{
  boost::shared_ptr<RBX::Selection> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Selection> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x110u);
  RBX::Selection::Selection((RBX::Selection *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Selection *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Selection *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Selection,RBX::Selection>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Selection *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xe52770 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8LightingEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Lighting> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Lighting>()
{
  boost::shared_ptr<RBX::Lighting> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Lighting *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Lighting> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Lighting *)operator new(0x178u);
  RBX::Lighting::Lighting(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Lighting *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Lighting,RBX::Lighting>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Lighting>::element_type *)v0;
  return result;
}


// Address: 0xe52a80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_21ColorCorrectionEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ColorCorrectionEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ColorCorrectionEffect>()
{
  boost::shared_ptr<RBX::ColorCorrectionEffect> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ColorCorrectionEffect *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ColorCorrectionEffect> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ColorCorrectionEffect *)operator new(0xA0u);
  RBX::ColorCorrectionEffect::ColorCorrectionEffect(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ColorCorrectionEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ColorCorrectionEffect,RBX::ColorCorrectionEffect>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ColorCorrectionEffect>::element_type *)v0;
  return result;
}


// Address: 0xeb5e80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network6ClientEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::Client> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Network::Client>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Network::Client> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Network::Client *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xEF0u);
  RBX::Network::Client::Client((RBX::Network::Client *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Network::Client *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Network::Client *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::Client,RBX::Network::Client>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Network::Client> *)v0,
    (RBX::Network::Client *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xeb60c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network6ServerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::Server> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Network::Server>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Network::Server> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Network::Server *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1098u);
  RBX::Network::Server::Server((RBX::Network::Server *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Network::Server *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Network::Server *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::Server,RBX::Network::Server>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Network::Server> *)v0,
    (RBX::Network::Server *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xeb6300 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_6PlayerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Player> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Player>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Player> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Player *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x698u);
  RBX::Player::Player((RBX::Player *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Player *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Player *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Player,RBX::Player>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Player> *)v0,
    (RBX::Player *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xeb6520 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network29CheatHandlingServerReplicatorEJRNS4_10Replicator18ReplicatorPeerInfoERPNS4_6ServerERPNS_15NetworkSettingsEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Network::CheatHandlingServerReplicator,RBX::Network::Replicator::ReplicatorPeerInfo &,RBX::Network::Server *&,RBX::NetworkSettings *&>(
        boost::detail::shared_count *a1,
        RBX::Network::Replicator::ReplicatorPeerInfo *args,
        RBX::Network::Server **a3,
        RBX::NetworkSettings **a4)
{
  unsigned int *v5; // rax
  unsigned int v6; // r14d
  char *v7; // rbp
  __int128 v8; // xmm0
  boost::detail::sp_counted_base *pi; // rax
  RBX::Creatable<RBX::Instance>::Deleter v10; // dl
  boost::detail::sp_counted_base *v11; // rbx
  RBX::Network::Replicator::ReplicatorPeerInfo peerInfo; // [rsp+0h] [rbp-78h] BYREF

  v5 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Network::ServerReplicator *)a1) + 92);
  if ( !v5 )
    v5 = (unsigned int *)&dword_2AAC62C;
  v6 = RBX::Memory::setCurrentCategory(*v5);
  v7 = (char *)operator new(0x7D90u);
  *(_DWORD *)&peerInfo.remotePlayerAddress.debugPort = *(_DWORD *)&args->remotePlayerAddress.debugPort;
  v8 = *(_OWORD *)&args->remotePeerId.peerId;
  *(_OWORD *)&peerInfo.remotePlayerAddress.address.addr4.sin_zero[4] = *(_OWORD *)&args->remotePlayerAddress.address.addr4.sin_zero[4];
  *(_OWORD *)&peerInfo.remotePeerId.peerId = v8;
  peerInfo.rakPeer.px = args->rakPeer.px;
  pi = args->rakPeer.pn.pi_;
  peerInfo.rakPeer.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  peerInfo.capability = args->capability;
  RBX::Network::CheatHandlingServerReplicator::CheatHandlingServerReplicator(
    (RBX::Network::CheatHandlingServerReplicator *)v7,
    peerInfo,
    (RBX::Network::Server *)&peerInfo,
    *a3);
  a1->pi_ = (boost::detail::sp_counted_base *)v7;
  boost::detail::shared_count::shared_count<RBX::Network::CheatHandlingServerReplicator *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (RBX::Network::CheatHandlingServerReplicator *)v7,
    v10);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::CheatHandlingServerReplicator,RBX::Network::CheatHandlingServerReplicator>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v7 + 8),
    (const boost::shared_ptr<RBX::Network::CheatHandlingServerReplicator> *)a1,
    (RBX::Network::CheatHandlingServerReplicator *)v7);
  v11 = peerInfo.rakPeer.pn.pi_;
  if ( peerInfo.rakPeer.pn.pi_ )
  {
    if ( !_InterlockedSub(&peerInfo.rakPeer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  RBX::Memory::setCurrentCategory(v6);
  return a1;
}


// Address: 0xeb8f30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15NetworkSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::NetworkSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::NetworkSettings>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::NetworkSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::NetworkSettings *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x140u);
  RBX::NetworkSettings::NetworkSettings((RBX::NetworkSettings *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::NetworkSettings *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::NetworkSettings *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::NetworkSettings,RBX::NetworkSettings>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::NetworkSettings> *)v0,
    (RBX::NetworkSettings *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xebffc0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network16ClientReplicatorEJRNS4_10Replicator18ReplicatorPeerInfoEN6RakNet13SystemAddressERPNS_15NetworkSettingsEPNS4_14MegaReplicatorEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::ClientReplicator> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Network::ClientReplicator,RBX::Network::Replicator::ReplicatorPeerInfo &,RakNet::SystemAddress,RBX::NetworkSettings *&,RBX::Network::MegaReplicator *>(
        boost::shared_ptr<RBX::Network::ClientReplicator> *a1,
        RBX::Network::Replicator::ReplicatorPeerInfo *args,
        RakNet::SystemAddress *a3,
        RBX::NetworkSettings **a4,
        RBX::Network::MegaReplicator **a5)
{
  unsigned int *v7; // rax
  char *v8; // rbp
  __int128 v9; // xmm0
  boost::detail::sp_counted_base *pi; // rax
  __int128 v11; // xmm0
  RBX::Creatable<RBX::Instance>::Deleter v12; // dl
  volatile signed __int32 *v13; // rbx
  RBX::Network::Replicator::ReplicatorPeerInfo peerInfo; // [rsp+0h] [rbp-C8h] BYREF
  RakNet::SystemAddress clientAddress; // [rsp+40h] [rbp-88h]
  volatile signed __int32 *v17; // [rsp+60h] [rbp-68h]
  uint64_t capability; // [rsp+68h] [rbp-60h]
  RBX::Network::Replicator::ReplicatorPeerInfo v19; // [rsp+70h] [rbp-58h]

  v7 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v7 )
    v7 = (unsigned int *)&dword_2AAC62C;
  HIDWORD(peerInfo.rakPeer.px) = RBX::Memory::setCurrentCategory(*v7);
  v8 = (char *)operator new(0x7A48u);
  clientAddress.address.addr6.sin6_addr.__u6_addr32[2] = *(_DWORD *)&args->remotePlayerAddress.debugPort;
  v9 = *(_OWORD *)&args->remotePeerId.peerId;
  *(_OWORD *)&clientAddress.address.addr6.sin6_family = *(_OWORD *)&args->remotePlayerAddress.address.addr4.sin_zero[4];
  *(_OWORD *)&peerInfo.rakPeer.pn.pi_ = v9;
  *((_QWORD *)&clientAddress.address.addr4 + 3) = args->rakPeer.px;
  pi = args->rakPeer.pn.pi_;
  v17 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  capability = args->capability;
  v11 = *(_OWORD *)&a3->address.addr6.sin6_family;
  *(_OWORD *)&v19.remotePlayerAddress.address.addr4.sin_zero[4] = *((_OWORD *)&a3->address.addr4 + 1);
  *(_OWORD *)&v19.remotePeerId.peerId = v11;
  *(_OWORD *)&peerInfo.remotePlayerAddress.address.addr4.sin_zero[4] = *(_OWORD *)&v19.remotePlayerAddress.address.addr4.sin_zero[4];
  *(_OWORD *)&peerInfo.remotePeerId.peerId = v11;
  RBX::Network::ClientReplicator::ClientReplicator(
    (RBX::Network::ClientReplicator *)v8,
    peerInfo,
    clientAddress,
    (RBX::NetworkSettings *)&peerInfo.rakPeer.pn,
    *a4);
  a1->px = v8;
  boost::detail::shared_count::shared_count<RBX::Network::ClientReplicator *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Network::ClientReplicator *)v8,
    v12);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::ClientReplicator,RBX::Network::ClientReplicator>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v8 + 8),
    a1,
    (RBX::Network::ClientReplicator *)v8);
  v13 = v17;
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  RBX::Memory::setCurrentCategory(HIDWORD(peerInfo.rakPeer.px));
  return a1;
}


// Address: 0xec31d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7PlayersEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Players> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Players>()
{
  boost::shared_ptr<RBX::Players> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Players> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x410u);
  RBX::Players::Players((RBX::Players *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Players *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Players *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Players,RBX::Players>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Players *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xec38b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10RunServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RunService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RunService>()
{
  boost::shared_ptr<RBX::RunService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::RunService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::RunService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::RunService *)operator new(0x170u);
  RBX::RunService::RunService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::RunService *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RunService,RBX::RunService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::RunService>::element_type *)v0;
  return result;
}


// Address: 0xecf1f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network16ClientReplicator15ClientStatsItemEJN5boost10shared_ptrIS5_EEEEENS8_IT_EEDpOT0_
boost::shared_ptr<RBX::Network::ClientReplicator::ClientStatsItem> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Network::ClientReplicator::ClientStatsItem,boost::shared_ptr<RBX::Network::ClientReplicator>>(
        boost::shared_ptr<RBX::Network::ClientReplicator::ClientStatsItem> *a1,
        boost::shared_ptr<const RBX::Network::ClientReplicator> *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  boost::shared_ptr<const RBX::Network::ClientReplicator> v5; // xmm0
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const RBX::Network::ClientReplicator> v9; // [rsp+0h] [rbp-38h] BYREF

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x3E0u);
  v5 = *args;
  args->pn.pi_ = 0;
  v9 = v5;
  args->px = 0;
  RBX::Network::ClientReplicator::ClientStatsItem::ClientStatsItem(
    (RBX::Network::ClientReplicator::ClientStatsItem *)v4,
    &v9);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Network::ClientReplicator::ClientStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Network::ClientReplicator::ClientStatsItem *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::ClientReplicator::ClientStatsItem,RBX::Network::ClientReplicator::ClientStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Network::ClientReplicator::ClientStatsItem *)v4);
  pi = v9.pn.pi_;
  if ( v9.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xecf330 | Name: _ZN3RBX11shared_fromINS_7Network16ClientReplicatorEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Network::ClientReplicator>(_QWORD *a1, RBX::Network::ClientReplicator *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xecfd50 | Name: _ZN3RBX11shared_fromIKNS_12PartInstanceEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::PartInstance const>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        const RBX::PartInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xed0060 | Name: _ZN3RBX11shared_fromINS_8InstanceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Instance>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Instance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xed5bc0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemIjEEJPKjEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<unsigned int> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<unsigned int>,unsigned int const*>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<unsigned int> > *a1,
        RBX::Guid *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rbp
  RBX::Guid v5; // r15
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  v5 = *args;
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr(0);
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4->_vptr$EventSource = (int (**)(void))&off_2880F58;
  v4[1].registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)RBX::Stats::TypedStatsItem<unsigned int>::deref;
  v4[1].guid = v5;
  v4[1].xmlId.px = (std::string *)((char *)off_2881208 + 1);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<unsigned int> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Stats::TypedStatsItem<unsigned int> *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<unsigned int>,RBX::Stats::TypedStatsItem<unsigned int>>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    (RBX::Stats::TypedStatsItem<unsigned int> *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xefaa20 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_6FolderEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Folder> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Folder>()
{
  boost::shared_ptr<RBX::Folder> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Folder *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Folder> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Folder *)operator new(0x80u);
  RBX::Folder::Folder(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Folder *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Folder,RBX::Folder>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Folder>::element_type *)v0;
  return result;
}


// Address: 0xefb070 | Name: _ZN3RBX11shared_fromINS_12CorePackagesEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::CorePackages>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::CorePackages *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xefb490 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14CookiesServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CookiesService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CookiesService>()
{
  boost::shared_ptr<RBX::CookiesService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CookiesService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  RBX::CookiesService::CookiesService((RBX::CookiesService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::CookiesService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::CookiesService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CookiesService,RBX::CookiesService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::CookiesService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xefb7a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10GuiServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GuiService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GuiService>()
{
  boost::shared_ptr<RBX::GuiService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GuiService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x340u);
  RBX::GuiService::GuiService((RBX::GuiService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::GuiService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::GuiService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GuiService,RBX::GuiService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::GuiService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xefba90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5VisitEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Visit> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Visit>()
{
  boost::shared_ptr<RBX::Visit> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Visit> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA8u);
  RBX::Visit::Visit((RBX::Visit *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Visit *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Visit *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Visit,RBX::Visit>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Visit *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xf024e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16UserInputServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UserInputService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UserInputService>()
{
  boost::shared_ptr<RBX::UserInputService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UserInputService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x418u);
  RBX::UserInputService::UserInputService((RBX::UserInputService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::UserInputService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::UserInputService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UserInputService,RBX::UserInputService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::UserInputService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xf02ba0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20ChangeHistoryServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ChangeHistoryService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ChangeHistoryService>()
{
  boost::shared_ptr<RBX::ChangeHistoryService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ChangeHistoryService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ChangeHistoryService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ChangeHistoryService *)operator new(0x140u);
  RBX::ChangeHistoryService::ChangeHistoryService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ChangeHistoryService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ChangeHistoryService,RBX::ChangeHistoryService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ChangeHistoryService>::element_type *)v0;
  return result;
}


// Address: 0xf02f70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13InsertServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InsertService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::InsertService>()
{
  boost::shared_ptr<RBX::InsertService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::InsertService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::InsertService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::InsertService *)operator new(0xD0u);
  RBX::InsertService::InsertService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::InsertService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InsertService,RBX::InsertService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::InsertService>::element_type *)v0;
  return result;
}


// Address: 0xf06290 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_21CoreScriptSyncServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CoreScriptSyncService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CoreScriptSyncService>()
{
  boost::shared_ptr<RBX::CoreScriptSyncService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::CoreScriptSyncService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CoreScriptSyncService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::CoreScriptSyncService *)operator new(0x158u);
  RBX::CoreScriptSyncService::CoreScriptSyncService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::CoreScriptSyncService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CoreScriptSyncService,RBX::CoreScriptSyncService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::CoreScriptSyncService>::element_type *)v0;
  return result;
}


// Address: 0xf069b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12CorePackagesEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CorePackages> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CorePackages>()
{
  boost::shared_ptr<RBX::CorePackages> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::CorePackages *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CorePackages> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::CorePackages *)operator new(0x88u);
  RBX::CorePackages::CorePackages(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::CorePackages *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CorePackages,RBX::CorePackages>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::CorePackages>::element_type *)v0;
  return result;
}


// Address: 0xf11c80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats12StatsServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::StatsService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::StatsService>()
{
  boost::shared_ptr<RBX::Stats::StatsService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Stats::StatsService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1B8u);
  RBX::Stats::StatsService::StatsService((RBX::Stats::StatsService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Stats::StatsService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Stats::StatsService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::StatsService,RBX::Stats::StatsService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Stats::StatsService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xf1ccf0 | Name: _ZN3RBX9weak_fromIKNS_8InstanceEEEN5boost8weak_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::Instance const>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        const RBX::Instance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf2a380 | Name: _ZN3RBX9weak_fromIKNS_4WeldEEEN5boost8weak_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::Weld const>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        const RBX::Weld *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf3b640 | Name: _ZN3RBX32shared_from_polymorphic_downcastINS_5Stats4ItemENS_10Reflection13DescribedBaseEEEN5boost10shared_ptrIT_EEPNS5_23enable_shared_from_thisIT0_EE
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from_polymorphic_downcast<RBX::Stats::Item,RBX::Reflection::DescribedBase>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf3b8d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network13PeerStatsItemEJPNS4_4PeerEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::PeerStatsItem> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Network::PeerStatsItem,RBX::Network::Peer *>(
        boost::shared_ptr<RBX::Network::PeerStatsItem> *a1,
        RBX::Network::Peer **args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xE8u);
  RBX::Network::PeerStatsItem::PeerStatsItem((RBX::Network::PeerStatsItem *)v4, *args);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Network::PeerStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Network::PeerStatsItem *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::PeerStatsItem,RBX::Network::PeerStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Network::PeerStatsItem *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xf3f660 | Name: _ZN3RBX11shared_fromINS_14PhysicsServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::PhysicsService>(_QWORD *a1, RBX::PhysicsService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf74970 | Name: _ZN3RBX11shared_fromINS_7Network10ReplicatorEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Network::Replicator>(_QWORD *a1, RBX::Network::Replicator *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf756c0 | Name: _ZN3RBX11shared_fromINS_12PartInstanceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::PartInstance>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::PartInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf75980 | Name: _ZN3RBX11shared_fromINS_7Network18ClusterPacketCacheEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Network::ClusterPacketCache>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Network::ClusterPacketCache *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf75c00 | Name: _ZN3RBX11shared_fromINS_6PlayerEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Player>(_QWORD *a1, RBX::Player *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf75d80 | Name: _ZN3RBX11shared_fromINS_8AnimatorEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Animator>(_QWORD *a1, RBX::Animator *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf76130 | Name: _ZN3RBX9CreatableINS_8InstanceEE12createByNameERKNS_4NameENS_11CreatorRoleE
__int64 *__fastcall RBX::Creatable<RBX::Instance>::createByName(
        __int64 *a1,
        const RBX::Name *name,
        RBX::CreatorRole creatorRole)
{
  const RBX::ICreator *Creator; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbp
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbp
  __int64 v10; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-20h]

  Creator = RBX::Creatable<RBX::Instance>::getCreator(name);
  if ( !Creator )
  {
LABEL_16:
    *(_OWORD *)a1 = 0;
    return a1;
  }
  ((void (__fastcall *)(__int64 *, const RBX::ICreator *))*Creator->_vptr$ICreator)(&v10, Creator);
  *a1 = v10;
  v5 = v11;
  a1[1] = (__int64)v11;
  if ( v5 )
  {
    _InterlockedAdd(v5 + 2, 1u);
    v6 = v11;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  v7 = *a1;
  if ( !*a1 )
  {
LABEL_12:
    v8 = (volatile signed __int32 *)a1[1];
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    goto LABEL_16;
  }
  switch ( creatorRole )
  {
    case RBX::CreatorRole::ReplicationCreator:
    case RBX::CreatorRole::EngineCreator:
      return a1;
    case RBX::CreatorRole::SerializationCreator:
      if ( (*(_BYTE *)(*(_QWORD *)(v7 + 24) + 724LL) & 4) == 0 )
        goto LABEL_12;
      break;
    case RBX::CreatorRole::ScriptingCreator:
      if ( (*(_BYTE *)(*(_QWORD *)(v7 + 24) + 724LL) & 8) == 0 )
        goto LABEL_12;
      break;
    default:
      goto LABEL_12;
  }
  return a1;
}


// Address: 0xf76bc0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network6MarkerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::Marker> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Network::Marker>()
{
  boost::shared_ptr<RBX::Network::Marker> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Network::Marker *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Network::Marker> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Network::Marker *)operator new(0x90u);
  RBX::Network::Marker::Marker(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Network::Marker *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::Marker,RBX::Network::Marker>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Network::Marker>::element_type *)v0;
  return result;
}


// Address: 0xf88e10 | Name: _ZN3RBX9weak_fromINS_8InstanceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::Instance>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Instance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xf8d740 | Name: _ZN3RBX11shared_fromINS_19MegaClusterInstanceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::MegaClusterInstance>(_QWORD *a1, RBX::MegaClusterInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xfaba60 | Name: _ZN3RBX11shared_fromINS_8Security29ReplicatorCryptoSystemOpenSSLEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Security::ReplicatorCryptoSystem>::element_type **__fastcall RBX::shared_from<RBX::Security::ReplicatorCryptoSystemOpenSSL>(
        boost::weak_ptr<RBX::Security::ReplicatorCryptoSystem>::element_type **a1,
        RBX::Security::ReplicatorCryptoSystemOpenSSL *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Security::ReplicatorCryptoSystem>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xfb5110 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network12RakStatsItemEJPKN6RakNet16RakNetStatisticsEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::RakStatsItem> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Network::RakStatsItem,RakNet::RakNetStatistics const*>(
        boost::shared_ptr<RBX::Network::RakStatsItem> *a1,
        const RakNet::RakNetStatistics **args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xA0u);
  RBX::Network::RakStatsItem::RakStatsItem((RBX::Network::RakStatsItem *)v4, *args);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Network::RakStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Network::RakStatsItem *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::RakStatsItem,RBX::Network::RakStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Network::RakStatsItem *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xfb66b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemImEEJPKmEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<unsigned long> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<unsigned long>,unsigned long const*>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<unsigned long> > *a1,
        RBX::Guid *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rbp
  RBX::Guid v5; // r15
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  v5 = *args;
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr(0);
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4->_vptr$EventSource = (int (**)(void))&off_2887B38;
  v4[1].registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)RBX::Stats::TypedStatsItem<unsigned long>::deref;
  v4[1].guid = v5;
  v4[1].xmlId.px = (std::string *)((char *)off_2887C88 + 1);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<unsigned long> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Stats::TypedStatsItem<unsigned long> *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<unsigned long>,RBX::Stats::TypedStatsItem<unsigned long>>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    (RBX::Stats::TypedStatsItem<unsigned long> *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xfb6b60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemIbEEJPKbEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<bool> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<bool>,bool const*>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<bool> > *a1,
        RBX::Guid *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rbp
  RBX::Guid v5; // r15
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  v5 = *args;
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr(0);
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4->_vptr$EventSource = (int (**)(void))&off_2887D18;
  v4[1].registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)RBX::Stats::TypedStatsItem<bool>::deref;
  v4[1].guid = v5;
  v4[1].xmlId.px = (std::string *)((char *)off_2887E68 + 1);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<bool> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Stats::TypedStatsItem<bool> *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<bool>,RBX::Stats::TypedStatsItem<bool>>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    (RBX::Stats::TypedStatsItem<bool> *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xfb7010 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemIfEEJPKfEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<float> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<float>,float const*>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<float> > *a1,
        RBX::Guid *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rbp
  RBX::Guid v5; // r15
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  v5 = *args;
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr(0);
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4->_vptr$EventSource = (int (**)(void))&off_2887EF8;
  v4[1].registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)RBX::Stats::TypedStatsItem<float>::deref;
  v4[1].guid = v5;
  v4[1].xmlId.px = (std::string *)((char *)&off_2888048 + 1);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<float> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Stats::TypedStatsItem<float> *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<float>,RBX::Stats::TypedStatsItem<float>>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    (RBX::Stats::TypedStatsItem<float> *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xfb7640 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemIdEEJPKdEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<double> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<double>,double const*>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<double> > *a1,
        RBX::Guid *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rbp
  RBX::Guid v5; // r15
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  v5 = *args;
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr(0);
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4->_vptr$EventSource = (int (**)(void))&off_2888138;
  v4[1].registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)RBX::Stats::TypedStatsItem<double>::deref;
  v4[1].guid = v5;
  v4[1].xmlId.px = (std::string *)((char *)&off_2888288 + 1);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<double> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Stats::TypedStatsItem<double> *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<double>,RBX::Stats::TypedStatsItem<double>>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    (RBX::Stats::TypedStatsItem<double> *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xfb7af0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemIiEEJPKiEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<int> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<int>,int const*>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<int> > *a1,
        RBX::Guid *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rbp
  RBX::Guid v5; // r15
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  v5 = *args;
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr(0);
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4->_vptr$EventSource = (int (**)(void))&off_2888318;
  v4[1].registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)RBX::Stats::TypedStatsItem<int>::deref;
  v4[1].guid = v5;
  v4[1].xmlId.px = (std::string *)((char *)off_2888468 + 1);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<int> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Stats::TypedStatsItem<int> *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<int>,RBX::Stats::TypedStatsItem<int>>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    (RBX::Stats::TypedStatsItem<int> *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xfd1ec0 | Name: _ZN3RBX9weak_fromINS_7Network6ServerEEEN5boost8weak_ptrIT_EEPS5_
_QWORD *__fastcall RBX::weak_from<RBX::Network::Server>(_QWORD *a1, RBX::Network::Server *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xfd21d0 | Name: _ZN3RBX11shared_fromINS_7PlayersEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Players>(_QWORD *a1, RBX::Players *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xfd2910 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network16ServerReplicatorEJRNS4_10Replicator18ReplicatorPeerInfoERPNS4_6ServerERPNS_15NetworkSettingsEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::ServerReplicator> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Network::ServerReplicator,RBX::Network::Replicator::ReplicatorPeerInfo &,RBX::Network::Server *&,RBX::NetworkSettings *&>(
        boost::shared_ptr<RBX::Network::ServerReplicator> *a1,
        RBX::Network::Replicator::ReplicatorPeerInfo *args,
        RBX::Network::Server **a3,
        RBX::NetworkSettings **a4)
{
  unsigned int *v5; // rax
  unsigned int v6; // r14d
  char *v7; // rbp
  __int128 v8; // xmm0
  boost::detail::sp_counted_base *pi; // rax
  RBX::Creatable<RBX::Instance>::Deleter v10; // dl
  boost::detail::sp_counted_base *v11; // rbx
  RBX::Network::Replicator::ReplicatorPeerInfo peerInfo; // [rsp+0h] [rbp-78h] BYREF

  v5 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v5 )
    v5 = (unsigned int *)&dword_2AAC62C;
  v6 = RBX::Memory::setCurrentCategory(*v5);
  v7 = (char *)operator new(0x7B08u);
  *(_DWORD *)&peerInfo.remotePlayerAddress.debugPort = *(_DWORD *)&args->remotePlayerAddress.debugPort;
  v8 = *(_OWORD *)&args->remotePeerId.peerId;
  *(_OWORD *)&peerInfo.remotePlayerAddress.address.addr4.sin_zero[4] = *(_OWORD *)&args->remotePlayerAddress.address.addr4.sin_zero[4];
  *(_OWORD *)&peerInfo.remotePeerId.peerId = v8;
  peerInfo.rakPeer.px = args->rakPeer.px;
  pi = args->rakPeer.pn.pi_;
  peerInfo.rakPeer.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  peerInfo.capability = args->capability;
  RBX::Network::ServerReplicator::ServerReplicator(
    (RBX::Network::ServerReplicator *)v7,
    peerInfo,
    (RBX::Network::Server *)&peerInfo,
    *a3);
  a1->px = v7;
  boost::detail::shared_count::shared_count<RBX::Network::ServerReplicator *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Network::ServerReplicator *)v7,
    v10);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::ServerReplicator,RBX::Network::ServerReplicator>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v7 + 8),
    a1,
    (RBX::Network::ServerReplicator *)v7);
  v11 = peerInfo.rakPeer.pn.pi_;
  if ( peerInfo.rakPeer.pn.pi_ )
  {
    if ( !_InterlockedSub(&peerInfo.rakPeer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  RBX::Memory::setCurrentCategory(v6);
  return a1;
}


// Address: 0xfd5c50 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network18ClusterPacketCacheEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::ClusterPacketCache> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Network::ClusterPacketCache>()
{
  boost::shared_ptr<RBX::Network::ClusterPacketCache> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Network::ClusterPacketCache *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Network::ClusterPacketCache> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Network::ClusterPacketCache *)operator new(0x238u);
  RBX::Network::ClusterPacketCache::ClusterPacketCache(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Network::ClusterPacketCache *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::ClusterPacketCache,RBX::Network::ClusterPacketCache>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Network::ClusterPacketCache>::element_type *)v0;
  return result;
}


// Address: 0xfd6a60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20StarterPlayerServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StarterPlayerService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StarterPlayerService>()
{
  boost::shared_ptr<RBX::StarterPlayerService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StarterPlayerService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1A0u);
  RBX::StarterPlayerService::StarterPlayerService((RBX::StarterPlayerService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::StarterPlayerService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::StarterPlayerService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StarterPlayerService,RBX::StarterPlayerService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::StarterPlayerService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xfe5cc0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network16ServerReplicator15ServerStatsItemEJN5boost10shared_ptrIS5_EEEEENS8_IT_EEDpOT0_
boost::shared_ptr<RBX::Network::ServerReplicator::ServerStatsItem> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Network::ServerReplicator::ServerStatsItem,boost::shared_ptr<RBX::Network::ServerReplicator>>(
        boost::shared_ptr<RBX::Network::ServerReplicator::ServerStatsItem> *a1,
        boost::shared_ptr<const RBX::Network::ServerReplicator> *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  boost::shared_ptr<const RBX::Network::ServerReplicator> v5; // xmm0
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const RBX::Network::ServerReplicator> v9; // [rsp+0h] [rbp-38h] BYREF

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x3E0u);
  v5 = *args;
  args->pn.pi_ = 0;
  v9 = v5;
  args->px = 0;
  RBX::Network::ServerReplicator::ServerStatsItem::ServerStatsItem(
    (RBX::Network::ServerReplicator::ServerStatsItem *)v4,
    &v9);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Network::ServerReplicator::ServerStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Network::ServerReplicator::ServerStatsItem *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::ServerReplicator::ServerStatsItem,RBX::Network::ServerReplicator::ServerStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Network::ServerReplicator::ServerStatsItem *)v4);
  pi = v9.pn.pi_;
  if ( v9.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0xfe5e00 | Name: _ZN3RBX11shared_fromINS_7Network16ServerReplicatorEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Network::ServerReplicator>(_QWORD *a1, RBX::Network::ServerReplicator *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xfe6550 | Name: _ZN3RBX9weak_fromINS_7Network16ServerReplicatorEEEN5boost8weak_ptrIT_EEPS5_
_QWORD *__fastcall RBX::weak_from<RBX::Network::ServerReplicator>(_QWORD *a1, RBX::Network::ServerReplicator *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xfe69a0 | Name: _ZN3RBX11shared_fromINS_9PlayerGuiEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::PlayerGui>(_QWORD *a1, RBX::PlayerGui *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0xfede90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15ReplicatedFirstEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ReplicatedFirst> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ReplicatedFirst>()
{
  boost::shared_ptr<RBX::ReplicatedFirst> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ReplicatedFirst *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ReplicatedFirst> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ReplicatedFirst *)operator new(0xB0u);
  RBX::ReplicatedFirst::ReplicatedFirst(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ReplicatedFirst *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ReplicatedFirst,RBX::ReplicatedFirst>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ReplicatedFirst>::element_type *)v0;
  return result;
}


// Address: 0xfee1e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape12SoundServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::SoundService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::SoundService>()
{
  boost::shared_ptr<RBX::Soundscape::SoundService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Soundscape::SoundService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x378u);
  RBX::Soundscape::SoundService::SoundService((RBX::Soundscape::SoundService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Soundscape::SoundService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Soundscape::SoundService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::SoundService,RBX::Soundscape::SoundService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Soundscape::SoundService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xfee530 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15TeleportServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TeleportService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TeleportService>()
{
  boost::shared_ptr<RBX::TeleportService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TeleportService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x140u);
  RBX::TeleportService::TeleportService((RBX::TeleportService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TeleportService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::TeleportService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TeleportService,RBX::TeleportService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::TeleportService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xfee940 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18StarterPackServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StarterPackService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StarterPackService>()
{
  boost::shared_ptr<RBX::StarterPackService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::StarterPackService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StarterPackService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::StarterPackService *)operator new(0x88u);
  RBX::StarterPackService::StarterPackService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::StarterPackService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StarterPackService,RBX::StarterPackService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::StarterPackService>::element_type *)v0;
  return result;
}


// Address: 0xfeee30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17StarterGuiServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StarterGuiService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StarterGuiService>()
{
  boost::shared_ptr<RBX::StarterGuiService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StarterGuiService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x190u);
  RBX::StarterGuiService::StarterGuiService((RBX::StarterGuiService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::StarterGuiService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::StarterGuiService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StarterGuiService,RBX::StarterGuiService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::StarterGuiService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xfef260 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13JointsServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::JointsService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::JointsService>()
{
  boost::shared_ptr<RBX::JointsService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::JointsService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x170u);
  RBX::JointsService::JointsService((RBX::JointsService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::JointsService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::JointsService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::JointsService,RBX::JointsService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::JointsService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xfef670 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5TeamsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Teams> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Teams>()
{
  boost::shared_ptr<RBX::Teams> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Teams *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Teams> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Teams *)operator new(0x98u);
  RBX::Teams::Teams(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Teams *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Teams,RBX::Teams>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Teams>::element_type *)v0;
  return result;
}


// Address: 0xfefb60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11ChatServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ChatService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ChatService>()
{
  boost::shared_ptr<RBX::ChatService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ChatService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ChatService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ChatService *)operator new(0x250u);
  RBX::ChatService::ChatService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ChatService *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ChatService,RBX::ChatService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ChatService>::element_type *)v0;
  return result;
}


// Address: 0xfeff90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19LocalizationServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LocalizationService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::LocalizationService>()
{
  boost::shared_ptr<RBX::LocalizationService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::LocalizationService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x420u);
  RBX::LocalizationService::LocalizationService((RBX::LocalizationService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::LocalizationService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::LocalizationService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LocalizationService,RBX::LocalizationService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::LocalizationService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xff03a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13FriendServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FriendService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FriendService>()
{
  boost::shared_ptr<RBX::FriendService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::FriendService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FriendService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::FriendService *)operator new(0x1B8u);
  RBX::FriendService::FriendService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::FriendService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FriendService,RBX::FriendService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::FriendService>::element_type *)v0;
  return result;
}


// Address: 0xff0890 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18MarketplaceServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MarketplaceService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MarketplaceService>()
{
  boost::shared_ptr<RBX::MarketplaceService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::MarketplaceService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MarketplaceService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::MarketplaceService *)operator new(0x3E8u);
  RBX::MarketplaceService::MarketplaceService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::MarketplaceService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MarketplaceService,RBX::MarketplaceService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::MarketplaceService>::element_type *)v0;
  return result;
}


// Address: 0xff0d80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12BadgeServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BadgeService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BadgeService>()
{
  boost::shared_ptr<RBX::BadgeService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::BadgeService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1C0u);
  RBX::BadgeService::BadgeService((RBX::BadgeService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::BadgeService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::BadgeService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BadgeService,RBX::BadgeService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::BadgeService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xff1270 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17ReplicatedStorageEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ReplicatedStorage> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ReplicatedStorage>()
{
  boost::shared_ptr<RBX::ReplicatedStorage> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ReplicatedStorage *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ReplicatedStorage> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ReplicatedStorage *)operator new(0x88u);
  RBX::ReplicatedStorage::ReplicatedStorage(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ReplicatedStorage *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ReplicatedStorage,RBX::ReplicatedStorage>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ReplicatedStorage>::element_type *)v0;
  return result;
}


// Address: 0xff1760 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_23RobloxReplicatedStorageEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RobloxReplicatedStorage> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RobloxReplicatedStorage>()
{
  boost::shared_ptr<RBX::RobloxReplicatedStorage> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::RobloxReplicatedStorage *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::RobloxReplicatedStorage> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::RobloxReplicatedStorage *)operator new(0x88u);
  RBX::RobloxReplicatedStorage::RobloxReplicatedStorage(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::RobloxReplicatedStorage *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RobloxReplicatedStorage,RBX::RobloxReplicatedStorage>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::RobloxReplicatedStorage>::element_type *)v0;
  return result;
}


// Address: 0xff1c50 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11TestServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TestService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TestService>()
{
  boost::shared_ptr<RBX::TestService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TestService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x230u);
  RBX::TestService::TestService((RBX::TestService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TestService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::TestService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TestService,RBX::TestService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::TestService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xff2140 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13PointsServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PointsService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PointsService>()
{
  boost::shared_ptr<RBX::PointsService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PointsService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x120u);
  RBX::PointsService::PointsService((RBX::PointsService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PointsService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::PointsService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PointsService,RBX::PointsService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::PointsService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xff2630 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9AdServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AdService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::AdService>()
{
  boost::shared_ptr<RBX::AdService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::AdService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::AdService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::AdService *)operator new(0x90u);
  RBX::AdService::AdService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::AdService *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::AdService,RBX::AdService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::AdService>::element_type *)v0;
  return result;
}


// Address: 0xff2b20 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13SocialServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SocialService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SocialService>()
{
  boost::shared_ptr<RBX::SocialService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SocialService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SocialService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SocialService *)operator new(0xA8u);
  RBX::SocialService::SocialService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::SocialService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SocialService,RBX::SocialService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SocialService>::element_type *)v0;
  return result;
}


// Address: 0xff3010 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19ServerScriptServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ServerScriptService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ServerScriptService>()
{
  boost::shared_ptr<RBX::ServerScriptService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ServerScriptService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ServerScriptService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ServerScriptService *)operator new(0x98u);
  RBX::ServerScriptService::ServerScriptService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ServerScriptService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ServerScriptService,RBX::ServerScriptService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ServerScriptService>::element_type *)v0;
  return result;
}


// Address: 0xff3500 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13ServerStorageEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ServerStorage> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ServerStorage>()
{
  boost::shared_ptr<RBX::ServerStorage> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ServerStorage *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ServerStorage> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ServerStorage *)operator new(0x88u);
  RBX::ServerStorage::ServerStorage(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ServerStorage *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ServerStorage,RBX::ServerStorage>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ServerStorage>::element_type *)v0;
  return result;
}


// Address: 0xff39f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16AnalyticsServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AnalyticsService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::AnalyticsService>()
{
  boost::shared_ptr<RBX::AnalyticsService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::AnalyticsService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x108u);
  RBX::AnalyticsService::AnalyticsService((RBX::AnalyticsService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::AnalyticsService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::AnalyticsService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::AnalyticsService,RBX::AnalyticsService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::AnalyticsService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0xff3ee0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_21VersionControlServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::VersionControlService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::VersionControlService>()
{
  boost::shared_ptr<RBX::VersionControlService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::VersionControlService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::VersionControlService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::VersionControlService *)operator new(0x190u);
  RBX::VersionControlService::VersionControlService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::VersionControlService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::VersionControlService,RBX::VersionControlService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::VersionControlService>::element_type *)v0;
  return result;
}


// Address: 0xff43d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10StudioDataEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StudioData> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StudioData>()
{
  boost::shared_ptr<RBX::StudioData> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::StudioData *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StudioData> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::StudioData *)operator new(0xA0u);
  RBX::StudioData::StudioData(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::StudioData *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StudioData,RBX::StudioData>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::StudioData>::element_type *)v0;
  return result;
}


// Address: 0xff4ce0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10LogServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LogService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::LogService>()
{
  boost::shared_ptr<RBX::LogService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::LogService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::LogService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::LogService *)operator new(0x230u);
  RBX::LogService::LogService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::LogService *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LogService,RBX::LogService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::LogService>::element_type *)v0;
  return result;
}


// Address: 0x1029370 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Network19GuidRegistryServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Network::GuidRegistryService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Network::GuidRegistryService>()
{
  boost::shared_ptr<RBX::Network::GuidRegistryService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Network::GuidRegistryService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Network::GuidRegistryService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Network::GuidRegistryService *)operator new(0x90u);
  RBX::Network::GuidRegistryService::GuidRegistryService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Network::GuidRegistryService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Network::GuidRegistryService,RBX::Network::GuidRegistryService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Network::GuidRegistryService>::element_type *)v0;
  return result;
}


// Address: 0x102f110 | Name: _ZN3RBX11shared_fromINS_8Security19AslrPmcSharedHasherEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Security::AslrPmcSharedHasher>(
        _QWORD *a1,
        RBX::Security::AslrPmcSharedHasher *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 1);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *(_QWORD *)r;
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10358f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14PackageServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PackageService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PackageService>()
{
  boost::shared_ptr<RBX::PackageService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::PackageService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PackageService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::PackageService *)operator new(0x3C0u);
  memset(v3, 0, sizeof(RBX::PackageService));
  RBX::PackageService::PackageService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PackageService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PackageService,RBX::PackageService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::PackageService>::element_type *)v0;
  return result;
}


// Address: 0x103cbf0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14AnimationTrackEJRN5boost10shared_ptrINS_8AnimatorEEERNS6_INS_9AnimationEEERNS6_IKNS_16KeyframeSequenceEEEEEENS6_IT_EEDpOT0_
boost::shared_ptr<RBX::AnimationTrack> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::AnimationTrack,boost::shared_ptr<RBX::Animator> &,boost::shared_ptr<RBX::Animation> &,boost::shared_ptr<RBX::KeyframeSequence const> &>(
        boost::shared_ptr<RBX::AnimationTrack> *a1,
        boost::shared_ptr<RBX::Animator> *args,
        boost::shared_ptr<RBX::Animation> *a3,
        boost::shared_ptr<const RBX::KeyframeSequence> *a4)
{
  unsigned int *v7; // rax
  unsigned int v8; // r14d
  unsigned __int64 v9; // r8
  RBX::AnimationTrack *v10; // r12
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v12; // rax
  boost::detail::sp_counted_base *v13; // rax
  RBX::Creatable<RBX::Instance>::Deleter v14; // dl
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  boost::detail::sp_counted_base *v17; // rdi
  boost::shared_ptr<const RBX::KeyframeSequence> v19; // [rsp+0h] [rbp-68h] BYREF
  volatile signed __int32 *animation_8; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::Animation>::element_type *animator; // [rsp+18h] [rbp-50h] BYREF
  volatile signed __int32 *v22; // [rsp+20h] [rbp-48h]
  boost::weak_ptr<RBX::Animator> v23; // [rsp+28h] [rbp-40h] BYREF

  v7 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v7 )
    v7 = (unsigned int *)&dword_2AAC62C;
  v8 = RBX::Memory::setCurrentCategory(*v7);
  v10 = (RBX::AnimationTrack *)operator new(0x118u);
  v23.px = args->px;
  pi = args->pn.pi_;
  v23.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  animator = a3->px;
  v12 = a3->pn.pi_;
  v22 = (volatile signed __int32 *)v12;
  if ( v12 )
    _InterlockedAdd(&v12->use_count_, 1u);
  v19.pn.pi_ = (boost::detail::sp_counted_base *)a4->px;
  v13 = a4->pn.pi_;
  animation_8 = (volatile signed __int32 *)v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  RBX::AnimationTrack::AnimationTrack(
    v10,
    (boost::weak_ptr<RBX::Animator>)__PAIR128__(&animator, &v23),
    (boost::shared_ptr<RBX::Animation>)__PAIR128__(v9, (boost::shared_ptr<const RBX::KeyframeSequence> *)&v19.pn),
    v19);
  a1->px = v10;
  boost::detail::shared_count::shared_count<RBX::AnimationTrack *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    v10,
    v14);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::AnimationTrack,RBX::AnimationTrack>(
    &v10->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    v10);
  v15 = animation_8;
  if ( animation_8 )
  {
    if ( !_InterlockedSub(animation_8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = v23.pn.pi_;
  if ( v23.pn.pi_ && !_InterlockedSub(&v23.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
  RBX::Memory::setCurrentCategory(v8);
  return a1;
}


// Address: 0x103d320 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9AnimationEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Animation> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Animation>()
{
  boost::shared_ptr<RBX::Animation> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Animation> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x98u);
  RBX::Animation::Animation((RBX::Animation *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Animation *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Animation *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Animation,RBX::Animation>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Animation *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x103e250 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8AnimatorEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Animator> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Animator>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Animator> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Animator *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x158u);
  RBX::Animator::Animator((RBX::Animator *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Animator *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Animator *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Animator,RBX::Animator>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Animator> *)v0,
    (RBX::Animator *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1045430 | Name: _ZN3RBX11shared_fromINS_14AnimationTrackEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::AnimationTrack>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::AnimationTrack *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1045650 | Name: _ZN3RBX9weak_fromINS_14AnimationTrackEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::AnimationTrack>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::AnimationTrack *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10460b0 | Name: _ZN3RBX11shared_fromINS_9AnimationEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Animation>(_QWORD *a1, RBX::Animation *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x104a640 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_24KeyframeSequenceProviderEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::KeyframeSequenceProvider> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::KeyframeSequenceProvider>()
{
  boost::shared_ptr<RBX::KeyframeSequenceProvider> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::KeyframeSequenceProvider *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::KeyframeSequenceProvider> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::KeyframeSequenceProvider *)operator new(0x188u);
  RBX::KeyframeSequenceProvider::KeyframeSequenceProvider(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::KeyframeSequenceProvider *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::KeyframeSequenceProvider,RBX::KeyframeSequenceProvider>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::KeyframeSequenceProvider>::element_type *)v0;
  return result;
}


// Address: 0x104b6c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19AnimationControllerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AnimationController> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::AnimationController>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::AnimationController *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::AnimationController> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::AnimationController *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::AnimationController *)operator new(0x98u);
  RBX::AnimationController::AnimationController(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::AnimationController *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::AnimationController,RBX::AnimationController>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::AnimationController> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::AnimationController>::element_type *)v0;
  return result;
}


// Address: 0x104cea0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8KeyframeEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Keyframe> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Keyframe>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Keyframe *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Keyframe> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Keyframe *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Keyframe *)operator new(0x88u);
  RBX::Keyframe::Keyframe(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Keyframe *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Keyframe,RBX::Keyframe>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Keyframe> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Keyframe>::element_type *)v0;
  return result;
}


// Address: 0x1051bf0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16KeyframeSequenceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::KeyframeSequence> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::KeyframeSequence>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::KeyframeSequence *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::KeyframeSequence> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::KeyframeSequence *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::KeyframeSequence *)operator new(0x98u);
  RBX::KeyframeSequence::KeyframeSequence(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::KeyframeSequence *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::KeyframeSequence,RBX::KeyframeSequence>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::KeyframeSequence> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::KeyframeSequence>::element_type *)v0;
  return result;
}


// Address: 0x105fc90 | Name: _ZN3RBX9weak_fromINS_24KeyframeSequenceProviderEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::KeyframeSequenceProvider>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::KeyframeSequenceProvider *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1060530 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14InventoryPagesEJN5boost8weak_ptrINS_9DataModelEEERliEEENS5_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InventoryPages> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InventoryPages,boost::weak_ptr<RBX::DataModel>,long &,int>(
        boost::shared_ptr<RBX::InventoryPages> *a1,
        boost::weak_ptr<RBX::DataModel> *args,
        __int64 *a3,
        int *a4)
{
  unsigned int *v6; // rax
  char *v7; // rbp
  boost::weak_ptr<RBX::DataModel>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v10; // r13
  int v11; // r12d
  RBX::Creatable<RBX::Instance>::Deleter v12; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]

  v6 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v6 )
    v6 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v6);
  v7 = (char *)operator new(0xD0u);
  px = args->px;
  pi = args->pn.pi_;
  *args = 0;
  v10 = *a3;
  v11 = *a4;
  RBX::Described<RBX::InventoryPages,RBX::Pages>::Described<>((RBX::Described<RBX::InventoryPages,RBX::Pages> *)v7);
  *(_QWORD *)v7 = &off_28B7710;
  *((_QWORD *)v7 + 19) = px;
  *((_QWORD *)v7 + 20) = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  *((_QWORD *)v7 + 21) = v10;
  *((_DWORD *)v7 + 44) = v11;
  v7[180] = 0;
  *(_OWORD *)(v7 + 184) = 0;
  *((_QWORD *)v7 + 25) = 0;
  a1->px = v7;
  boost::detail::shared_count::shared_count<RBX::InventoryPages *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::InventoryPages *)v7,
    v12);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InventoryPages,RBX::InventoryPages>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v7 + 8),
    a1,
    (RBX::InventoryPages *)v7);
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x106c6b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4PoseEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Pose> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Pose>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Pose *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Pose> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Pose *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Pose *)operator new(0xC0u);
  RBX::Pose::Pose(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Pose *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Pose,RBX::Pose>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Pose> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Pose>::element_type *)v0;
  return result;
}


// Address: 0x106dc30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14KeyframeMarkerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::KeyframeMarker> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::KeyframeMarker>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::KeyframeMarker> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::KeyframeMarker *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x98u);
  RBX::KeyframeMarker::KeyframeMarker((RBX::KeyframeMarker *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::KeyframeMarker *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::KeyframeMarker *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::KeyframeMarker,RBX::KeyframeMarker>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::KeyframeMarker> *)v0,
    (RBX::KeyframeMarker *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x10ad190 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5ValueIbEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Value<bool> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Value<bool>>()
{
  boost::shared_ptr<RBX::Value<bool> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Value<bool> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Value<bool> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Value<bool> *)operator new(0x90u);
  RBX::Value<bool>::Value(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Value<bool> *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Value<bool>,RBX::Value<bool>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Value<bool> >::element_type *)v0;
  return result;
}


// Address: 0x10ad560 | Name: _ZN3RBX11shared_fromINS_10AttachmentEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Attachment>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Attachment *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10ad600 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14StatusInstanceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StatusInstance> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StatusInstance>()
{
  boost::shared_ptr<RBX::StatusInstance> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StatusInstance> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x158u);
  RBX::StatusInstance::StatusInstance((RBX::StatusInstance *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::StatusInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::StatusInstance *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StatusInstance,RBX::StatusInstance>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::StatusInstance *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x10ada80 | Name: _ZN3RBX11shared_fromINS_4ToolEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Tool>(_QWORD *a1, RBX::Tool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10adc90 | Name: _ZN3RBX11shared_fromINS_14StatusInstanceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::StatusInstance>(_QWORD *a1, RBX::StatusInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10ae490 | Name: _ZN3RBX11shared_fromINS_8HumanoidEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Humanoid>(_QWORD *a1, RBX::Humanoid *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10af1a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19HumanoidDescriptionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::HumanoidDescription> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::HumanoidDescription>()
{
  boost::shared_ptr<RBX::HumanoidDescription> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::HumanoidDescription *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::HumanoidDescription> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::HumanoidDescription *)operator new(0x360u);
  RBX::HumanoidDescription::HumanoidDescription(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::HumanoidDescription *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::HumanoidDescription,RBX::HumanoidDescription>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::HumanoidDescription>::element_type *)v0;
  return result;
}


// Address: 0x10af250 | Name: _ZN3RBX9weak_fromINS_8HumanoidEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::Humanoid>(_QWORD *a1, RBX::Humanoid *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10afb60 | Name: _ZN3RBX9weak_fromINS_13ModelInstanceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::ModelInstance>(_QWORD *a1, RBX::ModelInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10b03d0 | Name: _ZN3RBX11shared_fromINS_12SpecialShapeEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::SpecialShape>(_QWORD *a1, RBX::SpecialShape *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10b0470 | Name: _ZN3RBX11shared_fromINS_12AccoutrementEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Accoutrement>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Accoutrement *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10b9380 | Name: _ZN3RBX11shared_fromINS_7Motor6DEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Motor6D>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Motor6D *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10b9420 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7Motor6DEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Motor6D> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Motor6D>()
{
  boost::shared_ptr<RBX::Motor6D> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Motor6D *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Motor6D> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Motor6D *)operator new(0x100u);
  RBX::Motor6D::Motor6D(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Motor6D *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Motor6D,RBX::Motor6D>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Motor6D>::element_type *)v0;
  return result;
}


// Address: 0x10b9ea0 | Name: _ZN3RBX11shared_fromINS_19HumanoidDescriptionEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::HumanoidDescription>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::HumanoidDescription *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10ba910 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12NumericValueIdEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::NumericValue<double> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::NumericValue<double>>()
{
  boost::shared_ptr<RBX::NumericValue<double> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::NumericValue<double> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::NumericValue<double> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::NumericValue<double> *)operator new(0x90u);
  RBX::NumericValue<double>::NumericValue(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::NumericValue<double> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::NumericValue<double>,RBX::NumericValue<double>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::NumericValue<double> >::element_type *)v0;
  return result;
}


// Address: 0x10bab60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8HumanoidEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Humanoid> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Humanoid>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Humanoid> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Humanoid *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB68u);
  RBX::Humanoid::Humanoid((RBX::Humanoid *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Humanoid *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Humanoid *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Humanoid,RBX::Humanoid>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Humanoid> *)v0,
    (RBX::Humanoid *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x10c5b30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17FilteredSelectionINS_12PartInstanceEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FilteredSelection<RBX::PartInstance> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::PartInstance>>()
{
  boost::shared_ptr<RBX::FilteredSelection<RBX::PartInstance> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FilteredSelection<RBX::PartInstance> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)RBX::Instance::classDescriptor() + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB8u);
  RBX::FilteredSelection<RBX::PartInstance>::FilteredSelection((RBX::FilteredSelection<RBX::PartInstance> *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::FilteredSelection<RBX::PartInstance> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::FilteredSelection<RBX::PartInstance> *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FilteredSelection<RBX::PartInstance>,RBX::FilteredSelection<RBX::PartInstance>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::FilteredSelection<RBX::PartInstance> *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x10c61e0 | Name: _ZN3RBX11shared_fromINS_9SelectionEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Selection>(_QWORD *a1, RBX::Selection *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10c6880 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17GameBasicSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GameBasicSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GameBasicSettings>()
{
  boost::shared_ptr<RBX::GameBasicSettings> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GameBasicSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1A0u);
  RBX::GameBasicSettings::GameBasicSettings((RBX::GameBasicSettings *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::GameBasicSettings *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::GameBasicSettings *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GameBasicSettings,RBX::GameBasicSettings>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::GameBasicSettings *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x10cbfb0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5ValueIN3G3D7Vector3EEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Value<G3D::Vector3> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Value<G3D::Vector3>>()
{
  boost::shared_ptr<RBX::Value<G3D::Vector3> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Value<G3D::Vector3> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Value<G3D::Vector3> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Value<G3D::Vector3> *)operator new(0x98u);
  RBX::Value<G3D::Vector3>::Value(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Value<G3D::Vector3> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Value<G3D::Vector3>,RBX::Value<G3D::Vector3>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Value<G3D::Vector3> >::element_type *)v0;
  return result;
}


// Address: 0x10cc840 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11StringValueEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StringValue> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StringValue>()
{
  boost::shared_ptr<RBX::StringValue> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StringValue> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  RBX::StringValue::StringValue((RBX::StringValue *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::StringValue *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::StringValue *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StringValue,RBX::StringValue>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::StringValue *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x10d4f50 | Name: _ZN3RBX11shared_fromINS_13DataModelMeshEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::DataModelMesh>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::DataModelMesh *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10d4ff0 | Name: _ZN3RBX11shared_fromINS_5DecalEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Decal>(_QWORD *a1, RBX::Decal *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x10fcd70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17CollectionServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CollectionService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CollectionService>()
{
  boost::shared_ptr<RBX::CollectionService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::CollectionService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CollectionService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::CollectionService *)operator new(0xE0u);
  RBX::CollectionService::CollectionService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::CollectionService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CollectionService,RBX::CollectionService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::CollectionService>::element_type *)v0;
  return result;
}


// Address: 0x1114ae0 | Name: _ZN3RBX9weak_fromINS_10CoreScriptEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::CoreScript>(_QWORD *a1, RBX::CoreScript *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1122140 | Name: _ZN3RBX11shared_fromINS_9Scripting18DebuggerBreakpointEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Scripting::DebuggerBreakpoint>(
        _QWORD *a1,
        RBX::Scripting::DebuggerBreakpoint *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11221e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Scripting13DebuggerWatchEJRNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Scripting::DebuggerWatch> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerWatch,std::string &>(
        boost::shared_ptr<RBX::Scripting::DebuggerWatch> *a1,
        std::string *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  RBX::Creatable<RBX::Instance>::Deleter v9; // dl
  int v11; // [rsp+0h] [rbp-38h] BYREF
  void *v12; // [rsp+8h] [rbp-30h]
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x98u);
  std::string::basic_string(&v11, args);
  RBX::Scripting::DebuggerWatch::DebuggerWatch((_DWORD)v4, (unsigned int)&v11, v5, v6, v7, v8, v11, v12);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Scripting::DebuggerWatch *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Scripting::DebuggerWatch *)v4,
    v9);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Scripting::DebuggerWatch,RBX::Scripting::DebuggerWatch>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Scripting::DebuggerWatch *)v4);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x11222d0 | Name: _ZN3RBX11shared_fromINS_9Scripting13DebuggerWatchEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Scripting::DebuggerWatch>(_QWORD *a1, RBX::Scripting::DebuggerWatch *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1122de0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Scripting18DebuggerBreakpointEJRiEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerBreakpoint,int &>(
        boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> *a1,
        int *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xA8u);
  RBX::Scripting::DebuggerBreakpoint::DebuggerBreakpoint((RBX::Scripting::DebuggerBreakpoint *)v4, *args);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Scripting::DebuggerBreakpoint *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Scripting::DebuggerBreakpoint *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Scripting::DebuggerBreakpoint,RBX::Scripting::DebuggerBreakpoint>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Scripting::DebuggerBreakpoint *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1122f50 | Name: _ZN3RBX11shared_fromINS_6ScriptEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Script>(_QWORD *a1, RBX::Script *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1123240 | Name: _ZN3RBX11shared_fromINS_12ModuleScriptEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::ModuleScript>(_QWORD *a1, RBX::ModuleScript *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11232e0 | Name: _ZN3RBX11shared_fromINS_10CoreScriptEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::CoreScript>(_QWORD *a1, RBX::CoreScript *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1125ad0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Scripting14ScriptDebuggerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Scripting::ScriptDebugger> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Scripting::ScriptDebugger>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Scripting::ScriptDebugger> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Scripting::ScriptDebugger *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x258u);
  RBX::Scripting::ScriptDebugger::ScriptDebugger((RBX::Scripting::ScriptDebugger *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Scripting::ScriptDebugger *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Scripting::ScriptDebugger *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Scripting::ScriptDebugger,RBX::Scripting::ScriptDebugger>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Scripting::ScriptDebugger> *)v0,
    (RBX::Scripting::ScriptDebugger *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x112fae0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Scripting13DebuggerWatchEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Scripting::DebuggerWatch> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerWatch>()
{
  RBX::Scripting::DebuggerWatch *v0; // rdi
  boost::shared_ptr<RBX::Scripting::DebuggerWatch> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Scripting::DebuggerWatch> result; // rax

  v1 = (boost::shared_ptr<RBX::Scripting::DebuggerWatch> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0x98u);
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_289ABF8;
  v4->descriptor = Class_getDescriptorPtr((RBX::Scripting::DebuggerWatch *)v4);
  v4->_vptr$EventSource = (int (**)(void))&off_289AA50;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4[1].weak_this_.pn.pi_ = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Scripting::DebuggerWatch *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (int (**)(void))v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Scripting::DebuggerWatch,RBX::Scripting::DebuggerWatch>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    (RBX::Scripting::DebuggerWatch *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x11340a0 | Name: _ZN3RBX11shared_fromINS_9Scripting14ScriptDebuggerEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Scripting::ScriptDebugger>(_QWORD *a1, RBX::Scripting::ScriptDebugger *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1134140 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Scripting14ScriptDebuggerEJKN5boost17reference_wrapperIS1_EEEEENS6_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Scripting::ScriptDebugger> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Scripting::ScriptDebugger,boost::reference_wrapper<RBX::Instance> const>(
        boost::shared_ptr<RBX::Scripting::ScriptDebugger> *a1,
        const boost::reference_wrapper<RBX::Instance> *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x258u);
  RBX::Scripting::ScriptDebugger::ScriptDebugger((RBX::Scripting::ScriptDebugger *)v4, args->t_);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Scripting::ScriptDebugger *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Scripting::ScriptDebugger,RBX::Scripting::ScriptDebugger>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Scripting::ScriptDebugger *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1134830 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Scripting15DebuggerManagerEJRKNS_19StudioGameStateTypeEEEEN5boost10shared_ptrIT_EEDpOT0_
__int64 __fastcall RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerManager,RBX::StudioGameStateType const&>(
        __int64 a1,
        RBX::StudioGameStateType *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Scripting::DebuggerManager *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Scripting::DebuggerManager *)a1) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Scripting::DebuggerManager *)operator new(0x1E0u);
  RBX::Scripting::DebuggerManager::DebuggerManager(v4, *args);
  *(_QWORD *)a1 = v4;
  boost::detail::shared_count::shared_count<RBX::Scripting::DebuggerManager *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(a1 + 8),
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Scripting::DebuggerManager,RBX::Scripting::DebuggerManager>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Scripting::DebuggerManager> *)a1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1137570 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Scripting18DebuggerBreakpointEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerBreakpoint>()
{
  RBX::Scripting::DebuggerBreakpoint *v0; // rdi
  boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> result; // rax

  v1 = (boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xA8u);
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_289B768;
  v4->descriptor = Class_getDescriptorPtr((RBX::Scripting::DebuggerBreakpoint *)v4);
  v4->_vptr$EventSource = (int (**)(void))&off_289B380;
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  LODWORD(v4[1].xmlId.px) = 0;
  BYTE4(v4[1].xmlId.px) = 1;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Scripting::DebuggerBreakpoint *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (int (**)(void))v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Scripting::DebuggerBreakpoint,RBX::Scripting::DebuggerBreakpoint>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    (RBX::Scripting::DebuggerBreakpoint *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x1198ef0 | Name: _ZN3RBX11shared_fromI24YieldFunctionStateObjectEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<YieldFunctionStateObject>::element_type **__fastcall RBX::shared_from<YieldFunctionStateObject>(
        boost::weak_ptr<YieldFunctionStateObject>::element_type **a1,
        YieldFunctionStateObject *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<YieldFunctionStateObject>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11a7a50 | Name: _ZN3RBX11shared_fromINS_15ContentProviderEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::ContentProvider>(_QWORD *a1, RBX::ContentProvider *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11a7af0 | Name: _ZN3RBX11shared_fromINS_18LuaSourceContainerEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::LuaSourceContainer>(_QWORD *a1, RBX::LuaSourceContainer *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11a7d20 | Name: _ZN3RBX9weak_fromINS_18LuaSourceContainerEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::LuaSourceContainer>(_QWORD *a1, RBX::LuaSourceContainer *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11b1240 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11LocalScriptEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LocalScript> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::LocalScript>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::LocalScript> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::LocalScript *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1B0u);
  RBX::LocalScript::LocalScript((RBX::LocalScript *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::LocalScript *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::LocalScript *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LocalScript,RBX::LocalScript>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::LocalScript> *)v0,
    (RBX::LocalScript *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x11b1480 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_6ScriptEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Script> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Script>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Script> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Script *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1B0u);
  RBX::Script::Script((RBX::Script *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Script *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Script *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Script,RBX::Script>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Script> *)v0,
    (RBX::Script *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x11b1e30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20RuntimeScriptServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RuntimeScriptService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RuntimeScriptService>()
{
  boost::shared_ptr<RBX::RuntimeScriptService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::RuntimeScriptService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xC8u);
  RBX::Instance::Instance((RBX::Instance *)v3);
  v3[128] = 1;
  *(_QWORD *)v3 = &off_28A0140;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr(0);
  *(_QWORD *)v3 = off_28A0460;
  *((_QWORD *)v3 + 17) = 0;
  *(_OWORD *)(v3 + 152) = 0;
  *((_QWORD *)v3 + 18) = v3 + 152;
  *((_OWORD *)v3 + 11) = 0;
  *((_QWORD *)v3 + 21) = v3 + 176;
  v3[192] = 0;
  v0->px = (boost::shared_ptr<RBX::RuntimeScriptService>::element_type *)v3;
  boost::detail::shared_count::shared_count<RBX::RuntimeScriptService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::RuntimeScriptService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RuntimeScriptService,RBX::RuntimeScriptService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::RuntimeScriptService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::RuntimeScriptService>::element_type *)v0;
  return result;
}


// Address: 0x11c9fb0 | Name: _ZN3RBX11shared_fromINS_9WorkspaceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Workspace>(_QWORD *a1, RBX::Workspace *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11ca200 | Name: _ZN3RBX11shared_fromINS_13ScriptContextEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::ScriptContext>(_QWORD *a1, RBX::ScriptContext *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11cb0d0 | Name: _ZN3RBX11shared_fromINS_9Scripting15DebuggerManagerEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Scripting::DebuggerManager>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Scripting::DebuggerManager *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11cbb40 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13ModelInstanceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ModelInstance> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ModelInstance>()
{
  boost::shared_ptr<RBX::ModelInstance> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ModelInstance> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x158u);
  RBX::ModelInstance::ModelInstance((RBX::ModelInstance *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ModelInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::ModelInstance *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ModelInstance,RBX::ModelInstance>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::ModelInstance *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x11cbd10 | Name: _ZN3RBX11shared_fromINS_5Stats12StatsServiceEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Stats::StatsService>(_QWORD *a1, RBX::Stats::StatsService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11cbf50 | Name: _ZN3RBX11shared_fromINS_10RunServiceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::RunService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::RunService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11cbff0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10CoreScriptEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CoreScript> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CoreScript>()
{
  boost::shared_ptr<RBX::CoreScript> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CoreScript> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x198u);
  RBX::CoreScript::CoreScript((RBX::CoreScript *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::CoreScript *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::CoreScript *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CoreScript,RBX::CoreScript>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::CoreScript *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x11ce440 | Name: _ZN3RBX9weak_fromINS_10BaseScriptEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::BaseScript>(_QWORD *a1, RBX::BaseScript *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x11d2360 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11LuaSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LuaSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::LuaSettings>()
{
  boost::shared_ptr<RBX::LuaSettings> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::LuaSettings *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::LuaSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::LuaSettings *)operator new(0xB0u);
  RBX::LuaSettings::LuaSettings(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::LuaSettings *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LuaSettings,RBX::LuaSettings>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::LuaSettings>::element_type *)v0;
  return result;
}


// Address: 0x11d27c0 | Name: _ZN3RBX24shared_from_dynamic_castINS_9DataModelENS_10Reflection13DescribedBaseEEEN5boost10shared_ptrIT_EEPNS4_23enable_shared_from_thisIT0_EE
__int64 __fastcall RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>(
        __int64 a1,
        boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void *v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( !r )
  {
    *(_OWORD *)a1 = 0;
    return a1;
  }
  pi = r->weak_this_.pn.pi_;
  if ( !pi )
  {
LABEL_15:
    v8 = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
  }
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_15;
    v5 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v5 != use_count );
  if ( r->weak_this_.px
    && (v6 = __dynamic_cast(
               r->weak_this_.px,
               (const struct __class_type_info *)&`typeinfo for'RBX::Reflection::DescribedBase,
               (const struct __class_type_info *)&`typeinfo for'RBX::DataModel,
               136)) != 0 )
  {
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( _InterlockedSub(&pi->use_count_, 1u) )
      return a1;
  }
  else
  {
    *(_OWORD *)a1 = 0;
    if ( _InterlockedSub(&pi->use_count_, 1u) )
      return a1;
  }
  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  return a1;
}


// Address: 0x11d90f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13DebugSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DebugSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::DebugSettings>()
{
  boost::shared_ptr<RBX::DebugSettings> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::DebugSettings *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::DebugSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::DebugSettings *)operator new(0x88u);
  RBX::DebugSettings::DebugSettings(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::DebugSettings *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DebugSettings,RBX::DebugSettings>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::DebugSettings>::element_type *)v0;
  return result;
}


// Address: 0x11e1ef0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12LuaStatsItemEJRPNS_13ScriptContextEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LuaStatsItem> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::LuaStatsItem,RBX::ScriptContext *&>(
        boost::shared_ptr<RBX::LuaStatsItem> *a1,
        RBX::ScriptContext **args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xE8u);
  RBX::LuaStatsItem::LuaStatsItem((RBX::LuaStatsItem *)v4, *args);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::LuaStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::LuaStatsItem *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LuaStatsItem,RBX::LuaStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::LuaStatsItem *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x11e3c70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemIiEEJRN5boost9function0IiEEEEENS7_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<int> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<int>,boost::function0<int> &>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<int> > *a1,
        boost::function0<int> *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  void (__fastcall *v7)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE v9[40]; // [rsp+0h] [rbp-48h] BYREF

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xC0u);
  *(_QWORD *)&v9[8] = 0;
  vtable = args->vtable;
  if ( args->vtable )
  {
    *(_QWORD *)&v9[8] = args->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)&v9[16] = args->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)vtable
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        &args->functor,
        &v9[16],
        0);
  }
  RBX::Stats::TypedStatsItem<int>::TypedStatsItem((RBX::Stats::TypedStatsItem<int> *)v4, *(boost::function0<int> *)v9);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<int> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<int>,RBX::Stats::TypedStatsItem<int>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Stats::TypedStatsItem<int> *)v4);
  if ( *(_QWORD *)&v9[8] )
  {
    if ( (v9[8] & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v9[8] & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v9[16], &v9[16], 2);
    }
    *(_QWORD *)&v9[8] = 0;
  }
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1228690 | Name: _ZN3RBX9weak_fromINS_24CacheableContentProviderEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::CacheableContentProvider>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::CacheableContentProvider *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1264000 | Name: _ZN3RBX11shared_fromINS_21BatchThumbnailFetcherEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::BatchThumbnailFetcher>::element_type **__fastcall RBX::shared_from<RBX::BatchThumbnailFetcher>(
        boost::weak_ptr<RBX::BatchThumbnailFetcher>::element_type **a1,
        RBX::BatchThumbnailFetcher *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::BatchThumbnailFetcher>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x127f510 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Analytics28GoogleAnalyticsConfigurationEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Analytics::GoogleAnalyticsConfiguration> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Analytics::GoogleAnalyticsConfiguration>()
{
  boost::shared_ptr<RBX::Analytics::GoogleAnalyticsConfiguration> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Analytics::GoogleAnalyticsConfiguration> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  RBX::Analytics::GoogleAnalyticsConfiguration::GoogleAnalyticsConfiguration((RBX::Analytics::GoogleAnalyticsConfiguration *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Analytics::GoogleAnalyticsConfiguration *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Analytics::GoogleAnalyticsConfiguration *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Analytics::GoogleAnalyticsConfiguration,RBX::Analytics::GoogleAnalyticsConfiguration>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Analytics::GoogleAnalyticsConfiguration *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x12806c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9Analytics8SettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Analytics::Settings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Analytics::Settings>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Analytics::Settings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Analytics::Settings *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x118u);
  RBX::Analytics::Settings::Settings((RBX::Analytics::Settings *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Analytics::Settings *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Analytics::Settings *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Analytics::Settings,RBX::Analytics::Settings>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Analytics::Settings> *)v0,
    (RBX::Analytics::Settings *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1283760 | Name: _ZN3RBX11shared_fromINS_10Reflection13DescribedBaseEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Reflection::DescribedBase>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Reflection::DescribedBase *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x12e5f90 | Name: _ZN3RBX11shared_fromINS_13StandardPagesEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::StandardPages>(_QWORD *a1, RBX::StandardPages *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x12e6b00 | Name: _ZN3RBX11shared_fromINS_11FriendPagesEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::FriendPages>(_QWORD *a1, RBX::FriendPages *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x12e82a0 | Name: _ZN3RBX9weak_fromINS_13LuaWebServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::LuaWebService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::LuaWebService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x12ea640 | Name: _ZN3RBX11shared_fromINS_13LuaWebServiceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::LuaWebService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::LuaWebService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x130d330 | Name: _ZN3RBX9weak_fromINS_10RunServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::RunService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::RunService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x130d520 | Name: _ZN3RBX9weak_fromINS_10GuiServiceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::GuiService>(_QWORD *a1, RBX::GuiService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1319190 | Name: _ZN3RBX11shared_fromINS_10Soundscape12SoundChannelEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Soundscape::SoundChannel>(_QWORD *a1, RBX::Soundscape::SoundChannel *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1319230 | Name: _ZN3RBX11shared_fromINS_10Soundscape12SoundServiceEEEN5boost10shared_ptrIT_EEPS5_
_QWORD *__fastcall RBX::shared_from<RBX::Soundscape::SoundService>(_QWORD *a1, RBX::Soundscape::SoundService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1319a90 | Name: _ZN3RBX11shared_fromINS_10Soundscape10SoundGroupEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Soundscape::SoundGroup>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Soundscape::SoundGroup *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x131ab70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape12SoundChannelEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::SoundChannel> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::SoundChannel>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Soundscape::SoundChannel> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1B8u);
  RBX::Soundscape::SoundChannel::SoundChannel((RBX::Soundscape::SoundChannel *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Soundscape::SoundChannel *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Soundscape::SoundChannel *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::SoundChannel,RBX::Soundscape::SoundChannel>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Soundscape::SoundChannel> *)v0,
    (RBX::Soundscape::SoundChannel *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x132c830 | Name: _ZN3RBX11shared_fromINS_10Soundscape21CompressorSoundEffectEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Soundscape::CompressorSoundEffect>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Soundscape::CompressorSoundEffect *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x132d820 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape15EchoSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::EchoSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::EchoSoundEffect>()
{
  RBX::Soundscape::EchoSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::EchoSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::EchoSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::EchoSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xC8u);
  RBX::Soundscape::SoundEffect::SoundEffect((RBX::Soundscape::SoundEffect *)v4, "EchoSoundEffect");
  *(_QWORD *)v4 = &off_28AB5C8;
  *((_QWORD *)v4 + 16) = off_28AB730;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::Soundscape::EchoSoundEffect *)v4);
  *(_QWORD *)v4 = &off_28A99C8;
  *((_QWORD *)v4 + 16) = off_28A9B30;
  *(_OWORD *)(v4 + 184) = xmmword_3E4D70;
  v1->px = (boost::shared_ptr<RBX::Soundscape::EchoSoundEffect>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::EchoSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::Soundscape::EchoSoundEffect *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::EchoSoundEffect,RBX::Soundscape::EchoSoundEffect>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::Soundscape::EchoSoundEffect *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::EchoSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x132dac0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape17FlangeSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::FlangeSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::FlangeSoundEffect>()
{
  RBX::Soundscape::FlangeSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::FlangeSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Soundscape::FlangeSoundEffect *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::FlangeSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::FlangeSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Soundscape::FlangeSoundEffect *)operator new(0xC8u);
  RBX::Soundscape::SoundEffect::SoundEffect(v4, "FlangeSoundEffect");
  v4->_vptr$EventSource = (int (**)(void))&off_28AB878;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28AB9E0;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28A9B60;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28A9CC8;
  *(_QWORD *)&v4->flangeMix = 0x3EE666663F59999ALL;
  v4->flangeRate = 5.0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::FlangeSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::FlangeSoundEffect,RBX::Soundscape::FlangeSoundEffect>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::FlangeSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x132dd70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape21DistortionSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::DistortionSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::DistortionSoundEffect>()
{
  RBX::Soundscape::DistortionSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::DistortionSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Soundscape::DistortionSoundEffect *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::DistortionSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::DistortionSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Soundscape::DistortionSoundEffect *)operator new(0xC0u);
  RBX::Soundscape::SoundEffect::SoundEffect(v4, "DistortionSoundEffect");
  v4->_vptr$EventSource = (int (**)(void))&off_28ABB28;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28ABC90;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28A9CF8;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28A9E60;
  v4->distortionLevel = 0.75;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::DistortionSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::DistortionSoundEffect,RBX::Soundscape::DistortionSoundEffect>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::DistortionSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x132e010 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape21PitchShiftSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::PitchShiftSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::PitchShiftSoundEffect>()
{
  RBX::Soundscape::PitchShiftSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::PitchShiftSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Soundscape::PitchShiftSoundEffect *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::PitchShiftSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::PitchShiftSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Soundscape::PitchShiftSoundEffect *)operator new(0xC0u);
  RBX::Soundscape::SoundEffect::SoundEffect(v4, "PitchShiftSoundEffect");
  v4->_vptr$EventSource = (int (**)(void))&off_28ABDD8;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28ABF40;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28A9E90;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28A9FF8;
  v4->pitchShift = 1.25;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::PitchShiftSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::PitchShiftSoundEffect,RBX::Soundscape::PitchShiftSoundEffect>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::PitchShiftSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x132e2b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape17ChorusSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::ChorusSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::ChorusSoundEffect>()
{
  RBX::Soundscape::ChorusSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::ChorusSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Soundscape::ChorusSoundEffect *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::ChorusSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::ChorusSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Soundscape::ChorusSoundEffect *)operator new(0xC8u);
  RBX::Soundscape::SoundEffect::SoundEffect(v4, "ChorusSoundEffect");
  v4->_vptr$EventSource = (int (**)(void))&off_28AC088;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28AC1F0;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28AA028;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28AA190;
  *(_QWORD *)&v4->chorusMix = 0x3F0000003F000000LL;
  v4->chorusDepth = 0.15000001;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::ChorusSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::ChorusSoundEffect,RBX::Soundscape::ChorusSoundEffect>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::ChorusSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x132e560 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape18TremoloSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::TremoloSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::TremoloSoundEffect>()
{
  RBX::Soundscape::TremoloSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::TremoloSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Soundscape::TremoloSoundEffect *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::TremoloSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::TremoloSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Soundscape::TremoloSoundEffect *)operator new(0xC8u);
  RBX::Soundscape::SoundEffect::SoundEffect(v4, "TremoloSoundEffect");
  v4->_vptr$EventSource = (int (**)(void))&off_28AC338;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28AC4A0;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28AA1C0;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28AA328;
  *(_QWORD *)&v4->tremoloFrequency = 0x3F80000040A00000LL;
  v4->tremoloDuty = 0.5;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::TremoloSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::TremoloSoundEffect,RBX::Soundscape::TremoloSoundEffect>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::TremoloSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x132e810 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape17ReverbSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::ReverbSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::ReverbSoundEffect>()
{
  RBX::Soundscape::ReverbSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::ReverbSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::ReverbSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::ReverbSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xD0u);
  RBX::Soundscape::SoundEffect::SoundEffect((RBX::Soundscape::SoundEffect *)v4, "ReverbSoundEffect");
  *(_QWORD *)v4 = &off_28AC5E8;
  *((_QWORD *)v4 + 16) = off_28AC750;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::Soundscape::ReverbSoundEffect *)v4);
  *(_QWORD *)v4 = &off_28AA358;
  *((_QWORD *)v4 + 16) = off_28AA4C0;
  *(_OWORD *)(v4 + 184) = xmmword_3E8FA0;
  *((_DWORD *)v4 + 50) = 0;
  v1->px = (boost::shared_ptr<RBX::Soundscape::ReverbSoundEffect>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::ReverbSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::Soundscape::ReverbSoundEffect *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::ReverbSoundEffect,RBX::Soundscape::ReverbSoundEffect>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::Soundscape::ReverbSoundEffect *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::ReverbSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x132eac0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape20EqualizerSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::EqualizerSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::EqualizerSoundEffect>()
{
  RBX::Soundscape::EqualizerSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::EqualizerSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Soundscape::EqualizerSoundEffect *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::EqualizerSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::EqualizerSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Soundscape::EqualizerSoundEffect *)operator new(0xC8u);
  RBX::Soundscape::SoundEffect::SoundEffect(v4, "EqualizerSoundEffect");
  v4->_vptr$EventSource = (int (**)(void))&off_28AC898;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28ACA00;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28AA4F0;
  v4->_vptr$SoundServiceClient = (int (**)(void))off_28AA658;
  *(_QWORD *)&v4->equalizerLowGain = 0xC1200000C1A00000LL;
  v4->equalizerHighGain = 0.0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::EqualizerSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::EqualizerSoundEffect,RBX::Soundscape::EqualizerSoundEffect>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::EqualizerSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x132ed70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape21CompressorSoundEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::CompressorSoundEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::CompressorSoundEffect>()
{
  RBX::Soundscape::CompressorSoundEffect *v0; // rdi
  boost::shared_ptr<RBX::Soundscape::CompressorSoundEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Soundscape::CompressorSoundEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::Soundscape::CompressorSoundEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xF0u);
  RBX::Soundscape::SoundEffect::SoundEffect((RBX::Soundscape::SoundEffect *)v4, "CompressorSoundEffect");
  *(_QWORD *)v4 = &off_28ACBA8;
  *((_QWORD *)v4 + 16) = off_28ACD10;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::Soundscape::CompressorSoundEffect *)v4);
  *(_QWORD *)v4 = off_28AA688;
  *((_QWORD *)v4 + 16) = off_28AA7F8;
  *((_QWORD *)v4 + 23) = &off_28AA828;
  *((_OWORD *)v4 + 12) = xmmword_3E6210;
  *((_DWORD *)v4 + 52) = 1109393408;
  *(_OWORD *)(v4 + 216) = 0;
  *((_QWORD *)v4 + 29) = 0;
  v1->px = (boost::shared_ptr<RBX::Soundscape::CompressorSoundEffect>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::CompressorSoundEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::Soundscape::CompressorSoundEffect *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::CompressorSoundEffect,RBX::Soundscape::CompressorSoundEffect>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::Soundscape::CompressorSoundEffect *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Soundscape::CompressorSoundEffect>::element_type *)v1;
  return result;
}


// Address: 0x1332120 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape10SoundGroupEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::SoundGroup> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::SoundGroup>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Soundscape::SoundGroup *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Soundscape::SoundGroup> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Soundscape::SoundGroup *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Soundscape::SoundGroup *)operator new(0xA8u);
  RBX::Soundscape::SoundGroup::SoundGroup(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Soundscape::SoundGroup *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::SoundGroup,RBX::Soundscape::SoundGroup>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Soundscape::SoundGroup> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Soundscape::SoundGroup>::element_type *)v0;
  return result;
}


// Address: 0x1344530 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10Soundscape21SoundServiceStatsItemEJRPKNS4_12SoundServiceEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Soundscape::SoundServiceStatsItem> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::SoundServiceStatsItem,RBX::Soundscape::SoundService const*&>(
        boost::shared_ptr<RBX::Soundscape::SoundServiceStatsItem> *a1,
        const RBX::Soundscape::SoundService **args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xD8u);
  RBX::Soundscape::SoundServiceStatsItem::SoundServiceStatsItem((RBX::Soundscape::SoundServiceStatsItem *)v4, *args);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Soundscape::SoundServiceStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Soundscape::SoundServiceStatsItem *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Soundscape::SoundServiceStatsItem,RBX::Soundscape::SoundServiceStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Soundscape::SoundServiceStatsItem *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x13ce450 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10AttachmentEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Attachment> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Attachment>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Attachment *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Attachment> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Attachment *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Attachment *)operator new(0xD8u);
  RBX::Attachment::Attachment(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Attachment *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Attachment,RBX::Attachment>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Attachment> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Attachment>::element_type *)v0;
  return result;
}


// Address: 0x13d6950 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints14WeldConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::WeldConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::WeldConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::WeldConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::WeldConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::WeldConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::WeldConstraint *)operator new(0x138u);
  RBX::Constraints::WeldConstraint::WeldConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::WeldConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::WeldConstraint,RBX::Constraints::WeldConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::WeldConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type *)v0;
  return result;
}


// Address: 0x13e7d20 | Name: _ZN3RBX9weak_fromIKNS_15ServiceProviderEEEN5boost8weak_ptrIT_EEPS5_
_QWORD *__fastcall RBX::weak_from<RBX::ServiceProvider const>(_QWORD *a1, const RBX::ServiceProvider *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x13e82e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12AccoutrementEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Accoutrement> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Accoutrement>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Accoutrement *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Accoutrement> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Accoutrement *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Accoutrement *)operator new(0x168u);
  RBX::Accoutrement::Accoutrement(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Accoutrement *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Accoutrement,RBX::Accoutrement>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Accoutrement> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Accoutrement>::element_type *)v0;
  return result;
}


// Address: 0x13e8520 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_3HatEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Hat> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Hat>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Hat *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Hat> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Hat *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Hat *)operator new(0x168u);
  RBX::Hat::Hat(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Hat *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Hat,RBX::Hat>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Hat> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Hat>::element_type *)v0;
  return result;
}


// Address: 0x13e8760 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9AccessoryEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Accessory> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Accessory>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Accessory *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Accessory> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Accessory *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Accessory *)operator new(0x168u);
  RBX::Accessory::Accessory(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Accessory *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Accessory,RBX::Accessory>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Accessory> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Accessory>::element_type *)v0;
  return result;
}


// Address: 0x13f1d70 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_21AttachmentDraggerToolEJRPNS_9WorkspaceERPNS_10AttachmentEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AttachmentDraggerTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AttachmentDraggerTool,RBX::Workspace *&,RBX::Attachment *&>(
        boost::shared_ptr<RBX::AttachmentDraggerTool> *a1,
        RBX::Workspace **args,
        RBX::Attachment **a3)
{
  RBX::AttachmentDraggerTool *v4; // r14
  boost::detail::sp_counted_base *v5; // rax

  v4 = (RBX::AttachmentDraggerTool *)operator new(0xF0u);
  RBX::AttachmentDraggerTool::AttachmentDraggerTool(v4, *args, *a3);
  a1->px = v4;
  a1->pn.pi_ = 0;
  v5 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v5->use_count_ = 0x100000001LL;
  v5->_vptr$sp_counted_base = (int (**)(void))&off_28B3CC8;
  v5[1]._vptr$sp_counted_base = (int (**)(void))v4;
  a1->pn.pi_ = v5;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AttachmentDraggerTool,RBX::AttachmentDraggerTool>(
    &v4->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v4);
  return a1;
}


// Address: 0x13f24e0 | Name: _ZN3RBX11shared_fromINS_12MouseCommandEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::MouseCommand>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::MouseCommand *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x13f2580 | Name: _ZN3RBX11shared_fromIKNS_8InstanceEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Instance const>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        const RBX::Instance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x13f2770 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_12AdvArrowToolEJRKPNS_9WorkspaceEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AdvArrowTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvArrowTool,RBX::Workspace * const&>(
        boost::shared_ptr<RBX::AdvArrowTool> *a1,
        RBX::Workspace **args)
{
  char *v2; // rbx
  RBX::Workspace *v3; // r15
  boost::detail::sp_counted_base *v4; // rax

  v2 = (char *)operator new(0x9B0u);
  v3 = *args;
  RBX::ArrowToolBase::ArrowToolBase((RBX::ArrowToolBase *)v2, *args);
  *(_QWORD *)v2 = &off_28B37A8;
  RBX::ManualJointHelper::ManualJointHelper((RBX::ManualJointHelper *)(v2 + 2344), v3);
  *(_OWORD *)(v2 + 2456) = 0;
  *((_QWORD *)v2 + 309) = 0;
  *(_QWORD *)v2 = &off_28B38E8;
  a1->px = v2;
  a1->pn.pi_ = 0;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28B3A68;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v2;
  a1->pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvArrowTool,RBX::AdvArrowTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    a1,
    (RBX::AdvArrowTool *)v2);
  return a1;
}


// Address: 0x13f2c20 | Name: _ZN3RBX11shared_fromINS_17FilteredSelectionINS_10PVInstanceEEEEEN5boost10shared_ptrIT_EEPS6_
_QWORD *__fastcall RBX::shared_from<RBX::FilteredSelection<RBX::PVInstance>>(
        _QWORD *a1,
        RBX::FilteredSelection<RBX::PVInstance> *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x13f2ea0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17FilteredSelectionINS_10PVInstanceEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FilteredSelection<RBX::PVInstance> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::PVInstance>>()
{
  boost::shared_ptr<RBX::FilteredSelection<RBX::PVInstance> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FilteredSelection<RBX::PVInstance> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)RBX::Instance::classDescriptor() + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB8u);
  RBX::FilteredSelection<RBX::PVInstance>::FilteredSelection((RBX::FilteredSelection<RBX::PVInstance> *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::FilteredSelection<RBX::PVInstance> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::FilteredSelection<RBX::PVInstance> *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FilteredSelection<RBX::PVInstance>,RBX::FilteredSelection<RBX::PVInstance>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::FilteredSelection<RBX::PVInstance> *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x13f3b50 | Name: _ZN3RBX11shared_fromINS_17FilteredSelectionINS_8InstanceEEEEEN5boost10shared_ptrIT_EEPS6_
_QWORD *__fastcall RBX::shared_from<RBX::FilteredSelection<RBX::Instance>>(
        _QWORD *a1,
        RBX::FilteredSelection<RBX::Instance> *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x13f3dd0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17FilteredSelectionIS1_EEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FilteredSelection<RBX::Instance> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::Instance>>()
{
  boost::shared_ptr<RBX::FilteredSelection<RBX::Instance> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FilteredSelection<RBX::Instance> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)RBX::Instance::classDescriptor() + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB8u);
  RBX::FilteredSelection<RBX::Instance>::FilteredSelection((RBX::FilteredSelection<RBX::Instance> *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::FilteredSelection<RBX::Instance> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::FilteredSelection<RBX::Instance> *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FilteredSelection<RBX::Instance>,RBX::FilteredSelection<RBX::Instance>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::FilteredSelection<RBX::Instance> *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x13f5640 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_14AdvLuaDragToolEJRPNS_12PartInstanceERKN3G3D7Vector3ERNSt3__16vectorIN5boost8weak_ptrIS5_EENSC_9allocatorISG_EEEERPNS_9WorkspaceERNSE_10shared_ptrINS_8InstanceEEEEEENSO_IT_EEDpOT0_
boost::shared_ptr<RBX::AdvLuaDragTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvLuaDragTool,RBX::PartInstance *&,G3D::Vector3 const&,std::vector<boost::weak_ptr<RBX::PartInstance>> &,RBX::Workspace *&,boost::shared_ptr<RBX::Instance> &>(
        boost::shared_ptr<RBX::AdvLuaDragTool> *a1,
        RBX::PartInstance **args,
        const G3D::Vector3 *a3,
        std::vector<boost::weak_ptr<RBX::PartInstance>> *a4,
        RBX::Workspace **a5,
        boost::shared_ptr<RBX::Instance> *a6)
{
  char *v9; // r14
  RBX::PartInstance *v10; // rsi
  RBX::Workspace *v11; // r8
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v13; // rax
  boost::shared_ptr<RBX::Instance> selectIfNoDrag; // [rsp+0h] [rbp-48h]
  volatile signed __int32 *selectIfNoDrag_8; // [rsp+8h] [rbp-40h]

  v9 = (char *)operator new(0x9F8u);
  v10 = *args;
  v11 = *a5;
  selectIfNoDrag.px = a6->px;
  pi = a6->pn.pi_;
  selectIfNoDrag.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::AdvLuaDragTool::AdvLuaDragTool((RBX::AdvLuaDragTool *)v9, v10, a3, a4, v11, selectIfNoDrag);
  a1->px = v9;
  a1->pn.pi_ = 0;
  v13 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v13->use_count_ = 0x100000001LL;
  v13->_vptr$sp_counted_base = (int (**)(void))&off_28B3F88;
  v13[1]._vptr$sp_counted_base = (int (**)(void))v9;
  a1->pn.pi_ = v13;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvLuaDragTool,RBX::AdvLuaDragTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v9 + 40),
    a1,
    (RBX::AdvLuaDragTool *)v9);
  if ( selectIfNoDrag_8 )
  {
    if ( !_InterlockedSub(selectIfNoDrag_8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)selectIfNoDrag_8 + 16LL))(selectIfNoDrag_8);
      if ( !_InterlockedSub(selectIfNoDrag_8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)selectIfNoDrag_8 + 24LL))(selectIfNoDrag_8);
    }
  }
  return a1;
}


// Address: 0x13f6640 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13AdvLuaDraggerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AdvLuaDragger> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::AdvLuaDragger>()
{
  boost::shared_ptr<RBX::AdvLuaDragger> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::AdvLuaDragger> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x118u);
  RBX::AdvLuaDragger::AdvLuaDragger((RBX::AdvLuaDragger *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::AdvLuaDragger *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::AdvLuaDragger *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::AdvLuaDragger,RBX::AdvLuaDragger>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::AdvLuaDragger *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x13f68c0 | Name: _ZN3RBX11shared_fromINS_14AdvLuaDragToolEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::AdvLuaDragTool>(_QWORD *a1, RBX::AdvLuaDragTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 6);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 5);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1400060 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12PartInstanceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PartInstance> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PartInstance>()
{
  boost::shared_ptr<RBX::PartInstance> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::PartInstance *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PartInstance> result; // rax
  RBX::Vector3 v6; // [rsp+0h] [rbp-28h] BYREF

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::PartInstance *)operator new(0x148u);
  *(_QWORD *)&v6.x = 0x3F99999A40800000LL;
  v6.z = 2.0;
  RBX::PartInstance::PartInstance(v3, &v6);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PartInstance *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PartInstance,RBX::PartInstance>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)v0;
  return result;
}


// Address: 0x140b190 | Name: _ZN3RBX11shared_fromINS_11Constraints10ConstraintEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Constraints::Constraint>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Constraints::Constraint *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x140b230 | Name: _ZN3RBX11shared_fromINS_11Constraints14WeldConstraintEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Constraints::WeldConstraint>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Constraints::WeldConstraint *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x140b2d0 | Name: _ZN3RBX11shared_fromINS_11Constraints21NoCollisionConstraintEEEN5boost10shared_ptrIT_EEPS5_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Constraints::NoCollisionConstraint>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Constraints::NoCollisionConstraint *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x140f430 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints21NoCollisionConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::NoCollisionConstraint>()
{
  RBX::Constraints::NoCollisionConstraint *v0; // rdi
  boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> result; // rax

  v1 = (boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xC0u);
  RBX::Instance::Instance((RBX::Instance *)v4, "NoCollisionConstraint");
  *(_QWORD *)v4 = &off_28B4A18;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::Constraints::NoCollisionConstraint *)v4);
  *(_QWORD *)v4 = off_28B4580;
  *((_WORD *)v4 + 64) = 1;
  v4[130] = 0;
  *(_OWORD *)(v4 + 168) = 0;
  *(_OWORD *)(v4 + 152) = 0;
  *(_OWORD *)(v4 + 136) = 0;
  *((_QWORD *)v4 + 23) = 0;
  v1->px = (boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::Constraints::NoCollisionConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::Constraints::NoCollisionConstraint *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::NoCollisionConstraint,RBX::Constraints::NoCollisionConstraint>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::Constraints::NoCollisionConstraint *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>::element_type *)v1;
  return result;
}


// Address: 0x1413300 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_21AttachmentDraggerToolEJRPNS_9WorkspaceEPNS_10AttachmentEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AttachmentDraggerTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AttachmentDraggerTool,RBX::Workspace *&,RBX::Attachment *>(
        boost::shared_ptr<RBX::AttachmentDraggerTool> *a1,
        RBX::Workspace **args,
        RBX::Attachment **a3)
{
  RBX::AttachmentDraggerTool *v4; // r14
  boost::detail::sp_counted_base *v5; // rax

  v4 = (RBX::AttachmentDraggerTool *)operator new(0xF0u);
  RBX::AttachmentDraggerTool::AttachmentDraggerTool(v4, *args, *a3);
  a1->px = v4;
  a1->pn.pi_ = 0;
  v5 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v5->use_count_ = 0x100000001LL;
  v5->_vptr$sp_counted_base = (int (**)(void))&off_28B3CC8;
  v5[1]._vptr$sp_counted_base = (int (**)(void))v4;
  a1->pn.pi_ = v5;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AttachmentDraggerTool,RBX::AttachmentDraggerTool>(
    &v4->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v4);
  return a1;
}


// Address: 0x14133d0 | Name: _ZN3RBX11shared_fromINS_14AttachmentToolEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::AttachmentTool>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::AttachmentTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1413470 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_12AdvArrowToolEJRPNS_9WorkspaceEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AdvArrowTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvArrowTool,RBX::Workspace *&>(
        boost::shared_ptr<RBX::AdvArrowTool> *a1,
        RBX::Workspace **args)
{
  char *v2; // rbx
  RBX::Workspace *v3; // r15
  boost::detail::sp_counted_base *v4; // rax

  v2 = (char *)operator new(0x9B0u);
  v3 = *args;
  RBX::ArrowToolBase::ArrowToolBase((RBX::ArrowToolBase *)v2, *args);
  *(_QWORD *)v2 = &off_28B37A8;
  RBX::ManualJointHelper::ManualJointHelper((RBX::ManualJointHelper *)(v2 + 2344), v3);
  *(_OWORD *)(v2 + 2456) = 0;
  *((_QWORD *)v2 + 309) = 0;
  *(_QWORD *)v2 = &off_28B38E8;
  a1->px = v2;
  a1->pn.pi_ = 0;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28B3A68;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v2;
  a1->pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvArrowTool,RBX::AdvArrowTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    a1,
    (RBX::AdvArrowTool *)v2);
  return a1;
}


// Address: 0x1413580 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_14AttachmentToolEJRPNS_9WorkspaceEPNS_11Constraints10ConstraintEPNS_10AttachmentEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AttachmentTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AttachmentTool,RBX::Workspace *&,RBX::Constraints::Constraint *,RBX::Attachment *>(
        boost::shared_ptr<RBX::AttachmentTool> *a1,
        RBX::Workspace **args,
        RBX::Constraints::Constraint **a3,
        RBX::Attachment **a4)
{
  RBX::AttachmentTool *v6; // r14
  boost::detail::sp_counted_base *v7; // rax

  v6 = (RBX::AttachmentTool *)operator new(0xD8u);
  RBX::AttachmentTool::AttachmentTool(v6, *args, *a3, *a4);
  a1->px = v6;
  a1->pn.pi_ = 0;
  v7 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v7->use_count_ = 0x100000001LL;
  v7->_vptr$sp_counted_base = (int (**)(void))&off_28B4DC8;
  v7[1]._vptr$sp_counted_base = (int (**)(void))v6;
  a1->pn.pi_ = v7;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AttachmentTool,RBX::AttachmentTool>(
    &v6->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v6);
  return a1;
}


// Address: 0x1415b30 | Name: _ZN3RBX11shared_fromINS_16AnalyticsServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::AnalyticsService>(_QWORD *a1, RBX::AnalyticsService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x14164e0 | Name: _ZN3RBX9weak_fromINS_16AnalyticsServiceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::AnalyticsService>(_QWORD *a1, RBX::AnalyticsService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1430710 | Name: _ZN3RBX9weak_fromINS_24AnalyticsProviderPlayFabEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::AnalyticsProviderPlayFab>(_QWORD *a1, RBX::AnalyticsProviderPlayFab *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1436c90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10ArcHandlesEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ArcHandles> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ArcHandles>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ArcHandles *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ArcHandles> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ArcHandles *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ArcHandles *)operator new(0x288u);
  RBX::ArcHandles::ArcHandles(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ArcHandles *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ArcHandles,RBX::ArcHandles>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ArcHandles> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ArcHandles>::element_type *)v0;
  return result;
}


// Address: 0x143a080 | Name: _ZN3RBX11shared_fromINS_10PVInstanceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::PVInstance>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::PVInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x144fc00 | Name: _ZN3RBX11shared_fromINS_14InventoryPagesEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::InventoryPages>(_QWORD *a1, RBX::InventoryPages *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1451570 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13StandardPagesEJN5boost8weak_ptrINS_9DataModelEEERNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERA7_KcNS_15HttpRequestTypeEEEENS5_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StandardPages> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::StandardPages,boost::weak_ptr<RBX::DataModel>,std::string &,char const(&)[7],RBX::HttpRequestType>(
        boost::shared_ptr<RBX::StandardPages> *a1,
        boost::weak_ptr<RBX::DataModel> *args,
        std::string *a3,
        const char (*a4)[7],
        RBX::HttpRequestType *a5)
{
  unsigned int *v7; // rax
  unsigned int v8; // r12d
  RBX::Described<RBX::StandardPages,RBX::Pages> *v9; // rbp
  size_t v10; // rax
  RBX::HttpRequestType v11; // r9d
  size_t v12; // r14
  char *v13; // rbx
  size_t v14; // r12
  RBX::Creatable<RBX::Instance>::Deleter v15; // dl
  boost::detail::sp_counted_base *pi; // rdi
  void *v18; // rax
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  __int128 dest; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  boost::weak_ptr<RBX::DataModel> v22; // [rsp+30h] [rbp-58h] BYREF
  RBX::HttpRequestType *v23; // [rsp+48h] [rbp-40h]
  std::string *weakDM; // [rsp+50h] [rbp-38h]

  v23 = a5;
  weakDM = a3;
  v7 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v7 )
    v7 = (unsigned int *)&dword_2AAC62C;
  v8 = RBX::Memory::setCurrentCategory(*v7);
  v9 = (RBX::Described<RBX::StandardPages,RBX::Pages> *)operator new(0xE0u);
  v22 = *args;
  *args = 0;
  dest = 0;
  ptr = 0;
  v10 = strlen((const char *)a4);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v18);
  }
  v12 = v10;
  if ( v10 >= 0x17 )
  {
    category = v8;
    v14 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = (char *)operator new(v14);
    ptr = v13;
    *(_QWORD *)&dest = v14 | 1;
    *((_QWORD *)&dest + 1) = v12;
    v8 = category;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v10;
  v13 = (char *)&dest + 1;
  if ( v10 )
LABEL_8:
    memcpy(v13, a4, v12);
  v13[v12] = 0;
  RBX::StandardPages::StandardPages(
    v9,
    (boost::weak_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)weakDM, &v22),
    (const std::string *)&dest,
    (const std::string *)*(unsigned int *)v23,
    v11);
  a1->px = v9;
  boost::detail::shared_count::shared_count<RBX::StandardPages *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::StandardPages *)v9,
    v15);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StandardPages,RBX::StandardPages>(
    &v9->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    (RBX::StandardPages *)v9);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  pi = v22.pn.pi_;
  if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Memory::setCurrentCategory(v8);
  return a1;
}


// Address: 0x145a160 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13LuaWebServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LuaWebService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::LuaWebService>()
{
  boost::shared_ptr<RBX::LuaWebService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::LuaWebService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::LuaWebService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::LuaWebService *)operator new(0xC0u);
  RBX::LuaWebService::LuaWebService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::LuaWebService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LuaWebService,RBX::LuaWebService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::LuaWebService>::element_type *)v0;
  return result;
}


// Address: 0x14823c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8BackpackEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Backpack> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Backpack>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Backpack *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Backpack> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Backpack *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Backpack *)operator new(0x88u);
  RBX::Backpack::Backpack(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Backpack *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Backpack,RBX::Backpack>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Backpack> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Backpack>::element_type *)v0;
  return result;
}


// Address: 0x148c8f0 | Name: _ZN3RBX9weak_fromINS_12BadgeServiceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::BadgeService>(_QWORD *a1, RBX::BadgeService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x148d160 | Name: _ZN3RBX11shared_fromINS_12BadgeServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::BadgeService>(_QWORD *a1, RBX::BadgeService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1499320 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13BindableEventEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BindableEvent> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BindableEvent>()
{
  RBX::BindableEvent *v0; // rdi
  boost::shared_ptr<RBX::BindableEvent> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::BindableEvent *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BindableEvent> result; // rax

  v1 = (boost::shared_ptr<RBX::BindableEvent> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::BindableEvent *)operator new(0x88u);
  RBX::Instance::Instance(v4, "Event");
  v4->_vptr$EventSource = (int (**)(void))&off_28B90F8;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))off_28B8E58;
  v4->event.head.px = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::BindableEvent *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BindableEvent,RBX::BindableEvent>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BindableEvent>::element_type *)v1;
  return result;
}


// Address: 0x14995c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16BindableFunctionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BindableFunction> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BindableFunction>()
{
  RBX::BindableFunction *v0; // rdi
  boost::shared_ptr<RBX::BindableFunction> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::BindableFunction *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BindableFunction> result; // rax

  v1 = (boost::shared_ptr<RBX::BindableFunction> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::BindableFunction *)operator new(0xD0u);
  RBX::Instance::Instance(v4, "Function");
  v4->_vptr$EventSource = (int (**)(void))&off_28B92C8;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))off_28B8D00;
  *(_OWORD *)&v4->queue.c.__start_ = 0;
  *(_OWORD *)&v4->queue.c.__map_.__end_ = 0;
  *(_OWORD *)&v4->queue.c.__map_.__first_ = 0;
  v4->onInvoke.vtable = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::BindableFunction *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BindableFunction,RBX::BindableFunction>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BindableFunction>::element_type *)v1;
  return result;
}


// Address: 0x14aaf70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_6CameraEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Camera> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Camera>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Camera> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Camera *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x248u);
  RBX::Camera::Camera((RBX::Camera *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Camera *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Camera *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Camera,RBX::Camera>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Camera> *)v0,
    (RBX::Camera *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x14ad670 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17ControllerServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ControllerService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ControllerService>()
{
  boost::shared_ptr<RBX::ControllerService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ControllerService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ControllerService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ControllerService *)operator new(0x90u);
  RBX::ControllerService::ControllerService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ControllerService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ControllerService,RBX::ControllerService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ControllerService>::element_type *)v0;
  return result;
}


// Address: 0x14adaa0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12MouseServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MouseService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MouseService>()
{
  boost::shared_ptr<RBX::MouseService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MouseService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x148u);
  RBX::MouseService::MouseService((RBX::MouseService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::MouseService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::MouseService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MouseService,RBX::MouseService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::MouseService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x14b93f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createI22ChangeHistoryStatsItemJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<ChangeHistoryStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<ChangeHistoryStatsItem>()
{
  boost::shared_ptr<ChangeHistoryStatsItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<ChangeHistoryStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  ChangeHistoryStatsItem::ChangeHistoryStatsItem((ChangeHistoryStatsItem *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<ChangeHistoryStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (ChangeHistoryStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<ChangeHistoryStatsItem,ChangeHistoryStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (ChangeHistoryStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x14c2e70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10BodyColorsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BodyColors> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BodyColors>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::BodyColors *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::BodyColors> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::BodyColors *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::BodyColors *)operator new(0xE8u);
  RBX::BodyColors::BodyColors(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::BodyColors *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BodyColors,RBX::BodyColors>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::BodyColors> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::BodyColors>::element_type *)v0;
  return result;
}


// Address: 0x14c30b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12ShirtGraphicEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ShirtGraphic> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ShirtGraphic>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ShirtGraphic> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ShirtGraphic *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB0u);
  RBX::ShirtGraphic::ShirtGraphic((RBX::ShirtGraphic *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::ShirtGraphic *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::ShirtGraphic *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ShirtGraphic,RBX::ShirtGraphic>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::ShirtGraphic> *)v0,
    (RBX::ShirtGraphic *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x14c32f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5ShirtEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Shirt> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Shirt>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Shirt> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Shirt *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xC8u);
  RBX::DescribedCreatable<RBX::Shirt,RBX::Clothing>::DescribedCreatable<>((RBX::DescribedCreatable<RBX::Shirt,RBX::Clothing> *)v3);
  *(_QWORD *)v3 = &off_28BBCF8;
  *((_QWORD *)v3 + 16) = off_28BBE50;
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Shirt *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Shirt *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Shirt,RBX::Shirt>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Shirt> *)v0,
    (RBX::Shirt *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x14c3550 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5PantsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Pants> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Pants>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Pants> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Pants *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xC8u);
  RBX::DescribedCreatable<RBX::Pants,RBX::Clothing>::DescribedCreatable<>((RBX::DescribedCreatable<RBX::Pants,RBX::Clothing> *)v3);
  *(_QWORD *)v3 = &off_28BBE70;
  *((_QWORD *)v3 + 16) = off_28BBFC8;
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Pants *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Pants *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Pants,RBX::Pants>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Pants> *)v0,
    (RBX::Pants *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x14c37b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4SkinEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Skin> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Skin>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Skin *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Skin> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Skin *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Skin *)operator new(0x90u);
  RBX::Skin::Skin(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Skin *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Skin,RBX::Skin>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Skin> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Skin>::element_type *)v0;
  return result;
}


// Address: 0x14d7380 | Name: _ZN3RBX9weak_fromINS_11ChatServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::ChatService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::ChatService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x14d7930 | Name: _ZN3RBX11shared_fromINS_11ChatServiceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::ChatService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::ChatService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1509eb0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17LocalizationTableEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LocalizationTable> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::LocalizationTable>()
{
  boost::shared_ptr<RBX::LocalizationTable> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::LocalizationTable> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1F8u);
  RBX::LocalizationTable::LocalizationTable((RBX::LocalizationTable *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::LocalizationTable *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::LocalizationTable *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LocalizationTable,RBX::LocalizationTable>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::LocalizationTable *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x150a500 | Name: _ZN3RBX9weak_fromINS_19LocalizationServiceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::LocalizationService>(_QWORD *a1, RBX::LocalizationService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x150a5d0 | Name: _ZN3RBX11shared_fromINS_19LocalizationServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::LocalizationService>(_QWORD *a1, RBX::LocalizationService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x150a670 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_49PlayerLocaleLocalizationServiceTranslatorInstanceEJRN5boost10shared_ptrINS_6PlayerEEERNS6_INS_19LocalizationServiceEEEEEENS6_IT_EEDpOT0_
__int64 __fastcall RBX::Creatable<RBX::Instance>::create<RBX::PlayerLocaleLocalizationServiceTranslatorInstance,boost::shared_ptr<RBX::Player> &,boost::shared_ptr<RBX::LocalizationService> &>(
        __int64 a1,
        boost::shared_ptr<RBX::Player> *args,
        boost::shared_ptr<RBX::LocalizationService> *a3)
{
  unsigned int *v4; // rax
  unsigned int v5; // r14d
  char *v6; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v7; // dl

  v4 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::TranslatorInstance *)a1) + 92);
  if ( !v4 )
    v4 = (unsigned int *)&dword_2AAC62C;
  v5 = RBX::Memory::setCurrentCategory(*v4);
  v6 = (char *)operator new(0x120u);
  RBX::PlayerLocaleLocalizationServiceTranslatorInstance::PlayerLocaleLocalizationServiceTranslatorInstance(
    (RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)v6,
    args,
    a3);
  *(_QWORD *)a1 = v6;
  boost::detail::shared_count::shared_count<RBX::PlayerLocaleLocalizationServiceTranslatorInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(a1 + 8),
    (RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)v6,
    v7);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PlayerLocaleLocalizationServiceTranslatorInstance,RBX::PlayerLocaleLocalizationServiceTranslatorInstance>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v6 + 8),
    (const boost::shared_ptr<RBX::PlayerLocaleLocalizationServiceTranslatorInstance> *)a1,
    (RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)v6);
  RBX::Memory::setCurrentCategory(v5);
  return a1;
}


// Address: 0x150a730 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_49PlayerLocaleLocalizationServiceTranslatorInstanceEJRN5boost8weak_ptrINS_6PlayerEEERKNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEERNS5_10shared_ptrINS_19LocalizationServiceEEEEEENSJ_IT_EEDpOT0_
__int64 __fastcall RBX::Creatable<RBX::Instance>::create<RBX::PlayerLocaleLocalizationServiceTranslatorInstance,boost::weak_ptr<RBX::Player> &,std::string const&,boost::shared_ptr<RBX::LocalizationService> &>(
        __int64 a1,
        boost::weak_ptr<RBX::Player> *args,
        const std::string *a3,
        boost::shared_ptr<RBX::LocalizationService> *a4)
{
  unsigned int *v6; // rax
  char *v7; // rbp
  const boost::shared_ptr<RBX::LocalizationService> *v8; // r8
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Creatable<RBX::Instance>::Deleter v10; // dl
  unsigned int category; // [rsp+4h] [rbp-44h]
  boost::weak_ptr<RBX::Player> player; // [rsp+8h] [rbp-40h] BYREF

  v6 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::TranslatorInstance *)a1) + 92);
  if ( !v6 )
    v6 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v6);
  v7 = (char *)operator new(0x120u);
  player.px = args->px;
  pi = args->pn.pi_;
  player.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  RBX::PlayerLocaleLocalizationServiceTranslatorInstance::PlayerLocaleLocalizationServiceTranslatorInstance(
    (RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)v7,
    (boost::weak_ptr<RBX::Player>)__PAIR128__((unsigned __int64)a3, &player),
    (const std::string *)a4,
    v8);
  *(_QWORD *)a1 = v7;
  boost::detail::shared_count::shared_count<RBX::PlayerLocaleLocalizationServiceTranslatorInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(a1 + 8),
    (RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)v7,
    v10);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PlayerLocaleLocalizationServiceTranslatorInstance,RBX::PlayerLocaleLocalizationServiceTranslatorInstance>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v7 + 8),
    (const boost::shared_ptr<RBX::PlayerLocaleLocalizationServiceTranslatorInstance> *)a1,
    (RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)v7);
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x1511d70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14CoreGuiServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CoreGuiService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CoreGuiService>()
{
  boost::shared_ptr<RBX::CoreGuiService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CoreGuiService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x130u);
  RBX::CoreGuiService::CoreGuiService((RBX::CoreGuiService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::CoreGuiService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::CoreGuiService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CoreGuiService,RBX::CoreGuiService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::CoreGuiService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x15264c0 | Name: _ZN3RBX11shared_fromINS_17LocalizationTableEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::LocalizationTable>(_QWORD *a1, RBX::LocalizationTable *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x153a300 | Name: _ZN3RBX11shared_fromINS_13ClickDetectorEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::ClickDetector>(_QWORD *a1, RBX::ClickDetector *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x153a700 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13ClickDetectorEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ClickDetector> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ClickDetector>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ClickDetector> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ClickDetector *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x110u);
  RBX::ClickDetector::ClickDetector((RBX::ClickDetector *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::ClickDetector *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::ClickDetector *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ClickDetector,RBX::ClickDetector>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::ClickDetector> *)v0,
    (RBX::ClickDetector *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1541dc0 | Name: _ZN3RBX9weak_fromINS_17CollectionServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::CollectionService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::CollectionService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1551ec0 | Name: _ZN3RBX11shared_fromINS_11CustomEventEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::CustomEvent>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::CustomEvent *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1551f60 | Name: _ZN3RBX11shared_fromINS_19CustomEventReceiverEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::CustomEventReceiver>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::CustomEventReceiver *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x15526c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19CustomEventReceiverEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CustomEventReceiver> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CustomEventReceiver>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::CustomEventReceiver *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CustomEventReceiver> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::CustomEventReceiver *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::CustomEventReceiver *)operator new(0xB8u);
  RBX::CustomEventReceiver::CustomEventReceiver(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::CustomEventReceiver *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CustomEventReceiver,RBX::CustomEventReceiver>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::CustomEventReceiver> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::CustomEventReceiver>::element_type *)v0;
  return result;
}


// Address: 0x15542e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11CustomEventEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CustomEvent> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CustomEvent>()
{
  RBX::CustomEvent *v0; // rdi
  boost::shared_ptr<RBX::CustomEvent> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::CustomEvent *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::CustomEvent> result; // rax

  v1 = (boost::shared_ptr<RBX::CustomEvent> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::CustomEvent *)operator new(0xB0u);
  RBX::Instance::Instance(v4, "CustomEvent");
  v4->_vptr$EventSource = (int (**)(void))&off_28C28E8;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))off_28C2470;
  v4->receivers.__end_.__prev_ = &v4->receivers.__end_;
  v4->receivers.__end_.__next_ = &v4->receivers.__end_;
  v4->receivers.__size_alloc_.__value_ = 0;
  v4->currentValue = 0.0;
  *(_OWORD *)&v4->receiverConnected.head.px = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::CustomEvent *,RBX::Creatable<RBX::Instance>::Deleter>(&v1->pn, v4, v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CustomEvent,RBX::CustomEvent>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::CustomEvent>::element_type *)v1;
  return result;
}


// Address: 0x1557610 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_21CustomParticleEmitterEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CustomParticleEmitter> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CustomParticleEmitter>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CustomParticleEmitter> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::CustomParticleEmitter *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x168u);
  RBX::CustomParticleEmitter::CustomParticleEmitter((RBX::CustomParticleEmitter *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::CustomParticleEmitter *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::CustomParticleEmitter *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CustomParticleEmitter,RBX::CustomParticleEmitter>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::CustomParticleEmitter> *)v0,
    (RBX::CustomParticleEmitter *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1583b90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9DataModelEJRPNS_4VerbERNS_7Network16GameLaunchIntentEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::DataModel,RBX::Verb *&,RBX::Network::GameLaunchIntent &>(
        boost::detail::shared_count *a1,
        RBX::Verb **args,
        RBX::Network::GameLaunchIntent *a3)
{
  unsigned int *v4; // rax
  unsigned int v5; // r14d
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v6; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v7; // dl

  v4 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::DataModel *)a1) + 92);
  if ( !v4 )
    v4 = (unsigned int *)&dword_2AAC62C;
  v5 = RBX::Memory::setCurrentCategory(*v4);
  v6 = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)operator new(0x830u);
  RBX::DataModel::DataModel((RBX::DataModel *)v6, *args, *a3);
  a1->pi_ = (boost::detail::sp_counted_base *)v6;
  boost::detail::shared_count::shared_count<RBX::DataModel *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (RBX::DataModel *)v6,
    v7);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DataModel,RBX::DataModel>(
    v6 + 9,
    (const boost::shared_ptr<RBX::DataModel> *)a1,
    (RBX::DataModel *)v6);
  RBX::Memory::setCurrentCategory(v5);
  return a1;
}


// Address: 0x1584460 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9WorkspaceEJPNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Workspace> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Workspace,RBX::DataModel *>(
        boost::shared_ptr<RBX::Workspace> *a1,
        RBX::DataModel **args)
{
  unsigned int *v3; // rax
  unsigned int v4; // r14d
  char *v5; // rbp
  RBX::IDataState *v6; // rsi
  RBX::Creatable<RBX::Instance>::Deleter v7; // dl

  v3 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v3 )
    v3 = (unsigned int *)&dword_2AAC62C;
  v4 = RBX::Memory::setCurrentCategory(*v3);
  v5 = (char *)operator new(0x488u);
  v6 = (RBX::IDataState *)((char *)*args + 8);
  if ( !*args )
    v6 = 0;
  RBX::Workspace::Workspace((RBX::Workspace *)v5, v6);
  a1->px = v5;
  boost::detail::shared_count::shared_count<RBX::Workspace *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::Workspace *)v5,
    v7);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Workspace,RBX::Workspace>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v5 + 8),
    a1,
    (RBX::Workspace *)v5);
  RBX::Memory::setCurrentCategory(v4);
  return a1;
}


// Address: 0x1584ac0 | Name: _ZN3RBX11shared_fromINS_20StarterPlayerServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::StarterPlayerService>(_QWORD *a1, RBX::StarterPlayerService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1584b60 | Name: _ZN3RBX11shared_fromINS_18StarterPackServiceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::StarterPackService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::StarterPackService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1584c00 | Name: _ZN3RBX11shared_fromINS_17StarterGuiServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::StarterGuiService>(_QWORD *a1, RBX::StarterGuiService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1584ca0 | Name: _ZN3RBX11shared_fromINS_14CoreGuiServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::CoreGuiService>(_QWORD *a1, RBX::CoreGuiService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1585280 | Name: _ZN3RBX11shared_fromINS_16UserInputServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::UserInputService>(_QWORD *a1, RBX::UserInputService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1585440 | Name: _ZN3RBX11shared_fromINS_20ContextActionServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::ContextActionService>(_QWORD *a1, RBX::ContextActionService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1586c00 | Name: _ZN3RBX9weak_fromINS_15ContentProviderEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::ContentProvider>(_QWORD *a1, RBX::ContentProvider *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1586e80 | Name: _ZN3RBX9weak_fromINS_9GuiButtonEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::GuiButton>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::GuiButton *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1586ff0 | Name: _ZN3RBX9weak_fromINS_7TextBoxEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::TextBox>(_QWORD *a1, RBX::TextBox *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x159ed20 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19NotificationServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::NotificationService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::NotificationService>()
{
  boost::shared_ptr<RBX::NotificationService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::NotificationService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xE0u);
  RBX::NotificationService::NotificationService((RBX::NotificationService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::NotificationService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::NotificationService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::NotificationService,RBX::NotificationService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::NotificationService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x159f030 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17HttpRbxApiServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::HttpRbxApiService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::HttpRbxApiService>()
{
  boost::shared_ptr<RBX::HttpRbxApiService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::HttpRbxApiService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1F8u);
  RBX::HttpRbxApiService::HttpRbxApiService((RBX::HttpRbxApiService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::HttpRbxApiService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::HttpRbxApiService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::HttpRbxApiService,RBX::HttpRbxApiService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::HttpRbxApiService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x159f320 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12TweenServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TweenService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TweenService>()
{
  boost::shared_ptr<RBX::TweenService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TweenService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x158u);
  RBX::TweenService::TweenService((RBX::TweenService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TweenService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::TweenService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TweenService,RBX::TweenService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::TweenService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x159f630 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11TextServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TextService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TextService>()
{
  boost::shared_ptr<RBX::TextService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TextService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB8u);
  RBX::TextService::TextService((RBX::TextService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TextService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::TextService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TextService,RBX::TextService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::TextService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x159f890 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14PhysicsServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PhysicsService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PhysicsService>()
{
  boost::shared_ptr<RBX::PhysicsService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PhysicsService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x170u);
  RBX::PhysicsService::PhysicsService((RBX::PhysicsService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PhysicsService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::PhysicsService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PhysicsService,RBX::PhysicsService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::PhysicsService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x159ffe0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15GeometryServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GeometryService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GeometryService>()
{
  boost::shared_ptr<RBX::GeometryService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::GeometryService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GeometryService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::GeometryService *)operator new(0x88u);
  RBX::GeometryService::GeometryService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::GeometryService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GeometryService,RBX::GeometryService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::GeometryService>::element_type *)v0;
  return result;
}


// Address: 0x15a03b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15GamePassServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GamePassService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GamePassService>()
{
  boost::shared_ptr<RBX::GamePassService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::GamePassService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GamePassService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::GamePassService *)operator new(0x88u);
  RBX::GamePassService::GamePassService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::GamePassService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GamePassService,RBX::GamePassService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::GamePassService>::element_type *)v0;
  return result;
}


// Address: 0x15a0780 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13DebrisServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DebrisService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::DebrisService>()
{
  boost::shared_ptr<RBX::DebrisService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::DebrisService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::DebrisService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::DebrisService *)operator new(0xD0u);
  RBX::DebrisService::DebrisService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::DebrisService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DebrisService,RBX::DebrisService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::DebrisService>::element_type *)v0;
  return result;
}


// Address: 0x15a0a90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9VRServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::VRService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::VRService>()
{
  boost::shared_ptr<RBX::VRService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::VRService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x190u);
  RBX::VRService::VRService((RBX::VRService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::VRService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::VRService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::VRService,RBX::VRService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::VRService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x15a0d80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20ContextActionServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ContextActionService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ContextActionService>()
{
  boost::shared_ptr<RBX::ContextActionService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ContextActionService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1F8u);
  RBX::ContextActionService::ContextActionService((RBX::ContextActionService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ContextActionService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::ContextActionService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ContextActionService,RBX::ContextActionService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::ContextActionService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x15a1150 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13ScriptServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ScriptService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ScriptService>()
{
  boost::shared_ptr<RBX::ScriptService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ScriptService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x88u);
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  *((_QWORD *)v3 + 16) = 0;
  RBX::Instance::Instance((RBX::Instance *)v3);
  v3[128] = 1;
  *(_QWORD *)v3 = &off_28C6BF8;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr(0);
  *(_QWORD *)v3 = &off_28C6A78;
  v0->px = (boost::shared_ptr<RBX::ScriptService>::element_type *)v3;
  boost::detail::shared_count::shared_count<RBX::ScriptService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::ScriptService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ScriptService,RBX::ScriptService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::ScriptService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ScriptService>::element_type *)v0;
  return result;
}


// Address: 0x15a15d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12AssetServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AssetService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::AssetService>()
{
  boost::shared_ptr<RBX::AssetService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::AssetService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::AssetService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::AssetService *)operator new(0xD8u);
  RBX::AssetService::AssetService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::AssetService *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::AssetService,RBX::AssetService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::AssetService>::element_type *)v0;
  return result;
}


// Address: 0x15a19a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17TouchInputServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TouchInputService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TouchInputService>()
{
  boost::shared_ptr<RBX::TouchInputService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::TouchInputService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TouchInputService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::TouchInputService *)operator new(0x1B8u);
  RBX::TouchInputService::TouchInputService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TouchInputService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TouchInputService,RBX::TouchInputService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::TouchInputService>::element_type *)v0;
  return result;
}


// Address: 0x15a1d70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14BrowserServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BrowserService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BrowserService>()
{
  boost::shared_ptr<RBX::BrowserService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::BrowserService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::BrowserService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::BrowserService *)operator new(0xF0u);
  RBX::BrowserService::BrowserService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::BrowserService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BrowserService,RBX::BrowserService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::BrowserService>::element_type *)v0;
  return result;
}


// Address: 0x15a2140 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17AppStorageServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AppStorageService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::AppStorageService>()
{
  boost::shared_ptr<RBX::AppStorageService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::AppStorageService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::AppStorageService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::AppStorageService *)operator new(0xB8u);
  RBX::AppStorageService::AppStorageService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::AppStorageService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::AppStorageService,RBX::AppStorageService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::AppStorageService>::element_type *)v0;
  return result;
}


// Address: 0x15a5750 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14GamepadServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GamepadService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GamepadService>()
{
  boost::shared_ptr<RBX::GamepadService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::GamepadService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GamepadService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::GamepadService *)operator new(0x128u);
  RBX::GamepadService::GamepadService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::GamepadService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GamepadService,RBX::GamepadService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::GamepadService>::element_type *)v0;
  return result;
}


// Address: 0x15c1330 | Name: _ZN3RBX11shared_fromINS_13ModelInstanceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::ModelInstance>(_QWORD *a1, RBX::ModelInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x15c13d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJNS4_13UserInputTypeENS4_14UserInputStateEN3G3D7Vector3ES8_PNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
// local variable allocation has failed, the output may be wrong!
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
        boost::shared_ptr<RBX::InputObject> *a1,
        RBX::InputObject::UserInputType *args,
        RBX::InputObject::UserInputState *a3,
        G3D::Vector3 *a4,
        G3D::Vector3 *a5,
        RBX::DataModel **a6)
{
  unsigned int *v8; // rax
  char *v9; // rbp
  __int64 v10; // xmm2_8 OVERLAPPED
  RBX::Creatable<RBX::Instance>::Deleter v11; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  G3D::Vector3 v15; // 8:xmm4_4.4

  v8 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v8 )
    v8 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v8);
  v9 = (char *)operator new(0x118u);
  v10 = *(_QWORD *)&a5->x;
  RBX::InputObject::InputObject((RBX::InputObject *)v9, *args, *a3, *(G3D::Vector3 *)(&v10 - 1), v15, *a6);
  a1->px = v9;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::InputObject *)v9,
    v11);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v9 + 8),
    a1,
    (RBX::InputObject *)v9);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x15c15b0 | Name: _ZN3RBX9weak_fromINS_11InputObjectEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::InputObject>(_QWORD *a1, RBX::InputObject *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x15d2220 | Name: _ZN3RBX11shared_fromINS_7GuiItemEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::GuiItem>(_QWORD *a1, RBX::GuiItem *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x15dc130 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9DataStoreEJRNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESC_bEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DataStore> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::DataStore,std::string &,std::string &,bool>(
        boost::shared_ptr<RBX::DataStore> *a1,
        std::string *args,
        std::string *a3,
        bool *a4)
{
  unsigned int *v6; // rax
  unsigned int v7; // r14d
  char *v8; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v9; // dl

  v6 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v6 )
    v6 = (unsigned int *)&dword_2AAC62C;
  v7 = RBX::Memory::setCurrentCategory(*v6);
  v8 = (char *)operator new(0x240u);
  RBX::DataStore::DataStore((RBX::DataStore *)v8, args, a3, *a4);
  a1->px = v8;
  boost::detail::shared_count::shared_count<RBX::DataStore *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::DataStore *)v8,
    v9);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DataStore,RBX::DataStore>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v8 + 8),
    a1,
    (RBX::DataStore *)v8);
  RBX::Memory::setCurrentCategory(v7);
  return a1;
}


// Address: 0x15dc200 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16OrderedDataStoreEJRNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESC_EEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::OrderedDataStore> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::OrderedDataStore,std::string &,std::string &>(
        boost::shared_ptr<RBX::OrderedDataStore> *a1,
        std::string *args,
        std::string *a3)
{
  unsigned int *v4; // rax
  unsigned int v5; // r14d
  char *v6; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v7; // dl

  v4 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v4 )
    v4 = (unsigned int *)&dword_2AAC62C;
  v5 = RBX::Memory::setCurrentCategory(*v4);
  v6 = (char *)operator new(0x240u);
  RBX::OrderedDataStore::OrderedDataStore((RBX::OrderedDataStore *)v6, args, a3);
  a1->px = v6;
  boost::detail::shared_count::shared_count<RBX::OrderedDataStore *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::OrderedDataStore *)v6,
    v7);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::OrderedDataStore,RBX::OrderedDataStore>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v6 + 8),
    a1,
    (RBX::OrderedDataStore *)v6);
  RBX::Memory::setCurrentCategory(v5);
  return a1;
}


// Address: 0x15dd0c0 | Name: _ZN3RBX11shared_fromINS_16DataStoreServiceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::DataStoreService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::DataStoreService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x15dd3a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16DataStoreServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DataStoreService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::DataStoreService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::DataStoreService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::DataStoreService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::DataStoreService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::DataStoreService *)operator new(0x268u);
  RBX::DataStoreService::DataStoreService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::DataStoreService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DataStoreService,RBX::DataStoreService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::DataStoreService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::DataStoreService>::element_type *)v0;
  return result;
}


// Address: 0x160b380 | Name: _ZN3RBX11shared_fromINS_9DataStoreEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::DataStore>(_QWORD *a1, RBX::DataStore *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x160bdd0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14DataStorePagesEJN5boost8weak_ptrINS_16OrderedDataStoreEEERNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEENS5_10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::DataStorePages,boost::weak_ptr<RBX::OrderedDataStore>,std::string &>(
        boost::detail::shared_count *a1,
        const __m128i *args,
        std::string *a3)
{
  unsigned int *v4; // rax
  unsigned int v5; // r14d
  RBX::Described<RBX::DataStorePages,RBX::Pages> *v6; // rbp
  __m128i v7; // xmm0
  volatile signed __int32 *v8; // r15
  const std::string *v9; // rcx
  RBX::Creatable<RBX::Instance>::Deleter v10; // dl
  __m128i v12[4]; // [rsp+0h] [rbp-48h] BYREF

  v4 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::DataStorePages *)a1) + 92);
  if ( !v4 )
    v4 = (unsigned int *)&dword_2AAC62C;
  v5 = RBX::Memory::setCurrentCategory(*v4);
  v6 = (RBX::Described<RBX::DataStorePages,RBX::Pages> *)operator new(0xD8u);
  v7 = _mm_loadu_si128(args);
  v12[0] = v7;
  *args = 0;
  v8 = (volatile signed __int32 *)_mm_shuffle_epi32(v7, 78).m128i_u64[0];
  RBX::DataStorePages::DataStorePages(
    v6,
    (boost::weak_ptr<RBX::OrderedDataStore>)__PAIR128__((unsigned __int64)a3, v12),
    v9);
  a1->pi_ = (boost::detail::sp_counted_base *)v6;
  boost::detail::shared_count::shared_count<RBX::DataStorePages *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (RBX::DataStorePages *)v6,
    v10);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DataStorePages,RBX::DataStorePages>(
    &v6->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::DataStorePages> *)a1,
    (RBX::DataStorePages *)v6);
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  RBX::Memory::setCurrentCategory(v5);
  return a1;
}


// Address: 0x160bef0 | Name: _ZN3RBX9weak_fromINS_16OrderedDataStoreEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::OrderedDataStore>(_QWORD *a1, RBX::OrderedDataStore *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x160c040 | Name: _ZN3RBX11shared_fromINS_14DataStorePagesEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::DataStorePages>(_QWORD *a1, RBX::DataStorePages *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1614d30 | Name: _ZN3RBX11shared_fromINS_12TimerServiceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::TimerService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::TimerService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x161bde0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5DecalEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Decal> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Decal>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Decal> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Decal *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xE8u);
  RBX::Decal::Decal((RBX::Decal *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Decal *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Decal *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Decal,RBX::Decal>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Decal> *)v0,
    (RBX::Decal *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x161c020 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12DecalTextureEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DecalTexture> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::DecalTexture>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::DecalTexture> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::DecalTexture *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xF8u);
  RBX::DecalTexture::DecalTexture((RBX::DecalTexture *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::DecalTexture *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::DecalTexture *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DecalTexture,RBX::DecalTexture>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::DecalTexture> *)v0,
    (RBX::DecalTexture *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1623770 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8FileMeshEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FileMesh> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FileMesh>()
{
  RBX::FileMesh *v0; // rdi
  boost::shared_ptr<RBX::FileMesh> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::DataModelMesh *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::FileMesh> result; // rax

  v1 = (boost::shared_ptr<RBX::FileMesh> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::DataModelMesh *)operator new(0xE0u);
  RBX::DataModelMesh::DataModelMesh(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28CE5A8;
  v4->descriptor = Class_getDescriptorPtr((RBX::FileMesh *)v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28CE080;
  *(_OWORD *)&v4[1].xmlId.px = 0;
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::FileMesh *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::FileMesh *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FileMesh,RBX::FileMesh>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    (RBX::FileMesh *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x1627e90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9FloorWireEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FloorWire> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FloorWire>()
{
  RBX::FloorWire *v0; // rdi
  boost::shared_ptr<RBX::FloorWire> *v1; // r15
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::FloorWire> result; // rax

  v1 = (boost::shared_ptr<RBX::FloorWire> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x110u);
  RBX::GuiBase3d::GuiBase3d((RBX::GuiBase3d *)v4, "FloorWire");
  *(_QWORD *)v4 = &off_28CF198;
  *((_QWORD *)v4 + 16) = &off_28CF310;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::FloorWire *)v4);
  *(_QWORD *)v4 = &off_28CEA30;
  *((_QWORD *)v4 + 16) = &off_28CEBB0;
  *((_OWORD *)v4 + 14) = 0;
  *((_OWORD *)v4 + 13) = 0;
  *((_OWORD *)v4 + 12) = 0;
  *((_QWORD *)v4 + 30) = 0;
  *(_OWORD *)(v4 + 248) = xmmword_3EAE30;
  *((_QWORD *)v4 + 33) = 0x3D80000000000000LL;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::FloorWire *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::FloorWire *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FloorWire,RBX::FloorWire>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::FloorWire *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x162c9b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5ValueINS_12BinaryStringEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Value<RBX::BinaryString> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Value<RBX::BinaryString>>()
{
  boost::shared_ptr<RBX::Value<RBX::BinaryString> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Value<RBX::BinaryString> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  RBX::Value<RBX::BinaryString>::Value((RBX::Value<RBX::BinaryString> *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Value<RBX::BinaryString> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Value<RBX::BinaryString> *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Value<RBX::BinaryString>,RBX::Value<RBX::BinaryString>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Value<RBX::BinaryString> *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x162cb30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16FlyweightServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FlyweightService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FlyweightService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::FlyweightService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FlyweightService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::FlyweightService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::FlyweightService *)operator new(0x128u);
  RBX::FlyweightService::FlyweightService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::FlyweightService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FlyweightService,RBX::FlyweightService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::FlyweightService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::FlyweightService>::element_type *)v0;
  return result;
}


// Address: 0x1630680 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10ForceFieldEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ForceField> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ForceField>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ForceField *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ForceField> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ForceField *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ForceField *)operator new(0x90u);
  RBX::ForceField::ForceField(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ForceField *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ForceField,RBX::ForceField>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ForceField> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ForceField>::element_type *)v0;
  return result;
}


// Address: 0x1641230 | Name: _ZN3RBX9weak_fromINS_13FriendServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::FriendService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::FriendService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1651d80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15PhysicsSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PhysicsSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PhysicsSettings>()
{
  boost::shared_ptr<RBX::PhysicsSettings> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::PhysicsSettings *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PhysicsSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::PhysicsSettings *)operator new(0x90u);
  RBX::PhysicsSettings::PhysicsSettings(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PhysicsSettings *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PhysicsSettings,RBX::PhysicsSettings>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::PhysicsSettings>::element_type *)v0;
  return result;
}


// Address: 0x165a650 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17FilteredSelectionINS_10AttachmentEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FilteredSelection<RBX::Attachment> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::Attachment>>()
{
  boost::shared_ptr<RBX::FilteredSelection<RBX::Attachment> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FilteredSelection<RBX::Attachment> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)RBX::Instance::classDescriptor() + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB8u);
  RBX::FilteredSelection<RBX::Attachment>::FilteredSelection((RBX::FilteredSelection<RBX::Attachment> *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::FilteredSelection<RBX::Attachment> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::FilteredSelection<RBX::Attachment> *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FilteredSelection<RBX::Attachment>,RBX::FilteredSelection<RBX::Attachment>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::FilteredSelection<RBX::Attachment> *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x165b190 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17FilteredSelectionINS_11Constraints10ConstraintEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::Constraint> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::Constraints::Constraint>>()
{
  boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::Constraint> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::Constraint> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)RBX::Instance::classDescriptor() + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB8u);
  RBX::FilteredSelection<RBX::Constraints::Constraint>::FilteredSelection((RBX::FilteredSelection<RBX::Constraints::Constraint> *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::FilteredSelection<RBX::Constraints::Constraint> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::FilteredSelection<RBX::Constraints::Constraint> *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FilteredSelection<RBX::Constraints::Constraint>,RBX::FilteredSelection<RBX::Constraints::Constraint>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::FilteredSelection<RBX::Constraints::Constraint> *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x165bcd0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17FilteredSelectionINS_11Constraints14WeldConstraintEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>()
{
  boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> > *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)RBX::Instance::classDescriptor() + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB8u);
  RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::FilteredSelection((RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>,RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x165c740 | Name: _ZN3RBX11shared_fromINS_17FilteredSelectionINS_10AttachmentEEEEEN5boost10shared_ptrIT_EEPS6_
_QWORD *__fastcall RBX::shared_from<RBX::FilteredSelection<RBX::Attachment>>(
        _QWORD *a1,
        RBX::FilteredSelection<RBX::Attachment> *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x165c8f0 | Name: _ZN3RBX11shared_fromINS_17FilteredSelectionINS_11Constraints10ConstraintEEEEEN5boost10shared_ptrIT_EEPS7_
_QWORD *__fastcall RBX::shared_from<RBX::FilteredSelection<RBX::Constraints::Constraint>>(
        _QWORD *a1,
        RBX::FilteredSelection<RBX::Constraints::Constraint> *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x165caa0 | Name: _ZN3RBX11shared_fromINS_17FilteredSelectionINS_11Constraints14WeldConstraintEEEEEN5boost10shared_ptrIT_EEPS7_
_QWORD *__fastcall RBX::shared_from<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>(
        _QWORD *a1,
        RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1663c00 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4WeldEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Weld> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Weld>()
{
  boost::shared_ptr<RBX::Weld> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Weld *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Weld> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Weld *)operator new(0xF0u);
  RBX::Weld::Weld(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Weld *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Weld,RBX::Weld>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Weld>::element_type *)v0;
  return result;
}


// Address: 0x16eaee0 | Name: _ZN3RBX11shared_fromINS_20AdvTransformToolBaseEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::AdvTransformToolBase>(_QWORD *a1, RBX::AdvTransformToolBase *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 6);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 5);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x16ef180 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_12AdvScaleToolEJRKPNS_9WorkspaceEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AdvScaleTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvScaleTool,RBX::Workspace * const&>(
        boost::shared_ptr<RBX::AdvScaleTool> *a1,
        RBX::Workspace **args)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax

  v2 = (char *)operator new(0xB70u);
  RBX::AdvTransformToolBase::AdvTransformToolBase((RBX::AdvTransformToolBase *)v2, *args);
  *(_QWORD *)v2 = &off_28D3690;
  *((_DWORD *)v2 + 672) = 6;
  *(_OWORD *)(v2 + 2756) = 0;
  *(_OWORD *)(v2 + 2740) = 0;
  *(_OWORD *)(v2 + 2724) = 0;
  *(_OWORD *)(v2 + 2708) = 0;
  *(_OWORD *)(v2 + 2692) = 0;
  *((_DWORD *)v2 + 693) = 0;
  *(_OWORD *)(v2 + 2776) = 0x3F800000u;
  *(_OWORD *)(v2 + 2792) = 0x3F800000u;
  *((_DWORD *)v2 + 702) = 1065353216;
  *(_OWORD *)(v2 + 2812) = 0;
  *(_QWORD *)(v2 + 2828) = 0;
  *(_OWORD *)(v2 + 2836) = 0x3F800000u;
  *((_DWORD *)v2 + 713) = 1065353216;
  *(_OWORD *)(v2 + 2856) = xmmword_3EA480;
  *(_OWORD *)(v2 + 2904) = 0;
  *(_OWORD *)(v2 + 2888) = 0;
  *(_OWORD *)(v2 + 2872) = 0;
  v2[2920] = 0;
  a1->px = v2;
  a1->pn.pi_ = 0;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D3808;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  a1->pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvScaleTool,RBX::AdvScaleTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    a1,
    (RBX::AdvScaleTool *)v2);
  return a1;
}


// Address: 0x16f12e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints13RodConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::RodConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::RodConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::RodConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::RodConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::RodConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::RodConstraint *)operator new(0x138u);
  RBX::Constraints::RodConstraint::RodConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::RodConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::RodConstraint,RBX::Constraints::RodConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::RodConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::RodConstraint>::element_type *)v0;
  return result;
}


// Address: 0x16f40e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints14RopeConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::RopeConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::RopeConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::RopeConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::RopeConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::RopeConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::RopeConstraint *)operator new(0x140u);
  RBX::Constraints::RopeConstraint::RopeConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::RopeConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::RopeConstraint,RBX::Constraints::RopeConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::RopeConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::RopeConstraint>::element_type *)v0;
  return result;
}


// Address: 0x16f85a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints16SpringConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::SpringConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::SpringConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::SpringConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::SpringConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::SpringConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::SpringConstraint *)operator new(0x160u);
  RBX::Constraints::SpringConstraint::SpringConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::SpringConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::SpringConstraint,RBX::Constraints::SpringConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::SpringConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::SpringConstraint>::element_type *)v0;
  return result;
}


// Address: 0x16fba70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13VelocityMotorEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::VelocityMotor> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::VelocityMotor>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::VelocityMotor *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::VelocityMotor> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::VelocityMotor *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::VelocityMotor *)operator new(0x128u);
  RBX::VelocityMotor::VelocityMotor(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::VelocityMotor *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::VelocityMotor,RBX::VelocityMotor>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::VelocityMotor> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::VelocityMotor>::element_type *)v0;
  return result;
}


// Address: 0x16fbb10 | Name: _ZN3RBX11shared_fromINS_4HoleEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Hole>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Hole *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x16fe2b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4HoleEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Hole> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Hole>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Hole *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Hole> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Hole *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Hole *)operator new(0xB8u);
  RBX::Hole::Hole(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Hole *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Hole,RBX::Hole>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Hole> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Hole>::element_type *)v0;
  return result;
}


// Address: 0x16fe4f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12MotorFeatureEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MotorFeature> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MotorFeature>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::MotorFeature *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MotorFeature> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::MotorFeature *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::MotorFeature *)operator new(0xB8u);
  RBX::MotorFeature::MotorFeature(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::MotorFeature *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MotorFeature,RBX::MotorFeature>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::MotorFeature> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::MotorFeature>::element_type *)v0;
  return result;
}


// Address: 0x1701c90 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_12AdvScaleToolEJPNS_9WorkspaceEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AdvScaleTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvScaleTool,RBX::Workspace *>(
        boost::shared_ptr<RBX::AdvScaleTool> *a1,
        RBX::Workspace **args)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax

  v2 = (char *)operator new(0xB70u);
  RBX::AdvTransformToolBase::AdvTransformToolBase((RBX::AdvTransformToolBase *)v2, *args);
  *(_QWORD *)v2 = &off_28D3690;
  *((_DWORD *)v2 + 672) = 6;
  *(_OWORD *)(v2 + 2756) = 0;
  *(_OWORD *)(v2 + 2740) = 0;
  *(_OWORD *)(v2 + 2724) = 0;
  *(_OWORD *)(v2 + 2708) = 0;
  *(_OWORD *)(v2 + 2692) = 0;
  *((_DWORD *)v2 + 693) = 0;
  *(_OWORD *)(v2 + 2776) = 0x3F800000u;
  *(_OWORD *)(v2 + 2792) = 0x3F800000u;
  *((_DWORD *)v2 + 702) = 1065353216;
  *(_OWORD *)(v2 + 2812) = 0;
  *(_QWORD *)(v2 + 2828) = 0;
  *(_OWORD *)(v2 + 2836) = 0x3F800000u;
  *((_DWORD *)v2 + 713) = 1065353216;
  *(_OWORD *)(v2 + 2856) = xmmword_3EA480;
  *(_OWORD *)(v2 + 2904) = 0;
  *(_OWORD *)(v2 + 2888) = 0;
  *(_OWORD *)(v2 + 2872) = 0;
  v2[2920] = 0;
  a1->px = v2;
  a1->pn.pi_ = 0;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D3808;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  a1->pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvScaleTool,RBX::AdvScaleTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    a1,
    (RBX::AdvScaleTool *)v2);
  return a1;
}


// Address: 0x1702630 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_12AdvArrowToolEJPNS_9WorkspaceEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::AdvArrowTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvArrowTool,RBX::Workspace *>(
        boost::shared_ptr<RBX::AdvArrowTool> *a1,
        RBX::Workspace **args)
{
  char *v2; // rbx
  RBX::Workspace *v3; // r15
  boost::detail::sp_counted_base *v4; // rax

  v2 = (char *)operator new(0x9B0u);
  v3 = *args;
  RBX::ArrowToolBase::ArrowToolBase((RBX::ArrowToolBase *)v2, *args);
  *(_QWORD *)v2 = &off_28B37A8;
  RBX::ManualJointHelper::ManualJointHelper((RBX::ManualJointHelper *)(v2 + 2344), v3);
  *(_OWORD *)(v2 + 2456) = 0;
  *((_QWORD *)v2 + 309) = 0;
  *(_QWORD *)v2 = &off_28B38E8;
  a1->px = v2;
  a1->pn.pi_ = 0;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28B3A68;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v2;
  a1->pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvArrowTool,RBX::AdvArrowTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    a1,
    (RBX::AdvArrowTool *)v2);
  return a1;
}


// Address: 0x1706c60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9ExplosionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Explosion> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Explosion>()
{
  boost::shared_ptr<RBX::Explosion> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Explosion *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Explosion> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Explosion *)operator new(0xF0u);
  RBX::Explosion::Explosion(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Explosion *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Explosion,RBX::Explosion>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Explosion>::element_type *)v0;
  return result;
}


// Address: 0x1708e10 | Name: _ZN3RBX11shared_fromINS_9ExplosionEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Explosion>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Explosion *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x170ff20 | Name: _ZN3RBX11shared_fromINS_18MoveResizeJoinToolEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::MoveResizeJoinTool>(_QWORD *a1, RBX::MoveResizeJoinTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 6);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 5);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1710150 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_18MoveResizeJoinToolEJRKPNS_9WorkspaceEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MoveResizeJoinTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::MoveResizeJoinTool,RBX::Workspace * const&>(
        boost::shared_ptr<RBX::MoveResizeJoinTool> *a1,
        RBX::Workspace **args)
{
  char *v2; // rbx
  RBX::Workspace *v3; // r15
  boost::detail::sp_counted_base *v4; // rax

  v2 = (char *)operator new(0xA40u);
  v3 = *args;
  RBX::ArrowToolBase::ArrowToolBase((RBX::ArrowToolBase *)v2, *args);
  *(_QWORD *)v2 = &off_28B37A8;
  RBX::ManualJointHelper::ManualJointHelper((RBX::ManualJointHelper *)(v2 + 2344), v3);
  *(_OWORD *)(v2 + 2456) = 0;
  *((_QWORD *)v2 + 309) = 0;
  *(_QWORD *)v2 = &off_28D8B10;
  *(_OWORD *)(v2 + 2489) = 0;
  *((_OWORD *)v2 + 155) = 0;
  *((_OWORD *)v2 + 157) = 0;
  *(_QWORD *)(v2 + 2525) = 0;
  *(_OWORD *)(v2 + 2536) = 0x3F800000u;
  *(_OWORD *)(v2 + 2552) = 0x3F800000u;
  *((_DWORD *)v2 + 642) = 1065353216;
  *(_OWORD *)(v2 + 2600) = 0;
  *((_QWORD *)v2 + 327) = 0;
  *(_OWORD *)(v2 + 2572) = 0;
  *(_QWORD *)(v2 + 2588) = 0;
  strcpy(v2 + 2600, "\"advCursor-default");
  a1->px = v2;
  a1->pn.pi_ = 0;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D69C8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v2;
  a1->pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::MoveResizeJoinTool,RBX::MoveResizeJoinTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    a1,
    (RBX::MoveResizeJoinTool *)v2);
  return a1;
}


// Address: 0x1710870 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_12PartDragToolEJRPNS_12PartInstanceERN3G3D7Vector3ERPNS_9WorkspaceEN5boost10shared_ptrINS_8InstanceEEEEEENSF_IT_EEDpOT0_
boost::shared_ptr<RBX::PartDragTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::PartDragTool,RBX::PartInstance *&,G3D::Vector3 &,RBX::Workspace *&,boost::shared_ptr<RBX::Instance>>(
        boost::shared_ptr<RBX::PartDragTool> *a1,
        RBX::PartInstance **args,
        G3D::Vector3 *a3,
        RBX::Workspace **a4,
        boost::shared_ptr<RBX::Instance> *a5)
{
  RBX::PartDragTool *v8; // r14
  RBX::PartInstance *v9; // rsi
  RBX::Workspace *v10; // rcx
  __int128 v11; // xmm0
  boost::shared_ptr<RBX::Instance> v12; // r8
  boost::detail::sp_counted_base *v13; // rax
  volatile signed __int32 *v14; // rbx
  __int128 v16; // [rsp+0h] [rbp-48h] BYREF

  v8 = (RBX::PartDragTool *)operator new(0xB0u);
  v9 = *args;
  v10 = *a4;
  v11 = (__int128)*a5;
  a5->pn.pi_ = 0;
  v16 = v11;
  a5->px = 0;
  v12.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v16;
  RBX::PartDragTool::PartDragTool(v8, v9, a3, v10, v12);
  a1->px = v8;
  a1->pn.pi_ = 0;
  v13 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v13->use_count_ = 0x100000001LL;
  v13->_vptr$sp_counted_base = (int (**)(void))&off_28D8D98;
  v13[1]._vptr$sp_counted_base = (int (**)(void))v8;
  a1->pn.pi_ = v13;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::PartDragTool,RBX::PartDragTool>(
    &v8->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v8);
  v14 = (volatile signed __int32 *)*((_QWORD *)&v16 + 1);
  if ( *((_QWORD *)&v16 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  return a1;
}


// Address: 0x1710a20 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_8GameToolEJRKPNS_9WorkspaceEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GameTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::GameTool,RBX::Workspace * const&>(
        boost::shared_ptr<RBX::GameTool> *a1,
        RBX::Workspace **args)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax

  v2 = (char *)operator new(0x90u);
  RBX::MouseCommand::MouseCommand((RBX::MouseCommand *)v2, *args);
  *(_QWORD *)v2 = &off_28D8C60;
  *(_OWORD *)(v2 + 120) = 0;
  *((_QWORD *)v2 + 17) = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "GameTool created: %p", v2);
  a1->px = v2;
  a1->pn.pi_ = 0;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D7A18;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  a1->pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::GameTool,RBX::GameTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    a1,
    (RBX::GameTool *)v2);
  return a1;
}


// Address: 0x1711630 | Name: _ZN3RBX11shared_fromINS_12PartDragToolEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::PartDragTool>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::PartDragTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1715980 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_11LuaDragToolEJRPNS_12PartInstanceERKN3G3D7Vector3ERNSt3__16vectorIN5boost8weak_ptrIS5_EENSC_9allocatorISG_EEEERPNS_9WorkspaceERNSE_10shared_ptrINS_8InstanceEEEEEENSO_IT_EEDpOT0_
boost::shared_ptr<RBX::LuaDragTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::LuaDragTool,RBX::PartInstance *&,G3D::Vector3 const&,std::vector<boost::weak_ptr<RBX::PartInstance>> &,RBX::Workspace *&,boost::shared_ptr<RBX::Instance> &>(
        boost::shared_ptr<RBX::LuaDragTool> *a1,
        RBX::PartInstance **args,
        const G3D::Vector3 *a3,
        std::vector<boost::weak_ptr<RBX::PartInstance>> *a4,
        RBX::Workspace **a5,
        boost::shared_ptr<RBX::Instance> *a6)
{
  RBX::LuaDragTool *v9; // r14
  RBX::PartInstance *v10; // rsi
  RBX::Workspace *v11; // r8
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v13; // rax
  boost::shared_ptr<RBX::Instance> selectIfNoDrag; // [rsp+0h] [rbp-48h]
  volatile signed __int32 *selectIfNoDrag_8; // [rsp+8h] [rbp-40h]

  v9 = (RBX::LuaDragTool *)operator new(0x98u);
  v10 = *args;
  v11 = *a5;
  selectIfNoDrag.px = a6->px;
  pi = a6->pn.pi_;
  selectIfNoDrag.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::LuaDragTool::LuaDragTool(v9, v10, a3, a4, v11, selectIfNoDrag);
  a1->px = v9;
  a1->pn.pi_ = 0;
  v13 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v13->use_count_ = 0x100000001LL;
  v13->_vptr$sp_counted_base = (int (**)(void))&off_28D90F8;
  v13[1]._vptr$sp_counted_base = (int (**)(void))v9;
  a1->pn.pi_ = v13;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::LuaDragTool,RBX::LuaDragTool>(
    &v9->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v9);
  if ( selectIfNoDrag_8 )
  {
    if ( !_InterlockedSub(selectIfNoDrag_8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)selectIfNoDrag_8 + 16LL))(selectIfNoDrag_8);
      if ( !_InterlockedSub(selectIfNoDrag_8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)selectIfNoDrag_8 + 24LL))(selectIfNoDrag_8);
    }
  }
  return a1;
}


// Address: 0x1716500 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10LuaDraggerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LuaDragger> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::LuaDragger>()
{
  boost::shared_ptr<RBX::LuaDragger> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::LuaDragger> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xF8u);
  RBX::LuaDragger::LuaDragger((RBX::LuaDragger *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::LuaDragger *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::LuaDragger *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LuaDragger,RBX::LuaDragger>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::LuaDragger *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x17165f0 | Name: _ZN3RBX11shared_fromINS_11LuaDragToolEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::LuaDragTool>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::LuaDragTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1719c80 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_12PartDragToolEJPNS_12PartInstanceERKN3G3D7Vector3ERPNS_9WorkspaceEN5boost10shared_ptrINS_8InstanceEEEEEENSF_IT_EEDpOT0_
boost::shared_ptr<RBX::PartDragTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::PartDragTool,RBX::PartInstance *,G3D::Vector3 const&,RBX::Workspace *&,boost::shared_ptr<RBX::Instance>>(
        boost::shared_ptr<RBX::PartDragTool> *a1,
        RBX::PartInstance **args,
        const G3D::Vector3 *a3,
        RBX::Workspace **a4,
        boost::shared_ptr<RBX::Instance> *a5)
{
  RBX::PartDragTool *v8; // r14
  RBX::PartInstance *v9; // rsi
  RBX::Workspace *v10; // rcx
  __int128 v11; // xmm0
  boost::shared_ptr<RBX::Instance> v12; // r8
  boost::detail::sp_counted_base *v13; // rax
  volatile signed __int32 *v14; // rbx
  __int128 v16; // [rsp+0h] [rbp-48h] BYREF

  v8 = (RBX::PartDragTool *)operator new(0xB0u);
  v9 = *args;
  v10 = *a4;
  v11 = (__int128)*a5;
  a5->pn.pi_ = 0;
  v16 = v11;
  a5->px = 0;
  v12.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v16;
  RBX::PartDragTool::PartDragTool(v8, v9, a3, v10, v12);
  a1->px = v8;
  a1->pn.pi_ = 0;
  v13 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v13->use_count_ = 0x100000001LL;
  v13->_vptr$sp_counted_base = (int (**)(void))&off_28D8D98;
  v13[1]._vptr$sp_counted_base = (int (**)(void))v8;
  a1->pn.pi_ = v13;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::PartDragTool,RBX::PartDragTool>(
    &v8->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v8);
  v14 = (volatile signed __int32 *)*((_QWORD *)&v16 + 1);
  if ( *((_QWORD *)&v16 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  return a1;
}


// Address: 0x172b870 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJRNS4_13UserInputTypeENS4_14UserInputStateEN3G3D7Vector3ERNS_7KeyCodeEPNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
// local variable allocation has failed, the output may be wrong!
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
        boost::shared_ptr<RBX::InputObject> *a1,
        RBX::InputObject::UserInputType *args,
        RBX::InputObject::UserInputState *a3,
        G3D::Vector3 *a4,
        RBX::KeyCode *a5,
        RBX::DataModel **a6,
        double a7,
        double a8,
        float a9)
{
  unsigned int *v11; // rax
  char *v12; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v13; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]

  v11 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v11 )
    v11 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v11);
  v12 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject((RBX::InputObject *)v12, *args, *a3, *(G3D::Vector3 *)(&a9 - 2), *a5, *a6);
  a1->px = v12;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v12,
    v13);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v12 + 8),
    a1,
    (RBX::InputObject *)v12);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x172bc70 | Name: _ZN3RBX11shared_fromINS_11InputObjectEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::InputObject>(_QWORD *a1, RBX::InputObject *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1736ab0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_22GlobalAdvancedSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GlobalAdvancedSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GlobalAdvancedSettings>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GlobalAdvancedSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::GlobalAdvancedSettings *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x118u);
  RBX::GlobalAdvancedSettings::GlobalAdvancedSettings((RBX::GlobalAdvancedSettings *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::GlobalAdvancedSettings *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::GlobalAdvancedSettings *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GlobalAdvancedSettings,RBX::GlobalAdvancedSettings>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::GlobalAdvancedSettings> *)v0,
    (RBX::GlobalAdvancedSettings *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1736cd0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19GlobalBasicSettingsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GlobalBasicSettings> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GlobalBasicSettings>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GlobalBasicSettings> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::GlobalBasicSettings *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x130u);
  RBX::GlobalBasicSettings::GlobalBasicSettings((RBX::GlobalBasicSettings *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::GlobalBasicSettings *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::GlobalBasicSettings *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GlobalBasicSettings,RBX::GlobalBasicSettings>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::GlobalBasicSettings> *)v0,
    (RBX::GlobalBasicSettings *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x174b4b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12GroupServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GroupService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GroupService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::GroupService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GroupService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::GroupService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::GroupService *)operator new(0xE0u);
  RBX::GroupService::GroupService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::GroupService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GroupService,RBX::GroupService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::GroupService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::GroupService>::element_type *)v0;
  return result;
}


// Address: 0x1754130 | Name: _ZN3RBX11shared_fromINS_10LayoutNodeEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::LayoutNode>(_QWORD *a1, RBX::LayoutNode *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17541d0 | Name: _ZN3RBX9weak_fromINS_9GuiBase2dEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::GuiBase2d>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::GuiBase2d *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17542a0 | Name: _ZN3RBX9weak_fromINS_7UIScaleEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::UIScale>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::UIScale *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1754370 | Name: _ZN3RBX9weak_fromINS_9UIPaddingEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::UIPadding>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::UIPadding *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1754440 | Name: _ZN3RBX11shared_fromINS_8UILayoutEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::UILayout>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::UILayout *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17544e0 | Name: _ZN3RBX11shared_fromINS_9GuiObjectEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::GuiObject>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::GuiObject *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1754580 | Name: _ZN3RBX9weak_fromINS_8UILayoutEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::UILayout>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::UILayout *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1754650 | Name: _ZN3RBX9weak_fromINS_13UITableLayoutEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::UITableLayout>(_QWORD *a1, RBX::UITableLayout *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1754720 | Name: _ZN3RBX9weak_fromINS_10UIGradientEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::UIGradient>(_QWORD *a1, RBX::UIGradient *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17556d0 | Name: _ZN3RBX11shared_fromINS_16UISizeConstraintEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::UISizeConstraint>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::UISizeConstraint *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1755770 | Name: _ZN3RBX11shared_fromINS_23UIAspectRatioConstraintEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::UIAspectRatioConstraint>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::UIAspectRatioConstraint *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x176dcf0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5FrameEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Frame> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Frame>()
{
  boost::shared_ptr<RBX::Frame> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Frame> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x598u);
  RBX::Frame::Frame((RBX::Frame *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Frame *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Frame *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Frame,RBX::Frame>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Frame *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1771250 | Name: _ZN3RBX24shared_from_dynamic_castINS_11TextDisplayENS_7GuiItemEEEN5boost10shared_ptrIT_EEPNS3_23enable_shared_from_thisIT0_EE
__int64 __fastcall RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(
        __int64 a1,
        boost::enable_shared_from_this<RBX::GuiItem> *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void *v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( !r )
  {
    *(_OWORD *)a1 = 0;
    return a1;
  }
  pi = r->weak_this_.pn.pi_;
  if ( !pi )
  {
LABEL_15:
    v8 = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
  }
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_15;
    v5 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v5 != use_count );
  if ( r->weak_this_.px
    && (v6 = __dynamic_cast(
               r->weak_this_.px,
               (const struct __class_type_info *)&`typeinfo for'RBX::GuiItem,
               (const struct __class_type_info *)&`typeinfo for'RBX::TextDisplay,
               0)) != 0 )
  {
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( _InterlockedSub(&pi->use_count_, 1u) )
      return a1;
  }
  else
  {
    *(_OWORD *)a1 = 0;
    if ( _InterlockedSub(&pi->use_count_, 1u) )
      return a1;
  }
  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  return a1;
}


// Address: 0x1790e10 | Name: _ZN3RBX11shared_fromINS_7GuiBaseEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::GuiBase>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::GuiBase *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1790fa0 | Name: _ZN3RBX11shared_fromINS_17GuiLayerCollectorEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::GuiLayerCollector>(_QWORD *a1, RBX::GuiLayerCollector *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17a9a60 | Name: _ZN3RBX9weak_fromINS_9GuiObjectEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::GuiObject>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::GuiObject *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17bd480 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20ExtrudedPartInstanceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ExtrudedPartInstance> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ExtrudedPartInstance>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ExtrudedPartInstance *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ExtrudedPartInstance> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ExtrudedPartInstance *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ExtrudedPartInstance *)operator new(0x150u);
  RBX::ExtrudedPartInstance::ExtrudedPartInstance(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ExtrudedPartInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ExtrudedPartInstance,RBX::ExtrudedPartInstance>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ExtrudedPartInstance> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ExtrudedPartInstance>::element_type *)v0;
  return result;
}


// Address: 0x17ca150 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10ImageLabelEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ImageLabel> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ImageLabel>()
{
  boost::shared_ptr<RBX::ImageLabel> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ImageLabel> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x5F0u);
  RBX::ImageLabel::ImageLabel((RBX::ImageLabel *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ImageLabel *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::ImageLabel *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ImageLabel,RBX::ImageLabel>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::ImageLabel *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x17cb230 | Name: _ZN3RBX11shared_fromINS_6FolderEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Folder>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Folder *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17cb3f0 | Name: _ZN3RBX11shared_fromINS_10GuiServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::GuiService>(_QWORD *a1, RBX::GuiService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17cd240 | Name: _ZN3RBX9weak_fromINS_17GuiLayerCollectorEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::GuiLayerCollector>(_QWORD *a1, RBX::GuiLayerCollector *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17e4b00 | Name: _ZN3RBX11shared_fromINS_10DialogRootEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::DialogRoot>(_QWORD *a1, RBX::DialogRoot *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17e6a00 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10DialogRootEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DialogRoot> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::DialogRoot>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::DialogRoot> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::DialogRoot *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x100u);
  RBX::DialogRoot::DialogRoot((RBX::DialogRoot *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::DialogRoot *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::DialogRoot *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DialogRoot,RBX::DialogRoot>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::DialogRoot> *)v0,
    (RBX::DialogRoot *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x17e9f60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12DialogChoiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DialogChoice> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::DialogChoice>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::DialogChoice> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::DialogChoice *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xD8u);
  RBX::DialogChoice::DialogChoice((RBX::DialogChoice *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::DialogChoice *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::DialogChoice *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DialogChoice,RBX::DialogChoice>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::DialogChoice> *)v0,
    (RBX::DialogChoice *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x17f18d0 | Name: _ZN3RBX9weak_fromINS_14BrowserServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::BrowserService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::BrowserService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x17fd470 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8BodyGyroEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BodyGyro> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BodyGyro>()
{
  RBX::BodyGyro *v0; // rdi
  boost::shared_ptr<RBX::BodyGyro> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BodyGyro> result; // rax

  v1 = (boost::shared_ptr<RBX::BodyGyro> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x248u);
  RBX::BodyMover::BodyMover((RBX::BodyMover *)v4, "BodyGyro");
  *(_QWORD *)v4 = &off_28EC028;
  *((_QWORD *)v4 + 16) = &off_28EC1A8;
  *((_QWORD *)v4 + 22) = &off_28EC290;
  *((_QWORD *)v4 + 42) = &off_28EC2D8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::BodyGyro *)v4);
  *(_QWORD *)v4 = off_28E9CD0;
  *((_QWORD *)v4 + 16) = off_28E9E50;
  *((_QWORD *)v4 + 22) = off_28E9F38;
  *((_QWORD *)v4 + 42) = &off_28E9F80;
  *((_OWORD *)v4 + 28) = xmmword_3EA890;
  *((_OWORD *)v4 + 29) = xmmword_3E8600;
  *((_OWORD *)v4 + 30) = *(_OWORD *)&up.x;
  *((_QWORD *)v4 + 62) = 0x3F80000000000000LL;
  *(_OWORD *)(v4 + 568) = 0;
  *(_OWORD *)(v4 + 552) = 0;
  *(_OWORD *)(v4 + 536) = 0;
  *(_OWORD *)(v4 + 520) = 0;
  *(_OWORD *)(v4 + 504) = 0;
  v4[217] = 1;
  v1->px = (boost::shared_ptr<RBX::BodyGyro>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::BodyGyro *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::BodyGyro *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BodyGyro,RBX::BodyGyro>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::BodyGyro *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BodyGyro>::element_type *)v1;
  return result;
}


// Address: 0x17fd7a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9BodyForceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BodyForce> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BodyForce>()
{
  RBX::BodyForce *v0; // rdi
  boost::shared_ptr<RBX::BodyForce> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::BodyForce *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BodyForce> result; // rax

  v1 = (boost::shared_ptr<RBX::BodyForce> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::BodyForce *)operator new(0x1D0u);
  RBX::BodyMover::BodyMover(v4, "BodyForce");
  v4->_vptr$EventSource = (int (**)(void))&off_28ED3D8;
  v4->_vptr$IPipelined = (int (**)(void))&off_28ED558;
  v4->_vptr$SpanningEdge = (int (**)(void))&off_28ED640;
  v4->_vptr$Connector = (int (**)(void))&off_28ED688;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28EA920;
  v4->_vptr$IPipelined = (int (**)(void))off_28EAAA0;
  v4->_vptr$SpanningEdge = (int (**)(void))off_28EAB88;
  v4->_vptr$Connector = (int (**)(void))&off_28EABD0;
  *(_QWORD *)&v4->bodyForceValue.x = 0x3F80000000000000LL;
  v4->bodyForceValue.z = 0.0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::BodyForce *,RBX::Creatable<RBX::Instance>::Deleter>(&v1->pn, v4, v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BodyForce,RBX::BodyForce>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BodyForce>::element_type *)v1;
  return result;
}


// Address: 0x17fda80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10BodyThrustEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BodyThrust> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BodyThrust>()
{
  RBX::BodyThrust *v0; // rdi
  boost::shared_ptr<RBX::BodyThrust> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BodyThrust> result; // rax

  v1 = (boost::shared_ptr<RBX::BodyThrust> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x1D8u);
  RBX::BodyMover::BodyMover((RBX::BodyMover *)v4, "BodyThrust");
  *(_QWORD *)v4 = &off_28ED7F8;
  *((_QWORD *)v4 + 16) = &off_28ED978;
  *((_QWORD *)v4 + 22) = &off_28EDA60;
  *((_QWORD *)v4 + 42) = &off_28EDAA8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::BodyThrust *)v4);
  *(_QWORD *)v4 = &off_28EAC28;
  *((_QWORD *)v4 + 16) = off_28EADA8;
  *((_QWORD *)v4 + 22) = off_28EAE90;
  *((_QWORD *)v4 + 42) = &off_28EAED8;
  *((_QWORD *)v4 + 56) = 0x3F80000000000000LL;
  *(_OWORD *)(v4 + 456) = 0;
  v1->px = (boost::shared_ptr<RBX::BodyThrust>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::BodyThrust *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::BodyThrust *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BodyThrust,RBX::BodyThrust>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::BodyThrust *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BodyThrust>::element_type *)v1;
  return result;
}


// Address: 0x17fdd60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12BodyPositionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BodyPosition> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BodyPosition>()
{
  RBX::BodyPosition *v0; // rdi
  boost::shared_ptr<RBX::BodyPosition> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BodyPosition> result; // rax

  v1 = (boost::shared_ptr<RBX::BodyPosition> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x220u);
  RBX::BodyMover::BodyMover((RBX::BodyMover *)v4, "BodyPosition");
  *(_QWORD *)v4 = &off_28EC628;
  *((_QWORD *)v4 + 16) = &off_28EC7A8;
  *((_QWORD *)v4 + 22) = &off_28EC890;
  *((_QWORD *)v4 + 42) = &off_28EC8D8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::BodyPosition *)v4);
  *((_DWORD *)v4 + 114) = 0;
  *((_OWORD *)v4 + 29) = 0;
  *(_QWORD *)v4 = off_28E9FD8;
  *((_QWORD *)v4 + 16) = off_28EA160;
  *((_QWORD *)v4 + 22) = off_28EA248;
  *((_QWORD *)v4 + 42) = &off_28EA290;
  *((_QWORD *)v4 + 56) = &off_28EA2E8;
  *((_OWORD *)v4 + 30) = xmmword_3E8920;
  *((_QWORD *)v4 + 62) = 1165623296;
  *((_DWORD *)v4 + 126) = 1112014848;
  *((_OWORD *)v4 + 33) = 0;
  *(_OWORD *)(v4 + 508) = 0;
  v4[524] = 0;
  v4[217] = 1;
  v1->px = (boost::shared_ptr<RBX::BodyPosition>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::BodyPosition *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::BodyPosition *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BodyPosition,RBX::BodyPosition>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::BodyPosition *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BodyPosition>::element_type *)v1;
  return result;
}


// Address: 0x17fe090 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12BodyVelocityEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BodyVelocity> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BodyVelocity>()
{
  RBX::BodyVelocity *v0; // rdi
  boost::shared_ptr<RBX::BodyVelocity> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BodyVelocity> result; // rax

  v1 = (boost::shared_ptr<RBX::BodyVelocity> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x1F0u);
  RBX::BodyMover::BodyMover((RBX::BodyMover *)v4, "BodyVelocity");
  *(_QWORD *)v4 = &off_28ECB28;
  *((_QWORD *)v4 + 16) = &off_28ECCA8;
  *((_QWORD *)v4 + 22) = &off_28ECD90;
  *((_QWORD *)v4 + 42) = &off_28ECDD8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::BodyVelocity *)v4);
  *(_QWORD *)v4 = &off_28EA310;
  *((_QWORD *)v4 + 16) = off_28EA490;
  *((_QWORD *)v4 + 22) = off_28EA578;
  *((_QWORD *)v4 + 42) = &off_28EA5C0;
  *((_OWORD *)v4 + 28) = xmmword_3EA530;
  *((_QWORD *)v4 + 58) = 0x4000000000000000LL;
  *(_OWORD *)(v4 + 472) = 0;
  *((_QWORD *)v4 + 61) = 0;
  v1->px = (boost::shared_ptr<RBX::BodyVelocity>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::BodyVelocity *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::BodyVelocity *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BodyVelocity,RBX::BodyVelocity>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::BodyVelocity *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BodyVelocity>::element_type *)v1;
  return result;
}


// Address: 0x17fe390 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19BodyAngularVelocityEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BodyAngularVelocity> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BodyAngularVelocity>()
{
  RBX::BodyAngularVelocity *v0; // rdi
  boost::shared_ptr<RBX::BodyAngularVelocity> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BodyAngularVelocity> result; // rax

  v1 = (boost::shared_ptr<RBX::BodyAngularVelocity> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x1F0u);
  RBX::BodyMover::BodyMover((RBX::BodyMover *)v4, "BodyAngularVelocity");
  *(_QWORD *)v4 = &off_28ECFB8;
  *((_QWORD *)v4 + 16) = &off_28ED138;
  *((_QWORD *)v4 + 22) = &off_28ED220;
  *((_QWORD *)v4 + 42) = &off_28ED268;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::BodyAngularVelocity *)v4);
  *(_QWORD *)v4 = &off_28EA618;
  *((_QWORD *)v4 + 16) = off_28EA798;
  *((_QWORD *)v4 + 22) = off_28EA880;
  *((_QWORD *)v4 + 42) = &off_28EA8C8;
  *((_OWORD *)v4 + 28) = xmmword_3EA530;
  *((_QWORD *)v4 + 58) = 0x4000000000000000LL;
  *(_OWORD *)(v4 + 472) = 0;
  *((_QWORD *)v4 + 61) = 0;
  v1->px = (boost::shared_ptr<RBX::BodyAngularVelocity>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::BodyAngularVelocity *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::BodyAngularVelocity *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BodyAngularVelocity,RBX::BodyAngularVelocity>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::BodyAngularVelocity *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BodyAngularVelocity>::element_type *)v1;
  return result;
}


// Address: 0x17fe690 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_6RocketEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Rocket> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Rocket>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Rocket *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Rocket> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Rocket *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Rocket *)operator new(0x240u);
  RBX::Rocket::Rocket(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Rocket *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Rocket,RBX::Rocket>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Rocket> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Rocket>::element_type *)v0;
  return result;
}


// Address: 0x1806a80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18BoxHandleAdornmentEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BoxHandleAdornment> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BoxHandleAdornment>()
{
  RBX::BoxHandleAdornment *v0; // rdi
  boost::shared_ptr<RBX::BoxHandleAdornment> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BoxHandleAdornment> result; // rax

  v1 = (boost::shared_ptr<RBX::BoxHandleAdornment> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x160u);
  RBX::HandleAdornment::HandleAdornment((RBX::HandleAdornment *)v4, "BoxHandleAdornment");
  *(_QWORD *)v4 = &off_28EF598;
  *((_QWORD *)v4 + 16) = &off_28EF728;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::BoxHandleAdornment *)v4);
  *(_QWORD *)v4 = &off_28EDCE0;
  *((_QWORD *)v4 + 16) = &off_28EDE70;
  *(_QWORD *)(v4 + 340) = 0x3F8000003F800000LL;
  *((_DWORD *)v4 + 87) = 1065353216;
  v1->px = (boost::shared_ptr<RBX::BoxHandleAdornment>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::BoxHandleAdornment *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::BoxHandleAdornment *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BoxHandleAdornment,RBX::BoxHandleAdornment>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::BoxHandleAdornment *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BoxHandleAdornment>::element_type *)v1;
  return result;
}


// Address: 0x1806d30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19ConeHandleAdornmentEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ConeHandleAdornment> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ConeHandleAdornment>()
{
  RBX::ConeHandleAdornment *v0; // rdi
  boost::shared_ptr<RBX::ConeHandleAdornment> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::ConeHandleAdornment> result; // rax

  v1 = (boost::shared_ptr<RBX::ConeHandleAdornment> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x160u);
  RBX::HandleAdornment::HandleAdornment((RBX::HandleAdornment *)v4, "ConeHandleAdornment");
  *(_QWORD *)v4 = &off_28EF898;
  *((_QWORD *)v4 + 16) = &off_28EFA28;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::ConeHandleAdornment *)v4);
  *(_QWORD *)v4 = &off_28EDEC0;
  *((_QWORD *)v4 + 16) = &off_28EE050;
  *(_QWORD *)(v4 + 340) = 0x400000003F000000LL;
  v1->px = (boost::shared_ptr<RBX::ConeHandleAdornment>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::ConeHandleAdornment *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::ConeHandleAdornment *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ConeHandleAdornment,RBX::ConeHandleAdornment>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::ConeHandleAdornment *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::ConeHandleAdornment>::element_type *)v1;
  return result;
}


// Address: 0x1806fd0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_23CylinderHandleAdornmentEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CylinderHandleAdornment> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CylinderHandleAdornment>()
{
  RBX::CylinderHandleAdornment *v0; // rdi
  boost::shared_ptr<RBX::CylinderHandleAdornment> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::CylinderHandleAdornment> result; // rax

  v1 = (boost::shared_ptr<RBX::CylinderHandleAdornment> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x160u);
  RBX::HandleAdornment::HandleAdornment((RBX::HandleAdornment *)v4, "CylinderHandleAdornment");
  *(_QWORD *)v4 = &off_28EFB98;
  *((_QWORD *)v4 + 16) = &off_28EFD28;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::CylinderHandleAdornment *)v4);
  *(_QWORD *)v4 = &off_28EE0A0;
  *((_QWORD *)v4 + 16) = &off_28EE230;
  *(_QWORD *)(v4 + 340) = 0x3F8000003F800000LL;
  v1->px = (boost::shared_ptr<RBX::CylinderHandleAdornment>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::CylinderHandleAdornment *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::CylinderHandleAdornment *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CylinderHandleAdornment,RBX::CylinderHandleAdornment>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::CylinderHandleAdornment *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::CylinderHandleAdornment>::element_type *)v1;
  return result;
}


// Address: 0x1807270 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_21SphereHandleAdornmentEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SphereHandleAdornment> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SphereHandleAdornment>()
{
  RBX::SphereHandleAdornment *v0; // rdi
  boost::shared_ptr<RBX::SphereHandleAdornment> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::SphereHandleAdornment *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::SphereHandleAdornment> result; // rax

  v1 = (boost::shared_ptr<RBX::SphereHandleAdornment> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::SphereHandleAdornment *)operator new(0x158u);
  RBX::HandleAdornment::HandleAdornment(v4, "SphereHandleAdornment");
  v4->_vptr$EventSource = (int (**)(void))&off_28EFE98;
  v4->_vptr$Selectable = (int (**)(void))&off_28F0028;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28EE280;
  v4->_vptr$Selectable = (int (**)(void))&off_28EE410;
  v4->radius = 1.0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::SphereHandleAdornment *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SphereHandleAdornment,RBX::SphereHandleAdornment>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::SphereHandleAdornment>::element_type *)v1;
  return result;
}


// Address: 0x1807510 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19LineHandleAdornmentEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::LineHandleAdornment> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::LineHandleAdornment>()
{
  RBX::LineHandleAdornment *v0; // rdi
  boost::shared_ptr<RBX::LineHandleAdornment> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::LineHandleAdornment> result; // rax

  v1 = (boost::shared_ptr<RBX::LineHandleAdornment> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x160u);
  RBX::HandleAdornment::HandleAdornment((RBX::HandleAdornment *)v4, "LineHandleAdornment");
  *(_QWORD *)v4 = &off_28F0198;
  *((_QWORD *)v4 + 16) = &off_28F0328;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::LineHandleAdornment *)v4);
  *(_QWORD *)v4 = &off_28EE460;
  *((_QWORD *)v4 + 16) = &off_28EE5F0;
  *(_QWORD *)(v4 + 340) = 0x3F80000040A00000LL;
  v1->px = (boost::shared_ptr<RBX::LineHandleAdornment>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::LineHandleAdornment *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::LineHandleAdornment *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::LineHandleAdornment,RBX::LineHandleAdornment>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::LineHandleAdornment *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::LineHandleAdornment>::element_type *)v1;
  return result;
}


// Address: 0x18077b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20ImageHandleAdornmentEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ImageHandleAdornment> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ImageHandleAdornment>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ImageHandleAdornment> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ImageHandleAdornment *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1C8u);
  RBX::ImageHandleAdornment::ImageHandleAdornment((RBX::ImageHandleAdornment *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::ImageHandleAdornment *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::ImageHandleAdornment *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ImageHandleAdornment,RBX::ImageHandleAdornment>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::ImageHandleAdornment> *)v0,
    (RBX::ImageHandleAdornment *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x180ba90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7HandlesEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Handles> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Handles>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Handles *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Handles> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Handles *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Handles *)operator new(0x288u);
  RBX::Handles::Handles(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Handles *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Handles,RBX::Handles>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Handles> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Handles>::element_type *)v0;
  return result;
}


// Address: 0x18123c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11StarterGearEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StarterGear> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StarterGear>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::StarterGear *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StarterGear> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::StarterGear *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::StarterGear *)operator new(0x80u);
  RBX::StarterGear::StarterGear(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::StarterGear *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StarterGear,RBX::StarterGear>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::StarterGear> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::StarterGear>::element_type *)v0;
  return result;
}


// Address: 0x1812600 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9HopperBinEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::HopperBin> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::HopperBin>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::HopperBin> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::HopperBin *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x178u);
  RBX::HopperBin::HopperBin((RBX::HopperBin *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::HopperBin *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::HopperBin *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::HopperBin,RBX::HopperBin>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::HopperBin> *)v0,
    (RBX::HopperBin *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x183b1d0 | Name: _ZN3RBX9weak_fromINS_17HttpRbxApiServiceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::HttpRbxApiService>(_QWORD *a1, RBX::HttpRbxApiService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x183ce00 | Name: _ZN3RBX11shared_fromINS_17HttpRbxApiServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::HttpRbxApiService>(_QWORD *a1, RBX::HttpRbxApiService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1843a70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14GuiImageButtonEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GuiImageButton> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GuiImageButton>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GuiImageButton> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::GuiImageButton *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x918u);
  RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::GuiImageMixin<char const*>(
    (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *)v3,
    "ImageButton");
  *(_QWORD *)v3 = off_28F3F90;
  *((_QWORD *)v3 + 16) = &off_28F4230;
  *(_OWORD *)(v3 + 2312) = 0;
  *(_OWORD *)(v3 + 2296) = 0;
  *(_OWORD *)(v3 + 2280) = 0;
  *(_OWORD *)(v3 + 2264) = 0;
  *(_OWORD *)(v3 + 2248) = 0;
  *(_OWORD *)(v3 + 2232) = 0;
  *(_OWORD *)(v3 + 2216) = 0;
  *(_OWORD *)(v3 + 2200) = 0;
  *(_OWORD *)(v3 + 2184) = 0;
  *(_OWORD *)(v3 + 2168) = 0;
  *(_OWORD *)(v3 + 2152) = 0;
  *(_OWORD *)(v3 + 2136) = 0;
  *(_OWORD *)(v3 + 2120) = 0;
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::GuiImageButton *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::GuiImageButton *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GuiImageButton,RBX::GuiImageButton>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::GuiImageButton> *)v0,
    (RBX::GuiImageButton *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1848af0 | Name: _ZN3RBX9weak_fromINS_6CameraEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::Camera>(_QWORD *a1, RBX::Camera *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x18492b0 | Name: _ZN3RBX11shared_fromINS_6CameraEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Camera>(_QWORD *a1, RBX::Camera *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1849370 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13ViewportFrameEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ViewportFrame> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ViewportFrame>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ViewportFrame *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ViewportFrame> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ViewportFrame *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ViewportFrame *)operator new(0x5C0u);
  RBX::ViewportFrame::ViewportFrame(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ViewportFrame *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ViewportFrame,RBX::ViewportFrame>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ViewportFrame> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ViewportFrame>::element_type *)v0;
  return result;
}


// Address: 0x184ce70 | Name: _ZN3RBX9weak_fromINS_9WorkspaceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::Workspace>(_QWORD *a1, RBX::Workspace *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x184e5b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::InputObject>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::InputObject> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::InputObject *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject((RBX::InputObject *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (int (**)(void))v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::InputObject> *)v0,
    (RBX::InputObject *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1862640 | Name: _ZN3RBX9weak_fromINS_12PartInstanceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::PartInstance>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::PartInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1862710 | Name: _ZN3RBX11shared_fromINS_4WeldEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Weld>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Weld *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1863770 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4GlueEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Glue> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Glue>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Glue *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Glue> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Glue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Glue *)operator new(0xF0u);
  RBX::Glue::Glue(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Glue *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Glue,RBX::Glue>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Glue> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Glue>::element_type *)v0;
  return result;
}


// Address: 0x18639b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5MotorEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Motor> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Motor>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Motor *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Motor> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Motor *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Motor *)operator new(0x100u);
  RBX::Motor::Motor(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Motor *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Motor,RBX::Motor>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Motor> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Motor>::element_type *)v0;
  return result;
}


// Address: 0x1863c10 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_6RotateEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Rotate> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Rotate>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Rotate *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Rotate> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Rotate *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Rotate *)operator new(0xF0u);
  RBX::Rotate::Rotate(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Rotate *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Rotate,RBX::Rotate>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Rotate> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Rotate>::element_type *)v0;
  return result;
}


// Address: 0x1863e50 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7RotatePEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RotateP> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RotateP>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::RotateP *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::RotateP> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::RotateP *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::RotateP *)operator new(0xF0u);
  RBX::RotateP::RotateP(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::RotateP *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RotateP,RBX::RotateP>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::RotateP> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::RotateP>::element_type *)v0;
  return result;
}


// Address: 0x1864090 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7RotateVEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RotateV> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RotateV>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::RotateV *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::RotateV> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::RotateV *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::RotateV *)operator new(0xF0u);
  RBX::RotateV::RotateV(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::RotateV *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RotateV,RBX::RotateV>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::RotateV> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::RotateV>::element_type *)v0;
  return result;
}


// Address: 0x18642d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4SnapEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Snap> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Snap>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Snap *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Snap> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Snap *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Snap *)operator new(0xF0u);
  RBX::Snap::Snap(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Snap *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Snap,RBX::Snap>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Snap> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Snap>::element_type *)v0;
  return result;
}


// Address: 0x1864530 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10ManualWeldEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ManualWeld> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ManualWeld>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ManualWeld *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ManualWeld> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ManualWeld *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ManualWeld *)operator new(0xF0u);
  RBX::ManualWeld::ManualWeld(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ManualWeld *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ManualWeld,RBX::ManualWeld>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ManualWeld> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ManualWeld>::element_type *)v0;
  return result;
}


// Address: 0x1864770 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10ManualGlueEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ManualGlue> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ManualGlue>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ManualGlue *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ManualGlue> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ManualGlue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ManualGlue *)operator new(0xF0u);
  RBX::ManualGlue::ManualGlue(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ManualGlue *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ManualGlue,RBX::ManualGlue>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ManualGlue> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ManualGlue>::element_type *)v0;
  return result;
}


// Address: 0x186a600 | Name: _ZN3RBX11shared_fromINS_3SkyEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Sky>(_QWORD *a1, RBX::Sky *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1876d60 | Name: _ZN3RBX9weak_fromINS_10LogServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::LogService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::LogService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x18a4560 | Name: _ZN3RBX9weak_fromINS_18MarketplaceServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::MarketplaceService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::MarketplaceService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x18a57e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13StandardPagesEJN5boost8weak_ptrINS_9DataModelEEERNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERA18_KcNS_15HttpRequestTypeEEEENS5_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StandardPages> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::StandardPages,boost::weak_ptr<RBX::DataModel>,std::string &,char const(&)[18],RBX::HttpRequestType>(
        boost::shared_ptr<RBX::StandardPages> *a1,
        boost::weak_ptr<RBX::DataModel> *args,
        std::string *a3,
        const char (*a4)[18],
        RBX::HttpRequestType *a5)
{
  unsigned int *v7; // rax
  unsigned int v8; // r12d
  RBX::Described<RBX::StandardPages,RBX::Pages> *v9; // rbp
  size_t v10; // rax
  RBX::HttpRequestType v11; // r9d
  size_t v12; // r14
  char *v13; // rbx
  size_t v14; // r12
  RBX::Creatable<RBX::Instance>::Deleter v15; // dl
  boost::detail::sp_counted_base *pi; // rdi
  void *v18; // rax
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  __int128 dest; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  boost::weak_ptr<RBX::DataModel> v22; // [rsp+30h] [rbp-58h] BYREF
  RBX::HttpRequestType *v23; // [rsp+48h] [rbp-40h]
  std::string *weakDM; // [rsp+50h] [rbp-38h]

  v23 = a5;
  weakDM = a3;
  v7 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v7 )
    v7 = (unsigned int *)&dword_2AAC62C;
  v8 = RBX::Memory::setCurrentCategory(*v7);
  v9 = (RBX::Described<RBX::StandardPages,RBX::Pages> *)operator new(0xE0u);
  v22 = *args;
  *args = 0;
  dest = 0;
  ptr = 0;
  v10 = strlen((const char *)a4);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v18);
  }
  v12 = v10;
  if ( v10 >= 0x17 )
  {
    category = v8;
    v14 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = (char *)operator new(v14);
    ptr = v13;
    *(_QWORD *)&dest = v14 | 1;
    *((_QWORD *)&dest + 1) = v12;
    v8 = category;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v10;
  v13 = (char *)&dest + 1;
  if ( v10 )
LABEL_8:
    memcpy(v13, a4, v12);
  v13[v12] = 0;
  RBX::StandardPages::StandardPages(
    v9,
    (boost::weak_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)weakDM, &v22),
    (const std::string *)&dest,
    (const std::string *)*(unsigned int *)v23,
    v11);
  a1->px = v9;
  boost::detail::shared_count::shared_count<RBX::StandardPages *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v9,
    v15);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StandardPages,RBX::StandardPages>(
    &v9->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    (RBX::StandardPages *)v9);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  pi = v22.pn.pi_;
  if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Memory::setCurrentCategory(v8);
  return a1;
}


// Address: 0x18a5e00 | Name: _ZN3RBX11shared_fromINS_18MarketplaceServiceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::MarketplaceService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::MarketplaceService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x18a64a0 | Name: _ZN3RBX9weak_fromINS_12TimerServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::TimerService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::TimerService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x18e3d00 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13TerrainRegionEJPNS_6Voxel24GridERNS_12Region3int16EEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TerrainRegion> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::TerrainRegion,RBX::Voxel2::Grid *,RBX::Region3int16 &>(
        boost::shared_ptr<RBX::TerrainRegion> *a1,
        RBX::Voxel2::Grid **args,
        RBX::Region3int16 *a3)
{
  unsigned int *v4; // rax
  unsigned int v5; // r14d
  RBX::TerrainRegion *v6; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v7; // dl

  v4 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v4 )
    v4 = (unsigned int *)&dword_2AAC62C;
  v5 = RBX::Memory::setCurrentCategory(*v4);
  v6 = (RBX::TerrainRegion *)operator new(0x98u);
  RBX::TerrainRegion::TerrainRegion(v6, *args, a3);
  a1->px = v6;
  boost::detail::shared_count::shared_count<RBX::TerrainRegion *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    v6,
    v7);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TerrainRegion,RBX::TerrainRegion>(
    &v6->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    a1,
    v6);
  RBX::Memory::setCurrentCategory(v5);
  return a1;
}


// Address: 0x18e3dc0 | Name: _ZN3RBX9weak_fromINS_19MegaClusterInstanceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::MegaClusterInstance>(_QWORD *a1, RBX::MegaClusterInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x18e7e00 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19MegaClusterInstanceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MegaClusterInstance> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MegaClusterInstance>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MegaClusterInstance> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::MegaClusterInstance *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1F8u);
  RBX::MegaClusterInstance::MegaClusterInstance((RBX::MegaClusterInstance *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::MegaClusterInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::MegaClusterInstance *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MegaClusterInstance,RBX::MegaClusterInstance>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::MegaClusterInstance> *)v0,
    (RBX::MegaClusterInstance *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x18f56c0 | Name: _ZN3RBX11shared_fromINS_8MeshPartEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::MeshPart>(_QWORD *a1, RBX::MeshPart *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x18f61b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8MeshPartEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MeshPart> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MeshPart>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MeshPart> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::MeshPart *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1D8u);
  RBX::MeshPart::MeshPart((RBX::MeshPart *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::MeshPart *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::MeshPart *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MeshPart,RBX::MeshPart>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::MeshPart> *)v0,
    (RBX::MeshPart *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x18f82b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4HintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Hint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Hint>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Hint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Hint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xC8u);
  *((_OWORD *)v3 + 11) = 0;
  *((_OWORD *)v3 + 10) = 0;
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  *((_QWORD *)v3 + 24) = 0;
  RBX::Instance::Instance((RBX::Instance *)v3, "Message");
  *(_QWORD *)v3 = &off_29069D8;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr((RBX::Message *)v3);
  *((_QWORD *)v3 + 17) = -1;
  *((_DWORD *)v3 + 36) = -1;
  *(_OWORD *)(v3 + 177) = 0;
  *(_OWORD *)(v3 + 168) = 0;
  *(_OWORD *)(v3 + 152) = 0;
  *(_QWORD *)v3 = &off_2906628;
  *((_QWORD *)v3 + 16) = &off_2906778;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr((RBX::Hint *)v3);
  *(_QWORD *)v3 = &off_29063F8;
  *((_QWORD *)v3 + 16) = &off_2906548;
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Hint *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Hint *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Hint,RBX::Hint>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Hint> *)v0,
    (RBX::Hint *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x18f8600 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7MessageEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Message> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Message>()
{
  RBX::Message *v0; // rdi
  boost::shared_ptr<RBX::Message> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Message> result; // rax

  v1 = (boost::shared_ptr<RBX::Message> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xC8u);
  RBX::Instance::Instance((RBX::Instance *)v4, "Message");
  *(_QWORD *)v4 = &off_29069D8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::Message *)v4);
  *((_QWORD *)v4 + 17) = -1;
  *((_DWORD *)v4 + 36) = -1;
  *(_OWORD *)(v4 + 152) = 0;
  *(_QWORD *)v4 = &off_2906220;
  *((_QWORD *)v4 + 16) = &off_2906370;
  *(_OWORD *)(v4 + 177) = 0;
  *(_OWORD *)(v4 + 168) = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Message *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::Message *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Message,RBX::Message>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::Message *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x19012f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJRS4_EEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject&>(
        boost::shared_ptr<RBX::InputObject> *a1,
        RBX::InputObject *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject((RBX::InputObject *)v4, args);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::InputObject *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x19229a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16TouchTransmitterEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TouchTransmitter> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TouchTransmitter>()
{
  boost::shared_ptr<RBX::TouchTransmitter> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TouchTransmitter> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xC0u);
  RBX::TouchTransmitter::TouchTransmitter((RBX::TouchTransmitter *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TouchTransmitter *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::TouchTransmitter *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TouchTransmitter,RBX::TouchTransmitter>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::TouchTransmitter *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1923130 | Name: _ZN3RBX11shared_fromINS_13JointInstanceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::JointInstance>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::JointInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1933840 | Name: _ZN3RBX11shared_fromINS_13PartOperationEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::PartOperation>(_QWORD *a1, RBX::PartOperation *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1934c60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13PartOperationEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PartOperation> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PartOperation>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PartOperation> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::PartOperation *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x218u);
  RBX::PartOperation::PartOperation((RBX::PartOperation *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::PartOperation *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::PartOperation *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PartOperation,RBX::PartOperation>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::PartOperation> *)v0,
    (RBX::PartOperation *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1934ea0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14UnionOperationEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UnionOperation> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UnionOperation>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UnionOperation> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UnionOperation *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x218u);
  RBX::UnionOperation::UnionOperation((RBX::UnionOperation *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::UnionOperation *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::UnionOperation *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UnionOperation,RBX::UnionOperation>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::UnionOperation> *)v0,
    (RBX::UnionOperation *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x19350e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15NegateOperationEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::NegateOperation> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::NegateOperation>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::NegateOperation> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::NegateOperation *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x218u);
  RBX::NegateOperation::NegateOperation((RBX::NegateOperation *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::NegateOperation *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::NegateOperation *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::NegateOperation,RBX::NegateOperation>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::NegateOperation> *)v0,
    (RBX::NegateOperation *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1937be0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats25PerformanceStatsChildItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::PerformanceStatsChildItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::PerformanceStatsChildItem>()
{
  boost::shared_ptr<RBX::Stats::PerformanceStatsChildItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Stats::PerformanceStatsChildItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA8u);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  *((_QWORD *)v3 + 20) = 0;
  RBX::Instance::Instance((RBX::Instance *)v3);
  *(_QWORD *)v3 = &off_28810B8;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *(_QWORD *)v3 = &off_2915AA0;
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Stats::PerformanceStatsChildItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Stats::PerformanceStatsChildItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::PerformanceStatsChildItem,RBX::Stats::PerformanceStatsChildItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Stats::PerformanceStatsChildItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1937d00 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats24UntrackedMemoryStatsItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::UntrackedMemoryStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::UntrackedMemoryStatsItem>()
{
  boost::shared_ptr<RBX::Stats::UntrackedMemoryStatsItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Stats::UntrackedMemoryStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  RBX::Instance::Instance((RBX::Instance *)v3);
  *(_QWORD *)v3 = &off_28810B8;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *(_QWORD *)v3 = &off_2915D68;
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Stats::UntrackedMemoryStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Stats::UntrackedMemoryStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::UntrackedMemoryStatsItem,RBX::Stats::UntrackedMemoryStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Stats::UntrackedMemoryStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1937e10 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats30MemoryTrackerCategoryStatsItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::MemoryTrackerCategoryStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::MemoryTrackerCategoryStatsItem>()
{
  boost::shared_ptr<RBX::Stats::MemoryTrackerCategoryStatsItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Stats::MemoryTrackerCategoryStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA8u);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  *((_QWORD *)v3 + 20) = 0;
  RBX::Instance::Instance((RBX::Instance *)v3);
  *(_QWORD *)v3 = &off_28810B8;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *(_QWORD *)v3 = &off_2915EC8;
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Stats::MemoryTrackerCategoryStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Stats::MemoryTrackerCategoryStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::MemoryTrackerCategoryStatsItem,RBX::Stats::MemoryTrackerCategoryStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Stats::MemoryTrackerCategoryStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1937f30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats19CoreMemoryStatsItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::CoreMemoryStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::CoreMemoryStatsItem>()
{
  boost::shared_ptr<RBX::Stats::CoreMemoryStatsItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Stats::CoreMemoryStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  RBX::Instance::Instance((RBX::Instance *)v3);
  *(_QWORD *)v3 = &off_28810B8;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *(_QWORD *)v3 = &off_2916028;
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Stats::CoreMemoryStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Stats::CoreMemoryStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::CoreMemoryStatsItem,RBX::Stats::CoreMemoryStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Stats::CoreMemoryStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1938040 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats20PlaceMemoryStatsItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::PlaceMemoryStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::PlaceMemoryStatsItem>()
{
  boost::shared_ptr<RBX::Stats::PlaceMemoryStatsItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Stats::PlaceMemoryStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  RBX::Instance::Instance((RBX::Instance *)v3);
  *(_QWORD *)v3 = &off_28810B8;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *(_QWORD *)v3 = &off_2916188;
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Stats::PlaceMemoryStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Stats::PlaceMemoryStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::PlaceMemoryStatsItem,RBX::Stats::PlaceMemoryStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Stats::PlaceMemoryStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1938150 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats21DeveloperTagStatsItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::DeveloperTagStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::DeveloperTagStatsItem>()
{
  boost::shared_ptr<RBX::Stats::DeveloperTagStatsItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Stats::DeveloperTagStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xC0u);
  *((_OWORD *)v3 + 11) = 0;
  *((_OWORD *)v3 + 10) = 0;
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  RBX::Instance::Instance((RBX::Instance *)v3);
  *(_QWORD *)v3 = &off_28810B8;
  *((_QWORD *)v3 + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *(_QWORD *)v3 = &off_2915C08;
  *(_OWORD *)(v3 + 168) = 0;
  *((_QWORD *)v3 + 23) = 0;
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Stats::DeveloperTagStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Stats::DeveloperTagStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::DeveloperTagStatsItem,RBX::Stats::DeveloperTagStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Stats::DeveloperTagStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1947bb0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17BasicPartInstanceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BasicPartInstance> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BasicPartInstance>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::BasicPartInstance *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::BasicPartInstance> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::BasicPartInstance *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::BasicPartInstance *)operator new(0x148u);
  *(_QWORD *)&v3->displayOrder = &off_2893238;
  RBX::DescribedCreatable<RBX::BasicPartInstance,RBX::FormFactorPart>::DescribedCreatable<>(v3, &off_2921C58);
  v3->_vptr$EventSource = (int (**)(void))off_2921840;
  *(_QWORD *)v3->gap80 = &off_2921B58;
  *(_QWORD *)&v3->lastUpdateTime.sec = &off_2921B98;
  *(_QWORD *)&v3->displayOrder = &off_2921C00;
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::BasicPartInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BasicPartInstance,RBX::BasicPartInstance>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::BasicPartInstance> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::BasicPartInstance>::element_type *)v0;
  return result;
}


// Address: 0x1963750 | Name: _ZN3RBX9weak_fromINS_6PlayerEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::Player>(_QWORD *a1, RBX::Player *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1963970 | Name: _ZN3RBX9weak_fromINS_4TeamEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::Team>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Team *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1963a40 | Name: _ZN3RBX11shared_fromINS_13SpawnLocationEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::SpawnLocation>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::SpawnLocation *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1964110 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9PlayerGuiEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PlayerGui> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PlayerGui>()
{
  boost::shared_ptr<RBX::PlayerGui> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PlayerGui> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x108u);
  RBX::PlayerGui::PlayerGui((RBX::PlayerGui *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PlayerGui *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::PlayerGui *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PlayerGui,RBX::PlayerGui>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::PlayerGui *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x19641c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13PlayerScriptsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PlayerScripts> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PlayerScripts>()
{
  boost::shared_ptr<RBX::PlayerScripts> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::PlayerScripts *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PlayerScripts> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::PlayerScripts *)operator new(0x128u);
  RBX::PlayerScripts::PlayerScripts(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PlayerScripts *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PlayerScripts,RBX::PlayerScripts>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::PlayerScripts>::element_type *)v0;
  return result;
}


// Address: 0x1964440 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11PlayerMouseEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PlayerMouse> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PlayerMouse>()
{
  boost::shared_ptr<RBX::PlayerMouse> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PlayerMouse> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x118u);
  RBX::PlayerMouse::PlayerMouse((RBX::PlayerMouse *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PlayerMouse *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::PlayerMouse *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PlayerMouse,RBX::PlayerMouse>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::PlayerMouse *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x196a9f0 | Name: _ZN3RBX11shared_fromINS_4TeamEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Team>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Team *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x197e280 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14SpawnerServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SpawnerService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SpawnerService>()
{
  boost::shared_ptr<RBX::SpawnerService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SpawnerService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SpawnerService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SpawnerService *)operator new(0xB0u);
  RBX::SpawnerService::SpawnerService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::SpawnerService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SpawnerService,RBX::SpawnerService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SpawnerService>::element_type *)v0;
  return result;
}


// Address: 0x19a3aa0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11EmotesPagesEJN5boost8weak_ptrINS_9DataModelEEERlEEENS5_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::EmotesPages> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::EmotesPages,boost::weak_ptr<RBX::DataModel>,long &>(
        boost::shared_ptr<RBX::EmotesPages> *a1,
        boost::weak_ptr<RBX::DataModel> *args,
        __int64 *a3)
{
  unsigned int *v5; // rax
  unsigned int v6; // r14d
  char *v7; // rbp
  int64_t v8; // rcx
  RBX::Creatable<RBX::Instance>::Deleter v9; // dl
  __int64 v10; // rdi
  __int128 v12; // [rsp+0h] [rbp-38h] BYREF

  v5 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v5 )
    v5 = (unsigned int *)&dword_2AAC62C;
  v6 = RBX::Memory::setCurrentCategory(*v5);
  v7 = (char *)operator new(0xD0u);
  v12 = (__int128)*args;
  *args = 0;
  RBX::EmotesPages::EmotesPages((RBX::EmotesPages *)v7, (boost::weak_ptr<RBX::DataModel>)__PAIR128__(*a3, &v12), v8);
  a1->px = v7;
  boost::detail::shared_count::shared_count<RBX::EmotesPages *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::EmotesPages *)v7,
    v9);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::EmotesPages,RBX::EmotesPages>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v7 + 8),
    a1,
    (RBX::EmotesPages *)v7);
  v10 = *((_QWORD *)&v12 + 1);
  if ( *((_QWORD *)&v12 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  RBX::Memory::setCurrentCategory(v6);
  return a1;
}


// Address: 0x19b2580 | Name: _ZN3RBX11shared_fromINS_13BasePlayerGuiEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::BasePlayerGui>(_QWORD *a1, RBX::BasePlayerGui *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x19b41c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9ScreenGuiEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ScreenGui> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ScreenGui>()
{
  boost::shared_ptr<RBX::ScreenGui> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ScreenGui> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x3A8u);
  RBX::ScreenGui::ScreenGui((RBX::ScreenGui *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::ScreenGui *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::ScreenGui *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ScreenGui,RBX::ScreenGui>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::ScreenGui *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x19b4270 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9TextLabelEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TextLabel> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TextLabel>()
{
  boost::shared_ptr<RBX::TextLabel> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TextLabel> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x750u);
  RBX::TextLabel::TextLabel((RBX::TextLabel *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::TextLabel *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::TextLabel *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TextLabel,RBX::TextLabel>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::TextLabel *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x19c1ae0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12BillboardGuiEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BillboardGui> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BillboardGui>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::BillboardGui> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::BillboardGui *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x3F0u);
  RBX::BillboardGui::BillboardGui((RBX::BillboardGui *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::BillboardGui *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::BillboardGui *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BillboardGui,RBX::BillboardGui>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::BillboardGui> *)v0,
    (RBX::BillboardGui *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x19f38f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11FriendPagesEJN5boost8weak_ptrINS_9DataModelEEERlNS_15HttpRequestTypeEEEENS5_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FriendPages> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::FriendPages,boost::weak_ptr<RBX::DataModel>,long &,RBX::HttpRequestType>(
        boost::shared_ptr<RBX::FriendPages> *a1,
        boost::weak_ptr<RBX::DataModel> *args,
        __int64 *a3,
        RBX::HttpRequestType *a4)
{
  unsigned int *v7; // rax
  unsigned int v8; // r14d
  char *v9; // rbp
  RBX::HttpRequestType v10; // r8d
  RBX::Creatable<RBX::Instance>::Deleter v11; // dl
  __int64 v12; // rdi
  __int128 v14; // [rsp+0h] [rbp-48h] BYREF

  v7 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v7 )
    v7 = (unsigned int *)&dword_2AAC62C;
  v8 = RBX::Memory::setCurrentCategory(*v7);
  v9 = (char *)operator new(0x110u);
  v14 = (__int128)*args;
  *args = 0;
  RBX::FriendPages::FriendPages(
    (RBX::FriendPages *)v9,
    (boost::weak_ptr<RBX::DataModel>)__PAIR128__(*a3, &v14),
    *(unsigned int *)a4,
    v10);
  a1->px = v9;
  boost::detail::shared_count::shared_count<RBX::FriendPages *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::FriendPages *)v9,
    v11);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FriendPages,RBX::FriendPages>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v9 + 8),
    a1,
    (RBX::FriendPages *)v9);
  v12 = *((_QWORD *)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
  RBX::Memory::setCurrentCategory(v8);
  return a1;
}


// Address: 0x19f3a10 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11FriendPagesEJN5boost8weak_ptrINS_9DataModelEEERNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENS_15HttpRequestTypeEEEENS5_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FriendPages> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::FriendPages,boost::weak_ptr<RBX::DataModel>,std::string &,RBX::HttpRequestType>(
        boost::shared_ptr<RBX::FriendPages> *a1,
        boost::weak_ptr<RBX::DataModel> *args,
        std::string *a3,
        RBX::HttpRequestType *a4)
{
  unsigned int *v7; // rax
  unsigned int v8; // r14d
  char *v9; // rbp
  RBX::HttpRequestType v10; // r8d
  RBX::Creatable<RBX::Instance>::Deleter v11; // dl
  __int64 v12; // rdi
  __int128 v14; // [rsp+0h] [rbp-48h] BYREF

  v7 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v7 )
    v7 = (unsigned int *)&dword_2AAC62C;
  v8 = RBX::Memory::setCurrentCategory(*v7);
  v9 = (char *)operator new(0x110u);
  v14 = (__int128)*args;
  *args = 0;
  RBX::FriendPages::FriendPages(
    (RBX::FriendPages *)v9,
    (boost::weak_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)a3, &v14),
    (const std::string *)*(unsigned int *)a4,
    v10);
  a1->px = v9;
  boost::detail::shared_count::shared_count<RBX::FriendPages *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::FriendPages *)v9,
    v11);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FriendPages,RBX::FriendPages>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v9 + 8),
    a1,
    (RBX::FriendPages *)v9);
  v12 = *((_QWORD *)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
  RBX::Memory::setCurrentCategory(v8);
  return a1;
}


// Address: 0x19f4d20 | Name: _ZN3RBX9weak_fromINS_7PlayersEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::Players>(_QWORD *a1, RBX::Players *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a1e4e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20StarterPlayerScriptsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StarterPlayerScripts> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StarterPlayerScripts>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::StarterPlayerScripts *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StarterPlayerScripts> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::StarterPlayerScripts *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::StarterPlayerScripts *)operator new(0xA0u);
  RBX::StarterPlayerScripts::StarterPlayerScripts(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::StarterPlayerScripts *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StarterPlayerScripts,RBX::StarterPlayerScripts>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::StarterPlayerScripts> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::StarterPlayerScripts>::element_type *)v0;
  return result;
}


// Address: 0x1a1e580 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_23StarterCharacterScriptsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StarterCharacterScripts> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StarterCharacterScripts>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::StarterCharacterScripts *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StarterCharacterScripts> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::StarterCharacterScripts *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::StarterCharacterScripts *)operator new(0xA0u);
  RBX::StarterCharacterScripts::StarterCharacterScripts(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::StarterCharacterScripts *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StarterCharacterScripts,RBX::StarterCharacterScripts>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::StarterCharacterScripts> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::StarterCharacterScripts>::element_type *)v0;
  return result;
}


// Address: 0x1a1e620 | Name: _ZN3RBX11shared_fromINS_20StarterPlayerScriptsEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::StarterPlayerScripts>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::StarterPlayerScripts *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a1e7f0 | Name: _ZN3RBX11shared_fromINS_13PlayerScriptsEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::PlayerScripts>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::PlayerScripts *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a1f690 | Name: _ZN3RBX11shared_fromINS_23StarterCharacterScriptsEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::StarterCharacterScripts>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::StarterCharacterScripts *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a27c30 | Name: _ZN3RBX11shared_fromINS_9PluginGuiEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::PluginGui>(_QWORD *a1, RBX::PluginGui *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a2d540 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_6PluginEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Plugin> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Plugin>()
{
  boost::shared_ptr<RBX::Plugin> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Plugin> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x128u);
  RBX::Plugin::Plugin((RBX::Plugin *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Plugin *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Plugin *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Plugin,RBX::Plugin>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Plugin *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a2dce0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJNS4_13UserInputTypeENS4_14UserInputStateEN3G3D7Vector3ES8_RPNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *&>(
        boost::shared_ptr<RBX::InputObject> *a1,
        RBX::InputObject::UserInputType *args,
        RBX::InputObject::UserInputState *a3,
        G3D::Vector3 *a4,
        G3D::Vector3 *a5,
        RBX::DataModel **a6)
{
  unsigned int *v9; // rax
  char *v10; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v11; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  G3D::Vector3 v15; // 0:xmm4_8.8,8:xmm5_4.4

  v9 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v9 )
    v9 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v9);
  v10 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject(
    (RBX::InputObject *)v10,
    *args,
    *a3,
    *a6,
    (__m128)*(unsigned __int64 *)&a4->x,
    a4->z,
    (__m128)*(unsigned __int64 *)&a5->x,
    a5->z,
    v15);
  a1->px = v10;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v10,
    v11);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v10 + 8),
    a1,
    (RBX::InputObject *)v10);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x1a2e330 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13PluginManagerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PluginManager> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PluginManager>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::PluginManager *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PluginManager> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::PluginManager *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::PluginManager *)operator new(0x100u);
  RBX::PluginManager::PluginManager(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::PluginManager *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PluginManager,RBX::PluginManager>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::PluginManager> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::PluginManager>::element_type *)v0;
  return result;
}


// Address: 0x1a2f6b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_23StandalonePluginScriptsEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StandalonePluginScripts> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StandalonePluginScripts>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::StandalonePluginScripts *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StandalonePluginScripts> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::StandalonePluginScripts *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::StandalonePluginScripts *)operator new(0x80u);
  RBX::StandalonePluginScripts::StandalonePluginScripts(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::StandalonePluginScripts *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StandalonePluginScripts,RBX::StandalonePluginScripts>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::StandalonePluginScripts> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::StandalonePluginScripts>::element_type *)v0;
  return result;
}


// Address: 0x1a38140 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11PluginMouseEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PluginMouse> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PluginMouse>()
{
  boost::shared_ptr<RBX::PluginMouse> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PluginMouse> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x120u);
  RBX::PluginMouse::PluginMouse((RBX::PluginMouse *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PluginMouse *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::PluginMouse *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PluginMouse,RBX::PluginMouse>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::PluginMouse *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a381f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_33MultipleDocumentInterfaceInstanceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MultipleDocumentInterfaceInstance> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MultipleDocumentInterfaceInstance>()
{
  boost::shared_ptr<RBX::MultipleDocumentInterfaceInstance> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::MultipleDocumentInterfaceInstance *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MultipleDocumentInterfaceInstance> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::MultipleDocumentInterfaceInstance *)operator new(0xB0u);
  RBX::MultipleDocumentInterfaceInstance::MultipleDocumentInterfaceInstance(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::MultipleDocumentInterfaceInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MultipleDocumentInterfaceInstance,RBX::MultipleDocumentInterfaceInstance>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::MultipleDocumentInterfaceInstance>::element_type *)v0;
  return result;
}


// Address: 0x1a382a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13PluginToolbarEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PluginToolbar> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PluginToolbar>()
{
  boost::shared_ptr<RBX::PluginToolbar> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PluginToolbar> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xE8u);
  RBX::PluginToolbar::PluginToolbar((RBX::PluginToolbar *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PluginToolbar *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::PluginToolbar *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PluginToolbar,RBX::PluginToolbar>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::PluginToolbar *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a38350 | Name: _ZN3RBX9weak_fromINS_6PluginEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::Plugin>(_QWORD *a1, RBX::Plugin *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a38420 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19DockWidgetPluginGuiEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DockWidgetPluginGui> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::DockWidgetPluginGui>()
{
  boost::shared_ptr<RBX::DockWidgetPluginGui> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::DockWidgetPluginGui> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x3D8u);
  RBX::DockWidgetPluginGui::DockWidgetPluginGui((RBX::DockWidgetPluginGui *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::DockWidgetPluginGui *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::DockWidgetPluginGui *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DockWidgetPluginGui,RBX::DockWidgetPluginGui>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::DockWidgetPluginGui *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a384d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16QWidgetPluginGuiEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::QWidgetPluginGui> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::QWidgetPluginGui>()
{
  boost::shared_ptr<RBX::QWidgetPluginGui> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::QWidgetPluginGui> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x3C8u);
  RBX::QWidgetPluginGui::QWidgetPluginGui((RBX::QWidgetPluginGui *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::QWidgetPluginGui *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::QWidgetPluginGui *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::QWidgetPluginGui,RBX::QWidgetPluginGui>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::QWidgetPluginGui *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a38580 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12PluginActionEJPNS_6PluginEPNS_17IStudioPluginHostERNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERKSF_SI_SI_RbEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PluginAction> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::PluginAction,RBX::Plugin *,RBX::IStudioPluginHost *,std::string &,std::string const&,std::string const&,std::string const&,bool &>(
        boost::shared_ptr<RBX::PluginAction> *args,
        RBX::IStudioPluginHost **a2,
        RBX::IStudioPluginHost **a3,
        const std::string *a4,
        const std::string *a5,
        const std::string *a6,
        bool *args_0,
        bool *a8)
{
  unsigned int *v11; // rax
  char *v12; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v13; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]

  v11 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v11 )
    v11 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v11);
  v12 = (char *)operator new(0x130u);
  RBX::PluginAction::PluginAction((RBX::PluginAction *)v12, *a2, *a3, a4, a5, a6, (const std::string *)args_0, *a8);
  args->px = v12;
  boost::detail::shared_count::shared_count<RBX::PluginAction *,RBX::Creatable<RBX::Instance>::Deleter>(
    &args->pn,
    (RBX::PluginAction *)v12,
    v13);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PluginAction,RBX::PluginAction>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v12 + 8),
    args,
    (RBX::PluginAction *)v12);
  RBX::Memory::setCurrentCategory(category);
  return args;
}


// Address: 0x1a38670 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10PluginMenuEJN5boost10shared_ptrINS_6PluginEEERNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERKSF_SI_EEENS6_IT_EEDpOT0_
boost::shared_ptr<RBX::PluginMenu> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::PluginMenu,boost::shared_ptr<RBX::Plugin>,std::string &,std::string const&,std::string const&>(
        boost::shared_ptr<RBX::PluginMenu> *a1,
        boost::shared_ptr<RBX::Plugin> *args,
        std::string *a3,
        const std::string *a4,
        const std::string *a5)
{
  unsigned int *v8; // rax
  char *v9; // rbx
  boost::detail::sp_counted_base *pi; // rax
  RBX::Creatable<RBX::Instance>::Deleter v11; // dl
  unsigned int category; // [rsp+Ch] [rbp-8Ch]
  volatile signed __int32 *v14; // [rsp+18h] [rbp-80h]
  _BYTE v15[16]; // [rsp+20h] [rbp-78h] BYREF
  void *v16; // [rsp+30h] [rbp-68h]
  _BYTE v17[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v18; // [rsp+48h] [rbp-50h]
  _BYTE v19[16]; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]

  v8 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v8 )
    v8 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v8);
  v9 = (char *)operator new(0x100u);
  pi = args->pn.pi_;
  v14 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  std::string::basic_string(v19, a3);
  std::string::basic_string(v17, a4);
  std::string::basic_string(v15, a5);
  RBX::PluginMenu::PluginMenu((RBX::PluginUIElement *)v9);
  a1->px = v9;
  boost::detail::shared_count::shared_count<RBX::PluginMenu *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (RBX::PluginMenu *)v9,
    v11);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PluginMenu,RBX::PluginMenu>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v9 + 8),
    a1,
    (RBX::PluginMenu *)v9);
  if ( (v15[0] & 1) == 0 )
  {
    if ( (v17[0] & 1) == 0 )
      goto LABEL_7;
LABEL_14:
    operator delete(v18);
    if ( (v19[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  operator delete(v16);
  if ( (v17[0] & 1) != 0 )
    goto LABEL_14;
LABEL_7:
  if ( (v19[0] & 1) != 0 )
LABEL_8:
    operator delete(ptr);
LABEL_9:
  if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x1a38890 | Name: _ZN3RBX11shared_fromINS_6PluginEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Plugin>(_QWORD *a1, RBX::Plugin *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a3d900 | Name: _ZN3RBX11shared_fromINS_33MultipleDocumentInterfaceInstanceEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::MultipleDocumentInterfaceInstance>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::MultipleDocumentInterfaceInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a419b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17MemStorageServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MemStorageService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MemStorageService>()
{
  boost::shared_ptr<RBX::MemStorageService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::MemStorageService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MemStorageService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::MemStorageService *)operator new(0x88u);
  RBX::MemStorageService::MemStorageService(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::MemStorageService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MemStorageService,RBX::MemStorageService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::MemStorageService>::element_type *)v0;
  return result;
}


// Address: 0x1a4bad0 | Name: _ZN3RBX11shared_fromINS_12PluginActionEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::PluginAction>(_QWORD *a1, RBX::PluginAction *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a4bc20 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12PluginActionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PluginAction> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PluginAction>()
{
  RBX::PluginAction *v0; // rdi
  boost::shared_ptr<RBX::PluginAction> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::PluginAction> result; // rax

  v1 = (boost::shared_ptr<RBX::PluginAction> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x130u);
  RBX::PluginUIElement::PluginUIElement((RBX::PluginUIElement *)v4);
  *(_QWORD *)v4 = &off_29325F8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::PluginAction *)v4);
  *(_QWORD *)v4 = off_2932060;
  *((_OWORD *)v4 + 15) = 0;
  *((_OWORD *)v4 + 14) = 0;
  *((_OWORD *)v4 + 13) = 0;
  v4[256] = 1;
  *(_OWORD *)(v4 + 264) = 0;
  *((_QWORD *)v4 + 35) = 0;
  *((_QWORD *)v4 + 37) = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::PluginAction *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (int (**)(void))v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PluginAction,RBX::PluginAction>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::PluginAction *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x1a4f6c0 | Name: _ZN3RBX11shared_fromINS_16DataModelSessionEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::DataModelSession>(_QWORD *a1, RBX::DataModelSession *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a53c80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16DataModelSessionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DataModelSession> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::DataModelSession>()
{
  boost::shared_ptr<RBX::DataModelSession> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::DataModelSession> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xE8u);
  RBX::DataModelSession::DataModelSession((RBX::DataModelSession *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::DataModelSession *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::DataModelSession *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::DataModelSession,RBX::DataModelSession>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::DataModelSession *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a55ef0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19PluginToolbarButtonEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PluginToolbarButton> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PluginToolbarButton>()
{
  boost::shared_ptr<RBX::PluginToolbarButton> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PluginToolbarButton> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x128u);
  RBX::PluginToolbarButton::PluginToolbarButton((RBX::PluginToolbarButton *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PluginToolbarButton *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::PluginToolbarButton *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PluginToolbarButton,RBX::PluginToolbarButton>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::PluginToolbarButton *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a57240 | Name: _ZN3RBX11shared_fromINS_19PluginToolbarButtonEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::PluginToolbarButton>(_QWORD *a1, RBX::PluginToolbarButton *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a5a580 | Name: _ZN3RBX11shared_fromINS_10PluginMenuEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::PluginMenu>(_QWORD *a1, RBX::PluginMenu *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a75c70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14RemoteFunctionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RemoteFunction> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RemoteFunction>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::RemoteFunction> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::RemoteFunction *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x148u);
  RBX::RemoteFunction::RemoteFunction((RBX::RemoteFunction *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::RemoteFunction *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::RemoteFunction *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RemoteFunction,RBX::RemoteFunction>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::RemoteFunction> *)v0,
    (RBX::RemoteFunction *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a75eb0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11RemoteEventEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RemoteEvent> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RemoteEvent>()
{
  RBX::RemoteEvent *v0; // rdi
  boost::shared_ptr<RBX::RemoteEvent> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  __int64 v5; // rax
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  boost::shared_ptr<RBX::RemoteEvent> result; // rax

  v1 = (boost::shared_ptr<RBX::RemoteEvent> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x150u);
  RBX::Instance::Instance((RBX::Instance *)v4, "RemoteEvent");
  *(_QWORD *)v4 = &off_29368D8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::RemoteEvent *)v4);
  *(_QWORD *)v4 = off_2935B60;
  v5 = dword_2864888;
  *(_OWORD *)(v4 + 136) = 0;
  *((_QWORD *)v4 + 16) = off_2935F38;
  *((_QWORD *)v4 + 19) = v4;
  *((_QWORD *)v4 + 20) = "OnServerEvent";
  *(_OWORD *)(v4 + 200) = 0;
  *(_OWORD *)(v4 + 184) = 0;
  *(_OWORD *)(v4 + 168) = 0;
  *((_QWORD *)v4 + 27) = v5;
  *((_DWORD *)v4 + 56) = 0;
  *((_OWORD *)v4 + 15) = 0;
  *((_QWORD *)v4 + 29) = off_2936138;
  *((_QWORD *)v4 + 32) = v4;
  *((_QWORD *)v4 + 33) = "OnClientEvent";
  *((_OWORD *)v4 + 19) = 0;
  *((_OWORD *)v4 + 18) = 0;
  *((_OWORD *)v4 + 17) = 0;
  *((_QWORD *)v4 + 40) = v5;
  *((_DWORD *)v4 + 82) = 0;
  v1->px = (boost::shared_ptr<RBX::RemoteEvent>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::RemoteEvent *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::RemoteEvent *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RemoteEvent,RBX::RemoteEvent>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::RemoteEvent *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::RemoteEvent>::element_type *)v1;
  return result;
}


// Address: 0x1a8e4d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4TeamEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Team> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Team>()
{
  boost::shared_ptr<RBX::Team> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Team *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Team> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Team *)operator new(0xA0u);
  RBX::Team::Team(v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Team *,RBX::Creatable<RBX::Instance>::Deleter>(&v0->pn, v3, v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Team,RBX::Team>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Team>::element_type *)v0;
  return result;
}


// Address: 0x1a978a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7GuiMainEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GuiMain> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GuiMain>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GuiMain> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::GuiMain *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x3A8u);
  RBX::GuiMain::GuiMain((RBX::GuiMain *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::GuiMain *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::GuiMain *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GuiMain,RBX::GuiMain>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::GuiMain> *)v0,
    (RBX::GuiMain *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a98660 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5MouseEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Mouse> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Mouse>()
{
  boost::shared_ptr<RBX::Mouse> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Mouse> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x118u);
  RBX::Mouse::Mouse((RBX::Mouse *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Mouse *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Mouse *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Mouse,RBX::Mouse>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Mouse *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1a98710 | Name: _ZN3RBX11shared_fromINS_18ScriptMouseCommandEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::ScriptMouseCommand>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::ScriptMouseCommand *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1a9f290 | Name: _ZN3RBX9weak_fromINS_14ScrollingFrameEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::ScrollingFrame>(_QWORD *a1, RBX::ScrollingFrame *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1aa1a90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14ScrollingFrameEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ScrollingFrame> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ScrollingFrame>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ScrollingFrame> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ScrollingFrame *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x950u);
  RBX::ScrollingFrame::ScrollingFrame((RBX::ScrollingFrame *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::ScrollingFrame *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::ScrollingFrame *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ScrollingFrame,RBX::ScrollingFrame>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::ScrollingFrame> *)v0,
    (RBX::ScrollingFrame *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1aa61f0 | Name: _ZN3RBX9weak_fromINS_12UIPageLayoutEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::UIPageLayout>(_QWORD *a1, RBX::UIPageLayout *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1aa7e30 | Name: _ZN3RBX11shared_fromINS_4SeatEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Seat>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Seat *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1aa8cd0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4SeatEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Seat> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Seat>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Seat *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Seat> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Seat *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Seat *)operator new(0x1A0u);
  RBX::Seat::Seat(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Seat *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Seat,RBX::Seat>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Seat> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Seat>::element_type *)v0;
  return result;
}


// Address: 0x1ab10b0 | Name: _ZN3RBX11shared_fromINS_18SkateboardPlatformEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::SkateboardPlatform>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::SkateboardPlatform *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1ab13a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20SkateboardControllerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SkateboardController> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SkateboardController>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SkateboardController *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SkateboardController> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SkateboardController *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SkateboardController *)operator new(0xF8u);
  RBX::SkateboardController::SkateboardController(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::SkateboardController *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SkateboardController,RBX::SkateboardController>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::SkateboardController> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SkateboardController>::element_type *)v0;
  return result;
}


// Address: 0x1ab6f90 | Name: _ZN3RBX11shared_fromINS_20SkateboardControllerEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::SkateboardController>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::SkateboardController *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1ab7660 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18SkateboardPlatformEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SkateboardPlatform> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SkateboardPlatform>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SkateboardPlatform *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SkateboardPlatform> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SkateboardPlatform *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SkateboardPlatform *)operator new(0x338u);
  RBX::SkateboardPlatform::SkateboardPlatform(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::SkateboardPlatform *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SkateboardPlatform,RBX::SkateboardPlatform>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::SkateboardPlatform> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SkateboardPlatform>::element_type *)v0;
  return result;
}


// Address: 0x1abc3b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_3SkyEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Sky> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Sky>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Sky> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Sky *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x150u);
  RBX::Sky::Sky((RBX::Sky *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Sky *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Sky *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Sky,RBX::Sky>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Sky> *)v0,
    (RBX::Sky *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1abe4c0 | Name: _ZN3RBX9weak_fromINS_10AttachmentEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::Attachment>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Attachment *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1abf3c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5TrailEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Trail> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Trail>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Trail> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Trail *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x140u);
  RBX::Trail::Trail((RBX::Trail *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Trail *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Trail *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Trail,RBX::Trail>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Trail> *)v0,
    (RBX::Trail *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1ac2b80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4BeamEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Beam> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Beam>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Beam> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Beam *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x130u);
  RBX::Beam::Beam((RBX::Beam *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Beam *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Beam *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Beam,RBX::Beam>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Beam> *)v0,
    (RBX::Beam *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1acde90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18PartOperationAssetEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PartOperationAsset> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PartOperationAsset>()
{
  RBX::PartOperationAsset *v0; // rdi
  boost::shared_ptr<RBX::PartOperationAsset> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::PartOperationAsset> result; // rax

  v1 = (boost::shared_ptr<RBX::PartOperationAsset> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_2947F88;
  v4->descriptor = Class_getDescriptorPtr((RBX::PartOperationAsset *)v4);
  v4->_vptr$EventSource = (int (**)(void))&off_2947E08;
  *(_OWORD *)&v4[1].guid.scope.peerId.peerId = 0;
  *(_OWORD *)&v4[1].xmlId.px = 0;
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::PartOperationAsset *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::PartOperationAsset *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PartOperationAsset,RBX::PartOperationAsset>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    (RBX::PartOperationAsset *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x1ad0b10 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13SpawnLocationEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SpawnLocation> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SpawnLocation>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SpawnLocation *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SpawnLocation> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SpawnLocation *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SpawnLocation *)operator new(0x160u);
  RBX::SpawnLocation::SpawnLocation(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::SpawnLocation *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SpawnLocation,RBX::SpawnLocation>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::SpawnLocation> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SpawnLocation>::element_type *)v0;
  return result;
}


// Address: 0x1ad25d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12SpecialShapeEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SpecialShape> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SpecialShape>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SpecialShape> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SpecialShape *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xE8u);
  RBX::SpecialShape::SpecialShape((RBX::SpecialShape *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::SpecialShape *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::SpecialShape *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SpecialShape,RBX::SpecialShape>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::SpecialShape> *)v0,
    (RBX::SpecialShape *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1ad9e50 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats4ItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::Item> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::Item>()
{
  RBX::Stats::Item *v0; // rdi
  boost::shared_ptr<RBX::Stats::Item> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Stats::Item> result; // rax

  v1 = (boost::shared_ptr<RBX::Stats::Item> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xA0u);
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr((RBX::Stats::Item *)v4);
  v4->_vptr$EventSource = (int (**)(void))&off_294C8C0;
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::Item *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::Stats::Item *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::Item,RBX::Stats::Item>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    (RBX::Stats::Item *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x1ad9f30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createI26TotalCountTimeIntervalItemJPKNS_22TotalCountTimeIntervalIiLNS_4Time12SampleMethodE1EEEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<TotalCountTimeIntervalItem,RBX::TotalCountTimeInterval<int,(RBX::Time::SampleMethod)1> const*>(
        boost::detail::shared_count *a1,
        const RBX::TotalCountTimeInterval<int,RBX::Time::Benchmark> **args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  __int64 v5; // rbx
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((TotalCountTimeIntervalItem *)a1) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xA8u);
  v5 = (__int64)*args;
  RBX::Described<TotalCountTimeIntervalItem,RBX::Stats::Item>::Described<>((RBX::Described<TotalCountTimeIntervalItem,RBX::Stats::Item> *)v4);
  *(_QWORD *)v4 = &off_294D298;
  *((_QWORD *)v4 + 20) = v5;
  a1->pi_ = (boost::detail::sp_counted_base *)v4;
  boost::detail::shared_count::shared_count<TotalCountTimeIntervalItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (TotalCountTimeIntervalItem *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<TotalCountTimeIntervalItem,TotalCountTimeIntervalItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    (const boost::shared_ptr<TotalCountTimeIntervalItem> *)a1,
    (TotalCountTimeIntervalItem *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1ada000 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createI21RunningAverageItemIntJPKNS_14RunningAverageIidEEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<RunningAverageItemInt,RBX::RunningAverage<int,double> const*>(
        boost::detail::shared_count *a1,
        const RBX::RunningAverage<int,double> **args)
{
  const RBX::RunningAverage<int,double> *v2; // rax
  unsigned int *v3; // rax
  unsigned int v4; // r14d
  char *v5; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  const RBX::RunningAverage<int,double> *v8; // [rsp+0h] [rbp-28h] BYREF

  v8 = v2;
  v3 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RunningAverageItemInt *)a1) + 92);
  if ( !v3 )
    v3 = (unsigned int *)&dword_2AAC62C;
  v4 = RBX::Memory::setCurrentCategory(*v3);
  v5 = (char *)operator new(0xA8u);
  v8 = *args;
  RBX::Described<RunningAverageItemInt,RunningAverageItem<int>>::Described<RBX::RunningAverage<int,double> const*&>(
    (RBX::Described<RunningAverageItemInt,RunningAverageItem<int> > *)v5,
    &v8);
  *(_QWORD *)v5 = &off_294D5B8;
  a1->pi_ = (boost::detail::sp_counted_base *)v5;
  boost::detail::shared_count::shared_count<RunningAverageItemInt *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (RunningAverageItemInt *)v5,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RunningAverageItemInt,RunningAverageItemInt>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v5 + 8),
    (const boost::shared_ptr<RunningAverageItemInt> *)a1,
    (RunningAverageItemInt *)v5);
  RBX::Memory::setCurrentCategory(v4);
  return a1;
}


// Address: 0x1ada0c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createI24RunningAverageItemDoubleJPKNS_14RunningAverageIddEEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<RunningAverageItemDouble,RBX::RunningAverage<double,double> const*>(
        boost::detail::shared_count *a1,
        const RBX::RunningAverage<double,double> **args)
{
  const RBX::RunningAverage<double,double> *v2; // rax
  unsigned int *v3; // rax
  unsigned int v4; // r14d
  char *v5; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  const RBX::RunningAverage<double,double> *v8; // [rsp+0h] [rbp-28h] BYREF

  v8 = v2;
  v3 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RunningAverageItemDouble *)a1) + 92);
  if ( !v3 )
    v3 = (unsigned int *)&dword_2AAC62C;
  v4 = RBX::Memory::setCurrentCategory(*v3);
  v5 = (char *)operator new(0xA8u);
  v8 = *args;
  RBX::Described<RunningAverageItemDouble,RunningAverageItem<double>>::Described<RBX::RunningAverage<double,double> const*&>(
    (RBX::Described<RunningAverageItemDouble,RunningAverageItem<double> > *)v5,
    &v8);
  *(_QWORD *)v5 = &off_294D8F8;
  a1->pi_ = (boost::detail::sp_counted_base *)v5;
  boost::detail::shared_count::shared_count<RunningAverageItemDouble *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (RunningAverageItemDouble *)v5,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RunningAverageItemDouble,RunningAverageItemDouble>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v5 + 8),
    (const boost::shared_ptr<RunningAverageItemDouble> *)a1,
    (RunningAverageItemDouble *)v5);
  RBX::Memory::setCurrentCategory(v4);
  return a1;
}


// Address: 0x1ada180 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createI43RunningAverageTimeIntervalItemTimeBenchmarkJPKNS_26RunningAverageTimeIntervalILNS_4Time12SampleMethodE1EEEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<RunningAverageTimeIntervalItemTimeBenchmark,RBX::RunningAverageTimeInterval<(RBX::Time::SampleMethod)1> const*>(
        boost::detail::shared_count *a1,
        const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> **args)
{
  const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *v2; // rax
  unsigned int *v3; // rax
  unsigned int v4; // r14d
  char *v5; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *v8; // [rsp+0h] [rbp-28h] BYREF

  v8 = v2;
  v3 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RunningAverageTimeIntervalItemTimeBenchmark *)a1) + 92);
  if ( !v3 )
    v3 = (unsigned int *)&dword_2AAC62C;
  v4 = RBX::Memory::setCurrentCategory(*v3);
  v5 = (char *)operator new(0xA8u);
  v8 = *args;
  RBX::Described<RunningAverageTimeIntervalItemTimeBenchmark,RunningAverageTimeIntervalItem<(RBX::Time::SampleMethod)1>>::Described<RBX::RunningAverageTimeInterval<(RBX::Time::SampleMethod)1> const*&>(
    (RBX::Described<RunningAverageTimeIntervalItemTimeBenchmark,RunningAverageTimeIntervalItem<RBX::Time::Benchmark> > *)v5,
    &v8);
  *(_QWORD *)v5 = &off_294DC38;
  a1->pi_ = (boost::detail::sp_counted_base *)v5;
  boost::detail::shared_count::shared_count<RunningAverageTimeIntervalItemTimeBenchmark *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (RunningAverageTimeIntervalItemTimeBenchmark *)v5,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RunningAverageTimeIntervalItemTimeBenchmark,RunningAverageTimeIntervalItemTimeBenchmark>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v5 + 8),
    (const boost::shared_ptr<RunningAverageTimeIntervalItemTimeBenchmark> *)a1,
    (RunningAverageTimeIntervalItemTimeBenchmark *)v5);
  RBX::Memory::setCurrentCategory(v4);
  return a1;
}


// Address: 0x1ada240 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats12TypedMemItemEJPKmEEEN5boost10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedMemItem,unsigned long const*>(
        boost::detail::shared_count *a1,
        RBX::Guid *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rbp
  RBX::Guid v5; // r15
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Stats::Item *)a1) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  v5 = *args;
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr((RBX::Stats::Item *)v4);
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4[1].registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)RBX::Stats::TypedStatsItem<unsigned long>::deref;
  v4[1].guid = v5;
  v4[1].xmlId.px = (std::string *)((char *)off_2887C88 + 1);
  v4->_vptr$EventSource = (int (**)(void))&off_294DF78;
  a1->pi_ = (boost::detail::sp_counted_base *)v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedMemItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (RBX::Stats::TypedMemItem *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedMemItem,RBX::Stats::TypedMemItem>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Stats::TypedMemItem> *)a1,
    (RBX::Stats::TypedMemItem *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1ada360 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats16TypedPercentItemEJPKfEEEN5boost10shared_ptrIT_EEDpOT0_
boost::detail::shared_count *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedPercentItem,float const*>(
        boost::detail::shared_count *a1,
        RBX::Guid *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Instance *v4; // rbp
  RBX::Guid v5; // r15
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Stats::Item *)a1) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Instance *)operator new(0xC0u);
  v5 = *args;
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_28810B8;
  v4->descriptor = Class_getDescriptorPtr((RBX::Stats::Item *)v4);
  *(_OWORD *)&v4[1].weak_this_.pn.pi_ = 0;
  *(_OWORD *)&v4[1]._vptr$EventSource = 0;
  v4[1].registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)RBX::Stats::TypedStatsItem<float>::deref;
  v4[1].guid = v5;
  v4[1].xmlId.px = (std::string *)((char *)&off_2888048 + 1);
  v4->_vptr$EventSource = (int (**)(void))&off_294E138;
  a1->pi_ = (boost::detail::sp_counted_base *)v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedPercentItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    a1 + 1,
    (RBX::Stats::TypedPercentItem *)v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedPercentItem,RBX::Stats::TypedPercentItem>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Stats::TypedPercentItem> *)a1,
    (RBX::Stats::TypedPercentItem *)v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1adb240 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats20PerformanceStatsItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::PerformanceStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Stats::PerformanceStatsItem>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Stats::PerformanceStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Stats::Item *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x160u);
  RBX::Stats::PerformanceStatsItem::PerformanceStatsItem((RBX::Stats::PerformanceStatsItem *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Stats::PerformanceStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Stats::PerformanceStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::PerformanceStatsItem,RBX::Stats::PerformanceStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Stats::PerformanceStatsItem> *)v0,
    (RBX::Stats::PerformanceStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1aef910 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13StudioServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::StudioService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::StudioService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::StudioService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::StudioService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::StudioService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::StudioService *)operator new(0xD8u);
  RBX::StudioService::StudioService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::StudioService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::StudioService,RBX::StudioService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::StudioService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::StudioService>::element_type *)v0;
  return result;
}


// Address: 0x1afb620 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_21PlayerEmulatorServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PlayerEmulatorService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PlayerEmulatorService>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PlayerEmulatorService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::PlayerEmulatorService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xB0u);
  RBX::PlayerEmulatorService::PlayerEmulatorService((RBX::PlayerEmulatorService *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::PlayerEmulatorService *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::PlayerEmulatorService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PlayerEmulatorService,RBX::PlayerEmulatorService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::PlayerEmulatorService> *)v0,
    (RBX::PlayerEmulatorService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1b07280 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJNS4_13UserInputTypeENS4_14UserInputStateEPNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,RBX::DataModel *>(
        boost::shared_ptr<RBX::InputObject> *a1,
        RBX::InputObject::UserInputType *args,
        RBX::InputObject::UserInputState *a3,
        RBX::DataModel **a4)
{
  unsigned int *v6; // rax
  unsigned int v7; // r14d
  char *v8; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v9; // dl

  v6 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v6 )
    v6 = (unsigned int *)&dword_2AAC62C;
  v7 = RBX::Memory::setCurrentCategory(*v6);
  v8 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject((RBX::InputObject *)v8, *args, *a3, *a4);
  a1->px = v8;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v8,
    v9);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v8 + 8),
    a1,
    (RBX::InputObject *)v8);
  RBX::Memory::setCurrentCategory(v7);
  return a1;
}


// Address: 0x1b086f0 | Name: _ZN3RBX11shared_fromINS_10SurfaceGuiEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::SurfaceGui>(_QWORD *a1, RBX::SurfaceGui *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1b08af0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10SurfaceGuiEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SurfaceGui> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SurfaceGui>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SurfaceGui> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SurfaceGui *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x3B8u);
  RBX::SurfaceGui::SurfaceGui((RBX::SurfaceGui *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::SurfaceGui *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::SurfaceGui *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SurfaceGui,RBX::SurfaceGui>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::SurfaceGui> *)v0,
    (RBX::SurfaceGui *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1b0a7a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16SurfaceSelectionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SurfaceSelection> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SurfaceSelection>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SurfaceSelection *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SurfaceSelection> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SurfaceSelection *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SurfaceSelection *)operator new(0xD8u);
  RBX::SurfaceSelection::SurfaceSelection(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::SurfaceSelection *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SurfaceSelection,RBX::SurfaceSelection>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::SurfaceSelection> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SurfaceSelection>::element_type *)v0;
  return result;
}


// Address: 0x1b0b3b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11PackageLinkEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PackageLink> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PackageLink>()
{
  RBX::PackageLink *v0; // rdi
  boost::shared_ptr<RBX::PackageLink> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::PackageLink> result; // rax

  v1 = (boost::shared_ptr<RBX::PackageLink> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xC0u);
  RBX::Instance::Instance((RBX::Instance *)v4, "PackageLink");
  *(_QWORD *)v4 = &off_2954AD8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::PackageLink *)v4);
  *(_QWORD *)v4 = &off_2954210;
  *(_OWORD *)(v4 + 173) = 0;
  *((_OWORD *)v4 + 10) = 0;
  *((_OWORD *)v4 + 9) = 0;
  *((_OWORD *)v4 + 8) = 0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::PackageLink *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::PackageLink *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PackageLink,RBX::PackageLink>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::PackageLink *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x1b14dc0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16PackageLinkDummyEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PackageLinkDummy> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PackageLinkDummy>()
{
  boost::shared_ptr<RBX::PackageLinkDummy> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PackageLinkDummy> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xC0u);
  *((_OWORD *)v3 + 11) = 0;
  *((_OWORD *)v3 + 10) = 0;
  *((_OWORD *)v3 + 9) = 0;
  *((_OWORD *)v3 + 8) = 0;
  *((_OWORD *)v3 + 7) = 0;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  *(_OWORD *)v3 = 0;
  RBX::PackageLink::PackageLink((RBX::PackageLink *)v3);
  *(_QWORD *)v3 = &off_2954C18;
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::PackageLinkDummy *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::PackageLinkDummy *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PackageLinkDummy,RBX::PackageLinkDummy>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::PackageLinkDummy *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1b2fbc0 | Name: _ZN3RBX9weak_fromINS_14PackageServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::PackageService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::PackageService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1b6c6b0 | Name: _ZN3RBX11shared_fromINS_15TeleportServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::TeleportService>(_QWORD *a1, RBX::TeleportService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1b6e160 | Name: _ZN3RBX9weak_fromINS_15TeleportServiceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::TeleportService>(_QWORD *a1, RBX::TeleportService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1b84990 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13TerrainRegionEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TerrainRegion> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TerrainRegion>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::TerrainRegion *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TerrainRegion> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::TerrainRegion *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::TerrainRegion *)operator new(0x98u);
  RBX::TerrainRegion::TerrainRegion(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::TerrainRegion *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TerrainRegion,RBX::TerrainRegion>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::TerrainRegion> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::TerrainRegion>::element_type *)v0;
  return result;
}


// Address: 0x1b8b270 | Name: _ZN3RBX11shared_fromINS_11TestServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::TestService>(_QWORD *a1, RBX::TestService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1b8ed10 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14FunctionalTestEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FunctionalTest> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FunctionalTest>()
{
  RBX::FunctionalTest *v0; // rdi
  boost::shared_ptr<RBX::FunctionalTest> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::FunctionalTest> result; // rax

  v1 = (boost::shared_ptr<RBX::FunctionalTest> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xC0u);
  RBX::Instance::Instance((RBX::Instance *)v4);
  *(_QWORD *)v4 = &off_2958668;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::FunctionalTest *)v4);
  *(_QWORD *)v4 = &off_2957A40;
  *(_OWORD *)(v4 + 152) = 0;
  *((_QWORD *)v4 + 21) = 0;
  *((_OWORD *)v4 + 8) = 0;
  v4[144] = 0;
  *((_WORD *)v4 + 76) = 16130;
  v4[154] = 0;
  *((_QWORD *)v4 + 22) = 0x404E000000000000LL;
  *((_WORD *)v4 + 92) = 257;
  v4[186] = 1;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::FunctionalTest *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::FunctionalTest *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FunctionalTest,RBX::FunctionalTest>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::FunctionalTest *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = v1;
  return result;
}


// Address: 0x1b99c30 | Name: _ZN3RBX11shared_fromINS_13RenderingTestEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::RenderingTest>(_QWORD *a1, RBX::RenderingTest *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1b9aaa0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13RenderingTestEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RenderingTest> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RenderingTest>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::RenderingTest> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::RenderingTest *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1D8u);
  RBX::RenderingTest::RenderingTest((RBX::RenderingTest *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::RenderingTest *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::RenderingTest *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RenderingTest,RBX::RenderingTest>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::RenderingTest> *)v0,
    (RBX::RenderingTest *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1ba4970 | Name: _ZN3RBX11shared_fromINS_7TextBoxEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::TextBox>(_QWORD *a1, RBX::TextBox *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1ba7b90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7TextBoxEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::TextBox> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::TextBox>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::TextBox> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::TextBox *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x888u);
  RBX::TextBox::TextBox((RBX::TextBox *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::TextBox *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::TextBox *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::TextBox,RBX::TextBox>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::TextBox> *)v0,
    (RBX::TextBox *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1baf270 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13GuiTextButtonEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GuiTextButton> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::GuiTextButton>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::GuiTextButton> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::GuiTextButton *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x9A8u);
  RBX::GuiTextButton::GuiTextButton((RBX::GuiTextButton *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::GuiTextButton *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::GuiTextButton *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::GuiTextButton,RBX::GuiTextButton>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::GuiTextButton> *)v0,
    (RBX::GuiTextButton *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1bd4aa0 | Name: _ZN3RBX11shared_fromINS_24TextFilterResultInstanceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::TextFilterResultInstance>(_QWORD *a1, RBX::TextFilterResultInstance *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1bdeee0 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_16ToolMouseCommandEJRPNS_9WorkspaceEPNS_4ToolEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ToolMouseCommand> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::ToolMouseCommand,RBX::Workspace *&,RBX::Tool *>(
        boost::shared_ptr<RBX::ToolMouseCommand> *a1,
        RBX::Workspace **args,
        RBX::Tool **a3)
{
  RBX::ToolMouseCommand *v4; // r14
  boost::detail::sp_counted_base *v5; // rax

  v4 = (RBX::ToolMouseCommand *)operator new(0xA8u);
  RBX::ToolMouseCommand::ToolMouseCommand(v4, *args, *a3);
  a1->px = v4;
  a1->pn.pi_ = 0;
  v5 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v5->use_count_ = 0x100000001LL;
  v5->_vptr$sp_counted_base = (int (**)(void))&off_2960668;
  v5[1]._vptr$sp_counted_base = (int (**)(void))v4;
  a1->pn.pi_ = v5;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::ToolMouseCommand,RBX::ToolMouseCommand>(
    &v4->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v4);
  return a1;
}


// Address: 0x1bdf0b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4ToolEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Tool> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Tool>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Tool> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Tool *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x270u);
  RBX::Tool::Tool((RBX::Tool *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Tool *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Tool *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Tool,RBX::Tool>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Tool> *)v0,
    (RBX::Tool *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1be29e0 | Name: _ZN3RBX11shared_fromINS_10AnchorToolEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::AnchorTool>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::AnchorTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1be2a80 | Name: _ZN3RBX11shared_fromINS_8LockToolEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::LockTool>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::LockTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1be4cd0 | Name: _ZN3RBX11shared_fromINS_9DecalToolEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::DecalTool>(_QWORD *a1, RBX::DecalTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 6);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 5);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1be8300 | Name: _ZN3RBX11shared_fromINS_16TriangleMeshPartEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::TriangleMeshPart>(_QWORD *a1, RBX::TriangleMeshPart *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1bf74f0 | Name: _ZN3RBX11shared_fromINS_11VehicleSeatEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::VehicleSeat>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::VehicleSeat *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1bf7590 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18HumanoidControllerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::HumanoidController> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::HumanoidController>()
{
  RBX::HumanoidController *v0; // rdi
  boost::shared_ptr<RBX::HumanoidController> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::HumanoidController *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::HumanoidController> result; // rax

  v1 = (boost::shared_ptr<RBX::HumanoidController> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::HumanoidController *)operator new(0xE0u);
  RBX::Controller::Controller(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_29649C0;
  v4->_vptr$IStepped = (int (**)(void))&off_2964B00;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_2964128;
  v4->_vptr$IStepped = (int (**)(void))&off_2964270;
  *(_QWORD *)&v4->stepsRotating = 0x3D75C28F00000000LL;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::HumanoidController *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::HumanoidController,RBX::HumanoidController>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::HumanoidController>::element_type *)v1;
  return result;
}


// Address: 0x1bf8130 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17VehicleControllerEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::VehicleController> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::VehicleController>()
{
  RBX::VehicleController *v0; // rdi
  boost::shared_ptr<RBX::VehicleController> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::VehicleController> result; // rax

  v1 = (boost::shared_ptr<RBX::VehicleController> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xE8u);
  RBX::Controller::Controller((RBX::Controller *)v4);
  *(_QWORD *)v4 = &off_2964858;
  *((_QWORD *)v4 + 16) = &off_2964998;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::VehicleController *)v4);
  *(_QWORD *)v4 = off_2963F58;
  *((_QWORD *)v4 + 16) = &off_29640A0;
  *(_OWORD *)(v4 + 216) = 0;
  v1->px = (boost::shared_ptr<RBX::VehicleController>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::VehicleController *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::VehicleController *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::VehicleController,RBX::VehicleController>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::VehicleController *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::VehicleController>::element_type *)v1;
  return result;
}


// Address: 0x1c02650 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJNS4_13UserInputTypeENS4_14UserInputStateEN3G3D7Vector3ENS_7KeyCodeEPNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode,RBX::DataModel *>(
        boost::shared_ptr<RBX::InputObject> *a1,
        RBX::InputObject::UserInputType *args,
        RBX::InputObject::UserInputState *a3,
        G3D::Vector3 *a4,
        RBX::KeyCode *a5,
        RBX::DataModel **a6,
        double a7,
        double a8,
        __m128 a9)
{
  unsigned int *v12; // rax
  char *v13; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v14; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]

  v12 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v12 )
    v12 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v12);
  v13 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject(
    (RBX::InputObject *)v13,
    *args,
    *a3,
    *a5,
    *a6,
    (__m128)*(unsigned __int64 *)&a4->x,
    COERCE_DOUBLE((unsigned __int64)LODWORD(a4->z)),
    a9);
  a1->px = v13;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v13,
    v14);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v13 + 8),
    a1,
    (RBX::InputObject *)v13);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x1c12160 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15KeyboardServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::KeyboardService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::KeyboardService>()
{
  boost::shared_ptr<RBX::KeyboardService> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::KeyboardService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x140u);
  RBX::KeyboardService::KeyboardService((RBX::KeyboardService *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::KeyboardService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::KeyboardService *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::KeyboardService,RBX::KeyboardService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::KeyboardService *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1c19410 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12NumericValueIlEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::NumericValue<int64_t> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::NumericValue<long>>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::NumericValue<long> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::NumericValue<int64_t> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::IntValue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::NumericValue<long> *)operator new(0x90u);
  RBX::NumericValue<long>::NumericValue(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::NumericValue<long> *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::NumericValue<long>,RBX::NumericValue<long>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::NumericValue<int64_t> > *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::NumericValue<int64_t> >::element_type *)v0;
  return result;
}


// Address: 0x1c194b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5ValueIN3G3D15CoordinateFrameEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Value<G3D::CoordinateFrame> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Value<G3D::CoordinateFrame>>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Value<G3D::CoordinateFrame> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Value<G3D::CoordinateFrame> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::CFrameValue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Value<G3D::CoordinateFrame> *)operator new(0xB8u);
  RBX::Value<G3D::CoordinateFrame>::Value(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Value<G3D::CoordinateFrame> *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Value<G3D::CoordinateFrame>,RBX::Value<G3D::CoordinateFrame>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Value<G3D::CoordinateFrame> > *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Value<G3D::CoordinateFrame> >::element_type *)v0;
  return result;
}


// Address: 0x1c19550 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5ValueIN3G3D6Color3EEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Value<G3D::Color3> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Value<G3D::Color3>>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Value<G3D::Color3> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Value<G3D::Color3> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Color3Value *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Value<G3D::Color3> *)operator new(0x98u);
  RBX::Value<G3D::Color3>::Value(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Value<G3D::Color3> *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Value<G3D::Color3>,RBX::Value<G3D::Color3>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Value<G3D::Color3> > *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Value<G3D::Color3> >::element_type *)v0;
  return result;
}


// Address: 0x1c195f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5ValueINS_10BrickColorEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Value<RBX::BrickColor> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Value<RBX::BrickColor>>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Value<RBX::BrickColor> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Value<RBX::BrickColor> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::BrickColorValue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Value<RBX::BrickColor> *)operator new(0x90u);
  RBX::Value<RBX::BrickColor>::Value(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Value<RBX::BrickColor> *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Value<RBX::BrickColor>,RBX::Value<RBX::BrickColor>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Value<RBX::BrickColor> > *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Value<RBX::BrickColor> >::element_type *)v0;
  return result;
}


// Address: 0x1c19690 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11ObjectValueEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ObjectValue> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ObjectValue>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ObjectValue *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ObjectValue> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ObjectValue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ObjectValue *)operator new(0x98u);
  RBX::ObjectValue::ObjectValue(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ObjectValue *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ObjectValue,RBX::ObjectValue>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ObjectValue> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ObjectValue>::element_type *)v0;
  return result;
}


// Address: 0x1c19730 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5ValueINS_6RbxRayEEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Value<RBX::RbxRay> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Value<RBX::RbxRay>>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Value<RBX::RbxRay> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Value<RBX::RbxRay> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::RayValue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Value<RBX::RbxRay> *)operator new(0xA0u);
  RBX::Value<RBX::RbxRay>::Value(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Value<RBX::RbxRay> *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Value<RBX::RbxRay>,RBX::Value<RBX::RbxRay>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Value<RBX::RbxRay> > *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Value<RBX::RbxRay> >::element_type *)v0;
  return result;
}


// Address: 0x1c197d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16ConstrainedValueIlEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ConstrainedValue<int64_t> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ConstrainedValue<long>>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ConstrainedValue<long> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ConstrainedValue<int64_t> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::IntConstrainedValue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ConstrainedValue<long> *)operator new(0xA0u);
  RBX::ConstrainedValue<long>::ConstrainedValue(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ConstrainedValue<long> *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ConstrainedValue<long>,RBX::ConstrainedValue<long>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ConstrainedValue<int64_t> > *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ConstrainedValue<int64_t> >::element_type *)v0;
  return result;
}


// Address: 0x1c19870 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16ConstrainedValueIdEEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ConstrainedValue<double> > __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ConstrainedValue<double>>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ConstrainedValue<double> *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ConstrainedValue<double> > result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::DoubleConstrainedValue *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ConstrainedValue<double> *)operator new(0xA0u);
  RBX::ConstrainedValue<double>::ConstrainedValue(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ConstrainedValue<double> *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ConstrainedValue<double>,RBX::ConstrainedValue<double>>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ConstrainedValue<double> > *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ConstrainedValue<double> >::element_type *)v0;
  return result;
}


// Address: 0x1c26e60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11VehicleSeatEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::VehicleSeat> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::VehicleSeat>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::VehicleSeat *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::VehicleSeat> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::VehicleSeat *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::VehicleSeat *)operator new(0x328u);
  RBX::VehicleSeat::VehicleSeat(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::VehicleSeat *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::VehicleSeat,RBX::VehicleSeat>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::VehicleSeat> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::VehicleSeat>::element_type *)v0;
  return result;
}


// Address: 0x1c31430 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10VideoFrameEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::VideoFrame> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::VideoFrame>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::VideoFrame> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::VideoFrame *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x660u);
  RBX::VideoFrame::VideoFrame((RBX::VideoFrame *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::VideoFrame *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::VideoFrame *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::VideoFrame,RBX::VideoFrame>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::VideoFrame> *)v0,
    (RBX::VideoFrame *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1c3fbf0 | Name: _ZN3RBX11shared_fromINS_18HttpRequestWrapperEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::HttpRequestWrapper>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::HttpRequestWrapper *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1c4e1d0 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_9DecalToolEJPNS_9WorkspaceERPNS_5DecalERNS_10InsertModeEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::DecalTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::DecalTool,RBX::Workspace *,RBX::Decal *&,RBX::InsertMode &>(
        boost::shared_ptr<RBX::DecalTool> *a1,
        RBX::Workspace **args,
        RBX::Decal **a3,
        RBX::InsertMode *a4)
{
  char *v6; // r14
  boost::detail::sp_counted_base *v7; // rax

  v6 = (char *)operator new(0xD8u);
  RBX::DecalTool::DecalTool((RBX::DecalTool *)v6, *args, *a3, *a4);
  a1->px = v6;
  a1->pn.pi_ = 0;
  v7 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v7->use_count_ = 0x100000001LL;
  v7->_vptr$sp_counted_base = (int (**)(void))&off_29736B8;
  v7[1]._vptr$sp_counted_base = (int (**)(void))v6;
  a1->pn.pi_ = v7;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::DecalTool,RBX::DecalTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v6 + 40),
    a1,
    (RBX::DecalTool *)v6);
  return a1;
}


// Address: 0x1c52ba0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18WorkspaceStatsItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::WorkspaceStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::WorkspaceStatsItem>()
{
  boost::shared_ptr<RBX::WorkspaceStatsItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::WorkspaceStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xA0u);
  RBX::WorkspaceStatsItem::WorkspaceStatsItem((RBX::WorkspaceStatsItem *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::WorkspaceStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::WorkspaceStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::WorkspaceStatsItem,RBX::WorkspaceStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::WorkspaceStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1c532a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemIdEEJRN5boost9function0IdEEEEENS7_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<double> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<double>,boost::function0<double> &>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<double> > *a1,
        boost::function0<double> *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  void (__fastcall *v7)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE v9[40]; // [rsp+0h] [rbp-48h] BYREF

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xC0u);
  *(_QWORD *)&v9[8] = 0;
  vtable = args->vtable;
  if ( args->vtable )
  {
    *(_QWORD *)&v9[8] = args->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)&v9[16] = args->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)vtable
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        &args->functor,
        &v9[16],
        0);
  }
  RBX::Stats::TypedStatsItem<double>::TypedStatsItem(
    (RBX::Stats::TypedStatsItem<double> *)v4,
    *(boost::function0<double> *)v9);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<double> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<double>,RBX::Stats::TypedStatsItem<double>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Stats::TypedStatsItem<double> *)v4);
  if ( *(_QWORD *)&v9[8] )
  {
    if ( (v9[8] & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v9[8] & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v9[16], &v9[16], 2);
    }
    *(_QWORD *)&v9[8] = 0;
  }
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1c53580 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5Stats14TypedStatsItemIfEEJRN5boost9function0IfEEEEENS7_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Stats::TypedStatsItem<float> > *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedStatsItem<float>,boost::function0<float> &>(
        boost::shared_ptr<RBX::Stats::TypedStatsItem<float> > *a1,
        boost::function0<float> *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  RBX::Creatable<RBX::Instance>::Deleter v6; // dl
  void (__fastcall *v7)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE v9[40]; // [rsp+0h] [rbp-48h] BYREF

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xC0u);
  *(_QWORD *)&v9[8] = 0;
  vtable = args->vtable;
  if ( args->vtable )
  {
    *(_QWORD *)&v9[8] = args->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)&v9[16] = args->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)vtable
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        &args->functor,
        &v9[16],
        0);
  }
  RBX::Stats::TypedStatsItem<float>::TypedStatsItem(
    (RBX::Stats::TypedStatsItem<float> *)v4,
    *(boost::function0<float> *)v9);
  a1->px = v4;
  boost::detail::shared_count::shared_count<RBX::Stats::TypedStatsItem<float> *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v4,
    v6);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Stats::TypedStatsItem<float>,RBX::Stats::TypedStatsItem<float>>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    a1,
    (RBX::Stats::TypedStatsItem<float> *)v4);
  if ( *(_QWORD *)&v9[8] )
  {
    if ( (v9[8] & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v9[8] & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v9[16], &v9[16], 2);
    }
    *(_QWORD *)&v9[8] = 0;
  }
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1c58b90 | Name: _ZN3RBX11shared_fromINS_11NewNullToolEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::NewNullTool>(_QWORD *a1, RBX::NewNullTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 6);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 5);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1c58fe0 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_12PartDropToolEJRPNS_12PartInstanceERKN3G3D7Vector3ERPNS_9WorkspaceERN5boost10shared_ptrINS_8InstanceEEEEEENSG_IT_EEDpOT0_
// local variable allocation has failed, the output may be wrong!
boost::shared_ptr<RBX::PartDropTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::PartDropTool,RBX::PartInstance *&,G3D::Vector3 const&,RBX::Workspace *&,boost::shared_ptr<RBX::Instance> &>(
        boost::shared_ptr<RBX::PartDropTool> *a1,
        RBX::PartInstance **args,
        const G3D::Vector3 *a3,
        RBX::Workspace **a4,
        boost::shared_ptr<RBX::Instance> *a5)
{
  __int64 v8; // r9 OVERLAPPED
  RBX::PartDropTool *v9; // r14
  RBX::PartInstance *v10; // rsi
  RBX::Workspace *v11; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Instance> *p_selectWhenDone; // r8
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::shared_ptr<RBX::Instance> selectWhenDone; // [rsp+8h] [rbp-40h] BYREF

  v9 = (RBX::PartDropTool *)operator new(0xC8u);
  v10 = *args;
  v11 = *a4;
  selectWhenDone.px = a5->px;
  pi = a5->pn.pi_;
  selectWhenDone.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  p_selectWhenDone = &selectWhenDone;
  RBX::PartDropTool::PartDropTool(v9, v10, a3, v11, *(boost::shared_ptr<RBX::Instance> *)(&v8 - 1));
  a1->px = v9;
  a1->pn.pi_ = 0;
  v14 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v14->use_count_ = 0x100000001LL;
  v14->_vptr$sp_counted_base = (int (**)(void))&off_2973918;
  v14[1]._vptr$sp_counted_base = (int (**)(void))v9;
  a1->pn.pi_ = v14;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::PartDropTool,RBX::PartDropTool>(
    &v9->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v9);
  v15 = selectWhenDone.pn.pi_;
  if ( selectWhenDone.pn.pi_ )
  {
    if ( !_InterlockedSub(&selectWhenDone.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  return a1;
}


// Address: 0x1c59150 | Name: _ZN3RBX9CreatableINS_12MouseCommandEE6createINS_13GroupDropToolEJRPNS_12PartInstanceERNSt3__16vectorIN5boost8weak_ptrIS5_EENS8_9allocatorISC_EEEERPNS_9WorkspaceERbEEENSA_10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::GroupDropTool> *__fastcall RBX::Creatable<RBX::MouseCommand>::create<RBX::GroupDropTool,RBX::PartInstance *&,std::vector<boost::weak_ptr<RBX::PartInstance>> &,RBX::Workspace *&,bool &>(
        boost::shared_ptr<RBX::GroupDropTool> *a1,
        RBX::PartInstance **args,
        std::vector<boost::weak_ptr<RBX::PartInstance>> *a3,
        RBX::Workspace **a4,
        bool *a5)
{
  RBX::GroupDropTool *v8; // r14
  boost::detail::sp_counted_base *v9; // rax

  v8 = (RBX::GroupDropTool *)operator new(0xA0u);
  RBX::GroupDropTool::GroupDropTool(v8, *args, a3, *a4, *a5);
  a1->px = v8;
  a1->pn.pi_ = 0;
  v9 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v9->use_count_ = 0x100000001LL;
  v9->_vptr$sp_counted_base = (int (**)(void))&off_2973978;
  v9[1]._vptr$sp_counted_base = (int (**)(void))v8;
  a1->pn.pi_ = v9;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::GroupDropTool,RBX::GroupDropTool>(
    &v8->boost::enable_shared_from_this<RBX::MouseCommand>,
    a1,
    v8);
  return a1;
}


// Address: 0x1c59860 | Name: _ZN3RBX11shared_fromINS_12PartDropToolEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::PartDropTool>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::PartDropTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1c59c00 | Name: _ZN3RBX11shared_fromINS_13GroupDropToolEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::GroupDropTool>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::GroupDropTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1c5a340 | Name: _ZN3RBX11shared_fromINS_13GroupDragToolEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::MouseCommand>::element_type **__fastcall RBX::shared_from<RBX::GroupDragTool>(
        boost::weak_ptr<RBX::MouseCommand>::element_type **a1,
        RBX::GroupDragTool *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::MouseCommand>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1c5af30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10WorldModelEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::WorldModel> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::WorldModel>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::WorldModel> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::WorldModel *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x230u);
  RBX::WorldModel::WorldModel((RBX::WorldModel *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::WorldModel *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::WorldModel *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::WorldModel,RBX::WorldModel>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::WorldModel> *)v0,
    (RBX::WorldModel *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1c602a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10PointLightEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PointLight> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PointLight>()
{
  RBX::PointLight *v0; // rdi
  boost::shared_ptr<RBX::PointLight> *v1; // r15
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::PointLight *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::PointLight> result; // rax

  v1 = (boost::shared_ptr<RBX::PointLight> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::PointLight *)operator new(0xA0u);
  RBX::Light::Light(v4, "PointLight");
  v4->_vptr$EventSource = (int (**)(void))&off_2977B58;
  v4->_vptr$Effect = (int (**)(void))off_2977C98;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))off_29769F0;
  v4->_vptr$Effect = (int (**)(void))off_2976B30;
  v4->range = 8.0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::PointLight *,RBX::Creatable<RBX::Instance>::Deleter>(&v1->pn, v4, v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PointLight,RBX::PointLight>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::PointLight>::element_type *)v1;
  return result;
}


// Address: 0x1c60550 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9SpotLightEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SpotLight> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SpotLight>()
{
  RBX::SpotLight *v0; // rdi
  boost::shared_ptr<RBX::SpotLight> *v1; // r15
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::SpotLight> result; // rax

  v1 = (boost::shared_ptr<RBX::SpotLight> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xA8u);
  RBX::Light::Light((RBX::Light *)v4, "SpotLight");
  *(_QWORD *)v4 = &off_2977CB8;
  *((_QWORD *)v4 + 16) = off_2977DF8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::SpotLight *)v4);
  *(_QWORD *)v4 = off_2976B50;
  *((_QWORD *)v4 + 16) = off_2976C90;
  *(_QWORD *)(v4 + 156) = 0x42B4000041800000LL;
  *((_DWORD *)v4 + 41) = 5;
  v1->px = (boost::shared_ptr<RBX::SpotLight>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::SpotLight *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::SpotLight *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SpotLight,RBX::SpotLight>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::SpotLight *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::SpotLight>::element_type *)v1;
  return result;
}


// Address: 0x1c60820 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12SurfaceLightEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SurfaceLight> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SurfaceLight>()
{
  RBX::SurfaceLight *v0; // rdi
  boost::shared_ptr<RBX::SurfaceLight> *v1; // r15
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::SurfaceLight> result; // rax

  v1 = (boost::shared_ptr<RBX::SurfaceLight> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xA8u);
  RBX::Light::Light((RBX::Light *)v4, "SurfaceLight");
  *(_QWORD *)v4 = &off_2977E18;
  *((_QWORD *)v4 + 16) = off_2977F58;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::SurfaceLight *)v4);
  *(_QWORD *)v4 = off_2976CB0;
  *((_QWORD *)v4 + 16) = off_2976DF0;
  *(_QWORD *)(v4 + 156) = 0x42B4000041800000LL;
  *((_DWORD *)v4 + 41) = 5;
  v1->px = (boost::shared_ptr<RBX::SurfaceLight>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::SurfaceLight *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::SurfaceLight *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SurfaceLight,RBX::SurfaceLight>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::SurfaceLight *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::SurfaceLight>::element_type *)v1;
  return result;
}


// Address: 0x1c64120 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints11VectorForceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::VectorForce> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::VectorForce>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::VectorForce *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::VectorForce> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::VectorForce *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::VectorForce *)operator new(0x148u);
  RBX::Constraints::VectorForce::VectorForce(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::VectorForce *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::VectorForce,RBX::Constraints::VectorForce>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::VectorForce> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::VectorForce>::element_type *)v0;
  return result;
}


// Address: 0x1c64360 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints9LineForceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::LineForce> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::LineForce>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::LineForce *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::LineForce> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::LineForce *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::LineForce *)operator new(0x140u);
  RBX::Constraints::LineForce::LineForce(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::LineForce *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::LineForce,RBX::Constraints::LineForce>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::LineForce> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::LineForce>::element_type *)v0;
  return result;
}


// Address: 0x1c666c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints14TorqueActuatorEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::TorqueActuator> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::TorqueActuator>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::TorqueActuator *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::TorqueActuator> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::TorqueActuator *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::TorqueActuator *)operator new(0x140u);
  RBX::Constraints::TorqueActuator::TorqueActuator(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::TorqueActuator *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::TorqueActuator,RBX::Constraints::TorqueActuator>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::TorqueActuator> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::TorqueActuator>::element_type *)v0;
  return result;
}


// Address: 0x1c6b2b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints15HingeConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::HingeConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::HingeConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::HingeConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::HingeConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::HingeConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::HingeConstraint *)operator new(0x180u);
  RBX::Constraints::HingeConstraint::HingeConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::HingeConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::HingeConstraint,RBX::Constraints::HingeConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::HingeConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::HingeConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1c6d6c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints16MoveToConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::MoveToConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::MoveToConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::MoveToConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::MoveToConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::MoveToConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::MoveToConstraint *)operator new(0x140u);
  RBX::Constraints::MoveToConstraint::MoveToConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::MoveToConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::MoveToConstraint,RBX::Constraints::MoveToConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::MoveToConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::MoveToConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1c6f5f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints19PrismaticConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::PrismaticConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::PrismaticConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::PrismaticConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::PrismaticConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::PrismaticConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::PrismaticConstraint *)operator new(0x188u);
  RBX::Constraints::PrismaticConstraint::PrismaticConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::PrismaticConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::PrismaticConstraint,RBX::Constraints::PrismaticConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::PrismaticConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::PrismaticConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1c762d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints20BallSocketConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::BallSocketConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::BallSocketConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::BallSocketConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::BallSocketConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::BallSocketConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::BallSocketConstraint *)operator new(0x158u);
  RBX::Constraints::BallSocketConstraint::BallSocketConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::BallSocketConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::BallSocketConstraint,RBX::Constraints::BallSocketConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::BallSocketConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::BallSocketConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1c7bff0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints21CylindricalConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::CylindricalConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::CylindricalConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::CylindricalConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::CylindricalConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::CylindricalConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::CylindricalConstraint *)operator new(0x1D0u);
  RBX::Constraints::CylindricalConstraint::CylindricalConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::CylindricalConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::CylindricalConstraint,RBX::Constraints::CylindricalConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::CylindricalConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::CylindricalConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1c80580 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints21OrientationConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::OrientationConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::OrientationConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::OrientationConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::OrientationConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::OrientationConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::OrientationConstraint *)operator new(0x158u);
  RBX::Constraints::OrientationConstraint::OrientationConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::OrientationConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::OrientationConstraint,RBX::Constraints::OrientationConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::OrientationConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::OrientationConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1c82810 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11Constraints23AngularVelocityActuatorEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Constraints::AngularVelocityActuator> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Constraints::AngularVelocityActuator>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Constraints::AngularVelocityActuator *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Constraints::AngularVelocityActuator> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Constraints::AngularVelocityActuator *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Constraints::AngularVelocityActuator *)operator new(0x148u);
  RBX::Constraints::AngularVelocityActuator::AngularVelocityActuator(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Constraints::AngularVelocityActuator *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Constraints::AngularVelocityActuator,RBX::Constraints::AngularVelocityActuator>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Constraints::AngularVelocityActuator> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Constraints::AngularVelocityActuator>::element_type *)v0;
  return result;
}


// Address: 0x1c84d90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJRNS4_13UserInputTypeERNS4_14UserInputStateEN3G3D7Vector3ESA_PNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState &,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
        boost::shared_ptr<RBX::InputObject> *a1,
        RBX::InputObject::UserInputType *args,
        RBX::InputObject::UserInputState *a3,
        G3D::Vector3 *a4,
        G3D::Vector3 *a5,
        RBX::DataModel **a6)
{
  unsigned int *v9; // rax
  char *v10; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v11; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  G3D::Vector3 v15; // 0:xmm4_8.8,8:xmm5_4.4

  v9 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v9 )
    v9 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v9);
  v10 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject(
    (RBX::InputObject *)v10,
    *args,
    *a3,
    *a6,
    (__m128)*(unsigned __int64 *)&a4->x,
    a4->z,
    (__m128)*(unsigned __int64 *)&a5->x,
    a5->z,
    v15);
  a1->px = v10;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v10,
    v11);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v10 + 8),
    a1,
    (RBX::InputObject *)v10);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x1c84e80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJNS4_13UserInputTypeENS4_14UserInputStateERNS_7KeyCodeENS_7ModCodeEcPNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,RBX::KeyCode &,RBX::ModCode,char,RBX::DataModel *>(
        boost::shared_ptr<RBX::InputObject> *args,
        RBX::InputObject::UserInputType *a2,
        RBX::InputObject::UserInputState *a3,
        RBX::KeyCode *a4,
        RBX::ModCode *a5,
        RBX::DataModel **a6,
        RBX::DataModel **a7)
{
  unsigned int *v10; // rax
  char *v11; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v12; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]

  v10 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v10 )
    v10 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v10);
  v11 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject((RBX::InputObject *)v11, *a2, *a3, *a4, *a5, *(_BYTE *)a6, *a7);
  args->px = v11;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &args->pn,
    (int (**)(void))v11,
    v12);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v11 + 8),
    args,
    (RBX::InputObject *)v11);
  RBX::Memory::setCurrentCategory(category);
  return args;
}


// Address: 0x1c85480 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11VirtualUserEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::VirtualUser> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::VirtualUser>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::VirtualUser> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::VirtualUser *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x1B8u);
  RBX::VirtualUser::VirtualUser((RBX::VirtualUser *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::VirtualUser *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::VirtualUser *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::VirtualUser,RBX::VirtualUser>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::VirtualUser> *)v0,
    (RBX::VirtualUser *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1c864f0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12CylinderMeshEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CylinderMesh> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CylinderMesh>()
{
  RBX::CylinderMesh *v0; // rdi
  boost::shared_ptr<RBX::CylinderMesh> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::CylinderMesh *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::CylinderMesh> result; // rax

  v1 = (boost::shared_ptr<RBX::CylinderMesh> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::CylinderMesh *)operator new(0xB8u);
  RBX::BevelMesh::BevelMesh(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_297E048;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_297DE88;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::CylinderMesh *,RBX::Creatable<RBX::Instance>::Deleter>(&v1->pn, v4, v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CylinderMesh,RBX::CylinderMesh>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::CylinderMesh>::element_type *)v1;
  return result;
}


// Address: 0x1c88340 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12SelectionBoxEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SelectionBox> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SelectionBox>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SelectionBox *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SelectionBox> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SelectionBox *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SelectionBox *)operator new(0xE8u);
  RBX::SelectionBox::SelectionBox(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::SelectionBox *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SelectionBox,RBX::SelectionBox>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::SelectionBox> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SelectionBox>::element_type *)v0;
  return result;
}


// Address: 0x1c8ab40 | Name: _ZN3RBX9weak_fromINS_13ABTestServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::ABTestService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::ABTestService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1c8af60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13ABTestServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ABTestService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ABTestService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ABTestService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ABTestService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ABTestService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ABTestService *)operator new(0xD0u);
  RBX::ABTestService::ABTestService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ABTestService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ABTestService,RBX::ABTestService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ABTestService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ABTestService>::element_type *)v0;
  return result;
}


// Address: 0x1c90dc0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13CharacterMeshEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CharacterMesh> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CharacterMesh>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::CharacterMesh *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CharacterMesh> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::CharacterMesh *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::CharacterMesh *)operator new(0xA8u);
  RBX::CharacterMesh::CharacterMesh(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::CharacterMesh *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CharacterMesh,RBX::CharacterMesh>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::CharacterMesh> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::CharacterMesh>::element_type *)v0;
  return result;
}


// Address: 0x1c91880 | Name: _ZN3RBX11shared_fromINS_13ConfigurationEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Configuration>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Configuration *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1c919e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13ConfigurationEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Configuration> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Configuration>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Configuration *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Configuration> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Configuration *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Configuration *)operator new(0x80u);
  RBX::Configuration::Configuration(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Configuration *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Configuration,RBX::Configuration>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Configuration> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Configuration>::element_type *)v0;
  return result;
}


// Address: 0x1c9a550 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13PolicyServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PolicyService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PolicyService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::PolicyService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PolicyService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::PolicyService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::PolicyService *)operator new(0xD8u);
  RBX::PolicyService::PolicyService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::PolicyService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PolicyService,RBX::PolicyService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::PolicyService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::PolicyService>::element_type *)v0;
  return result;
}


// Address: 0x1c9fe10 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18SelectionPartLassoEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SelectionPartLasso> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SelectionPartLasso>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SelectionPartLasso *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SelectionPartLasso> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SelectionPartLasso *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SelectionPartLasso *)operator new(0xE0u);
  RBX::SelectionPartLasso::SelectionPartLasso(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::SelectionPartLasso *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SelectionPartLasso,RBX::SelectionPartLasso>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::SelectionPartLasso> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SelectionPartLasso>::element_type *)v0;
  return result;
}


// Address: 0x1ca0050 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19SelectionPointLassoEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SelectionPointLasso> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SelectionPointLasso>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SelectionPointLasso *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SelectionPointLasso> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SelectionPointLasso *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SelectionPointLasso *)operator new(0xE0u);
  RBX::SelectionPointLasso::SelectionPointLasso(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::SelectionPointLasso *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SelectionPointLasso,RBX::SelectionPointLasso>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::SelectionPointLasso> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SelectionPointLasso>::element_type *)v0;
  return result;
}


// Address: 0x1ca1190 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_15SelectionSphereEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SelectionSphere> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SelectionSphere>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::SelectionSphere *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::SelectionSphere> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::SelectionSphere *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::SelectionSphere *)operator new(0xE0u);
  RBX::SelectionSphere::SelectionSphere(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::SelectionSphere *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SelectionSphere,RBX::SelectionSphere>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::SelectionSphere> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::SelectionSphere>::element_type *)v0;
  return result;
}


// Address: 0x1ca3590 | Name: _ZN3RBX11shared_fromINS_4FlagEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Flag>(_QWORD *a1, RBX::Flag *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1ca3a00 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9FlagStandEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FlagStand> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FlagStand>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::FlagStand *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FlagStand> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::FlagStand *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::FlagStand *)operator new(0x180u);
  RBX::FlagStand::FlagStand(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::FlagStand *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FlagStand,RBX::FlagStand>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::FlagStand> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::FlagStand>::element_type *)v0;
  return result;
}


// Address: 0x1ca4500 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16FlagStandServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::FlagStandService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::FlagStandService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::FlagStandService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::FlagStandService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::FlagStandService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::FlagStandService *)operator new(0xB8u);
  RBX::FlagStandService::FlagStandService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::FlagStandService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::FlagStandService,RBX::FlagStandService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::FlagStandService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::FlagStandService>::element_type *)v0;
  return result;
}


// Address: 0x1ca55c0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4FlagEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Flag> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Flag>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Flag> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Flag *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x280u);
  RBX::Flag::Flag((RBX::Flag *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::Flag *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::Flag *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Flag,RBX::Flag>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Flag> *)v0,
    (RBX::Flag *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1cb62c0 | Name: _ZN3RBX9weak_fromINS_16MessagingServiceEEEN5boost8weak_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::weak_from<RBX::MessagingService>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::MessagingService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_14;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = r->weak_this_.px;
    _InterlockedAdd(&pi->use_count_, 1u);
    *a1 = px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->weak_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1cb8630 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16MessagingServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::MessagingService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::MessagingService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::MessagingService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::MessagingService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::MessagingService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::MessagingService *)operator new(0x130u);
  RBX::MessagingService::MessagingService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::MessagingService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::MessagingService,RBX::MessagingService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::MessagingService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::MessagingService>::element_type *)v0;
  return result;
}


// Address: 0x1cbe0d0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_17ParabolaAdornmentEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::ParabolaAdornment> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::ParabolaAdornment>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::ParabolaAdornment *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::ParabolaAdornment> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::ParabolaAdornment *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::ParabolaAdornment *)operator new(0xE8u);
  RBX::ParabolaAdornment::ParabolaAdornment(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::ParabolaAdornment *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::ParabolaAdornment,RBX::ParabolaAdornment>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::ParabolaAdornment> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::ParabolaAdornment>::element_type *)v0;
  return result;
}


// Address: 0x1cc1270 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4PathEJRN5boost10shared_ptrINS_14NavigationPathEEEEEENS6_IT_EEDpOT0_
__int64 __fastcall RBX::Creatable<RBX::Instance>::create<RBX::Path,boost::shared_ptr<RBX::NavigationPath> &>(
        __int64 a1,
        boost::shared_ptr<RBX::NavigationPath> *args)
{
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::Path *v4; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::NavigationPath>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx

  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Path *)a1) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::Path *)operator new(0x98u);
  RBX::Instance::Instance(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_2987F58;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))off_29875E8;
  px = args->px;
  v4->navigationPath.px = args->px;
  pi = args->pn.pi_;
  v4->navigationPath.pn.pi_ = pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    px = args->px;
  }
  v4->status = 5 * (px->status != RBX::NavigationPath::NavigationStatus::Success);
  *(_QWORD *)a1 = v4;
  boost::detail::shared_count::shared_count<RBX::Path *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(a1 + 8),
    v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Path,RBX::Path>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Path> *)a1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1cc34e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_18PathfindingServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PathfindingService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PathfindingService>()
{
  RBX::PathfindingService *v0; // rdi
  boost::shared_ptr<RBX::PathfindingService> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::PathfindingService> result; // rax

  v1 = (boost::shared_ptr<RBX::PathfindingService> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x98u);
  RBX::Instance::Instance((RBX::Instance *)v4);
  v4[128] = 1;
  *(_QWORD *)v4 = &off_2987D58;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::PathfindingService *)v4);
  *(_QWORD *)v4 = off_2987470;
  *(_OWORD *)(v4 + 136) = 0;
  v1->px = (boost::shared_ptr<RBX::PathfindingService>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::PathfindingService *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::PathfindingService *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PathfindingService,RBX::PathfindingService>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::PathfindingService *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::PathfindingService>::element_type *)v1;
  return result;
}


// Address: 0x1cc6300 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19CornerWedgeInstanceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::CornerWedgeInstance> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::CornerWedgeInstance>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::CornerWedgeInstance *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::CornerWedgeInstance> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::CornerWedgeInstance *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::CornerWedgeInstance *)operator new(0x148u);
  RBX::CornerWedgeInstance::CornerWedgeInstance(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::CornerWedgeInstance *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::CornerWedgeInstance,RBX::CornerWedgeInstance>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::CornerWedgeInstance> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::CornerWedgeInstance>::element_type *)v0;
  return result;
}


// Address: 0x1cca8a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_19RbxAnalyticsServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::RbxAnalyticsService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::RbxAnalyticsService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::RbxAnalyticsService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::RbxAnalyticsService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::RbxAnalyticsService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::RbxAnalyticsService *)operator new(0xB8u);
  RBX::RbxAnalyticsService::RbxAnalyticsService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::RbxAnalyticsService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::RbxAnalyticsService,RBX::RbxAnalyticsService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::RbxAnalyticsService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::RbxAnalyticsService>::element_type *)v0;
  return result;
}


// Address: 0x1cd2490 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4FireEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Fire> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Fire>()
{
  RBX::Fire *v0; // rdi
  boost::shared_ptr<RBX::Fire> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Fire> result; // rax

  v1 = (boost::shared_ptr<RBX::Fire> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0xB0u);
  RBX::Instance::Instance((RBX::Instance *)v4, "Fire");
  *(_QWORD *)v4 = &off_298B0E8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::Fire *)v4);
  RBX::Effect::Effect((RBX::Effect *)v4 + 16);
  *(_QWORD *)v4 = off_298AC00;
  *((_QWORD *)v4 + 16) = off_298AD40;
  v4[136] = 1;
  *(_QWORD *)(v4 + 140) = 0x3F0B8B8C3F6CECEELL;
  *((_DWORD *)v4 + 37) = 1049398413;
  *((_QWORD *)v4 + 19) = 0x3EA0A0A13F0B8B8CLL;
  *((_QWORD *)v4 + 20) = 0x40A000003E5CDCDELL;
  *((_DWORD *)v4 + 42) = 1091567616;
  v1->px = (boost::shared_ptr<RBX::Fire>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::Fire *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::Fire *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Fire,RBX::Fire>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::Fire *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Fire>::element_type *)v1;
  return result;
}


// Address: 0x1cd34b0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_4PART5WedgeEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::PART::Wedge> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::PART::Wedge>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::PART::Wedge *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::PART::Wedge> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::PART::Wedge *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::PART::Wedge *)operator new(0x148u);
  RBX::PART::Wedge::Wedge(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::PART::Wedge *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::PART::Wedge,RBX::PART::Wedge>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::PART::Wedge> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::PART::Wedge>::element_type *)v0;
  return result;
}


// Address: 0x1cd4010 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5SmokeEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Smoke> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Smoke>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Smoke *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Smoke> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Smoke *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Smoke *)operator new(0xA8u);
  RBX::Smoke::Smoke(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Smoke *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Smoke,RBX::Smoke>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Smoke> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Smoke>::element_type *)v0;
  return result;
}


// Address: 0x1cd5170 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8SparklesEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Sparkles> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Sparkles>()
{
  RBX::Sparkles *v0; // rdi
  boost::shared_ptr<RBX::Sparkles> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::Sparkles> result; // rax

  v1 = (boost::shared_ptr<RBX::Sparkles> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x98u);
  RBX::Instance::Instance((RBX::Instance *)v4, "Sparkles");
  *(_QWORD *)v4 = &off_298E688;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::Sparkles *)v4);
  RBX::Effect::Effect((RBX::Effect *)v4 + 16);
  *(_QWORD *)v4 = off_298E2C0;
  *((_QWORD *)v4 + 16) = off_298E400;
  v4[136] = 1;
  *(_QWORD *)(v4 + 140) = 0x3DC8C8CA3F109091LL;
  *((_DWORD *)v4 + 37) = 1065353216;
  v1->px = (boost::shared_ptr<RBX::Sparkles>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::Sparkles *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::Sparkles *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Sparkles,RBX::Sparkles>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::Sparkles *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::Sparkles>::element_type *)v1;
  return result;
}


// Address: 0x1cd59e0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9BlockMeshEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BlockMesh> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BlockMesh>()
{
  RBX::BlockMesh *v0; // rdi
  boost::shared_ptr<RBX::BlockMesh> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::BlockMesh *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BlockMesh> result; // rax

  v1 = (boost::shared_ptr<RBX::BlockMesh> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::BlockMesh *)operator new(0xB8u);
  RBX::BevelMesh::BevelMesh(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_298E978;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_298E7F8;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::BlockMesh *,RBX::Creatable<RBX::Instance>::Deleter>(&v1->pn, v4, v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BlockMesh,RBX::BlockMesh>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BlockMesh>::element_type *)v1;
  return result;
}


// Address: 0x1cdbeb0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13HapticServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::HapticService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::HapticService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::HapticService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::HapticService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::HapticService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::HapticService *)operator new(0xF8u);
  RBX::HapticService::HapticService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::HapticService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::HapticService,RBX::HapticService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::HapticService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::HapticService>::element_type *)v0;
  return result;
}


// Address: 0x1ce5c90 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20UGCValidationServiceEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UGCValidationService> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UGCValidationService>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::UGCValidationService *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UGCValidationService> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UGCValidationService *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::UGCValidationService *)operator new(0x88u);
  RBX::UGCValidationService::UGCValidationService(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::UGCValidationService *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UGCValidationService,RBX::UGCValidationService>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::UGCValidationService> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::UGCValidationService>::element_type *)v0;
  return result;
}


// Address: 0x1ce8e60 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_23UIAspectRatioConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UIAspectRatioConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UIAspectRatioConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::UIAspectRatioConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UIAspectRatioConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UIAspectRatioConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::UIAspectRatioConstraint *)operator new(0x90u);
  RBX::UIAspectRatioConstraint::UIAspectRatioConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::UIAspectRatioConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UIAspectRatioConstraint,RBX::UIAspectRatioConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::UIAspectRatioConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::UIAspectRatioConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1ceb460 | Name: _ZN3RBX9weak_fromINS_12UIGridLayoutEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::UIGridLayout>(_QWORD *a1, RBX::UIGridLayout *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1cebe80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12UIGridLayoutEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UIGridLayout> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UIGridLayout>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UIGridLayout> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UIGridLayout *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x150u);
  RBX::UIGridLayout::UIGridLayout((RBX::UIGridLayout *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::UIGridLayout *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::UIGridLayout *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UIGridLayout,RBX::UIGridLayout>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::UIGridLayout> *)v0,
    (RBX::UIGridLayout *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1cecf70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12UIListLayoutEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UIListLayout> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UIListLayout>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UIListLayout> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UIListLayout *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x120u);
  RBX::UIListLayout::UIListLayout((RBX::UIListLayout *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::UIListLayout *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::UIListLayout *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UIListLayout,RBX::UIListLayout>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::UIListLayout> *)v0,
    (RBX::UIListLayout *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1cf2f80 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_12UIPageLayoutEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UIPageLayout> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UIPageLayout>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UIPageLayout> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UIPageLayout *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x280u);
  RBX::UIPageLayout::UIPageLayout((RBX::UIPageLayout *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::UIPageLayout *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::UIPageLayout *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UIPageLayout,RBX::UIPageLayout>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::UIPageLayout> *)v0,
    (RBX::UIPageLayout *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1cf6960 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13UITableLayoutEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UITableLayout> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UITableLayout>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UITableLayout> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UITableLayout *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x198u);
  RBX::UITableLayout::UITableLayout((RBX::UITableLayout *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::UITableLayout *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::UITableLayout *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UITableLayout,RBX::UITableLayout>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::UITableLayout> *)v0,
    (RBX::UITableLayout *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1cf8880 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_14UIInlineLayoutEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UIInlineLayout> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UIInlineLayout>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UIInlineLayout> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UIInlineLayout *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x130u);
  RBX::UIInlineLayout::UIInlineLayout((RBX::UIInlineLayout *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::UIInlineLayout *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::UIInlineLayout *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UIInlineLayout,RBX::UIInlineLayout>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::UIInlineLayout> *)v0,
    (RBX::UIInlineLayout *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1cf9f70 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10UIGradientEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UIGradient> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UIGradient>()
{
  boost::detail::shared_count *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UIGradient> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UIGradient *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0xD8u);
  RBX::UIGradient::UIGradient((RBX::UIGradient *)v3);
  v0->pi_ = (boost::detail::sp_counted_base *)v3;
  boost::detail::shared_count::shared_count<RBX::UIGradient *,RBX::Creatable<RBX::Instance>::Deleter>(
    v0 + 1,
    (RBX::UIGradient *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UIGradient,RBX::UIGradient>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    (const boost::shared_ptr<RBX::UIGradient> *)v0,
    (RBX::UIGradient *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1cffc60 | Name: _ZN3RBX9weak_fromINS_17UIGridStyleLayoutEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::UIGridStyleLayout>(_QWORD *a1, RBX::UIGridStyleLayout *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1d03fc0 | Name: _ZN3RBX11shared_fromINS_9GuiBase2dEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::GuiBase2d>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::GuiBase2d *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1d04af0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_16UISizeConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UISizeConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UISizeConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::UISizeConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UISizeConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UISizeConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::UISizeConstraint *)operator new(0x98u);
  RBX::UISizeConstraint::UISizeConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::UISizeConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UISizeConstraint,RBX::UISizeConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::UISizeConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::UISizeConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1d05590 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_20UITextSizeConstraintEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UITextSizeConstraint> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UITextSizeConstraint>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::UITextSizeConstraint *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UITextSizeConstraint> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UITextSizeConstraint *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::UITextSizeConstraint *)operator new(0x90u);
  RBX::UITextSizeConstraint::UITextSizeConstraint(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::UITextSizeConstraint *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UITextSizeConstraint,RBX::UITextSizeConstraint>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::UITextSizeConstraint> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::UITextSizeConstraint>::element_type *)v0;
  return result;
}


// Address: 0x1d07380 | Name: _ZN3RBX9weak_fromINS_12TweenServiceEEEN5boost8weak_ptrIT_EEPS4_
_QWORD *__fastcall RBX::weak_from<RBX::TweenService>(_QWORD *a1, RBX::TweenService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rax
  void (**v8)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v8 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_14:
      v8 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v8);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)r + 1);
    _InterlockedAdd(v3 + 2, 1u);
    *a1 = v6;
    a1[1] = v3;
    _InterlockedAdd(v3 + 3, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1d07450 | Name: _ZN3RBX11shared_fromINS_5TweenEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::Tween>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Tween *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1d089a0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_5TweenEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Tween> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Tween>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::Tween *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Tween> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::Tween *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::Tween *)operator new(0x118u);
  RBX::Tween::Tween(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::Tween *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Tween,RBX::Tween>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::Tween> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::Tween>::element_type *)v0;
  return result;
}


// Address: 0x1d0d100 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_7UIScaleEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UIScale> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UIScale>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::UIScale *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UIScale> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UIScale *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::UIScale *)operator new(0x88u);
  RBX::UIScale::UIScale(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::UIScale *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UIScale,RBX::UIScale>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::UIScale> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::UIScale>::element_type *)v0;
  return result;
}


// Address: 0x1d0dfa0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_9UIPaddingEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::UIPadding> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::UIPadding>()
{
  __int64 v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  RBX::UIPadding *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::UIPadding> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr((RBX::UIPadding *)v0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (RBX::UIPadding *)operator new(0xA8u);
  RBX::UIPadding::UIPadding(v3);
  *(_QWORD *)v0 = v3;
  boost::detail::shared_count::shared_count<RBX::UIPadding *,RBX::Creatable<RBX::Instance>::Deleter>(
    (boost::detail::shared_count *)(v0 + 8),
    v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::UIPadding,RBX::UIPadding>(
    &v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    (const boost::shared_ptr<RBX::UIPadding> *)v0,
    v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = (boost::shared_ptr<RBX::UIPadding>::element_type *)v0;
  return result;
}


// Address: 0x1d10920 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJNS4_13UserInputTypeENS4_14UserInputStateERN3G3D7Vector3ES8_PNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3 &,G3D::Vector3,RBX::DataModel *>(
        boost::shared_ptr<RBX::InputObject> *a1,
        RBX::InputObject::UserInputType *args,
        RBX::InputObject::UserInputState *a3,
        G3D::Vector3 *a4,
        G3D::Vector3 *a5,
        RBX::DataModel **a6)
{
  unsigned int *v9; // rax
  char *v10; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v11; // dl
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  G3D::Vector3 v15; // 0:xmm4_8.8,8:xmm5_4.4

  v9 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v9 )
    v9 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v9);
  v10 = (char *)operator new(0x118u);
  RBX::InputObject::InputObject(
    (RBX::InputObject *)v10,
    *args,
    *a3,
    *a6,
    (__m128)*(unsigned __int64 *)&a4->x,
    a4->z,
    (__m128)*(unsigned __int64 *)&a5->x,
    a5->z,
    v15);
  a1->px = v10;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &a1->pn,
    (int (**)(void))v10,
    v11);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v10 + 8),
    a1,
    (RBX::InputObject *)v10);
  RBX::Memory::setCurrentCategory(category);
  return a1;
}


// Address: 0x1d13ef0 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11InputObjectEJNS4_13UserInputTypeENS4_14UserInputStateERNS_7KeyCodeERNS_7ModCodeERjRA1_KcRbPNS_9DataModelEEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::InputObject> *__fastcall RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,RBX::KeyCode &,RBX::ModCode &,unsigned int &,char const(&)[1],bool &,RBX::DataModel *>(
        boost::shared_ptr<RBX::InputObject> *args,
        RBX::InputObject::UserInputState *a2,
        RBX::KeyCode *a3,
        RBX::ModCode *a4,
        unsigned int *a5,
        const char (*a6)[1],
        bool *args_0,
        RBX::DataModel **a8,
        __int64 *a9)
{
  unsigned int *v13; // rax
  char *v14; // r12
  int v15; // r15d
  int v16; // ebx
  int v17; // r13d
  int v18; // ebp
  size_t v19; // rax
  size_t v20; // r14
  char *v21; // rbx
  size_t v22; // rbp
  boost::shared_ptr<RBX::InputObject> *v23; // rbx
  RBX::Creatable<RBX::Instance>::Deleter v24; // dl
  struct _Unwind_Exception *v26; // rax
  struct _Unwind_Exception *v27; // rbx
  unsigned int category; // [rsp+Ch] [rbp-6Ch]
  __int128 dest; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  int v31; // [rsp+34h] [rbp-44h]
  int v32; // [rsp+38h] [rbp-40h]
  int v33; // [rsp+3Ch] [rbp-3Ch]
  boost::shared_ptr<RBX::InputObject> *ppx; // [rsp+40h] [rbp-38h]

  ppx = args;
  v13 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v13 )
    v13 = (unsigned int *)&dword_2AAC62C;
  category = RBX::Memory::setCurrentCategory(*v13);
  v14 = (char *)operator new(0x118u);
  v33 = *a2;
  v15 = *a3;
  v16 = *a4;
  v17 = *a5;
  v18 = *(_DWORD *)a6;
  dest = 0;
  ptr = 0;
  v19 = strlen((const char *)args_0);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v27 = v26;
    operator delete(v14);
    RBX::Memory::setCurrentCategory(category);
    _Unwind_Resume(v27);
  }
  v20 = v19;
  v31 = v18;
  v32 = v16;
  if ( v19 >= 0x17 )
  {
    v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = (char *)operator new(v22);
    ptr = v21;
    *(_QWORD *)&dest = v22 | 1;
    *((_QWORD *)&dest + 1) = v20;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v19;
  v21 = (char *)&dest + 1;
  if ( v19 )
LABEL_8:
    memcpy(v21, args_0, v20);
  v21[v20] = 0;
  RBX::InputObject::InputObject(
    (__int64)v14,
    v33,
    v15,
    v32,
    v17,
    v31,
    (__int64)&dest,
    (void *)*(unsigned __int8 *)a8,
    *a9);
  v23 = ppx;
  ppx->px = v14;
  boost::detail::shared_count::shared_count<RBX::InputObject *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v23->pn,
    (int (**)(void))v14,
    v24);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::InputObject,RBX::InputObject>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v14 + 8),
    v23,
    (RBX::InputObject *)v14);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Memory::setCurrentCategory(category);
  return v23;
}


// Address: 0x1ead940 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_13SunRaysEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::SunRaysEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::SunRaysEffect>()
{
  RBX::SunRaysEffect *v0; // rdi
  boost::shared_ptr<RBX::SunRaysEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::SunRaysEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::SunRaysEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x90u);
  RBX::PostEffect::PostEffect((RBX::PostEffect *)v4, "SunRays");
  *(_QWORD *)v4 = &off_29A19A8;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::SunRaysEffect *)v4);
  *(_QWORD *)v4 = &off_29A1678;
  *(_QWORD *)(v4 + 132) = 0x3F8000003E800000LL;
  v1->px = (boost::shared_ptr<RBX::SunRaysEffect>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::SunRaysEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::SunRaysEffect *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::SunRaysEffect,RBX::SunRaysEffect>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::SunRaysEffect *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::SunRaysEffect>::element_type *)v1;
  return result;
}


// Address: 0x1eae130 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_10BlurEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BlurEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BlurEffect>()
{
  RBX::BlurEffect *v0; // rdi
  boost::shared_ptr<RBX::BlurEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  RBX::BlurEffect *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BlurEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::BlurEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (RBX::BlurEffect *)operator new(0x88u);
  RBX::PostEffect::PostEffect(v4, "Blur");
  v4->_vptr$EventSource = (int (**)(void))&off_29A1E18;
  v4->descriptor = Class_getDescriptorPtr(v4);
  v4->_vptr$EventSource = (int (**)(void))&off_29A1AE8;
  v4->size = 24.0;
  v1->px = v4;
  boost::detail::shared_count::shared_count<RBX::BlurEffect *,RBX::Creatable<RBX::Instance>::Deleter>(&v1->pn, v4, v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BlurEffect,RBX::BlurEffect>(
    &v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
    v1,
    v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BlurEffect>::element_type *)v1;
  return result;
}


// Address: 0x1eaeb30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_11BloomEffectEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::BloomEffect> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::BloomEffect>()
{
  RBX::BloomEffect *v0; // rdi
  boost::shared_ptr<RBX::BloomEffect> *v1; // rbx
  unsigned int *v2; // rax
  unsigned int v3; // r14d
  char *v4; // rdi
  RBX::Creatable<RBX::Instance>::Deleter v5; // dl
  boost::shared_ptr<RBX::BloomEffect> result; // rax

  v1 = (boost::shared_ptr<RBX::BloomEffect> *)v0;
  v2 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(v0) + 92);
  if ( !v2 )
    v2 = (unsigned int *)&dword_2AAC62C;
  v3 = RBX::Memory::setCurrentCategory(*v2);
  v4 = (char *)operator new(0x90u);
  RBX::PostEffect::PostEffect((RBX::PostEffect *)v4, "Bloom");
  *(_QWORD *)v4 = &off_29A2288;
  *((_QWORD *)v4 + 3) = Class_getDescriptorPtr((RBX::BloomEffect *)v4);
  *(_QWORD *)v4 = &off_29A1F60;
  *(_QWORD *)(v4 + 132) = 0x3F7333333ECCCCCDLL;
  *((_DWORD *)v4 + 35) = 1103101952;
  v1->px = (boost::shared_ptr<RBX::BloomEffect>::element_type *)v4;
  boost::detail::shared_count::shared_count<RBX::BloomEffect *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v1->pn,
    (RBX::BloomEffect *)v4,
    v5);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::BloomEffect,RBX::BloomEffect>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v4 + 8),
    v1,
    (RBX::BloomEffect *)v4);
  RBX::Memory::setCurrentCategory(v3);
  result.px = (boost::shared_ptr<RBX::BloomEffect>::element_type *)v1;
  return result;
}


// Address: 0x1ebf830 | Name: _ZN3RBX11shared_fromINS_17NavigationServiceEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::NavigationService>(_QWORD *a1, RBX::NavigationService *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 3);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 2);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1f8bf30 | Name: _ZN3RBX9CreatableINS_8InstanceEE6createINS_8Graphics25FrameRateManagerStatsItemEJEEEN5boost10shared_ptrIT_EEDpOT0_
boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem> __cdecl RBX::Creatable<RBX::Instance>::create<RBX::Graphics::FrameRateManagerStatsItem>()
{
  boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem> *v0; // rdi
  unsigned int *v1; // rax
  unsigned int v2; // r14d
  char *v3; // rbp
  RBX::Creatable<RBX::Instance>::Deleter v4; // dl
  boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem> result; // rax

  v1 = (unsigned int *)*((_QWORD *)Class_getDescriptorPtr(0) + 92);
  if ( !v1 )
    v1 = (unsigned int *)&dword_2AAC62C;
  v2 = RBX::Memory::setCurrentCategory(*v1);
  v3 = (char *)operator new(0x148u);
  RBX::Graphics::FrameRateManagerStatsItem::FrameRateManagerStatsItem((RBX::Graphics::FrameRateManagerStatsItem *)v3);
  v0->px = v3;
  boost::detail::shared_count::shared_count<RBX::Graphics::FrameRateManagerStatsItem *,RBX::Creatable<RBX::Instance>::Deleter>(
    &v0->pn,
    (RBX::Graphics::FrameRateManagerStatsItem *)v3,
    v4);
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_internal_accept_owner<RBX::Graphics::FrameRateManagerStatsItem,RBX::Graphics::FrameRateManagerStatsItem>(
    (const boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8),
    v0,
    (RBX::Graphics::FrameRateManagerStatsItem *)v3);
  RBX::Memory::setCurrentCategory(v2);
  result.px = v0;
  return result;
}


// Address: 0x1fbd990 | Name: _ZN3RBX11shared_fromINS_13ViewportFrameEEEN5boost10shared_ptrIT_EEPS4_
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::shared_from<RBX::ViewportFrame>(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::ViewportFrame *r)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    pi = r->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_11;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    *a1 = r->weak_this_.px;
    a1[1] = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x200d6e0 | Name: _ZN3RBX11shared_fromINS_21CustomParticleEmitterEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::CustomParticleEmitter>(_QWORD *a1, RBX::CustomParticleEmitter *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x2094f10 | Name: _ZN3RBX11shared_fromINS_8FileMeshEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::FileMesh>(_QWORD *a1, RBX::FileMesh *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x20a8e20 | Name: _ZN3RBX11shared_fromINS_4BeamEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Beam>(_QWORD *a1, RBX::Beam *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x20af690 | Name: _ZN3RBX11shared_fromINS_5TrailEEEN5boost10shared_ptrIT_EEPS4_
_QWORD *__fastcall RBX::shared_from<RBX::Trail>(_QWORD *a1, RBX::Trail *r)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( r )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)r + 2);
    if ( !v3 )
    {
LABEL_11:
      v7 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
    }
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_11;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    *a1 = *((_QWORD *)r + 1);
    a1[1] = v3;
    _InterlockedAdd(v3 + 2, 1u);
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


