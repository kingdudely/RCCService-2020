// Address: 0x1a2a250 | Name: _ZN3RBX13PluginManager12createPluginEP9lua_State
int __fastcall RBX::PluginManager::createPlugin(RBX::PluginManager *this, lua_State *L)
{
  RBX::Instance *Context; // rax
  RBX::DataModel *v3; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::shared_ptr<RBX::Instance> instance; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::Instance> v8; // [rsp+18h] [rbp-20h]

  Context = (RBX::Instance *)RBX::ScriptContext::getContext(L);
  v3 = RBX::DataModel::get(Context);
  RBX::PluginManager::createPluginInDataModel(this, v3);
  instance = v8;
  if ( v8.pn.pi_ )
    _InterlockedAdd(&v8.pn.pi_->use_count_, 1u);
  RBX::Lua::InstanceBridge::push(L, &instance);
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
  v5 = v8.pn.pi_;
  if ( v8.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  return 1;
}


// Address: 0x1a2a390 | Name: _ZN3RBX13PluginManager11exportPlaceENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginManager::exportPlace(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 )
  {
    std::string::basic_string(v3, a2);
    (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v2 + 152LL))(v2, v3, 0);
    if ( (v3[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1a2a400 | Name: _ZN3RBX13PluginManager15exportSelectionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginManager::exportSelection(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 )
  {
    std::string::basic_string(v3, a2);
    (*(void (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v2 + 152LL))(v2, v3, 1);
    if ( (v3[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1a2a480 | Name: _ZN3RBX13PluginManager14StateDataEntryD2Ev
void __fastcall RBX::PluginManager::StateDataEntry::~StateDataEntry(RBX::PluginManager::StateDataEntry *this)
{
  std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer prev; // rax
  RBX::PluginManager::StateDataEntry *next; // r12
  std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer v3; // rdx
  RBX::PluginManager::StateDataEntry *v4; // r15
  volatile signed __int32 *activePlugin; // rbx
  std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer v6; // rax
  RBX::PluginManager::StateDataEntry *v7; // r12
  std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer v8; // rdx
  RBX::PluginManager::StateDataEntry *v9; // r15
  volatile signed __int32 *v10; // rbx

  if ( this->pluginsList.__size_alloc_.__value_ )
  {
    prev = this->pluginsList.__end_.__prev_;
    next = (RBX::PluginManager::StateDataEntry *)this->pluginsList.__end_.__next_;
    v3 = next->pluginsList.__end_.__prev_;
    v3->__next_ = this->pluginsList.__end_.__prev_->__next_;
    prev->__next_->__prev_ = v3;
    this->pluginsList.__size_alloc_.__value_ = 0;
    if ( next != this )
    {
      do
      {
        v4 = next;
        next = (RBX::PluginManager::StateDataEntry *)next->pluginsList.__end_.__next_;
        activePlugin = (volatile signed __int32 *)v4->activePlugin;
        if ( activePlugin )
        {
          if ( !_InterlockedSub(activePlugin + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)activePlugin + 16LL))(activePlugin);
            if ( !_InterlockedSub(activePlugin + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)activePlugin + 24LL))(activePlugin);
          }
        }
        operator delete(v4);
      }
      while ( next != this );
      if ( this->pluginsList.__size_alloc_.__value_ )
      {
        v6 = this->pluginsList.__end_.__prev_;
        v7 = (RBX::PluginManager::StateDataEntry *)this->pluginsList.__end_.__next_;
        v8 = v7->pluginsList.__end_.__prev_;
        v8->__next_ = this->pluginsList.__end_.__prev_->__next_;
        v6->__next_->__prev_ = v8;
        this->pluginsList.__size_alloc_.__value_ = 0;
        while ( v7 != this )
        {
          v9 = v7;
          v7 = (RBX::PluginManager::StateDataEntry *)v7->pluginsList.__end_.__next_;
          v10 = (volatile signed __int32 *)v9->activePlugin;
          if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
          operator delete(v9);
        }
      }
    }
  }
}


// Address: 0x1a2a5b0 | Name: _ZN3RBX13PluginManager14StateDataEntry9addPluginEN5boost10shared_ptrINS_6PluginEEE
void __fastcall RBX::PluginManager::StateDataEntry::addPlugin(
        RBX::PluginManager::StateDataEntry *this,
        boost::shared_ptr<RBX::Plugin> p)
{
  std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *> *v2; // rax
  __int64 v3; // rcx
  std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer prev; // rcx

  v2 = (std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *> *)operator new(0x20u);
  v2->__prev_ = 0;
  v2[1].__prev_ = *(std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer *)p.px;
  v3 = *((_QWORD *)p.px + 1);
  v2[1].__next_ = (std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer)v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  v2->__next_ = &this->pluginsList.__end_;
  prev = this->pluginsList.__end_.__prev_;
  v2->__prev_ = this->pluginsList.__end_.__prev_;
  prev->__next_ = v2;
  this->pluginsList.__end_.__prev_ = v2;
  ++this->pluginsList.__size_alloc_.__value_;
}


// Address: 0x1a2a610 | Name: _ZN3RBX13PluginManager14StateDataEntry15setActivePluginEPNS_6PluginE
void __fastcall RBX::PluginManager::StateDataEntry::setActivePlugin(
        RBX::PluginManager::StateDataEntry *this,
        RBX::Plugin *p)
{
  this->activePlugin = p;
  RBX::Plugin::setActive(p, 1);
}


// Address: 0x1a2a630 | Name: _ZN3RBX13PluginManagerC2Ev
void __fastcall RBX::PluginManager::PluginManager(RBX::PluginManager *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_292F9D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_292F590;
  this->_vptr$IHostNotifier = (int (**)(void))&off_292F6E0;
  this->studioPluginHost = 0;
  *(_OWORD *)&this->stateDataEntryByGameStateType[4].__ptr_.__value_ = 0;
  *(_OWORD *)&this->stateDataEntryByGameStateType[2].__ptr_.__value_ = 0;
  *(_OWORD *)&this->stateDataEntryByGameStateType[0].__ptr_.__value_ = 0;
  boost::mutex::mutex(&this->mx);
  *(_OWORD *)&this->pluginsForDataModelWillBeDeletedSignal.head.px = 0;
}


// Address: 0x1a2a7b0 | Name: _Z26initPluginManagerSingletonv
void __cdecl initPluginManagerSingleton()
{
  volatile signed __int32 *v0; // rbx

  if ( !(_BYTE)byte_2A6C588 && __cxa_guard_acquire(&byte_2A6C588) )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::PluginManager>();
    __cxa_atexit((void (*)(void *))boost::shared_ptr<RBX::PluginManager>::~shared_ptr, &qword_2A6C578, &dso_handle);
    __cxa_guard_release(&byte_2A6C588);
  }
  v0 = (volatile signed __int32 *)qword_2A6C580;
  if ( qword_2A6C580 )
  {
    _InterlockedAdd((volatile signed __int32 *)(qword_2A6C580 + 8), 1u);
    if ( !_InterlockedSub(v0 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 16LL))(v0);
      if ( !_InterlockedSub(v0 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 24LL))(v0);
    }
  }
}


// Address: 0x1a2a860 | Name: _ZN3RBX13PluginManager9singletonEv
boost::shared_ptr<RBX::PluginManager> __cdecl RBX::PluginManager::singleton()
{
  boost::shared_ptr<RBX::PluginManager>::element_type *v0; // rdi
  boost::shared_ptr<RBX::PluginManager> result; // rax
  __int64 v2; // rax

  if ( boost::thread_detail::enter_once_region(&stru_2A6C1F0) )
  {
    initPluginManagerSingleton();
    boost::thread_detail::commit_once_region(&stru_2A6C1F0);
  }
  if ( !(_BYTE)byte_2A6C588 && __cxa_guard_acquire(&byte_2A6C588) )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::PluginManager>();
    __cxa_atexit((void (*)(void *))boost::shared_ptr<RBX::PluginManager>::~shared_ptr, &qword_2A6C578, &dso_handle);
    __cxa_guard_release(&byte_2A6C588);
  }
  v0->_vptr$EventSource = (int (**)(void))qword_2A6C578;
  v2 = qword_2A6C580;
  v0->weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)qword_2A6C580;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  result.px = v0;
  return result;
}


// Address: 0x1a2a940 | Name: _ZN3RBX13PluginManager20addModelFileAsPluginEPNS_9DataModelENSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS3_9allocatorIS8_EEEElRKNS_8Security8IdentityERKNS3_12basic_stringIcNS3_11char_traitsIcEENS9_IcEEEENS5_10filesystem4pathENS_6Plugin10PluginTypeE
void __fastcall RBX::PluginManager::addModelFileAsPlugin(
        boost::mutex *a1,
        RBX::DataModel *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        std::string *a6,
        __int64 a7,
        RBX::Plugin::PluginType type)
{
  __int64 v11; // rbx
  void *v12; // rdi
  RBX::DataModel *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rbp
  unsigned __int64 v16; // rbx
  __int64 StudioGameStateType; // rbp
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  RBX::Instance *newParent; // [rsp+8h] [rbp-C0h]
  volatile signed __int32 *v22; // [rsp+10h] [rbp-B8h]
  _BYTE v23[16]; // [rsp+18h] [rbp-B0h] BYREF
  void *ptr; // [rsp+28h] [rbp-A0h]
  boost::unique_lock<boost::mutex> v25; // [rsp+30h] [rbp-98h] BYREF
  RBX::DataModel *v26; // [rsp+40h] [rbp-88h]
  std::string *v27; // [rsp+48h] [rbp-80h]
  _BYTE v28[16]; // [rsp+50h] [rbp-78h] BYREF
  void *v29; // [rsp+60h] [rbp-68h]
  _BYTE v30[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v31; // [rsp+78h] [rbp-50h]
  _BYTE v32[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v33; // [rsp+90h] [rbp-38h]

  v27 = a6;
  v25.m = a1 + 5;
  v25.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v25);
  RBX::Creatable<RBX::Instance>::create<RBX::Plugin>();
  newParent[1].weak_this_.pn.pi_ = (boost::detail::sp_counted_base *)a1;
  v26 = a2;
  RBX::Plugin::setDataModel((RBX::Plugin *)newParent, a2);
  RBX::Plugin::setActive((RBX::Plugin *)newParent, 0);
  if ( type == RBX::Plugin::PluginType::PluginTypeCloud )
  {
    v11 = a7;
    RBX::Plugin::generateUserFacingPluginNameForAssetId((RBX::Plugin *)v23, a4);
    (*((void (__fastcall **)(RBX::Instance *, _BYTE *))newParent->_vptr$EventSource + 14))(newParent, v23);
    if ( (v23[0] & 1) == 0 )
      goto LABEL_12;
    v12 = ptr;
    goto LABEL_11;
  }
  v11 = a7;
  boost::filesystem::path::filename((boost::filesystem::path *)v30);
  std::string::basic_string(v32, v30);
  RBX::Plugin::generateUserFacingPluginNameForFileName(v23, v32);
  (*((void (__fastcall **)(RBX::Instance *, _BYTE *))newParent->_vptr$EventSource + 14))(newParent, v23);
  if ( (v23[0] & 1) == 0 )
  {
    if ( (v32[0] & 1) == 0 )
      goto LABEL_6;
LABEL_9:
    operator delete(v33);
    if ( (v30[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_10;
  }
  operator delete(ptr);
  if ( (v32[0] & 1) != 0 )
    goto LABEL_9;
LABEL_6:
  if ( (v30[0] & 1) != 0 )
  {
LABEL_10:
    v12 = v31;
LABEL_11:
    operator delete(v12);
  }
LABEL_12:
  RBX::Plugin::setAssetId((RBX::Plugin *)newParent, a4);
  RBX::Plugin::setType((RBX::Plugin *)newParent, type);
  std::string::basic_string(v28, v11);
  RBX::Plugin::setCompletePath(newParent, v28);
  if ( (v28[0] & 1) != 0 )
    operator delete(v29);
  RBX::Plugin::setLocalFileDirectory((RBX::Plugin *)newParent, v27);
  v13 = v26;
  v14 = *a3;
  if ( a3[1] != *a3 )
  {
    v15 = 0;
    v16 = 0;
    do
    {
      RBX::Instance::setParentInternal(*(RBX::Instance **)(v14 + v15), newParent, 0);
      ++v16;
      v14 = *a3;
      v15 += 16;
    }
    while ( v16 < (a3[1] - *a3) >> 4 );
  }
  StudioGameStateType = (unsigned int)RBX::DataModel::getStudioGameStateType(v13);
  v18 = (_QWORD *)*((_QWORD *)&a1[3].m.__data.__list.__next + StudioGameStateType);
  if ( !v18 )
  {
    v18 = operator new(0x20u);
    *v18 = v18;
    v18[1] = v18;
    *((_OWORD *)v18 + 1) = 0;
    *((_QWORD *)&a1[3].m.__data.__list.__next + StudioGameStateType) = v18;
  }
  if ( v22 )
    _InterlockedAdd(v22 + 2, 1u);
  v19 = operator new(0x20u);
  *v19 = 0;
  v19[2] = newParent;
  v19[3] = v22;
  if ( v22 )
    _InterlockedAdd(v22 + 2, 1u);
  v19[1] = v18;
  v20 = *v18;
  *v19 = *v18;
  *(_QWORD *)(v20 + 8) = v19;
  ++v18[2];
  *v18 = v19;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v22 + 16LL))();
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v22 + 24LL))();
    }
  }
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v22 + 16LL))();
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v22 + 24LL))();
    }
  }
  if ( v25.is_locked )
    boost::mutex::unlock(v25.m);
}


// Address: 0x1a2ad80 | Name: _ZN3RBX13PluginManager20getOrMakeEntryForGstENS_19StudioGameStateTypeE
RBX::PluginManager::StateDataEntry *__fastcall RBX::PluginManager::getOrMakeEntryForGst(
        RBX::PluginManager *this,
        RBX::StudioGameStateType gst)
{
  RBX::PluginManager::StateDataEntry *result; // rax

  result = this->stateDataEntryByGameStateType[gst].__ptr_.__value_;
  if ( !result )
  {
    result = (RBX::PluginManager::StateDataEntry *)operator new(0x20u);
    result->pluginsList.__end_.__prev_ = &result->pluginsList.__end_;
    result->pluginsList.__end_.__next_ = &result->pluginsList.__end_;
    *(_OWORD *)&result->pluginsList.__size_alloc_.__value_ = 0;
    this->stateDataEntryByGameStateType[gst].__ptr_.__value_ = result;
  }
  return result;
}


// Address: 0x1a2adc0 | Name: _ZN3RBX13PluginManager25pruneNonStandalonePluginsEPNS_9DataModelE
void __fastcall RBX::PluginManager::pruneNonStandalonePlugins(RBX::PluginManager *this, RBX::DataModel *dataModel)
{
  RBX::PluginManager::StateDataEntry *value; // rbp
  RBX::PluginManager::StateDataEntry *next; // r14
  RBX::Instance *v4; // r15
  volatile signed __int32 *activePlugin; // r12
  unsigned __int64 v6; // rdx
  RBX::StandalonePluginScripts *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rbp
  RBX::PluginManager *v11; // r12
  boost::detail::sp_counted_base *v12; // rax
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rbp
  __int64 v16; // rdx
  _QWORD *v17; // r14
  volatile signed __int32 *v18; // rbx
  _QWORD *v19; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+8h] [rbp-70h]
  __int64 v21; // [rsp+10h] [rbp-68h]
  boost::unique_lock<boost::mutex> v22; // [rsp+18h] [rbp-60h] BYREF
  RBX::DataModel::LegacyLock v23; // [rsp+28h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Plugin> plugin; // [rsp+30h] [rbp-48h] BYREF
  RBX::PluginManager *v25; // [rsp+40h] [rbp-38h]

  v22.m = &this->mx;
  v22.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v22);
  value = this->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(dataModel)].__ptr_.__value_;
  if ( !value )
    goto LABEL_39;
  RBX::DataModel::LegacyLock::LegacyLock(&v23, dataModel, Write);
  if ( !RBX::ServiceProvider::create<RBX::ScriptContext>((RBX::DataModel *)((char *)dataModel + 136)) )
    goto LABEL_38;
  v19 = &v19;
  ptr = &v19;
  v21 = 0;
  next = (RBX::PluginManager::StateDataEntry *)value->pluginsList.__end_.__next_;
  if ( value == next )
    goto LABEL_30;
  v25 = this;
  do
  {
    v4 = (RBX::Instance *)next->pluginsList.__size_alloc_.__value_;
    activePlugin = (volatile signed __int32 *)next->activePlugin;
    if ( activePlugin )
    {
      _InterlockedAdd(activePlugin + 2, 1u);
      _InterlockedAdd(activePlugin + 2, 1u);
    }
    v7 = RBX::Instance::findFirstDescendantOfType<RBX::StandalonePluginScripts>(v4);
    if ( activePlugin )
    {
      if ( !_InterlockedSub(activePlugin + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)activePlugin + 16LL))(activePlugin);
        if ( !_InterlockedSub(activePlugin + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)activePlugin + 24LL))(activePlugin);
      }
    }
    if ( v7 )
    {
      if ( !activePlugin )
        goto LABEL_19;
LABEL_13:
      if ( !_InterlockedSub(activePlugin + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)activePlugin + 16LL))(activePlugin);
        if ( !_InterlockedSub(activePlugin + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)activePlugin + 24LL))(activePlugin);
      }
      goto LABEL_19;
    }
    v8 = operator new(0x20u);
    *v8 = 0;
    v8[2] = v4;
    v8[3] = activePlugin;
    if ( activePlugin )
      _InterlockedAdd(activePlugin + 2, 1u);
    v8[1] = &v19;
    v9 = v19;
    *v8 = v19;
    v9[1] = v8;
    v19 = v8;
    ++v21;
    if ( activePlugin )
      goto LABEL_13;
LABEL_19:
    next = (RBX::PluginManager::StateDataEntry *)next->pluginsList.__end_.__next_;
  }
  while ( value != next );
  v10 = ptr;
  v11 = v25;
  if ( &v19 != ptr )
  {
    do
    {
      plugin.px = (boost::shared_ptr<RBX::Plugin>::element_type *)v10[2];
      v12 = (boost::detail::sp_counted_base *)v10[3];
      plugin.pn.pi_ = v12;
      if ( v12 )
        _InterlockedAdd(&v12->use_count_, 1u);
      RBX::PluginManager::deletePlugin(v11, (boost::shared_ptr<RBX::Plugin>)__PAIR128__(v6, &plugin));
      pi = plugin.pn.pi_;
      if ( plugin.pn.pi_ )
      {
        if ( !_InterlockedSub(&plugin.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v10 = (_QWORD *)v10[1];
    }
    while ( &v19 != v10 );
  }
LABEL_30:
  if ( v21 )
  {
    v14 = v19;
    v15 = ptr;
    v16 = *(_QWORD *)ptr;
    *(_QWORD *)(v16 + 8) = v19[1];
    *(_QWORD *)v14[1] = v16;
    v21 = 0;
    while ( v15 != &v19 )
    {
      v17 = v15;
      v15 = (_QWORD *)v15[1];
      v18 = (volatile signed __int32 *)v17[3];
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      operator delete(v17);
    }
  }
LABEL_38:
  RBX::DataModel::LegacyLock::~LegacyLock(&v23);
LABEL_39:
  if ( v22.is_locked )
    boost::mutex::unlock(v22.m);
}


// Address: 0x1a2b240 | Name: _ZN3RBX13PluginManager18isStandalonePluginEN5boost10shared_ptrINS_6PluginEEE
bool __fastcall RBX::PluginManager::isStandalonePlugin(RBX::PluginManager *this, boost::shared_ptr<RBX::Plugin> plugin)
{
  return RBX::Instance::findFirstDescendantOfType<RBX::StandalonePluginScripts>(*(RBX::Instance **)plugin.px) != 0;
}


// Address: 0x1a2b260 | Name: _ZN3RBX13PluginManager12deletePluginEN5boost10shared_ptrINS_6PluginEEE
void __fastcall RBX::PluginManager::deletePlugin(RBX::PluginManager *this, boost::shared_ptr<RBX::Plugin> plugin)
{
  RBX::DataModel *DataModel; // rbp
  RBX::StudioGameStateType StudioGameStateType; // r15d
  _BYTE v4[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  DataModel = RBX::Plugin::getDataModel(*(const RBX::Plugin **)plugin.px);
  StudioGameStateType = RBX::DataModel::getStudioGameStateType(DataModel);
  RBX::Plugin::getPluginId((RBX::Plugin *)v4);
  rbx::signal<void ()(RBX::DataModel *,std::string)>::operator()(
    &this->pluginForDataModelWillBeDeletedSignal,
    DataModel,
    v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)(*(_QWORD *)plugin.px + 288LL));
  RBX::Plugin::clearWeakTheadRefNode(*(RBX::Plugin **)plugin.px);
  std::list<boost::shared_ptr<RBX::Plugin>>::remove(
    &this->stateDataEntryByGameStateType[StudioGameStateType].__ptr_.__value_->pluginsList,
    (const std::list<boost::shared_ptr<RBX::Plugin>>::value_type *)plugin.px);
}


// Address: 0x1a2b310 | Name: _ZN3RBX13PluginManager22startModelPluginScriptEPNS_9DataModelEN5boost10filesystem4pathE
void __fastcall RBX::PluginManager::startModelPluginScript(
        boost::mutex *a1,
        __int64 rsi0,
        const boost::filesystem::path *a3)
{
  _QWORD *v4; // r12
  RBX::ScriptContext *v5; // r14
  _QWORD *v6; // rbx
  int v7; // ebp
  unsigned __int64 v8; // r8
  boost::arg<1> v9; // r9
  RBX::Instance *v10; // rbp
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  boost::unique_lock<boost::mutex> v14; // [rsp+0h] [rbp-78h] BYREF
  RBX::DataModel::LegacyLock v15; // [rsp+10h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Plugin> a2; // [rsp+18h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,void (*)(RBX::ScriptContext *,boost::shared_ptr<RBX::Plugin>,boost::shared_ptr<RBX::Instance>),boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<boost::shared_ptr<RBX::Plugin> >,boost::arg<1> > > func; // [rsp+28h] [rbp-50h] BYREF

  v14.m = a1 + 5;
  v14.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v14);
  v4 = (_QWORD *)*((_QWORD *)&a1[3].m.__data.__list.__next
                 + (unsigned int)RBX::DataModel::getStudioGameStateType((const RBX::DataModel *)rsi0));
  if ( v4 )
  {
    RBX::DataModel::LegacyLock::LegacyLock(&v15, (RBX::DataModel *)rsi0, Write);
    v5 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)(rsi0 + 136));
    if ( v5 )
    {
      v6 = (_QWORD *)v4[1];
      if ( v4 != v6 )
      {
        while ( 1 )
        {
          RBX::Plugin::getCompletePath((RBX::Plugin *)&func);
          v7 = boost::filesystem::path::compare(a3, (const boost::filesystem::path *)&func);
          if ( ((__int64)func.f_ & 1) != 0 )
            operator delete(func.l_.a2_.t_.px);
          if ( !v7 )
            break;
          v6 = (_QWORD *)v6[1];
          if ( v4 == v6 )
            goto LABEL_19;
        }
        v10 = (RBX::Instance *)v6[2];
        a2.px = v10;
        v11 = (boost::detail::sp_counted_base *)v6[3];
        a2.pn.pi_ = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        boost::bind<void,RBX::ScriptContext *,boost::shared_ptr<RBX::Plugin>,boost::shared_ptr<RBX::Instance>,RBX::ScriptContext *,boost::shared_ptr<RBX::Plugin>,boost::arg<1>>(
          &func,
          `anonymous namespace'::runAllPluginScriptsHelper,
          v5,
          (boost::shared_ptr<RBX::Plugin>)__PAIR128__(v8, &a2),
          v9);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(RBX::ScriptContext *,boost::shared_ptr<RBX::Plugin>,boost::shared_ptr<RBX::Instance>),boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<boost::shared_ptr<RBX::Plugin>>,boost::arg<1>>>>(
          v10,
          &func);
        pi = func.l_.a2_.t_.pn.pi_;
        if ( func.l_.a2_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&func.l_.a2_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v13 = a2.pn.pi_;
        if ( a2.pn.pi_ )
        {
          if ( !_InterlockedSub(&a2.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
            if ( !_InterlockedSub(&v13->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
          }
        }
      }
    }
LABEL_19:
    RBX::DataModel::LegacyLock::~LegacyLock(&v15);
  }
  if ( v14.is_locked )
    boost::mutex::unlock(v14.m);
}


// Address: 0x1a2b570 | Name: _ZN12_GLOBAL__N_125runAllPluginScriptsHelperEPN3RBX13ScriptContextEN5boost10shared_ptrINS0_6PluginEEENS4_INS0_8InstanceEEE
void __fastcall `anonymous namespace'::runAllPluginScriptsHelper(
        RBX::ScriptContext *scriptContext,
        boost::shared_ptr<RBX::Plugin> plugin,
        boost::shared_ptr<RBX::Instance> descendant)
{
  boost::detail::sp_counted_base *pi; // rbx
  __int64 *px; // r14
  __int64 v5; // rbp
  volatile signed __int32 *v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v8)(void); // r12
  RBX::DataModel *DataModel; // rax
  RBX::StudioGameStateType StudioGameStateType; // r13d
  int (**v11)(void); // rbx
  int (*v12)(void); // rax
  __int64 *v13; // rbx
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *v15; // rax
  __int64 v16; // rbx
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > >::__node_base_pointer *v17; // rbp
  char *v18; // rbx
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > >::__parent_pointer v19; // rax
  std::__tree_node_base<void *> *v20; // rsi
  volatile signed __int32 *v21; // rbp
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > >::__node_base_pointer *v22; // rbp
  char *v23; // rbx
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > >::__parent_pointer v24; // rax
  std::__tree_node_base<void *> *v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rax
  volatile signed __int32 *v28; // rbp
  _BYTE v29[24]; // [rsp+0h] [rbp-68h] BYREF
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > > v30; // [rsp+18h] [rbp-50h] BYREF
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > >::__parent_pointer __parent[7]; // [rsp+30h] [rbp-38h] BYREF

  pi = plugin.pn.pi_;
  px = (__int64 *)plugin.px;
  if ( plugin.pn.pi_->_vptr$sp_counted_base )
  {
    v5 = *((_QWORD *)plugin.pn.pi_->_vptr$sp_counted_base + 3);
    v6 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    plugin.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)DescriptorPtr + 363);
    descendant.px = (boost::shared_ptr<RBX::Instance>::element_type *)((unsigned int)*(unsigned __int16 *)(v5 + 726)
                                                                     - LODWORD(plugin.pn.pi_));
    v8 = 0;
    if ( LODWORD(descendant.px) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = pi->_vptr$sp_counted_base;
      v6 = *(volatile signed __int32 **)&pi->use_count_;
      if ( v6 )
        _InterlockedAdd(v6 + 2, 1u);
      else
        v6 = 0;
    }
  }
  else
  {
    v6 = 0;
    v8 = 0;
  }
  if ( stru_2A2C738.value )
  {
    DataModel = RBX::Plugin::getDataModel(*(const RBX::Plugin **)plugin.px);
    StudioGameStateType = RBX::DataModel::getStudioGameStateType(DataModel);
    v11 = pi->_vptr$sp_counted_base;
    v12 = v11[11];
    if ( v12 )
    {
      v13 = (__int64 *)(v11 + 11);
      while ( 1 )
      {
        v14 = *((_QWORD *)v12 + 3);
        v15 = Class_getDescriptorPtr(0);
        plugin.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v15 + 363);
        descendant.px = (boost::shared_ptr<RBX::Instance>::element_type *)((unsigned int)*(unsigned __int16 *)(v14 + 726)
                                                                         - LODWORD(plugin.pn.pi_));
        if ( LODWORD(descendant.px) <= *((unsigned __int16 *)v15 + 364) )
          break;
        v16 = *v13;
        v12 = *(int (**)(void))(v16 + 88);
        v13 = (__int64 *)(v16 + 88);
        if ( !v12 )
          goto LABEL_12;
      }
      LOBYTE(descendant.px) = 1;
      if ( (unsigned int)StudioGameStateType <= RBX::StudioGameStateType::StudioGameStateType_PlayServer )
      {
LABEL_22:
        if ( !v6 )
          return;
        goto LABEL_23;
      }
    }
    else
    {
LABEL_12:
      descendant.px = 0;
    }
    if ( !v8 || !(LOBYTE(descendant.px) | ((StudioGameStateType & 0xFFFFFFFE) != 4)) )
      goto LABEL_22;
  }
  else if ( !v8 )
  {
    goto LABEL_22;
  }
  if ( *((_BYTE *)v8 + 368) )
    goto LABEL_22;
  *(_OWORD *)&v30.__pair1_.__value_.__left_ = 0;
  v30.__begin_node_ = &v30.__pair1_.__value_;
  *(_OWORD *)&v29[8] = 0;
  v29[0] = 12;
  strcpy(&v29[1], "script");
  v17 = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>>>::__find_equal<std::string>(
          &v30,
          __parent,
          (const std::string *)v29);
  v18 = (char *)*v17;
  if ( !*v17 )
  {
    v18 = (char *)operator new(0x48u);
    *((_QWORD *)v18 + 6) = *(_QWORD *)&v29[16];
    *((_OWORD *)v18 + 2) = *(_OWORD *)v29;
    memset(v29, 0, sizeof(v29));
    *(_OWORD *)(v18 + 56) = 0;
    v19 = __parent[0];
    *(_OWORD *)v18 = 0;
    *((_QWORD *)v18 + 2) = v19;
    *v17 = (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > >::__node_base_pointer)v18;
    if ( v30.__begin_node_->__left_ )
    {
      v30.__begin_node_ = v30.__begin_node_->__left_;
      v20 = *v17;
    }
    else
    {
      v20 = (std::__tree_node_base<void *> *)v18;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v30.__pair1_.__value_.__left_, v20);
    ++v30.__pair3_.__value_;
  }
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  *((_QWORD *)v18 + 7) = v8;
  v21 = (volatile signed __int32 *)*((_QWORD *)v18 + 8);
  *((_QWORD *)v18 + 8) = v6;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( (v29[0] & 1) != 0 )
    operator delete(*(void **)&v29[16]);
  *(_OWORD *)&v29[8] = 0;
  v29[0] = 12;
  strcpy(&v29[1], "plugin");
  v22 = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>>>::__find_equal<std::string>(
          &v30,
          __parent,
          (const std::string *)v29);
  v23 = (char *)*v22;
  if ( !*v22 )
  {
    v23 = (char *)operator new(0x48u);
    *((_QWORD *)v23 + 6) = *(_QWORD *)&v29[16];
    *((_OWORD *)v23 + 2) = *(_OWORD *)v29;
    memset(v29, 0, sizeof(v29));
    *(_OWORD *)(v23 + 56) = 0;
    v24 = __parent[0];
    *(_OWORD *)v23 = 0;
    *((_QWORD *)v23 + 2) = v24;
    *v22 = (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > >::__node_base_pointer)v23;
    if ( v30.__begin_node_->__left_ )
    {
      v30.__begin_node_ = v30.__begin_node_->__left_;
      v25 = *v22;
    }
    else
    {
      v25 = (std::__tree_node_base<void *> *)v23;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v30.__pair1_.__value_.__left_, v25);
    ++v30.__pair3_.__value_;
  }
  v26 = *px;
  v27 = px[1];
  if ( v27 )
    _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 1u);
  *((_QWORD *)v23 + 7) = v26;
  v28 = (volatile signed __int32 *)*((_QWORD *)v23 + 8);
  *((_QWORD *)v23 + 8) = v27;
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  if ( (v29[0] & 1) != 0 )
    operator delete(*(void **)&v29[16]);
  plugin.px = v30.__pair1_.__value_.__left_;
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance>>>>::destroy(
    &v30,
    (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::Instance> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::Instance> > > >::__node_pointer)v30.__pair1_.__value_.__left_);
  if ( v6 )
  {
LABEL_23:
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Plugin>::element_type *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)v6 + 16LL))(
        v6,
        plugin.px,
        plugin.pn.pi_,
        descendant.px);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
}


// Address: 0x1a2b980 | Name: _ZN3RBX13PluginManager16reportPluginInfoEPNS_9DataModelE
void __fastcall RBX::PluginManager::reportPluginInfo(RBX::PluginManager *this, RBX::DataModel *dataModel)
{
  RBX::PluginManager::StateDataEntry *value; // rax
  const char *v3; // rdx
  int v4; // eax
  const char *v5; // rdx
  int v6; // eax
  const char *v7; // rdx
  char v8; // [rsp+0h] [rbp-28h] BYREF
  char label[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  value = this->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(dataModel)].__ptr_.__value_;
  if ( value )
  {
    RBX::format((RBX *)&v8, "%d", LODWORD(value->pluginsList.__size_alloc_.__value_));
    if ( (v8 & 1) != 0 )
      v3 = (const char *)ptr;
    else
      v3 = label;
    RBX::Analytics::Event::trackEvent("Studio", "NumberOfPluginsInstalled", v3, 0, 0);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
    v4 = (*(__int64 (__fastcall **)(RBX::IStudioPluginHost *, RBX::DataModel *))(*(_QWORD *)this->studioPluginHost + 64LL))(
           this->studioPluginHost,
           dataModel);
    RBX::format((RBX *)&v8, "%d", v4);
    if ( (v8 & 1) != 0 )
      v5 = (const char *)ptr;
    else
      v5 = label;
    RBX::Analytics::Event::trackEvent("Studio", "NumberOfPluginToolbarsInstalled", v5, 0, 0);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
    v6 = (*(__int64 (__fastcall **)(RBX::IStudioPluginHost *, RBX::DataModel *))(*(_QWORD *)this->studioPluginHost + 72LL))(
           this->studioPluginHost,
           dataModel);
    RBX::format((RBX *)&v8, "%d", v6);
    if ( (v8 & 1) != 0 )
      v7 = (const char *)ptr;
    else
      v7 = label;
    RBX::Analytics::Event::trackEvent("Studio", "NumberOfPluginButtonsInstalled", v7, 0, 0);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1a2bae0 | Name: _ZN3RBX13PluginManager23createPluginInDataModelEPNS_9DataModelE
__int64 __fastcall RBX::PluginManager::createPluginInDataModel(
        __int64 a1,
        RBX::PluginManager *this,
        RBX::DataModel *dataModel)
{
  RBX::Plugin *v5; // rdi
  __int64 StudioGameStateType; // r12
  RBX::PluginManager::StateDataEntry *value; // rbx
  RBX::Plugin *v8; // r15
  volatile signed __int32 *v9; // r12
  std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *> *v10; // rax
  std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer prev; // rcx

  RBX::Creatable<RBX::Instance>::create<RBX::Plugin>();
  v5 = *(RBX::Plugin **)a1;
  *((_QWORD *)v5 + 18) = this;
  RBX::Plugin::setDataModel(v5, dataModel);
  RBX::Plugin::setActive(*(RBX::Plugin **)a1, 0);
  StudioGameStateType = (unsigned int)RBX::DataModel::getStudioGameStateType(dataModel);
  value = this->stateDataEntryByGameStateType[StudioGameStateType].__ptr_.__value_;
  if ( !value )
  {
    value = (RBX::PluginManager::StateDataEntry *)operator new(0x20u);
    value->pluginsList.__end_.__prev_ = &value->pluginsList.__end_;
    value->pluginsList.__end_.__next_ = &value->pluginsList.__end_;
    *(_OWORD *)&value->pluginsList.__size_alloc_.__value_ = 0;
    this->stateDataEntryByGameStateType[StudioGameStateType].__ptr_.__value_ = value;
  }
  v8 = *(RBX::Plugin **)a1;
  v9 = *(volatile signed __int32 **)(a1 + 8);
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  v10 = (std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *> *)operator new(0x20u);
  v10->__prev_ = 0;
  v10[1].__prev_ = (std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer)v8;
  v10[1].__next_ = (std::__list_node_base<boost::shared_ptr<RBX::Plugin>,void *>::__link_pointer)v9;
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  v10->__next_ = &value->pluginsList.__end_;
  prev = value->pluginsList.__end_.__prev_;
  v10->__prev_ = value->pluginsList.__end_.__prev_;
  prev->__next_ = v10;
  ++value->pluginsList.__size_alloc_.__value_;
  value->pluginsList.__end_.__prev_ = v10;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  return a1;
}


// Address: 0x1a2bc60 | Name: _ZN3RBX13PluginManager18addLuaFileAsPluginEPNS_9DataModelERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEN5boost10filesystem4pathENS_6Plugin10PluginTypeE
RBX::Plugin **__fastcall RBX::PluginManager::addLuaFileAsPlugin(
        RBX::Plugin **a1,
        RBX::PluginManager *a2,
        RBX::DataModel *a3,
        const std::string *a4,
        __int64 a5,
        RBX::Plugin::PluginType a6)
{
  RBX::Plugin *v9; // rbp
  RBX::Plugin *v10; // rbp
  _BYTE v12[16]; // [rsp+0h] [rbp-88h] BYREF
  void *v13; // [rsp+10h] [rbp-78h]
  _BYTE v14[16]; // [rsp+18h] [rbp-70h] BYREF
  void *ptr; // [rsp+28h] [rbp-60h]
  _BYTE v16[16]; // [rsp+30h] [rbp-58h] BYREF
  void *v17; // [rsp+40h] [rbp-48h]
  _BYTE v18[16]; // [rsp+48h] [rbp-40h] BYREF
  void *v19; // [rsp+58h] [rbp-30h]

  RBX::PluginManager::createPluginInDataModel((__int64)a1, a2, a3);
  v9 = *a1;
  boost::filesystem::path::filename((boost::filesystem::path *)v14);
  std::string::basic_string(v16, v14);
  RBX::Plugin::generateUserFacingPluginNameForFileName(v18, v16);
  (*(void (__fastcall **)(RBX::Plugin *, _BYTE *))(*(_QWORD *)v9 + 112LL))(v9, v18);
  if ( (v18[0] & 1) != 0 )
  {
    operator delete(v19);
    if ( (v16[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v14[0] & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( (v16[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v17);
  if ( (v14[0] & 1) != 0 )
LABEL_4:
    operator delete(ptr);
LABEL_5:
  RBX::Plugin::setLocalFileDirectory(*a1, a4);
  RBX::Plugin::setType(*a1, a6);
  v10 = *a1;
  std::string::basic_string(v12, a5);
  RBX::Plugin::setCompletePath(v10, v12);
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
  return a1;
}


// Address: 0x1a2be00 | Name: _ZN3RBX13PluginManager22deletePluginByFilePathEPNS_9DataModelEN5boost10filesystem4pathE
void __fastcall RBX::PluginManager::deletePluginByFilePath(
        RBX::PluginManager *a1,
        const RBX::DataModel *a2,
        const boost::filesystem::path *a3)
{
  RBX::PluginManager::StateDataEntry *value; // rax
  int v4; // ebp
  RBX::PluginManager::StateDataEntry *i; // r15
  boost::shared_ptr<RBX::Plugin>::element_type *v6; // rbp
  boost::detail::sp_counted_base *activePlugin; // r14
  unsigned __int64 v8; // rdx
  int v9; // r13d
  int v10; // r12d
  boost::detail::sp_counted_base *pi; // rbp
  RBX::PluginManager::StateDataEntry *v12; // [rsp+10h] [rbp-68h]
  boost::shared_ptr<RBX::Plugin> plugin; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  if ( a2 )
  {
    if ( RBX::DataModel::getStudioGameStateType(a2) != RBX::StudioGameStateType::NumStudioGameStateTypes )
    {
      value = a1->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(a2)].__ptr_.__value_;
      if ( value )
      {
        if ( value->activePlugin )
        {
          RBX::Plugin::getCompletePath((RBX::Plugin *)v15);
          v4 = boost::filesystem::path::compare((const boost::filesystem::path *)v15, a3);
          if ( (v15[0] & 1) != 0 )
            operator delete(ptr);
          if ( !v4 )
            (*((void (__fastcall **)(RBX::PluginManager *, _QWORD, const RBX::DataModel *))a1->_vptr$EventSource + 39))(
              a1,
              0,
              a2);
        }
      }
    }
    v12 = a1->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(a2)].__ptr_.__value_;
    if ( v12 )
    {
      for ( i = (RBX::PluginManager::StateDataEntry *)v12->pluginsList.__end_.__next_;
            v12 != i;
            i = (RBX::PluginManager::StateDataEntry *)i->pluginsList.__end_.__next_ )
      {
        v6 = (boost::shared_ptr<RBX::Plugin>::element_type *)i->pluginsList.__size_alloc_.__value_;
        activePlugin = (boost::detail::sp_counted_base *)i->activePlugin;
        if ( activePlugin )
          _InterlockedAdd(&activePlugin->use_count_, 1u);
        RBX::Plugin::getCompletePath((RBX::Plugin *)v15);
        v9 = boost::filesystem::path::compare((const boost::filesystem::path *)v15, a3);
        if ( (v15[0] & 1) != 0 )
          operator delete(ptr);
        v10 = 0;
        if ( !v9 )
        {
          plugin.px = v6;
          plugin.pn.pi_ = activePlugin;
          if ( activePlugin )
            _InterlockedAdd(&activePlugin->use_count_, 1u);
          RBX::PluginManager::deletePlugin(a1, (boost::shared_ptr<RBX::Plugin>)__PAIR128__(v8, &plugin));
          pi = plugin.pn.pi_;
          v10 = 1;
          if ( plugin.pn.pi_ )
          {
            if ( !_InterlockedSub(&plugin.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        if ( activePlugin )
        {
          if ( !_InterlockedSub(&activePlugin->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))activePlugin->_vptr$sp_counted_base + 2))(activePlugin);
            if ( !_InterlockedSub(&activePlugin->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))activePlugin->_vptr$sp_counted_base + 3))(activePlugin);
          }
        }
        if ( v10 )
          break;
      }
    }
  }
}


// Address: 0x1a2c070 | Name: _ZN3RBX13PluginManager15getActivePluginEPNS_9DataModelE
RBX::Plugin *__fastcall RBX::PluginManager::getActivePlugin(RBX::PluginManager *this, RBX::DataModel *dataModel)
{
  RBX::PluginManager::StateDataEntry *value; // rax

  if ( RBX::DataModel::getStudioGameStateType(dataModel) == RBX::StudioGameStateType::NumStudioGameStateTypes )
    return 0;
  value = this->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(dataModel)].__ptr_.__value_;
  if ( !value )
    return 0;
  else
    return value->activePlugin;
}


// Address: 0x1a2c0b0 | Name: _ZN3RBX13PluginManager13deletePluginsEPNS_9DataModelE
void __fastcall RBX::PluginManager::deletePlugins(RBX::PluginManager *this, RBX::DataModel *dataModel)
{
  RBX::PluginManager::StateDataEntry *value; // rax
  RBX::Plugin *activePlugin; // rdi
  RBX::StudioGameStateType StudioGameStateType; // eax
  __int64 v6; // r13
  RBX::PluginManager::StateDataEntry *v7; // r15
  RBX::PluginManager::StateDataEntry *next; // rbp
  rbx::signal<void ()> *v9; // rbx
  volatile signed __int32 *v10; // r12

  if ( !dataModel )
    return;
  if ( RBX::DataModel::getStudioGameStateType(dataModel) != RBX::StudioGameStateType::NumStudioGameStateTypes )
  {
    value = this->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(dataModel)].__ptr_.__value_;
    if ( value )
    {
      activePlugin = value->activePlugin;
      if ( activePlugin )
      {
        if ( stru_2A6C050.value )
          RBX::Plugin::deactivate(activePlugin);
        else
          (*((void (__fastcall **)(RBX::PluginManager *, _QWORD, RBX::DataModel *))this->_vptr$EventSource + 39))(
            this,
            0,
            dataModel);
      }
    }
  }
  rbx::signal<void ()(RBX::DataModel *)>::operator()(&this->pluginsForDataModelWillBeDeletedSignal, dataModel);
  StudioGameStateType = RBX::DataModel::getStudioGameStateType(dataModel);
  v6 = (unsigned int)StudioGameStateType;
  v7 = this->stateDataEntryByGameStateType[StudioGameStateType].__ptr_.__value_;
  if ( !v7 )
  {
    this->stateDataEntryByGameStateType[StudioGameStateType].__ptr_.__value_ = 0;
    return;
  }
  next = (RBX::PluginManager::StateDataEntry *)v7->pluginsList.__end_.__next_;
  if ( v7 == next )
  {
    this->stateDataEntryByGameStateType[StudioGameStateType].__ptr_.__value_ = 0;
LABEL_22:
    RBX::PluginManager::StateDataEntry::~StateDataEntry(v7);
    operator delete(v7);
    return;
  }
  do
  {
    v9 = (rbx::signal<void ()> *)next->pluginsList.__size_alloc_.__value_;
    v10 = (volatile signed __int32 *)next->activePlugin;
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    rbx::signal<void ()(void)>::operator()(v9 + 36);
    RBX::Plugin::clearWeakTheadRefNode((RBX::Plugin *)v9);
    if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
    next = (RBX::PluginManager::StateDataEntry *)next->pluginsList.__end_.__next_;
  }
  while ( v7 != next );
  v7 = this->stateDataEntryByGameStateType[v6].__ptr_.__value_;
  this->stateDataEntryByGameStateType[v6].__ptr_.__value_ = 0;
  if ( v7 )
    goto LABEL_22;
}


// Address: 0x1a2c260 | Name: _ZN3RBX13PluginManager27setActivePluginForDataModelEPNS_6PluginEPNS_9DataModelE
void __fastcall RBX::PluginManager::setActivePluginForDataModel(
        RBX::PluginManager *this,
        RBX::Plugin *plugin,
        RBX::DataModel *dataModel)
{
  RBX::PluginManager::StateDataEntry *value; // rax
  rbx::signal<void ()> *activePlugin; // rbx
  RBX::PluginManager::StateDataEntry *v6; // r14

  if ( RBX::DataModel::getStudioGameStateType(dataModel) == RBX::StudioGameStateType::NumStudioGameStateTypes
    || (value = this->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(dataModel)].__ptr_.__value_) == 0 )
  {
    activePlugin = 0;
    if ( !plugin )
      return;
  }
  else
  {
    activePlugin = (rbx::signal<void ()> *)value->activePlugin;
    if ( activePlugin == (rbx::signal<void ()> *)plugin )
      return;
  }
  v6 = this->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(dataModel)].__ptr_.__value_;
  if ( activePlugin )
  {
    if ( v6 )
      v6->activePlugin = 0;
    RBX::Plugin::setActive((RBX::Plugin *)activePlugin, 0);
    rbx::signal<void ()(void)>::operator()(activePlugin + 35);
  }
  if ( plugin )
  {
    v6->activePlugin = plugin;
    RBX::Plugin::setActive(plugin, 1);
  }
}


// Address: 0x1a2c320 | Name: _ZN3RBX13PluginManager41toolPluginReplacedByDifferentMouseCommandEPNS_9DataModelE
void __fastcall RBX::PluginManager::toolPluginReplacedByDifferentMouseCommand(
        RBX::PluginManager *this,
        RBX::DataModel *dm)
{
  (*((void (__fastcall **)(RBX::PluginManager *, _QWORD, RBX::DataModel *))this->_vptr$EventSource + 39))(this, 0, dm);
}


// Address: 0x1a2c340 | Name: _ZN3RBX13PluginManager25toolPluginSelfDeactivatedEv
void __fastcall RBX::PluginManager::toolPluginSelfDeactivated(RBX::PluginManager *this)
{
  (*(void (__fastcall **)(RBX::IStudioPluginHost *))(*(_QWORD *)this->studioPluginHost + 104LL))(this->studioPluginHost);
}


// Address: 0x1a2c350 | Name: _ZN3RBX13PluginManager28getNumOfPluginsFromDataModelEPNS_9DataModelE
unsigned int __fastcall RBX::PluginManager::getNumOfPluginsFromDataModel(
        RBX::PluginManager *this,
        RBX::DataModel *dataModel)
{
  unsigned int v2; // ebx
  RBX::PluginManager::StateDataEntry *value; // rax

  v2 = 0;
  if ( dataModel )
  {
    value = this->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(dataModel)].__ptr_.__value_;
    if ( value )
      return value->pluginsList.__size_alloc_.__value_;
  }
  return v2;
}


// Address: 0x1a2c390 | Name: _ZN3RBX13PluginManager18fireDragEnterEventEPNS_9DataModelEN5boost10shared_ptrIKNSt3__16vectorINS4_INS_8InstanceEEENS5_9allocatorIS8_EEEEEEN3G3D7Vector2E
void __fastcall RBX::PluginManager::fireDragEnterEvent(
        RBX::PluginManager *this,
        RBX::DataModel *dataModel,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        __m128 location)
{
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *px; // r15
  RBX::PluginManager::StateDataEntry *value; // rax
  RBX::Plugin *activePlugin; // r12
  unsigned __int64 v7; // r8
  boost::shared_ptr<RBX::Instance>::element_type *v8; // rax
  const RBX::Reflection::ClassDescriptor *v9; // rcx
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v11; // rbx
  RBX::PluginMouse *v12; // rdi
  boost::detail::sp_counted_base *v13; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *v14; // rcx
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  RBX::InputObject::UserInputState v18; // [rsp+8h] [rbp-A0h] BYREF
  RBX::InputObject::UserInputType v19; // [rsp+Ch] [rbp-9Ch] BYREF
  boost::shared_ptr<RBX::InputObject> input; // [rsp+10h] [rbp-98h]
  RBX::DataModel::LegacyLock v21; // [rsp+20h] [rbp-88h] BYREF
  RBX::DataModel *args; // [rsp+28h] [rbp-80h] BYREF
  G3D::Vector3 v23; // [rsp+30h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::InputObject> instancesa; // [rsp+40h] [rbp-68h] BYREF
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v25; // [rsp+50h] [rbp-58h] BYREF
  G3D::Vector3 v26; // [rsp+60h] [rbp-48h] BYREF
  __m128 v27; // [rsp+70h] [rbp-38h]

  v27 = location;
  args = dataModel;
  if ( dataModel )
  {
    px = instances.px;
    if ( RBX::DataModel::getStudioGameStateType(dataModel) != RBX::StudioGameStateType::NumStudioGameStateTypes )
    {
      value = this->stateDataEntryByGameStateType[RBX::DataModel::getStudioGameStateType(dataModel)].__ptr_.__value_;
      if ( value )
      {
        activePlugin = value->activePlugin;
        if ( activePlugin )
        {
          RBX::DataModel::LegacyLock::LegacyLock(&v21, dataModel, Write);
          v19 = RBX::InputObject::UserInputType::TYPE_MOUSEMOVEMENT;
          v18 = RBX::InputObject::UserInputState::INPUT_STATE_CHANGE;
          LODWORD(v23.x) = v27.m128_i32[0];
          LODWORD(v23.y) = _mm_shuffle_ps(v27, v27, 229).m128_u32[0];
          v23.z = 0.0;
          _mm_storel_ps((double *)&v26.x, (__m128)0LL);
          v26.z = 0.0;
          RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *&>(
            &v19,
            &v18,
            &v23,
            &v26,
            &args);
          if ( args )
          {
            v8 = RBX::ServiceProvider::refByClass<RBX::MouseService>((RBX::DataModel *)((char *)args + 136))->px;
            if ( v8 )
            {
              v9 = (const RBX::Reflection::ClassDescriptor *)input.px;
              pi = input.pn.pi_;
              if ( input.pn.pi_ )
              {
                _InterlockedAdd(&input.pn.pi_->use_count_, 1u);
                _InterlockedAdd(&pi->use_count_, 1u);
              }
              v8[1].descriptor = v9;
              v11 = (volatile signed __int32 *)v8[1].xmlId.px;
              v8[1].xmlId.px = (std::string *)pi;
              if ( v11 )
              {
                if ( !_InterlockedSub(v11 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
                  if ( !_InterlockedSub(v11 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
                }
              }
              if ( pi )
              {
                if ( !_InterlockedSub(&pi->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
              }
            }
          }
          v12 = (RBX::PluginMouse *)*((_QWORD *)activePlugin + 23);
          v25.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)px;
          v13 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
          v25.pn.pi_ = v13;
          if ( v13 )
            _InterlockedAdd(&v13->use_count_, 1u);
          v14 = input.px;
          instancesa = input;
          if ( input.pn.pi_ )
            _InterlockedAdd(&input.pn.pi_->use_count_, 1u);
          RBX::PluginMouse::fireDragEnterEvent(
            v12,
            (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(&instancesa, &v25),
            (boost::shared_ptr<RBX::InputObject>)__PAIR128__(v7, (unsigned __int64)v14));
          v15 = instancesa.pn.pi_;
          if ( instancesa.pn.pi_ )
          {
            if ( !_InterlockedSub(&instancesa.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
              if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
            }
          }
          v16 = v25.pn.pi_;
          if ( v25.pn.pi_ )
          {
            if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
              if ( !_InterlockedSub(&v16->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
            }
          }
          v17 = input.pn.pi_;
          if ( input.pn.pi_ && !_InterlockedSub(&input.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
            if ( !_InterlockedSub(&v17->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
          }
          RBX::DataModel::LegacyLock::~LegacyLock(&v21);
        }
      }
    }
  }
}


// Address: 0x1a2c6d0 | Name: _ZThn128_N3RBX13PluginManager18fireDragEnterEventEPNS_9DataModelEN5boost10shared_ptrIKNSt3__16vectorINS4_INS_8InstanceEEENS5_9allocatorIS8_EEEEEEN3G3D7Vector2E
void __fastcall `non-virtual thunk to'RBX::PluginManager::fireDragEnterEvent(
        RBX::PluginManager *this,
        RBX::DataModel *dataModel,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        __m128 location)
{
  RBX::PluginManager::fireDragEnterEvent((RBX::PluginManager *)((char *)this - 128), dataModel, instances, location);
}


// Address: 0x1a2c6e0 | Name: _ZN3RBX13PluginManager19setPluginStudioHostEPNS_17IStudioPluginHostE
void __fastcall RBX::PluginManager::setPluginStudioHost(RBX::PluginManager *this, RBX::IStudioPluginHost *host)
{
  this->studioPluginHost = host;
  (**(void (__fastcall ***)(RBX::IStudioPluginHost *, RBX::IHostNotifier *))host)(host, &this->RBX::IHostNotifier);
}


// Address: 0x1a2c700 | Name: _ZN3RBX13PluginManager20setPluginElementHostEPNS_18IPluginElementHostE
void __fastcall RBX::PluginManager::setPluginElementHost(RBX::PluginManager *this, RBX::IPluginElementHost *host)
{
  this->pluginElementHost = host;
}


// Address: 0x1a2c710 | Name: _ZN3RBX10Reflection8EnumDescINS_10RibbonToolEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RibbonTool>::EnumDesc(RBX::Reflection::EnumDesc<RBX::RibbonTool> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "RibbonTool");
  *(_QWORD *)this = &off_292F7D8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_292F6F0, 10);
}


// Address: 0x1a2c760 | Name: _ZN3RBX10Reflection7Variant7convertINS_10RibbonToolEEERT_v
RBX::RibbonTool *__fastcall RBX::Reflection::Variant::convert<RBX::RibbonTool>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const std::string *holder; // rsi
  char *data; // r15
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::iterator v6; // rbx
  RBX::RibbonTool *v7; // rbx
  const rbx::implementation::type_holder *v8; // rax
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v10; // r15
  __m128i *v11; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v12; // rax
  std::__tree_node_base<void *> *v13; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v14; // r15
  __m128i *v15; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v16; // rax
  std::__tree_node_base<void *> *v17; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v18; // r15
  __m128i *v19; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v20; // rax
  std::__tree_node_base<void *> *v21; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v22; // r15
  __m128i *v23; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v24; // rax
  std::__tree_node_base<void *> *v25; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v26; // r15
  __m128i *v27; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v28; // rax
  std::__tree_node_base<void *> *v29; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v30; // r15
  __m128i *v31; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v32; // rax
  std::__tree_node_base<void *> *v33; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v34; // r15
  __m128i *v35; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v36; // rax
  std::__tree_node_base<void *> *v37; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v38; // r15
  __m128i *v39; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v40; // rax
  std::__tree_node_base<void *> *v41; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v42; // r15
  __m128i *v43; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v44; // rax
  std::__tree_node_base<void *> *v45; // rsi
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer *v46; // r15
  __m128i *v47; // rbx
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer v48; // rax
  std::__tree_node_base<void *> *v49; // rsi
  RBX *exception; // rbx
  const RBX::Name *tag; // rdx
  const char *v52; // rdx
  RBX *v53; // r12
  const RBX::Reflection::Type *v54; // rbx
  const char *v55; // r15
  __m128i v56[2]; // [rsp+0h] [rbp-48h] BYREF
  std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__parent_pointer __parent[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !(_BYTE)byte_2A6C210 && __cxa_guard_acquire(&byte_2A6C210) )
  {
    *(_OWORD *)&stru_2A6C1F8.__tree_.__pair1_.__value_.__left_ = 0;
    stru_2A6C1F8.__tree_.__begin_node_ = &stru_2A6C1F8.__tree_.__pair1_.__value_;
    *(__m128i *)((char *)v56 + 8) = 0;
    v56[0].m128i_i8[0] = 12;
    strcpy(&v56[0].m128i_i8[1], "Select");
    v10 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v11 = (__m128i *)*v10;
    if ( !*v10 )
    {
      v11 = (__m128i *)operator new(0x40u);
      v11[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v11[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v11[3].m128i_i32[2] = 0;
      v12 = __parent[0];
      *v11 = 0;
      v11[1].m128i_i64[0] = (__int64)v12;
      *v10 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v11;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v13 = *v10;
      }
      else
      {
        v13 = (std::__tree_node_base<void *> *)v11;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v13);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v11[3].m128i_i32[2] = 0;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    memset(v56, 0, 24);
    strcpy(v56[0].m128i_i8, "\nScale");
    v14 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v15 = (__m128i *)*v14;
    if ( !*v14 )
    {
      v15 = (__m128i *)operator new(0x40u);
      v15[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v15[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v15[3].m128i_i32[2] = 0;
      v16 = __parent[0];
      *v15 = 0;
      v15[1].m128i_i64[0] = (__int64)v16;
      *v14 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v15;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v17 = *v14;
      }
      else
      {
        v17 = (std::__tree_node_base<void *> *)v15;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v17);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v15[3].m128i_i32[2] = 1;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    *(__m128i *)((char *)v56 + 8) = 0;
    v56[0].m128i_i8[0] = 12;
    strcpy(&v56[0].m128i_i8[1], "Rotate");
    v18 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v19 = (__m128i *)*v18;
    if ( !*v18 )
    {
      v19 = (__m128i *)operator new(0x40u);
      v19[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v19[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v19[3].m128i_i32[2] = 0;
      v20 = __parent[0];
      *v19 = 0;
      v19[1].m128i_i64[0] = (__int64)v20;
      *v18 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v19;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v21 = *v18;
      }
      else
      {
        v21 = (std::__tree_node_base<void *> *)v19;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v21);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v19[3].m128i_i32[2] = 2;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    memset(v56, 0, 24);
    v56[0].m128i_i8[0] = 8;
    strcpy(&v56[0].m128i_i8[1], "Move");
    v22 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v23 = (__m128i *)*v22;
    if ( !*v22 )
    {
      v23 = (__m128i *)operator new(0x40u);
      v23[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v23[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v23[3].m128i_i32[2] = 0;
      v24 = __parent[0];
      *v23 = 0;
      v23[1].m128i_i64[0] = (__int64)v24;
      *v22 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v23;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v25 = *v22;
      }
      else
      {
        v25 = (std::__tree_node_base<void *> *)v23;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v25);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v23[3].m128i_i32[2] = 3;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    v56[0].m128i_i8[9] = 109;
    v56[0].m128i_i16[5] = 0;
    v56[0].m128i_i32[3] = 0;
    v56[1].m128i_i64[0] = 0;
    v56[0].m128i_i8[0] = 18;
    strcpy(&v56[0].m128i_i8[1], "Transfo");
    v26 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v27 = (__m128i *)*v26;
    if ( !*v26 )
    {
      v27 = (__m128i *)operator new(0x40u);
      v27[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v27[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v27[3].m128i_i32[2] = 0;
      v28 = __parent[0];
      *v27 = 0;
      v27[1].m128i_i64[0] = (__int64)v28;
      *v26 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v27;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v29 = *v26;
      }
      else
      {
        v29 = (std::__tree_node_base<void *> *)v27;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v29);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v27[3].m128i_i32[2] = 4;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    v56[0].m128i_i32[3] = 0;
    v56[1].m128i_i64[0] = 0;
    v56[0].m128i_i8[0] = 22;
    *(__int64 *)((char *)v56[0].m128i_i64 + 1) = 0x636950726F6C6F43LL;
    *(__int32 *)((char *)&v56[0].m128i_i32[2] + 1) = (int)&unk_72656B;
    v30 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v31 = (__m128i *)*v30;
    if ( !*v30 )
    {
      v31 = (__m128i *)operator new(0x40u);
      v31[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v31[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v31[3].m128i_i32[2] = 0;
      v32 = __parent[0];
      *v31 = 0;
      v31[1].m128i_i64[0] = (__int64)v32;
      *v30 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v31;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v33 = *v30;
      }
      else
      {
        v33 = (std::__tree_node_base<void *> *)v31;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v33);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v31[3].m128i_i32[2] = 5;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    v56[1].m128i_i64[0] = 0;
    v56[0].m128i_i8[0] = 28;
    strcpy(&v56[0].m128i_i8[1], "MaterialPicker");
    v34 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v35 = (__m128i *)*v34;
    if ( !*v34 )
    {
      v35 = (__m128i *)operator new(0x40u);
      v35[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v35[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v35[3].m128i_i32[2] = 0;
      v36 = __parent[0];
      *v35 = 0;
      v35[1].m128i_i64[0] = (__int64)v36;
      *v34 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v35;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v37 = *v34;
      }
      else
      {
        v37 = (std::__tree_node_base<void *> *)v35;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v37);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v35[3].m128i_i32[2] = 6;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    memset(v56, 0, 24);
    strcpy(v56[0].m128i_i8, "\nGroup");
    v38 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v39 = (__m128i *)*v38;
    if ( !*v38 )
    {
      v39 = (__m128i *)operator new(0x40u);
      v39[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v39[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v39[3].m128i_i32[2] = 0;
      v40 = __parent[0];
      *v39 = 0;
      v39[1].m128i_i64[0] = (__int64)v40;
      *v38 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v39;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v41 = *v38;
      }
      else
      {
        v41 = (std::__tree_node_base<void *> *)v39;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v41);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v39[3].m128i_i32[2] = 7;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    v56[0].m128i_i64[1] = 0;
    v56[1].m128i_i64[0] = 0;
    v56[0].m128i_i8[0] = 14;
    strcpy(&v56[0].m128i_i8[1], "Ungroup");
    v42 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v43 = (__m128i *)*v42;
    if ( !*v42 )
    {
      v43 = (__m128i *)operator new(0x40u);
      v43[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v43[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v43[3].m128i_i32[2] = 0;
      v44 = __parent[0];
      *v43 = 0;
      v43[1].m128i_i64[0] = (__int64)v44;
      *v42 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v43;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v45 = *v42;
      }
      else
      {
        v45 = (std::__tree_node_base<void *> *)v43;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v45);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v43[3].m128i_i32[2] = 8;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    memset(v56, 0, 24);
    v56[0].m128i_i8[0] = 8;
    strcpy(&v56[0].m128i_i8[1], "None");
    v46 = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::__find_equal<std::string>(
            &stru_2A6C1F8.__tree_,
            __parent,
            (const std::string *)v56);
    v47 = (__m128i *)*v46;
    if ( !*v46 )
    {
      v47 = (__m128i *)operator new(0x40u);
      v47[3].m128i_i64[0] = v56[1].m128i_i64[0];
      v47[2] = _mm_load_si128(v56);
      memset(v56, 0, 24);
      v47[3].m128i_i32[2] = 0;
      v48 = __parent[0];
      *v47 = 0;
      v47[1].m128i_i64[0] = (__int64)v48;
      *v46 = (std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool> > >::__node_base_pointer)v47;
      if ( stru_2A6C1F8.__tree_.__begin_node_->__left_ )
      {
        stru_2A6C1F8.__tree_.__begin_node_ = stru_2A6C1F8.__tree_.__begin_node_->__left_;
        v49 = *v46;
      }
      else
      {
        v49 = (std::__tree_node_base<void *> *)v47;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        stru_2A6C1F8.__tree_.__pair1_.__value_.__left_,
        v49);
      ++stru_2A6C1F8.__tree_.__pair3_.__value_;
    }
    v47[3].m128i_i32[2] = 9;
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
    __cxa_atexit((void (*)(void *))std::map<std::string,RBX::RibbonTool>::~map, &stru_2A6C1F8, &dso_handle);
    __cxa_guard_release(&byte_2A6C210);
  }
  type = this->_type;
  if ( type == (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton()
    && this->value.holder )
  {
    return (RBX::RibbonTool *)this->value.data;
  }
  v2 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v52 = (const char *)*((_QWORD *)tag + 2);
    else
      v52 = (char *)tag + 1;
    RBX::runtime_error(exception, "Unable to cast %s to RibbonTool", v52);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (const std::string *)this->value.holder;
  data = this->value.data;
  if ( holder )
    holder = (const std::string *)this->value.data;
  v6.__ptr_ = std::__tree<std::__value_type<std::string,RBX::RibbonTool>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::RibbonTool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::RibbonTool>>>::find<std::string>(
                &stru_2A6C1F8.__tree_,
                holder).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v6.__ptr_ == &stru_2A6C1F8.__tree_.__pair1_ )
  {
    v53 = (RBX *)__cxa_allocate_exception(0x10u);
    v54 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() == v54 )
    {
      if ( !this->value.holder )
        data = 0;
      if ( (*data & 1) != 0 )
        v55 = (const char *)*((_QWORD *)data + 2);
      else
        v55 = data + 1;
      RBX::runtime_error(
        v53,
        "Ribbon Tool \"%s\" is not supported. Please check the spelling or refer to documentation for the list of supported tools.",
        v55);
      __cxa_throw(
        v53,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    RBX::throw_runtime_error("Variant cast failed");
  }
  if ( !(_BYTE)byte_2A6C5A8 && __cxa_guard_acquire(&byte_2A6C5A8) )
  {
    xmmword_2A6C590 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RibbonTool>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RibbonTool>::moveConstruct_func);
    qword_2A6C5A0 = (__int64)rbx::implementation::typed_holder<RBX::RibbonTool>::destruct_func;
    __cxa_guard_release(&byte_2A6C5A8);
  }
  v7 = (RBX::RibbonTool *)&v6.__ptr_[7];
  v8 = this->value.holder;
  if ( v8 == (const rbx::implementation::type_holder *)&xmmword_2A6C590 )
  {
    *(RBX::RibbonTool *)data = *v7;
  }
  else
  {
    if ( v8 )
    {
      v8->destruct(this->value.data);
      this->value.holder = 0;
    }
    *(RBX::RibbonTool *)this->value.data = *v7;
    this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A6C590;
  }
  this->_type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton();
  return v7;
}


// Address: 0x1a2d2a0 | Name: _Z22Class_getDescriptorPtrPN3RBX13PluginManagerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PluginManager *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A6C218;
  if ( !qword_2A6C218 )
  {
    if ( !(_BYTE)byte_2A6C558 )
    {
      if ( __cxa_guard_acquire(&byte_2A6C558) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A6C220,
          v2,
          "PluginManager",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A6C220, &dso_handle);
        __cxa_guard_release(&byte_2A6C558);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6C220;
    qword_2A6C218 = (RBX::Reflection::ClassDescriptor *)&unk_2A6C220;
  }
  return result;
}


// Address: 0x1a2d390 | Name: _Z16Class_getNamePtrPN3RBX13PluginManagerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PluginManager *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6C560;
  if ( !qword_2A6C560 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6C560 = result;
  }
  return result;
}


// Address: 0x1a2d3c0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10RibbonToolEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::RibbonTool>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton();
}


// Address: 0x1a2d3d0 | Name: j__ZN3RBX10Reflection8EnumDescINS_10RibbonToolEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10RibbonToolEE9singletonEv();
}


// Address: 0x1a2f020 | Name: _GLOBAL__sub_I_PluginManager.cpp
void __cdecl GLOBAL__sub_I_PluginManager_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v1; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  unsigned __int64 v3; // [rsp+40h] [rbp-18h]
  __int64 v4; // [rsp+48h] [rbp-10h]
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8

  qword_2A6BFD8 = (__int64)boost::system::generic_category();
  qword_2A6BFE0 = (__int64)boost::system::generic_category();
  qword_2A6BFE8 = (__int64)boost::system::system_category();
  stru_2A6BFF0.value = 1;
  stru_2A6BFF0.name = "AnthroArtistIntentFBXImporterIntermediateState";
  dword_2A6C000 = FLog::RegisterFlag(
                    "AnthroArtistIntentFBXImporterIntermediateState",
                    &stru_2A6BFF0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A6C008.value = 0;
  stru_2A6C008.name = "R15ToArtistIntentAssetMigratorEnabled";
  dword_2A6C018 = FLog::RegisterFlag(
                    "R15ToArtistIntentAssetMigratorEnabled",
                    &stru_2A6C008,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A6C020.value = 0;
  stru_2A6C020.name = "ImporterUseAnthroProportions";
  dword_2A6C030 = FLog::RegisterFlag("ImporterUseAnthroProportions", &stru_2A6C020, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6C038.value = 0;
  stru_2A6C038.name = "UseBaseUrlInPlugins";
  dword_2A6C048 = FLog::RegisterFlag("UseBaseUrlInPlugins", &stru_2A6C038, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6C050.value = 0;
  stru_2A6C050.name = (const char *)&stru_483548;
  dword_2A6C060 = FLog::RegisterFlag((const char *)&stru_483548, &stru_2A6C050, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PluginManager *)&stru_483548);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_createPlugin,
    DescriptorPtr,
    "CreatePlugin",
    RBX::Security::Permissions::Plugin,
    v5);
  func_createPlugin[0] = &off_292F9A8;
  xmmword_2A6C0D0 = 0;
  qword_2A6C0A8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  func_createPlugin[0] = &off_292F938;
  xmmword_2A6C0E0 = (unsigned __int64)RBX::PluginManager::createPlugin;
  dword_2A6C0C8 = 1;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_createPlugin,
    &dso_handle);
  v1 = 0;
  ptr = 0;
  LOBYTE(v3) = 0;
  v4 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PluginManager,void ()(std::string),1>::BoundFuncDesc(
    (RBX::PluginManager *)&func_exportPlace,
    (rbx::signals::slot_base *)RBX::PluginManager::exportPlace,
    0,
    "ExportPlace",
    "filePath",
    (__int64)&v1,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)v3);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PluginManager,void ()(std::string),1>::~BoundFuncDesc,
    &func_exportPlace,
    &dso_handle);
  v1 = 0;
  ptr = 0;
  LOBYTE(v3) = 0;
  v4 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PluginManager,void ()(std::string),1>::BoundFuncDesc(
    (RBX::PluginManager *)&func_exportSelection,
    (rbx::signals::slot_base *)RBX::PluginManager::exportSelection,
    0,
    (const char *)&stru_3EF239.descriptor + 6,
    "filePath",
    (__int64)&v1,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)v3);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PluginManager,void ()(std::string),1>::~BoundFuncDesc,
    &func_exportSelection,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A6C56C = 0;
  RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton();
  dword_2A6C570 = 0;
  RBX::Reflection::EnumDesc<RBX::RibbonTool>::singleton();
}


