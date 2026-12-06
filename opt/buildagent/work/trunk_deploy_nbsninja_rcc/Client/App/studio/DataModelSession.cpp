// Address: 0x1a4df10 | Name: _ZNK3RBX16DataModelSession12getSessionIdEv
RBX::DataModelSession *__fastcall RBX::DataModelSession::getSessionId(RBX::DataModelSession *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 128);
  return this;
}


// Address: 0x1a4df30 | Name: _ZNK3RBX16DataModelSession29getCurrentStudioGameStateTypeEv
RBX::StudioGameStateType __fastcall RBX::DataModelSession::getCurrentStudioGameStateType(
        const RBX::DataModelSession *this)
{
  RBX::MDIManager *v1; // rax

  v1 = RBX::MDIManager::instance();
  return RBX::MDIManager::getCurrentStudioGameStateType(v1, (const RBX::DataModelSession *)((char *)this + 128));
}


// Address: 0x1a4df50 | Name: _ZN3RBX16DataModelSessionC2Ev
void __fastcall RBX::DataModelSession::DataModelSession(RBX::DataModelSession *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_2933988;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2933490;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 28) = 0;
}


// Address: 0x1a4dfd0 | Name: _ZN3RBX16DataModelSession12setDataModelEPNS_9DataModelE
void __fastcall RBX::DataModelSession::setDataModel(RBX::DataModelSession *this, RBX::DataModel *dm)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rdi
  __int64 v5; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v6; // [rsp+10h] [rbp-18h]

  RBX::shared_from<RBX::DataModel>(&v5, dm);
  *((_QWORD *)this + 23) = v5;
  v3 = v6;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v6 != v4 )
  {
    if ( v6 )
    {
      _InterlockedAdd(v6 + 3, 1u);
      v4 = (volatile signed __int32 *)*((_QWORD *)this + 24);
    }
    if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    *((_QWORD *)this + 24) = v3;
    v3 = v6;
  }
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1a4e070 | Name: _ZN3RBX16DataModelSession16connectToSignalsEv
void __fastcall RBX::DataModelSession::connectToSignals(RBX::DataModelSession *this)
{
  boost::shared_ptr<RBX::DataModelSession> v2; // rax
  volatile signed __int32 *v3; // r13
  RBX::MDIManager *v4; // rbp
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  void *v7; // rbx
  rbx::signals::signal_base *p_currentGameStateTypeAboutToChange; // rbp
  void *v9; // rdi
  RBX::MDIManager *v10; // rbp
  unsigned int v11; // r12d
  void *v12; // rbx
  rbx::signals::signal_base *p_currentGameStateTypeChanged; // rbp
  void *v14; // rdi
  RBX::MDIManager *v15; // rbp
  unsigned int v16; // r12d
  void *v17; // rbx
  rbx::signals::signal_base *p_dataModelCreated; // rbp
  void *v19; // rdi
  RBX::MDIManager *v20; // rbp
  unsigned int v21; // r15d
  void *v22; // rbx
  rbx::signals::signal_base *p_dataModelWillBeDestroyed; // rbp
  rbx::signals::connection *v24; // r14
  void *v25; // rdi
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v27; // [rsp+8h] [rbp-40h]
  void *v28; // [rsp+10h] [rbp-38h]

  v2 = RBX::shared_from<RBX::DataModelSession>(this);
  v28 = ptr;
  v3 = v27;
  if ( v27 )
  {
    _InterlockedAdd(v27 + 3, 1u);
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataModelSession *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
        v27,
        this,
        v2.pn.pi_);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v4 = RBX::MDIManager::instance();
  if ( v27 )
    _InterlockedAdd(v27 + 3, 1u);
  v5 = dword_2CE45C8;
  v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v7 = operator new(0x38u);
  p_currentGameStateTypeAboutToChange = &v4->currentGameStateTypeAboutToChange;
  *(_QWORD *)v7 = 0x100000000LL;
  *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::DataModelSession::connectToSignals(void)::$_0,std::string const&,RBX::StudioGameStateType>::do_call;
  *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::DataModelSession::connectToSignals(void)::$_0,std::string const&,RBX::StudioGameStateType>::do_dtor;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = p_currentGameStateTypeAboutToChange;
  *((_QWORD *)v7 + 5) = v28;
  *((_QWORD *)v7 + 6) = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 3, 1u);
  rbx::signals::signal_base::insert(p_currentGameStateTypeAboutToChange, (rbx::signals::slot_base *)v7);
  ptr = v7;
  _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
  RBX::Memory::setCurrentCategory(v6);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 19,
         (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 19);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 19, (const rbx::signals::connection *)&ptr);
  }
  v9 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v9);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  v10 = RBX::MDIManager::instance();
  if ( v3 )
    _InterlockedAdd(v3 + 3, 1u);
  v11 = RBX::Memory::setCurrentCategory(v5);
  v12 = operator new(0x38u);
  p_currentGameStateTypeChanged = &v10->currentGameStateTypeChanged;
  *(_QWORD *)v12 = 0x100000000LL;
  *((_QWORD *)v12 + 1) = rbx::signals::slot_with_functor<RBX::DataModelSession::connectToSignals(void)::$_1,std::string const&>::do_call;
  *((_QWORD *)v12 + 2) = rbx::signals::slot_with_functor<RBX::DataModelSession::connectToSignals(void)::$_1,std::string const&>::do_dtor;
  *((_QWORD *)v12 + 3) = 0;
  *((_QWORD *)v12 + 4) = p_currentGameStateTypeChanged;
  *((_QWORD *)v12 + 5) = v28;
  *((_QWORD *)v12 + 6) = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 3, 1u);
  rbx::signals::signal_base::insert(p_currentGameStateTypeChanged, (rbx::signals::slot_base *)v12);
  ptr = v12;
  _InterlockedAdd((volatile signed __int32 *)v12 + 1, 1u);
  RBX::Memory::setCurrentCategory(v11);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 20,
         (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 20);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 20, (const rbx::signals::connection *)&ptr);
  }
  v14 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v14);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  v15 = RBX::MDIManager::instance();
  if ( v3 )
    _InterlockedAdd(v3 + 3, 1u);
  v16 = RBX::Memory::setCurrentCategory(v5);
  v17 = operator new(0x38u);
  p_dataModelCreated = &v15->dataModelCreated;
  *(_QWORD *)v17 = 0x100000000LL;
  *((_QWORD *)v17 + 1) = rbx::signals::slot_with_functor<RBX::DataModelSession::connectToSignals(void)::$_2,std::string const&,RBX::StudioGameStateType>::do_call;
  *((_QWORD *)v17 + 2) = rbx::signals::slot_with_functor<RBX::DataModelSession::connectToSignals(void)::$_2,std::string const&,RBX::StudioGameStateType>::do_dtor;
  *((_QWORD *)v17 + 3) = 0;
  *((_QWORD *)v17 + 4) = p_dataModelCreated;
  *((_QWORD *)v17 + 5) = v28;
  *((_QWORD *)v17 + 6) = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 3, 1u);
  rbx::signals::signal_base::insert(p_dataModelCreated, (rbx::signals::slot_base *)v17);
  ptr = v17;
  _InterlockedAdd((volatile signed __int32 *)v17 + 1, 1u);
  RBX::Memory::setCurrentCategory(v16);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 21,
         (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 21);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 21, (const rbx::signals::connection *)&ptr);
  }
  v19 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v19);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  v20 = RBX::MDIManager::instance();
  if ( v3 )
    _InterlockedAdd(v3 + 3, 1u);
  v21 = RBX::Memory::setCurrentCategory(v5);
  v22 = operator new(0x38u);
  p_dataModelWillBeDestroyed = &v20->dataModelWillBeDestroyed;
  *(_QWORD *)v22 = 0x100000000LL;
  *((_QWORD *)v22 + 1) = rbx::signals::slot_with_functor<RBX::DataModelSession::connectToSignals(void)::$_3,std::string const&,RBX::StudioGameStateType>::do_call;
  *((_QWORD *)v22 + 2) = rbx::signals::slot_with_functor<RBX::DataModelSession::connectToSignals(void)::$_3,std::string const&,RBX::StudioGameStateType>::do_dtor;
  *((_QWORD *)v22 + 3) = 0;
  *((_QWORD *)v22 + 4) = p_dataModelWillBeDestroyed;
  *((_QWORD *)v22 + 5) = v28;
  *((_QWORD *)v22 + 6) = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 3, 1u);
  rbx::signals::signal_base::insert(p_dataModelWillBeDestroyed, (rbx::signals::slot_base *)v22);
  ptr = v22;
  _InterlockedAdd((volatile signed __int32 *)v22 + 1, 1u);
  RBX::Memory::setCurrentCategory(v21);
  v24 = (rbx::signals::connection *)((char *)this + 176);
  if ( rbx::signals::connection::operator!=(v24, (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(v24);
    rbx::signals::connection::operator=(v24, (const rbx::signals::connection *)&ptr);
  }
  v25 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v25);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1a4e6d0 | Name: _ZN3RBX16DataModelSession35onCurrentGameStateTypeAboutToChangeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_19StudioGameStateTypeE
void __fastcall RBX::DataModelSession::onCurrentGameStateTypeAboutToChange(
        RBX::DataModelSession *this,
        const std::string *sessionId,
        RBX::StudioGameStateType gst)
{
  boost::detail::sp_counted_base *v3; // rbx
  signed __int32 use_count; // eax
  RBX::DataModelJob::TaskType v7; // ecx
  signed __int32 v8; // ett
  __int64 v9; // rax
  boost::detail::sp_counted_base *pi; // r12
  size_t v11; // rdx
  unsigned __int64 v12; // rsi
  void *v13; // r12
  char *v14; // r15
  __int64 v15; // rdx
  char v16; // r15
  int v17; // r15d
  RBX::DataModel::LegacyLock v18; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v20[8]; // [rsp+18h] [rbp-40h] BYREF
  size_t n; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+28h] [rbp-30h]

  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    use_count = v3->use_count_;
    do
    {
      if ( !use_count )
        return;
      v7 = use_count + 1;
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&v3->use_count_, use_count + 1, use_count);
    }
    while ( v8 != use_count );
    v9 = *((_QWORD *)this + 23);
    if ( !v9 || !*(_BYTE *)(v9 + 849) )
    {
LABEL_37:
      if ( !_InterlockedSub(&v3->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
        if ( !_InterlockedSub(&v3->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
      }
      return;
    }
    dataModel.px = (boost::shared_ptr<RBX::DataModel>::element_type *)*((_QWORD *)this + 23);
    dataModel.pn.pi_ = v3;
    _InterlockedAdd(&v3->use_count_, 1u);
    RBX::DataModel::LegacyLock::LegacyLock(&v18, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel), v7);
    pi = dataModel.pn.pi_;
    if ( dataModel.pn.pi_ )
    {
      if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    std::string::basic_string(v20, (char *)this + 128);
    v11 = (unsigned __int64)v20[0] >> 1;
    if ( (v20[0] & 1) != 0 )
      v11 = n;
    v12 = *(unsigned __int8 *)sessionId;
    if ( (v12 & 1) != 0 )
    {
      if ( v11 != *((_QWORD *)sessionId + 1) )
        goto LABEL_27;
    }
    else if ( v11 != v12 >> 1 )
    {
      goto LABEL_27;
    }
    v13 = ptr;
    if ( (v12 & 1) != 0 )
      v14 = (char *)*((_QWORD *)sessionId + 2);
    else
      v14 = (char *)sessionId + 1;
    if ( (v20[0] & 1) != 0 )
    {
      if ( v11 )
      {
        v17 = memcmp(ptr, v14, v11);
        operator delete(v13);
        if ( v17 )
        {
LABEL_36:
          RBX::DataModel::LegacyLock::~LegacyLock(&v18);
          goto LABEL_37;
        }
      }
      else
      {
        operator delete(ptr);
      }
    }
    else if ( v11 )
    {
      v15 = 0;
      while ( v20[v15 + 1] == v14[v15] )
      {
        if ( (unsigned __int64)v20[0] >> 1 == ++v15 )
        {
          v16 = 1;
          if ( (v20[0] & 1) != 0 )
            goto LABEL_28;
          goto LABEL_29;
        }
      }
LABEL_27:
      v16 = 0;
      if ( (v20[0] & 1) != 0 )
LABEL_28:
        operator delete(ptr);
LABEL_29:
      if ( !v16 )
        goto LABEL_36;
    }
    rbx::signal<void ()(RBX::StudioGameStateType)>::operator()(
      (rbx::signal<void (RBX::StudioGameStateType)> *)this + 25,
      gst);
    goto LABEL_36;
  }
}


// Address: 0x1a4e940 | Name: _ZN3RBX16DataModelSession29onCurrentGameStateTypeChangedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DataModelSession::onCurrentGameStateTypeChanged(
        RBX::DataModelSession *this,
        const std::string *sessionId)
{
  boost::detail::sp_counted_base *v2; // rbx
  signed __int32 use_count; // eax
  RBX::DataModelJob::TaskType v5; // ecx
  signed __int32 v6; // ett
  __int64 v7; // rax
  boost::detail::sp_counted_base *pi; // r12
  size_t v9; // rdx
  unsigned __int64 v10; // rsi
  void *v11; // r12
  char *v12; // r15
  __int64 v13; // rdx
  char v14; // r15
  int v15; // ebp
  RBX::DataModel::LegacyLock v16; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v18[8]; // [rsp+18h] [rbp-40h] BYREF
  size_t n; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+28h] [rbp-30h]

  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    use_count = v2->use_count_;
    do
    {
      if ( !use_count )
        return;
      v5 = use_count + 1;
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&v2->use_count_, use_count + 1, use_count);
    }
    while ( v6 != use_count );
    v7 = *((_QWORD *)this + 23);
    if ( !v7 || !*(_BYTE *)(v7 + 849) )
    {
LABEL_37:
      if ( !_InterlockedSub(&v2->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
        if ( !_InterlockedSub(&v2->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
      }
      return;
    }
    dataModel.px = (boost::shared_ptr<RBX::DataModel>::element_type *)*((_QWORD *)this + 23);
    dataModel.pn.pi_ = v2;
    _InterlockedAdd(&v2->use_count_, 1u);
    RBX::DataModel::LegacyLock::LegacyLock(&v16, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel), v5);
    pi = dataModel.pn.pi_;
    if ( dataModel.pn.pi_ )
    {
      if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    std::string::basic_string(v18, (char *)this + 128);
    v9 = (unsigned __int64)v18[0] >> 1;
    if ( (v18[0] & 1) != 0 )
      v9 = n;
    v10 = *(unsigned __int8 *)sessionId;
    if ( (v10 & 1) != 0 )
    {
      if ( v9 != *((_QWORD *)sessionId + 1) )
        goto LABEL_27;
    }
    else if ( v9 != v10 >> 1 )
    {
      goto LABEL_27;
    }
    v11 = ptr;
    if ( (v10 & 1) != 0 )
      v12 = (char *)*((_QWORD *)sessionId + 2);
    else
      v12 = (char *)sessionId + 1;
    if ( (v18[0] & 1) != 0 )
    {
      if ( v9 )
      {
        v15 = memcmp(ptr, v12, v9);
        operator delete(v11);
        if ( v15 )
        {
LABEL_36:
          RBX::DataModel::LegacyLock::~LegacyLock(&v16);
          goto LABEL_37;
        }
      }
      else
      {
        operator delete(ptr);
      }
    }
    else if ( v9 )
    {
      v13 = 0;
      while ( v18[v13 + 1] == v12[v13] )
      {
        if ( (unsigned __int64)v18[0] >> 1 == ++v13 )
        {
          v14 = 1;
          if ( (v18[0] & 1) != 0 )
            goto LABEL_28;
          goto LABEL_29;
        }
      }
LABEL_27:
      v14 = 0;
      if ( (v18[0] & 1) != 0 )
LABEL_28:
        operator delete(ptr);
LABEL_29:
      if ( !v14 )
        goto LABEL_36;
    }
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 26);
    goto LABEL_36;
  }
}


// Address: 0x1a4eba0 | Name: _ZN3RBX16DataModelSession18onDataModelCreatedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_19StudioGameStateTypeE
void __fastcall RBX::DataModelSession::onDataModelCreated(
        RBX::DataModelSession *this,
        const std::string *sessionId,
        RBX::StudioGameStateType gst)
{
  boost::detail::sp_counted_base *v3; // rbx
  signed __int32 use_count; // eax
  RBX::DataModelJob::TaskType v7; // ecx
  signed __int32 v8; // ett
  __int64 v9; // rax
  boost::detail::sp_counted_base *pi; // r12
  size_t v11; // rdx
  unsigned __int64 v12; // rsi
  void *v13; // r12
  char *v14; // r15
  __int64 v15; // rdx
  char v16; // r15
  int v17; // r15d
  RBX::DataModel::LegacyLock v18; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v20[8]; // [rsp+18h] [rbp-40h] BYREF
  size_t n; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+28h] [rbp-30h]

  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    use_count = v3->use_count_;
    do
    {
      if ( !use_count )
        return;
      v7 = use_count + 1;
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&v3->use_count_, use_count + 1, use_count);
    }
    while ( v8 != use_count );
    v9 = *((_QWORD *)this + 23);
    if ( !v9 || !*(_BYTE *)(v9 + 849) )
    {
LABEL_37:
      if ( !_InterlockedSub(&v3->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
        if ( !_InterlockedSub(&v3->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
      }
      return;
    }
    dataModel.px = (boost::shared_ptr<RBX::DataModel>::element_type *)*((_QWORD *)this + 23);
    dataModel.pn.pi_ = v3;
    _InterlockedAdd(&v3->use_count_, 1u);
    RBX::DataModel::LegacyLock::LegacyLock(&v18, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel), v7);
    pi = dataModel.pn.pi_;
    if ( dataModel.pn.pi_ )
    {
      if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    std::string::basic_string(v20, (char *)this + 128);
    v11 = (unsigned __int64)v20[0] >> 1;
    if ( (v20[0] & 1) != 0 )
      v11 = n;
    v12 = *(unsigned __int8 *)sessionId;
    if ( (v12 & 1) != 0 )
    {
      if ( v11 != *((_QWORD *)sessionId + 1) )
        goto LABEL_27;
    }
    else if ( v11 != v12 >> 1 )
    {
      goto LABEL_27;
    }
    v13 = ptr;
    if ( (v12 & 1) != 0 )
      v14 = (char *)*((_QWORD *)sessionId + 2);
    else
      v14 = (char *)sessionId + 1;
    if ( (v20[0] & 1) != 0 )
    {
      if ( v11 )
      {
        v17 = memcmp(ptr, v14, v11);
        operator delete(v13);
        if ( v17 )
        {
LABEL_36:
          RBX::DataModel::LegacyLock::~LegacyLock(&v18);
          goto LABEL_37;
        }
      }
      else
      {
        operator delete(ptr);
      }
    }
    else if ( v11 )
    {
      v15 = 0;
      while ( v20[v15 + 1] == v14[v15] )
      {
        if ( (unsigned __int64)v20[0] >> 1 == ++v15 )
        {
          v16 = 1;
          if ( (v20[0] & 1) != 0 )
            goto LABEL_28;
          goto LABEL_29;
        }
      }
LABEL_27:
      v16 = 0;
      if ( (v20[0] & 1) != 0 )
LABEL_28:
        operator delete(ptr);
LABEL_29:
      if ( !v16 )
        goto LABEL_36;
    }
    rbx::signal<void ()(RBX::StudioGameStateType)>::operator()(
      (rbx::signal<void (RBX::StudioGameStateType)> *)this + 27,
      gst);
    goto LABEL_36;
  }
}


// Address: 0x1a4ee10 | Name: _ZN3RBX16DataModelSession26onDataModelWillBeDestroyedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_19StudioGameStateTypeE
void __fastcall RBX::DataModelSession::onDataModelWillBeDestroyed(
        RBX::DataModelSession *this,
        const std::string *sessionId,
        RBX::StudioGameStateType gst)
{
  boost::detail::sp_counted_base *v3; // rbx
  signed __int32 use_count; // eax
  RBX::DataModelJob::TaskType v7; // ecx
  signed __int32 v8; // ett
  __int64 v9; // rax
  boost::detail::sp_counted_base *pi; // r12
  size_t v11; // rdx
  unsigned __int64 v12; // rsi
  void *v13; // r12
  char *v14; // r15
  __int64 v15; // rdx
  char v16; // r15
  int v17; // r15d
  RBX::DataModel::LegacyLock v18; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v20[8]; // [rsp+18h] [rbp-40h] BYREF
  size_t n; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+28h] [rbp-30h]

  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    use_count = v3->use_count_;
    do
    {
      if ( !use_count )
        return;
      v7 = use_count + 1;
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&v3->use_count_, use_count + 1, use_count);
    }
    while ( v8 != use_count );
    v9 = *((_QWORD *)this + 23);
    if ( !v9 || !*(_BYTE *)(v9 + 849) )
    {
LABEL_37:
      if ( !_InterlockedSub(&v3->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
        if ( !_InterlockedSub(&v3->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
      }
      return;
    }
    dataModel.px = (boost::shared_ptr<RBX::DataModel>::element_type *)*((_QWORD *)this + 23);
    dataModel.pn.pi_ = v3;
    _InterlockedAdd(&v3->use_count_, 1u);
    RBX::DataModel::LegacyLock::LegacyLock(&v18, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel), v7);
    pi = dataModel.pn.pi_;
    if ( dataModel.pn.pi_ )
    {
      if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    std::string::basic_string(v20, (char *)this + 128);
    v11 = (unsigned __int64)v20[0] >> 1;
    if ( (v20[0] & 1) != 0 )
      v11 = n;
    v12 = *(unsigned __int8 *)sessionId;
    if ( (v12 & 1) != 0 )
    {
      if ( v11 != *((_QWORD *)sessionId + 1) )
        goto LABEL_27;
    }
    else if ( v11 != v12 >> 1 )
    {
      goto LABEL_27;
    }
    v13 = ptr;
    if ( (v12 & 1) != 0 )
      v14 = (char *)*((_QWORD *)sessionId + 2);
    else
      v14 = (char *)sessionId + 1;
    if ( (v20[0] & 1) != 0 )
    {
      if ( v11 )
      {
        v17 = memcmp(ptr, v14, v11);
        operator delete(v13);
        if ( v17 )
        {
LABEL_36:
          RBX::DataModel::LegacyLock::~LegacyLock(&v18);
          goto LABEL_37;
        }
      }
      else
      {
        operator delete(ptr);
      }
    }
    else if ( v11 )
    {
      v15 = 0;
      while ( v20[v15 + 1] == v14[v15] )
      {
        if ( (unsigned __int64)v20[0] >> 1 == ++v15 )
        {
          v16 = 1;
          if ( (v20[0] & 1) != 0 )
            goto LABEL_28;
          goto LABEL_29;
        }
      }
LABEL_27:
      v16 = 0;
      if ( (v20[0] & 1) != 0 )
LABEL_28:
        operator delete(ptr);
LABEL_29:
      if ( !v16 )
        goto LABEL_36;
    }
    rbx::signal<void ()(RBX::StudioGameStateType)>::operator()(
      (rbx::signal<void (RBX::StudioGameStateType)> *)this + 28,
      gst);
    goto LABEL_36;
  }
}


// Address: 0x1a4f080 | Name: _ZN3RBX16DataModelSession12setSessionIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DataModelSession::setSessionId(RBX::DataModelSession *this, const std::string *sid)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 128), (int)sid, v2, v3, v4, v5);
}


// Address: 0x1a4f090 | Name: _Z22Class_getDescriptorPtrPN3RBX16DataModelSessionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DataModelSession *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A6FD38;
  if ( !qword_2A6FD38 )
  {
    if ( !(_BYTE)byte_2A70078 )
    {
      if ( __cxa_guard_acquire(&byte_2A70078) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A6FD40,
          v2,
          "DataModelSession",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A6FD40, &dso_handle);
        __cxa_guard_release(&byte_2A70078);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6FD40;
    qword_2A6FD38 = (RBX::Reflection::ClassDescriptor *)&unk_2A6FD40;
  }
  return result;
}


// Address: 0x1a4f180 | Name: _Z16Class_getNamePtrPN3RBX16DataModelSessionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DataModelSession *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A70080;
  if ( !qword_2A70080 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A70080 = result;
  }
  return result;
}


// Address: 0x1a50bc0 | Name: _GLOBAL__sub_I_DataModelSession.cpp
void __cdecl GLOBAL__sub_I_DataModelSession_cpp()
{
  RBX::DataModelSession *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+30h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8

  qword_2A6FC60 = (__int64)boost::system::generic_category();
  qword_2A6FC68 = (__int64)boost::system::generic_category();
  qword_2A6FC70 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_29337A8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::DataModelSession::getSessionId;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v3 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_sessionId,
    DescriptorPtr,
    v3,
    "SessionId",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    attributes,
    RBX::Security::Permissions::RobloxScript,
    0);
  prop_sessionId._vptr$Descriptor = (int (**)(void))&off_287FD58;
  prop_sessionId.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&prop_sessionId.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::DataModelSession,std::string > *))prop_sessionId._vptr$Descriptor
        + 3))(&prop_sessionId) )
    *((_BYTE *)&prop_sessionId.security + 4) &= 0xF3u;
  prop_sessionId._vptr$Descriptor = (int (**)(void))&off_29336E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_sessionId,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::DataModelSession,RBX::StudioGameStateType>::EnumPropDescriptor<RBX::StudioGameStateType (RBX::DataModelSession::*)(void)const,long>(
    &prop_currentGst,
    "CurrentDataModelType",
    &stru_458781.gap0,
    (int (**)(void))RBX::DataModelSession::getCurrentStudioGameStateType,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DataModelSession,RBX::StudioGameStateType>::~EnumPropDescriptor,
    &prop_currentGst,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::DataModelSession,void ()(RBX::StudioGameStateType),rbx::signal<void ()(RBX::StudioGameStateType)>,rbx::signal<void ()(RBX::StudioGameStateType)> RBX::DataModelSession::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModelSession,void (RBX::StudioGameStateType),rbx::signal<void (RBX::StudioGameStateType)>,rbx::signal<void (RBX::StudioGameStateType)> RBX::DataModelSession::*> *)&desc_currentGameStateTypeAboutToChange,
    (rbx::signal<void (RBX::StudioGameStateType)> *)&inputbuff.encodingTable[10],
    "CurrentDataModelTypeAboutToChange",
    "dataModelType",
    RBX::Security::Permissions::RobloxScript,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &desc_currentGameStateTypeAboutToChange,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::EventDesc<RBX::DataModelSession,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::DataModelSession::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModelSession,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::DataModelSession::*> *)&desc_currentGameStateTypeChanged,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[10].bitLength,
    "CurrentDataModelTypeChanged",
    RBX::Security::Permissions::RobloxScript,
    v10);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &desc_currentGameStateTypeChanged,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::DataModelSession,void ()(RBX::StudioGameStateType),rbx::signal<void ()(RBX::StudioGameStateType)>,rbx::signal<void ()(RBX::StudioGameStateType)> RBX::DataModelSession::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModelSession,void (RBX::StudioGameStateType),rbx::signal<void (RBX::StudioGameStateType)>,rbx::signal<void (RBX::StudioGameStateType)> RBX::DataModelSession::*> *)&desc_dataModelCreated,
    (rbx::signal<void (RBX::StudioGameStateType)> *)&inputbuff.encodingTable[11],
    xmmword_47B3B1,
    "gameStateType",
    RBX::Security::Permissions::RobloxScript,
    v5,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &desc_dataModelCreated,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::DataModelSession,void ()(RBX::StudioGameStateType),rbx::signal<void ()(RBX::StudioGameStateType)>,rbx::signal<void ()(RBX::StudioGameStateType)> RBX::DataModelSession::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DataModelSession,void (RBX::StudioGameStateType),rbx::signal<void (RBX::StudioGameStateType)>,rbx::signal<void (RBX::StudioGameStateType)> RBX::DataModelSession::*> *)&desc_dataModelWillBeDestroyed,
    (rbx::signal<void (RBX::StudioGameStateType)> *)&inputbuff.encodingTable[11].bitLength,
    "DataModelWillBeDestroyed",
    "gameStateType",
    RBX::Security::Permissions::RobloxScript,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &desc_dataModelWillBeDestroyed,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


