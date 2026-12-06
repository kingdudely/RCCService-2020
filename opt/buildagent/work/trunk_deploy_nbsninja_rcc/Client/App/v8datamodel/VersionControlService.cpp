// Address: 0x1d14510 | Name: _ZN3RBX21VersionControlService19setForceDraftsUsageEb
void __fastcall RBX::VersionControlService::setForceDraftsUsage(RBX::VersionControlService *this, const bool val)
{
  if ( this->forceDraftsUsage != val )
  {
    this->forceDraftsUsage = val;
    RBX::Instance::raisePropertyChanged(this, &stru_2AAB868);
  }
}


// Address: 0x1d14530 | Name: _ZN3RBX21VersionControlService22setScriptCollabEnabledEb
void __fastcall RBX::VersionControlService::setScriptCollabEnabled(RBX::VersionControlService *this, const bool val)
{
  if ( this->scriptCollabEnabled != val )
  {
    this->scriptCollabEnabled = val;
    RBX::Instance::raisePropertyChanged(this, &stru_2AAB8C0);
  }
}


// Address: 0x1d14550 | Name: _ZN3RBX21VersionControlServiceC2Ev
void __fastcall RBX::VersionControlService::VersionControlService(RBX::VersionControlService *this)
{
  void *v1[13]; // [rsp+10h] [rbp-68h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2997D98;
  this->descriptor = Class_getDescriptorPtr(this);
  this->onScriptChangesSubmittedSignal = 0;
  this->onScriptEditorRemovedSignal = 0;
  this->onScriptEditorAddedSignal = 0;
  this->_vptr$EventSource = (int (**)(void))off_2997400;
  this->_vptr$IVersionControlService = (int (**)(void))off_2997568;
  this->scriptEditorsMap.table_.current_ = 0;
  *(_OWORD *)&this->playerAddedConnection.con.weak_slot.p_ = 0;
  this->onRequestAllEditorsSignal = 0;
  this->onScriptBatchCommitSignal = 0;
  this->onScriptSubmitChangesSignal = 0;
  this->onScriptStopEditSignal = 0;
  this->onScriptStartEditSignal = 0;
  this->isCloudEdit = 0;
  *(_OWORD *)&this->scriptEditorsMap.table_.bucket_count_ = 0x10u;
  this->scriptEditorsMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->scriptEditorsMap.table_.max_load_ = 0;
  this->editorModifiedScriptsMap.table_.current_ = 0;
  *(_OWORD *)&this->editorModifiedScriptsMap.table_.bucket_count_ = 0x10u;
  this->editorModifiedScriptsMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->editorModifiedScriptsMap.table_.max_load_ = 0;
  *(_WORD *)&this->forceDraftsUsage = 0;
  HIBYTE(v1[2]) = 0;
  strcpy((char *)v1, "*VersionControlService");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1d14950 | Name: _ZN3RBX21VersionControlService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::VersionControlService::onServiceProvider(
        RBX::VersionControlService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  void *v3; // rax
  RBX::Instance *parent; // rax
  RBX::VersionControlService *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  unsigned int v11; // r15d
  void *v12; // rbp
  rbx::signals::signal_base *p_ancestryChangedSignal; // r12
  void *v14; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v15; // rax
  char v16; // al
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  ptr[0] = v3;
  if ( oldProvider && rbx::signals::connection::connected(&this->playerRemovingConnection.con) )
    rbx::signals::connection::disconnect(&this->playerRemovingConnection.con);
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    this->isCloudEdit = RBX::Players::isCloudEdit(this);
    if ( RBX::Players::backendProcessing(this, 1) )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v7 = (RBX::VersionControlService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v7 = this;
      }
      descriptor = v7->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v7 )
      {
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v7)->px;
          if ( px )
          {
            v11 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
            v12 = operator new(0x30u);
            p_ancestryChangedSignal = &px[5].ancestryChangedSignal;
            *(_QWORD *)v12 = 0x100000000LL;
            *((_QWORD *)v12 + 1) = rbx::signals::slot_with_functor<RBX::VersionControlService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
            *((_QWORD *)v12 + 2) = rbx::signals::slot_with_functor<RBX::VersionControlService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
            *((_QWORD *)v12 + 3) = 0;
            *((_QWORD *)v12 + 4) = p_ancestryChangedSignal;
            *((_QWORD *)v12 + 5) = this;
            rbx::signals::signal_base::insert(p_ancestryChangedSignal, (rbx::signals::slot_base *)v12);
            ptr[0] = v12;
            _InterlockedAdd((volatile signed __int32 *)v12 + 1, 1u);
            RBX::Memory::setCurrentCategory(v11);
            if ( rbx::signals::connection::operator!=(
                   &this->playerRemovingConnection.con,
                   (const rbx::signals::connection *)ptr) )
            {
              rbx::signals::connection::disconnect(&this->playerRemovingConnection.con);
              rbx::signals::connection::operator=(
                &this->playerRemovingConnection.con,
                (const rbx::signals::connection *)ptr);
            }
            v14 = ptr[0];
            if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
              operator delete(v14);
          }
        }
      }
      if ( stru_2AAB838.value )
      {
        v15 = RBX::ServiceProvider::refByClass<RBX::StudioData>(newProvider)->px;
        if ( v15 )
        {
          v16 = (char)v15[1].descriptor;
          if ( this->scriptCollabEnabled != v16 )
          {
            this->scriptCollabEnabled = v16;
            RBX::Instance::raisePropertyChanged(this, &stru_2AAB8C0);
          }
        }
      }
      if ( stru_2AAB808.value && this->forceDraftsUsage != stru_2AAB820.value )
      {
        this->forceDraftsUsage = stru_2AAB820.value;
        RBX::Instance::raisePropertyChanged(this, &stru_2AAB868);
      }
    }
  }
}


// Address: 0x1d14ba0 | Name: _ZN3RBX21VersionControlService15startScriptEditERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::VersionControlService::startScriptEdit(
        RBX::VersionControlService *this,
        const std::string *scriptGuid)
{
  __int128 v2; // [rsp+0h] [rbp-58h] BYREF
  void *v3; // [rsp+10h] [rbp-48h]
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+48h] [rbp-10h]

  std::string::basic_string(&v2, scriptGuid);
  ptr = v3;
  v4 = v2;
  v2 = 0;
  v3 = 0;
  v6 = 0;
  v7 = 0;
  RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::VersionControlService::*>::replicateEvent(
    &qword_28682A0,
    this,
    &v4,
    &v6);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  if ( (v2 & 1) != 0 )
    operator delete(v3);
}


// Address: 0x1d14c60 | Name: _ZThn136_N3RBX21VersionControlService15startScriptEditERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall `non-virtual thunk to'RBX::VersionControlService::startScriptEdit(
        RBX::VersionControlService *this,
        const std::string *scriptGuid)
{
  RBX::VersionControlService::startScriptEdit((RBX::VersionControlService *)((char *)this - 136), scriptGuid);
}


// Address: 0x1d14c70 | Name: _ZN3RBX21VersionControlService14stopScriptEditERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::VersionControlService::stopScriptEdit(
        RBX::VersionControlService *this,
        const std::string *scriptGuid)
{
  __int128 v2; // [rsp+0h] [rbp-58h] BYREF
  void *v3; // [rsp+10h] [rbp-48h]
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+48h] [rbp-10h]

  std::string::basic_string(&v2, scriptGuid);
  ptr = v3;
  v4 = v2;
  v2 = 0;
  v3 = 0;
  v6 = 0;
  v7 = 0;
  RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::VersionControlService::*>::replicateEvent(
    &qword_2868310,
    this,
    &v4,
    &v6);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  if ( (v2 & 1) != 0 )
    operator delete(v3);
}


// Address: 0x1d14d30 | Name: _ZThn136_N3RBX21VersionControlService14stopScriptEditERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall `non-virtual thunk to'RBX::VersionControlService::stopScriptEdit(
        RBX::VersionControlService *this,
        const std::string *scriptGuid)
{
  RBX::VersionControlService::stopScriptEdit((RBX::VersionControlService *)((char *)this - 136), scriptGuid);
}


// Address: 0x1d14d40 | Name: _ZN3RBX21VersionControlService19submitScriptChangesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::VersionControlService::submitScriptChanges(
        RBX::VersionControlService *this,
        const std::string *scriptGuid,
        const std::string *scriptHashBase,
        const std::string *scriptText)
{
  int v6; // r9d
  _BYTE v7[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v8; // [rsp+18h] [rbp-50h]
  _BYTE v9[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v10; // [rsp+30h] [rbp-38h]
  _BYTE v11[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  std::string::basic_string(v11, scriptGuid);
  std::string::basic_string(v9, scriptHashBase);
  std::string::basic_string(v7, scriptText);
  RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string)> RBX::VersionControlService::*>::replicateEvent(
    (unsigned int)&qword_2868380,
    (_DWORD)this,
    (unsigned int)v11,
    (unsigned int)v9,
    (unsigned int)v7,
    v6);
  if ( (v7[0] & 1) != 0 )
  {
    operator delete(v8);
    if ( (v9[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v11[0] & 1) == 0 )
        return;
      goto LABEL_4;
    }
  }
  else if ( (v9[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v10);
  if ( (v11[0] & 1) == 0 )
    return;
LABEL_4:
  operator delete(ptr);
}


// Address: 0x1d14e50 | Name: _ZThn136_N3RBX21VersionControlService19submitScriptChangesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall `non-virtual thunk to'RBX::VersionControlService::submitScriptChanges(
        RBX::VersionControlService *this,
        const std::string *scriptGuid,
        const std::string *scriptHashBase,
        const std::string *scriptText)
{
  RBX::VersionControlService::submitScriptChanges(
    (RBX::VersionControlService *)((char *)this - 136),
    scriptGuid,
    scriptHashBase,
    scriptText);
}


// Address: 0x1d14e60 | Name: _ZN3RBX21VersionControlService18batchCommitScriptsEN5boost10shared_ptrIKNS_10Reflection5TupleEEES6_S6_RKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
void __fastcall RBX::VersionControlService::batchCommitScripts(
        RBX::VersionControlService *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> scriptGuids,
        boost::shared_ptr<const RBX::Reflection::Tuple> scriptBaseHashes,
        const std::string *commitMessage)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-50h]
  int (**v12)(void); // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v13; // [rsp+18h] [rbp-40h]
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-30h]
  _BYTE v16[16]; // [rsp+30h] [rbp-28h] BYREF
  void *ptr; // [rsp+40h] [rbp-18h]

  v14 = *(_QWORD *)scriptGuids.px;
  v4 = (volatile signed __int32 *)*((_QWORD *)scriptGuids.px + 1);
  v15 = v4;
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  v12 = scriptGuids.pn.pi_->_vptr$sp_counted_base;
  v5 = *(volatile signed __int32 **)&scriptGuids.pn.pi_->use_count_;
  v13 = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  v10 = *(_QWORD *)scriptBaseHashes.px;
  v6 = (volatile signed __int32 *)*((_QWORD *)scriptBaseHashes.px + 1);
  v11 = v6;
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  std::string::basic_string(v16, scriptBaseHashes.pn.pi_);
  ((void (__fastcall *)(__int64 *, RBX::VersionControlService *, __int64 *, int (***)(void), __int64 *, _BYTE *))RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string)> RBX::VersionControlService::*>::replicateEvent)(
    &qword_28683F0,
    this,
    &v14,
    &v12,
    &v10,
    v16);
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
  v7 = v11;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = v13;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = v15;
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x1d15050 | Name: _ZThn136_N3RBX21VersionControlService18batchCommitScriptsEN5boost10shared_ptrIKNS_10Reflection5TupleEEES6_S6_RKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
void __fastcall `non-virtual thunk to'RBX::VersionControlService::batchCommitScripts(
        RBX::VersionControlService *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> scriptGuids,
        boost::shared_ptr<const RBX::Reflection::Tuple> scriptBaseHashes,
        const std::string *commitMessage)
{
  RBX::VersionControlService::batchCommitScripts(
    (RBX::VersionControlService *)((char *)this - 136),
    scriptGuids,
    scriptBaseHashes,
    commitMessage);
}


// Address: 0x1d15060 | Name: _ZN3RBX21VersionControlService17requestAllEditorsEv
void __fastcall RBX::VersionControlService::requestAllEditors(RBX::VersionControlService *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-10h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::VersionControlService::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::VersionControlService::*> *)qword_28685B0,
    this,
    &options);
}


// Address: 0x1d150a0 | Name: _ZThn136_N3RBX21VersionControlService17requestAllEditorsEv
void __fastcall `non-virtual thunk to'RBX::VersionControlService::requestAllEditors(RBX::VersionControlService *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-10h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::VersionControlService::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::VersionControlService::*> *)qword_28685B0,
    (RBX::VersionControlService *)((char *)this - 136),
    &options);
}


// Address: 0x1d150e0 | Name: _ZN3RBX21VersionControlService18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::VersionControlService::processRemoteEvent(
        RBX::VersionControlService *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  const RBX::Reflection::Type **v7; // rbx
  const RBX::Reflection::Type *v8; // rbp
  const RBX::Reflection::Type *v9; // rax
  const RBX::Reflection::Type **v10; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *px; // rcx OVERLAPPED
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *p_children; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  const RBX::Reflection::Type **v15; // rbx
  const RBX::Reflection::Type *v16; // rbp
  const RBX::Reflection::Type *v17; // rax
  const RBX::Reflection::Type **v18; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v19; // rcx OVERLAPPED
  bool *p_archivable; // rdx
  volatile signed __int32 *h; // rbx
  RBX::DataModel *v22; // r15
  const RBX::Reflection::Type **v23; // rbx
  const RBX::Reflection::Type *v24; // r13
  const RBX::Reflection::Type *v25; // rax
  const RBX::Reflection::Type **v26; // rbx
  const RBX::Reflection::Type **v27; // rbx
  const RBX::Reflection::Type *v28; // r13
  const RBX::Reflection::Type *v29; // rax
  const RBX::Reflection::Type **v30; // rbx
  const RBX::Reflection::Type **v31; // rbx
  const RBX::Reflection::Type *v32; // rbp
  const RBX::Reflection::Type *v33; // rax
  const RBX::Reflection::Type **v34; // rbx
  __int64 v35; // rax
  size_t v36; // rdx
  const RBX::Reflection::Type **v37; // rbx
  const RBX::Reflection::Type *v38; // r15
  const RBX::Reflection::Type *v39; // rax
  __int64 *v40; // rbx
  __int64 v41; // r13
  boost::detail::sp_counted_base *v42; // rax
  const RBX::Reflection::Type **v43; // r15
  const RBX::Reflection::Type *v44; // rbx
  const RBX::Reflection::Type *v45; // rax
  const RBX::Reflection::Type **v46; // r15
  volatile signed __int32 *v47; // rax
  const RBX::Reflection::Type **v48; // rbx
  const RBX::Reflection::Type *v49; // r15
  const RBX::Reflection::Type *v50; // rax
  const RBX::Reflection::Type **v51; // rbx
  volatile signed __int32 *v52; // rax
  volatile signed __int32 *v53; // r15
  const RBX::Reflection::Type **v54; // rbp
  const RBX::Reflection::Type *v55; // rbx
  const RBX::Reflection::Type *v56; // rax
  const RBX::Reflection::Type **v57; // rbp
  __int64 v58; // rcx
  unsigned __int64 v59; // r8
  __int64 v60; // rax
  volatile signed __int32 *v61; // r14
  volatile signed __int32 *guid; // r14
  unsigned __int64 v63; // rdx
  boost::detail::sp_counted_base *v64; // rbp
  void *v65; // rdi
  boost::shared_ptr<RBX::Player> *p_s2; // rsi
  bool v67; // zf
  _BYTE *v68; // rdi
  __int64 v69; // rcx
  void *v70; // rdi
  __int64 v71; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Script *v73; // rbp
  volatile signed __int32 *v74; // rbx
  __int64 v75; // rbp
  RBX::Reflection::ClassDescriptor *v76; // rax
  RBX::ModuleScript *v77; // rbp
  volatile signed __int32 *v78; // r13
  boost::shared_ptr<RBX::Instance>::element_type *v79; // r15
  __int64 v80; // rbp
  const char *v81; // rbp
  boost::detail::sp_counted_base *v82; // rcx
  volatile signed __int32 *v83; // rbp
  volatile signed __int32 *v84; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> scriptTextTuple; // [rsp+0h] [rbp-1E8h]
  boost::shared_ptr<RBX::Player> v86; // [rsp+10h] [rbp-1D8h] BYREF
  void *ptr; // [rsp+20h] [rbp-1C8h]
  char v88; // [rsp+28h] [rbp-1C0h]
  void *v89; // [rsp+38h] [rbp-1B0h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v90; // [rsp+40h] [rbp-1A8h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v91; // [rsp+48h] [rbp-1A0h] BYREF
  volatile signed __int32 *v92; // [rsp+50h] [rbp-198h]
  RBX::Script *v93; // [rsp+58h] [rbp-190h] BYREF
  volatile signed __int32 *v94; // [rsp+60h] [rbp-188h]
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > v95; // [rsp+68h] [rbp-180h] BYREF
  void *v96; // [rsp+78h] [rbp-170h]
  RBX::Reflection::Type *v97; // [rsp+80h] [rbp-168h]
  const RBX::Reflection::ClassDescriptor *v98; // [rsp+88h] [rbp-160h]
  unsigned __int8 v99; // [rsp+90h] [rbp-158h] BYREF
  _BYTE s1[7]; // [rsp+91h] [rbp-157h] BYREF
  size_t n; // [rsp+98h] [rbp-150h]
  void *v102; // [rsp+A0h] [rbp-148h]
  unsigned __int8 v103; // [rsp+A8h] [rbp-140h] BYREF
  char s2; // [rsp+A9h] [rbp-13Fh] BYREF
  __int64 v105; // [rsp+B0h] [rbp-138h]
  void *v106; // [rsp+B8h] [rbp-130h]
  RBX::Instance v107; // [rsp+C0h] [rbp-128h] BYREF
  void *v108; // [rsp+140h] [rbp-A8h]
  _BYTE v109[16]; // [rsp+148h] [rbp-A0h] BYREF
  void *v110; // [rsp+158h] [rbp-90h]
  const RBX::Player *v111; // [rsp+160h] [rbp-88h] BYREF
  volatile signed __int32 *v112; // [rsp+168h] [rbp-80h]
  _BYTE v113[16]; // [rsp+170h] [rbp-78h] BYREF
  void *v114; // [rsp+180h] [rbp-68h]
  boost::shared_ptr<RBX::Player> player; // [rsp+188h] [rbp-60h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> scriptHashBaseTuple; // [rsp+198h] [rbp-50h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v117; // [rsp+1A8h] [rbp-40h] BYREF

  if ( !this->isCloudEdit )
    return;
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_28682A0 )
  {
    RBX::Players::findPlayerWithAddress((const RBX::Player **)&v95, source, this);
    v7 = *(const RBX::Reflection::Type ***)args;
    v8 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v8 )
      RBX::throw_runtime_error("Variant cast failed");
    v9 = v7[1];
    v10 = v7 + 2;
    if ( !v9 )
      v10 = 0;
    std::string::basic_string(&v86, v10);
    px = v95.object.px;
    v107.children = v95;
    if ( v95.object.pn.pi_ )
      _InterlockedAdd(&v95.object.pn.pi_->use_count_, 1u);
    p_children = &v107.children;
    RBX::VersionControlService::registerScriptEditor(
      this,
      (const std::string *)&v86,
      *(boost::shared_ptr<RBX::Player> *)(&px - 1));
    pi = v107.children.object.pn.pi_;
    if ( v107.children.object.pn.pi_ )
    {
      if ( !_InterlockedSub(&v107.children.object.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( ((__int64)v86.px & 1) != 0 )
      operator delete(ptr);
    v14 = v95.object.pn.pi_;
    if ( !v95.object.pn.pi_ )
      return;
    if ( _InterlockedSub(&v95.object.pn.pi_->use_count_, 1u) )
      return;
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( _InterlockedSub(&v14->weak_count_, 1u) )
      return;
LABEL_123:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    return;
  }
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2868310 )
  {
    RBX::Players::findPlayerWithAddress((const RBX::Player **)&v95, source, this);
    v15 = *(const RBX::Reflection::Type ***)args;
    v16 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v16 )
      RBX::throw_runtime_error("Variant cast failed");
    v17 = v15[1];
    v18 = v15 + 2;
    if ( !v17 )
      v18 = 0;
    std::string::basic_string(&v86, v18);
    v19 = v95.object.px;
    *(RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)&v107.archivable = v95;
    if ( v95.object.pn.pi_ )
      _InterlockedAdd(&v95.object.pn.pi_->use_count_, 1u);
    p_archivable = &v107.archivable;
    RBX::VersionControlService::deregisterScriptEditor(
      this,
      (const std::string *)&v86,
      *(boost::shared_ptr<RBX::Player> *)(&v19 - 1));
    h = (volatile signed __int32 *)v107.name.h.h;
    if ( v107.name.h.h )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v107.name.h.h + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
        if ( !_InterlockedSub(h + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
      }
    }
    if ( ((__int64)v86.px & 1) != 0 )
      operator delete(ptr);
    v14 = v95.object.pn.pi_;
    if ( !v95.object.pn.pi_ )
      return;
    if ( _InterlockedSub(&v95.object.pn.pi_->use_count_, 1u) )
      return;
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( _InterlockedSub(&v14->weak_count_, 1u) )
      return;
    goto LABEL_123;
  }
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2868380 )
  {
    v22 = RBX::DataModel::get(this);
    v23 = *(const RBX::Reflection::Type ***)args;
    v24 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v24 )
      goto LABEL_204;
    v25 = v23[1];
    v26 = v23 + 2;
    if ( !v25 )
      v26 = 0;
    std::string::basic_string(&v95, v26);
    RBX::DataModel::getSourceContainerByScriptGuid((__int64)&v93, v22, (const std::string *)&v95);
    if ( !v93 )
    {
      std::string::basic_string(v113, &v95);
      v86.px = (boost::shared_ptr<RBX::Player>::element_type *)source;
      LODWORD(v86.pn.pi_) = 0;
      RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,bool),rbx::remote_signal<void ()(std::string,bool)>,rbx::remote_signal<void ()(std::string,bool)> RBX::VersionControlService::*>::replicateEvent(
        &qword_2868460,
        this,
        v113,
        0,
        &v86);
      if ( (v113[0] & 1) == 0 )
        goto LABEL_196;
      v65 = v114;
      goto LABEL_195;
    }
    v27 = *(const RBX::Reflection::Type ***)args;
    v28 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v28 )
      RBX::throw_runtime_error("Variant cast failed");
    v29 = v27[15];
    v30 = v27 + 16;
    if ( !v29 )
      v30 = 0;
    std::string::basic_string(&v103, v30);
    v31 = *(const RBX::Reflection::Type ***)args;
    v32 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v32 )
      RBX::throw_runtime_error("Variant cast failed");
    v33 = v31[29];
    v34 = v31 + 30;
    if ( !v33 )
      v34 = 0;
    std::string::basic_string(&v107.parent, v34);
    v35 = (*(__int64 (__fastcall **)(RBX::Script *))(*(_QWORD *)v93 + 312LL))(v93);
    std::string::basic_string(&v99, v35);
    v36 = (unsigned __int64)v99 >> 1;
    if ( (v99 & 1) != 0 )
      v36 = n;
    if ( (v103 & 1) != 0 )
    {
      if ( v36 != v105 )
        goto LABEL_139;
    }
    else if ( v36 != (unsigned __int64)v103 >> 1 )
    {
LABEL_139:
      std::string::basic_string(&v107.propertyChangedSignal, &v95);
      v86.px = (boost::shared_ptr<RBX::Player>::element_type *)source;
      LODWORD(v86.pn.pi_) = 0;
      RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,bool),rbx::remote_signal<void ()(std::string,bool)>,rbx::remote_signal<void ()(std::string,bool)> RBX::VersionControlService::*>::replicateEvent(
        &qword_2868460,
        this,
        &v107.propertyChangedSignal,
        0,
        &v86);
      if ( ((__int64)v107.propertyChangedSignal.head.px & 1) == 0 )
        goto LABEL_188;
      v70 = v108;
      goto LABEL_187;
    }
    if ( (v103 & 1) != 0 )
    {
      p_s2 = (boost::shared_ptr<RBX::Player> *)v106;
      v67 = (v99 & 1) == 0;
      if ( (v99 & 1) != 0 )
        goto LABEL_129;
    }
    else
    {
      p_s2 = (boost::shared_ptr<RBX::Player> *)&s2;
      v67 = (v99 & 1) == 0;
      if ( (v99 & 1) != 0 )
      {
LABEL_129:
        v68 = v102;
        if ( v67 )
          goto LABEL_130;
        goto LABEL_137;
      }
    }
    v68 = s1;
    if ( v67 )
    {
LABEL_130:
      if ( v36 )
      {
        v69 = 0;
        while ( s1[v69] == *((_BYTE *)&p_s2->px + v69) )
        {
          if ( (unsigned __int64)v99 >> 1 == ++v69 )
            goto LABEL_141;
        }
        goto LABEL_139;
      }
      goto LABEL_141;
    }
LABEL_137:
    if ( v36 && memcmp(v68, p_s2, v36) )
      goto LABEL_139;
LABEL_141:
    if ( !v93 )
      goto LABEL_169;
    v71 = *((_QWORD *)v93 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v71 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v73 = v93;
      v74 = v94;
      if ( v94 )
        _InterlockedAdd(v94 + 2, 1u);
      if ( v73 )
      {
        RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)&v86, (std::string *)&v107.parent);
        RBX::Script::setEmbeddedCode(v73, (const RBX::ProtectedString *)&v86);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v91);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v90);
        if ( (v88 & 1) != 0 )
          operator delete(v89);
        if ( ((__int64)v86.px & 1) != 0 )
        {
          operator delete(ptr);
          if ( v74 )
          {
LABEL_166:
            if ( !_InterlockedSub(v74 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
              if ( !_InterlockedSub(v74 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
            }
          }
LABEL_169:
          if ( v22 )
          {
            v79 = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v22 + 136))->px;
            if ( v79 )
            {
              RBX::Players::findPlayerWithAddress(&v111, source, this);
              v80 = *((_QWORD *)v111 + 8);
              if ( (*(_BYTE *)v80 & 1) != 0 )
                v81 = *(const char **)(v80 + 16);
              else
                v81 = (const char *)(v80 + 1);
              RBX::Instance::getFullName(&v107);
              if ( ((__int64)v107._vptr$EventSource & 1) != 0 )
                v82 = v107.weak_this_.pn.pi_;
              else
                v82 = (boost::detail::sp_counted_base *)((char *)&v107._vptr$EventSource + 1);
              RBX::format((RBX *)&v86, "%s committed a new version of script %s", v81, (const char *)v82);
              RBX::Players::sendCloudEditMessage((RBX::Players *)v79, MESSAGE_INFO, (const std::string *)&v86);
              if ( ((__int64)v86.px & 1) != 0 )
                operator delete(ptr);
              if ( ((__int64)v107._vptr$EventSource & 1) != 0 )
                operator delete(v107.weak_this_.pn.pi_);
              v83 = v112;
              if ( v112 )
              {
                if ( !_InterlockedSub(v112 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 16LL))(v83);
                  if ( !_InterlockedSub(v83 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 24LL))(v83);
                }
              }
            }
          }
          std::string::basic_string(v109, &v95);
          v86.px = (boost::shared_ptr<RBX::Player>::element_type *)source;
          LODWORD(v86.pn.pi_) = 0;
          RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,bool),rbx::remote_signal<void ()(std::string,bool)>,rbx::remote_signal<void ()(std::string,bool)> RBX::VersionControlService::*>::replicateEvent(
            &qword_2868460,
            this,
            v109,
            1,
            &v86);
          if ( (v109[0] & 1) == 0 )
          {
LABEL_188:
            if ( (v99 & 1) != 0 )
            {
              operator delete(v102);
              if ( ((__int64)v107.parent & 1) == 0 )
              {
LABEL_190:
                if ( (v103 & 1) == 0 )
                {
LABEL_196:
                  v84 = v94;
                  if ( v94 )
                  {
                    if ( !_InterlockedSub(v94 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v84 + 16LL))(v84);
                      if ( !_InterlockedSub(v84 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v84 + 24LL))(v84);
                    }
                  }
                  if ( ((__int64)v95.object.px & 1) != 0 )
                    operator delete(v96);
                  return;
                }
                goto LABEL_194;
              }
            }
            else if ( ((__int64)v107.parent & 1) == 0 )
            {
              goto LABEL_190;
            }
            operator delete(v107.ancestryChangedSignal.head.px);
            if ( (v103 & 1) == 0 )
              goto LABEL_196;
LABEL_194:
            v65 = v106;
LABEL_195:
            operator delete(v65);
            goto LABEL_196;
          }
          v70 = v110;
LABEL_187:
          operator delete(v70);
          goto LABEL_188;
        }
LABEL_165:
        if ( v74 )
          goto LABEL_166;
        goto LABEL_169;
      }
    }
    else
    {
      v73 = v93;
      v74 = 0;
    }
    if ( v73 )
    {
      v75 = *((_QWORD *)v73 + 3);
      v76 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v75 + 726) - (unsigned int)*((unsigned __int16 *)v76 + 363) <= *((unsigned __int16 *)v76
                                                                                                + 364) )
      {
        v77 = v93;
        v78 = v94;
        if ( v94 )
          _InterlockedAdd(v94 + 2, 1u);
        if ( v77 )
        {
          RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)&v86, (std::string *)&v107.parent);
          p_s2 = &v86;
          RBX::ModuleScript::setSource(v77, (const RBX::ProtectedString *)&v86);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v91);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v90);
          if ( (v88 & 1) != 0 )
            operator delete(v89);
          if ( ((__int64)v86.px & 1) != 0 )
            operator delete(ptr);
        }
        if ( v78 )
        {
          if ( !_InterlockedSub(v78 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Player> *))(*(_QWORD *)v78 + 16LL))(
              v78,
              p_s2);
            if ( !_InterlockedSub(v78 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
          }
        }
      }
    }
    goto LABEL_165;
  }
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_28683F0 )
  {
    v37 = *(const RBX::Reflection::Type ***)args;
    v38 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>() == v38 )
    {
      v39 = v37[1];
      v40 = (__int64 *)(v37 + 2);
      if ( !v39 )
        v40 = 0;
      v41 = *v40;
      v42 = (boost::detail::sp_counted_base *)v40[1];
      if ( v42 )
        _InterlockedAdd(&v42->use_count_, 1u);
      scriptTextTuple.pn.pi_ = v42;
      v43 = *(const RBX::Reflection::Type ***)args;
      v44 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>() != v44 )
        RBX::throw_runtime_error("Variant cast failed");
      v45 = v43[15];
      v46 = v43 + 16;
      if ( !v45 )
        v46 = 0;
      v98 = (const RBX::Reflection::ClassDescriptor *)*v46;
      v47 = (volatile signed __int32 *)v46[1];
      if ( v47 )
        _InterlockedAdd(v47 + 2, 1u);
      v92 = v47;
      v48 = *(const RBX::Reflection::Type ***)args;
      v49 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>() != v49 )
        RBX::throw_runtime_error("Variant cast failed");
      v50 = v48[29];
      v51 = v48 + 30;
      if ( !v50 )
        v51 = 0;
      v97 = (RBX::Reflection::Type *)*v51;
      v52 = (volatile signed __int32 *)v51[1];
      v53 = v92;
      if ( v52 )
        _InterlockedAdd(v52 + 2, 1u);
      scriptTextTuple.px = (boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *)v52;
      v54 = *(const RBX::Reflection::Type ***)args;
      v55 = v54[42];
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v55 )
        RBX::throw_runtime_error("Variant cast failed");
      v56 = v54[43];
      v57 = v54 + 44;
      if ( !v56 )
        v57 = 0;
      std::string::basic_string(&v86, v57);
      if ( v41
        && v98
        && v97
        && (v58 = 0x6DB6DB6DB6DB6DB7LL,
            v60 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(v41 + 8) - *(_QWORD *)v41) >> 4),
            v60 == 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)v98 + 1) - *(_QWORD *)v98) >> 4))
        && v60 == 0x6DB6DB6DB6DB6DB7LL * ((v97->name - (const RBX::Name *)v97->_vptr$Descriptor) >> 4) )
      {
        v107.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)v41;
        v14 = scriptTextTuple.pn.pi_;
        v107.guid = (RBX::Guid)scriptTextTuple.pn.pi_;
        if ( scriptTextTuple.pn.pi_ )
          _InterlockedAdd(&scriptTextTuple.pn.pi_->use_count_, 1u);
        v107.descriptor = v98;
        v107.xmlId.px = (std::string *)v53;
        if ( v53 )
          _InterlockedAdd(v53 + 2, 1u);
        scriptHashBaseTuple.px = v97;
        scriptHashBaseTuple.pn.pi_ = (boost::detail::sp_counted_base *)scriptTextTuple.px;
        if ( scriptTextTuple.px )
          _InterlockedAdd((volatile signed __int32 *)scriptTextTuple.px + 2, 1u);
        RBX::VersionControlService::processScriptBatchCommitOperation(
          this,
          (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(
                                                             (RBX::Instance *)&v107.descriptor,
                                                             (RBX::Instance *)&v107.RBX::GuidItem<RBX::Instance>),
          (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v59, &scriptHashBaseTuple),
          scriptTextTuple,
          (const std::string *)source,
          (const RBX::SystemAddress *)v86.px);
        if ( scriptTextTuple.px )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)scriptTextTuple.px + 2, 1u) )
          {
            (*(void (__fastcall **)(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *))(*(_QWORD *)scriptTextTuple.px + 16LL))(scriptTextTuple.px);
            if ( !_InterlockedSub((volatile signed __int32 *)scriptTextTuple.px + 3, 1u) )
              (*(void (__fastcall **)(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *))(*(_QWORD *)scriptTextTuple.px + 24LL))(scriptTextTuple.px);
          }
        }
        v61 = (volatile signed __int32 *)v107.xmlId.px;
        if ( v107.xmlId.px )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v107.xmlId.px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
            if ( !_InterlockedSub(v61 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
          }
        }
        guid = (volatile signed __int32 *)v107.guid;
        if ( v107.guid )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v107.guid + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 16LL))(guid);
            if ( !_InterlockedSub(guid + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 24LL))(guid);
          }
        }
      }
      else
      {
        v117.px = (boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *)v41;
        v14 = scriptTextTuple.pn.pi_;
        v117.pn.pi_ = scriptTextTuple.pn.pi_;
        if ( scriptTextTuple.pn.pi_ )
          _InterlockedAdd(&scriptTextTuple.pn.pi_->use_count_, 1u);
        RBX::VersionControlService::rejectScriptBatchCommitOperation(
          this,
          (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__((unsigned __int64)source, &v117),
          (const RBX::SystemAddress *)v58);
        if ( scriptTextTuple.pn.pi_ )
        {
          if ( !_InterlockedSub(&scriptTextTuple.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))scriptTextTuple.pn.pi_->_vptr$sp_counted_base + 2))(scriptTextTuple.pn.pi_);
            if ( !_InterlockedSub(&scriptTextTuple.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))scriptTextTuple.pn.pi_->_vptr$sp_counted_base
               + 3))(scriptTextTuple.pn.pi_);
          }
        }
      }
      if ( ((__int64)v86.px & 1) != 0 )
        operator delete(ptr);
      if ( scriptTextTuple.px )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)scriptTextTuple.px + 2, 1u) )
        {
          (*(void (__fastcall **)(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *))(*(_QWORD *)scriptTextTuple.px
                                                                                                  + 16LL))(scriptTextTuple.px);
          if ( !_InterlockedSub((volatile signed __int32 *)scriptTextTuple.px + 3, 1u) )
            (*(void (__fastcall **)(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *))(*(_QWORD *)scriptTextTuple.px + 24LL))(scriptTextTuple.px);
        }
      }
      if ( v53 )
      {
        if ( !_InterlockedSub(v53 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
          if ( !_InterlockedSub(v53 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
        }
      }
      if ( !v14 )
        return;
      if ( _InterlockedSub(&v14->use_count_, 1u) )
        return;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( _InterlockedSub(&v14->weak_count_, 1u) )
        return;
      goto LABEL_123;
    }
LABEL_204:
    RBX::throw_runtime_error("Variant cast failed");
  }
  if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_28685B0 )
  {
    RBX::Reflection::EventSource::processRemoteEvent(this, descriptor, args, source);
    return;
  }
  RBX::Players::findPlayerWithAddress((const RBX::Player **)&v86, source, this);
  v64 = v86.pn.pi_;
  player = v86;
  if ( v86.pn.pi_ )
    _InterlockedAdd(&v86.pn.pi_->use_count_, 1u);
  RBX::VersionControlService::onRequestAllEditorsHandler(
    this,
    (boost::shared_ptr<RBX::Player>)__PAIR128__(v63, &player));
  if ( v64 )
  {
    if ( !_InterlockedSub(&v64->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 2))(v64);
      if ( !_InterlockedSub(&v64->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 3))(v64);
    }
  }
  v14 = v86.pn.pi_;
  if ( v86.pn.pi_ )
  {
    if ( !_InterlockedSub(&v86.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        goto LABEL_123;
    }
  }
}


// Address: 0x1d16550 | Name: _ZN3RBX21VersionControlService20registerScriptEditorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::VersionControlService::registerScriptEditor(
        RBX::VersionControlService *this,
        const std::string *scriptGuid,
        boost::shared_ptr<RBX::Player> editor)
{
  const RBX::Player **px; // rbx
  RBX::VersionControlService *v4; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::value_type *v5; // rax
  _QWORD *v6; // rbp
  __int64 v7; // r9
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  _QWORD *i; // r14
  const RBX::Player *v11; // rbp
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *pi; // rax
  RBX::VersionControlService *v14; // r15
  volatile signed __int32 *v15; // r12
  __int64 v16; // r9
  volatile signed __int32 *v17; // rbp
  const boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > > *v18; // rbx
  RBX::SystemAddress *p_RemoteAddressAsRbxAddress; // [rsp+0h] [rbp-D8h] BYREF
  int v20; // [rsp+8h] [rbp-D0h]
  _QWORD *v21; // [rsp+10h] [rbp-C8h]
  boost::shared_ptr<RBX::Player> *args; // [rsp+18h] [rbp-C0h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+20h] [rbp-B8h] BYREF
  const RBX::Player *v24; // [rsp+28h] [rbp-B0h] BYREF
  volatile signed __int32 *v25; // [rsp+30h] [rbp-A8h]
  boost::shared_ptr<RBX::Player>::element_type *v26; // [rsp+38h] [rbp-A0h] BYREF
  volatile signed __int32 *v27; // [rsp+40h] [rbp-98h]
  const RBX::Player *v28; // [rsp+48h] [rbp-90h] BYREF
  volatile signed __int32 *v29; // [rsp+50h] [rbp-88h]
  _BYTE v30[16]; // [rsp+58h] [rbp-80h] BYREF
  void *v31; // [rsp+68h] [rbp-70h]
  _BYTE v32[16]; // [rsp+70h] [rbp-68h] BYREF
  void *v33; // [rsp+80h] [rbp-58h]
  RBX::SystemAddress v34; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v35[16]; // [rsp+90h] [rbp-48h] BYREF
  void *ptr; // [rsp+A0h] [rbp-38h]

  px = (const RBX::Player **)editor.px;
  v4 = this;
  v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::Player> const,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>>>,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>>>::operator[](
         &this->editorModifiedScriptsMap.table_,
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::key_type *)editor.px);
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
    &v5->second.table_,
    scriptGuid,
    scriptGuid);
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>,std::allocator<boost::shared_ptr<RBX::Player>>>>>,std::string,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>,std::allocator<boost::shared_ptr<RBX::Player>>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         &this->scriptEditorsMap.table_,
         scriptGuid);
  RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(*px);
  args = (boost::shared_ptr<RBX::Player> *)px;
  v21 = v6;
  if ( stru_2AAB7F0.value )
  {
    std::string::basic_string(v35, scriptGuid);
    v28 = *px;
    v8 = (volatile signed __int32 *)px[1];
    v29 = v8;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
    v20 = 1;
    ((void (__fastcall *)(__int64 *, RBX::VersionControlService *, _BYTE *, const RBX::Player **, RBX::SystemAddress **, __int64))RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::replicateEvent)(
      &qword_28684D0,
      this,
      v35,
      &v28,
      &p_RemoteAddressAsRbxAddress,
      v7);
    v9 = v29;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    if ( (v35[0] & 1) != 0 )
      operator delete(ptr);
  }
  else if ( v6[5] )
  {
    for ( i = *(_QWORD **)(v21[8] + 8LL * v21[4]); i; i = (_QWORD *)*i )
    {
      v11 = (const RBX::Player *)i[2];
      v12 = (volatile signed __int32 *)i[3];
      if ( v12 )
        _InterlockedAdd(v12 + 2, 1u);
      v34 = RBX::Player::getRemoteAddressAsRbxAddress(v11);
      std::string::basic_string(v32, scriptGuid);
      v26 = args->px;
      pi = args->pn.pi_;
      v27 = (volatile signed __int32 *)pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      p_RemoteAddressAsRbxAddress = &v34;
      v20 = 0;
      v14 = v4;
      ((void (__fastcall *)(__int64 *, RBX::VersionControlService *, _BYTE *, boost::shared_ptr<RBX::Player>::element_type **, RBX::SystemAddress **))RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::replicateEvent)(
        &qword_28684D0,
        v4,
        v32,
        &v26,
        &p_RemoteAddressAsRbxAddress);
      v15 = v27;
      if ( v27 )
      {
        if ( !_InterlockedSub(v27 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      if ( (v32[0] & 1) != 0 )
        operator delete(v33);
      std::string::basic_string(v30, scriptGuid);
      v4 = v14;
      v24 = v11;
      v25 = v12;
      if ( v12 )
        _InterlockedAdd(v12 + 2, 1u);
      p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
      v20 = 0;
      ((void (__fastcall *)(__int64 *, RBX::VersionControlService *, _BYTE *, const RBX::Player **, RBX::SystemAddress **, __int64))RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::replicateEvent)(
        &qword_28684D0,
        v14,
        v30,
        &v24,
        &p_RemoteAddressAsRbxAddress,
        v16);
      v17 = v25;
      if ( v25 )
      {
        if ( !_InterlockedSub(v25 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      if ( (v30[0] & 1) != 0 )
        operator delete(v31);
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
    }
  }
  v18 = (const boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > > *)(v21 + 3);
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player>>,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>>>::emplace_impl<boost::shared_ptr<RBX::Player> const&>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player> >,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > > *)(v21 + 3),
    args,
    args);
  RBX::VersionControlService::verifyScriptEditors(v4, scriptGuid, v18);
}


// Address: 0x1d169c0 | Name: _ZN3RBX21VersionControlService22deregisterScriptEditorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::VersionControlService::deregisterScriptEditor(
        RBX::VersionControlService *this,
        const std::string *scriptGuid,
        boost::shared_ptr<RBX::Player> editor)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player> >,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::key_type *px; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::value_type *v4; // rax
  char *v5; // r14
  __int64 v6; // r9
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v8; // rbx
  _QWORD *v9; // r13
  char *v10; // rbp
  const RBX::Player *v11; // rdi
  volatile signed __int32 *v12; // rbx
  __int64 v13; // r9
  boost::detail::sp_counted_base *v14; // rax
  char *v15; // r14
  volatile signed __int32 *v16; // rbp
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+8h] [rbp-A0h] BYREF
  RBX::VersionControlService *v18; // [rsp+10h] [rbp-98h]
  RBX::SystemAddress *p_RemoteAddressAsRbxAddress; // [rsp+18h] [rbp-90h] BYREF
  int v20; // [rsp+20h] [rbp-88h]
  boost::shared_ptr<RBX::Player>::element_type *v21; // [rsp+28h] [rbp-80h] BYREF
  volatile signed __int32 *v22; // [rsp+30h] [rbp-78h]
  boost::shared_ptr<RBX::Player>::element_type *v23; // [rsp+38h] [rbp-70h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-68h]
  _BYTE v25[16]; // [rsp+48h] [rbp-60h] BYREF
  void *ptr; // [rsp+58h] [rbp-50h]
  char v27; // [rsp+60h] [rbp-48h] BYREF
  void *v28; // [rsp+70h] [rbp-38h]

  px = (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player> >,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::key_type *)editor.px;
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::Player> const,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>>>,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>>>::operator[](
         &this->editorModifiedScriptsMap.table_,
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::key_type *)editor.px);
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
    &v4->second.table_,
    scriptGuid);
  v5 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>,std::allocator<boost::shared_ptr<RBX::Player>>>>>,std::string,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>,std::allocator<boost::shared_ptr<RBX::Player>>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &this->scriptEditorsMap.table_,
                 scriptGuid);
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player>>,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player> >,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > > *)(v5 + 24),
    px);
  v18 = this;
  RBX::VersionControlService::verifyScriptEditors(
    this,
    scriptGuid,
    (const boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > > *)(v5 + 24));
  if ( stru_2AAB7F0.value )
  {
    RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)px->px);
    std::string::basic_string(v25, scriptGuid);
    v23 = px->px;
    pi = px->pn.pi_;
    v24 = (volatile signed __int32 *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
    v20 = 1;
    RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::replicateEvent(
      &qword_2868540,
      v18,
      v25,
      &v23,
      &p_RemoteAddressAsRbxAddress,
      v6);
    v8 = v24;
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( (v25[0] & 1) != 0 )
      operator delete(ptr);
  }
  else if ( *((_QWORD *)v5 + 5) )
  {
    v9 = *(_QWORD **)(*((_QWORD *)v5 + 8) + 8LL * *((_QWORD *)v5 + 4));
    if ( v9 )
    {
      v10 = &v27;
      do
      {
        v11 = (const RBX::Player *)v9[2];
        v12 = (volatile signed __int32 *)v9[3];
        if ( v12 )
          _InterlockedAdd(v12 + 2, 1u);
        RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(v11);
        std::string::basic_string(v10, scriptGuid);
        v21 = px->px;
        v14 = px->pn.pi_;
        v22 = (volatile signed __int32 *)v14;
        if ( v14 )
          _InterlockedAdd(&v14->use_count_, 1u);
        p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
        v20 = 0;
        v15 = v10;
        RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::replicateEvent(
          &qword_2868540,
          v18,
          v10,
          &v21,
          &p_RemoteAddressAsRbxAddress,
          v13);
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
        if ( (v27 & 1) != 0 )
          operator delete(v28);
        v10 = v15;
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v9 = (_QWORD *)*v9;
      }
      while ( v9 );
    }
  }
}


// Address: 0x1d16d10 | Name: _ZN3RBX21VersionControlService32rejectScriptBatchCommitOperationEN5boost10shared_ptrIKNS_10Reflection5TupleEEERKNS_13SystemAddressE
void __fastcall RBX::VersionControlService::rejectScriptBatchCommitOperation(
        RBX::VersionControlService *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> scriptGuidTuple,
        const RBX::SystemAddress *source)
{
  __int64 *v3; // rax
  unsigned __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rbp
  const RBX::Reflection::Type *v7; // r12
  __int64 v8; // rax
  __int64 v9; // rbp
  boost::detail::sp_counted_base *pi; // [rsp+10h] [rbp-78h]
  _BYTE v11[16]; // [rsp+18h] [rbp-70h] BYREF
  void *ptr; // [rsp+28h] [rbp-60h]
  _BYTE v13[16]; // [rsp+30h] [rbp-58h] BYREF
  void *v14; // [rsp+40h] [rbp-48h]
  boost::detail::sp_counted_base *v15; // [rsp+48h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-38h]

  pi = scriptGuidTuple.pn.pi_;
  v3 = *(__int64 **)scriptGuidTuple.px;
  if ( *(_QWORD *)scriptGuidTuple.px && v3[1] != *v3 )
  {
    v4 = 0;
    v5 = 16;
    do
    {
      v6 = *v3;
      v7 = *(const RBX::Reflection::Type **)(*v3 + v5 - 16);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v7 )
        RBX::throw_runtime_error("Variant cast failed");
      v8 = *(_QWORD *)(v6 + v5 - 8);
      v9 = v5 + v6;
      if ( !v8 )
        v9 = 0;
      std::string::basic_string(v13, v9);
      std::string::basic_string(v11, v13);
      v15 = pi;
      v16 = 0;
      RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,bool),rbx::remote_signal<void ()(std::string,bool)>,rbx::remote_signal<void ()(std::string,bool)> RBX::VersionControlService::*>::replicateEvent(
        &qword_2868460,
        this,
        v11,
        0,
        &v15);
      if ( (v11[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v13[0] & 1) != 0 )
        operator delete(v14);
      ++v4;
      v3 = *(__int64 **)scriptGuidTuple.px;
      v5 += 112;
    }
    while ( v4 < 0x6DB6DB6DB6DB6DB7LL
               * ((__int64)(*(_QWORD *)(*(_QWORD *)scriptGuidTuple.px + 8LL) - **(_QWORD **)scriptGuidTuple.px) >> 4) );
  }
}


// Address: 0x1d16e90 | Name: _ZN3RBX21VersionControlService33processScriptBatchCommitOperationEN5boost10shared_ptrIKNS_10Reflection5TupleEEES6_S6_RKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERKNS_13SystemAddressE
void __fastcall RBX::VersionControlService::processScriptBatchCommitOperation(
        RBX::VersionControlService *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> scriptGuidTuple,
        boost::shared_ptr<const RBX::Reflection::Tuple> scriptHashBaseTuple,
        const RBX::SystemAddress *commitMessage)
{
  RBX::Instance **px; // r13
  RBX::Instance *v5; // rax
  unsigned __int64 v6; // r14
  int (**v7)(void); // rbp
  __int64 v8; // rbx
  const RBX::Reflection::Type *v9; // r15
  __int64 v10; // rsi
  const RBX::SystemAddress *v11; // rcx
  __int64 v12; // rbp
  const RBX::Reflection::Type *v13; // r15
  __int64 v14; // rsi
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  size_t v17; // rdx
  RBX::Instance *v18; // rbp
  int v19; // r12d
  char *v20; // rsi
  volatile signed __int32 *v21; // r15
  volatile signed __int32 *v22; // rbx
  int (**v23)(void); // rcx
  __int64 v24; // r12
  boost::flyweights::flyweight<std::string,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *p_name; // rbp
  unsigned __int64 v26; // r15
  boost::flyweights::flyweight<std::string,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *v27; // r13
  int (**v28)(void); // rbx
  const RBX::Reflection::Type *v29; // rbp
  int (*v30)(void); // rax
  int (**v31)(void); // rbx
  __int64 v32; // rbx
  const RBX::Reflection::Type *v33; // rbp
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Script *v38; // rbx
  volatile signed __int32 *v39; // r14
  __int64 v40; // rbx
  RBX::Reflection::ClassDescriptor *v41; // rax
  RBX::ModuleScript *v42; // rbx
  volatile signed __int32 *v43; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v44; // r14
  __int64 v45; // rbx
  const char *v46; // rbx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v48; // rbx
  std::string *v49; // r13
  volatile signed __int32 *v50; // rbx
  _BYTE v51[8]; // [rsp+8h] [rbp-140h] BYREF
  size_t n; // [rsp+10h] [rbp-138h]
  void *s1; // [rsp+18h] [rbp-130h]
  RBX::VersionControlService *v54; // [rsp+20h] [rbp-128h]
  const RBX::SystemAddress *scriptGuidTuplea; // [rsp+28h] [rbp-120h]
  RBX::DataModel *v56; // [rsp+30h] [rbp-118h]
  RBX::Script *v57; // [rsp+38h] [rbp-110h] BYREF
  int v58[2]; // [rsp+40h] [rbp-108h]
  unsigned __int8 v59; // [rsp+48h] [rbp-100h] BYREF
  char v60; // [rsp+49h] [rbp-FFh] BYREF
  __int64 v61; // [rsp+50h] [rbp-F8h]
  void *s2; // [rsp+58h] [rbp-F0h]
  const RBX::SystemAddress *v63; // [rsp+60h] [rbp-E8h] BYREF
  int v64; // [rsp+68h] [rbp-E0h]
  void *ptr; // [rsp+70h] [rbp-D8h]
  char v66; // [rsp+78h] [rbp-D0h]
  void *v67; // [rsp+88h] [rbp-C0h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v68; // [rsp+90h] [rbp-B8h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v69; // [rsp+98h] [rbp-B0h] BYREF
  RBX::Instance v70; // [rsp+A0h] [rbp-A8h] BYREF

  scriptGuidTuplea = commitMessage;
  v70.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)scriptHashBaseTuple.px;
  v70.descriptor = (const RBX::Reflection::ClassDescriptor *)scriptGuidTuple.pn.pi_;
  px = (RBX::Instance **)scriptGuidTuple.px;
  v54 = this;
  v56 = RBX::DataModel::get(this);
  v5 = *(RBX::Instance **)scriptGuidTuple.px;
  if ( *(_QWORD *)(*(_QWORD *)scriptGuidTuple.px + 8LL) == **(_QWORD **)scriptGuidTuple.px )
    return;
  v6 = 0;
  do
  {
    v7 = v5->_vptr$EventSource;
    v8 = 14 * v6;
    v9 = (const RBX::Reflection::Type *)v5->_vptr$EventSource[14 * v6];
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v9 )
LABEL_112:
      RBX::throw_runtime_error("Variant cast failed");
    v10 = (__int64)&v7[v8 + 2];
    if ( !v7[v8 + 1] )
      v10 = 0;
    std::string::basic_string(&v63, v10);
    RBX::DataModel::getSourceContainerByScriptGuid((__int64)&v70, v56, (const std::string *)&v63);
    if ( v70._vptr$EventSource )
    {
      v12 = **(_QWORD **)v70.descriptor;
      v13 = *(const RBX::Reflection::Type **)(v12 + 112 * v6);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v13 )
        RBX::throw_runtime_error("Variant cast failed");
      v14 = v12 + v8 * 8 + 16;
      if ( !*(_QWORD *)(v12 + v8 * 8 + 8) )
        v14 = 0;
      std::string::basic_string(&v59, v14);
      v15 = (*((__int64 (__fastcall **)(int (**)(void)))*v70._vptr$EventSource + 39))(v70._vptr$EventSource);
      std::string::basic_string(v51, v15);
      v16 = v51[0];
      v17 = (unsigned __int64)v51[0] >> 1;
      if ( (v51[0] & 1) != 0 )
        v17 = n;
      if ( (v59 & 1) != 0 )
      {
        if ( v17 != v61 )
          goto LABEL_32;
      }
      else if ( v17 != (unsigned __int64)v59 >> 1 )
      {
LABEL_32:
        v70.parent = *px;
        v21 = (volatile signed __int32 *)px[1];
        v70.onDemandPtr.px = (RBX::OnDemandInstance *)v21;
        if ( v21 )
          _InterlockedAdd(v21 + 2, 1u);
        RBX::VersionControlService::rejectScriptBatchCommitOperation(
          v54,
          (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(
                                                             (unsigned __int64)scriptGuidTuplea,
                                                             (RBX::Instance *)&v70.parent),
          (const RBX::SystemAddress *)v16);
        v19 = 1;
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        goto LABEL_38;
      }
      v20 = &v60;
      if ( (v59 & 1) != 0 )
        v20 = (char *)s2;
      if ( (v51[0] & 1) != 0 )
      {
        v19 = 0;
        if ( v17 && memcmp(s1, v20, v17) )
          goto LABEL_32;
      }
      else
      {
        v19 = 0;
        if ( v17 )
        {
          v16 = 0;
          while ( v51[v16 + 1] == v20[v16] )
          {
            if ( (unsigned __int64)v51[0] >> 1 == ++v16 )
              goto LABEL_38;
          }
          goto LABEL_32;
        }
      }
LABEL_38:
      if ( (v51[0] & 1) != 0 )
        operator delete(s1);
      if ( (v59 & 1) != 0 )
        operator delete(s2);
      goto LABEL_42;
    }
    v70.ancestryChangedSignal.head.px = (rbx::signals::slot_base *)*px;
    v18 = px[1];
    v70.propertyChangedSignal.head.px = (rbx::signals::slot_base *)v18;
    if ( v18 )
      _InterlockedAdd(
        (volatile signed __int32 *)&v18->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    RBX::VersionControlService::rejectScriptBatchCommitOperation(
      v54,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(
                                                         (unsigned __int64)scriptGuidTuplea,
                                                         (RBX::Instance *)&v70.ancestryChangedSignal),
      v11);
    v19 = 1;
    if ( v18 )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&v18->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*((void (__fastcall **)(RBX::Instance *))v18->_vptr$EventSource + 2))(v18);
        if ( !_InterlockedSub((volatile signed __int32 *)&v18->weak_this_.px + 1, 1u) )
          (*((void (__fastcall **)(RBX::Instance *))v18->_vptr$EventSource + 3))(v18);
      }
    }
LABEL_42:
    v22 = (volatile signed __int32 *)v70.weak_this_.px;
    if ( v70.weak_this_.px )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&v70.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    if ( ((unsigned __int8)v63 & 1) != 0 )
      operator delete(ptr);
    if ( v19 )
      return;
    ++v6;
    v5 = *px;
    v23 = (*px)->_vptr$EventSource;
  }
  while ( v6 < 0x6DB6DB6DB6DB6DB7LL * (((char *)(*px)->weak_this_.px - (char *)v23) >> 4) );
  if ( (int (**)(void))(*px)->weak_this_.px != v23 )
  {
    v70.descriptor = (RBX::DataModel *)((char *)v56 + 136);
    v24 = 2;
    p_name = &v70.name;
    v26 = 0;
    v70.xmlId.px = (std::string *)px;
    while ( 1 )
    {
      v27 = p_name;
      v28 = v5->_vptr$EventSource;
      v29 = (const RBX::Reflection::Type *)v5->_vptr$EventSource[v24 - 2];
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v29 )
        goto LABEL_112;
      v30 = v28[v24 - 1];
      v31 = &v28[v24];
      if ( !v30 )
        v31 = 0;
      std::string::basic_string(&v59, v31);
      v32 = **(_QWORD **)v70.registry.px;
      v33 = *(const RBX::Reflection::Type **)(v32 + v24 * 8 - 16);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v33 )
        RBX::throw_runtime_error("Variant cast failed");
      v34 = *(_QWORD *)(v32 + v24 * 8 - 8);
      v35 = v24 * 8 + v32;
      if ( !v34 )
        v35 = 0;
      std::string::basic_string(v51, v35);
      RBX::DataModel::getSourceContainerByScriptGuid((__int64)&v57, v56, (const std::string *)&v59);
      if ( !v57 )
        goto LABEL_85;
      v36 = *((_QWORD *)v57 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v36 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v38 = v57;
      v39 = *(volatile signed __int32 **)v58;
      if ( *(_QWORD *)v58 )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v58 + 8LL), 1u);
      if ( !v38 )
        goto LABEL_71;
      RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)&v63, (std::string *)v51);
      RBX::Script::setEmbeddedCode(v38, (const RBX::ProtectedString *)&v63);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v69);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v68);
      if ( (v66 & 1) != 0 )
        operator delete(v67);
      if ( ((unsigned __int8)v63 & 1) != 0 )
      {
        operator delete(ptr);
        if ( v39 )
          goto LABEL_68;
        goto LABEL_85;
      }
LABEL_84:
      if ( v39 )
      {
LABEL_68:
        if ( !_InterlockedSub(v39 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
          if ( !_InterlockedSub(v39 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
        }
      }
LABEL_85:
      if ( v56 )
      {
        v44 = RBX::ServiceProvider::refByClass<RBX::Players>(v70.descriptor)->px;
        if ( v44 )
        {
          RBX::Players::findPlayerWithAddress((const RBX::Player **)&v70.guid, scriptGuidTuplea, v54);
          v45 = *(_QWORD *)(*(_QWORD *)&v70.guid + 64LL);
          if ( (*(_BYTE *)v45 & 1) != 0 )
            v46 = *(const char **)(v45 + 16);
          else
            v46 = (const char *)(v45 + 1);
          RBX::Instance::getFullName(&v70);
          pi = (boost::detail::sp_counted_base *)((char *)&v70._vptr$EventSource + 1);
          if ( ((__int64)v70._vptr$EventSource & 1) != 0 )
            pi = v70.weak_this_.pn.pi_;
          RBX::format((RBX *)&v63, "%s committed a new version of script %s", v46, (const char *)pi);
          RBX::Players::sendCloudEditMessage((RBX::Players *)v44, MESSAGE_INFO, (const std::string *)&v63);
          if ( ((unsigned __int8)v63 & 1) != 0 )
            operator delete(ptr);
          if ( ((__int64)v70._vptr$EventSource & 1) != 0 )
            operator delete(v70.weak_this_.pn.pi_);
          v48 = *(volatile signed __int32 **)&v70.archivable;
          if ( *(_QWORD *)&v70.archivable )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v70.archivable + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
              if ( !_InterlockedSub(v48 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
            }
          }
        }
      }
      std::string::basic_string(v27, &v59);
      v63 = scriptGuidTuplea;
      v64 = 0;
      RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,bool),rbx::remote_signal<void ()(std::string,bool)>,rbx::remote_signal<void ()(std::string,bool)> RBX::VersionControlService::*>::replicateEvent(
        &qword_2868460,
        v54,
        v27,
        1,
        &v63);
      p_name = v27;
      v49 = v70.xmlId.px;
      if ( ((__int64)v70.name.h.h & 1) != 0 )
        operator delete(v70.children.object.pn.pi_);
      v50 = *(volatile signed __int32 **)v58;
      if ( *(_QWORD *)v58 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)v58 + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
          if ( !_InterlockedSub(v50 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
        }
      }
      if ( (v51[0] & 1) != 0 )
        operator delete(s1);
      if ( (v59 & 1) != 0 )
        operator delete(s2);
      ++v26;
      v5 = *(RBX::Instance **)v49;
      v24 += 14;
      if ( v26 >= 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(*(_QWORD *)v49 + 8LL) - **(_QWORD **)v49) >> 4) )
        return;
    }
    v38 = v57;
    v39 = 0;
LABEL_71:
    if ( v38 )
    {
      v40 = *((_QWORD *)v38 + 3);
      v41 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v40 + 726) - (unsigned int)*((unsigned __int16 *)v41 + 363) <= *((unsigned __int16 *)v41
                                                                                                + 364) )
      {
        v42 = v57;
        v43 = *(volatile signed __int32 **)v58;
        if ( *(_QWORD *)v58 )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v58 + 8LL), 1u);
        if ( v42 )
        {
          RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)&v63, (std::string *)v51);
          RBX::ModuleScript::setSource(v42, (const RBX::ProtectedString *)&v63);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v69);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v68);
          if ( (v66 & 1) != 0 )
            operator delete(v67);
          if ( ((unsigned __int8)v63 & 1) != 0 )
            operator delete(ptr);
        }
        if ( v43 )
        {
          if ( !_InterlockedSub(v43 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
            if ( !_InterlockedSub(v43 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
          }
        }
      }
    }
    goto LABEL_84;
  }
}


// Address: 0x1d17a70 | Name: _ZN3RBX21VersionControlService26onRequestAllEditorsHandlerEN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::VersionControlService::onRequestAllEditorsHandler(
        RBX::VersionControlService *this,
        boost::shared_ptr<RBX::Player> player)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  char *v3; // r14
  boost::unordered::detail::ptr_bucket::link_pointer v4; // r15
  volatile signed __int32 *v5; // r13
  _QWORD *i; // r12
  __int64 v7; // r9
  char *v8; // rbx
  volatile signed __int32 *v9; // r14
  boost::unordered::detail::ptr_bucket *v10; // [rsp+8h] [rbp-A0h]
  boost::unordered::detail::ptr_bucket::link_pointer v11; // [rsp+18h] [rbp-90h] BYREF
  volatile signed __int32 *v12; // [rsp+20h] [rbp-88h]
  boost::unordered::detail::ptr_bucket::link_pointer *px; // [rsp+28h] [rbp-80h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+30h] [rbp-78h] BYREF
  char v15; // [rsp+38h] [rbp-70h] BYREF
  void *ptr; // [rsp+48h] [rbp-60h]
  _BYTE v17[16]; // [rsp+50h] [rbp-58h] BYREF
  void *v18; // [rsp+60h] [rbp-48h]
  RBX::SystemAddress *p_RemoteAddressAsRbxAddress; // [rsp+68h] [rbp-40h] BYREF
  int v20; // [rsp+70h] [rbp-38h]

  px = (boost::unordered::detail::ptr_bucket::link_pointer *)player.px;
  RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(*(const RBX::Player **)player.px);
  if ( this->editorModifiedScriptsMap.table_.size_ )
  {
    next = this->editorModifiedScriptsMap.table_.buckets_[this->editorModifiedScriptsMap.table_.bucket_count_].next_;
    if ( next )
    {
      v3 = &v15;
      do
      {
        v4 = next[2].next_;
        v5 = (volatile signed __int32 *)next[3].next_;
        if ( v5 )
          _InterlockedAdd(v5 + 2, 1u);
        if ( *px == v4 )
        {
          if ( !v5 )
            goto LABEL_29;
          if ( _InterlockedSub(v5 + 2, 1u) )
            goto LABEL_29;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( _InterlockedSub(v5 + 3, 1u) )
            goto LABEL_29;
        }
        else
        {
          v10 = next;
          if ( next[6].next_ )
          {
            for ( i = &next[9].next_[(__int64)next[5].next_].next_->next_; i; i = (_QWORD *)*i )
            {
              std::string::basic_string(v17, i + 2);
              std::string::basic_string(v3, v17);
              v11 = v4;
              v12 = v5;
              if ( v5 )
                _InterlockedAdd(v5 + 2, 1u);
              p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
              v20 = 0;
              v8 = v3;
              RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::replicateEvent(
                &qword_28684D0,
                this,
                v3,
                &v11,
                &p_RemoteAddressAsRbxAddress,
                v7);
              v9 = v12;
              if ( v12 )
              {
                if ( !_InterlockedSub(v12 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
                  if ( !_InterlockedSub(v9 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
                }
              }
              if ( (v15 & 1) != 0 )
                operator delete(ptr);
              v3 = v8;
              if ( (v17[0] & 1) != 0 )
                operator delete(v18);
            }
          }
          next = v10;
          if ( !v5 )
            goto LABEL_29;
          if ( _InterlockedSub(v5 + 2, 1u) )
            goto LABEL_29;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( _InterlockedSub(v5 + 3, 1u) )
            goto LABEL_29;
        }
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
LABEL_29:
        next = next->next_;
      }
      while ( next );
    }
  }
}


// Address: 0x1d17d40 | Name: _ZN3RBX21VersionControlService23onPlayerRemovingHandlerEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::VersionControlService::onPlayerRemovingHandler(
        RBX::VersionControlService *this,
        boost::shared_ptr<RBX::Instance> player)
{
  __int64 v2; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v4; // rdx
  int (**v5)(void); // rax
  volatile signed __int32 *px; // r15
  volatile signed __int32 *v7; // rbx
  int (**v8)(void); // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-20h]

  if ( player.px->_vptr$EventSource )
  {
    v2 = *((_QWORD *)player.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v4 = *((unsigned __int16 *)DescriptorPtr + 363);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)v4 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = player.px->_vptr$EventSource;
      px = (volatile signed __int32 *)player.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(px + 2, 1u);
      if ( v5 )
      {
        v8 = v5;
        v9 = px;
        if ( px )
          _InterlockedAdd(px + 2, 1u);
        RBX::VersionControlService::deregisterEditor(this, (boost::shared_ptr<RBX::Player>)__PAIR128__(v4, &v8));
        v7 = v9;
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
      }
      if ( px && !_InterlockedSub(px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
    }
  }
}


// Address: 0x1d17ea0 | Name: _ZN3RBX21VersionControlService16deregisterEditorEN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::VersionControlService::deregisterEditor(
        RBX::VersionControlService *this,
        boost::shared_ptr<RBX::Player> editor)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::value_type *v3; // rax
  _QWORD *p_next; // r14
  char *v5; // rbp
  __int64 v6; // r9
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbp
  _QWORD *i; // rbx
  const RBX::Player *v10; // rdi
  volatile signed __int32 *v11; // r12
  __int64 v12; // r9
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // rbp
  size_t bucket_count; // r14
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rbp
  void **v17; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::value_type *v18; // r15
  size_t v19; // rdx
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+8h] [rbp-C0h] BYREF
  RBX::SystemAddress *p_RemoteAddressAsRbxAddress; // [rsp+10h] [rbp-B8h] BYREF
  int v22; // [rsp+18h] [rbp-B0h]
  _BYTE k[16]; // [rsp+20h] [rbp-A8h] BYREF
  void *v24; // [rsp+30h] [rbp-98h]
  __int64 v25; // [rsp+38h] [rbp-90h] BYREF
  volatile signed __int32 *v26; // [rsp+40h] [rbp-88h]
  __int64 v27; // [rsp+48h] [rbp-80h] BYREF
  volatile signed __int32 *v28; // [rsp+50h] [rbp-78h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::value_type *v29; // [rsp+58h] [rbp-70h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > > > >,std::string,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > >,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+60h] [rbp-68h]
  _BYTE v31[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v32; // [rsp+78h] [rbp-50h]
  _BYTE v33[16]; // [rsp+80h] [rbp-48h] BYREF
  void *ptr; // [rsp+90h] [rbp-38h]

  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::Player> const,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>>>,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>>>::operator[](
         &this->editorModifiedScriptsMap.table_,
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::key_type *)editor.px);
  if ( v3->second.table_.size_ )
  {
    p_next = &v3->second.table_.buckets_[v3->second.table_.bucket_count_].next_->next_;
    if ( !p_next )
      goto LABEL_35;
    v29 = v3;
    p_table = &this->scriptEditorsMap.table_;
    do
    {
      std::string::basic_string(k, p_next + 2);
      v5 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>,std::allocator<boost::shared_ptr<RBX::Player>>>>>,std::string,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>,std::allocator<boost::shared_ptr<RBX::Player>>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     p_table,
                     k);
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player>>,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>>>::erase_key(
        (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player> >,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > > *)(v5 + 24),
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player> >,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::key_type *)editor.px);
      RBX::VersionControlService::verifyScriptEditors(
        this,
        (const std::string *)k,
        (const boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > > *)(v5 + 24));
      if ( stru_2AAB7F0.value )
      {
        RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(*(const RBX::Player **)editor.px);
        std::string::basic_string(v33, k);
        v27 = *(_QWORD *)editor.px;
        v7 = (volatile signed __int32 *)*((_QWORD *)editor.px + 1);
        v28 = v7;
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
        v22 = 1;
        RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::replicateEvent(
          &qword_2868540,
          this,
          v33,
          &v27,
          &p_RemoteAddressAsRbxAddress,
          v6);
        v8 = v28;
        if ( v28 )
        {
          if ( !_InterlockedSub(v28 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        if ( (v33[0] & 1) != 0 )
          operator delete(ptr);
      }
      else if ( *((_QWORD *)v5 + 5) )
      {
        for ( i = *(_QWORD **)(*((_QWORD *)v5 + 8) + 8LL * *((_QWORD *)v5 + 4)); i; i = (_QWORD *)*i )
        {
          v10 = (const RBX::Player *)i[2];
          v11 = (volatile signed __int32 *)i[3];
          if ( v11 )
            _InterlockedAdd(v11 + 2, 1u);
          RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(v10);
          std::string::basic_string(v31, k);
          v25 = *(_QWORD *)editor.px;
          v13 = (volatile signed __int32 *)*((_QWORD *)editor.px + 1);
          v26 = v13;
          if ( v13 )
            _InterlockedAdd(v13 + 2, 1u);
          p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
          v22 = 0;
          RBX::Reflection::RemoteEventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::replicateEvent(
            &qword_2868540,
            this,
            v31,
            &v25,
            &p_RemoteAddressAsRbxAddress,
            v12);
          v14 = v26;
          if ( v26 )
          {
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
          if ( (v31[0] & 1) != 0 )
            operator delete(v32);
          if ( v11 )
          {
            if ( !_InterlockedSub(v11 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
              if ( !_InterlockedSub(v11 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
            }
          }
        }
      }
      if ( (k[0] & 1) != 0 )
        operator delete(v24);
      p_next = (_QWORD *)*p_next;
    }
    while ( p_next );
    v3 = v29;
    if ( v29->second.table_.size_ )
    {
LABEL_35:
      bucket_count = v3->second.table_.bucket_count_;
      buckets = v3->second.table_.buckets_;
      v17 = (void **)&buckets[bucket_count].next_->next_;
      v18 = v3;
      do
      {
        buckets[bucket_count].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)*v17;
        if ( ((_BYTE)v17[2] & 1) != 0 )
          operator delete(v17[4]);
        operator delete(v17);
        --v18->second.table_.size_;
        v17 = (void **)&buckets[bucket_count].next_->next_;
      }
      while ( v17 );
      v19 = v18->second.table_.bucket_count_;
      if ( v19 )
        memset(v18->second.table_.buckets_, 0, 8 * v19);
    }
  }
}


// Address: 0x1d18320 | Name: _ZN3RBX21VersionControlService19verifyScriptEditorsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN5boost9unordered13unordered_setINSA_10shared_ptrINS_6PlayerEEENSA_4hashISF_EENS1_8equal_toISF_EENS5_ISF_EEEE
void __fastcall RBX::VersionControlService::verifyScriptEditors(
        RBX::VersionControlService *this,
        const std::string *scriptGuid,
        const boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > > *editors)
{
  RBX::DataModel *v5; // rsi
  volatile signed __int32 *v6; // rbx
  RBX::LuaSourceContainer *v7; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v8; // [rsp+10h] [rbp-18h]

  v5 = RBX::DataModel::get(this);
  RBX::DataModel::getSourceContainerByScriptGuid((__int64)&v7, v5, scriptGuid);
  if ( v7 )
    RBX::LuaSourceContainer::setHasAssociatedDrafts(v7, editors->table_.size_ != 0);
  v6 = v8;
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1d183e0 | Name: _Z22Class_getDescriptorPtrPN3RBX21VersionControlServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::VersionControlService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AAB918;
  if ( !qword_2AAB918 )
  {
    if ( !(_BYTE)byte_2AABC60 )
    {
      if ( __cxa_guard_acquire(&byte_2AABC60) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AAB920,
          v2,
          "VersionControlService",
          1,
          attributes,
          RBX::Security::Permissions::LocalUser,
          0);
        stru_2AABC58._vptr$ICreator = (int (**)(void))&off_2997640;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AAB928, &stru_2AABC58);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::VersionControlService,true>::~ClassRegistrar,
          &unk_2AAB920,
          &dso_handle);
        __cxa_guard_release(&byte_2AABC60);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AAB920;
    qword_2AAB918 = (RBX::Reflection::ClassDescriptor *)&unk_2AAB920;
  }
  return result;
}


// Address: 0x1d18540 | Name: _Z16Class_getNamePtrPN3RBX21VersionControlServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::VersionControlService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AABC68;
  if ( !qword_2AABC68 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AABC68 = (RBX::VersionControlService *)result;
  }
  return result;
}


// Address: 0x1d1f870 | Name: _GLOBAL__sub_I_VersionControlService.cpp
void __cdecl GLOBAL__sub_I_VersionControlService_cpp()
{
  __int64 v0; // r9
  __int64 v1; // r9
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  unsigned __int64 attributes; // [rsp+28h] [rbp-60h]
  __int64 v5; // [rsp+38h] [rbp-50h]
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8

  qword_2AAB7C0 = (__int64)boost::system::generic_category();
  qword_2AAB7C8 = (__int64)boost::system::generic_category();
  qword_2AAB7D0 = (__int64)boost::system::system_category();
  stru_2AAB7D8.value = 0;
  stru_2AAB7D8.name = "VersionControlServiceAndSandbox";
  dword_2AAB7E8 = FLog::RegisterFlag("VersionControlServiceAndSandbox", &stru_2AAB7D8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAB7F0.value = 0;
  stru_2AAB7F0.name = "VersionControlServiceBroadcastOnEditorsChangeExplicit";
  dword_2AAB800 = FLog::RegisterFlag(
                    "VersionControlServiceBroadcastOnEditorsChangeExplicit",
                    &stru_2AAB7F0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAB808.value = 0;
  stru_2AAB808.name = "VersionControlServiceForceDraftsUsageEnabled";
  dword_2AAB818 = FLog::RegisterFlag(
                    "VersionControlServiceForceDraftsUsageEnabled",
                    &stru_2AAB808,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AAB820.value = 0;
  stru_2AAB820.name = "VersionControlServiceForceDraftsUsage";
  dword_2AAB830 = FLog::RegisterFlag(
                    "VersionControlServiceForceDraftsUsage",
                    &stru_2AAB820,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AAB838.value = 0;
  stru_2AAB838.name = "VersionControlServiceScriptCollabEnabled";
  dword_2AAB848 = FLog::RegisterFlag(
                    "VersionControlServiceScriptCollabEnabled",
                    &stru_2AAB838,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AAB850.value = 0;
  stru_2AAB850.name = "VersionControlServiceBatchCommit";
  dword_2AAB860 = FLog::RegisterFlag(
                    "VersionControlServiceBatchCommit",
                    &stru_2AAB850,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  LOBYTE(attributes) = 0;
  LODWORD(v5) = 2;
  *(_QWORD *)&flags.flags = attributes;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VersionControlService::setForceDraftsUsage;
  RBX::Reflection::PropDescriptor<RBX::VersionControlService,bool>::PropDescriptor<bool (RBX::VersionControlService::*)(void)const,void (RBX::VersionControlService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::VersionControlService,bool> *)&stru_2AAB868,
    "ForceDraftsUsage",
    "Behavior",
    RBX::VersionControlService::getForceDraftsUsage,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flags,
    0,
    v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AAB868,
    &dso_handle);
  LOBYTE(attributes) = 0;
  LODWORD(v5) = 2;
  *(_QWORD *)&flagsa.flags = attributes;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VersionControlService::setScriptCollabEnabled;
  RBX::Reflection::PropDescriptor<RBX::VersionControlService,bool>::PropDescriptor<bool (RBX::VersionControlService::*)(void)const,void (RBX::VersionControlService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::VersionControlService,bool> *)&stru_2AAB8C0,
    "ScriptCollabEnabled",
    "Behavior",
    RBX::VersionControlService::getScriptCollabEnabled,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsa,
    0,
    v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AAB8C0,
    &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::VersionControlService,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::VersionControlService::*>::EventDesc(
    (RBX::VersionControlService *)&qword_28682A0,
    (rbx::remote_signal<void (std::string)> *)&inputbuff.encodingTable[9].bitLength,
    "ScriptStartEdit",
    "scriptGuid",
    RBX::Security::Permissions::LocalUser,
    v0,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_28682A0 = (__int64)&off_2997798;
  dword_2868308 = 0;
  dword_286830C = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_28682A0, &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::VersionControlService,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::VersionControlService::*>::EventDesc(
    (RBX::VersionControlService *)&qword_2868310,
    (rbx::remote_signal<void (std::string)> *)&inputbuff.encodingTable[10].bitLength,
    "ScriptStopEdit",
    "scriptGuid",
    RBX::Security::Permissions::LocalUser,
    v1,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_2868310 = (__int64)&off_2997798;
  dword_2868378 = 0;
  dword_286837C = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2868310, &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::VersionControlService,void ()(std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string)> RBX::VersionControlService::*>::EventDesc(
    (RBX::VersionControlService *)&qword_2868380,
    (rbx::remote_signal<void (std::string,std::string,std::string)> *)&inputbuff.encodingTable[11].bitLength,
    "ScriptSubmitChanges",
    "scriptGuid",
    "scriptHashBase",
    "scriptText",
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_2868380 = (__int64)&off_2997898;
  dword_28683E8 = 0;
  dword_28683EC = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2868380, &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::VersionControlService,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>,std::string)> RBX::VersionControlService::*>::EventDesc(
    (RBX::VersionControlService *)&qword_28683F0,
    (rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple>,std::string)> *)&inputbuff.encodingTable[12].bitLength,
    "ScriptBatchCommit",
    "scriptGuidTuple",
    "scriptHashBaseTuple",
    "scriptTextTuple",
    "commitMessage",
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_28683F0 = (__int64)&off_2997998;
  dword_2868458 = 0;
  dword_286845C = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_28683F0, &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::VersionControlService,void ()(std::string,bool),rbx::remote_signal<void ()(std::string,bool)>,rbx::remote_signal<void ()(std::string,bool)> RBX::VersionControlService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VersionControlService,void (std::string,bool),rbx::remote_signal<void (std::string,bool)>,rbx::remote_signal<void (std::string,bool)> RBX::VersionControlService::*> *)qword_2868460,
    (rbx::remote_signal<void (std::string,bool)> *)&inputbuff.encodingTable[8].bitLength,
    "ScriptChangesSubmitted",
    "scriptGuid",
    (RBX::map_parameter_pack<const char *,bool>)&stru_47452F.__base_.__value_,
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_2868460[0] = (__int64)&off_2997A98;
  dword_28684C8 = 0;
  dword_28684CC = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2868460, &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VersionControlService,void (std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*> *)qword_28684D0,
    (rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6].bitLength,
    "ScriptEditorAdded",
    "scriptGuid",
    "editor",
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_28684D0[0] = (__int64)&off_2997B98;
  dword_2868538 = 0;
  dword_286853C = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28684D0, &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::VersionControlService,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VersionControlService,void (std::string,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>)> RBX::VersionControlService::*> *)qword_2868540,
    (rbx::remote_signal<void (std::string,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[7].bitLength,
    "ScriptEditorRemoved",
    "scriptGuid",
    "editor",
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_2868540[0] = (__int64)&off_2997B98;
  dword_28685A8 = 0;
  dword_28685AC = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2868540, &dso_handle);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VersionControlService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::VersionControlService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VersionControlService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::VersionControlService::*> *)qword_28685B0,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[13].bitLength,
    "RequestAllEditorsSignal",
    RBX::Security::Permissions::LocalUser,
    v6);
  qword_28685B0[0] = (__int64)&off_2997C98;
  qword_2868618 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28685B0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::VersionControlService>)(&autoClassRegistrar_1);
}


