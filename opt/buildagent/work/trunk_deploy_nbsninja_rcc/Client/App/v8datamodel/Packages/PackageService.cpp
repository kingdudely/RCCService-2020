// Address: 0x1b1a1a0 | Name: _Z22Class_getDescriptorPtrPN3RBX14PackageServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PackageService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A81388;
  if ( !qword_2A81388 )
  {
    if ( !(_BYTE)byte_2A816C8 )
    {
      if ( __cxa_guard_acquire(&byte_2A816C8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A81390,
          v2,
          "PackageService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PackageService,false>::~ClassRegistrar,
          &unk_2A81390,
          &dso_handle);
        __cxa_guard_release(&byte_2A816C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A81390;
    qword_2A81388 = (RBX::Reflection::ClassDescriptor *)&unk_2A81390;
  }
  return result;
}


// Address: 0x1b1a290 | Name: _Z16Class_getNamePtrPN3RBX14PackageServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PackageService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A816D0;
  if ( !qword_2A816D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A816D0 = result;
  }
  return result;
}


// Address: 0x1b1a2c0 | Name: _ZN3RBX14PackageService18refetchVersionDataEl
void __fastcall RBX::PackageService::refetchVersionData(RBX::PackageService *this, int64_t packageAssetId)
{
  RBX::DataModel *v2; // rax
  bool value; // al
  char *obj_ptr; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer j; // rbp
  const __int64 *v6; // rsi
  char *v7; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbp
  const __int64 *v9; // rsi
  char *v10; // rax
  int64_t *vtable; // rbx
  int64_t *v12; // r15
  RBX::ServiceRequestManager *p_versionDataRequestManager; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // r12
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v15; // r14
  std::__tree_node_base<void *> *v16; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v17; // rcx
  int64_t v18; // rax
  int64_t v19; // rcx
  _QWORD *p_left; // rcx
  __int64 v21; // rbp
  _QWORD *v22; // rax
  void (__fastcall *v23)(_QWORD *, _QWORD *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::PackageLink>)> ptr; // [rsp+0h] [rbp-98h] BYREF
  char v25; // [rsp+20h] [rbp-78h]
  __int64 __x; // [rsp+28h] [rbp-70h] BYREF
  RBX::DataModelJob::TaskType lockType[2]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v28[3]; // [rsp+38h] [rbp-60h] BYREF
  RBX::ServiceRequestManager *v29; // [rsp+50h] [rbp-48h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+58h] [rbp-40h]
  boost::recursive_mutex *p_versionDataMutex; // [rsp+60h] [rbp-38h]

  __x = packageAssetId;
  if ( !stru_2A81750.value )
  {
    value = 0;
    goto LABEL_5;
  }
  v2 = RBX::DataModel::get(this);
  if ( RBX::DataModel::currentThreadHasWriteLock(v2) )
  {
    value = stru_2A81750.value;
LABEL_5:
    memset(&ptr, 0, 24);
    if ( !value || !packageAssetId )
      std::vector<long>::reserve((std::vector<long> *)&ptr, this->versionData.table_.size_);
    ptr.functor.bound_memfunc_ptr.obj_ptr = &this->versionDataMutex;
    v25 = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&ptr.functor.data + 1);
    p_versionDataMutex = &this->versionDataMutex;
    if ( stru_2A81750.value )
    {
      if ( __x )
      {
        obj_ptr = (char *)ptr.functor.obj_ptr;
        if ( ptr.functor.obj_ptr != (void *)*((_QWORD *)&ptr.functor.data + 1) )
        {
          *(_QWORD *)ptr.functor.obj_ptr = __x;
          ptr.functor.obj_ptr = obj_ptr + 8;
          if ( !v25 )
            goto LABEL_32;
          goto LABEL_31;
        }
        std::vector<long>::__push_back_slow_path<long const&>((std::vector<long> *)&ptr, &__x);
      }
      else if ( this->versionData.table_.size_ )
      {
        for ( i = this->versionData.table_.buckets_[this->versionData.table_.bucket_count_].next_; i; i = i->next_ )
        {
          v9 = (const __int64 *)&i[2];
          v10 = (char *)ptr.functor.obj_ptr;
          if ( ptr.functor.obj_ptr == (void *)*((_QWORD *)&ptr.functor.data + 1) )
          {
            std::vector<long>::__push_back_slow_path<long const&>((std::vector<long> *)&ptr, v9);
          }
          else
          {
            *(_QWORD *)ptr.functor.obj_ptr = *v9;
            ptr.functor.obj_ptr = v10 + 8;
          }
        }
      }
    }
    else if ( this->versionData.table_.size_ )
    {
      for ( j = this->versionData.table_.buckets_[this->versionData.table_.bucket_count_].next_; j; j = j->next_ )
      {
        v6 = (const __int64 *)&j[2];
        v7 = (char *)ptr.functor.obj_ptr;
        if ( ptr.functor.obj_ptr == (void *)*((_QWORD *)&ptr.functor.data + 1) )
        {
          std::vector<long>::__push_back_slow_path<long const&>((std::vector<long> *)&ptr, v6);
        }
        else
        {
          *(_QWORD *)ptr.functor.obj_ptr = *v6;
          ptr.functor.obj_ptr = v7 + 8;
        }
      }
    }
    if ( !v25 )
    {
LABEL_32:
      vtable = (int64_t *)ptr.vtable;
      v12 = (int64_t *)ptr.functor.obj_ptr;
      if ( ptr.vtable == ptr.functor.obj_ptr )
        goto LABEL_54;
      p_versionDataRequestManager = &this->versionDataRequestManager;
      p_pair1 = &this->versionDataIsUpdating.__tree_.__pair1_;
      v29 = &this->versionDataRequestManager;
      while ( 1 )
      {
        if ( !RBX::ServiceRequestManager::trySetRequestInFlight(p_versionDataRequestManager, *vtable) )
          goto LABEL_53;
        ptr.functor.bound_memfunc_ptr.obj_ptr = p_versionDataMutex;
        v25 = 0;
        boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&ptr.functor.data + 1);
        v15 = p_pair1;
        left = p_pair1->__value_.__left_;
        if ( !p_pair1->__value_.__left_ )
        {
          left = &p_pair1->__value_;
LABEL_36:
          v16 = (std::__tree_node_base<void *> *)operator new(0x28u);
          v16[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*vtable;
          *(_OWORD *)&v16->__left_ = 0;
          v16->__parent_ = left;
          v15->__value_.__left_ = v16;
          v17 = this->versionDataIsUpdating.__tree_.__begin_node_->__left_;
          if ( v17 )
          {
            this->versionDataIsUpdating.__tree_.__begin_node_ = v17;
            v16 = v15->__value_.__left_;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
            this->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_,
            v16);
          ++this->versionDataIsUpdating.__tree_.__pair3_.__value_;
          if ( v25 )
            goto LABEL_51;
          goto LABEL_52;
        }
        v18 = *vtable;
        while ( 1 )
        {
          v19 = (int64_t)left[4].__left_;
          if ( v18 >= v19 )
            break;
          p_left = &left->__left_->__left_;
          v15 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
          if ( !left->__left_ )
          {
            v15 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
            if ( !left->__left_ )
              goto LABEL_36;
            goto LABEL_50;
          }
LABEL_43:
          left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        }
        if ( v19 < v18 )
        {
          v15 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&left[1];
          p_left = &left[1].__left_->__left_;
          if ( p_left )
            goto LABEL_43;
        }
        if ( !v15->__value_.__left_ )
          goto LABEL_36;
LABEL_50:
        if ( v25 )
LABEL_51:
          pthread_mutex_unlock((pthread_mutex_t *)ptr.functor.bound_memfunc_ptr.obj_ptr);
LABEL_52:
        RBX::PackageService::requestVersionData(this, *vtable);
        p_versionDataRequestManager = v29;
LABEL_53:
        if ( ++vtable == v12 )
        {
LABEL_54:
          v21 = __x;
          *(_QWORD *)lockType = 0;
          v22 = operator new(0x20u);
          *(_OWORD *)v22 = (unsigned __int64)RBX::PackageService::scheduleUpdateCheck;
          v22[2] = this;
          v22[3] = v21;
          v28[0] = v22;
          *(_QWORD *)lockType = off_2954F88;
          RBX::PackageService::visitPackages(this, ptr, (RBX::DataModelJob::TaskType)lockType);
          if ( *(_QWORD *)lockType )
          {
            if ( (lockType[0] & 1) == 0 )
            {
              v23 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)lockType & 0xFFFFFFFFFFFFFFFELL);
              if ( v23 )
                v23(v28, v28, 2);
            }
            *(_QWORD *)lockType = 0;
          }
          if ( ptr.vtable )
          {
            ptr.functor.obj_ptr = ptr.vtable;
            operator delete(ptr.vtable);
          }
          return;
        }
      }
    }
LABEL_31:
    pthread_mutex_unlock((pthread_mutex_t *)ptr.functor.bound_memfunc_ptr.obj_ptr);
    goto LABEL_32;
  }
  if ( byte_2870CB0 )
    FLog::FastLog(byte_2870CB0, "PackageService::refetchVersionData doesn't have a datamodel write lock!", 0);
}


// Address: 0x1b1a760 | Name: j__ZN3RBX9DataModel3getEPNS_8InstanceE
// attributes: thunk
RBX::DataModel *__fastcall RBX::DataModel::get(RBX::PackageService *this)
{
  return _ZN3RBX9DataModel3getEPNS_8InstanceE(this);
}


// Address: 0x1b1a770 | Name: _ZN3RBX14PackageService18requestVersionDataEl
void __fastcall RBX::PackageService::requestVersionData(RBX::PackageService *this, int64_t packageId)
{
  boost::weak_ptr<RBX::PackageService> v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v8; // rdi
  _QWORD *v9; // r14
  __int64 v10; // r15
  void **v11; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-128h] BYREF
  bool externalRequest[8]; // [rsp+20h] [rbp-108h] BYREF
  boost::detail::function::function_buffer functor; // [rsp+28h] [rbp-100h] BYREF
  __int128 v15; // [rsp+40h] [rbp-E8h]
  __int128 v16; // [rsp+50h] [rbp-D8h] BYREF
  void *ptr; // [rsp+60h] [rbp-C8h]
  _BYTE v18[16]; // [rsp+68h] [rbp-C0h] BYREF
  void *v19; // [rsp+78h] [rbp-B0h]
  _BYTE v20[40]; // [rsp+80h] [rbp-A8h] BYREF
  void *v21; // [rsp+A8h] [rbp-80h]
  __int64 v22; // [rsp+C0h] [rbp-68h]
  __int64 v23; // [rsp+C8h] [rbp-60h]
  __int128 v24; // [rsp+D8h] [rbp-50h]
  char v25; // [rsp+E8h] [rbp-40h]
  void *v26; // [rsp+F8h] [rbp-30h]

  if ( stru_2A1C378.value )
  {
    v16 = 0;
    ptr = 0;
    AssetFetchUrlConstruction::constructGetAssetVersionIdsPathFull((RBX::Url *)v18, packageId, 0, (__int64)&v16);
    if ( (v16 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    AssetFetchUrlConstruction::DEPRECATED_constructGetAssetVersionIdsPathFull(
      (AssetFetchUrlConstruction *)v18,
      packageId,
      0,
      1);
  }
  RBX::Http::Http((RBX::Http *)v20, (const std::string *)v18, RBX::HttpRequestType::Http_RequestDefault);
  v2 = RBX::weak_from<RBX::PackageService>(this);
  if ( !*((_QWORD *)&v15 + 1) )
  {
    handler.functor.obj_ptr = (void *)packageId;
    *(_OWORD *)(&handler.functor.data + 8) = (unsigned __int64)v15;
    *(_QWORD *)externalRequest = 0;
LABEL_21:
    *(_QWORD *)externalRequest = &::handler;
    if ( ((unsigned __int8)&::handler & 1) != 0 )
      functor = handler.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)&::handler & 0xFFFFFFFFFFFFFFFELL))(
        &handler.functor,
        &functor,
        0);
    goto LABEL_24;
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u);
  handler.functor.obj_ptr = (void *)packageId;
  *(_OWORD *)(&handler.functor.data + 8) = v15;
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u);
  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(_QWORD, RBX::PackageService *, boost::detail::sp_counted_base *))(**((_QWORD **)&v15 + 1)
                                                                                            + 24LL))(
      *((_QWORD *)&v15 + 1),
      this,
      v2.pn.pi_);
  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(_QWORD, RBX::PackageService *, boost::detail::sp_counted_base *))(**((_QWORD **)&v15 + 1)
                                                                                            + 24LL))(
      *((_QWORD *)&v15 + 1),
      this,
      v2.pn.pi_);
  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(_QWORD, RBX::PackageService *, boost::detail::sp_counted_base *))(**((_QWORD **)&v15 + 1)
                                                                                            + 24LL))(
      *((_QWORD *)&v15 + 1),
      this,
      v2.pn.pi_);
  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(_QWORD, RBX::PackageService *, boost::detail::sp_counted_base *))(**((_QWORD **)&v15 + 1)
                                                                                            + 24LL))(
      *((_QWORD *)&v15 + 1),
      this,
      v2.pn.pi_);
  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(_QWORD, RBX::PackageService *, boost::detail::sp_counted_base *))(**((_QWORD **)&v15 + 1)
                                                                                            + 24LL))(
      *((_QWORD *)&v15 + 1),
      this,
      v2.pn.pi_);
  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(_QWORD, RBX::PackageService *, boost::detail::sp_counted_base *))(**((_QWORD **)&v15 + 1)
                                                                                            + 24LL))(
      *((_QWORD *)&v15 + 1),
      this,
      v2.pn.pi_);
  *(_QWORD *)externalRequest = 0;
  if ( &::handler )
    goto LABEL_21;
LABEL_24:
  RBX::Http::get((RBX::Http *)v20, (__int64 *)externalRequest, 0, v3, v4, v5);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&functor, &functor, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( &::handler )
  {
    if ( ((unsigned __int8)&::handler & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)&::handler & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&handler.functor, &handler.functor, 2);
    }
  }
  v8 = *((_QWORD *)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
  if ( (v25 & 1) != 0 )
    operator delete(v26);
  v9 = (_QWORD *)*((_QWORD *)&v24 + 1);
  if ( *((_QWORD *)&v24 + 1) )
  {
    if ( v23 )
    {
      v10 = v22;
      v11 = *(void ***)(*((_QWORD *)&v24 + 1) + 8 * v22);
      do
      {
        v9[v10] = *v11;
        if ( ((_BYTE)v11[5] & 1) != 0 )
          operator delete(v11[7]);
        if ( ((_BYTE)v11[2] & 1) != 0 )
          operator delete(v11[4]);
        operator delete(v11);
        --v23;
        v11 = (void **)v9[v10];
      }
      while ( v11 );
      v9 = (_QWORD *)*((_QWORD *)&v24 + 1);
    }
    operator delete(v9);
    v24 = 0;
  }
  if ( (v20[24] & 1) != 0 )
    operator delete(v21);
  if ( (v18[0] & 1) != 0 )
    operator delete(v19);
}


// Address: 0x1b1ac70 | Name: _ZN3RBX14PackageService13visitPackagesEN5boost8functionIFvNS1_10shared_ptrINS_11PackageLinkEEEEEENS_12DataModelJob8TaskTypeE
void __fastcall RBX::PackageService::visitPackages(RBX::PackageService *this, __int64 lockType, unsigned int a3)
{
  RBX::DataModel *v4; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  char *v6; // rbp
  unsigned __int64 v7; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v13; // rdi
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-F8h] BYREF
  boost::detail::function::vtable_base *v17; // [rsp+20h] [rbp-D8h]
  boost::detail::function::function_buffer v18; // [rsp+28h] [rbp-D0h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-B8h]
  boost::detail::function::function_buffer v20; // [rsp+48h] [rbp-B0h] BYREF
  boost::detail::function::vtable_base *v21; // [rsp+60h] [rbp-98h]
  boost::detail::function::function_buffer v22; // [rsp+68h] [rbp-90h] BYREF
  boost::detail::function::vtable_base *v23; // [rsp+80h] [rbp-78h]
  boost::detail::function::function_buffer functor; // [rsp+88h] [rbp-70h] BYREF
  boost::detail::function::vtable_base *v25; // [rsp+A0h] [rbp-58h]
  boost::detail::function::function_buffer v26; // [rsp+A8h] [rbp-50h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+C0h] [rbp-38h] BYREF
  _QWORD v28[6]; // [rsp+C8h] [rbp-30h] BYREF

  v4 = RBX::DataModel::get(this);
  v21 = 0;
  vtable = *(boost::detail::function::vtable_base **)lockType;
  if ( *(_QWORD *)lockType )
  {
    v21 = *(boost::detail::function::vtable_base **)lockType;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      v22 = *(boost::detail::function::function_buffer *)(lockType + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        lockType + 8,
        &v22,
        0);
      vtable = v21;
      task.vtable = 0;
      if ( !v21 )
      {
        vtable = 0;
        goto LABEL_10;
      }
    }
    task.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      task.functor = v22;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v22,
        &task.functor,
        0);
      vtable = task.vtable;
    }
  }
  else
  {
    task.vtable = 0;
    vtable = 0;
  }
LABEL_10:
  *(_QWORD *)taskType = 0;
  v23 = 0;
  if ( vtable )
  {
    v23 = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      functor = task.functor;
      v17 = 0;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &task.functor,
        &functor,
        0);
      vtable = v23;
      v17 = 0;
      if ( !v23 )
      {
        vtable = 0;
        goto LABEL_19;
      }
    }
    v17 = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      v18 = functor;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &functor,
        &v18,
        0);
      vtable = v17;
    }
  }
  else
  {
    v17 = 0;
    vtable = 0;
  }
LABEL_19:
  v25 = 0;
  if ( !vtable )
  {
    v19 = 0;
    goto LABEL_28;
  }
  v25 = vtable;
  if ( ((unsigned __int8)vtable & 1) != 0 )
  {
    v26 = v18;
    v19 = 0;
  }
  else
  {
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
      &v18,
      &v26,
      0);
    vtable = v25;
    v19 = 0;
    if ( !v25 )
      goto LABEL_28;
  }
  v19 = (unsigned __int64)vtable;
  if ( ((unsigned __int8)vtable & 1) != 0 )
    v20 = v26;
  else
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
      &v26,
      &v20,
      0);
LABEL_28:
  v6 = (char *)operator new(0x20u);
  *(_QWORD *)v6 = 0;
  v7 = v19;
  if ( v19 )
  {
    *(_QWORD *)v6 = v19;
    if ( (v7 & 1) != 0 )
    {
      *(boost::detail::function::function_buffer *)(v6 + 8) = v20;
      v28[0] = v6;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        &v20,
        v6 + 8,
        0);
      v28[0] = v6;
      if ( !v19 )
        goto LABEL_38;
      if ( (v19 & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v19 & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v20, &v20, 2);
      }
    }
    v19 = 0;
  }
  else
  {
    v28[0] = v6;
  }
LABEL_38:
  if ( v25 )
  {
    if ( ((unsigned __int8)v25 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v26, &v26, 2);
    }
    v25 = 0;
  }
  if ( v17 )
  {
    if ( ((unsigned __int8)v17 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v18, &v18, 2);
    }
    v17 = 0;
  }
  *(_QWORD *)taskType = off_2955378;
  if ( v23 )
  {
    if ( ((unsigned __int8)v23 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&functor, &functor, 2);
    }
    v23 = 0;
  }
  if ( task.vtable )
  {
    if ( ((__int64)task.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&task.functor, &task.functor, 2);
    }
  }
  v13.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
  v13.px = v4;
  RBX::DataModel::submitTask(v13, a3);
  if ( *(_QWORD *)taskType )
  {
    if ( (taskType[0] & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(v28, v28, 2);
    }
    *(_QWORD *)taskType = 0;
  }
  if ( v21 && ((unsigned __int8)v21 & 1) == 0 )
  {
    v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFELL);
    if ( v15 )
      v15(&v22, &v22, 2);
  }
}


// Address: 0x1b1b2f0 | Name: _ZN3RBX14PackageService19scheduleUpdateCheckEN5boost10shared_ptrINS_11PackageLinkEEEl
void __fastcall RBX::PackageService::scheduleUpdateCheck(
        RBX::PackageService *this,
        boost::shared_ptr<RBX::PackageLink> packageLink,
        int64_t targetAssetId)
{
  const boost::shared_ptr<RBX::PackageLink> *px; // r14
  boost::detail::sp_counted_base *pi; // r15
  __int64 v6; // rsi
  int64_t v7; // rbx
  RBX::DataModel *v8; // rax
  RBX::DataModel *v9; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v10; // rdi
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-58h] BYREF
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  RBX::PackageService *v14; // [rsp+30h] [rbp-28h]

  px = (const boost::shared_ptr<RBX::PackageLink> *)packageLink.px;
  if ( !stru_2A81750.value )
    goto LABEL_7;
  pi = packageLink.pn.pi_;
  if ( !packageLink.pn.pi_ )
    goto LABEL_7;
  v6 = *(_QWORD *)packageLink.px;
  if ( !px->px )
    goto LABEL_7;
  RBX::PackageLink::getPackageId((RBX::PackageLink *)&task, v6);
  v7 = RBX::PackageValidation::contentIdToAssetId((const RBX::ContentId *)&task);
  if ( ((__int64)task.vtable & 1) != 0 )
    operator delete(*((void **)&task.functor.data + 1));
  if ( (boost::detail::sp_counted_base *)v7 == pi )
  {
LABEL_7:
    v8 = RBX::DataModel::get(this);
    if ( v8 )
    {
      v9 = v8;
      task.vtable = (boost::detail::function::vtable_base *)&this->updateCheckQueueMutex;
      task.functor.data = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&task);
      if ( !this->updateCheckQueue.table_.size_ )
      {
        v13 = (unsigned __int64)RBX::PackageService::checkUpdateQueue;
        v14 = this;
        task.functor.bound_memfunc_ptr.obj_ptr = (char *)off_2955458 + 1;
        v10.pn.pi_ = (boost::detail::sp_counted_base *)(&task.functor.data + 16);
        v10.px = v9;
        RBX::DataModel::submitTask(v10, 1u);
        if ( task.functor.bound_memfunc_ptr.obj_ptr )
        {
          if ( (*(&task.functor.data + 16) & 1) == 0 )
          {
            v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)task.functor.bound_memfunc_ptr.obj_ptr
                                                                         & 0xFFFFFFFFFFFFFFFELL);
            if ( v11 )
              v11(&v13, &v13, 2);
          }
          task.functor.bound_memfunc_ptr.obj_ptr = 0;
        }
      }
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::PackageLink>>,boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>>>::emplace_impl<boost::shared_ptr<RBX::PackageLink> const&>(
        &this->updateCheckQueue.table_,
        px,
        px);
      if ( task.functor.data )
        boost::mutex::unlock((boost::mutex *)task.vtable);
    }
  }
}


// Address: 0x1b1b4c0 | Name: _ZN3RBX14PackageService23getLatestPackageVersionENS_9ContentIdE
int64_t __fastcall RBX::PackageService::getLatestPackageVersion(RBX::PackageService *a1, const RBX::ContentId *a2)
{
  int64_t v2; // rax

  v2 = RBX::PackageValidation::contentIdToAssetId(a2);
  if ( v2 )
    return RBX::PackageService::getLatestVersion(a1, v2);
  else
    return -1;
}


// Address: 0x1b1b4f0 | Name: _ZN3RBX14PackageService16getLatestVersionEl
int64_t __fastcall RBX::PackageService::getLatestVersion(RBX::PackageService *this, int64_t packageAssetId)
{
  size_t bucket_count; // rsi
  _BOOL4 v5; // ebp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rdi
  int64_t v8; // r15
  RBX::PackagePermissionsManager *px; // rdi
  boost::unique_lock<boost::recursive_mutex> v11; // [rsp+8h] [rbp-30h] BYREF

  v11.m = &this->versionDataMutex;
  v11.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v11);
  bucket_count = this->versionData.table_.bucket_count_;
  v5 = 1;
  if ( !this->versionData.table_.size_ )
  {
    v8 = 0;
    goto LABEL_12;
  }
  next = this->versionData.table_.buckets_[packageAssetId % bucket_count].next_;
  if ( !next )
  {
    v8 = 0;
    if ( !v11.is_locked )
      goto LABEL_14;
LABEL_13:
    pthread_mutex_unlock(&v11.m->m);
    goto LABEL_14;
  }
  p_next = &next->next_->next_;
  v8 = 0;
  if ( !next->next_ )
  {
LABEL_12:
    if ( !v11.is_locked )
      goto LABEL_14;
    goto LABEL_13;
  }
  while ( p_next[1] != packageAssetId )
  {
    if ( p_next[1] % bucket_count != packageAssetId % bucket_count )
      goto LABEL_12;
LABEL_5:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      goto LABEL_12;
  }
  if ( p_next[2] != packageAssetId )
    goto LABEL_5;
  v8 = (__int64)(p_next[4] - p_next[3]) >> 3;
  v5 = !stru_2A81738.value;
  if ( v11.is_locked )
    goto LABEL_13;
LABEL_14:
  if ( !v5 )
  {
    px = this->packagePermissionsManager.px;
    if ( px )
      return RBX::PackagePermissionsManager::getLatestPermittedVersionNumber(px, packageAssetId, v8);
    else
      return 0;
  }
  return v8;
}


// Address: 0x1b1b600 | Name: _ZN3RBX14PackageService21updateToLatestPackageEN5boost10shared_ptrINS_11PackageLinkEEE
void __fastcall RBX::PackageService::updateToLatestPackage(
        RBX::PackageService *this,
        boost::shared_ptr<RBX::PackageLink> packageLink)
{
  boost::shared_ptr<RBX::PackageLink>::element_type *px; // rbx
  volatile signed __int32 *v3; // r15
  volatile signed __int32 *v4; // r14
  __int64 v5; // rax
  volatile signed __int32 *v6; // r13
  __int64 v7; // rsi
  RBX::DataModel *v8; // rbp
  _QWORD *v9; // rax
  __int64 v10; // rdx
  void (__fastcall *v11)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v13)(boost::_bi::value<boost::shared_ptr<boost::promise<void> > > *, boost::_bi::value<boost::shared_ptr<boost::promise<void> > > *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // rbx
  void (__fastcall *v18)(char *, char *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void> >,boost::function<void (boost::shared_ptr<RBX::Instance>)>),boost::_bi::list5<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > > v19; // [rsp+0h] [rbp-178h] BYREF
  boost::detail::function::vtable_base *v20; // [rsp+50h] [rbp-128h]
  unsigned __int64 v21; // [rsp+58h] [rbp-120h]
  _QWORD v22[3]; // [rsp+60h] [rbp-118h] BYREF
  RBX::DataModel *a2; // [rsp+78h] [rbp-100h] BYREF
  boost::shared_ptr<RBX::Instance>::element_type *v24; // [rsp+80h] [rbp-F8h]
  __int64 v25; // [rsp+88h] [rbp-F0h]
  volatile signed __int32 *v26; // [rsp+90h] [rbp-E8h]
  __int64 v27; // [rsp+98h] [rbp-E0h]
  __int64 v28; // [rsp+A0h] [rbp-D8h]
  RBX::DataModel *t; // [rsp+A8h] [rbp-D0h]
  boost::shared_ptr<RBX::Instance> v30; // [rsp+B0h] [rbp-C8h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>)> v31; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v32[16]; // [rsp+E0h] [rbp-98h] BYREF
  void *ptr; // [rsp+F0h] [rbp-88h]
  boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void> >,boost::function<void (boost::shared_ptr<RBX::Instance>)>),boost::_bi::list5<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > > v34; // [rsp+F8h] [rbp-80h] BYREF

  px = packageLink.px;
  v19.l_.a5_.t_.functor.obj_ptr = (char *)off_2954FB0 + 1;
  boost::make_shared<boost::promise<void>>();
  RBX::weak_from<RBX::PackageService>(this);
  t = v19.l_.a1_.t_;
  v3 = (volatile signed __int32 *)v19.l_.a2_.t_.px;
  if ( v19.l_.a2_.t_.px )
    _InterlockedAdd(
      (volatile signed __int32 *)&v19.l_.a2_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
      1u);
  v28 = v25;
  v4 = v26;
  if ( v26 )
    _InterlockedAdd(v26 + 3, 1u);
  v5 = *(_QWORD *)packageLink.px;
  v6 = (volatile signed __int32 *)*((_QWORD *)packageLink.px + 1);
  v27 = *(_QWORD *)packageLink.px;
  if ( v6 )
  {
    _InterlockedAdd(v6 + 2, 1u);
    v7 = *(_QWORD *)packageLink.px;
  }
  else
  {
    v7 = v5;
  }
  RBX::PackageLink::getPackageId((RBX::PackageLink *)v32, v7);
  v8 = RBX::DataModel::get(this);
  RBX::shared_from<RBX::Instance>(&v30.px, *(RBX::Instance **)(*(_QWORD *)px + 88LL));
  a2 = v19.l_.a1_.t_;
  v24 = v19.l_.a2_.t_.px;
  if ( v19.l_.a2_.t_.px )
    _InterlockedAdd(
      (volatile signed __int32 *)&v19.l_.a2_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
      1u);
  v19.l_.a2_.t_.pn.pi_ = 0;
  if ( v19.l_.a5_.t_.functor.obj_ptr )
  {
    v19.l_.a2_.t_.pn.pi_ = (boost::detail::sp_counted_base *)v19.l_.a5_.t_.functor.obj_ptr;
    if ( (v19.l_.a5_.t_.functor.data & 1) != 0 )
    {
      v19.l_.a5_.t_.vtable = v20;
      v19.l_.a4_ = *(boost::_bi::value<boost::shared_ptr<boost::promise<void> > > *)(&v19.l_.a5_.t_.functor.data + 8);
    }
    else
    {
      (*(void (__fastcall **)(bool *, boost::_bi::value<boost::shared_ptr<boost::promise<void> > > *, _QWORD))((unsigned __int64)v19.l_.a5_.t_.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
        &v19.l_.a5_.t_.functor.type.const_qualified,
        &v19.l_.a4_,
        0);
    }
  }
  boost::bind<void,RBX::DataModel *,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void>>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,RBX::DataModel *,boost::shared_ptr<RBX::Instance>,boost::arg<1>,boost::shared_ptr<boost::promise<void>>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>(
    &v34,
    PackageUtilities::swapPackage,
    v8,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(&a2, &v30),
    (boost::arg<1>)&v19.l_.a2_.t_.pn,
    *(boost::shared_ptr<boost::promise<void> > *)&v19.f_,
    *(boost::function<void (boost::shared_ptr<RBX::Instance>)> *)&v19.l_.a2_.t_.px);
  boost::function<void ()(boost::shared_ptr<RBX::Instance>)>::function<boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void>>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>),boost::_bi::list5<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<boost::promise<void>>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>>>>(
    &v31,
    v19,
    (boost::enable_if_c<true,int>::type)&v34);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  v21 = 0;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  v9 = operator new(0x30u);
  *v9 = t;
  v9[1] = v3;
  v10 = v27;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  v9[2] = v28;
  v9[3] = v4;
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  v9[4] = v10;
  v9[5] = v6;
  if ( !v6 )
  {
    v22[0] = v9;
    if ( !v4 )
      goto LABEL_62;
    goto LABEL_59;
  }
  _InterlockedAdd(v6 + 2, 1u);
  v22[0] = v9;
  if ( !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  if ( v4 )
  {
LABEL_59:
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
LABEL_62:
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v21 = (unsigned __int64)off_2954FD0;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::PackageService::requestLatestPackage(this, (RBX::ContentId *)v32);
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(v22, v22, 2);
    }
    v21 = 0;
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( v31.vtable )
  {
    if ( ((__int64)v31.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v31.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v31.functor, &v31.functor, 2);
    }
    v31.vtable = 0;
  }
  boost::_bi::storage5<boost::_bi::value<RBX::DataModel *>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<boost::promise<void>>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>>::~storage5(&v34.l_);
  if ( v19.l_.a2_.t_.pn.pi_ )
  {
    if ( ((__int64)v19.l_.a2_.t_.pn.pi_ & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::_bi::value<boost::shared_ptr<boost::promise<void> > > *, boost::_bi::value<boost::shared_ptr<boost::promise<void> > > *, __int64))((unsigned __int64)v19.l_.a2_.t_.pn.pi_ & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v19.l_.a4_, &v19.l_.a4_, 2);
    }
    v19.l_.a2_.t_.pn.pi_ = 0;
  }
  v14 = (volatile signed __int32 *)v24;
  if ( v24 )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v24->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  pi = v30.pn.pi_;
  if ( v30.pn.pi_ )
  {
    if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v32[0] & 1) != 0 )
    operator delete(ptr);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v16 = v26;
  if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  v17 = (volatile signed __int32 *)v19.l_.a2_.t_.px;
  if ( v19.l_.a2_.t_.px )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v19.l_.a2_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( v19.l_.a5_.t_.functor.obj_ptr && (v19.l_.a5_.t_.functor.data & 1) == 0 )
  {
    v18 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v19.l_.a5_.t_.functor.obj_ptr
                                                         & 0xFFFFFFFFFFFFFFFELL);
    if ( v18 )
      v18(v19.l_.a5_.t_.functor.bound_memfunc_ptr.gap8, v19.l_.a5_.t_.functor.bound_memfunc_ptr.gap8, 2);
  }
}


// Address: 0x1b1c3d0 | Name: _ZN3RBX14PackageService20requestLatestPackageENS_9ContentIdEN5boost8functionIFvNS2_10shared_ptrINS_8InstanceEEEEEENS3_IFvNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEE
void __fastcall RBX::PackageService::requestLatestPackage(
        RBX::PackageService *this,
        RBX::ContentId *contentid,
        __int64 *a3,
        __int64 *a4)
{
  int64_t v7; // rax
  int64_t v8; // r15
  int64_t LatestVersion; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  __int64 v15; // rax
  _QWORD *v16; // rbx
  volatile signed __int32 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rdi
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v25; // rdi
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v28; // rdi
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v31; // rdi
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v34; // rdi
  void (__fastcall *v35)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  void *v38; // rdi
  boost::function<void ()>_0 successfulCallback; // [rsp+0h] [rbp-348h] BYREF
  void *v40; // [rsp+20h] [rbp-328h]
  __int64 v41; // [rsp+28h] [rbp-320h]
  __int128 v42; // [rsp+30h] [rbp-318h] BYREF
  __int64 v43; // [rsp+40h] [rbp-308h]
  __int64 v44; // [rsp+48h] [rbp-300h]
  __int128 v45; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-2E8h]
  boost::detail::function::vtable_base *vtable; // [rsp+68h] [rbp-2E0h]
  volatile signed __int32 *obj_ptr; // [rsp+70h] [rbp-2D8h]
  _BYTE v49[16]; // [rsp+78h] [rbp-2D0h] BYREF
  void *v50; // [rsp+88h] [rbp-2C0h]
  __int64 v51; // [rsp+90h] [rbp-2B8h]
  __int128 v52; // [rsp+98h] [rbp-2B0h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-2A0h]
  __int64 v54; // [rsp+B0h] [rbp-298h]
  __int128 v55; // [rsp+B8h] [rbp-290h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-280h]
  boost::detail::function::vtable_base *v57; // [rsp+D0h] [rbp-278h]
  volatile signed __int32 *v58; // [rsp+D8h] [rbp-270h]
  _BYTE v59[16]; // [rsp+E0h] [rbp-268h] BYREF
  void *v60; // [rsp+F0h] [rbp-258h]
  __int64 v61; // [rsp+F8h] [rbp-250h]
  __int128 v62; // [rsp+100h] [rbp-248h] BYREF
  __int64 v63; // [rsp+110h] [rbp-238h]
  __int64 v64; // [rsp+118h] [rbp-230h]
  __int128 v65; // [rsp+120h] [rbp-228h] BYREF
  __int64 v66; // [rsp+130h] [rbp-218h]
  boost::detail::function::vtable_base *v67; // [rsp+138h] [rbp-210h]
  volatile signed __int32 *v68; // [rsp+140h] [rbp-208h]
  _BYTE v69[16]; // [rsp+148h] [rbp-200h] BYREF
  void *v70; // [rsp+158h] [rbp-1F0h]
  __int64 v71; // [rsp+160h] [rbp-1E8h]
  __int128 v72; // [rsp+168h] [rbp-1E0h] BYREF
  __int64 v73; // [rsp+178h] [rbp-1D0h]
  __int64 v74; // [rsp+180h] [rbp-1C8h]
  __int128 v75; // [rsp+188h] [rbp-1C0h] BYREF
  __int64 v76; // [rsp+198h] [rbp-1B0h]
  boost::detail::function::vtable_base *v77; // [rsp+1A0h] [rbp-1A8h]
  volatile signed __int32 *v78; // [rsp+1A8h] [rbp-1A0h]
  _BYTE v79[16]; // [rsp+1B0h] [rbp-198h] BYREF
  void *v80; // [rsp+1C0h] [rbp-188h]
  __int64 v81; // [rsp+1C8h] [rbp-180h]
  __int128 v82; // [rsp+1D0h] [rbp-178h] BYREF
  __int64 v83; // [rsp+1E0h] [rbp-168h]
  __int64 v84; // [rsp+1E8h] [rbp-160h]
  __int128 v85; // [rsp+1F0h] [rbp-158h] BYREF
  __int64 v86; // [rsp+200h] [rbp-148h]
  boost::detail::function::vtable_base *v87; // [rsp+208h] [rbp-140h]
  volatile signed __int32 *v88; // [rsp+210h] [rbp-138h]
  _BYTE v89[16]; // [rsp+218h] [rbp-130h] BYREF
  void *v90; // [rsp+228h] [rbp-120h]
  __int64 v91; // [rsp+230h] [rbp-118h]
  __int128 v92; // [rsp+238h] [rbp-110h] BYREF
  __int64 v93; // [rsp+248h] [rbp-100h]
  __int64 v94; // [rsp+250h] [rbp-F8h]
  __int128 v95; // [rsp+258h] [rbp-F0h] BYREF
  __int64 v96; // [rsp+268h] [rbp-E0h]
  boost::unique_lock<boost::recursive_mutex> v97; // [rsp+270h] [rbp-D8h] BYREF
  __int64 v98; // [rsp+280h] [rbp-C8h]
  __int128 v99; // [rsp+288h] [rbp-C0h] BYREF
  __int64 v100; // [rsp+298h] [rbp-B0h]
  __int64 v101; // [rsp+2A0h] [rbp-A8h]
  __int128 v102; // [rsp+2A8h] [rbp-A0h] BYREF
  __int64 v103; // [rsp+2B8h] [rbp-90h]
  unsigned __int64 v104; // [rsp+2C0h] [rbp-88h]
  _QWORD v105[3]; // [rsp+2C8h] [rbp-80h] BYREF
  boost::function<void ()>_0 v106; // [rsp+2E0h] [rbp-68h] BYREF
  void *ptr; // [rsp+300h] [rbp-48h]
  _BYTE v108[16]; // [rsp+308h] [rbp-40h] BYREF
  void *v109; // [rsp+318h] [rbp-30h]

  v7 = RBX::PackageValidation::contentIdToAssetId(contentid);
  if ( v7 )
  {
    v8 = v7;
    v97.m = &this->versionDataMutex;
    v97.is_locked = 0;
    boost::unique_lock<boost::recursive_mutex>::lock(&v97);
    if ( RBX::PackageService::getAssetVersionId(this, v8, 1) )
    {
      LatestVersion = RBX::PackageService::getLatestVersion(this, v8);
      std::string::basic_string(v108, contentid);
      v101 = 0;
      v10 = *a3;
      if ( *a3 )
      {
        v101 = *a3;
        if ( (v10 & 1) != 0 )
        {
          v103 = a3[3];
          v102 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v102, 0);
        }
      }
      v98 = 0;
      v12 = *a4;
      if ( *a4 )
      {
        v98 = *a4;
        if ( (v12 & 1) != 0 )
        {
          v100 = a4[3];
          v99 = *(_OWORD *)(a4 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v99, 0);
        }
      }
      RBX::PackageService::requestPackage(this, (RBX::ContentId *)v108, LatestVersion);
      if ( v98 )
      {
        if ( (v98 & 1) == 0 )
        {
          v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v98 & 0xFFFFFFFFFFFFFFFELL);
          if ( v13 )
            v13(&v99, &v99, 2);
        }
        v98 = 0;
      }
      if ( v101 )
      {
        if ( (v101 & 1) == 0 )
        {
          v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
          if ( v14 )
            v14(&v102, &v102, 2);
        }
        v101 = 0;
      }
      if ( (v108[0] & 1) != 0 )
      {
        operator delete(v109);
        if ( !v97.is_locked )
          return;
LABEL_196:
        pthread_mutex_unlock(&v97.m->m);
        return;
      }
LABEL_195:
      if ( !v97.is_locked )
        return;
      goto LABEL_196;
    }
    RBX::weak_from<RBX::PackageService>(this);
    successfulCallback.vtable = v106.vtable;
    successfulCallback.functor.obj_ptr = v106.functor.obj_ptr;
    if ( v106.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)v106.functor.obj_ptr + 3, 1u);
    std::string::basic_string(&successfulCallback.functor.data + 8, contentid);
    v41 = 0;
    v11 = *a3;
    if ( *a3 )
    {
      v41 = *a3;
      if ( (v11 & 1) != 0 )
      {
        v43 = a3[3];
        v42 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v42, 0);
      }
    }
    v44 = 0;
    v15 = *a4;
    if ( *a4 )
    {
      v44 = *a4;
      if ( (v15 & 1) != 0 )
      {
        v46 = a4[3];
        v45 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v45, 0);
      }
    }
    vtable = successfulCallback.vtable;
    obj_ptr = (volatile signed __int32 *)successfulCallback.functor.obj_ptr;
    if ( successfulCallback.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)successfulCallback.functor.obj_ptr + 3, 1u);
    std::string::basic_string(v49, &successfulCallback.functor.data + 8);
    v51 = 0;
    if ( v41 )
    {
      v51 = v41;
      if ( (v41 & 1) != 0 )
      {
        v53 = v43;
        v52 = v42;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v41 & 0xFFFFFFFFFFFFFFFELL))(&v42, &v52, 0);
      }
    }
    v54 = 0;
    if ( v44 )
    {
      v54 = v44;
      if ( (v44 & 1) != 0 )
      {
        v56 = v46;
        v55 = v45;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v55, 0);
      }
    }
    v104 = 0;
    v57 = vtable;
    v58 = obj_ptr;
    if ( obj_ptr )
      _InterlockedAdd(obj_ptr + 3, 1u);
    std::string::basic_string(v59, v49);
    v61 = 0;
    if ( v51 )
    {
      v61 = v51;
      if ( (v51 & 1) != 0 )
      {
        v63 = v53;
        v62 = v52;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(&v52, &v62, 0);
      }
    }
    v64 = 0;
    if ( v54 )
    {
      v64 = v54;
      if ( (v54 & 1) != 0 )
      {
        v66 = v56;
        v65 = v55;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(&v55, &v65, 0);
      }
    }
    v67 = v57;
    v68 = v58;
    if ( v58 )
      _InterlockedAdd(v58 + 3, 1u);
    std::string::basic_string(v69, v59);
    v71 = 0;
    if ( v61 )
    {
      v71 = v61;
      if ( (v61 & 1) != 0 )
      {
        v73 = v63;
        v72 = v62;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v61 & 0xFFFFFFFFFFFFFFFELL))(&v62, &v72, 0);
      }
    }
    v74 = 0;
    if ( v64 )
    {
      v74 = v64;
      if ( (v64 & 1) != 0 )
      {
        v76 = v66;
        v75 = v65;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(&v65, &v75, 0);
      }
    }
    v77 = v67;
    v78 = v68;
    if ( v68 )
      _InterlockedAdd(v68 + 3, 1u);
    std::string::basic_string(v79, v69);
    v81 = 0;
    if ( v71 )
    {
      v81 = v71;
      if ( (v71 & 1) != 0 )
      {
        v83 = v73;
        v82 = v72;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v71 & 0xFFFFFFFFFFFFFFFELL))(&v72, &v82, 0);
      }
    }
    v84 = 0;
    if ( v74 )
    {
      v84 = v74;
      if ( (v74 & 1) != 0 )
      {
        v86 = v76;
        v85 = v75;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v74 & 0xFFFFFFFFFFFFFFFELL))(&v75, &v85, 0);
      }
    }
    v87 = v77;
    v88 = v78;
    if ( v78 )
      _InterlockedAdd(v78 + 3, 1u);
    std::string::basic_string(v89, v79);
    v91 = 0;
    if ( v81 )
    {
      v91 = v81;
      if ( (v81 & 1) != 0 )
      {
        v93 = v83;
        v92 = v82;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(&v82, &v92, 0);
      }
    }
    v94 = 0;
    if ( v84 )
    {
      v94 = v84;
      if ( (v84 & 1) != 0 )
      {
        v96 = v86;
        v95 = v85;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(&v85, &v95, 0);
      }
    }
    v16 = operator new(0x68u);
    *v16 = v87;
    v17 = v88;
    v16[1] = v88;
    if ( v17 )
      _InterlockedAdd(v17 + 3, 1u);
    std::string::basic_string(v16 + 2, v89);
    v16[5] = 0;
    v18 = v91;
    if ( v91 )
    {
      v16[5] = v91;
      if ( (v18 & 1) != 0 )
      {
        v16[8] = v93;
        *((_OWORD *)v16 + 3) = v92;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(&v92, v16 + 6, 0);
      }
    }
    v16[9] = 0;
    v19 = v94;
    if ( v94 )
    {
      v16[9] = v94;
      if ( (v19 & 1) != 0 )
      {
        v16[12] = v96;
        *((_OWORD *)v16 + 5) = v95;
        v105[0] = v16;
LABEL_101:
        v94 = 0;
        goto LABEL_102;
      }
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(&v95, v16 + 10, 0);
      v105[0] = v16;
      if ( v94 )
      {
        if ( (v94 & 1) == 0 )
        {
          v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v94 & 0xFFFFFFFFFFFFFFFELL);
          if ( v20 )
            v20(&v95, &v95, 2);
        }
        goto LABEL_101;
      }
    }
    else
    {
      v105[0] = v16;
    }
LABEL_102:
    if ( v91 )
    {
      if ( (v91 & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v91 & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v92, &v92, 2);
      }
      v91 = 0;
    }
    if ( (v89[0] & 1) != 0 )
      operator delete(v90);
    v22 = v88;
    if ( v88 && !_InterlockedSub(v88 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    if ( v84 )
    {
      if ( (v84 & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(&v85, &v85, 2);
      }
      v84 = 0;
    }
    if ( v81 )
    {
      if ( (v81 & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v82, &v82, 2);
      }
      v81 = 0;
    }
    if ( (v79[0] & 1) != 0 )
      operator delete(v80);
    v25 = v78;
    if ( v78 && !_InterlockedSub(v78 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    if ( v74 )
    {
      if ( (v74 & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v74 & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(&v75, &v75, 2);
      }
      v74 = 0;
    }
    if ( v71 )
    {
      if ( (v71 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&v72, &v72, 2);
      }
      v71 = 0;
    }
    if ( (v69[0] & 1) != 0 )
      operator delete(v70);
    v28 = v68;
    if ( v68 && !_InterlockedSub(v68 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    v104 = (unsigned __int64)off_2954FF0;
    if ( v64 )
    {
      if ( (v64 & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
          v29(&v65, &v65, 2);
      }
      v64 = 0;
    }
    if ( v61 )
    {
      if ( (v61 & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(&v62, &v62, 2);
      }
      v61 = 0;
    }
    if ( (v59[0] & 1) != 0 )
      operator delete(v60);
    v31 = v58;
    if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    if ( v54 )
    {
      if ( (v54 & 1) == 0 )
      {
        v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
        if ( v32 )
          v32(&v55, &v55, 2);
      }
      v54 = 0;
    }
    if ( v51 )
    {
      if ( (v51 & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(&v52, &v52, 2);
      }
      v51 = 0;
    }
    if ( (v49[0] & 1) != 0 )
      operator delete(v50);
    v34 = obj_ptr;
    if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    RBX::ServiceRequestManager::makeRequest(&this->versionDataRequestManager, v8, successfulCallback);
    if ( v104 )
    {
      if ( (v104 & 1) == 0 )
      {
        v35 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v104 & 0xFFFFFFFFFFFFFFFELL);
        if ( v35 )
          v35(v105, v105, 2);
      }
      v104 = 0;
    }
    if ( v44 )
    {
      if ( (v44 & 1) == 0 )
      {
        v36 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
        if ( v36 )
          v36(&v45, &v45, 2);
      }
      v44 = 0;
    }
    if ( v41 )
    {
      if ( (v41 & 1) == 0 )
      {
        v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v41 & 0xFFFFFFFFFFFFFFFELL);
        if ( v37 )
          v37(&v42, &v42, 2);
      }
      v41 = 0;
    }
    if ( successfulCallback.functor.type.const_qualified )
      operator delete(v40);
    if ( successfulCallback.functor.obj_ptr
      && !_InterlockedSub((volatile signed __int32 *)successfulCallback.functor.obj_ptr + 3, 1u) )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)successfulCallback.functor.obj_ptr + 24LL))(successfulCallback.functor.obj_ptr);
    }
    RBX::PackageService::refreshVersionData(this, v8);
    v38 = v106.functor.obj_ptr;
    if ( v106.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)v106.functor.obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 24LL))(v38);
    goto LABEL_195;
  }
  ptr = operator new(0x20u);
  *(_OWORD *)(&v106.functor.data + 8) = xmmword_3E5070;
  strcpy((char *)ptr, "Package assetId not found");
  boost::function1<void,std::string>::operator()(a4, (__int128 *)(&v106.functor.data + 8));
  if ( v106.functor.type.const_qualified )
    operator delete(ptr);
}


// Address: 0x1b1dc40 | Name: _ZN3RBX14PackageService17getAssetVersionIdEll
int64_t __fastcall RBX::PackageService::getAssetVersionId(
        RBX::PackageService *this,
        int64_t packageAssetId,
        int64_t packageVersionNumber)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  RBX::PackageService *p_pair1; // rcx
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rdi
  int64_t v10; // r15
  __int64 v12; // rax
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-28h] BYREF

  mutex.m = &this->versionDataMutex;
  mutex.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
  left = this->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (RBX::PackageService *)&this->versionDataIsUpdating.__tree_.__pair1_;
    do
    {
      if ( (__int64)left[1].__left_ >= packageAssetId )
        p_pair1 = (RBX::PackageService *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + ((__int64)left[1].__left_ < packageAssetId));
    }
    while ( left );
    if ( p_pair1 != (RBX::PackageService *)&this->versionDataIsUpdating.__tree_.__pair1_
      && (__int64)p_pair1->xmlId.px <= packageAssetId )
    {
LABEL_22:
      v10 = 0;
      if ( !mutex.is_locked )
        return v10;
      goto LABEL_19;
    }
  }
  bucket_count = this->versionData.table_.bucket_count_;
  if ( !this->versionData.table_.size_ )
  {
    v10 = 0;
    goto LABEL_18;
  }
  next = this->versionData.table_.buckets_[packageAssetId % bucket_count].next_;
  if ( !next )
    goto LABEL_22;
  p_next = &next->next_->next_;
  v10 = 0;
  if ( !next->next_ )
  {
LABEL_18:
    if ( !mutex.is_locked )
      return v10;
LABEL_19:
    pthread_mutex_unlock(&mutex.m->m);
    return v10;
  }
  while ( 1 )
  {
    if ( p_next[1] != packageAssetId )
    {
      if ( p_next[1] % bucket_count != packageAssetId % bucket_count )
        goto LABEL_18;
      goto LABEL_15;
    }
    if ( p_next[2] == packageAssetId )
      break;
LABEL_15:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      goto LABEL_18;
  }
  v12 = p_next[3];
  if ( (p_next[4] - v12) >> 3 < packageVersionNumber )
    goto LABEL_22;
  v10 = *(_QWORD *)(v12 + 8LL * (unsigned int)(packageVersionNumber - 1));
  if ( mutex.is_locked )
    goto LABEL_19;
  return v10;
}


// Address: 0x1b1dd70 | Name: _ZN3RBX14PackageService18refreshVersionDataEl
void __fastcall RBX::PackageService::refreshVersionData(RBX::PackageService *this, int64_t packageId)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  bool v4; // cc
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v6; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx
  boost::unique_lock<boost::recursive_mutex> v8; // [rsp+8h] [rbp-30h] BYREF

  if ( RBX::ServiceRequestManager::trySetRequestInFlight(&this->versionDataRequestManager, packageId) )
  {
    v8.m = &this->versionDataMutex;
    v8.is_locked = 0;
    boost::unique_lock<boost::recursive_mutex>::lock(&v8);
    left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_;
    if ( left )
    {
      p_pair1 = &this->versionDataIsUpdating.__tree_.__pair1_;
      v4 = (__int64)left[4].__value_.__left_ < packageId;
      if ( (__int64)left[4].__value_.__left_ <= packageId )
        goto LABEL_8;
      while ( 1 )
      {
        p_left = &left->__value_.__left_->__left_;
        p_pair1 = left;
        if ( !left->__value_.__left_ )
          break;
        while ( 1 )
        {
          left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
          v4 = p_left[4] < packageId;
          if ( p_left[4] > packageId )
            break;
LABEL_8:
          if ( v4 )
          {
            p_pair1 = left + 1;
            p_left = &left[1].__value_.__left_->__left_;
            if ( p_left )
              continue;
          }
          if ( !p_pair1->__value_.__left_ )
            goto LABEL_17;
          goto LABEL_11;
        }
      }
    }
    else
    {
      left = &this->versionDataIsUpdating.__tree_.__pair1_;
    }
    p_pair1 = left;
    if ( left->__value_.__left_ )
    {
LABEL_11:
      if ( !v8.is_locked )
      {
LABEL_13:
        RBX::PackageService::requestVersionData(this, packageId);
        return;
      }
    }
    else
    {
LABEL_17:
      v6 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v6[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)packageId;
      *(_OWORD *)&v6->__left_ = 0;
      v6->__parent_ = &left->__value_;
      p_pair1->__value_.__left_ = v6;
      v7 = this->versionDataIsUpdating.__tree_.__begin_node_->__left_;
      if ( v7 )
      {
        this->versionDataIsUpdating.__tree_.__begin_node_ = v7;
        v6 = p_pair1->__value_.__left_;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        this->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_,
        v6);
      ++this->versionDataIsUpdating.__tree_.__pair3_.__value_;
      if ( !v8.is_locked )
        goto LABEL_13;
    }
    pthread_mutex_unlock(&v8.m->m);
    goto LABEL_13;
  }
}


// Address: 0x1b1dec0 | Name: _ZN3RBX14PackageService14requestPackageENS_9ContentIdElN5boost8functionIFvNS2_10shared_ptrINS_8InstanceEEEEEENS3_IFvNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEEb
void __fastcall RBX::PackageService::requestPackage(
        RBX::PackageService *this,
        RBX::ContentId *contentid,
        int64_t packageVersionNumber,
        __int64 *a4,
        _QWORD *a5,
        char a6)
{
  int64_t v10; // rax
  int64_t v11; // rbp
  int64_t v12; // r12
  int64_t AssetVersionId; // r13
  RBX::DataModel *v14; // rax
  RBX::DataModel *v15; // rbp
  RBX::Instance *v16; // rbx
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  void *v21; // rdi
  __int64 v22; // rax
  void *v23; // rdi
  __int64 *v24; // r13
  RBX::DataModel *v25; // rbx
  _OWORD *v26; // rbp
  RBX::DataModel *v27; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v28; // rdi
  void (__fastcall *v29)(_QWORD *, _QWORD *, __int64); // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rax
  char *v32; // rbp
  unsigned __int64 v33; // rax
  __int64 v34; // rax
  const std::string *AssetTypeNone; // rax
  void (__fastcall *v36)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v37; // rax
  void *v38; // rbx
  void (__fastcall *v39)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v40)(__int64 *, __int64 *, __int64); // rax
  __int64 v41; // rdi
  void (__fastcall *v42)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v43)(__int64 *, __int64 *, __int64); // rax
  __int64 v44; // rdi
  void (__fastcall *v45)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v46)(__int64 *, __int64 *, __int64); // rax
  __int64 v47; // rdi
  void (__fastcall *v48)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v49)(__int64 *, __int64 *, __int64); // rax
  __int64 v50; // rdi
  void (__fastcall *v51)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v52)(__int64 *, __int64 *, __int64); // rax
  void *obj_ptr; // rdi
  unsigned __int64 vtable; // rax
  char *v55; // rbx
  __int64 v56; // rax
  void (__fastcall *v57)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v58)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v59)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v60)(unsigned __int64 *, unsigned __int64 *, __int64); // rax
  void (__fastcall *v61)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v62)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v63)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v64)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v65)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v66)(__int128 *, __int128 *, __int64); // rax
  __int64 v67; // rdi
  __int64 v68; // rdi
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 callback; // [rsp+0h] [rbp-548h]
  RBX::PackageService *callback_24; // [rsp+18h] [rbp-530h]
  boost::function<void ()>_0 failureCallback; // [rsp+20h] [rbp-528h] BYREF
  void *v72; // [rsp+40h] [rbp-508h]
  __int128 v73; // [rsp+48h] [rbp-500h] BYREF
  __int64 v74; // [rsp+58h] [rbp-4F0h] BYREF
  __int64 v75; // [rsp+60h] [rbp-4E8h]
  __int128 v76; // [rsp+68h] [rbp-4E0h] BYREF
  __int64 v77; // [rsp+78h] [rbp-4D0h] BYREF
  _BYTE v78[32]; // [rsp+80h] [rbp-4C8h] BYREF
  _BYTE v79[24]; // [rsp+A0h] [rbp-4A8h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-490h]
  void *v81; // [rsp+C0h] [rbp-488h]
  __int128 v82; // [rsp+C8h] [rbp-480h] BYREF
  __int64 v83; // [rsp+D8h] [rbp-470h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-468h]
  __int128 v85; // [rsp+E8h] [rbp-460h] BYREF
  __int64 v86; // [rsp+F8h] [rbp-450h] BYREF
  _BYTE v87[32]; // [rsp+100h] [rbp-448h] BYREF
  _BYTE v88[24]; // [rsp+120h] [rbp-428h] BYREF
  __int64 v89; // [rsp+138h] [rbp-410h]
  void *v90; // [rsp+140h] [rbp-408h]
  __int128 v91; // [rsp+148h] [rbp-400h] BYREF
  __int64 v92; // [rsp+158h] [rbp-3F0h] BYREF
  __int64 v93; // [rsp+160h] [rbp-3E8h]
  __int128 v94; // [rsp+168h] [rbp-3E0h] BYREF
  __int64 v95; // [rsp+178h] [rbp-3D0h] BYREF
  _BYTE v96[32]; // [rsp+180h] [rbp-3C8h] BYREF
  __m256i v97; // [rsp+1A0h] [rbp-3A8h] BYREF
  void *v98; // [rsp+1C0h] [rbp-388h]
  __int128 v99; // [rsp+1C8h] [rbp-380h] BYREF
  __int64 v100; // [rsp+1D8h] [rbp-370h] BYREF
  __int64 v101; // [rsp+1E0h] [rbp-368h]
  __int128 v102; // [rsp+1E8h] [rbp-360h] BYREF
  __int64 v103; // [rsp+1F8h] [rbp-350h] BYREF
  _BYTE v104[32]; // [rsp+200h] [rbp-348h] BYREF
  _BYTE v105[24]; // [rsp+220h] [rbp-328h] BYREF
  __int64 v106; // [rsp+238h] [rbp-310h]
  void *v107; // [rsp+240h] [rbp-308h]
  __int128 v108; // [rsp+248h] [rbp-300h] BYREF
  __int64 v109; // [rsp+258h] [rbp-2F0h] BYREF
  __int64 v110; // [rsp+260h] [rbp-2E8h]
  __int128 v111; // [rsp+268h] [rbp-2E0h] BYREF
  __int64 v112; // [rsp+278h] [rbp-2D0h] BYREF
  _BYTE v113[32]; // [rsp+280h] [rbp-2C8h] BYREF
  __int64 *v114; // [rsp+2A0h] [rbp-2A8h]
  __int64 v115; // [rsp+2A8h] [rbp-2A0h] BYREF
  __int64 v116; // [rsp+2B0h] [rbp-298h]
  void *v117; // [rsp+2B8h] [rbp-290h]
  unsigned __int64 v118; // [rsp+2C0h] [rbp-288h]
  boost::detail::function::function_buffer v119; // [rsp+2C8h] [rbp-280h] BYREF
  __int128 v120[2]; // [rsp+2E0h] [rbp-268h] BYREF
  boost::unique_lock<boost::recursive_mutex> v121; // [rsp+300h] [rbp-248h] BYREF
  RBX::ContentId *v122; // [rsp+310h] [rbp-238h]
  _BYTE v123[16]; // [rsp+318h] [rbp-230h] BYREF
  void *v124; // [rsp+328h] [rbp-220h]
  unsigned __int64 v125; // [rsp+330h] [rbp-218h]
  _QWORD v126[3]; // [rsp+338h] [rbp-210h] BYREF
  __int128 v127; // [rsp+350h] [rbp-1F8h] BYREF
  void *v128; // [rsp+360h] [rbp-1E8h]
  __int64 v129; // [rsp+368h] [rbp-1E0h] BYREF
  __int64 v130; // [rsp+370h] [rbp-1D8h]
  char v131[16]; // [rsp+378h] [rbp-1D0h] BYREF
  void *v132; // [rsp+388h] [rbp-1C0h]
  int64_t v133; // [rsp+390h] [rbp-1B8h]
  __int64 v134; // [rsp+398h] [rbp-1B0h]
  __int128 v135; // [rsp+3A0h] [rbp-1A8h] BYREF
  __int64 v136; // [rsp+3B0h] [rbp-198h]
  __int64 v137; // [rsp+3B8h] [rbp-190h]
  __int128 v138; // [rsp+3C0h] [rbp-188h] BYREF
  __int64 v139; // [rsp+3D0h] [rbp-178h]
  char v140; // [rsp+3D8h] [rbp-170h]
  __int128 v141; // [rsp+3E0h] [rbp-168h] BYREF
  void *ptr; // [rsp+3F0h] [rbp-158h]
  __int128 v143; // [rsp+400h] [rbp-148h] BYREF
  void *v144; // [rsp+410h] [rbp-138h]
  unsigned __int64 v145; // [rsp+418h] [rbp-130h] BYREF
  _QWORD v146[3]; // [rsp+420h] [rbp-128h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+438h] [rbp-110h] BYREF
  _QWORD v148[3]; // [rsp+440h] [rbp-108h] BYREF
  unsigned __int64 v149; // [rsp+458h] [rbp-F0h]
  _QWORD v150[3]; // [rsp+460h] [rbp-E8h] BYREF
  _BYTE v151[16]; // [rsp+478h] [rbp-D0h] BYREF
  void *v152; // [rsp+490h] [rbp-B8h]
  unsigned __int64 v153; // [rsp+498h] [rbp-B0h]
  __int128 v154; // [rsp+4A0h] [rbp-A8h] BYREF
  __int64 v155; // [rsp+4B0h] [rbp-98h]
  __int64 v156; // [rsp+4B8h] [rbp-90h]
  __int128 v157; // [rsp+4C0h] [rbp-88h] BYREF
  __int64 v158; // [rsp+4D0h] [rbp-78h]
  _BYTE v159[24]; // [rsp+4D8h] [rbp-70h] BYREF
  __int128 v160; // [rsp+4F0h] [rbp-58h]
  _BYTE v161[16]; // [rsp+500h] [rbp-48h] BYREF
  void *v162; // [rsp+510h] [rbp-38h]

  v122 = contentid;
  v10 = RBX::PackageValidation::contentIdToAssetId(contentid);
  if ( !v10 )
  {
    v144 = operator new(0x20u);
    v143 = xmmword_3E5070;
    strcpy((char *)v144, "Package assetId not found");
    boost::function1<void,std::string>::operator()(a5, &v143);
    if ( (v143 & 1) == 0 )
      return;
    v21 = v144;
LABEL_11:
    operator delete(v21);
    return;
  }
  if ( !packageVersionNumber )
  {
    ptr = operator new(0x30u);
    v141 = *(_OWORD *)&stru_3E79C0.vtable;
    strcpy((char *)ptr, "Package version number not found");
    boost::function1<void,std::string>::operator()(a5, &v141);
    if ( (v141 & 1) == 0 )
      return;
    v21 = ptr;
    goto LABEL_11;
  }
  v11 = v10;
  v114 = a4;
  *((_QWORD *)&callback.functor.data + 1) = a5;
  v121.m = &this->versionDataMutex;
  v121.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v121);
  callback.functor.bound_memfunc_ptr.obj_ptr = this;
  v12 = v11;
  AssetVersionId = RBX::PackageService::getAssetVersionId(this, v11, packageVersionNumber);
  if ( !AssetVersionId )
  {
    RBX::weak_from<RBX::PackageService>(this);
    v129 = v115;
    v130 = v116;
    if ( v116 )
      _InterlockedAdd((volatile signed __int32 *)(v116 + 12), 1u);
    std::string::basic_string(v131, v122);
    v133 = packageVersionNumber;
    v134 = 0;
    v22 = *v114;
    if ( *v114 )
    {
      v134 = *v114;
      if ( (v22 & 1) != 0 )
      {
        v136 = v114[3];
        v135 = *(_OWORD *)(v114 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(v114 + 1, &v135, 0);
      }
    }
    v137 = 0;
    v37 = **((_QWORD **)&callback.functor.data + 1);
    if ( **((_QWORD **)&callback.functor.data + 1) )
    {
      v137 = **((_QWORD **)&callback.functor.data + 1);
      if ( (v37 & 1) != 0 )
      {
        v139 = *(_QWORD *)(*((_QWORD *)&callback.functor.data + 1) + 24LL);
        v138 = *(_OWORD *)(*((_QWORD *)&callback.functor.data + 1) + 8LL);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v37 & 0xFFFFFFFFFFFFFFFELL))(
          *((_QWORD *)&callback.functor.data + 1) + 8LL,
          &v138,
          0);
      }
    }
    v140 = a6;
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_3::$_3(
      &failureCallback,
      &v129);
    v149 = 0;
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_3::$_3(
      &v97,
      &failureCallback);
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_3::$_3(
      v79,
      &v97);
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_3::$_3(
      v105,
      v79);
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_3::$_3(
      v88,
      v105);
    v38 = operator new(0x78u);
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_3::$_3(
      v38,
      v88);
    v150[0] = v38;
    if ( *((_QWORD *)&v94 + 1) )
    {
      if ( (BYTE8(v94) & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v94 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(&v95, &v95, 2);
      }
      *((_QWORD *)&v94 + 1) = 0;
    }
    if ( *((_QWORD *)&v91 + 1) )
    {
      if ( (BYTE8(v91) & 1) == 0 )
      {
        v40 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v91 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v40 )
          v40(&v92, &v92, 2);
      }
      *((_QWORD *)&v91 + 1) = 0;
    }
    if ( (v88[16] & 1) != 0 )
      operator delete(v90);
    v41 = *(_QWORD *)&v88[8];
    if ( *(_QWORD *)&v88[8] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v88[8] + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 24LL))(v41);
    if ( *((_QWORD *)&v111 + 1) )
    {
      if ( (BYTE8(v111) & 1) == 0 )
      {
        v42 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v111 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v42 )
          v42(&v112, &v112, 2);
      }
      *((_QWORD *)&v111 + 1) = 0;
    }
    if ( *((_QWORD *)&v108 + 1) )
    {
      if ( (BYTE8(v108) & 1) == 0 )
      {
        v43 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v108 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v43 )
          v43(&v109, &v109, 2);
      }
      *((_QWORD *)&v108 + 1) = 0;
    }
    if ( (v105[16] & 1) != 0 )
      operator delete(v107);
    v44 = *(_QWORD *)&v105[8];
    if ( *(_QWORD *)&v105[8] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v105[8] + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 24LL))(v44);
    if ( *((_QWORD *)&v85 + 1) )
    {
      if ( (BYTE8(v85) & 1) == 0 )
      {
        v45 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v85 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v45 )
          v45(&v86, &v86, 2);
      }
      *((_QWORD *)&v85 + 1) = 0;
    }
    if ( *((_QWORD *)&v82 + 1) )
    {
      if ( (BYTE8(v82) & 1) == 0 )
      {
        v46 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v82 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v46 )
          v46(&v83, &v83, 2);
      }
      *((_QWORD *)&v82 + 1) = 0;
    }
    if ( (v79[16] & 1) != 0 )
      operator delete(v81);
    v47 = *(_QWORD *)&v79[8];
    if ( *(_QWORD *)&v79[8] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v79[8] + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 24LL))(v47);
    v149 = (unsigned __int64)off_2955010;
    if ( *((_QWORD *)&v102 + 1) )
    {
      if ( (BYTE8(v102) & 1) == 0 )
      {
        v48 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v102 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v48 )
          v48(&v103, &v103, 2);
      }
      *((_QWORD *)&v102 + 1) = 0;
    }
    if ( *((_QWORD *)&v99 + 1) )
    {
      if ( (BYTE8(v99) & 1) == 0 )
      {
        v49 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v99 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v49 )
          v49(&v100, &v100, 2);
      }
      *((_QWORD *)&v99 + 1) = 0;
    }
    if ( (v97.m256i_i8[16] & 1) != 0 )
      operator delete(v98);
    v50 = v97.m256i_i64[1];
    if ( v97.m256i_i64[1] && !_InterlockedSub((volatile signed __int32 *)(v97.m256i_i64[1] + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 24LL))(v50);
    if ( *((_QWORD *)&v76 + 1) )
    {
      if ( (BYTE8(v76) & 1) == 0 )
      {
        v51 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v76 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v51 )
          v51(&v77, &v77, 2);
      }
      *((_QWORD *)&v76 + 1) = 0;
    }
    if ( *((_QWORD *)&v73 + 1) )
    {
      if ( (BYTE8(v73) & 1) == 0 )
      {
        v52 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*((_QWORD *)&v73 + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v52 )
          v52(&v74, &v74, 2);
      }
      *((_QWORD *)&v73 + 1) = 0;
    }
    if ( failureCallback.functor.type.const_qualified )
      operator delete(v72);
    obj_ptr = failureCallback.functor.obj_ptr;
    if ( failureCallback.functor.obj_ptr
      && !_InterlockedSub((volatile signed __int32 *)failureCallback.functor.obj_ptr + 3, 1u) )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
    v118 = 0;
    vtable = **((_QWORD **)&callback.functor.data + 1);
    if ( **((_QWORD **)&callback.functor.data + 1) )
    {
      v118 = **((_QWORD **)&callback.functor.data + 1);
      if ( (vtable & 1) != 0 )
      {
        v119 = *(boost::detail::function::function_buffer *)(*((_QWORD *)&callback.functor.data + 1) + 8LL);
        failureCallback.vtable = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))(vtable
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          *((_QWORD *)&callback.functor.data + 1) + 8LL,
          &v119,
          0);
        vtable = v118;
        failureCallback.vtable = 0;
        if ( !v118 )
        {
          vtable = 0;
          goto LABEL_197;
        }
      }
      failureCallback.vtable = (boost::detail::function::vtable_base *)vtable;
      if ( (vtable & 1) != 0 )
      {
        failureCallback.functor = v119;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
          &v119,
          &failureCallback.functor,
          0);
        vtable = (unsigned __int64)failureCallback.vtable;
      }
    }
    else
    {
      failureCallback.vtable = 0;
      vtable = 0;
    }
LABEL_197:
    v125 = 0;
    v97.m256i_i64[0] = 0;
    if ( vtable )
    {
      v97.m256i_i64[0] = vtable;
      if ( (vtable & 1) != 0 )
      {
        *(boost::detail::function::function_buffer *)&v97.m256i_u64[1] = failureCallback.functor;
        *(_QWORD *)v79 = 0;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, unsigned __int64 *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
          &failureCallback.functor,
          &v97.m256i_u64[1],
          0);
        vtable = v97.m256i_i64[0];
        *(_QWORD *)v79 = 0;
        if ( !v97.m256i_i64[0] )
        {
          vtable = 0;
          goto LABEL_206;
        }
      }
      *(_QWORD *)v79 = vtable;
      if ( (vtable & 1) != 0 )
      {
        v80 = v97.m256i_i64[3];
        *(_OWORD *)&v79[8] = *(_OWORD *)&v97.m256i_u64[1];
      }
      else
      {
        (*(void (__fastcall **)(unsigned __int64 *, _BYTE *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
          &v97.m256i_u64[1],
          &v79[8],
          0);
        vtable = *(_QWORD *)v79;
      }
    }
    else
    {
      *(_QWORD *)v79 = 0;
      vtable = 0;
    }
LABEL_206:
    *(_QWORD *)v105 = 0;
    if ( !vtable )
    {
      *(_QWORD *)v88 = 0;
      goto LABEL_215;
    }
    *(_QWORD *)v105 = vtable;
    if ( (vtable & 1) != 0 )
    {
      v106 = v80;
      *(_OWORD *)&v105[8] = *(_OWORD *)&v79[8];
      *(_QWORD *)v88 = 0;
    }
    else
    {
      (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(&v79[8], &v105[8], 0);
      vtable = *(_QWORD *)v105;
      *(_QWORD *)v88 = 0;
      if ( !*(_QWORD *)v105 )
        goto LABEL_215;
    }
    *(_QWORD *)v88 = vtable;
    if ( (vtable & 1) != 0 )
    {
      v89 = v106;
      *(_OWORD *)&v88[8] = *(_OWORD *)&v105[8];
    }
    else
    {
      (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(&v105[8], &v88[8], 0);
    }
LABEL_215:
    v55 = (char *)operator new(0x20u);
    *(_QWORD *)v55 = 0;
    v56 = *(_QWORD *)v88;
    if ( *(_QWORD *)v88 )
    {
      *(_QWORD *)v55 = *(_QWORD *)v88;
      if ( (v56 & 1) != 0 )
      {
        *((_QWORD *)v55 + 3) = v89;
        *(_OWORD *)(v55 + 8) = *(_OWORD *)&v88[8];
        v126[0] = v55;
LABEL_224:
        *(_QWORD *)v88 = 0;
        goto LABEL_225;
      }
      (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v56 & 0xFFFFFFFFFFFFFFFELL))(&v88[8], v55 + 8, 0);
      v126[0] = v55;
      if ( *(_QWORD *)v88 )
      {
        if ( (v88[0] & 1) == 0 )
        {
          v57 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v88 & 0xFFFFFFFFFFFFFFFELL);
          if ( v57 )
            v57(&v88[8], &v88[8], 2);
        }
        goto LABEL_224;
      }
    }
    else
    {
      v126[0] = v55;
    }
LABEL_225:
    if ( *(_QWORD *)v105 )
    {
      if ( (v105[0] & 1) == 0 )
      {
        v58 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v105 & 0xFFFFFFFFFFFFFFFELL);
        if ( v58 )
          v58(&v105[8], &v105[8], 2);
      }
      *(_QWORD *)v105 = 0;
    }
    if ( *(_QWORD *)v79 )
    {
      if ( (v79[0] & 1) == 0 )
      {
        v59 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v79 & 0xFFFFFFFFFFFFFFFELL);
        if ( v59 )
          v59(&v79[8], &v79[8], 2);
      }
      *(_QWORD *)v79 = 0;
    }
    v125 = (unsigned __int64)&off_2955030;
    if ( v97.m256i_i64[0] )
    {
      if ( (v97.m256i_i8[0] & 1) == 0 )
      {
        v60 = *(void (__fastcall **)(unsigned __int64 *, unsigned __int64 *, __int64))(v97.m256i_i64[0]
                                                                                     & 0xFFFFFFFFFFFFFFFELL);
        if ( v60 )
          v60(&v97.m256i_u64[1], &v97.m256i_u64[1], 2);
      }
      v97.m256i_i64[0] = 0;
    }
    if ( failureCallback.vtable )
    {
      if ( ((__int64)failureCallback.vtable & 1) == 0 )
      {
        v61 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)failureCallback.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v61 )
          v61(&failureCallback.functor, &failureCallback.functor, 2);
      }
      failureCallback.vtable = 0;
    }
    RBX::ServiceRequestManager::makeRequest(
      (RBX::ServiceRequestManager *)((char *)callback.functor.bound_memfunc_ptr.obj_ptr + 144),
      v11,
      (boost::function<void ()>_0)callback,
      failureCallback);
    if ( v125 )
    {
      if ( (v125 & 1) == 0 )
      {
        v62 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v125 & 0xFFFFFFFFFFFFFFFELL);
        if ( v62 )
          v62(v126, v126, 2);
      }
      v125 = 0;
    }
    if ( v118 )
    {
      if ( (v118 & 1) == 0 )
      {
        v63 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v118 & 0xFFFFFFFFFFFFFFFELL);
        if ( v63 )
          v63(&v119, &v119, 2);
      }
      v118 = 0;
    }
    if ( v149 )
    {
      if ( (v149 & 1) == 0 )
      {
        v64 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v149 & 0xFFFFFFFFFFFFFFFELL);
        if ( v64 )
          v64(v150, v150, 2);
      }
      v149 = 0;
    }
    if ( v137 )
    {
      if ( (v137 & 1) == 0 )
      {
        v65 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v137 & 0xFFFFFFFFFFFFFFFELL);
        if ( v65 )
          v65(&v138, &v138, 2);
      }
      v137 = 0;
    }
    if ( v134 )
    {
      if ( (v134 & 1) == 0 )
      {
        v66 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v134 & 0xFFFFFFFFFFFFFFFELL);
        if ( v66 )
          v66(&v135, &v135, 2);
      }
      v134 = 0;
    }
    if ( (v131[0] & 1) != 0 )
      operator delete(v132);
    v67 = v130;
    if ( v130 && !_InterlockedSub((volatile signed __int32 *)(v130 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 24LL))(v67);
    RBX::PackageService::refreshVersionData(callback_24, v11);
    v68 = v116;
    if ( v116 && !_InterlockedSub((volatile signed __int32 *)(v116 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 24LL))(v68);
LABEL_278:
    if ( !v121.is_locked )
      return;
    goto LABEL_279;
  }
  v14 = RBX::DataModel::get(this);
  v15 = v14;
  if ( v14 )
  {
    v16 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::ContentProvider>((RBX::DataModel *)((char *)v14 + 136));
    if ( a6 )
      AssetFetchUrlConstruction::constructInsertServiceFetchAssetVersionUrl(
        (AssetFetchUrlConstruction *)&v115,
        AssetVersionId,
        0);
    else
      AssetFetchUrlConstruction::constructFetchAssetVersionUrl((AssetFetchUrlConstruction *)&v115, AssetVersionId);
    v127 = 0;
    v128 = 0;
    v24 = v114;
    if ( stru_2A816E8.value )
    {
      callback.functor.bound_memfunc_ptr.obj_ptr = v16;
      v25 = v15;
      std::string::operator=((soap *)&v127, (int)&v115, v17, v18, v19, v20);
      *(_QWORD *)&v160 = v12;
      *((_QWORD *)&v160 + 1) = packageVersionNumber;
      std::string::basic_string(v161, &v115);
      *(_OWORD *)&failureCallback.vtable = v160;
      std::string::basic_string(&failureCallback.functor.data + 8, v161);
      *(_QWORD *)taskType = 0;
      *(_OWORD *)v97.m256i_i8 = *(_OWORD *)&failureCallback.vtable;
      std::string::basic_string(&v97.m256i_u64[2], &failureCallback.functor.data + 8);
      *(_OWORD *)v79 = *(_OWORD *)v97.m256i_i8;
      std::string::basic_string(&v79[16], &v97.m256i_u64[2]);
      *(_OWORD *)v105 = *(_OWORD *)v79;
      std::string::basic_string(&v105[16], &v79[16]);
      *(_OWORD *)v88 = *(_OWORD *)v105;
      std::string::basic_string(&v88[16], &v105[16]);
      v26 = operator new(0x28u);
      *v26 = *(_OWORD *)v88;
      std::string::basic_string(v26 + 1, &v88[16]);
      v148[0] = v26;
      if ( (v88[16] & 1) != 0 )
        operator delete(v90);
      v27 = v25;
      if ( (v105[16] & 1) != 0 )
        operator delete(v107);
      v16 = (RBX::Instance *)callback.functor.bound_memfunc_ptr.obj_ptr;
      if ( (v79[16] & 1) != 0 )
        operator delete(v81);
      *(_QWORD *)taskType = &off_2955050;
      if ( (v97.m256i_i8[16] & 1) != 0 )
        operator delete(v98);
      if ( failureCallback.functor.type.const_qualified )
        operator delete(v72);
      v28.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
      v28.px = v27;
      RBX::DataModel::submitTask(v28, 1u);
      if ( *(_QWORD *)taskType )
      {
        if ( (taskType[0] & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(v148, v148, 2);
        }
        *(_QWORD *)taskType = 0;
      }
      if ( (v161[0] & 1) != 0 )
        operator delete(v162);
    }
    std::string::basic_string(v123, &v115);
    RBX::ContentId::CorrectBackslash((std::string *)v123);
    std::string::basic_string(v151, v122);
    v152 = (void *)packageVersionNumber;
    v153 = 0;
    v30 = *v24;
    if ( *v24 )
    {
      v153 = *v24;
      if ( (v30 & 1) != 0 )
      {
        v155 = v24[3];
        v154 = *(_OWORD *)(v24 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v30 & 0xFFFFFFFFFFFFFFFELL))(v24 + 1, &v154, 0);
      }
    }
    v156 = 0;
    v31 = **((_QWORD **)&callback.functor.data + 1);
    if ( **((_QWORD **)&callback.functor.data + 1) )
    {
      v156 = **((_QWORD **)&callback.functor.data + 1);
      if ( (v31 & 1) != 0 )
      {
        v158 = *(_QWORD *)(*((_QWORD *)&callback.functor.data + 1) + 24LL);
        v157 = *(_OWORD *)(*((_QWORD *)&callback.functor.data + 1) + 8LL);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v31 & 0xFFFFFFFFFFFFFFFELL))(
          *((_QWORD *)&callback.functor.data + 1) + 8LL,
          &v157,
          0);
      }
    }
    std::string::basic_string(v159, &v127);
    std::string::basic_string(&failureCallback, v151);
    failureCallback.functor.bound_memfunc_ptr.obj_ptr = v152;
    v72 = 0;
    if ( v153 )
    {
      v72 = (void *)v153;
      if ( (v153 & 1) != 0 )
      {
        v74 = v155;
        v73 = v154;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v153 & 0xFFFFFFFFFFFFFFFELL))(&v154, &v73, 0);
      }
    }
    v75 = 0;
    if ( v156 )
    {
      v75 = v156;
      if ( (v156 & 1) != 0 )
      {
        v77 = v158;
        v76 = v157;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v156 & 0xFFFFFFFFFFFFFFFELL))(&v157, &v76, 0);
      }
    }
    std::string::basic_string(v78, v159);
    v145 = 0;
    std::string::basic_string(&v97, &failureCallback);
    v97.m256i_i64[3] = (__int64)failureCallback.functor.bound_memfunc_ptr.obj_ptr;
    v98 = 0;
    if ( v72 )
    {
      v98 = v72;
      if ( ((unsigned __int8)v72 & 1) != 0 )
      {
        v100 = v74;
        v99 = v73;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v72 & 0xFFFFFFFFFFFFFFFELL))(
          &v73,
          &v99,
          0);
      }
    }
    v101 = 0;
    if ( v75 )
    {
      v101 = v75;
      if ( (v75 & 1) != 0 )
      {
        v103 = v77;
        v102 = v76;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL))(&v76, &v102, 0);
      }
    }
    std::string::basic_string(v104, v78);
    std::string::basic_string(v79, &v97);
    v80 = v97.m256i_i64[3];
    v81 = 0;
    if ( v98 )
    {
      v81 = v98;
      if ( ((unsigned __int8)v98 & 1) != 0 )
      {
        v83 = v100;
        v82 = v99;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v98 & 0xFFFFFFFFFFFFFFFELL))(
          &v99,
          &v82,
          0);
      }
    }
    v84 = 0;
    if ( v101 )
    {
      v84 = v101;
      if ( (v101 & 1) != 0 )
      {
        v86 = v103;
        v85 = v102;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(&v102, &v85, 0);
      }
    }
    std::string::basic_string(v87, v104);
    std::string::basic_string(v105, v79);
    v106 = v80;
    v107 = 0;
    if ( v81 )
    {
      v107 = v81;
      if ( ((unsigned __int8)v81 & 1) != 0 )
      {
        v109 = v83;
        v108 = v82;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v81 & 0xFFFFFFFFFFFFFFFELL))(
          &v82,
          &v108,
          0);
      }
    }
    v110 = 0;
    if ( v84 )
    {
      v110 = v84;
      if ( (v84 & 1) != 0 )
      {
        v112 = v86;
        v111 = v85;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(&v85, &v111, 0);
      }
    }
    std::string::basic_string(v113, v87);
    std::string::basic_string(v88, v105);
    v89 = v106;
    v90 = 0;
    if ( v107 )
    {
      v90 = v107;
      if ( ((unsigned __int8)v107 & 1) != 0 )
      {
        v92 = v109;
        v91 = v108;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v107 & 0xFFFFFFFFFFFFFFFELL))(
          &v108,
          &v91,
          0);
      }
    }
    v93 = 0;
    if ( v110 )
    {
      v93 = v110;
      if ( (v110 & 1) != 0 )
      {
        v95 = v112;
        v94 = v111;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v110 & 0xFFFFFFFFFFFFFFFELL))(&v111, &v94, 0);
      }
    }
    std::string::basic_string(v96, v113);
    v32 = (char *)operator new(0x78u);
    std::string::basic_string(v32, v88);
    *((_QWORD *)v32 + 3) = v89;
    *((_QWORD *)v32 + 4) = 0;
    v33 = (unsigned __int64)v90;
    if ( v90 )
    {
      *((_QWORD *)v32 + 4) = v90;
      if ( (v33 & 1) != 0 )
      {
        *((_QWORD *)v32 + 7) = v92;
        *(_OWORD *)(v32 + 40) = v91;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(&v91, v32 + 40, 0);
      }
    }
    *((_QWORD *)v32 + 8) = 0;
    v34 = v93;
    if ( v93 )
    {
      *((_QWORD *)v32 + 8) = v93;
      if ( (v34 & 1) != 0 )
      {
        *((_QWORD *)v32 + 11) = v95;
        *(_OWORD *)(v32 + 72) = v94;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(&v94, v32 + 72, 0);
      }
    }
    std::string::basic_string(v32 + 96, v96);
    v146[0] = v32;
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_6::~$_6(v88);
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_6::~$_6(v105);
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_6::~$_6(v79);
    v145 = (unsigned __int64)off_2955070;
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_6::~$_6(&v97);
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_6::~$_6(&failureCallback);
    AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
    LODWORD(callback.vtable) = 1;
    RBX::ContentProvider::loadContent(
      v16,
      (const RBX::ContentId *)v123,
      30.0,
      (const std::string *)&v145,
      AssetTypeNone,
      RBX::HttpResultJob::Http_AsyncInline,
      1,
      callback);
    if ( v145 )
    {
      if ( (v145 & 1) == 0 )
      {
        v36 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v145 & 0xFFFFFFFFFFFFFFFELL);
        if ( v36 )
          v36(v146, v146, 2);
      }
      v145 = 0;
    }
    RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_6::~$_6(v151);
    if ( (v123[0] & 1) != 0 )
    {
      operator delete(v124);
      if ( (v127 & 1) == 0 )
      {
LABEL_101:
        if ( (v115 & 1) == 0 )
          goto LABEL_278;
        goto LABEL_105;
      }
    }
    else if ( (v127 & 1) == 0 )
    {
      goto LABEL_101;
    }
    operator delete(v128);
    if ( (v115 & 1) == 0 )
      goto LABEL_278;
LABEL_105:
    v23 = v117;
    goto LABEL_106;
  }
  strcpy((char *)&v120[1] + 1, "ound");
  WORD3(v120[1]) = 0;
  strcpy((char *)v120, "(Data model not ");
  boost::function1<void,std::string>::operator()(*((_QWORD **)&callback.functor.data + 1), v120);
  if ( (v120[0] & 1) == 0 )
    goto LABEL_278;
  v23 = *(void **)&v120[1];
LABEL_106:
  operator delete(v23);
  if ( v121.is_locked )
LABEL_279:
    pthread_mutex_unlock(&v121.m->m);
}


// Address: 0x1b206f0 | Name: _ZZN3RBX14PackageService14requestPackageENS_9ContentIdElN5boost8functionIFvNS2_10shared_ptrINS_8InstanceEEEEEENS3_IFvNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEEbEN3$_6D2Ev
void __fastcall RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_6::~$_6(
        __int64 a1)
{
  __int64 v1; // rax
  void (__fastcall *v2)(__int64, __int64, __int64); // rax
  __int64 v3; // rax
  void (__fastcall *v4)(__int64, __int64, __int64); // rax

  if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
    operator delete(*(void **)(a1 + 112));
  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(__int64, __int64, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(a1 + 72, a1 + 72, 2);
    }
    *(_QWORD *)(a1 + 64) = 0;
  }
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    if ( (v3 & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(__int64, __int64, __int64))(v3 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(a1 + 40, a1 + 40, 2);
    }
    *(_QWORD *)(a1 + 32) = 0;
  }
  if ( (*(_BYTE *)a1 & 1) != 0 )
    operator delete(*(void **)(a1 + 16));
}


// Address: 0x1b20790 | Name: _ZN3RBX14PackageService38DEPRECATED_userHasAssetPermissionsByIdEll
bool __fastcall RBX::PackageService::DEPRECATED_userHasAssetPermissionsById(
        RBX::PackageService *this,
        int64_t userId,
        int64_t assetId)
{
  boost::shared_ptr<RBX::PackageService::PackageAssetData> PackageAssetData; // rax
  __int64 v4; // r15
  __int64 *v6; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v7; // [rsp+8h] [rbp-20h]

  PackageAssetData = RBX::PackageService::getPackageAssetData(this, assetId);
  if ( v6 )
    v4 = *v6;
  else
    v4 = -1;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::PackageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        this,
        PackageAssetData.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
    }
  }
  return v4 == userId;
}


// Address: 0x1b20810 | Name: _ZN3RBX14PackageService21getCreatorIdByAssetIdEl
int64_t __fastcall RBX::PackageService::getCreatorIdByAssetId(RBX::PackageService *this, int64_t assetId)
{
  boost::shared_ptr<RBX::PackageService::PackageAssetData> PackageAssetData; // rax
  int64_t v3; // r14
  int64_t *v5; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+10h] [rbp-18h]

  PackageAssetData = RBX::PackageService::getPackageAssetData(this, assetId);
  if ( v5 )
    v3 = *v5;
  else
    v3 = -1;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::PackageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        this,
        PackageAssetData.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
    }
  }
  return v3;
}


// Address: 0x1b20880 | Name: _ZN3RBX14PackageService30retrievePackagePermissionsDataElNSt3__18functionIFvlEEE
void __fastcall RBX::PackageService::retrievePackagePermissionsData(
        RBX::PackageService *this,
        int64_t packageAssetId,
        __int64 a3)
{
  RBX::PackagePermissionsManager *px; // r14
  __int64 v4; // rdi
  FLog::Channel v5; // di
  const char *v6; // rsi
  std::function<void (long)> v7; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  if ( !packageAssetId )
  {
    if ( !byte_2870CB0 )
      return;
    v5 = byte_2870CB0;
    v6 = "PackageService::retrievePackagePermissionsData packageAssetId is 0";
LABEL_10:
    FLog::FastLog(v5, v6, 0);
    return;
  }
  px = this->packagePermissionsManager.px;
  if ( !px )
  {
    if ( !byte_2870CB0 )
      return;
    v5 = byte_2870CB0;
    v6 = "PackageService::retrievePackagePermissionsData packagePermissionsManager is nullptr";
    goto LABEL_10;
  }
  v4 = *(_QWORD *)(a3 + 32);
  if ( v4 )
  {
    if ( a3 == v4 )
    {
      v7.__f_ = (std::function<void (long)>::__base *)&v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v7.__f_ = (std::function<void (long)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v7.__f_ = 0;
  }
  RBX::PackagePermissionsManager::retrievePackagePermissionsData(px, packageAssetId, v7);
  if ( &v7 == (std::function<void (long)> *)v7.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (long)>::__base *))v7.__f_->_vptr$__base + 4))(v7.__f_);
  }
  else if ( v7.__f_ )
  {
    (*((void (**)(void))v7.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x1b209a0 | Name: _ZN3RBX14PackageService30retrievePackagePermissionsDataEN5boost10shared_ptrINS_11PackageLinkEEENSt3__18functionIFvlEEE
void __fastcall RBX::PackageService::retrievePackagePermissionsData(
        RBX::PackageService *this,
        boost::shared_ptr<RBX::PackageLink> packageLink)
{
  __int64 v2; // rsi
  boost::detail::sp_counted_base *pi; // r15
  RBX::PackagePermissionsManager::PackageAssetId v4; // r14
  RBX::PackagePermissionsManager *px; // r12
  int (**v6)(void); // rdi
  RBX::PackagePermissionsManager *v7; // rbx
  RBX::PackagePermissionsManager::PackageAssetId v8; // rax
  FLog::Channel v9; // di
  const char *v10; // rsi
  std::function<void (long)> v11; // [rsp+0h] [rbp-A8h] BYREF
  std::function<void (long)> *v12; // [rsp+40h] [rbp-68h]
  _BYTE v13[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE *v14; // [rsp+70h] [rbp-38h]
  unsigned __int64 v15; // [rsp+80h] [rbp-28h]

  v15 = __readfsqword(0x28u);
  if ( stru_2A81750.value )
  {
    v2 = *(_QWORD *)packageLink.px;
    if ( v2 )
    {
      if ( this->packagePermissionsManager.px )
      {
        pi = packageLink.pn.pi_;
        RBX::PackageLink::getPackageId((RBX::PackageLink *)&v11.__buf_.__lx[8], v2);
        v4 = RBX::PackageValidation::contentIdToAssetId((const RBX::ContentId *)&v11.__buf_.__lx[8]);
        if ( (v11.__buf_.__lx[8] & 1) != 0 )
          operator delete(*(void **)&v11.__buf_.__lx[24]);
        px = this->packagePermissionsManager.px;
        v6 = pi[2]._vptr$sp_counted_base;
        if ( v6 )
        {
          if ( pi == (boost::detail::sp_counted_base *)v6 )
          {
            v14 = v13;
            (*((void (__fastcall **)(int (**)(void)))*v6 + 3))(v6);
          }
          else
          {
            v14 = (_BYTE *)(*((__int64 (__fastcall **)(int (**)(void)))*v6 + 2))(v6);
          }
        }
        else
        {
          v14 = 0;
        }
        RBX::PackagePermissionsManager::retrievePackagePermissionsData(px, v4, v11);
        if ( v13 == v14 )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 32LL))(v14);
        }
        else if ( v14 )
        {
          (*(void (**)(void))(*(_QWORD *)v14 + 40LL))();
        }
        return;
      }
      if ( !byte_2870CB0 )
        return;
      v9 = byte_2870CB0;
      v10 = "PackageService::retrievePackagePermissionsData packagePermissionsManager is nullptr";
    }
    else
    {
      if ( !byte_2870CB0 )
        return;
      v9 = byte_2870CB0;
      v10 = "PackageService::retrievePackagePermissionsData packageLink is nullptr";
    }
    FLog::FastLog(v9, v10, 0);
    return;
  }
  v7 = this->packagePermissionsManager.px;
  if ( !v7 )
    return;
  RBX::PackageLink::getPackageId((RBX::PackageLink *)&v11.__buf_.__lx[8], *(_QWORD *)packageLink.px);
  v8 = RBX::PackageValidation::contentIdToAssetId((const RBX::ContentId *)&v11.__buf_.__lx[8]);
  v12 = 0;
  RBX::PackagePermissionsManager::retrievePackagePermissionsData(v7, v8, v11);
  if ( &v11.__f_ == (std::function<void (long)>::__base **)v12 )
  {
    (*(void (__fastcall **)(std::function<void (long)> *))(*(_QWORD *)v12->__buf_.__lx + 32LL))(v12);
    if ( (v11.__buf_.__lx[8] & 1) == 0 )
      return;
    goto LABEL_22;
  }
  if ( v12 )
    (*(void (**)(void))(*(_QWORD *)v12->__buf_.__lx + 40LL))();
  if ( (v11.__buf_.__lx[8] & 1) != 0 )
LABEL_22:
    operator delete(*(void **)&v11.__buf_.__lx[24]);
}


// Address: 0x1b20c00 | Name: _ZN3RBX14PackageService26retrieveAllPermissionsDataEv
void __fastcall RBX::PackageService::retrieveAllPermissionsData(RBX::PackageService *this)
{
  RBX::DataModel *v1; // rax
  unsigned __int64 v2; // rdx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::PackagePermissionsManager>::element_type *px; // rbx
  char *v6; // r14
  char *v7; // rbx
  volatile signed __int32 *v8; // r15
  void *v9; // rdi
  char *v10; // r14
  char *v11; // rbx
  volatile signed __int32 *v12; // r15
  void *v13; // rdi
  void *ptr; // [rsp+8h] [rbp-70h] BYREF
  char *v15; // [rsp+10h] [rbp-68h]
  void *v16; // [rsp+20h] [rbp-58h] BYREF
  char *v17; // [rsp+28h] [rbp-50h]
  __int128 v18; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int128 v19; // [rsp+48h] [rbp-30h] BYREF

  if ( this->packagePermissionsManager.px )
  {
    v1 = RBX::DataModel::get(this);
    if ( v1 )
    {
      RBX::shared_from<RBX::DataModel>(&v18, v1);
      v2 = v18 + 136;
      if ( !(_QWORD)v18 )
        v2 = 0;
      v19 = __PAIR128__(*((unsigned __int64 *)&v18 + 1), v2);
      v18 = 0;
      PackageUtilities::getDescendantsPackageLinks(&v16, &v19);
      v3 = (volatile signed __int32 *)*((_QWORD *)&v19 + 1);
      if ( *((_QWORD *)&v19 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
      }
      v4 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
      if ( *((_QWORD *)&v18 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
      }
      px = this->packagePermissionsManager.px;
      std::vector<boost::shared_ptr<RBX::PackageLink>>::vector(
        (std::vector<boost::shared_ptr<RBX::PackageLink>> *)&ptr,
        (const std::vector<boost::shared_ptr<RBX::PackageLink>> *)&v16);
      RBX::PackagePermissionsManager::retrievePackageLinksPermissionsData(px, &ptr);
      v6 = (char *)ptr;
      if ( ptr )
      {
        v7 = v15;
        if ( v15 == ptr )
        {
          v9 = ptr;
        }
        else
        {
          do
          {
            v8 = (volatile signed __int32 *)*((_QWORD *)v7 - 1);
            if ( v8 )
            {
              if ( !_InterlockedSub(v8 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
                if ( !_InterlockedSub(v8 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
              }
            }
            v7 -= 16;
          }
          while ( v6 != v7 );
          v9 = ptr;
        }
        v15 = v6;
        operator delete(v9);
      }
      v10 = (char *)v16;
      if ( v16 )
      {
        v11 = v17;
        if ( v17 == v16 )
        {
          v13 = v16;
        }
        else
        {
          do
          {
            v12 = (volatile signed __int32 *)*((_QWORD *)v11 - 1);
            if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
              if ( !_InterlockedSub(v12 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            }
            v11 -= 16;
          }
          while ( v10 != v11 );
          v13 = v16;
        }
        v17 = v10;
        operator delete(v13);
      }
    }
  }
}


// Address: 0x1b20f50 | Name: _ZN3RBX14PackageService35sendOutPackageAutoUpdateFailureDataEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PackageService::sendOutPackageAutoUpdateFailureData(
        RBX::PackageService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  int (**v4)(void); // rsi
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  void *obj_ptr; // rbp
  volatile signed __int32 *vtable; // r14
  volatile signed __int32 *v9; // rbx
  unsigned __int64 v10; // rbp
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::value_type *v14; // rax
  void *v15; // rbp
  volatile signed __int32 *v16; // r12
  volatile signed __int32 *v17; // rbx
  _QWORD *v18; // rax
  void *v19; // rax
  volatile signed __int32 *v20; // rbp
  void *v21; // rcx
  void (__fastcall *v22)(char *, char *, __int64); // rax
  void (__fastcall *v23)(_QWORD *, _QWORD *, __int64); // rax
  boost::detail::function::vtable_base *v24; // rdi
  boost::function<void ()>_0 mutex; // [rsp+0h] [rbp-C8h] BYREF
  boost::function<void ()>_0 v26; // [rsp+20h] [rbp-A8h] BYREF
  volatile signed __int32 *v27; // [rsp+40h] [rbp-88h]
  void *v28; // [rsp+48h] [rbp-80h]
  unsigned __int64 v29; // [rsp+50h] [rbp-78h]
  _QWORD v30[3]; // [rsp+58h] [rbp-70h] BYREF
  int64_t requestId; // [rsp+70h] [rbp-58h]
  int (**v32)(void); // [rsp+78h] [rbp-50h]
  _BYTE v33[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v34; // [rsp+90h] [rbp-38h]

  px = instance.px;
  v4 = instance.px->_vptr$EventSource;
  HIDWORD(mutex.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
  *((_QWORD *)&mutex.functor.data + 1) = 0;
  LOBYTE(mutex.vtable) = 22;
  *(boost::detail::function::vtable_base **)((char *)&mutex.vtable + 1) = (boost::detail::function::vtable_base *)0x4C6567616B636150LL;
  *(_DWORD *)((char *)&mutex.functor.obj_ptr + 1) = (_DWORD)&unk_6B6E69;
  RBX::Instance::findFirstChildOfClass((RBX::Instance *)v4, (const std::string *)&mutex);
  if ( !mutex.functor.bound_memfunc_ptr.obj_ptr )
  {
    obj_ptr = 0;
    goto LABEL_6;
  }
  v5 = *((_QWORD *)mutex.functor.bound_memfunc_ptr.obj_ptr + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  obj_ptr = 0;
  vtable = 0;
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    obj_ptr = mutex.functor.bound_memfunc_ptr.obj_ptr;
    vtable = (volatile signed __int32 *)v26.vtable;
    if ( v26.vtable )
    {
      _InterlockedAdd((volatile signed __int32 *)&v26.vtable[1], 1u);
      goto LABEL_7;
    }
LABEL_6:
    vtable = 0;
  }
LABEL_7:
  v9 = (volatile signed __int32 *)v26.vtable;
  if ( v26.vtable )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&v26.vtable[1], 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( ((__int64)mutex.vtable & 1) != 0 )
    operator delete(*((void **)&mutex.functor.data + 1));
  if ( !obj_ptr )
    goto LABEL_136;
  RBX::PackageLink::getPackageId((RBX::PackageLink *)&mutex, (__int64)obj_ptr);
  v10 = RBX::PackageValidation::contentIdToAssetId((const RBX::ContentId *)&mutex);
  if ( ((__int64)mutex.vtable & 1) != 0 )
    operator delete(*((void **)&mutex.functor.data + 1));
  v26.functor.obj_ptr = (void *)v10;
  if ( !v10 )
  {
LABEL_136:
    if ( !vtable )
      return;
    goto LABEL_33;
  }
  mutex.vtable = (boost::detail::function::vtable_base *)&this->packageAssetDataMutex;
  mutex.functor.data = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&mutex);
  bucket_count = this->packageAssetData.table_.bucket_count_;
  if ( this->packageAssetData.table_.size_ )
  {
    next = this->packageAssetData.table_.buckets_[v10 % bucket_count].next_;
    if ( next )
    {
      p_next = &next->next_->next_;
      if ( next->next_ )
      {
        do
        {
          if ( p_next[1] == v10 )
          {
            if ( p_next[2] == v10 )
              goto LABEL_26;
          }
          else if ( p_next[1] % bucket_count != v10 % bucket_count )
          {
            break;
          }
          p_next = (_QWORD *)*p_next;
        }
        while ( p_next );
      }
    }
  }
  p_next = 0;
LABEL_26:
  if ( mutex.functor.data )
    pthread_mutex_unlock((pthread_mutex_t *)mutex.vtable);
  if ( !p_next )
  {
    mutex.vtable = (boost::detail::function::vtable_base *)&this->packageAssetDataMutex;
    mutex.functor.data = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&mutex);
    RBX::weak_from<RBX::PackageService>(this);
    requestId = (int64_t)v26.functor.obj_ptr;
    v15 = mutex.functor.bound_memfunc_ptr.obj_ptr;
    v16 = (volatile signed __int32 *)v26.vtable;
    if ( v26.vtable )
      _InterlockedAdd((volatile signed __int32 *)&v26.vtable[1].manager + 1, 1u);
    v32 = px->_vptr$EventSource;
    v17 = (volatile signed __int32 *)px->weak_this_.px;
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    if ( v16 )
      _InterlockedAdd(v16 + 3, 1u);
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    v29 = 0;
    if ( v16 )
      _InterlockedAdd(v16 + 3, 1u);
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    if ( v16 )
      _InterlockedAdd(v16 + 3, 1u);
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    if ( v16 )
      _InterlockedAdd(v16 + 3, 1u);
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    if ( v16 )
      _InterlockedAdd(v16 + 3, 1u);
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    v18 = operator new(0x20u);
    *v18 = v15;
    v18[1] = v16;
    if ( v16 )
      _InterlockedAdd(v16 + 3, 1u);
    v18[2] = v32;
    v18[3] = v17;
    if ( v17 )
    {
      _InterlockedAdd(v17 + 2, 1u);
      v30[0] = v18;
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    else
    {
      v30[0] = v18;
    }
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    v29 = (unsigned __int64)off_2955090;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    v19 = mutex.functor.bound_memfunc_ptr.obj_ptr;
    v20 = (volatile signed __int32 *)v26.vtable;
    if ( v26.vtable )
    {
      _InterlockedAdd((volatile signed __int32 *)&v26.vtable[1].manager + 1, 1u);
      v21 = v26.functor.obj_ptr;
      _InterlockedAdd(v20 + 3, 1u);
      *((_QWORD *)&v26.functor.data + 1) = 0;
      _InterlockedAdd(v20 + 3, 1u);
      _InterlockedAdd(v20 + 3, 1u);
      _InterlockedAdd(v20 + 3, 1u);
      _InterlockedAdd(v20 + 3, 1u);
      v26.functor.bound_memfunc_ptr.obj_ptr = v19;
      v27 = v20;
      _InterlockedAdd(v20 + 3, 1u);
      v28 = v21;
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      *((_QWORD *)&v26.functor.data + 1) = off_29550B0;
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
    else
    {
      v26.functor.bound_memfunc_ptr.obj_ptr = mutex.functor.bound_memfunc_ptr.obj_ptr;
      v27 = 0;
      v28 = v26.functor.obj_ptr;
      *((_QWORD *)&v26.functor.data + 1) = off_29550B0;
    }
    RBX::ServiceRequestManager::makeRequest(&this->packageAssetDataRequestManager, requestId, mutex, v26);
    if ( *((_QWORD *)&v26.functor.data + 1) )
    {
      if ( !v26.functor.type.const_qualified )
      {
        v22 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v26.functor.data + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v26.functor.data + 16, &v26.functor.data + 16, 2);
      }
      *((_QWORD *)&v26.functor.data + 1) = 0;
    }
    if ( v20 && !_InterlockedSub(v20 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    if ( v29 )
    {
      if ( (v29 & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(v30, v30, 2);
      }
      v29 = 0;
    }
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    v24 = v26.vtable;
    if ( v26.vtable && !_InterlockedSub((volatile signed __int32 *)&v26.vtable[1].manager + 1, 1u) )
      (*((void (__fastcall **)(boost::detail::function::vtable_base *))v24->manager + 3))(v24);
    if ( mutex.functor.data )
      pthread_mutex_unlock((pthread_mutex_t *)mutex.vtable);
    RBX::PackageService::refreshPackageAssetData(this, (int64_t)v26.functor.obj_ptr);
    goto LABEL_136;
  }
  mutex.vtable = (boost::detail::function::vtable_base *)&this->packageAssetDataMutex;
  mutex.functor.data = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&mutex);
  v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::PackageService::PackageAssetData>>>,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long>>>::operator[](
          &this->packageAssetData.table_,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::key_type *)&v26.functor);
  std::string::basic_string(v33, (char *)v14->second.px + 8);
  rbx::signal<void ()(std::string)>::operator()(&this->autoUpdateFailureSignal.head.px, (__int64)v33);
  if ( (v33[0] & 1) != 0 )
    operator delete(v34);
  if ( !mutex.functor.data )
    goto LABEL_136;
  pthread_mutex_unlock((pthread_mutex_t *)mutex.vtable);
  if ( !vtable )
    return;
LABEL_33:
  if ( !_InterlockedSub(vtable + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 16LL))(vtable);
    if ( !_InterlockedSub(vtable + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
  }
}


// Address: 0x1b21a60 | Name: _ZN3RBX14PackageService19hasPackageAssetDataEl
bool __fastcall RBX::PackageService::hasPackageAssetData(RBX::PackageService *this, int64_t packageAssetId)
{
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rbx
  boost::unique_lock<boost::recursive_mutex> v7; // [rsp+8h] [rbp-20h] BYREF

  v7.m = &this->packageAssetDataMutex;
  v7.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v7);
  bucket_count = this->packageAssetData.table_.bucket_count_;
  if ( this->packageAssetData.table_.size_ )
  {
    next = this->packageAssetData.table_.buckets_[packageAssetId % bucket_count].next_;
    if ( next )
    {
      p_next = &next->next_->next_;
      if ( next->next_ )
      {
        do
        {
          if ( p_next[1] == packageAssetId )
          {
            if ( p_next[2] == packageAssetId )
              goto LABEL_11;
          }
          else if ( p_next[1] % bucket_count != packageAssetId % bucket_count )
          {
            break;
          }
          p_next = (_QWORD *)*p_next;
        }
        while ( p_next );
      }
    }
  }
  p_next = 0;
LABEL_11:
  if ( v7.is_locked )
    pthread_mutex_unlock(&v7.m->m);
  return p_next != 0;
}


// Address: 0x1b21b10 | Name: _ZN3RBX14PackageService23refreshPackageAssetDataEl
void __fastcall RBX::PackageService::refreshPackageAssetData(RBX::PackageService *this, int64_t packageId)
{
  boost::unique_lock<boost::recursive_mutex> v2; // [rsp+8h] [rbp-20h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::key_type k[2]; // [rsp+18h] [rbp-10h] BYREF

  k[0] = packageId;
  if ( RBX::ServiceRequestManager::trySetRequestInFlight(&this->packageAssetDataRequestManager, packageId) )
  {
    v2.m = &this->packageAssetDataMutex;
    v2.is_locked = 0;
    boost::unique_lock<boost::recursive_mutex>::lock(&v2);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::PackageService::PackageAssetData>>>,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long>>>::erase_key(
      &this->packageAssetData.table_,
      k);
    if ( v2.is_locked )
      pthread_mutex_unlock(&v2.m->m);
    RBX::PackageService::requestPackageAssetData(this, k[0]);
  }
}


// Address: 0x1b21ba0 | Name: _ZN3RBX14PackageService18addPackageHashDataElll
void __fastcall RBX::PackageService::addPackageHashData(
        RBX::PackageService *this,
        int64_t packageAssetId,
        int64_t packageVersionId,
        int64_t originalHash)
{
  RBX::DataModel *v5; // rax
  bool v6; // al
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,long,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,long> > > > >,long,boost::unordered::unordered_map<long,long,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,long> > >,boost::hash<long>,std::equal_to<long> > >::value_type *v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,long> >,long,long,boost::hash<long>,std::equal_to<long> > >::key_type v8; // [rsp+8h] [rbp-20h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,long,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,long> > > > >,long,boost::unordered::unordered_map<long,long,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,long> > >,boost::hash<long>,std::equal_to<long> > >::key_type k[3]; // [rsp+10h] [rbp-18h] BYREF

  k[0] = packageAssetId;
  v8 = packageVersionId;
  v5 = RBX::DataModel::get(this);
  v6 = RBX::DataModel::currentThreadHasWriteLock(v5);
  if ( byte_2A816E0 && !v6 )
    FLog::FastLog(byte_2A816E0, "PackageService::addPackageHashData doesn't have a datamodel write lock!", 0);
  v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,long,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,long>>>>>,long,boost::unordered::unordered_map<long,long,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,long>>>,boost::hash<long>,std::equal_to<long>>>::operator[](
         &this->packageHashData.table_,
         k);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,long>>,long,long,boost::hash<long>,std::equal_to<long>>>::operator[](
    &v7->second.table_,
    &v8)->second = originalHash;
}


// Address: 0x1b21c20 | Name: _ZN3RBX14PackageService18getPackageHashDataEll
int64_t __fastcall RBX::PackageService::getPackageHashData(
        RBX::PackageService *this,
        int64_t packageAssetId,
        int64_t packageVersionId)
{
  RBX::DataModel *v6; // rax
  bool v7; // al
  size_t bucket_count; // rdi
  unsigned __int64 v9; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rcx
  int64_t v12; // r8
  unsigned __int64 v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rcx

  v6 = RBX::DataModel::get(this);
  v7 = RBX::DataModel::currentThreadHasWriteLock(v6);
  if ( byte_2A816E0 && !v7 )
    FLog::FastLog(byte_2A816E0, "PackageService::getPackageHashData doesn't have a datamodel write lock!", 0);
  bucket_count = this->packageHashData.table_.bucket_count_;
  if ( !this->packageHashData.table_.size_ )
    return 0;
  v9 = packageAssetId % bucket_count;
  next = this->packageHashData.table_.buckets_[packageAssetId % bucket_count].next_;
  if ( !next )
    return 0;
  p_next = &next->next_->next_;
  v12 = 0;
  if ( !next->next_ )
    return v12;
  while ( p_next[1] != packageAssetId )
  {
    if ( p_next[1] % bucket_count != v9 )
      return v12;
LABEL_11:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      return v12;
  }
  if ( p_next[2] != packageAssetId )
    goto LABEL_11;
  v13 = p_next[4];
  if ( !p_next[5] )
    return 0;
  v14 = *(_QWORD **)(p_next[8] + 8 * (packageVersionId % v13));
  if ( !v14 )
    return 0;
  v15 = (_QWORD *)*v14;
  v12 = 0;
  if ( *v14 )
  {
    do
    {
      if ( v15[1] == packageVersionId )
      {
        if ( v15[2] == packageVersionId )
          return v15[3];
      }
      else if ( v15[1] % v13 != packageVersionId % v13 )
      {
        return v12;
      }
      v15 = (_QWORD *)*v15;
    }
    while ( v15 );
  }
  return v12;
}


// Address: 0x1b21d50 | Name: _ZN3RBX14PackageService28clearPackageHashDataRequestsEll
void __fastcall RBX::PackageService::clearPackageHashDataRequests(
        RBX::PackageService *this,
        int64_t packageAssetId,
        int64_t packageVersionId)
{
  RBX::DataModel *v3; // rax
  bool v4; // al
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > > > >,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > >,boost::hash<long>,std::equal_to<long> > >::value_type *v5; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > >,long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long> > >::value_type *v6; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > >,long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long> > >::key_type v7; // [rsp+0h] [rbp-18h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > > > >,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > >,boost::hash<long>,std::equal_to<long> > >::key_type k[2]; // [rsp+8h] [rbp-10h] BYREF

  k[0] = packageAssetId;
  v7 = packageVersionId;
  v3 = RBX::DataModel::get(this);
  v4 = RBX::DataModel::currentThreadHasWriteLock(v3);
  if ( byte_2A816E0 && !v4 )
    FLog::FastLog(byte_2A816E0, "PackageService::clearPackageHashDataRequests doesn't have a datamodel write lock!", 0);
  v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>>>>,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>>,boost::hash<long>,std::equal_to<long>>>::operator[](
         &this->packageHashDataRequestQueue.table_,
         k);
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>,long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>>>::operator[](
         &v5->second.table_,
         &v7);
  boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>::clear(&v6->second);
}


// Address: 0x1b21dc0 | Name: _ZN3RBX14PackageService19getPackageAssetDataEl
boost::shared_ptr<RBX::PackageService::PackageAssetData>::element_type **__fastcall RBX::PackageService::getPackageAssetData(
        boost::shared_ptr<RBX::PackageService::PackageAssetData>::element_type **a1,
        RBX::PackageService *this,
        unsigned __int64 assetId)
{
  unsigned __int64 v3; // r12
  size_t bucket_count; // rsi
  unsigned __int64 v7; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rbx
  size_t v10; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rax
  _QWORD *v12; // rdi
  size_t v13; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v14; // rax
  _QWORD *v15; // rdi
  time_t v17; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::value_type *v18; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > >::value_type *v20; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+8h] [rbp-50h] BYREF
  __int64 v22; // [rsp+10h] [rbp-48h] BYREF
  __int128 v23; // [rsp+18h] [rbp-40h]
  void *ptr[2]; // [rsp+28h] [rbp-30h]

  v3 = assetId;
  k = assetId;
  bucket_count = this->packageAssetData.table_.bucket_count_;
  v7 = assetId % bucket_count;
  if ( this->packageAssetData.table_.size_ )
  {
    next = this->packageAssetData.table_.buckets_[v7].next_;
    if ( next )
    {
      p_next = &next->next_->next_;
      if ( next->next_ )
      {
        do
        {
          if ( p_next[1] == v3 )
          {
            if ( p_next[2] == v3 )
            {
              if ( stru_2A81708.value )
              {
                v17 = time(0);
                if ( difftime(v17, *(_QWORD *)(p_next[3] + 32LL)) > (double)dword_2865860 )
                  RBX::PackageService::retrievePackageAssetDataAsync(this, v3);
              }
              goto LABEL_20;
            }
          }
          else if ( p_next[1] % bucket_count != v7 )
          {
            break;
          }
          p_next = (_QWORD *)*p_next;
        }
        while ( p_next );
      }
    }
  }
  v10 = this->blockingPackageAssetDataFutures.table_.bucket_count_;
  if ( this->blockingPackageAssetDataFutures.table_.size_ )
  {
    v11 = this->blockingPackageAssetDataFutures.table_.buckets_[v3 % v10].next_;
    if ( v11 )
    {
      v12 = &v11->next_->next_;
      if ( v11->next_ )
      {
        do
        {
          if ( v12[1] == v3 )
          {
            if ( v12[2] == v3 )
            {
              v20 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_future<void>>>,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long>>>::operator[](
                      &this->blockingPackageAssetDataFutures.table_,
                      &k);
              boost::shared_future<void>::get(&v20->second);
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_future<void>>>,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long>>>::erase_key(
                &this->blockingPackageAssetDataFutures.table_,
                &k);
              v3 = k;
              goto LABEL_20;
            }
          }
          else if ( v12[1] % v10 != v3 % v10 )
          {
            break;
          }
          v12 = (_QWORD *)*v12;
        }
        while ( v12 );
      }
    }
  }
  RBX::PackageService::retrievePackageAssetDataSync(this, v3);
LABEL_20:
  v13 = this->packageAssetData.table_.bucket_count_;
  if ( !this->packageAssetData.table_.size_
    || (v14 = this->packageAssetData.table_.buckets_[v3 % v13].next_) == 0
    || (v15 = &v14->next_->next_) == 0 )
  {
LABEL_29:
    v22 = -1;
    v23 = 0;
    *(_OWORD *)ptr = 0;
    BYTE1(v23) = 0;
    boost::make_shared<RBX::PackageService::PackageAssetData,RBX::PackageService::PackageAssetData>((RBX::PackageService::PackageAssetData *)&v22);
    if ( (v23 & 1) != 0 )
      operator delete(ptr[0]);
    return a1;
  }
  while ( v15[1] != v3 )
  {
    if ( v15[1] % v13 != v3 % v13 )
      goto LABEL_29;
LABEL_24:
    v15 = (_QWORD *)*v15;
    if ( !v15 )
      goto LABEL_29;
  }
  if ( v3 != v15[2] )
    goto LABEL_24;
  v18 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::PackageService::PackageAssetData>>>,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long>>>::operator[](
          &this->packageAssetData.table_,
          &k);
  *a1 = v18->second.px;
  pi = v18->second.pn.pi_;
  a1[1] = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  return a1;
}


// Address: 0x1b22020 | Name: _ZN3RBX14PackageService28retrievePackageAssetDataSyncEl
void __fastcall RBX::PackageService::retrievePackageAssetDataSync(RBX::PackageService *this, int64_t assetId)
{
  __int64 v2; // rbx
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // rbp
  volatile signed __int32 *v5; // rbp
  RBX::json::rjsDocument *document; // rsi
  unsigned __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // r12
  RBX::json::Value v11; // rax
  int v12; // eax
  RBX::json::Value v13; // rax
  RBX::json::rjsValue *value; // rax
  const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch **p_str; // rbx
  RBX::json::Value v16; // rax
  int v17; // r15d
  const char *v18; // rcx
  unsigned __int64 v19; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::value_type *v20; // rax
  RBX::json::rjsValue *v21; // rdx
  boost::detail::sp_counted_base *v22; // rcx
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  const boost::system::error_category *v26; // rbx
  RBX::json::Document v27; // [rsp+8h] [rbp-110h] BYREF
  RBX::json::Value v28; // [rsp+20h] [rbp-F8h] BYREF
  RBX::json::Value v29; // [rsp+30h] [rbp-E8h] BYREF
  void *ptr; // [rsp+40h] [rbp-D8h]
  int64_t k; // [rsp+48h] [rbp-D0h] BYREF
  RBX::json::Value v32; // [rsp+50h] [rbp-C8h] BYREF
  RBX::json::ArrayIteratorHelper v33; // [rsp+60h] [rbp-B8h] BYREF
  bool isDead; // [rsp+68h] [rbp-B0h]
  RBX::json::ArrayIterator rhs; // [rsp+70h] [rbp-A8h] BYREF
  RBX::json::ArrayIterator v36; // [rsp+78h] [rbp-A0h] BYREF
  boost::promise<boost::shared_ptr<RBX::HttpResponse> > v37; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v38[8]; // [rsp+A0h] [rbp-78h] BYREF
  volatile signed __int32 *v39; // [rsp+A8h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+B0h] [rbp-68h] BYREF
  unsigned __int64 v41; // [rsp+E0h] [rbp-38h]

  v41 = __readfsqword(0x28u);
  k = assetId;
  memset(&v37, 0, 17);
  boost::promise<boost::shared_ptr<RBX::HttpResponse>>::get_future(
    (boost::shared_ptr<boost::detail::shared_state<boost::shared_ptr<RBX::HttpResponse> > >::element_type **)&cb,
    &v37);
  v2 = *(_QWORD *)cb.__buf_.__lx;
  v3 = *(volatile signed __int32 **)&cb.__buf_.__lx[8];
  if ( *(_QWORD *)&cb.__buf_.__lx[8] )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&cb.__buf_.__lx[8] + 8LL), 1u);
    v4 = *(volatile signed __int32 **)&cb.__buf_.__lx[8];
    *(_OWORD *)cb.__buf_.__lx = 0;
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  else
  {
    *(_OWORD *)cb.__buf_.__lx = 0;
  }
  v5 = *(volatile signed __int32 **)&cb.__buf_.__lx[8];
  if ( *(_QWORD *)&cb.__buf_.__lx[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&cb.__buf_.__lx[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  ApiDeveloperProductsUrlConstruction::constructFetchAssetInfoUrl((ApiDeveloperProductsUrlConstruction *)&v27, k);
  if ( ((__int64)v27.value & 1) != 0 )
  {
    document = v27.document;
    v7 = *(_QWORD *)&v27.isDead;
  }
  else
  {
    v7 = (unsigned __int64)LOBYTE(v27.value) >> 1;
    document = (RBX::json::rjsDocument *)((char *)&v27.value + 1);
  }
  *(_QWORD *)cb.__buf_.__lx = &off_2955280;
  *(_QWORD *)&cb.__buf_.__lx[8] = &v37;
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
  RBX::httpGet((__int64)v38, (boost::string_view)__PAIR128__(v7, (unsigned __int64)document), &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
    if ( ((__int64)v27.value & 1) != 0 )
LABEL_18:
      operator delete(v27.document);
  }
  else
  {
    if ( cb.__f_ )
      (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
    if ( ((__int64)v27.value & 1) != 0 )
      goto LABEL_18;
  }
  if ( !v2 )
  {
    v26 = boost::future_category();
    (*((void (__fastcall **)(RBX::json::Document *, const boost::system::error_category *, __int64))v26->_vptr$error_category
     + 3))(
      &v27,
      v26,
      4);
    std::logic_error::logic_error(&cb, &v27);
    if ( ((__int64)v27.value & 1) != 0 )
      operator delete(v27.document);
    *(_DWORD *)&cb.__buf_.__lx[16] = 4;
    *(_QWORD *)&cb.__buf_.__lx[24] = v26;
    *(_QWORD *)cb.__buf_.__lx = off_2878E28;
    boost::throw_exception<boost::future_uninitialized>((const boost::future_uninitialized *)&cb);
  }
  v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
  v9 = *v8;
  v10 = (volatile signed __int32 *)v8[1];
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  if ( stru_2A81708.value )
  {
    RBX::PackageService::processPackageAssetDataWebResponse(this, (RBX::HttpResponse *)v9, k);
    if ( !v10 )
      goto LABEL_77;
    goto LABEL_24;
  }
  RBX::json::parse(&v27, (const std::string *)(v9 + 80));
  if ( !RBX::json::Document::hasError(&v27) && RBX::json::Value::isObject(&v27) )
  {
    if ( !*(_DWORD *)(v9 + 128) && *(_DWORD *)(v9 + 24) == 200 )
    {
      *(_QWORD *)cb.__buf_.__lx = -1;
      memset(&cb.__buf_.__lx[8], 0, 32);
      cb.__buf_.__lx[9] = 0;
      boost::make_shared<RBX::PackageService::PackageAssetData,RBX::PackageService::PackageAssetData>((RBX::PackageService::PackageAssetData *)&cb);
      if ( (cb.__buf_.__lx[8] & 1) != 0 )
        operator delete(*(void **)&cb.__buf_.__lx[24]);
      v32 = RBX::json::Value::operator[](&v27, (const std::string *)&xmmword_2A817B0);
      if ( !RBX::json::Value::isObject(&v32) )
        goto LABEL_72;
      v11 = RBX::json::Value::operator[](&v32, (const std::string *)&xmmword_2A81780);
      *(_QWORD *)cb.__buf_.__lx = v11.value;
      cb.__buf_.__lx[8] = v11.isDead;
      v12 = RBX::json::Value::get<int>((const RBX::json::Value *)&cb, 0);
      v28.value->data_.n.i64 = v12;
      v13 = RBX::json::Value::operator[](&v27, (const std::string *)&xmmword_2A81798);
      v33.value = v13.value;
      isDead = v13.isDead;
      memset(&cb, 0, 24);
      RBX::json::Value::get(&v29);
      if ( (cb.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&cb.__buf_.__lx[16]);
      value = v28.value;
      p_str = &v28.value->data_.s.str;
      if ( (v28.value->data_.ss.str[8] & 1) != 0 )
      {
        *v28.value[1].data_.s.str = 0;
        value[1].data_.n.i64 = 0;
      }
      else
      {
        *(_WORD *)p_str = 0;
      }
      std::string::reserve(p_str, 0);
      p_str[2] = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)ptr;
      *(RBX::json::Value *)p_str = v29;
      if ( !*(_QWORD *)v28.value )
        goto LABEL_72;
      v19 = (unsigned __int8)v28.value->data_.ss.str[8];
      if ( (v19 & 1) != 0 )
      {
        if ( v28.value[1].data_.n.i64 )
          goto LABEL_66;
      }
      else if ( v19 >> 1 )
      {
        goto LABEL_66;
      }
      if ( !(unsigned int)std::string::compare(&v28.value->data_.f.payload[8], 0, -1, &uri_string, 0) )
      {
LABEL_72:
        v24 = *(volatile signed __int32 **)&v28.isDead;
        if ( *(_QWORD *)&v28.isDead )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v28.isDead + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        goto LABEL_76;
      }
LABEL_66:
      v20 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::PackageService::PackageAssetData>>>,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long>>>::operator[](
              &this->packageAssetData.table_,
              &k);
      v21 = v28.value;
      v22 = *(boost::detail::sp_counted_base **)&v28.isDead;
      if ( *(_QWORD *)&v28.isDead )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v28.isDead + 8LL), 1u);
      v20->second.px = v21;
      pi = (volatile signed __int32 *)v20->second.pn.pi_;
      v20->second.pn.pi_ = v22;
      if ( pi )
      {
        if ( !_InterlockedSub(pi + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
          if ( !_InterlockedSub(pi + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        }
      }
      goto LABEL_72;
    }
    v28 = RBX::json::Value::operator[](&v27, "errors");
    if ( !RBX::json::Value::isArray(&v28) )
      goto LABEL_76;
    v33.value = RBX::json::Value::elements(&v28).value;
    v36.it = RBX::json::ArrayIteratorHelper::begin(&v33).it;
    rhs.it = RBX::json::ArrayIteratorHelper::end(&v33).it;
    while ( 1 )
    {
      if ( !RBX::json::ArrayIterator::operator!=(&v36, &rhs) )
        goto LABEL_76;
      v32 = RBX::json::ArrayIterator::operator*(&v36);
      v16 = RBX::json::Value::operator[](&v32, "code");
      *(_QWORD *)cb.__buf_.__lx = v16.value;
      cb.__buf_.__lx[8] = v16.isDead;
      v17 = RBX::json::Value::get<int>((const RBX::json::Value *)&cb, 0);
      v29 = RBX::json::Value::operator[](&v32, "message");
      RBX::json::Value::get((RBX::json::Value *)&cb, (const char *)&v29);
      if ( v17 )
        break;
      if ( (cb.__buf_.__lx[0] & 1) != 0 )
        goto LABEL_57;
LABEL_58:
      RBX::json::ArrayIterator::operator++(&v36);
    }
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
    {
      if ( !*(_QWORD *)&cb.__buf_.__lx[8] )
      {
LABEL_50:
        if ( !(unsigned int)std::string::compare(&cb, 0, -1, &uri_string, 0) )
          goto LABEL_56;
      }
    }
    else if ( !((unsigned __int64)cb.__buf_.__lx[0] >> 1) )
    {
      goto LABEL_50;
    }
    v29 = 0;
    ptr = 0;
    ptr = operator new(0x20u);
    v29 = (RBX::json::Value)xmmword_3E5070;
    strcpy((char *)ptr, "PackageErrorCode-CatchAll");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v29, 1, 0);
    if ( ((__int64)v29.value & 1) != 0 )
      operator delete(ptr);
    v18 = (const char *)&cb.__buf_.__lx[1];
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
      v18 = *(const char **)&cb.__buf_.__lx[16];
    RBX::StandardOut::printf(MESSAGE_ERROR, "requestAssetInfo failed with error %d: %s", v17, v18);
LABEL_56:
    if ( (cb.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_58;
LABEL_57:
    operator delete(*(void **)&cb.__buf_.__lx[16]);
    goto LABEL_58;
  }
LABEL_76:
  RBX::json::Document::~Document(&v27);
  if ( !v10 )
    goto LABEL_77;
LABEL_24:
  if ( !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
LABEL_77:
  v25 = v39;
  if ( v39 )
  {
    if ( !_InterlockedSub(v39 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  boost::promise<boost::shared_ptr<RBX::HttpResponse>>::~promise(&v37);
}


// Address: 0x1b22a50 | Name: _ZN3RBX14PackageService29retrievePackageAssetDataAsyncEl
void __fastcall RBX::PackageService::retrievePackageAssetDataAsync(RBX::PackageService *this, int64_t assetId)
{
  _BYTE *v4; // rsi
  unsigned __int64 v5; // rdx
  RBX::HttpRequest *v6; // rdi
  RBX::DataModel *v7; // rax
  RBX::HttpRequest *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  volatile signed __int32 *v12; // rbx
  unsigned __int8 v13; // [rsp+8h] [rbp-80h] BYREF
  _BYTE newUrl[23]; // [rsp+9h] [rbp-7Fh] BYREF
  RBX::HttpRequest *v15; // [rsp+20h] [rbp-68h]
  volatile signed __int32 *v16; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  RBX::HttpCallback cb; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-18h]

  v20 = __readfsqword(0x28u);
  RBX::HttpRequest::create();
  ApiDeveloperProductsUrlConstruction::constructFetchAssetInfoUrl((ApiDeveloperProductsUrlConstruction *)&v13, assetId);
  if ( (v13 & 1) != 0 )
  {
    v4 = *(_BYTE **)&newUrl[15];
    v5 = *(_QWORD *)&newUrl[7];
  }
  else
  {
    v5 = (unsigned __int64)v13 >> 1;
    v4 = newUrl;
  }
  RBX::HttpRequest::setUrl(v15, (boost::string_view)__PAIR128__(v5, (unsigned __int64)v4));
  v6 = v15;
  *((_DWORD *)v15 + 90) = 0;
  RBX::HttpRequest::setMethodGet(v6);
  v7 = RBX::DataModel::get(this);
  if ( v7 )
  {
    RBX::weak_from<RBX::DataModel>(&v17, v7);
    v8 = v15;
    v9 = v17;
    v10 = v18;
    if ( v18 )
      _InterlockedAdd((volatile signed __int32 *)(v18 + 12), 1u);
    *(_QWORD *)cb.__buf_.__lx = &off_2955308;
    *(_QWORD *)&cb.__buf_.__lx[8] = assetId;
    *(_QWORD *)&cb.__buf_.__lx[16] = v9;
    *(_QWORD *)&cb.__buf_.__lx[24] = v10;
    cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
    RBX::HttpRequest::send(v8, &cb);
    if ( &cb == (RBX::HttpCallback *)cb.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
       + 4))(cb.__f_);
    }
    else if ( cb.__f_ )
    {
      (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
    }
    v11 = v18;
    if ( v18 && !_InterlockedSub((volatile signed __int32 *)(v18 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
  }
  if ( (v13 & 1) != 0 )
    operator delete(*(void **)&newUrl[15]);
  v12 = v16;
  if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x1b22c60 | Name: _ZN3RBX14PackageService16checkUpdateQueueEv
void __fastcall RBX::PackageService::checkUpdateQueue(RBX::PackageService *this)
{
  unsigned __int64 v1; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::detail::sp_counted_base *next; // r12
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::PackageLink> packageLink; // [rsp+18h] [rbp-30h] BYREF

  v4.m = &this->updateCheckQueueMutex;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  if ( this->updateCheckQueue.table_.size_ )
  {
    for ( i = this->updateCheckQueue.table_.buckets_[this->updateCheckQueue.table_.bucket_count_].next_; i; i = i->next_ )
    {
      packageLink.px = i[2].next_;
      next = (boost::detail::sp_counted_base *)i[3].next_;
      packageLink.pn.pi_ = next;
      if ( next )
        _InterlockedAdd(&next->use_count_, 1u);
      RBX::PackageService::runUpdateCheck(this, (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(v1, &packageLink));
      if ( next )
      {
        if ( !_InterlockedSub(&next->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))next->_vptr$sp_counted_base + 2))(next);
          if ( !_InterlockedSub(&next->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))next->_vptr$sp_counted_base + 3))(next);
        }
      }
    }
  }
  boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>::clear(&this->updateCheckQueue);
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x1b22dd0 | Name: _ZN3RBX14PackageService21scheduleModifiedCheckEN5boost10shared_ptrINS_11PackageLinkEEE
void __fastcall RBX::PackageService::scheduleModifiedCheck(
        RBX::PackageService *this,
        boost::shared_ptr<RBX::PackageLink> packageLink)
{
  const RBX::PackageLink **px; // r12
  RBX::DataModel *v3; // rax
  bool v4; // al
  __int64 v5; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > > > >,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > >,boost::hash<long>,std::equal_to<long> > >::value_type *v6; // rax
  size_t size; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > > > >,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > >,boost::hash<long>,std::equal_to<long> > >::value_type *v8; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > >,long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long> > >::value_type *v9; // rax
  int64_t PackageHashData; // rbx
  RBX::DataModel *v11; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > > > >,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > >,boost::hash<long>,std::equal_to<long> > >::key_type v12; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > >,long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long> > >::key_type v13; // rbp
  _QWORD *v14; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v15; // rdi
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > >,long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long> > >::key_type VersionId; // [rsp+8h] [rbp-90h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > > > >,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > > > >,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+10h] [rbp-88h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+18h] [rbp-80h] BYREF
  _QWORD v20[3]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v21[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v22; // [rsp+48h] [rbp-50h]
  _BYTE v23[16]; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]

  px = (const RBX::PackageLink **)packageLink.px;
  v3 = RBX::DataModel::get(this);
  v4 = RBX::DataModel::currentThreadHasWriteLock(v3);
  if ( byte_2A816E0 && !v4 )
    FLog::FastLog(byte_2A816E0, "PackageService::scheduleModifiedCheck doesn't have a datamodel write lock!", 0);
  v5 = *(_QWORD *)packageLink.px;
  if ( !*px )
    return;
  RBX::PackageLink::getPackageId((RBX::PackageLink *)v23, v5);
  k = RBX::PackageValidation::contentIdToAssetId((const RBX::ContentId *)v23);
  if ( !k
    || (VersionId = RBX::PackageLink::getVersionId(*px)) == 0
    || (RBX::PackageLink::setModifiedState(*px, 0),
        v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>>>>,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>>,boost::hash<long>,std::equal_to<long>>>::operator[](
               &this->packageHashDataRequestQueue.table_,
               &k),
        size = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>,long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>>>::operator[](
                 &v6->second.table_,
                 &VersionId)->second.table_.size_,
        v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>>>>,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>>,boost::hash<long>,std::equal_to<long>>>::operator[](
               &this->packageHashDataRequestQueue.table_,
               &k),
        v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>,long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>>>::operator[](
               &v8->second.table_,
               &VersionId),
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::PackageLink>>,boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>>>::emplace_impl<boost::shared_ptr<RBX::PackageLink>&>(
          &v9->second.table_,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::PackageLink> >,boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> > > >::key_type *)px,
          (boost::shared_ptr<RBX::PackageLink> *)px),
        size) )
  {
LABEL_8:
    if ( (v23[0] & 1) == 0 )
      return;
    goto LABEL_9;
  }
  PackageHashData = RBX::PackageService::getPackageHashData(this, k, VersionId);
  if ( !PackageHashData )
  {
    std::string::basic_string(v21, v23);
    RBX::PackageService::sendWebRequestForPackageHash(this, v21, VersionId, (unsigned int)dword_2865840);
    if ( (v21[0] & 1) == 0 )
      goto LABEL_8;
    operator delete(v22);
    if ( (v23[0] & 1) == 0 )
      return;
LABEL_9:
    operator delete(ptr);
    return;
  }
  v11 = RBX::DataModel::get(this);
  v12 = k;
  v13 = VersionId;
  *(_QWORD *)taskType = 0;
  v14 = operator new(0x30u);
  *(_OWORD *)v14 = (unsigned __int64)RBX::PackageService::runModifiedCheck;
  v14[2] = this;
  v14[3] = v12;
  v14[4] = v13;
  v14[5] = PackageHashData;
  v20[0] = v14;
  *(_QWORD *)taskType = off_2955478;
  v15.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
  v15.px = v11;
  RBX::DataModel::submitTask(v15, 1u);
  if ( !*(_QWORD *)taskType )
    goto LABEL_8;
  if ( (taskType[0] & 1) == 0 )
  {
    v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
    if ( v16 )
      v16(v20, v20, 2);
  }
  *(_QWORD *)taskType = 0;
  if ( (v23[0] & 1) != 0 )
    goto LABEL_9;
}


// Address: 0x1b23090 | Name: _ZN3RBX14PackageService16runModifiedCheckElll
void __fastcall RBX::PackageService::runModifiedCheck(
        RBX::PackageService *this,
        int64_t packageAssetId,
        int64_t packageVersionId,
        int64_t originalHash)
{
  RBX::DataModel *v7; // rax
  bool v8; // al
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rdi
  unsigned __int64 v12; // rsi
  __int64 **v13; // rax
  __int64 *i; // rbx
  __int64 **v15; // r13
  int64_t v16; // rax
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<RBX::Instance> v18[3]; // [rsp+0h] [rbp-38h] BYREF

  v7 = RBX::DataModel::get(this);
  v8 = RBX::DataModel::currentThreadHasWriteLock(v7);
  if ( byte_2A816E0 && !v8 )
    FLog::FastLog(byte_2A816E0, "PackageService::runModifiedCheck doesn't have a datamodel write lock!", 0);
  bucket_count = this->packageHashDataRequestQueue.table_.bucket_count_;
  if ( !this->packageHashDataRequestQueue.table_.size_ )
    return;
  next = this->packageHashDataRequestQueue.table_.buckets_[packageAssetId % bucket_count].next_;
  if ( !next )
    return;
  p_next = &next->next_->next_;
  if ( !next->next_ )
    return;
  while ( p_next[1] != packageAssetId )
  {
    if ( p_next[1] % bucket_count != packageAssetId % bucket_count )
      return;
LABEL_8:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      return;
  }
  if ( p_next[2] != packageAssetId )
    goto LABEL_8;
  v12 = p_next[4];
  if ( p_next[5] )
  {
    v13 = *(__int64 ***)(p_next[8] + 8 * (packageVersionId % v12));
    if ( v13 )
    {
      for ( i = *v13; i; i = (__int64 *)*i )
      {
        if ( i[1] == packageVersionId )
        {
          if ( i[2] == packageVersionId )
          {
            if ( !i[5] || (v15 = *(__int64 ***)(i[8] + 8 * i[4])) == 0 )
            {
LABEL_36:
              boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>::clear((boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> >,std::allocator<boost::shared_ptr<RBX::PackageLink> > > *)(i + 3));
              return;
            }
            while ( 2 )
            {
              RBX::shared_from<RBX::Instance>(&v18[0].px, (RBX::Instance *)v15[2][11]);
              if ( v18[0].px )
              {
                v16 = RBX::PackageValidation::hashAsset(v18);
                RBX::PackageLink::setModifiedState((RBX::PackageLink *)v15[2], 2 * (v16 != originalHash) - 1);
                pi = v18[0].pn.pi_;
                if ( v18[0].pn.pi_ )
                {
                  if ( !_InterlockedSub(&v18[0].pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      goto LABEL_34;
                  }
                }
              }
              else
              {
                pi = v18[0].pn.pi_;
                if ( v18[0].pn.pi_ )
                {
                  if ( !_InterlockedSub(&v18[0].pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_34:
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
              }
              v15 = (__int64 **)*v15;
              if ( !v15 )
                goto LABEL_36;
              continue;
            }
          }
        }
        else if ( i[1] % v12 != packageVersionId % v12 )
        {
          return;
        }
      }
    }
  }
}


// Address: 0x1b232f0 | Name: _ZN3RBX14PackageService28sendWebRequestForPackageHashENS_9ContentIdEli
__int64 (__fastcall *__fastcall RBX::PackageService::sendWebRequestForPackageHash(
        RBX::PackageService *a1,
        const RBX::ContentId *a2,
        int64_t a3,
        int a4))(__int128 *, __int128 *, __int64)
{
  RBX::DataModel *v6; // rsi
  const RBX::ContentId *v7; // r15
  int64_t v8; // rbp
  __int128 v9; // kr00_16
  _OWORD *v10; // rax
  char *v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rdi
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  __int64 (__fastcall *result)(__int128 *, __int128 *, __int64); // rax
  __int64 v23; // rdi
  __int128 v25; // [rsp+8h] [rbp-260h] BYREF
  unsigned __int64 v26; // [rsp+18h] [rbp-250h] BYREF
  __int128 v27; // [rsp+20h] [rbp-248h] BYREF
  __int64 v28; // [rsp+30h] [rbp-238h]
  unsigned __int64 v29; // [rsp+38h] [rbp-230h] BYREF
  __int128 v30; // [rsp+40h] [rbp-228h] BYREF
  __int64 v31; // [rsp+50h] [rbp-218h]
  unsigned __int64 v32; // [rsp+58h] [rbp-210h]
  __int128 v33; // [rsp+60h] [rbp-208h] BYREF
  __int64 v34; // [rsp+70h] [rbp-1F8h]
  __int128 v35; // [rsp+78h] [rbp-1F0h]
  _BYTE v36[16]; // [rsp+88h] [rbp-1E0h] BYREF
  void *v37; // [rsp+98h] [rbp-1D0h]
  __int128 v38; // [rsp+A0h] [rbp-1C8h]
  int v39; // [rsp+B0h] [rbp-1B8h]
  unsigned __int64 v40; // [rsp+B8h] [rbp-1B0h]
  __int128 v41; // [rsp+C0h] [rbp-1A8h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-198h]
  __int128 v43; // [rsp+D8h] [rbp-190h]
  _BYTE v44[16]; // [rsp+E8h] [rbp-180h] BYREF
  void *v45; // [rsp+F8h] [rbp-170h]
  __int128 v46; // [rsp+100h] [rbp-168h]
  int v47; // [rsp+110h] [rbp-158h]
  __int128 v48; // [rsp+118h] [rbp-150h]
  _BYTE v49[16]; // [rsp+128h] [rbp-140h] BYREF
  void *v50; // [rsp+138h] [rbp-130h]
  __int128 v51; // [rsp+140h] [rbp-128h]
  int v52; // [rsp+150h] [rbp-118h]
  __int128 v53; // [rsp+158h] [rbp-110h]
  _BYTE v54[16]; // [rsp+168h] [rbp-100h] BYREF
  void *ptr; // [rsp+178h] [rbp-F0h]
  __int128 v56; // [rsp+180h] [rbp-E8h]
  int v57; // [rsp+190h] [rbp-D8h]
  RBX::PackageService *v58; // [rsp+198h] [rbp-D0h]
  _BYTE v59[16]; // [rsp+1A0h] [rbp-C8h] BYREF
  void *v60; // [rsp+1B0h] [rbp-B8h]
  __int128 v61; // [rsp+1B8h] [rbp-B0h]
  _BYTE v62[16]; // [rsp+1C8h] [rbp-A0h] BYREF
  void *v63; // [rsp+1D8h] [rbp-90h]
  __int128 v64; // [rsp+1E0h] [rbp-88h]
  int v65; // [rsp+1F0h] [rbp-78h]
  __int128 v66; // [rsp+1F8h] [rbp-70h]
  _BYTE v67[16]; // [rsp+208h] [rbp-60h] BYREF
  void *v68; // [rsp+218h] [rbp-50h]
  __int128 v69; // [rsp+220h] [rbp-48h]
  int v70; // [rsp+230h] [rbp-38h]

  v6 = RBX::DataModel::get(a1);
  RBX::weak_from<RBX::DataModel>(&v25, v6);
  v7 = a2;
  v8 = RBX::PackageValidation::contentIdToAssetId(a2);
  v58 = a1;
  v9 = v25;
  if ( *((_QWORD *)&v25 + 1) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 12LL), 1u);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u);
    v32 = 0;
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u);
  }
  else
  {
    v32 = 0;
  }
  *(_QWORD *)&v48 = v8;
  *((_QWORD *)&v48 + 1) = a3;
  *(_QWORD *)&v35 = v8;
  *((_QWORD *)&v35 + 1) = a3;
  v53 = v35;
  v10 = operator new(0x20u);
  *v10 = v9;
  if ( *((_QWORD *)&v9 + 1) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u);
    v10[1] = v53;
    *(_QWORD *)&v33 = v10;
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v9 + 1) + 24LL))(*((_QWORD *)&v9 + 1));
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v9 + 1) + 24LL))(*((_QWORD *)&v9 + 1));
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v9 + 1) + 24LL))(*((_QWORD *)&v9 + 1));
    v32 = (unsigned __int64)off_2955170;
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v9 + 1) + 24LL))(*((_QWORD *)&v9 + 1));
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v9 + 1) + 24LL))(*((_QWORD *)&v9 + 1));
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v9 + 1) + 24LL))(*((_QWORD *)&v9 + 1));
  }
  else
  {
    v10[1] = v53;
    *(_QWORD *)&v33 = v10;
    v32 = (unsigned __int64)off_2955170;
  }
  v43 = v25;
  if ( *((_QWORD *)&v25 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 12LL), 1u);
  std::string::basic_string(v44, v7);
  *(_QWORD *)&v46 = v8;
  *((_QWORD *)&v46 + 1) = a3;
  v47 = a4;
  v61 = v43;
  if ( *((_QWORD *)&v43 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v43 + 1) + 12LL), 1u);
  std::string::basic_string(v62, v44);
  v65 = v47;
  v64 = v46;
  v40 = 0;
  v66 = v61;
  if ( *((_QWORD *)&v61 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v61 + 1) + 12LL), 1u);
  std::string::basic_string(v67, v62);
  v70 = v65;
  v69 = v64;
  v48 = v66;
  if ( *((_QWORD *)&v66 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 12LL), 1u);
  std::string::basic_string(v49, v67);
  v52 = v70;
  v51 = v69;
  v35 = v48;
  if ( *((_QWORD *)&v48 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 12LL), 1u);
  std::string::basic_string(v36, v49);
  v39 = v52;
  v38 = v51;
  v53 = v35;
  if ( *((_QWORD *)&v35 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 12LL), 1u);
  std::string::basic_string(v54, v36);
  v57 = v39;
  v56 = v38;
  v11 = (char *)operator new(0x40u);
  *(_QWORD *)v11 = v53;
  v12 = *((_QWORD *)&v53 + 1);
  *((_QWORD *)v11 + 1) = *((_QWORD *)&v53 + 1);
  if ( v12 )
    _InterlockedAdd((volatile signed __int32 *)(v12 + 12), 1u);
  std::string::basic_string(v11 + 16, v54);
  *((_DWORD *)v11 + 14) = v57;
  *(_OWORD *)(v11 + 40) = v56;
  *(_QWORD *)&v41 = v11;
  if ( (v54[0] & 1) != 0 )
    operator delete(ptr);
  v13 = *((_QWORD *)&v53 + 1);
  if ( *((_QWORD *)&v53 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v53 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  v14 = *((_QWORD *)&v35 + 1);
  if ( *((_QWORD *)&v35 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  if ( (v49[0] & 1) != 0 )
    operator delete(v50);
  v15 = *((_QWORD *)&v48 + 1);
  if ( *((_QWORD *)&v48 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  v40 = (unsigned __int64)off_29551D0;
  if ( (v67[0] & 1) != 0 )
    operator delete(v68);
  v16 = *((_QWORD *)&v66 + 1);
  if ( *((_QWORD *)&v66 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
  if ( (v62[0] & 1) != 0 )
    operator delete(v63);
  v17 = *((_QWORD *)&v61 + 1);
  if ( *((_QWORD *)&v61 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v61 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
  if ( (v44[0] & 1) != 0 )
    operator delete(v45);
  v18 = *((_QWORD *)&v43 + 1);
  if ( *((_QWORD *)&v43 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v43 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  std::string::basic_string(v59, v7);
  v29 = 0;
  if ( v32 )
  {
    v29 = v32;
    if ( (v32 & 1) != 0 )
    {
      v31 = v34;
      v30 = v33;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(&v33, &v30, 0);
    }
  }
  v26 = 0;
  if ( v40 )
  {
    v26 = v40;
    if ( (v40 & 1) != 0 )
    {
      v28 = v42;
      v27 = v41;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v41, &v27, 0);
    }
  }
  RBX::PackageService::requestPackage(v58, (RBX::ContentId *)v59, a3, (__int64 *)&v29, &v26, 0);
  if ( v26 )
  {
    if ( (v26 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v26 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v27, &v27, 2);
    }
    v26 = 0;
  }
  if ( v29 )
  {
    if ( (v29 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v30, &v30, 2);
    }
    v29 = 0;
  }
  if ( (v59[0] & 1) != 0 )
    operator delete(v60);
  if ( v40 )
  {
    if ( (v40 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v41, &v41, 2);
    }
    v40 = 0;
  }
  result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))v32;
  if ( v32 )
  {
    if ( (v32 & 1) == 0 )
    {
      result = *(__int64 (__fastcall **)(__int128 *, __int128 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
      if ( result )
        result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))result(&v33, &v33, 2);
    }
    v32 = 0;
  }
  v23 = *((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 12LL), 1u) )
      return (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
  }
  return result;
}


// Address: 0x1b23ef0 | Name: _ZN3RBX14PackageService18blockingAutoUpdateEv
void __fastcall RBX::PackageService::blockingAutoUpdate(RBX::PackageService *this)
{
  RBX::DataModel *v1; // rax
  RBX::DataModel *v2; // r14
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > AutoUpdateNeededPackagesFromDataModel; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > selectedInstances; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > v7; // [rsp+18h] [rbp-20h]

  v1 = RBX::DataModel::get(this);
  if ( v1 )
  {
    v2 = v1;
    if ( stru_2A81738.value )
      RBX::PackageService::retrieveAllPermissionsData(this);
    AutoUpdateNeededPackagesFromDataModel = RBX::PackageService::blockingGetAutoUpdateNeededPackagesFromDataModel(
                                              this,
                                              v2);
    selectedInstances = v7;
    if ( v7.pn.pi_ )
      _InterlockedAdd(&v7.pn.pi_->use_count_, 1u);
    PackageUtilities::blockingUpdatePackagesToLatest(
      v2,
      (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                           (unsigned __int64)AutoUpdateNeededPackagesFromDataModel.pn.pi_,
                                                                           &selectedInstances));
    pi = selectedInstances.pn.pi_;
    if ( selectedInstances.pn.pi_ )
    {
      if ( !_InterlockedSub(&selectedInstances.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v5 = v7.pn.pi_;
    if ( v7.pn.pi_ && !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
}


// Address: 0x1b24040 | Name: _ZN3RBX14PackageService48blockingGetAutoUpdateNeededPackagesFromDataModelEPNS_9DataModelE
RBX::PackageService *__fastcall RBX::PackageService::blockingGetAutoUpdateNeededPackagesFromDataModel(
        RBX::PackageService *a1,
        RBX::PackageService *this,
        RBX::DataModel *dm)
{
  char *v4; // rdx
  volatile signed __int32 *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  _QWORD *v7; // rax
  const RBX::PackageLink **v8; // rbp
  const RBX::PackageLink **v9; // r14
  RBX::Instance *v10; // rbx
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // r13
  boost::shared_ptr<RBX::Instance> *v12; // rax
  boost::shared_ptr<RBX::Instance> v13; // xmm0
  boost::detail::sp_counted_base *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v16; // rsi
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > UpdateNeededPackagesFromVector; // rax
  boost::detail::sp_counted_base *v18; // rbx
  const RBX::PackageLink **v19; // r14
  const RBX::PackageLink **v20; // rbp
  volatile signed __int32 *v21; // rbx
  void *v22; // rdi
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > ppx; // [rsp+8h] [rbp-90h] BYREF
  void *ptr; // [rsp+18h] [rbp-80h] BYREF
  const RBX::PackageLink **v26; // [rsp+20h] [rbp-78h]
  boost::shared_ptr<RBX::Instance> __x; // [rsp+30h] [rbp-68h] BYREF
  char *v28; // [rsp+40h] [rbp-58h] BYREF
  boost::detail::sp_counted_base *pi; // [rsp+48h] [rbp-50h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > autoUpdateInstances; // [rsp+50h] [rbp-48h] BYREF
  boost::detail::sp_counted_base *v31; // [rsp+60h] [rbp-38h]

  RBX::shared_from<RBX::DataModel>(&ppx, dm);
  v4 = (char *)ppx.px + 136;
  if ( !ppx.px )
    v4 = 0;
  v28 = v4;
  pi = ppx.pn.pi_;
  ppx = 0;
  PackageUtilities::getDescendantsPackageLinks(&ptr, &v28);
  v5 = (volatile signed __int32 *)pi;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  v7 = operator new(0x18u);
  autoUpdateInstances.px = this;
  *(_OWORD *)v7 = 0;
  v7[2] = 0;
  ppx.px = v7;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    &ppx,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v7,
    &ppx.pn);
  v8 = (const RBX::PackageLink **)ptr;
  v9 = v26;
  if ( ptr != v26 )
  {
    do
    {
      v10 = (RBX::Instance *)*((_QWORD *)*v8 + 11);
      if ( v10 && RBX::PackageLink::getCanAutoUpdate(*v8) )
      {
        px = (std::vector<boost::shared_ptr<RBX::Instance>> *)ppx.px;
        RBX::shared_from<RBX::Instance>(&__x.px, v10);
        v12 = (boost::shared_ptr<RBX::Instance> *)*((_QWORD *)px + 1);
        if ( (unsigned __int64)v12 >= *((_QWORD *)px + 2) )
        {
          std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
            px,
            &__x);
        }
        else
        {
          v12->pn.pi_ = 0;
          v13 = __x;
          __x.pn.pi_ = 0;
          *v12 = v13;
          __x.px = 0;
          *((_QWORD *)px + 1) = v12 + 1;
        }
        v14 = __x.pn.pi_;
        if ( __x.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
            if ( !_InterlockedSub(&v14->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
          }
        }
      }
      v8 += 2;
    }
    while ( v9 != v8 );
  }
  v15 = ppx.pn.pi_;
  autoUpdateInstances.pn.pi_ = (boost::detail::sp_counted_base *)ppx.px;
  v31 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
    _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
  v16 = autoUpdateInstances.px;
  UpdateNeededPackagesFromVector = RBX::PackageService::blockingGetUpdateNeededPackagesFromVector(
                                     a1,
                                     (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__((boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)&autoUpdateInstances.pn, (unsigned __int64)autoUpdateInstances.px));
  if ( v15 )
  {
    if ( !_InterlockedSub(&v15->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *, boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base
       + 2))(
        v15,
        v16,
        UpdateNeededPackagesFromVector.pn.pi_);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v18 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *, boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base
       + 2))(
        v18,
        v16,
        UpdateNeededPackagesFromVector.pn.pi_);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  v19 = (const RBX::PackageLink **)ptr;
  if ( ptr )
  {
    v20 = v26;
    if ( v26 == ptr )
    {
      v22 = ptr;
    }
    else
    {
      do
      {
        v21 = (volatile signed __int32 *)*(v20 - 1);
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
              v21,
              v16,
              UpdateNeededPackagesFromVector.pn.pi_);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        v20 -= 2;
      }
      while ( v19 != v20 );
      v22 = ptr;
    }
    v26 = v19;
    operator delete(v22);
  }
  return a1;
}


// Address: 0x1b24510 | Name: _ZN3RBX14PackageService26requestVersionDataCallbackEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionllNS1_6vectorIlNS5_IlEEEE
void __fastcall RBX::PackageService::requestVersionDataCallback(
        RBX::PackageService *a1,
        const std::string *a2,
        const void *a3,
        int64_t a4,
        __int64 a5,
        std::vector<long> *a6)
{
  __int64 v6; // r15
  std::vector<long> *v8; // rbx
  _DWORD *v12; // rax
  RBX::ServiceRequestManager *p_versionDataRequestManager; // rdi
  int64_t v14; // rsi
  FLog::Channel v15; // r14
  const char *v16; // rax
  const char *v17; // rax
  RBX::json::ArrayIteratorHelper v18; // rax
  RBX::json::ArrayIterator v19; // rax
  std::vector<long> *v20; // r13
  unsigned int v21; // ebp
  bool isObject; // al
  std::vector<long> *v23; // rbx
  _QWORD *v24; // rax
  size_t bucket_count; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rbx
  unsigned __int64 v28; // r13
  unsigned __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 **v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rcx
  RBX::PackageService *v34; // r14
  std::vector<long> *v35; // rax
  std::__tree_node_base<void *> *v36; // rdi
  std::__tree_node_base<void *> *v37; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v38; // rdx
  _QWORD *v39; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v40; // rax
  __int64 v41; // rbx
  int64_t v42; // rbp
  std::__tree_node_base<void *>::__parent_pointer *v43; // rcx
  std::__tree_node_base<void *> *v44; // rcx
  bool v45; // zf
  __int64 v46; // r13
  __int64 *v47; // r14
  signed __int64 v48; // rbx
  void *v49; // rbp
  RBX::json::Value v50; // rax
  signed __int64 v51; // rbp
  char *v52; // r14
  char *v53; // rbx
  signed __int64 v54; // rbx
  RBX::json::rjsConstValueIterator it; // rbp
  signed __int64 v56; // rbp
  __int64 v57; // r12
  RBX::json::rjsValue *v58; // r14
  RBX::json::rjsConstValueIterator v59; // rbx
  signed __int64 v60; // rbx
  __int64 v61; // rbp
  signed __int64 v62; // rbp
  RBX::json::rjsValue *v63; // r14
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  signed __int64 v67; // rbx
  char *v68; // rbp
  volatile signed __int32 *v69; // rax
  volatile signed __int32 *v70; // rdi
  volatile signed __int32 *v71; // rdi
  volatile signed __int32 *v72; // rdi
  volatile signed __int32 *v73; // rdi
  volatile signed __int32 *v74; // rdi
  volatile signed __int32 *v75; // rdi
  void (__fastcall *v76)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v77)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v78; // rdi
  _QWORD *v79; // r14
  __int64 v80; // rbx
  void **v81; // rbp
  RBX::PackageService *v82; // rbp
  std::__tree_node_base<void *> *left; // rdi
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v85; // rdx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v89; // rcx
  struct _Unwind_Exception *v90; // rax
  struct _Unwind_Exception *v91; // r14
  int64_t requestId; // [rsp+8h] [rbp-330h] BYREF
  RBX::json::Value v93; // [rsp+10h] [rbp-328h] BYREF
  void *v94; // [rsp+20h] [rbp-318h]
  RBX::json::Value v95; // [rsp+30h] [rbp-308h] BYREF
  char *v96; // [rsp+40h] [rbp-2F8h]
  __int128 v97; // [rsp+48h] [rbp-2F0h]
  volatile signed __int32 *v98; // [rsp+58h] [rbp-2E0h]
  __int64 v99; // [rsp+60h] [rbp-2D8h]
  std::vector<long> *v100; // [rsp+70h] [rbp-2C8h]
  RBX::PackageService *r; // [rsp+78h] [rbp-2C0h]
  RBX::json::Value v102; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v103; // [rsp+90h] [rbp-2A8h]
  __int128 v104; // [rsp+98h] [rbp-2A0h]
  volatile signed __int32 *v105; // [rsp+A8h] [rbp-290h]
  __int64 v106; // [rsp+B0h] [rbp-288h]
  RBX::json::ArrayIterator v107[2]; // [rsp+C0h] [rbp-278h] BYREF
  char *v108; // [rsp+D0h] [rbp-268h]
  __int128 v109; // [rsp+D8h] [rbp-260h]
  volatile signed __int32 *v110; // [rsp+E8h] [rbp-250h]
  __int64 v111; // [rsp+F0h] [rbp-248h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<long> > >,long,std::vector<long>,boost::hash<long>,std::equal_to<long> > > *p_table; // [rsp+100h] [rbp-238h]
  RBX::json::Document v113; // [rsp+108h] [rbp-230h] BYREF
  RBX::json::ArrayIterator rhs[2]; // [rsp+120h] [rbp-218h] BYREF
  __int64 v115; // [rsp+130h] [rbp-208h]
  __int128 v116; // [rsp+138h] [rbp-200h]
  volatile signed __int32 *v117; // [rsp+148h] [rbp-1F0h]
  __int64 v118; // [rsp+150h] [rbp-1E8h]
  void *v119[2]; // [rsp+160h] [rbp-1D8h] BYREF
  __int64 v120; // [rsp+170h] [rbp-1C8h]
  __int128 v121; // [rsp+178h] [rbp-1C0h]
  volatile signed __int32 *v122; // [rsp+188h] [rbp-1B0h]
  __int64 v123; // [rsp+190h] [rbp-1A8h]
  RBX::json::Value v124; // [rsp+1A0h] [rbp-198h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-188h]
  char v126; // [rsp+1B8h] [rbp-180h]
  void *v127; // [rsp+1C8h] [rbp-170h]
  __int64 v128; // [rsp+1E0h] [rbp-158h]
  __int64 v129; // [rsp+1E8h] [rbp-150h]
  __int128 v130; // [rsp+1F8h] [rbp-140h]
  char v131; // [rsp+208h] [rbp-130h]
  void *v132; // [rsp+218h] [rbp-120h]
  void *v133[2]; // [rsp+230h] [rbp-108h] BYREF
  char *v134; // [rsp+240h] [rbp-F8h]
  __int128 v135; // [rsp+248h] [rbp-F0h]
  volatile signed __int32 *v136; // [rsp+258h] [rbp-E0h]
  __int64 v137; // [rsp+260h] [rbp-D8h]
  RBX::json::rjsValue *p_versionDataMutex; // [rsp+270h] [rbp-C8h]
  bool externalRequest[8]; // [rsp+278h] [rbp-C0h] BYREF
  __int128 v140; // [rsp+280h] [rbp-B8h] BYREF
  __int64 v141; // [rsp+290h] [rbp-A8h]
  unsigned __int64 v142; // [rsp+298h] [rbp-A0h]
  __int128 v143; // [rsp+2A0h] [rbp-98h] BYREF
  __int64 v144; // [rsp+2B0h] [rbp-88h]
  __int64 v145; // [rsp+2B8h] [rbp-80h]
  volatile signed __int32 *v146; // [rsp+2C0h] [rbp-78h]
  _BYTE v147[16]; // [rsp+2C8h] [rbp-70h] BYREF
  void *v148; // [rsp+2D8h] [rbp-60h]
  __int64 v149; // [rsp+2E0h] [rbp-58h]
  _BYTE v150[16]; // [rsp+2E8h] [rbp-50h] BYREF
  void *v151; // [rsp+2F8h] [rbp-40h]
  std::__vector_base<long>::value_type __x[7]; // [rsp+300h] [rbp-38h] BYREF

  v100 = a6;
  v6 = (__int64)a1;
  requestId = a4;
  __x[0] = 0;
  if ( !a2 )
  {
    if ( a3
      && (v12 = __dynamic_cast(
                  a3,
                  (const struct __class_type_info *)&`typeinfo for'std::exception,
                  (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
                  0)) != 0
      && v12[10] == 403 )
    {
      p_versionDataRequestManager = &a1->versionDataRequestManager;
      v14 = a4;
    }
    else
    {
      ptr = operator new(0x30u);
      v124 = (RBX::json::Value)xmmword_3E6A90;
      strcpy((char *)ptr, "PackageErrorCode-AssetVersionNotFound");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v124, 1, 0);
      if ( ((__int64)v124.value & 1) != 0 )
        operator delete(ptr);
      if ( a3 )
      {
        if ( stru_2A81768.value )
        {
          v15 = byte_2870CB0;
          if ( byte_2870CB0 )
          {
            v16 = (const char *)(*(__int64 (__fastcall **)(const void *))(*(_QWORD *)a3 + 16LL))(a3);
            FLog::FastLogFormatted(
              v15,
              "PackageService::requestVersionDataCallback Error Package[%lld]: %s",
              requestId,
              v16);
          }
        }
        else
        {
          v17 = (const char *)(*(__int64 (__fastcall **)(const void *))(*(_QWORD *)a3 + 16LL))(a3);
          RBX::StandardOut::printf(MESSAGE_ERROR, "Could not fetch AssetVersionData: %s", v17);
        }
      }
      v14 = requestId;
      p_versionDataRequestManager = &a1->versionDataRequestManager;
    }
    RBX::ServiceRequestManager::handleRequests(p_versionDataRequestManager, v14, 0);
    return;
  }
  RBX::json::parse(&v113, a2);
  v8 = v100;
  if ( RBX::json::Document::hasError(&v113) )
    goto LABEL_14;
  if ( !(stru_2A1C378.value ? RBX::json::Value::isObject(&v113) : RBX::json::Value::isArray(&v113)) )
    goto LABEL_14;
  if ( !stru_2A1C378.value )
  {
    v93 = 0;
    v94 = 0;
LABEL_31:
    v18.value = RBX::json::Value::elements(&v113).value;
    goto LABEL_32;
  }
  v124 = RBX::json::Value::operator[](&v113, "nextPageCursor");
  if ( !RBX::json::Value::valid(&v124)
    || (v95 = RBX::json::Value::operator[](&v113, "data"), !RBX::json::Value::valid(&v95))
    || (v102 = RBX::json::Value::operator[](&v113, "data"), !RBX::json::Value::isArray(&v102)) )
  {
LABEL_14:
    RBX::ServiceRequestManager::handleRequests(&a1->versionDataRequestManager, requestId, 0);
    goto LABEL_15;
  }
  v93 = 0;
  v94 = 0;
  if ( !stru_2A1C378.value )
    goto LABEL_31;
  v102 = RBX::json::Value::operator[](&v113, "nextPageCursor");
  if ( RBX::json::Value::isNull(&v102) )
  {
    v95 = 0;
    v96 = 0;
    if ( ((__int64)v93.value & 1) != 0 )
    {
      *(_BYTE *)v94 = 0;
      *(_QWORD *)&v93.isDead = 0;
    }
    else
    {
      LOWORD(v93.value) = 0;
    }
  }
  else
  {
    v50 = RBX::json::Value::operator[](&v113, "nextPageCursor");
    v107[0] = (RBX::json::ArrayIterator)v50.value;
    LOBYTE(v107[1].it) = v50.isDead;
    v124 = 0;
    ptr = 0;
    RBX::json::Value::get(&v95);
    if ( ((__int64)v124.value & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)v93.value & 1) != 0 )
    {
      *(_BYTE *)v94 = 0;
      *(_QWORD *)&v93.isDead = 0;
    }
    else
    {
      LOWORD(v93.value) = 0;
    }
  }
  std::string::reserve(&v93, 0);
  v94 = v96;
  v93 = v95;
  v95 = 0;
  v96 = 0;
  if ( !stru_2A1C378.value )
    goto LABEL_31;
  v124 = RBX::json::Value::operator[](&v113, "data");
  v18.value = RBX::json::Value::elements(&v124).value;
LABEL_32:
  v102.value = (RBX::json::rjsValue *)v18.value;
  v19.it = RBX::json::ArrayIteratorHelper::begin((const RBX::json::ArrayIteratorHelper *)&v102).it;
  v20 = v8;
  v149 = a5;
  v107[0] = v19;
  rhs[0] = RBX::json::ArrayIteratorHelper::end((const RBX::json::ArrayIteratorHelper *)&v102);
  p_versionDataMutex = (RBX::json::rjsValue *)&a1->versionDataMutex;
  r = a1;
  p_table = &a1->versionData.table_;
  v21 = 0;
  while ( RBX::json::ArrayIterator::operator!=(v107, rhs) )
  {
    v124 = RBX::json::ArrayIterator::operator*(v107);
    v95 = RBX::json::Value::operator[](&v124, "Id");
    v6 = RBX::json::Value::get<long>(&v95, 0);
    v95 = RBX::json::Value::operator[](&v124, "VersionNumber");
    v21 = RBX::json::Value::get<unsigned int>(&v95, 0);
    isObject = RBX::json::Value::isObject(&v124);
    if ( v21 && v6 && isObject )
    {
      v23 = v20;
      v24 = *(_QWORD **)v20;
      if ( *((_QWORD *)v20 + 1) == *(_QWORD *)v20 )
      {
        v95.value = p_versionDataMutex;
        v95.isDead = 0;
        boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v95);
        bucket_count = r->versionData.table_.bucket_count_;
        if ( r->versionData.table_.size_ )
        {
          next = r->versionData.table_.buckets_[requestId % bucket_count].next_;
          if ( next )
          {
            p_next = &next->next_->next_;
            if ( next->next_ )
            {
              do
              {
                if ( p_next[1] == requestId )
                {
                  if ( requestId == p_next[2] )
                  {
                    v30 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<long>>>,long,std::vector<long>,boost::hash<long>,std::equal_to<long>>>::operator[](
                            p_table,
                            &requestId);
                    v23 = v100;
                    v28 = v21;
                    if ( (__int64)(v30[2] - v30[1]) >> 3 != v21 )
                    {
                      v31 = (__int64 **)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<long>>>,long,std::vector<long>,boost::hash<long>,std::equal_to<long>>>::operator[](
                                          p_table,
                                          &requestId);
                      if ( v31 + 1 != (__int64 **)v23 )
                        std::vector<long>::assign<long *>(v23, v31[1], v31[2]);
                      if ( v95.isDead )
                        pthread_mutex_unlock((pthread_mutex_t *)v95.value);
                      goto LABEL_49;
                    }
                    v82 = r;
                    left = r->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_;
                    if ( left )
                    {
                      p_pair1 = (std::__tree_node_base<void *> *)&r->versionDataIsUpdating.__tree_.__pair1_;
                      v85 = r->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_;
                      do
                      {
                        if ( (__int64)v85[1].__left_ >= requestId )
                          p_pair1 = v85;
                        v85 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v85->__left_
                                                                                              + ((__int64)v85[1].__left_ < requestId));
                      }
                      while ( v85 );
                      if ( p_pair1 != (std::__tree_node_base<void *> *)&r->versionDataIsUpdating.__tree_.__pair1_
                        && requestId >= (__int64)p_pair1[1].__left_ )
                      {
                        p_left = &p_pair1->__right_->__left_;
                        if ( p_left )
                        {
                          do
                          {
                            parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
                            p_left = (_QWORD *)*p_left;
                          }
                          while ( p_left );
                        }
                        else
                        {
                          parent = p_pair1->__parent_;
                          if ( parent->__left_ != p_pair1 )
                          {
                            p_parent = &p_pair1->__parent_;
                            do
                            {
                              v89 = (std::__tree_node_base<void *> *)*p_parent;
                              parent = v89->__parent_;
                              v45 = parent->__left_ == v89;
                              p_parent = &v89->__parent_;
                            }
                            while ( !v45 );
                          }
                        }
                        if ( r->versionDataIsUpdating.__tree_.__begin_node_ == p_pair1 )
                          r->versionDataIsUpdating.__tree_.__begin_node_ = parent;
                        --v82->versionDataIsUpdating.__tree_.__pair3_.__value_;
                        std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
                        operator delete(p_pair1);
                      }
                    }
                    if ( v95.isDead )
                      pthread_mutex_unlock((pthread_mutex_t *)v95.value);
                    RBX::ServiceRequestManager::handleRequests(&v82->versionDataRequestManager, requestId, 1);
LABEL_89:
                    if ( ((__int64)v93.value & 1) != 0 )
                      goto LABEL_90;
                    goto LABEL_15;
                  }
                }
                else if ( p_next[1] % bucket_count != requestId % bucket_count )
                {
                  break;
                }
                p_next = (_QWORD *)*p_next;
              }
              while ( p_next );
            }
          }
        }
        if ( v95.isDead )
          pthread_mutex_unlock((pthread_mutex_t *)v95.value);
        v28 = v21;
        v23 = v100;
LABEL_49:
        v24 = *(_QWORD **)v23;
        v29 = (__int64)(*((_QWORD *)v23 + 1) - *(_QWORD *)v23) >> 3;
        if ( v28 <= v29 )
        {
          if ( v28 < v29 )
            *((_QWORD *)v23 + 1) = &v24[v28];
        }
        else
        {
          std::vector<long>::__append(v23, v28 - v29, __x);
          v24 = *(_QWORD **)v23;
        }
      }
      v20 = v23;
      v24[v21 - 1] = v6;
    }
    RBX::json::ArrayIterator::operator++(v107);
  }
  v32 = *(_QWORD **)v20;
  v33 = (_QWORD *)*((_QWORD *)v20 + 1);
  v34 = r;
  if ( *(_QWORD **)v20 == v33 )
    goto LABEL_65;
  while ( *v32 )
  {
    if ( v33 == ++v32 )
      goto LABEL_65;
  }
  if ( v21 < 2 )
  {
LABEL_65:
    v124.value = p_versionDataMutex;
    v124.isDead = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v124);
    v35 = (std::vector<long> *)((char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<long>>>,long,std::vector<long>,boost::hash<long>,std::equal_to<long>>>::operator[](
                                          p_table,
                                          &requestId)
                              + 8);
    if ( v35 != v100 )
      std::vector<long>::assign<long *>(v35, *(__int64 **)v100, *((__int64 **)v100 + 1));
    v36 = v34->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_;
    if ( v36 )
    {
      v37 = (std::__tree_node_base<void *> *)&v34->versionDataIsUpdating.__tree_.__pair1_;
      v38 = v34->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_;
      do
      {
        if ( (__int64)v38[1].__left_ >= requestId )
          v37 = v38;
        v38 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v38->__left_
                                                                              + ((__int64)v38[1].__left_ < requestId));
      }
      while ( v38 );
      if ( v37 != (std::__tree_node_base<void *> *)&v34->versionDataIsUpdating.__tree_.__pair1_
        && requestId >= (__int64)v37[1].__left_ )
      {
        v39 = &v37->__right_->__left_;
        if ( v39 )
        {
          do
          {
            v40 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v39;
            v39 = (_QWORD *)*v39;
          }
          while ( v39 );
        }
        else
        {
          v40 = v37->__parent_;
          if ( v40->__left_ != v37 )
          {
            v43 = &v37->__parent_;
            do
            {
              v44 = (std::__tree_node_base<void *> *)*v43;
              v40 = v44->__parent_;
              v45 = v40->__left_ == v44;
              v43 = &v44->__parent_;
            }
            while ( !v45 );
          }
        }
        if ( v34->versionDataIsUpdating.__tree_.__begin_node_ == v37 )
          v34->versionDataIsUpdating.__tree_.__begin_node_ = v40;
        --v34->versionDataIsUpdating.__tree_.__pair3_.__value_;
        std::__tree_remove<std::__tree_node_base<void *> *>(v36, v37);
        operator delete(v37);
      }
    }
    if ( v124.isDead )
      pthread_mutex_unlock((pthread_mutex_t *)v124.value);
    RBX::ServiceRequestManager::handleRequests(&v34->versionDataRequestManager, requestId, 1);
    goto LABEL_89;
  }
  v41 = v149 + 1;
  v42 = requestId;
  if ( stru_2A1C378.value )
  {
    std::string::basic_string(v150, &v93);
    AssetFetchUrlConstruction::constructGetAssetVersionIdsPathFull((RBX::Url *)v147, v42, 0, (__int64)v150);
    if ( (v150[0] & 1) != 0 )
      operator delete(v151);
  }
  else
  {
    AssetFetchUrlConstruction::DEPRECATED_constructGetAssetVersionIdsPathFull(
      (AssetFetchUrlConstruction *)v147,
      requestId,
      0,
      v41);
  }
  RBX::Http::Http((RBX::Http *)&v124, (const std::string *)v147, RBX::HttpRequestType::Http_RequestDefault);
  v46 = v41;
  RBX::weak_from<RBX::PackageService>(v34);
  *(_OWORD *)v119 = 0;
  v120 = 0;
  v47 = *(__int64 **)v100;
  v48 = *((_QWORD *)v100 + 1) - *(_QWORD *)v100;
  if ( v48 )
  {
    if ( (unsigned __int64)(v48 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::__vector_base_common<true>::__throw_length_error(v119);
      goto LABEL_237;
    }
    v6 = (__int64)operator new(v48);
    v119[1] = (void *)v6;
    v119[0] = (void *)v6;
    v120 = v6 + 8 * (v48 >> 3);
    if ( v48 <= 0 )
    {
      v49 = (void *)v6;
    }
    else
    {
      memcpy((void *)v6, v47, v48);
      v49 = (void *)(v48 + v6);
      v119[1] = (void *)(v48 + v6);
    }
  }
  else
  {
    v6 = 0;
    v49 = 0;
  }
  *(_QWORD *)&v121 = requestId;
  *((_QWORD *)&v121 + 1) = v145;
  v122 = v146;
  if ( v146 )
  {
    _InterlockedAdd(v146 + 3, 1u);
    v49 = v119[1];
  }
  v123 = v46;
  *(_OWORD *)v133 = 0;
  v134 = 0;
  v51 = (signed __int64)v49 - v6;
  if ( !v51 )
  {
    v52 = 0;
    v53 = 0;
    goto LABEL_110;
  }
  if ( (unsigned __int64)(v51 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
  {
LABEL_237:
    std::__vector_base_common<true>::__throw_length_error(v133);
    goto LABEL_238;
  }
  v52 = (char *)operator new(v51);
  v133[1] = v52;
  v133[0] = v52;
  v134 = &v52[8 * (v51 >> 3)];
  if ( v51 <= 0 )
  {
    v53 = v52;
  }
  else
  {
    memcpy(v52, (const void *)v6, v51);
    v53 = &v52[v51];
    v133[1] = &v52[v51];
  }
LABEL_110:
  v135 = v121;
  v136 = v122;
  if ( v122 )
  {
    _InterlockedAdd(v122 + 3, 1u);
    v53 = (char *)v133[1];
    v46 = v123;
  }
  v137 = v46;
  v142 = 0;
  *(_OWORD *)&rhs[0].it = 0;
  v115 = 0;
  v54 = v53 - v52;
  if ( !v54 )
  {
    v6 = 0;
    it = 0;
    goto LABEL_118;
  }
  if ( (unsigned __int64)(v54 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
  {
LABEL_238:
    std::__vector_base_common<true>::__throw_length_error(rhs);
    goto LABEL_239;
  }
  v6 = (__int64)operator new(v54);
  rhs[1].it = (RBX::json::rjsConstValueIterator)v6;
  rhs[0].it = (RBX::json::rjsConstValueIterator)v6;
  v115 = v6 + 8 * (v54 >> 3);
  if ( v54 <= 0 )
  {
    it = (RBX::json::rjsConstValueIterator)v6;
  }
  else
  {
    memcpy((void *)v6, v52, v54);
    it = (RBX::json::rjsConstValueIterator)(v54 + v6);
    rhs[1].it = (RBX::json::rjsConstValueIterator)(v54 + v6);
  }
LABEL_118:
  v116 = v135;
  v117 = v136;
  if ( v136 )
  {
    _InterlockedAdd(v136 + 3, 1u);
    it = rhs[1].it;
    v46 = v137;
  }
  v118 = v46;
  *(_OWORD *)&v107[0].it = 0;
  v108 = 0;
  v56 = (signed __int64)it - v6;
  if ( !v56 )
  {
    v57 = v46;
    v58 = 0;
    v59 = 0;
    goto LABEL_126;
  }
  if ( (unsigned __int64)(v56 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
  {
LABEL_239:
    std::__vector_base_common<true>::__throw_length_error(v107);
    goto LABEL_240;
  }
  v57 = v46;
  v58 = (RBX::json::rjsValue *)operator new(v56);
  v107[1].it = v58;
  v107[0].it = v58;
  v108 = (char *)v58 + 8 * (v56 >> 3);
  if ( v56 <= 0 )
  {
    v59 = v58;
  }
  else
  {
    memcpy(v58, (const void *)v6, v56);
    v59 = (RBX::json::rjsValue *)((char *)v58 + v56);
    v107[1].it = (RBX::json::rjsValue *)((char *)v58 + v56);
  }
LABEL_126:
  v109 = v116;
  v110 = v117;
  if ( v117 )
  {
    _InterlockedAdd(v117 + 3, 1u);
    v59 = v107[1].it;
    v57 = v118;
  }
  v111 = v57;
  v102 = 0;
  v103 = 0;
  v60 = (char *)v59 - (char *)v58;
  if ( !v60 )
  {
    v6 = 0;
    v61 = 0;
    goto LABEL_134;
  }
  if ( (unsigned __int64)(v60 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
  {
LABEL_240:
    std::__vector_base_common<true>::__throw_length_error(&v102);
    goto LABEL_241;
  }
  v6 = (__int64)operator new(v60);
  *(_QWORD *)&v102.isDead = v6;
  v102.value = (RBX::json::rjsValue *)v6;
  v103 = v6 + 8 * (v60 >> 3);
  if ( v60 <= 0 )
  {
    v61 = v6;
  }
  else
  {
    memcpy((void *)v6, v58, v60);
    v61 = v60 + v6;
    *(_QWORD *)&v102.isDead = v60 + v6;
  }
LABEL_134:
  v104 = v109;
  v105 = v110;
  if ( v110 )
  {
    _InterlockedAdd(v110 + 3, 1u);
    v61 = *(_QWORD *)&v102.isDead;
    v57 = v111;
  }
  v106 = v57;
  v95 = 0;
  v96 = 0;
  v62 = v61 - v6;
  if ( !v62 )
  {
    v63 = 0;
    goto LABEL_141;
  }
  if ( (unsigned __int64)(v62 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
  {
LABEL_241:
    std::__vector_base_common<true>::__throw_length_error(&v95);
    goto LABEL_242;
  }
  v63 = (RBX::json::rjsValue *)operator new(v62);
  *(_QWORD *)&v95.isDead = v63;
  v95.value = v63;
  v96 = (char *)v63 + 8 * (v62 >> 3);
  if ( v62 > 0 )
  {
    memcpy(v63, (const void *)v6, v62);
    *(_QWORD *)&v95.isDead = (char *)v63 + v62;
  }
LABEL_141:
  v97 = v104;
  v98 = v105;
  if ( v105 )
  {
    _InterlockedAdd(v105 + 3, 1u);
    v57 = v106;
  }
  v99 = v57;
  v6 = (__int64)operator new(0x38u);
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  v67 = *(_QWORD *)&v95.isDead - (_QWORD)v63;
  if ( *(RBX::json::rjsValue **)&v95.isDead == v63 )
    goto LABEL_147;
  if ( (unsigned __int64)(v67 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
  {
LABEL_242:
    std::__vector_base_common<true>::__throw_length_error(v6);
    v91 = v90;
    if ( ((__int64)v93.value & 1) != 0 )
      operator delete(v94);
    RBX::json::Document::~Document(&v113);
    _Unwind_Resume(v91);
  }
  v68 = (char *)operator new(*(_QWORD *)&v95.isDead - (_QWORD)v63);
  *(_QWORD *)(v6 + 8) = v68;
  *(_QWORD *)v6 = v68;
  *(_QWORD *)(v6 + 16) = &v68[8 * (v67 >> 3)];
  if ( v67 > 0 )
  {
    memcpy(v68, v63, v67);
    *(_QWORD *)(v6 + 8) = &v68[v67];
  }
LABEL_147:
  *(_OWORD *)(v6 + 24) = v97;
  v69 = v98;
  *(_QWORD *)(v6 + 40) = v98;
  if ( v69 )
  {
    _InterlockedAdd(v69 + 3, 1u);
    v70 = v98;
    *(_QWORD *)(v6 + 48) = v99;
    *(_QWORD *)&v143 = v6;
    if ( v70 && !_InterlockedSub(v70 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
  }
  else
  {
    *(_QWORD *)(v6 + 48) = v57;
    *(_QWORD *)&v143 = v6;
  }
  if ( v95.value )
  {
    *(_QWORD *)&v95.isDead = v95.value;
    operator delete(v95.value);
  }
  v71 = v105;
  if ( v105 && !_InterlockedSub(v105 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
  if ( v102.value )
  {
    *(_QWORD *)&v102.isDead = v102.value;
    operator delete(v102.value);
  }
  v72 = v110;
  if ( v110 && !_InterlockedSub(v110 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
  if ( v107[0].it )
  {
    v107[1] = v107[0];
    operator delete((void *)v107[0].it);
  }
  v142 = (unsigned __int64)off_29550D0;
  v73 = v117;
  if ( v117 && !_InterlockedSub(v117 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
  if ( rhs[0].it )
  {
    rhs[1] = rhs[0];
    operator delete((void *)rhs[0].it);
  }
  v74 = v136;
  if ( v136 && !_InterlockedSub(v136 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
  if ( v133[0] )
  {
    v133[1] = v133[0];
    operator delete(v133[0]);
  }
  v75 = v122;
  if ( v122 && !_InterlockedSub(v122 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
  if ( v119[0] )
  {
    v119[1] = v119[0];
    operator delete(v119[0]);
  }
  *(_QWORD *)externalRequest = 0;
  if ( v142 )
  {
    *(_QWORD *)externalRequest = v142;
    if ( (v142 & 1) != 0 )
    {
      v141 = v144;
      v140 = v143;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v142 & 0xFFFFFFFFFFFFFFFELL))(&v143, &v140, 0);
    }
  }
  RBX::Http::get((RBX::Http *)&v124, (__int64 *)externalRequest, 0, v64, v65, v66);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v76 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v76 )
        v76(&v140, &v140, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( v142 )
  {
    if ( (v142 & 1) == 0 )
    {
      v77 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v142 & 0xFFFFFFFFFFFFFFFELL);
      if ( v77 )
        v77(&v143, &v143, 2);
    }
    v142 = 0;
  }
  v78 = v146;
  if ( v146 && !_InterlockedSub(v146 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
  if ( (v131 & 1) != 0 )
    operator delete(v132);
  v79 = (_QWORD *)*((_QWORD *)&v130 + 1);
  if ( *((_QWORD *)&v130 + 1) )
  {
    if ( v129 )
    {
      v80 = v128;
      v81 = *(void ***)(*((_QWORD *)&v130 + 1) + 8 * v128);
      do
      {
        v79[v80] = *v81;
        if ( ((_BYTE)v81[5] & 1) != 0 )
          operator delete(v81[7]);
        if ( ((_BYTE)v81[2] & 1) != 0 )
          operator delete(v81[4]);
        operator delete(v81);
        --v129;
        v81 = (void **)v79[v80];
      }
      while ( v81 );
      v79 = (_QWORD *)*((_QWORD *)&v130 + 1);
    }
    operator delete(v79);
    v130 = 0;
  }
  if ( (v126 & 1) != 0 )
    operator delete(v127);
  if ( (v147[0] & 1) == 0 )
    goto LABEL_89;
  operator delete(v148);
  if ( ((__int64)v93.value & 1) != 0 )
LABEL_90:
    operator delete(v94);
LABEL_15:
  RBX::json::Document::~Document(&v113);
}


// Address: 0x1b25cd0 | Name: _ZN3RBX14PackageService31requestPackageAssetDataCallbackEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionl
void __fastcall RBX::PackageService::requestPackageAssetDataCallback(
        RBX::PackageService *this,
        std::string *response,
        std::exception *error,
        int64_t packageId)
{
  int v5; // eax
  _BYTE **v6; // rax
  _BYTE **v7; // rbx
  FLog::Channel v8; // bp
  const char *v10; // rax
  const char *v11; // rax
  time_t v12; // rax
  _BYTE **v13; // rdi
  unsigned __int64 v14; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::value_type *v15; // rax
  boost::shared_ptr<RBX::PackageService::PackageAssetData>::element_type *v16; // rdx
  boost::detail::sp_counted_base *v17; // rcx
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v19; // rbx
  int64_t requestId; // [rsp+8h] [rbp-B0h] BYREF
  _BYTE v21[24]; // [rsp+10h] [rbp-A8h] BYREF
  void *ptr[2]; // [rsp+28h] [rbp-90h]
  _BYTE **v23; // [rsp+40h] [rbp-78h]
  volatile signed __int32 *v24; // [rsp+48h] [rbp-70h]
  RBX::json::Value v25; // [rsp+50h] [rbp-68h] BYREF
  RBX::json::Document v26; // [rsp+60h] [rbp-58h] BYREF
  RBX::json::Value v27; // [rsp+78h] [rbp-40h]
  RBX::json::Value v28; // [rsp+88h] [rbp-30h] BYREF
  _BYTE *v29; // [rsp+98h] [rbp-20h]

  requestId = packageId;
  if ( response )
  {
    RBX::json::parse(&v26, response);
    if ( RBX::json::Document::hasError(&v26) || !RBX::json::Value::isObject(&v26) )
    {
      RBX::ServiceRequestManager::handleRequests(&this->packageAssetDataRequestManager, requestId, 0);
LABEL_12:
      RBX::json::Document::~Document(&v26);
      return;
    }
    *(_QWORD *)v21 = -1;
    *(_OWORD *)&v21[8] = 0;
    *(_OWORD *)ptr = 0;
    v21[9] = 0;
    boost::make_shared<RBX::PackageService::PackageAssetData,RBX::PackageService::PackageAssetData>((RBX::PackageService::PackageAssetData *)v21);
    if ( (v21[8] & 1) != 0 )
      operator delete(ptr[0]);
    v25 = RBX::json::Value::operator[](&v26, (const std::string *)&xmmword_2A817B0);
    if ( !RBX::json::Value::isObject(&v25) )
      goto LABEL_41;
    *(RBX::json::Value *)v21 = RBX::json::Value::operator[](&v25, (const std::string *)&xmmword_2A81780);
    v5 = RBX::json::Value::get<int>((const RBX::json::Value *)v21, 0);
    *v23 = (_BYTE *)v5;
    v27 = RBX::json::Value::operator[](&v26, (const std::string *)&xmmword_2A81798);
    memset(v21, 0, sizeof(v21));
    RBX::json::Value::get(&v28);
    if ( (v21[0] & 1) != 0 )
      operator delete(*(void **)&v21[16]);
    v6 = v23;
    v7 = v23 + 1;
    if ( ((_BYTE)v23[1] & 1) != 0 )
    {
      *v23[3] = 0;
      v6[2] = 0;
    }
    else
    {
      *(_WORD *)v7 = 0;
    }
    std::string::reserve(v7, 0);
    v7[2] = v29;
    *(RBX::json::Value *)v7 = v28;
    if ( stru_2A81708.value )
    {
      v12 = time(0);
      v13 = v23;
      v23[4] = (_BYTE *)v12;
      if ( !*v13 )
        goto LABEL_41;
    }
    else
    {
      v13 = v23;
      if ( !*v23 )
        goto LABEL_41;
    }
    v14 = *((unsigned __int8 *)v13 + 8);
    if ( (v14 & 1) != 0 )
    {
      if ( !v13[2] )
      {
LABEL_31:
        if ( (unsigned int)std::string::compare(v13 + 1, 0, -1, &uri_string, 0) )
          goto LABEL_32;
LABEL_41:
        RBX::ServiceRequestManager::handleRequests(&this->packageAssetDataRequestManager, requestId, 0);
LABEL_42:
        v19 = v24;
        if ( v24 && !_InterlockedSub(v24 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
        goto LABEL_12;
      }
    }
    else if ( !(v14 >> 1) )
    {
      goto LABEL_31;
    }
LABEL_32:
    *(_QWORD *)v21 = &this->packageAssetDataMutex;
    v21[8] = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)v21);
    v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::PackageService::PackageAssetData>>>,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long>>>::operator[](
            &this->packageAssetData.table_,
            &requestId);
    v16 = v23;
    v17 = (boost::detail::sp_counted_base *)v24;
    if ( v24 )
      _InterlockedAdd(v24 + 2, 1u);
    v15->second.px = v16;
    pi = (volatile signed __int32 *)v15->second.pn.pi_;
    v15->second.pn.pi_ = v17;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    if ( v21[8] )
      pthread_mutex_unlock(*(pthread_mutex_t **)v21);
    RBX::ServiceRequestManager::handleRequests(&this->packageAssetDataRequestManager, requestId, 1);
    goto LABEL_42;
  }
  if ( error )
  {
    if ( stru_2A81768.value )
    {
      v8 = byte_2870CB0;
      if ( byte_2870CB0 )
      {
        v10 = (const char *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)error + 16LL))(error);
        FLog::FastLogFormatted(
          v8,
          "PackageService::requestPackageAssetDataCallback Error Package[%lld]: %s",
          packageId,
          v10);
      }
    }
    else
    {
      v11 = (const char *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)error + 16LL))(error);
      RBX::StandardOut::printf(MESSAGE_ERROR, "Could not fetch PackageAssetData: %s", v11);
    }
  }
  *(_QWORD *)&v21[16] = operator new(0x20u);
  *(_OWORD *)v21 = xmmword_3E5070;
  strcpy(*(char **)&v21[16], "PackageErrorCode-CatchAll");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v21, 1, 0);
  if ( (v21[0] & 1) != 0 )
    operator delete(*(void **)&v21[16]);
  RBX::ServiceRequestManager::handleRequests(&this->packageAssetDataRequestManager, requestId, 0);
}


// Address: 0x1b261b0 | Name: _ZN3RBX14PackageService39initializeRCCPackageModificationManagerEv
void __fastcall RBX::PackageService::initializeRCCPackageModificationManager(RBX::PackageService *this)
{
  RBX::RCCPackageModificationManager *v1; // r14
  RBX::RCCPackageModificationManager *value; // rbx

  v1 = (RBX::RCCPackageModificationManager *)operator new(0x68u);
  RBX::RCCPackageModificationManager::RCCPackageModificationManager(v1, this);
  value = this->pRccModificationManager.__ptr_.__value_;
  this->pRccModificationManager.__ptr_.__value_ = v1;
  if ( value )
  {
    RBX::RCCPackageModificationManager::~RCCPackageModificationManager(value);
    operator delete(value);
  }
}


// Address: 0x1b26240 | Name: _ZN3RBX14PackageService27retrieveAllPackageAssetDataEv
void __fastcall RBX::PackageService::retrieveAllPackageAssetData(RBX::PackageService *this)
{
  RBX::PackageService *v1; // r15
  RBX::DataModel *v2; // rax
  boost::detail::function::vtable_base *v3; // rdx
  volatile signed __int32 *v4; // rbp
  volatile signed __int32 *v5; // rbp
  __int64 *v6; // r13
  __int64 v7; // rsi
  volatile signed __int32 *v8; // rbx
  const char *v9; // rdi
  unsigned __int64 v10; // r12
  size_t bucket_count; // rsi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  _QWORD *p_next; // rax
  _QWORD *v15; // rdi
  volatile signed __int32 *v16; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > >::emplace_return v17; // rax
  volatile signed __int32 *v18; // rbp
  volatile signed __int32 *v19; // rbp
  volatile signed __int32 *v20; // rbp
  boost::promise<void> *v21; // rax
  volatile signed __int32 *v22; // r14
  boost::promise<void> *v23; // r15
  volatile signed __int32 *v24; // r13
  boost::detail::function::vtable_base *vtable; // rbx
  volatile signed __int32 *v26; // rbp
  _QWORD *v27; // rax
  void (__fastcall *v28)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v29)(boost::promise<void> **, boost::promise<void> **, __int64); // rax
  void *v30; // rdi
  volatile signed __int32 *v31; // rbp
  __int64 *v32; // rbp
  volatile signed __int32 *v33; // rbx
  void *v34; // rdi
  boost::function<void ()>_0 v35; // [rsp+0h] [rbp-128h] BYREF
  boost::function<void ()>_0 v36; // [rsp+20h] [rbp-108h] BYREF
  boost::promise<void> *v37; // [rsp+48h] [rbp-E0h]
  volatile signed __int32 *v38; // [rsp+50h] [rbp-D8h]
  void *ptr; // [rsp+58h] [rbp-D0h] BYREF
  __int64 *v40; // [rsp+60h] [rbp-C8h]
  unsigned __int64 v41; // [rsp+70h] [rbp-B8h]
  boost::promise<void> *v42; // [rsp+78h] [rbp-B0h] BYREF
  volatile signed __int32 *v43; // [rsp+80h] [rbp-A8h]
  volatile signed __int32 *v44; // [rsp+90h] [rbp-98h]
  unsigned __int64 v45; // [rsp+98h] [rbp-90h]
  _QWORD v46[3]; // [rsp+A0h] [rbp-88h] BYREF
  boost::detail::function::vtable_base *v47; // [rsp+B8h] [rbp-70h] BYREF
  volatile signed __int32 *obj_ptr; // [rsp+C0h] [rbp-68h]
  RBX::PackageService *v49; // [rsp+C8h] [rbp-60h]
  RBX::ServiceRequestManager *p_packageAssetDataRequestManager; // [rsp+D0h] [rbp-58h]
  boost::recursive_mutex *p_packageAssetDataMutex; // [rsp+D8h] [rbp-50h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > > *p_table; // [rsp+E0h] [rbp-48h]
  __int64 *v53; // [rsp+E8h] [rbp-40h]
  __int64 *v54; // [rsp+F0h] [rbp-38h]

  v1 = this;
  v2 = RBX::DataModel::get(this);
  if ( v2 )
  {
    RBX::shared_from<RBX::DataModel>(&v35, v2);
    v3 = v35.vtable + 17;
    if ( !v35.vtable )
      v3 = 0;
    v47 = v3;
    obj_ptr = (volatile signed __int32 *)v35.functor.obj_ptr;
    *(_OWORD *)&v35.vtable = 0;
    PackageUtilities::getDescendantsPackageLinks(&ptr, &v47);
    v4 = obj_ptr;
    if ( obj_ptr )
    {
      if ( !_InterlockedSub(obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    v5 = (volatile signed __int32 *)v35.functor.obj_ptr;
    if ( v35.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v35.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    v6 = (__int64 *)ptr;
    v53 = v40;
    if ( ptr != v40 )
    {
      p_table = &this->blockingPackageAssetDataFutures.table_;
      p_packageAssetDataMutex = &this->packageAssetDataMutex;
      p_packageAssetDataRequestManager = &this->packageAssetDataRequestManager;
      v49 = this;
      while ( 1 )
      {
        v7 = *v6;
        v8 = (volatile signed __int32 *)v6[1];
        if ( v8 )
          _InterlockedAdd(v8 + 2, 1u);
        v44 = v8;
        RBX::PackageLink::getPackageId((RBX::PackageLink *)(&v35.functor.data + 16), v7);
        RBX::ContentId::getAssetId((RBX::ContentId *)&v35, (__int64)&v35.functor.bound_memfunc_ptr.obj_ptr);
        v9 = (char *)&v35.vtable + 1;
        if ( ((__int64)v35.vtable & 1) != 0 )
          v9 = (const char *)*((_QWORD *)&v35.functor.data + 1);
        v10 = strtoll(v9, 0, 10);
        if ( ((__int64)v35.vtable & 1) != 0 )
          operator delete(*((void **)&v35.functor.data + 1));
        if ( (*(&v35.functor.data + 16) & 1) != 0 )
          operator delete(v36.functor.obj_ptr);
        bucket_count = v1->blockingPackageAssetDataFutures.table_.bucket_count_;
        v12 = v10 % bucket_count;
        if ( v1->blockingPackageAssetDataFutures.table_.size_ )
        {
          v13 = v10 % bucket_count;
          p_next = &v1->blockingPackageAssetDataFutures.table_.buckets_[v12].next_->next_;
          if ( p_next )
          {
            v15 = (_QWORD *)*p_next;
            if ( *p_next )
            {
              do
              {
                if ( v15[1] == v10 )
                {
                  if ( v10 == v15[2] )
                    goto LABEL_158;
                }
                else
                {
                  v12 = v15[1] % bucket_count;
                  if ( v12 != v13 )
                    break;
                }
                v15 = (_QWORD *)*v15;
              }
              while ( v15 );
            }
          }
        }
        boost::make_shared<boost::promise<void>>();
        boost::promise<void>::get_future(
          (boost::shared_ptr<boost::detail::shared_state<void> >::element_type **)&v36.functor.data + 1,
          v37);
        v35.functor.bound_memfunc_ptr.obj_ptr = (void *)v10;
        *(_OWORD *)&v36.vtable = *(_OWORD *)(&v36.functor.data + 8);
        if ( v36.functor.bound_memfunc_ptr.obj_ptr )
        {
          _InterlockedAdd((volatile signed __int32 *)v36.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
          v16 = (volatile signed __int32 *)v36.functor.bound_memfunc_ptr.obj_ptr;
          *(_OWORD *)(&v36.functor.data + 8) = 0;
          if ( v16 )
          {
            if ( !_InterlockedSub(v16 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
              if ( !_InterlockedSub(v16 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
            }
          }
        }
        else
        {
          *(_OWORD *)(&v36.functor.data + 8) = 0;
        }
        v35.vtable = (boost::detail::function::vtable_base *)v35.functor.bound_memfunc_ptr.obj_ptr;
        boost::shared_future<void>::shared_future(
          (boost::shared_future<void> *)&v35.functor,
          (boost::shared_future<void> *)&v36);
        v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_future<void>>>,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,boost::shared_future<void>>>(
                p_table,
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > >::key_type *)&v35,
                (std::pair<const long,boost::shared_future<void> > *)&v35);
        v18 = (volatile signed __int32 *)*((_QWORD *)&v35.functor.data + 1);
        if ( *((_QWORD *)&v35.functor.data + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35.functor.data + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::function<void ()>_0 *, _QWORD))(*(_QWORD *)v18 + 16LL))(
              v18,
              &v35,
              *(_QWORD *)&v17.second);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        v19 = (volatile signed __int32 *)v36.functor.obj_ptr;
        if ( v36.functor.obj_ptr )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v36.functor.obj_ptr + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::function<void ()>_0 *, _QWORD))(*(_QWORD *)v19 + 16LL))(
              v19,
              &v35,
              *(_QWORD *)&v17.second);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
        v20 = (volatile signed __int32 *)v36.functor.bound_memfunc_ptr.obj_ptr;
        if ( v36.functor.bound_memfunc_ptr.obj_ptr )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v36.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::function<void ()>_0 *, _QWORD))(*(_QWORD *)v20 + 16LL))(
              v20,
              &v35,
              *(_QWORD *)&v17.second);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
        RBX::weak_from<RBX::PackageService>(v1);
        v35.functor.bound_memfunc_ptr.obj_ptr = p_packageAssetDataMutex;
        LOBYTE(v36.vtable) = 0;
        boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v35.functor.data + 1);
        v21 = v37;
        v22 = v38;
        v54 = v6;
        if ( v38 )
        {
          _InterlockedAdd(v38 + 2, 1u);
          _InterlockedAdd(v22 + 2, 1u);
          v41 = 0;
          _InterlockedAdd(v22 + 2, 1u);
          _InterlockedAdd(v22 + 2, 1u);
          _InterlockedAdd(v22 + 2, 1u);
          _InterlockedAdd(v22 + 2, 1u);
          v42 = v21;
          v43 = v22;
          _InterlockedAdd(v22 + 2, 1u);
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
          v41 = (unsigned __int64)off_29550F0;
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
        else
        {
          v42 = v37;
          v43 = 0;
          v41 = (unsigned __int64)off_29550F0;
        }
        v23 = v37;
        v24 = v38;
        if ( v38 )
          _InterlockedAdd(v38 + 2, 1u);
        vtable = v35.vtable;
        v26 = (volatile signed __int32 *)v35.functor.obj_ptr;
        if ( v35.functor.obj_ptr )
          _InterlockedAdd((volatile signed __int32 *)v35.functor.obj_ptr + 3, 1u);
        if ( v24 )
          _InterlockedAdd(v24 + 2, 1u);
        if ( v26 )
          _InterlockedAdd(v26 + 3, 1u);
        v45 = 0;
        if ( v24 )
          _InterlockedAdd(v24 + 2, 1u);
        if ( v26 )
          _InterlockedAdd(v26 + 3, 1u);
        if ( v24 )
          _InterlockedAdd(v24 + 2, 1u);
        if ( v26 )
          _InterlockedAdd(v26 + 3, 1u);
        if ( v24 )
          _InterlockedAdd(v24 + 2, 1u);
        if ( v26 )
          _InterlockedAdd(v26 + 3, 1u);
        if ( v24 )
          _InterlockedAdd(v24 + 2, 1u);
        if ( v26 )
          _InterlockedAdd(v26 + 3, 1u);
        v27 = operator new(0x28u);
        *v27 = v23;
        v27[1] = v24;
        if ( v24 )
          _InterlockedAdd(v24 + 2, 1u);
        v27[2] = v10;
        v27[3] = vtable;
        v27[4] = v26;
        if ( !v26 )
          break;
        _InterlockedAdd(v26 + 3, 1u);
        v46[0] = v27;
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        if ( v24 )
          goto LABEL_96;
LABEL_100:
        if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        if ( v24 )
        {
          if ( !_InterlockedSub(v24 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        if ( v24 )
        {
          if ( !_InterlockedSub(v24 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        v45 = (unsigned __int64)off_2955110;
        if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        if ( v24 )
        {
          if ( !_InterlockedSub(v24 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        if ( v24 )
        {
          if ( !_InterlockedSub(v24 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        RBX::ServiceRequestManager::makeRequest(p_packageAssetDataRequestManager, v10, v35, v36);
        if ( v45 )
        {
          if ( (v45 & 1) == 0 )
          {
            v28 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v45 & 0xFFFFFFFFFFFFFFFELL);
            if ( v28 )
              v28(v46, v46, 2);
          }
          v45 = 0;
        }
        if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        if ( v24 )
        {
          if ( !_InterlockedSub(v24 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        v1 = v49;
        v6 = v54;
        if ( v41 )
        {
          if ( (v41 & 1) == 0 )
          {
            v29 = *(void (__fastcall **)(boost::promise<void> **, boost::promise<void> **, __int64))(v41 & 0xFFFFFFFFFFFFFFFELL);
            if ( v29 )
              v29(&v42, &v42, 2);
          }
          v41 = 0;
        }
        if ( v22 )
        {
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
        bucket_count = v10;
        RBX::PackageService::refreshPackageAssetData(v1, v10);
        v8 = v44;
        if ( LOBYTE(v36.vtable) )
          pthread_mutex_unlock((pthread_mutex_t *)v35.functor.bound_memfunc_ptr.obj_ptr);
        v30 = v35.functor.obj_ptr;
        if ( v35.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)v35.functor.obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 24LL))(v30);
        v31 = v38;
        if ( v38 )
        {
          if ( !_InterlockedSub(v38 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
        }
LABEL_158:
        if ( v8 )
        {
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, size_t, unsigned __int64, unsigned __int64))(*(_QWORD *)v8 + 16LL))(
              v8,
              bucket_count,
              v12,
              v13);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        v6 += 2;
        if ( v6 == v53 )
        {
          v6 = (__int64 *)ptr;
          goto LABEL_164;
        }
      }
      v46[0] = v27;
      if ( !v24 )
        goto LABEL_100;
LABEL_96:
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
      goto LABEL_100;
    }
LABEL_164:
    if ( v6 )
    {
      v32 = v40;
      if ( v40 == v6 )
      {
        v34 = v6;
      }
      else
      {
        do
        {
          v33 = (volatile signed __int32 *)*(v32 - 1);
          if ( v33 && !_InterlockedSub(v33 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
          v32 -= 2;
        }
        while ( v6 != v32 );
        v34 = ptr;
      }
      v40 = v6;
      operator delete(v34);
    }
  }
}


// Address: 0x1b27170 | Name: _ZN3RBX14PackageService41blockingGetUpdateNeededPackagesFromVectorEN5boost10shared_ptrINSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
RBX::PackageService *__fastcall RBX::PackageService::blockingGetUpdateNeededPackagesFromVector(
        RBX::PackageService *this,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > autoUpdateInstances)
{
  boost::detail::sp_counted_base *pi; // r12
  int (**v4)(void); // rax
  int (*i)(void); // r14
  boost::shared_ptr<RBX::Instance>::element_type *v6; // r13
  boost::detail::sp_counted_base *v7; // rbx
  unsigned __int64 v8; // r8
  boost::shared_future<void> *v9; // rax
  boost::detail::sp_counted_base *v10; // rcx
  boost::detail::sp_counted_base *v11; // rbp
  boost::detail::sp_counted_base *v12; // rbp
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v13; // rax
  boost::detail::sp_counted_base *v14; // rbp
  volatile signed __int32 *v15; // rbp
  boost::detail::sp_counted_base *v16; // rbp
  boost::detail::sp_counted_base *v17; // rbp
  boost::shared_future<void> *v18; // rbx
  boost::shared_future<void> *v19; // rbp
  boost::shared_future<void> *v20; // rbp
  volatile signed __int32 *v21; // r14
  boost::shared_future<void> *v22; // rdi
  boost::shared_future<void> *v24[2]; // [rsp+0h] [rbp-B8h] BYREF
  boost::shared_future<void> *v25; // [rsp+10h] [rbp-A8h]
  boost::unique_future<void> __args; // [rsp+20h] [rbp-98h] BYREF
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > v27; // [rsp+38h] [rbp-80h]
  int (**instance)(void); // [rsp+48h] [rbp-70h] BYREF
  volatile signed __int32 *v29; // [rsp+50h] [rbp-68h]
  boost::shared_ptr<RBX::Instance> v30; // [rsp+58h] [rbp-60h] BYREF
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v31; // [rsp+68h] [rbp-50h]
  RBX::PackageService *px; // [rsp+70h] [rbp-48h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > vectorToAddTo; // [rsp+78h] [rbp-40h] BYREF

  pi = autoUpdateInstances.pn.pi_;
  px = (RBX::PackageService *)autoUpdateInstances.px;
  *(_OWORD *)v24 = 0;
  v25 = 0;
  v4 = (int (**)(void))operator new(0x18u);
  *(_OWORD *)v4 = 0;
  v4[2] = 0;
  this->_vptr$EventSource = v4;
  this->weak_this_.px = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)this,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v4,
    (boost::detail::shared_count *)&this->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>);
  v31 = &this->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
  for ( i = *pi->_vptr$sp_counted_base; i != pi->_vptr$sp_counted_base[1]; i = (int (*)(void))((char *)i + 16) )
  {
    v6 = *(boost::shared_ptr<RBX::Instance>::element_type **)i;
    v7 = (boost::detail::sp_counted_base *)*((_QWORD *)i + 1);
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    boost::make_shared<boost::promise<void>>();
    boost::promise<void>::get_future(&__args.future_.px, (boost::promise<void> *)v27.px);
    v9 = v24[1];
    if ( v24[1] >= v25 )
    {
      std::vector<boost::shared_future<void>>::__emplace_back_slow_path<boost::unique_future<void>>(
        (std::vector<boost::shared_future<void>> *)v24,
        &__args);
    }
    else
    {
      v24[1]->future_.px = __args.future_.px;
      v10 = __args.future_.pn.pi_;
      v9->future_.pn.pi_ = __args.future_.pn.pi_;
      if ( v10 )
        _InterlockedAdd(&v10->use_count_, 1u);
      v11 = __args.future_.pn.pi_;
      __args = 0;
      if ( v11 )
      {
        if ( !_InterlockedSub(&v11->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
          if ( !_InterlockedSub(&v11->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
        }
      }
      ++v24[1];
    }
    v12 = __args.future_.pn.pi_;
    if ( __args.future_.pn.pi_ )
    {
      if ( !_InterlockedSub(&__args.future_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    v30.px = v6;
    v30.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    instance = this->_vptr$EventSource;
    v13 = this->weak_this_.px;
    v29 = (volatile signed __int32 *)v13;
    if ( v13 )
      _InterlockedAdd(
        (volatile signed __int32 *)&v13->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    v14 = v27.pn.pi_;
    vectorToAddTo = v27;
    if ( v27.pn.pi_ )
      _InterlockedAdd(&v27.pn.pi_->use_count_, 1u);
    RBX::PackageService::getUpdateNeededPackagesHelper(
      px,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(&instance, &v30),
      (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(v8, &vectorToAddTo),
      *(boost::shared_ptr<boost::promise<void> > *)v24);
    if ( v14 )
    {
      if ( !_InterlockedSub(&v14->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = v29;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    v16 = v30.pn.pi_;
    if ( v30.pn.pi_ )
    {
      if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    v17 = v27.pn.pi_;
    if ( v27.pn.pi_ )
    {
      if ( !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    if ( v7 )
    {
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
  }
  v18 = v24[0];
  v19 = v24[1];
  if ( v24[0] != v24[1] )
  {
    do
      boost::shared_future<void>::get(v18++);
    while ( v19 != v18 );
    v18 = v24[0];
  }
  if ( v18 )
  {
    v20 = v24[1];
    if ( v24[1] == v18 )
    {
      v22 = v18;
    }
    else
    {
      do
      {
        v21 = (volatile signed __int32 *)v20[-1].future_.pn.pi_;
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        --v20;
      }
      while ( v18 != v20 );
      v22 = v24[0];
    }
    v24[1] = v18;
    operator delete(v22);
  }
  return this;
}


// Address: 0x1b27780 | Name: _ZN3RBX14PackageService29getUpdateNeededPackagesHelperEN5boost10shared_ptrINS_8InstanceEEENS2_INSt3__16vectorIS4_NS5_9allocatorIS4_EEEEEENS2_INS1_7promiseIvEEEE
void __fastcall RBX::PackageService::getUpdateNeededPackagesHelper(
        RBX::PackageService *this,
        boost::shared_ptr<RBX::Instance> instance,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > vectorToAddTo)
{
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *px; // r14
  boost::detail::sp_counted_base *pi; // r13
  const boost::shared_ptr<RBX::Instance> *v5; // r15
  int (**v6)(void); // rsi
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::PackageLink *obj_ptr; // rbp
  volatile signed __int32 *v10; // r12
  volatile signed __int32 *v11; // rbx
  void *v12; // rbx
  int64_t VersionId; // rax
  int64_t v14; // rbp
  bool value; // bl
  int64_t LatestVersion; // rax
  bool v17; // cl
  bool v18; // al
  int (**v19)(void); // rdi
  boost::shared_ptr<RBX::Instance>::element_type **v20; // rax
  boost::detail::sp_counted_base *v21; // rcx
  __int128 v22; // kr10_16
  volatile signed __int32 *v23; // r15
  volatile signed __int32 *v24; // r13
  volatile signed __int32 *v25; // rbx
  _QWORD *v26; // rax
  volatile signed __int32 *vtable; // rbp
  boost::promise<void> *v28; // rax
  volatile signed __int32 *v29; // rbp
  void (__fastcall *v30)(boost::promise<void> **, boost::promise<void> **, __int64); // rax
  void (__fastcall *v31)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v32; // rdi
  boost::function<void ()>_0 successfulCallback; // [rsp+0h] [rbp-C8h] BYREF
  boost::function<void ()>_0 ptr; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v35; // [rsp+40h] [rbp-88h]
  boost::promise<void> *v36; // [rsp+48h] [rbp-80h] BYREF
  volatile signed __int32 *v37; // [rsp+50h] [rbp-78h]
  unsigned __int64 v38; // [rsp+60h] [rbp-68h]
  _QWORD v39[3]; // [rsp+68h] [rbp-60h] BYREF
  boost::promise<void> *v40; // [rsp+80h] [rbp-48h]
  int (**v41)(void); // [rsp+88h] [rbp-40h]
  boost::shared_ptr<RBX::Instance>::element_type *v42; // [rsp+90h] [rbp-38h]

  px = vectorToAddTo.px;
  pi = instance.pn.pi_;
  v5 = (const boost::shared_ptr<RBX::Instance> *)instance.px;
  v6 = instance.px->_vptr$EventSource;
  *((_DWORD *)&successfulCallback.functor.data + 5) = 0;
  ptr.vtable = 0;
  successfulCallback.functor.type.const_qualified = 22;
  *(_QWORD *)(&successfulCallback.functor.data + 9) = 0x4C6567616B636150LL;
  *(_DWORD *)(&successfulCallback.functor.data + 17) = (_DWORD)&unk_6B6E69;
  RBX::Instance::findFirstChildOfClass((RBX::Instance *)v6, (const std::string *)(&successfulCallback.functor.data + 8));
  successfulCallback.functor.obj_ptr = this;
  if ( !ptr.functor.obj_ptr )
  {
    obj_ptr = 0;
    goto LABEL_6;
  }
  v7 = *((_QWORD *)ptr.functor.obj_ptr + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  obj_ptr = 0;
  v10 = 0;
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v10 = (volatile signed __int32 *)*((_QWORD *)&ptr.functor.data + 1);
    obj_ptr = (const RBX::PackageLink *)ptr.functor.obj_ptr;
    if ( *((_QWORD *)&ptr.functor.data + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&ptr.functor.data + 1) + 8LL), 1u);
      goto LABEL_7;
    }
LABEL_6:
    v10 = 0;
  }
LABEL_7:
  v11 = (volatile signed __int32 *)*((_QWORD *)&ptr.functor.data + 1);
  if ( *((_QWORD *)&ptr.functor.data + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&ptr.functor.data + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( successfulCallback.functor.type.const_qualified )
    operator delete(ptr.vtable);
  if ( !obj_ptr )
    goto LABEL_217;
  RBX::PackageLink::getPackageId((RBX::PackageLink *)(&successfulCallback.functor.data + 8), (__int64)obj_ptr);
  v12 = (void *)RBX::PackageValidation::contentIdToAssetId((const RBX::ContentId *)(&successfulCallback.functor.data + 8));
  if ( successfulCallback.functor.type.const_qualified )
    operator delete(ptr.vtable);
  VersionId = RBX::PackageLink::getVersionId(obj_ptr);
  if ( !v12 )
    goto LABEL_217;
  v14 = VersionId;
  if ( !VersionId )
    goto LABEL_217;
  ptr.functor.bound_memfunc_ptr.obj_ptr = v12;
  *((_QWORD *)&successfulCallback.functor.data + 1) = (char *)successfulCallback.functor.obj_ptr + 624;
  *(&successfulCallback.functor.data + 16) = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)(&successfulCallback.functor.data
                                                                                                + 8));
  if ( RBX::PackageService::getAssetVersionId(
         (RBX::PackageService *)successfulCallback.functor.obj_ptr,
         (int64_t)ptr.functor.bound_memfunc_ptr.obj_ptr,
         v14) )
  {
    if ( *(&successfulCallback.functor.data + 16) )
      pthread_mutex_unlock(*((pthread_mutex_t **)&successfulCallback.functor.data + 1));
    value = stru_2A81738.value;
    LatestVersion = RBX::PackageService::getLatestVersion(
                      (RBX::PackageService *)successfulCallback.functor.obj_ptr,
                      (int64_t)ptr.functor.bound_memfunc_ptr.obj_ptr);
    v17 = LatestVersion <= v14;
    v18 = LatestVersion == v14;
    if ( value )
      v18 = v17;
    if ( v18 )
      goto LABEL_217;
    *((_QWORD *)&successfulCallback.functor.data + 1) = (char *)successfulCallback.functor.obj_ptr + 752;
    *(&successfulCallback.functor.data + 16) = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)(&successfulCallback.functor.data + 8));
    v19 = pi->_vptr$sp_counted_base;
    v20 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)pi->_vptr$sp_counted_base + 1);
    if ( v20 == *((boost::shared_ptr<RBX::Instance>::element_type ***)pi->_vptr$sp_counted_base + 2) )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)v19,
        v5);
      if ( !*(&successfulCallback.functor.data + 16) )
      {
LABEL_217:
        boost::promise<void>::set_value(*(boost::promise<void> **)px);
        goto LABEL_218;
      }
    }
    else
    {
      *v20 = v5->px;
      v21 = v5->pn.pi_;
      v20[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v21;
      if ( v21 )
      {
        _InterlockedAdd(&v21->use_count_, 1u);
        v20 = (boost::shared_ptr<RBX::Instance>::element_type **)v19[1];
      }
      v19[1] = (int (*)(void))(v20 + 2);
      if ( !*(&successfulCallback.functor.data + 16) )
        goto LABEL_217;
    }
    boost::mutex::unlock(*((boost::mutex **)&successfulCallback.functor.data + 1));
    goto LABEL_217;
  }
  RBX::weak_from<RBX::PackageService>((RBX::PackageService *)successfulCallback.functor.obj_ptr);
  v22 = *(_OWORD *)&ptr.functor.obj_ptr;
  if ( *((_QWORD *)&ptr.functor.data + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&ptr.functor.data + 1) + 12LL), 1u);
  successfulCallback.vtable = (boost::detail::function::vtable_base *)*((_QWORD *)&v22 + 1);
  v42 = v5->px;
  v23 = (volatile signed __int32 *)v5->pn.pi_;
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  v41 = pi->_vptr$sp_counted_base;
  v24 = *(volatile signed __int32 **)&pi->use_count_;
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  v40 = *(boost::promise<void> **)px;
  v25 = (volatile signed __int32 *)*((_QWORD *)px + 1);
  if ( v25 )
    _InterlockedAdd(v25 + 2, 1u);
  if ( successfulCallback.vtable )
    _InterlockedAdd((volatile signed __int32 *)&successfulCallback.vtable[1].manager + 1, 1u);
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  if ( v25 )
    _InterlockedAdd(v25 + 2, 1u);
  v38 = 0;
  if ( successfulCallback.vtable )
    _InterlockedAdd((volatile signed __int32 *)&successfulCallback.vtable[1].manager + 1, 1u);
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  if ( v25 )
    _InterlockedAdd(v25 + 2, 1u);
  if ( successfulCallback.vtable )
    _InterlockedAdd((volatile signed __int32 *)&successfulCallback.vtable[1].manager + 1, 1u);
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  if ( v25 )
    _InterlockedAdd(v25 + 2, 1u);
  if ( successfulCallback.vtable )
    _InterlockedAdd((volatile signed __int32 *)&successfulCallback.vtable[1].manager + 1, 1u);
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  if ( v25 )
    _InterlockedAdd(v25 + 2, 1u);
  if ( successfulCallback.vtable )
    _InterlockedAdd((volatile signed __int32 *)&successfulCallback.vtable[1].manager + 1, 1u);
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  if ( v25 )
    _InterlockedAdd(v25 + 2, 1u);
  v26 = operator new(0x40u);
  *v26 = v22;
  vtable = (volatile signed __int32 *)successfulCallback.vtable;
  v26[1] = successfulCallback.vtable;
  if ( successfulCallback.vtable )
    _InterlockedAdd(vtable + 3, 1u);
  v26[2] = v42;
  v26[3] = v23;
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  v26[4] = v41;
  v26[5] = v24;
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  v26[6] = v40;
  v26[7] = v25;
  if ( v25 )
  {
    _InterlockedAdd(v25 + 2, 1u);
    v39[0] = v26;
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  else
  {
    v39[0] = v26;
  }
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( vtable && !_InterlockedSub(vtable + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( vtable && !_InterlockedSub(vtable + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( vtable && !_InterlockedSub(vtable + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
  v38 = (unsigned __int64)off_2955130;
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( vtable && !_InterlockedSub(vtable + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( vtable && !_InterlockedSub(vtable + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
  v28 = *(boost::promise<void> **)px;
  v29 = (volatile signed __int32 *)*((_QWORD *)px + 1);
  if ( v29 )
  {
    _InterlockedAdd(v29 + 2, 1u);
    _InterlockedAdd(v29 + 2, 1u);
    v35 = 0;
    _InterlockedAdd(v29 + 2, 1u);
    _InterlockedAdd(v29 + 2, 1u);
    _InterlockedAdd(v29 + 2, 1u);
    _InterlockedAdd(v29 + 2, 1u);
    v36 = v28;
    v37 = v29;
    _InterlockedAdd(v29 + 2, 1u);
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
    v35 = (unsigned __int64)off_2955150;
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  else
  {
    v36 = *(boost::promise<void> **)px;
    v37 = 0;
    v35 = (unsigned __int64)off_2955150;
  }
  RBX::ServiceRequestManager::makeRequest(
    (RBX::ServiceRequestManager *)((char *)successfulCallback.functor.obj_ptr + 144),
    (int64_t)ptr.functor.bound_memfunc_ptr.obj_ptr,
    successfulCallback,
    ptr);
  if ( v35 )
  {
    if ( (v35 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(boost::promise<void> **, boost::promise<void> **, __int64))(v35 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v36, &v36, 2);
    }
    v35 = 0;
  }
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  if ( v38 )
  {
    if ( (v38 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(v39, v39, 2);
    }
    v38 = 0;
  }
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( successfulCallback.vtable
    && !_InterlockedSub((volatile signed __int32 *)&successfulCallback.vtable[1].manager + 1, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::function::vtable_base *))successfulCallback.vtable->manager + 3))(successfulCallback.vtable);
  }
  RBX::PackageService::refreshVersionData(
    (RBX::PackageService *)successfulCallback.functor.obj_ptr,
    (int64_t)ptr.functor.bound_memfunc_ptr.obj_ptr);
  v32 = *((_QWORD *)&ptr.functor.data + 1);
  if ( *((_QWORD *)&ptr.functor.data + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&ptr.functor.data + 1) + 12LL), 1u) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32);
  }
  if ( !*(&successfulCallback.functor.data + 16) )
  {
LABEL_218:
    if ( !v10 )
      return;
    goto LABEL_212;
  }
  pthread_mutex_unlock(*((pthread_mutex_t **)&successfulCallback.functor.data + 1));
  if ( !v10 )
    return;
LABEL_212:
  if ( !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
}


// Address: 0x1b288a0 | Name: _ZN3RBX14PackageService14runUpdateCheckEN5boost10shared_ptrINS_11PackageLinkEEE
void __fastcall RBX::PackageService::runUpdateCheck(
        RBX::PackageService *this,
        boost::shared_ptr<RBX::PackageLink> packageLink)
{
  boost::shared_ptr<RBX::PackageLink>::element_type *px; // rbx
  __int64 v3; // rsi
  unsigned __int64 v5; // r13
  int64_t VersionId; // rax
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rbp
  boost::detail::function::vtable_base *vtable; // rbp
  volatile signed __int32 *obj_ptr; // r15
  volatile signed __int32 *v12; // r12
  _QWORD *v13; // rax
  boost::detail::function::vtable_base *v14; // rbp
  volatile signed __int32 *v15; // r15
  const RBX::PackageLink *v16; // r12
  volatile signed __int32 *v17; // rbx
  _QWORD *v18; // rax
  void (__fastcall *v19)(_QWORD *, _QWORD *, __int64); // rax
  void *v20; // rdi
  boost::detail::function::vtable_base *v21; // rax
  volatile signed __int32 *v22; // rbx
  void (__fastcall *v23)(char *, char *, __int64); // rax
  void (__fastcall *v24)(_QWORD *, _QWORD *, __int64); // rax
  void *v25; // rdi
  boost::function<void ()>_0 v26; // [rsp+0h] [rbp-C8h] BYREF
  boost::function<void ()>_0 v27; // [rsp+20h] [rbp-A8h] BYREF
  volatile signed __int32 *v28; // [rsp+40h] [rbp-88h]
  unsigned __int64 v29; // [rsp+48h] [rbp-80h]
  unsigned __int64 v30; // [rsp+50h] [rbp-78h]
  _QWORD v31[3]; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-58h]
  _QWORD v33[3]; // [rsp+78h] [rbp-50h] BYREF
  const RBX::PackageLink *v34; // [rsp+90h] [rbp-38h]

  px = packageLink.px;
  v3 = *(_QWORD *)packageLink.px;
  if ( v3 && *(_QWORD *)(v3 + 88) )
  {
    RBX::PackageLink::getPackageId((RBX::PackageLink *)&v26.functor, v3);
    v5 = RBX::PackageValidation::contentIdToAssetId((const RBX::ContentId *)&v26.functor);
    if ( (v26.functor.data & 1) != 0 )
      operator delete(v26.functor.bound_memfunc_ptr.obj_ptr);
    VersionId = RBX::PackageLink::getVersionId(*(const RBX::PackageLink **)px);
    if ( v5 )
    {
      if ( VersionId )
      {
        if ( RBX::PackageService::getAssetVersionId(this, v5, VersionId) )
        {
          v26.functor.obj_ptr = &this->packageAssetDataMutex;
          v26.functor.type.const_qualified = 0;
          boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v26.functor);
          bucket_count = this->packageAssetData.table_.bucket_count_;
          if ( this->packageAssetData.table_.size_ )
          {
            next = this->packageAssetData.table_.buckets_[v5 % bucket_count].next_;
            if ( next )
            {
              p_next = &next->next_->next_;
              if ( next->next_ )
              {
                do
                {
                  if ( p_next[1] == v5 )
                  {
                    if ( p_next[2] == v5 )
                      goto LABEL_18;
                  }
                  else if ( p_next[1] % bucket_count != v5 % bucket_count )
                  {
                    break;
                  }
                  p_next = (_QWORD *)*p_next;
                }
                while ( p_next );
              }
            }
          }
          p_next = 0;
LABEL_18:
          if ( v26.functor.type.const_qualified )
            pthread_mutex_unlock((pthread_mutex_t *)v26.functor.obj_ptr);
          if ( !p_next )
          {
            v26.functor.obj_ptr = &this->packageAssetDataMutex;
            v26.functor.type.const_qualified = 0;
            boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v26.functor);
            RBX::weak_from<RBX::PackageService>(this);
            vtable = v27.vtable;
            obj_ptr = (volatile signed __int32 *)v27.functor.obj_ptr;
            if ( v27.functor.obj_ptr )
              _InterlockedAdd((volatile signed __int32 *)v27.functor.obj_ptr + 3, 1u);
            v34 = *(const RBX::PackageLink **)px;
            v12 = (volatile signed __int32 *)*((_QWORD *)px + 1);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            if ( obj_ptr )
              _InterlockedAdd(obj_ptr + 3, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            v30 = 0;
            if ( obj_ptr )
              _InterlockedAdd(obj_ptr + 3, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            if ( obj_ptr )
              _InterlockedAdd(obj_ptr + 3, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            if ( obj_ptr )
              _InterlockedAdd(obj_ptr + 3, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            if ( obj_ptr )
              _InterlockedAdd(obj_ptr + 3, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            v13 = operator new(0x20u);
            *v13 = vtable;
            v13[1] = obj_ptr;
            if ( obj_ptr )
              _InterlockedAdd(obj_ptr + 3, 1u);
            v13[2] = v34;
            v13[3] = v12;
            if ( v12 )
            {
              _InterlockedAdd(v12 + 2, 1u);
              v31[0] = v13;
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            else
            {
              v31[0] = v13;
            }
            if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
            v30 = (unsigned __int64)off_2955230;
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
            v21 = v27.vtable;
            v22 = (volatile signed __int32 *)v27.functor.obj_ptr;
            if ( v27.functor.obj_ptr )
            {
              _InterlockedAdd((volatile signed __int32 *)v27.functor.obj_ptr + 3, 1u);
              _InterlockedAdd(v22 + 3, 1u);
              *((_QWORD *)&v27.functor.data + 1) = 0;
              _InterlockedAdd(v22 + 3, 1u);
              _InterlockedAdd(v22 + 3, 1u);
              _InterlockedAdd(v22 + 3, 1u);
              _InterlockedAdd(v22 + 3, 1u);
              v27.functor.bound_memfunc_ptr.obj_ptr = v21;
              v28 = v22;
              _InterlockedAdd(v22 + 3, 1u);
              v29 = v5;
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
              *((_QWORD *)&v27.functor.data + 1) = off_2955250;
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
            }
            else
            {
              v27.functor.bound_memfunc_ptr.obj_ptr = v27.vtable;
              v28 = 0;
              v29 = v5;
              *((_QWORD *)&v27.functor.data + 1) = off_2955250;
            }
            RBX::ServiceRequestManager::makeRequest(&this->packageAssetDataRequestManager, v5, v26, v27);
            if ( *((_QWORD *)&v27.functor.data + 1) )
            {
              if ( !v27.functor.type.const_qualified )
              {
                v23 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v27.functor.data + 1)
                                                                     & 0xFFFFFFFFFFFFFFFELL);
                if ( v23 )
                  v23(&v27.functor.data + 16, &v27.functor.data + 16, 2);
              }
              *((_QWORD *)&v27.functor.data + 1) = 0;
            }
            if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
            if ( v30 )
            {
              if ( (v30 & 1) == 0 )
              {
                v24 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
                if ( v24 )
                  v24(v31, v31, 2);
              }
              v30 = 0;
            }
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
            v25 = v27.functor.obj_ptr;
            if ( v27.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)v27.functor.obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 24LL))(v25);
            if ( v26.functor.type.const_qualified )
              pthread_mutex_unlock((pthread_mutex_t *)v26.functor.obj_ptr);
            RBX::PackageService::refreshPackageAssetData(this, v5);
          }
        }
        else
        {
          v26.functor.obj_ptr = &this->versionDataMutex;
          v26.functor.type.const_qualified = 0;
          boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v26.functor);
          RBX::weak_from<RBX::PackageService>(this);
          v14 = v27.vtable;
          v15 = (volatile signed __int32 *)v27.functor.obj_ptr;
          if ( v27.functor.obj_ptr )
            _InterlockedAdd((volatile signed __int32 *)v27.functor.obj_ptr + 3, 1u);
          v16 = *(const RBX::PackageLink **)px;
          v17 = (volatile signed __int32 *)*((_QWORD *)px + 1);
          if ( v17 )
            _InterlockedAdd(v17 + 2, 1u);
          if ( v15 )
            _InterlockedAdd(v15 + 3, 1u);
          if ( v17 )
            _InterlockedAdd(v17 + 2, 1u);
          v32 = 0;
          if ( v15 )
            _InterlockedAdd(v15 + 3, 1u);
          if ( v17 )
            _InterlockedAdd(v17 + 2, 1u);
          if ( v15 )
            _InterlockedAdd(v15 + 3, 1u);
          if ( v17 )
            _InterlockedAdd(v17 + 2, 1u);
          if ( v15 )
            _InterlockedAdd(v15 + 3, 1u);
          if ( v17 )
            _InterlockedAdd(v17 + 2, 1u);
          if ( v15 )
            _InterlockedAdd(v15 + 3, 1u);
          if ( v17 )
            _InterlockedAdd(v17 + 2, 1u);
          v18 = operator new(0x20u);
          *v18 = v14;
          v18[1] = v15;
          if ( v15 )
            _InterlockedAdd(v15 + 3, 1u);
          v18[2] = v16;
          v18[3] = v17;
          if ( v17 )
          {
            _InterlockedAdd(v17 + 2, 1u);
            v33[0] = v18;
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
          }
          else
          {
            v33[0] = v18;
          }
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          if ( v17 )
          {
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
          }
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          if ( v17 )
          {
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
          }
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          v32 = (unsigned __int64)off_2955210;
          if ( v17 )
          {
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
          }
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          if ( v17 )
          {
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
          }
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          RBX::ServiceRequestManager::makeRequest(&this->versionDataRequestManager, v5, v26);
          if ( v32 )
          {
            if ( (v32 & 1) == 0 )
            {
              v19 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
              if ( v19 )
                v19(v33, v33, 2);
            }
            v32 = 0;
          }
          if ( v17 )
          {
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
          }
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          v20 = v27.functor.obj_ptr;
          if ( v27.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)v27.functor.obj_ptr + 3, 1u) )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 24LL))(v20);
          if ( v26.functor.type.const_qualified )
            pthread_mutex_unlock((pthread_mutex_t *)v26.functor.obj_ptr);
          RBX::PackageService::refreshVersionData(this, v5);
        }
      }
    }
  }
}


// Address: 0x1b29750 | Name: _ZN3RBX14PackageService35isCurrentUserAuthorizedToAutoUpdateEN5boost10shared_ptrINS_11PackageLinkEEE
__int64 __fastcall RBX::PackageService::isCurrentUserAuthorizedToAutoUpdate(
        RBX::PackageService *this,
        boost::shared_ptr<RBX::PackageLink> packageLink)
{
  RBX::Player *LocalPlayer; // rax
  const RBX::Player *v4; // r14
  const char *p_nptr; // rdi
  volatile signed __int32 *v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  char v10; // [rsp+0h] [rbp-58h] BYREF
  char nptr; // [rsp+1h] [rbp-57h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v13[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v14; // [rsp+28h] [rbp-30h]
  __int64 *v15; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-20h]

  LocalPlayer = RBX::Players::findLocalPlayer(this);
  if ( LocalPlayer )
  {
    v4 = LocalPlayer;
    RBX::PackageLink::getPackageId((RBX::PackageLink *)v13, *(_QWORD *)packageLink.px);
    RBX::ContentId::getAssetId((RBX::ContentId *)&v10, (__int64)v13);
    if ( (v10 & 1) != 0 )
      p_nptr = (const char *)ptr;
    else
      p_nptr = &nptr;
    v7 = strtoll(p_nptr, 0, 10);
    RBX::PackageService::getPackageAssetData(
      (boost::shared_ptr<RBX::PackageService::PackageAssetData>::element_type **)&v15,
      this,
      v7);
    if ( v15 )
      v8 = *v15;
    else
      v8 = -1;
    v6 = v16;
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    LOBYTE(v6) = v8 == RBX::Player::getUserID(v4);
    if ( (v10 & 1) != 0 )
      operator delete(ptr);
    if ( (v13[0] & 1) != 0 )
      operator delete(v14);
  }
  else
  {
    LODWORD(v6) = 0;
  }
  return (unsigned int)v6;
}


// Address: 0x1b29890 | Name: _ZN3RBX14PackageService34processPackageAssetDataWebResponseERNS_12HttpResponseEl
void __fastcall RBX::PackageService::processPackageAssetDataWebResponse(
        RBX::PackageService *this,
        RBX::HttpResponse *httpResponse,
        int64_t assetId)
{
  int v3; // eax
  RBX::json::Value v4; // rax
  RBX::json::rjsValue *value; // rax
  const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch **p_str; // rbp
  int v7; // r14d
  const char *v8; // rcx
  unsigned __int64 v9; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::value_type *v10; // rax
  RBX::json::rjsValue *v11; // rdx
  boost::detail::sp_counted_base *v12; // rcx
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v14; // rbx
  _BYTE mutex[24]; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr[2]; // [rsp+18h] [rbp-C0h]
  RBX::json::Value v17; // [rsp+30h] [rbp-A8h] BYREF
  RBX::json::Value v18; // [rsp+40h] [rbp-98h] BYREF
  void *v19; // [rsp+50h] [rbp-88h]
  RBX::json::Value v20; // [rsp+58h] [rbp-80h] BYREF
  RBX::json::ArrayIteratorHelper v21; // [rsp+68h] [rbp-70h] BYREF
  bool isDead; // [rsp+70h] [rbp-68h]
  RBX::json::Document v23; // [rsp+78h] [rbp-60h] BYREF
  RBX::json::ArrayIterator rhs; // [rsp+90h] [rbp-48h] BYREF
  RBX::json::ArrayIterator v25; // [rsp+98h] [rbp-40h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::key_type k[7]; // [rsp+A0h] [rbp-38h] BYREF

  k[0] = assetId;
  RBX::json::parse(&v23, (RBX::HttpResponse *)((char *)httpResponse + 80));
  if ( RBX::json::Document::hasError(&v23) || !RBX::json::Value::isObject(&v23) )
    goto LABEL_54;
  if ( *((_DWORD *)httpResponse + 32) || *((_DWORD *)httpResponse + 6) != 200 )
  {
    v17 = RBX::json::Value::operator[](&v23, "errors");
    if ( !RBX::json::Value::isArray(&v17) )
      goto LABEL_54;
    v21.value = RBX::json::Value::elements(&v17).value;
    v25.it = RBX::json::ArrayIteratorHelper::begin(&v21).it;
    rhs.it = RBX::json::ArrayIteratorHelper::end(&v21).it;
    while ( 1 )
    {
      if ( !RBX::json::ArrayIterator::operator!=(&v25, &rhs) )
        goto LABEL_54;
      v20 = RBX::json::ArrayIterator::operator*(&v25);
      *(RBX::json::Value *)mutex = RBX::json::Value::operator[](&v20, "code");
      v7 = RBX::json::Value::get<int>((const RBX::json::Value *)mutex, 0);
      v18 = RBX::json::Value::operator[](&v20, "message");
      RBX::json::Value::get((RBX::json::Value *)mutex, (const char *)&v18);
      if ( v7 )
        break;
      if ( (mutex[0] & 1) != 0 )
        goto LABEL_29;
LABEL_30:
      RBX::json::ArrayIterator::operator++(&v25);
    }
    if ( (mutex[0] & 1) != 0 )
    {
      if ( !*(_QWORD *)&mutex[8] )
      {
LABEL_22:
        if ( !(unsigned int)std::string::compare(mutex, 0, -1, &uri_string, 0) )
          goto LABEL_28;
      }
    }
    else if ( !((unsigned __int64)mutex[0] >> 1) )
    {
      goto LABEL_22;
    }
    v18 = 0;
    v19 = 0;
    v19 = operator new(0x20u);
    v18 = (RBX::json::Value)xmmword_3E5070;
    strcpy((char *)v19, "PackageErrorCode-CatchAll");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v18, 1, 0);
    if ( ((__int64)v18.value & 1) != 0 )
      operator delete(v19);
    v8 = &mutex[1];
    if ( (mutex[0] & 1) != 0 )
      v8 = *(const char **)&mutex[16];
    RBX::StandardOut::printf(MESSAGE_ERROR, "requestAssetInfo failed with error %d: %s", v7, v8);
LABEL_28:
    if ( (mutex[0] & 1) == 0 )
      goto LABEL_30;
LABEL_29:
    operator delete(*(void **)&mutex[16]);
    goto LABEL_30;
  }
  *(_QWORD *)mutex = -1;
  *(_OWORD *)&mutex[8] = 0;
  *(_OWORD *)ptr = 0;
  mutex[9] = 0;
  boost::make_shared<RBX::PackageService::PackageAssetData,RBX::PackageService::PackageAssetData>((RBX::PackageService::PackageAssetData *)mutex);
  if ( (mutex[8] & 1) != 0 )
    operator delete(ptr[0]);
  v20 = RBX::json::Value::operator[](&v23, (const std::string *)&xmmword_2A817B0);
  if ( RBX::json::Value::isObject(&v20) )
  {
    *(RBX::json::Value *)mutex = RBX::json::Value::operator[](&v20, (const std::string *)&xmmword_2A81780);
    v3 = RBX::json::Value::get<int>((const RBX::json::Value *)mutex, 0);
    v17.value->data_.n.i64 = v3;
    v4 = RBX::json::Value::operator[](&v23, (const std::string *)&xmmword_2A81798);
    v21.value = v4.value;
    isDead = v4.isDead;
    memset(mutex, 0, sizeof(mutex));
    RBX::json::Value::get(&v18);
    if ( (mutex[0] & 1) != 0 )
      operator delete(*(void **)&mutex[16]);
    value = v17.value;
    p_str = &v17.value->data_.s.str;
    if ( (v17.value->data_.ss.str[8] & 1) != 0 )
    {
      *v17.value[1].data_.s.str = 0;
      value[1].data_.n.i64 = 0;
    }
    else
    {
      *(_WORD *)p_str = 0;
    }
    std::string::reserve(p_str, 0);
    p_str[2] = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)v19;
    *(RBX::json::Value *)p_str = v18;
    if ( v17.value->data_.n.i64 )
    {
      v9 = (unsigned __int8)v17.value->data_.ss.str[8];
      if ( (v9 & 1) != 0 )
      {
        if ( v17.value[1].data_.n.i64 )
          goto LABEL_38;
      }
      else if ( v9 >> 1 )
      {
        goto LABEL_38;
      }
      if ( (unsigned int)std::string::compare(&v17.value->data_.f.payload[8], 0, -1, &uri_string, 0) )
      {
LABEL_38:
        *(_QWORD *)mutex = &this->packageAssetDataMutex;
        mutex[8] = 0;
        boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)mutex);
        v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::PackageService::PackageAssetData>>>,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long>>>::operator[](
                &this->packageAssetData.table_,
                k);
        v11 = v17.value;
        v12 = *(boost::detail::sp_counted_base **)&v17.isDead;
        if ( *(_QWORD *)&v17.isDead )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v17.isDead + 8LL), 1u);
        v10->second.px = v11;
        pi = (volatile signed __int32 *)v10->second.pn.pi_;
        v10->second.pn.pi_ = v12;
        if ( pi )
        {
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
        }
        if ( mutex[8] )
          pthread_mutex_unlock(*(pthread_mutex_t **)mutex);
        v14 = *(volatile signed __int32 **)&v17.isDead;
        if ( *(_QWORD *)&v17.isDead )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v17.isDead + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              goto LABEL_53;
          }
        }
        goto LABEL_54;
      }
    }
  }
  v14 = *(volatile signed __int32 **)&v17.isDead;
  if ( *(_QWORD *)&v17.isDead )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v17.isDead + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
LABEL_53:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
LABEL_54:
  RBX::json::Document::~Document(&v23);
}


// Address: 0x1b29e70 | Name: _ZN3RBX14PackageService30onPackageAssetRetrievalFailureEl
void __fastcall RBX::PackageService::onPackageAssetRetrievalFailure(RBX::PackageService *this, int64_t packageAssetId)
{
  _QWORD *v3; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::value_type *v4; // rax
  _QWORD *v5; // rdx
  boost::detail::sp_counted_base *v6; // rcx
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v8; // rbx
  _BYTE v9[24]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-38h]
  _QWORD *v11; // [rsp+30h] [rbp-28h]
  volatile signed __int32 *v12; // [rsp+38h] [rbp-20h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::PackageService::PackageAssetData> > >,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long> > >::key_type k[3]; // [rsp+40h] [rbp-18h] BYREF

  k[0] = packageAssetId;
  RBX::StandardOut::printf(MESSAGE_ERROR, "Package Asset data retrieval failed for Asset number: %lld", packageAssetId);
  *(_QWORD *)v9 = -1;
  *(_OWORD *)&v9[8] = 0;
  *(_OWORD *)ptr = 0;
  v9[9] = 0;
  boost::make_shared<RBX::PackageService::PackageAssetData,RBX::PackageService::PackageAssetData>((RBX::PackageService::PackageAssetData *)v9);
  if ( (v9[8] & 1) != 0 )
    operator delete(ptr[0]);
  v3 = v11;
  *v11 = 0;
  std::string::assign(v3 + 1, &uri_string);
  *(_QWORD *)v9 = &this->packageAssetDataMutex;
  v9[8] = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)v9);
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::PackageService::PackageAssetData>>>,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long>>>::operator[](
         &this->packageAssetData.table_,
         k);
  v5 = v11;
  v6 = (boost::detail::sp_counted_base *)v12;
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  v4->second.px = v5;
  pi = (volatile signed __int32 *)v4->second.pn.pi_;
  v4->second.pn.pi_ = v6;
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  if ( v9[8] )
    pthread_mutex_unlock(*(pthread_mutex_t **)v9);
  v8 = v12;
  if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0x1b2a030 | Name: _ZN3RBX14PackageService23requestPackageAssetDataEl
void __fastcall RBX::PackageService::requestPackageAssetData(RBX::PackageService *this, int64_t packageId)
{
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rdi
  boost::weak_ptr<RBX::PackageService> v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v13; // rdi
  _QWORD *v14; // r14
  __int64 v15; // r15
  void **v16; // rbx
  __int128 v17; // [rsp+10h] [rbp-108h] BYREF
  volatile signed __int32 *v18; // [rsp+20h] [rbp-F8h]
  bool externalRequest[8]; // [rsp+28h] [rbp-F0h] BYREF
  __int128 v20; // [rsp+30h] [rbp-E8h] BYREF
  volatile signed __int32 *v21; // [rsp+40h] [rbp-D8h]
  __int64 v22; // [rsp+48h] [rbp-D0h]
  volatile signed __int32 *v23; // [rsp+50h] [rbp-C8h]
  boost::unique_lock<boost::recursive_mutex> v24; // [rsp+58h] [rbp-C0h] BYREF
  char v25; // [rsp+70h] [rbp-A8h]
  void *v26; // [rsp+80h] [rbp-98h]
  __int64 v27; // [rsp+98h] [rbp-80h]
  __int64 v28; // [rsp+A0h] [rbp-78h]
  __int128 v29; // [rsp+B0h] [rbp-68h]
  char v30; // [rsp+C0h] [rbp-58h]
  void *ptr; // [rsp+D0h] [rbp-48h]
  _BYTE v32[16]; // [rsp+E0h] [rbp-38h] BYREF
  void *v33; // [rsp+F0h] [rbp-28h]

  v24.m = &this->packageAssetDataMutex;
  v24.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v24);
  bucket_count = this->packageAssetData.table_.bucket_count_;
  if ( !this->packageAssetData.table_.size_
    || (next = this->packageAssetData.table_.buckets_[packageId % bucket_count].next_) == 0
    || (p_next = &next->next_->next_) == 0 )
  {
LABEL_10:
    if ( v24.is_locked )
      pthread_mutex_unlock(&v24.m->m);
    ApiDeveloperProductsUrlConstruction::constructFetchAssetInfoUrl(
      (ApiDeveloperProductsUrlConstruction *)v32,
      packageId);
    RBX::Http::Http((RBX::Http *)&v24, (const std::string *)v32, RBX::HttpRequestType::Http_RequestDefault);
    v7 = RBX::weak_from<RBX::PackageService>(this);
    if ( v23 )
    {
      _InterlockedAdd(v23 + 3, 1u);
      _InterlockedAdd(v23 + 3, 1u);
      _InterlockedAdd(v23 + 3, 1u);
      _InterlockedAdd(v23 + 3, 1u);
      _InterlockedAdd(v23 + 3, 1u);
      _InterlockedAdd(v23 + 3, 1u);
      *(_QWORD *)&v17 = packageId;
      *((_QWORD *)&v17 + 1) = v22;
      v18 = v23;
      _InterlockedAdd(v23 + 3, 1u);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::PackageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 24LL))(
          v23,
          this,
          v7.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::PackageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 24LL))(
          v23,
          this,
          v7.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::PackageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 24LL))(
          v23,
          this,
          v7.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::PackageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 24LL))(
          v23,
          this,
          v7.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::PackageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 24LL))(
          v23,
          this,
          v7.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::PackageService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 24LL))(
          v23,
          this,
          v7.pn.pi_);
      *(_QWORD *)externalRequest = 0;
      if ( !off_29553B8 )
        goto LABEL_31;
    }
    else
    {
      *(_QWORD *)&v17 = packageId;
      *((_QWORD *)&v17 + 1) = v22;
      v18 = 0;
      *(_QWORD *)externalRequest = 0;
    }
    *(_QWORD *)externalRequest = off_29553B8;
    if ( ((unsigned __int8)off_29553B8 & 1) != 0 )
    {
      v21 = v18;
      v20 = v17;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)off_29553B8 & 0xFFFFFFFFFFFFFFFELL))(
        &v17,
        &v20,
        0);
    }
LABEL_31:
    RBX::Http::get((RBX::Http *)&v24, (__int64 *)externalRequest, 0, v8, v9, v10);
    if ( *(_QWORD *)externalRequest )
    {
      if ( !externalRequest[0] )
      {
        v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v20, &v20, 2);
      }
      *(_QWORD *)externalRequest = 0;
    }
    if ( off_29553B8 )
    {
      if ( ((unsigned __int8)off_29553B8 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)off_29553B8
                                                                     & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v17, &v17, 2);
      }
    }
    v13 = v23;
    if ( v23 && !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    if ( (v30 & 1) != 0 )
      operator delete(ptr);
    v14 = (_QWORD *)*((_QWORD *)&v29 + 1);
    if ( *((_QWORD *)&v29 + 1) )
    {
      if ( v28 )
      {
        v15 = v27;
        v16 = *(void ***)(*((_QWORD *)&v29 + 1) + 8 * v27);
        do
        {
          v14[v15] = *v16;
          if ( ((_BYTE)v16[5] & 1) != 0 )
            operator delete(v16[7]);
          if ( ((_BYTE)v16[2] & 1) != 0 )
            operator delete(v16[4]);
          operator delete(v16);
          --v28;
          v16 = (void **)v14[v15];
        }
        while ( v16 );
        v14 = (_QWORD *)*((_QWORD *)&v29 + 1);
      }
      operator delete(v14);
      v29 = 0;
    }
    if ( (v25 & 1) != 0 )
      operator delete(v26);
    if ( (v32[0] & 1) != 0 )
      operator delete(v33);
    return;
  }
  while ( p_next[1] != packageId )
  {
    if ( p_next[1] % bucket_count != packageId % bucket_count )
      goto LABEL_10;
LABEL_5:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      goto LABEL_10;
  }
  if ( p_next[2] != packageId )
    goto LABEL_5;
  RBX::ServiceRequestManager::handleRequests(&this->packageAssetDataRequestManager, packageId, 1);
  if ( v24.is_locked )
    pthread_mutex_unlock(&v24.m->m);
}


// Address: 0x1b2afe0 | Name: _ZZN3RBX14PackageService14requestPackageENS_9ContentIdElN5boost8functionIFvNS2_10shared_ptrINS_8InstanceEEEEEENS3_IFvNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEEbEN3$_3C2ERKSI_
char __fastcall RBX::PackageService::requestPackage(RBX::ContentId,long,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>,bool)::$_3::$_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  char result; // al

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = 0;
  v3 = *(_QWORD *)(a2 + 48);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 48) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
      *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 56, a1 + 56, 0);
    }
  }
  *(_QWORD *)(a1 + 80) = 0;
  v4 = *(_QWORD *)(a2 + 80);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 80) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
      *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 88, a1 + 88, 0);
    }
  }
  result = *(_BYTE *)(a2 + 112);
  *(_BYTE *)(a1 + 112) = result;
  return result;
}


// Address: 0x1b34a10 | Name: _GLOBAL__sub_I_PackageService.cpp
void __cdecl GLOBAL__sub_I_PackageService_cpp()
{
  qword_2A81370 = (__int64)boost::system::generic_category();
  qword_2A81378 = (__int64)boost::system::generic_category();
  qword_2A81380 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A816DC = FLog::RegisterLogGroup("PackageModificationOnRCC", &byte_2A816D9, FastVarType::FASTVARTYPE_STATIC);
  dword_2A816E4 = FLog::RegisterLogGroup("PackagesService", &byte_2A816E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A816E8.value = 0;
  stru_2A816E8.name = "DebugRCCPackage";
  dword_2A816F8 = FLog::RegisterFlag("DebugRCCPackage", &stru_2A816E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A816FC = FLog::RegisterInt("RCCLoadPackageRetryTimes", &dword_2865840, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A81700 = FLog::RegisterInt("RCCLoadPackageRetryTimeDelay", &dword_2865850, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A81704 = FLog::RegisterInt(
                    "PackageAssetDataPullingIntervalInSeconds",
                    &dword_2865860,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A81708.value = 0;
  stru_2A81708.name = "StudioFixRGEPackageNameNotUpdating";
  dword_2A81718 = FLog::RegisterFlag(
                    "StudioFixRGEPackageNameNotUpdating",
                    &stru_2A81708,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A81720.value = 0;
  stru_2A81720.name = "StudioFixPackageKeepsPullingAssetVersionId";
  dword_2A81730 = FLog::RegisterFlag(
                    "StudioFixPackageKeepsPullingAssetVersionId",
                    &stru_2A81720,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A81738.value = 0;
  stru_2A81738.name = "StudioAddPackagePermissions";
  dword_2A81748 = FLog::RegisterFlag("StudioAddPackagePermissions", &stru_2A81738, FastVarType::FASTVARTYPE_STATIC);
  stru_2A81750.value = 0;
  stru_2A81750.name = "StudioPackagePermissionRGEFix";
  dword_2A81760 = FLog::RegisterFlag("StudioPackagePermissionRGEFix", &stru_2A81750, FastVarType::FASTVARTYPE_STATIC);
  stru_2A81768.value = 0;
  stru_2A81768.name = "StudioRemoveCouldNotFetchAssetVersionData";
  dword_2A81778 = FLog::RegisterFlag(
                    "StudioRemoveCouldNotFetchAssetVersionData",
                    &stru_2A81768,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A81780 = 0;
  qword_2A81790 = 0;
  LOBYTE(xmmword_2A81780) = 4;
  *(_WORD *)((char *)&xmmword_2A81780 + 1) = 25673;
  BYTE3(xmmword_2A81780) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A81780, &dso_handle);
  xmmword_2A81798 = 0;
  qword_2A817A8 = 0;
  LOBYTE(xmmword_2A81798) = 8;
  *(_DWORD *)((char *)&xmmword_2A81798 + 1) = 1701667150;
  BYTE5(xmmword_2A81798) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A81798, &dso_handle);
  xmmword_2A817B0 = 0;
  qword_2A817C0 = 0;
  LOBYTE(xmmword_2A817B0) = 14;
  *(_QWORD *)((char *)&xmmword_2A817B0 + 1) = 0x726F7461657243LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A817B0, &dso_handle);
}


