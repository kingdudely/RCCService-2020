// Address: 0x1a51960 | Name: _ZNK3RBX33MultipleDocumentInterfaceInstance26getFocusedDataModelSessionEv
RBX::DataModelSession *__fastcall RBX::MultipleDocumentInterfaceInstance::getFocusedDataModelSession(
        const RBX::MultipleDocumentInterfaceInstance *this)
{
  void (__fastcall ****v1)(RBX::MDIManager *); // rax
  boost::shared_ptr<RBX::DataModelSession> DataModelSessionWithId; // rax
  RBX::DataModelSession *v3; // r14
  volatile signed __int32 *v4; // rbx
  _BYTE v6[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  RBX::DataModelSession *v8; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v9; // [rsp+20h] [rbp-18h]

  v1 = (void (__fastcall ****)(RBX::MDIManager *))RBX::MDIManager::instance();
  RBX::MDIManager::getFocusedDataModelSessionId((RBX::MDIManager *)v6, v1);
  DataModelSessionWithId = RBX::MultipleDocumentInterfaceInstance::getDataModelSessionWithId(
                             this,
                             (const std::string *)v6);
  v3 = v8;
  v4 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::MultipleDocumentInterfaceInstance *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        this,
        DataModelSessionWithId.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  return v3;
}


// Address: 0x1a51a00 | Name: _ZN3RBX33MultipleDocumentInterfaceInstanceC2Ev
void __fastcall RBX::MultipleDocumentInterfaceInstance::MultipleDocumentInterfaceInstance(
        RBX::MultipleDocumentInterfaceInstance *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2933E48;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2933AC8;
  *(_OWORD *)&this->dmSessionStarted.head.px = 0;
  this->weakDataModel = 0;
  *(_OWORD *)&this->dmSessionStartedConnection.con.weak_slot.p_ = 0;
}


// Address: 0x1a51a60 | Name: _ZN3RBX33MultipleDocumentInterfaceInstance12setDataModelEPNS_9DataModelE
void __fastcall RBX::MultipleDocumentInterfaceInstance::setDataModel(
        RBX::MultipleDocumentInterfaceInstance *this,
        RBX::DataModel *dm)
{
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::DataModel>::element_type *v5; // [rsp+8h] [rbp-20h] BYREF
  boost::detail::sp_counted_base *v6; // [rsp+10h] [rbp-18h]

  RBX::shared_from<RBX::DataModel>(&v5, dm);
  this->weakDataModel.px = v5;
  v3 = v6;
  pi = this->weakDataModel.pn.pi_;
  if ( v6 != pi )
  {
    if ( v6 )
    {
      _InterlockedAdd(&v6->weak_count_, 1u);
      pi = this->weakDataModel.pn.pi_;
    }
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    this->weakDataModel.pn.pi_ = v3;
    v3 = v6;
  }
  if ( v3 && !_InterlockedSub(&v3->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
    if ( !_InterlockedSub(&v3->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  }
}


// Address: 0x1a51b00 | Name: _ZN3RBX33MultipleDocumentInterfaceInstance32setupDataModelSessionConnectionsEv
void __fastcall RBX::MultipleDocumentInterfaceInstance::setupDataModelSessionConnections(
        RBX::MultipleDocumentInterfaceInstance *this)
{
  volatile signed __int32 *v2; // r14
  volatile signed __int32 *v3; // rbx
  RBX::MDIManager *v4; // rbp
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  void *v7; // rbx
  rbx::signals::signal_base *p_dmSessionStarted; // rbp
  RBX::IMDIManagerHost *iMdiManagerHost; // rdi
  RBX::MDIManager *v10; // rbp
  unsigned int v11; // r15d
  void *v12; // rbx
  rbx::signals::signal_base *p_dmSessionEnded; // rbp
  RBX::IMDIManagerHost *v14; // rdi
  __int64 *v15; // rsi
  rbx::signals::slot_base *v16; // rbp
  rbx::signals::slot_base *p; // rbx
  rbx::signals::slot_base *v18; // rax
  rbx::signals::slot_base *v19; // rbx
  RBX::IMDIManagerHost *v20; // rdi
  RBX::MDIManager ptr; // [rsp+0h] [rbp-68h] BYREF

  RBX::shared_from<RBX::MultipleDocumentInterfaceInstance>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&ptr,
    this);
  ptr.currentGameStateTypeAboutToChangeConnection.con.weak_slot.p_ = (rbx::signals::slot_base *)ptr.iMdiManagerHost;
  v2 = (volatile signed __int32 *)&ptr.dmSessionStartedConnection.con.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( ptr.dmSessionStartedConnection.con.weak_slot.p_ )
  {
    _InterlockedAdd((volatile signed __int32 *)&ptr.dmSessionStartedConnection.con.weak_slot.p_->call + 1, 1u);
    v3 = (volatile signed __int32 *)&ptr.dmSessionStartedConnection.con.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
    if ( ptr.dmSessionStartedConnection.con.weak_slot.p_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&ptr.dmSessionStartedConnection.con.weak_slot.p_->call, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
  v4 = RBX::MDIManager::instance();
  if ( v2 )
    _InterlockedAdd(v2 + 3, 1u);
  v5 = dword_2CE45C8;
  v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v7 = operator new(0x38u);
  p_dmSessionStarted = &v4->dmSessionStarted;
  *(_QWORD *)v7 = 0x100000000LL;
  *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::MultipleDocumentInterfaceInstance::setupDataModelSessionConnections(void)::$_0,std::string const&>::do_call;
  *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::MultipleDocumentInterfaceInstance::setupDataModelSessionConnections(void)::$_0,std::string const&>::do_dtor;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = p_dmSessionStarted;
  *((_QWORD *)v7 + 5) = ptr.currentGameStateTypeAboutToChangeConnection.con.weak_slot.p_;
  *((_QWORD *)v7 + 6) = v2;
  if ( v2 )
    _InterlockedAdd(v2 + 3, 1u);
  rbx::signals::signal_base::insert(p_dmSessionStarted, (rbx::signals::slot_base *)v7);
  ptr.iMdiManagerHost = (RBX::IMDIManagerHost *)v7;
  _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
  RBX::Memory::setCurrentCategory(v6);
  if ( rbx::signals::connection::operator!=(
         &this->dmSessionStartedConnection.con,
         (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(&this->dmSessionStartedConnection.con);
    rbx::signals::connection::operator=(&this->dmSessionStartedConnection.con, (const rbx::signals::connection *)&ptr);
  }
  iMdiManagerHost = ptr.iMdiManagerHost;
  if ( ptr.iMdiManagerHost && !_InterlockedSub((volatile signed __int32 *)ptr.iMdiManagerHost + 1, 1u) )
    operator delete(iMdiManagerHost);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v10 = RBX::MDIManager::instance();
  if ( v2 )
    _InterlockedAdd(v2 + 3, 1u);
  v11 = RBX::Memory::setCurrentCategory(v5);
  v12 = operator new(0x38u);
  p_dmSessionEnded = &v10->dmSessionEnded;
  *(_QWORD *)v12 = 0x100000000LL;
  *((_QWORD *)v12 + 1) = rbx::signals::slot_with_functor<RBX::MultipleDocumentInterfaceInstance::setupDataModelSessionConnections(void)::$_1,std::string const&>::do_call;
  *((_QWORD *)v12 + 2) = rbx::signals::slot_with_functor<RBX::MultipleDocumentInterfaceInstance::setupDataModelSessionConnections(void)::$_1,std::string const&>::do_dtor;
  *((_QWORD *)v12 + 3) = 0;
  *((_QWORD *)v12 + 4) = p_dmSessionEnded;
  *((_QWORD *)v12 + 5) = ptr.currentGameStateTypeAboutToChangeConnection.con.weak_slot.p_;
  *((_QWORD *)v12 + 6) = v2;
  if ( v2 )
    _InterlockedAdd(v2 + 3, 1u);
  rbx::signals::signal_base::insert(p_dmSessionEnded, (rbx::signals::slot_base *)v12);
  ptr.iMdiManagerHost = (RBX::IMDIManagerHost *)v12;
  _InterlockedAdd((volatile signed __int32 *)v12 + 1, 1u);
  RBX::Memory::setCurrentCategory(v11);
  if ( rbx::signals::connection::operator!=(&this->dmSessionEndedConnection.con, (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(&this->dmSessionEndedConnection.con);
    rbx::signals::connection::operator=(&this->dmSessionEndedConnection.con, (const rbx::signals::connection *)&ptr);
  }
  v14 = ptr.iMdiManagerHost;
  if ( ptr.iMdiManagerHost && !_InterlockedSub((volatile signed __int32 *)ptr.iMdiManagerHost + 1, 1u) )
    operator delete(v14);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v15 = (__int64 *)RBX::MDIManager::instance();
  RBX::MDIManager::getLiveDataModelSessions(&ptr, v15);
  v16 = (rbx::signals::slot_base *)ptr.iMdiManagerHost;
  p = ptr.dmSessionStartedConnection.con.weak_slot.p_;
  if ( ptr.iMdiManagerHost != (RBX::IMDIManagerHost *)ptr.dmSessionStartedConnection.con.weak_slot.p_ )
  {
    do
    {
      std::string::basic_string(&ptr.currentGameStateTypeChangedConnection, v16);
      RBX::MultipleDocumentInterfaceInstance::onDMSessionStarted(
        this,
        (const std::string *)&ptr.currentGameStateTypeChangedConnection,
        1);
      if ( ((__int64)ptr.currentGameStateTypeChangedConnection.con.weak_slot.p_ & 1) != 0 )
        operator delete(ptr.dataModelWillBeDestroyedConnection.con.weak_slot.p_);
      v16 = (rbx::signals::slot_base *)((char *)v16 + 24);
    }
    while ( p != v16 );
    v16 = (rbx::signals::slot_base *)ptr.iMdiManagerHost;
  }
  if ( v16 )
  {
    v18 = ptr.dmSessionStartedConnection.con.weak_slot.p_;
    if ( ptr.dmSessionStartedConnection.con.weak_slot.p_ == v16 )
    {
      v20 = (RBX::IMDIManagerHost *)v16;
    }
    else
    {
      do
      {
        v19 = (rbx::signals::slot_base *)((char *)v18 - 24);
        if ( ((__int64)v18[-1].dtor & 1) != 0 )
          operator delete(v18[-1].owner);
        v18 = v19;
      }
      while ( v16 != v19 );
      v20 = ptr.iMdiManagerHost;
    }
    ptr.dmSessionStartedConnection.con.weak_slot.p_ = v16;
    operator delete(v20);
  }
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1a51fb0 | Name: _ZN3RBX33MultipleDocumentInterfaceInstance18onDMSessionStartedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MultipleDocumentInterfaceInstance::onDMSessionStarted(
        RBX::MultipleDocumentInterfaceInstance *this,
        const std::string *sessionId,
        bool isOnMainThread)
{
  boost::detail::sp_counted_base *pi; // r13
  signed __int32 use_count; // eax
  RBX::DataModelJob::TaskType v5; // ecx
  signed __int32 v6; // ett
  RBX::DataModel *px; // r15
  boost::detail::sp_counted_base *v8; // r14
  const std::string *v9; // rsi
  unsigned __int64 v10; // rdx
  boost::shared_ptr<RBX::Instance> *p_args; // rsi
  boost::detail::sp_counted_base *v12; // rbx
  __int64 v13; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *v14; // rbp
  boost::detail::sp_counted_base *v15; // r14
  boost::detail::sp_counted_base *v16; // rbx
  __int64 v17; // rsi
  _QWORD *v18; // rbx
  boost::detail::sp_counted_base *v19; // rax
  boost::detail::sp_counted_base *v20; // rdi
  boost::detail::sp_counted_base *v21; // rdi
  boost::detail::sp_counted_base *v22; // rdi
  boost::detail::sp_counted_base *v23; // rdi
  boost::detail::sp_counted_base *v24; // rdi
  RBX::DataModelJob::TaskType *v25; // rsi
  void (__fastcall *v26)(_QWORD *, _QWORD *, __int64); // rax
  _QWORD *v27; // rsi
  boost::detail::sp_counted_base *v28; // rdi
  boost::shared_ptr<RBX::Instance> v29; // [rsp+8h] [rbp-160h] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  boost::shared_ptr<RBX::Instance>::element_type *v31; // [rsp+20h] [rbp-148h]
  boost::detail::sp_counted_base *v32; // [rsp+28h] [rbp-140h]
  RBX::DataModel::LegacyLock v33; // [rsp+30h] [rbp-138h] BYREF
  void *v34; // [rsp+40h] [rbp-128h]
  boost::shared_ptr<RBX::Instance>::element_type *v35; // [rsp+48h] [rbp-120h]
  boost::detail::sp_counted_base *v36; // [rsp+50h] [rbp-118h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+58h] [rbp-110h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+68h] [rbp-100h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+78h] [rbp-F0h] BYREF
  _QWORD v40[3]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v41[16]; // [rsp+98h] [rbp-D0h] BYREF
  void *v42; // [rsp+A8h] [rbp-C0h]
  boost::shared_ptr<RBX::Instance>::element_type *v43; // [rsp+B0h] [rbp-B8h]
  boost::detail::sp_counted_base *v44; // [rsp+B8h] [rbp-B0h]
  _BYTE v45[16]; // [rsp+C0h] [rbp-A8h] BYREF
  void *v46; // [rsp+D0h] [rbp-98h]
  boost::shared_ptr<RBX::Instance>::element_type *v47; // [rsp+D8h] [rbp-90h]
  boost::detail::sp_counted_base *v48; // [rsp+E0h] [rbp-88h]
  _BYTE v49[16]; // [rsp+E8h] [rbp-80h] BYREF
  void *v50; // [rsp+F8h] [rbp-70h]
  boost::shared_ptr<RBX::Instance>::element_type *v51; // [rsp+100h] [rbp-68h]
  boost::detail::sp_counted_base *v52; // [rsp+108h] [rbp-60h]
  _BYTE v53[16]; // [rsp+110h] [rbp-58h] BYREF
  void *v54; // [rsp+120h] [rbp-48h]
  boost::shared_ptr<RBX::Instance>::element_type *v55; // [rsp+128h] [rbp-40h]
  boost::detail::sp_counted_base *v56; // [rsp+130h] [rbp-38h]

  pi = this->weakDataModel.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count + 1;
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        px = (RBX::DataModel *)this->weakDataModel.px;
        if ( px && *((_BYTE *)px + 849) )
        {
          if ( !stru_2A70130.value || stru_2A70148.value && isOnMainThread )
          {
            dataModel.px = this->weakDataModel.px;
            dataModel.pn.pi_ = pi;
            _InterlockedAdd(&pi->use_count_, 1u);
            RBX::DataModel::LegacyLock::LegacyLock(
              &v33,
              (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel),
              v5);
            v8 = dataModel.pn.pi_;
            if ( dataModel.pn.pi_ )
            {
              if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
                if ( !_InterlockedSub(&v8->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
              }
            }
            RBX::Creatable<RBX::Instance>::create<RBX::DataModelSession>();
            RBX::DataModelSession::setDataModel((RBX::DataModelSession *)v29.px, px);
            RBX::DataModelSession::connectToSignals((RBX::DataModelSession *)v29.px);
            RBX::DataModelSession::setSessionId((RBX::DataModelSession *)v29.px, v9);
            RBX::Instance::setParentInternal(v29.px, this, 0);
            args = v29;
            if ( v29.pn.pi_ )
              _InterlockedAdd(&v29.pn.pi_->use_count_, 1u);
            p_args = &args;
            rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
              &this->dmSessionStarted,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(v10, &args));
            v12 = args.pn.pi_;
            if ( args.pn.pi_ )
            {
              if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
                if ( !_InterlockedSub(&v12->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
              }
            }
            if ( v29.pn.pi_ )
            {
              if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29.pn.pi_->_vptr$sp_counted_base + 2))(v29.pn.pi_);
                if ( !_InterlockedSub(&v29.pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29.pn.pi_->_vptr$sp_counted_base + 3))(v29.pn.pi_);
              }
            }
            RBX::DataModel::LegacyLock::~LegacyLock(&v33);
          }
          else
          {
            RBX::shared_from<RBX::MultipleDocumentInterfaceInstance>(&v29.px, this);
            v14 = v29.px;
            v15 = v29.pn.pi_;
            if ( v29.pn.pi_ )
            {
              _InterlockedAdd(&v29.pn.pi_->weak_count_, 1u);
              v16 = v29.pn.pi_;
              if ( v29.pn.pi_ )
              {
                if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
                  if ( !_InterlockedSub(&v16->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
                }
              }
            }
            std::string::basic_string(v41, v17);
            v43 = v14;
            v44 = v15;
            if ( v15 )
              _InterlockedAdd(&v15->weak_count_, 1u);
            std::string::basic_string(v45, v41);
            v47 = v43;
            v48 = v44;
            if ( v44 )
              _InterlockedAdd(&v44->weak_count_, 1u);
            *(_QWORD *)taskType = 0;
            std::string::basic_string(v49, v45);
            v51 = v47;
            v52 = v48;
            if ( v48 )
              _InterlockedAdd(&v48->weak_count_, 1u);
            std::string::basic_string(v53, v49);
            v55 = v51;
            v56 = v52;
            if ( v52 )
              _InterlockedAdd(&v52->weak_count_, 1u);
            std::string::basic_string(&v33, v53);
            v35 = v55;
            v36 = v56;
            if ( v56 )
              _InterlockedAdd(&v56->weak_count_, 1u);
            std::string::basic_string(&v29, &v33);
            v31 = v35;
            v32 = v36;
            if ( v36 )
              _InterlockedAdd(&v36->weak_count_, 1u);
            v18 = operator new(0x28u);
            std::string::basic_string(v18, &v29);
            v18[3] = v31;
            v19 = v32;
            v18[4] = v32;
            if ( v19 )
            {
              _InterlockedAdd(&v19->weak_count_, 1u);
              v20 = v32;
              v40[0] = v18;
              if ( v32 && !_InterlockedSub(&v32->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
            }
            else
            {
              v40[0] = v18;
            }
            if ( ((__int64)v29.px & 1) != 0 )
              operator delete(ptr);
            v21 = v36;
            if ( v36 && !_InterlockedSub(&v36->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
            if ( ((__int64)v33.implementation.px & 1) != 0 )
              operator delete(v34);
            v22 = v56;
            if ( v56 && !_InterlockedSub(&v56->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
            if ( (v53[0] & 1) != 0 )
              operator delete(v54);
            *(_QWORD *)taskType = &off_2933FD8;
            v23 = v52;
            if ( v52 && !_InterlockedSub(&v52->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
            if ( (v49[0] & 1) != 0 )
              operator delete(v50);
            v24 = v48;
            if ( v48 && !_InterlockedSub(&v48->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
            if ( (v45[0] & 1) != 0 )
              operator delete(v46);
            v25 = taskType;
            this = (RBX::MultipleDocumentInterfaceInstance *)px;
            RBX::DataModel::submitTask(*(boost::shared_ptr<RBX::TaskScheduler::Job> *)&this, 1u);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v26 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v26 )
                {
                  v27 = v40;
                  v26(v40, v40, 2);
                }
              }
              *(_QWORD *)taskType = 0;
            }
            v28 = v44;
            if ( v44 && !_InterlockedSub(&v44->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
            if ( (v41[0] & 1) != 0 )
              operator delete(v42);
            if ( v15 && !_InterlockedSub(&v15->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
          }
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, bool))pi->_vptr$sp_counted_base + 2))(
            pi,
            v13,
            isOnMainThread);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x1a52850 | Name: _ZN3RBX33MultipleDocumentInterfaceInstance16onDMSessionEndedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::MultipleDocumentInterfaceInstance::onDMSessionEnded(
        RBX::MultipleDocumentInterfaceInstance *this,
        const std::string *sessionId)
{
  boost::detail::sp_counted_base *pi; // r13
  signed __int32 use_count; // eax
  RBX::DataModelJob::TaskType v4; // ecx
  signed __int32 v5; // ett
  _BYTE *px; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v7; // rbp
  boost::detail::sp_counted_base *v8; // r14
  boost::detail::sp_counted_base *v9; // rbx
  _QWORD *v10; // rbx
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *v12; // rdi
  boost::detail::sp_counted_base *v13; // r14
  boost::shared_ptr<RBX::DataModelSession> DataModelSessionWithId; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rdi
  boost::detail::sp_counted_base *v17; // rdi
  boost::detail::sp_counted_base *v18; // rdi
  boost::detail::sp_counted_base *v19; // rdi
  boost::shared_ptr<RBX::TaskScheduler::Job> v20; // rdi
  void (__fastcall *v21)(_QWORD *, _QWORD *, __int64); // rax
  boost::detail::sp_counted_base *v22; // rdi
  boost::shared_ptr<RBX::Instance> v23; // [rsp+8h] [rbp-160h] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  boost::shared_ptr<RBX::Instance>::element_type *v25; // [rsp+20h] [rbp-148h]
  boost::detail::sp_counted_base *v26; // [rsp+28h] [rbp-140h]
  RBX::DataModel::LegacyLock v27; // [rsp+30h] [rbp-138h] BYREF
  void *v28; // [rsp+40h] [rbp-128h]
  boost::shared_ptr<RBX::Instance>::element_type *v29; // [rsp+48h] [rbp-120h]
  boost::detail::sp_counted_base *v30; // [rsp+50h] [rbp-118h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+58h] [rbp-110h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+68h] [rbp-100h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+78h] [rbp-F0h] BYREF
  _QWORD v34[3]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v35[16]; // [rsp+98h] [rbp-D0h] BYREF
  void *v36; // [rsp+A8h] [rbp-C0h]
  boost::shared_ptr<RBX::Instance>::element_type *v37; // [rsp+B0h] [rbp-B8h]
  boost::detail::sp_counted_base *v38; // [rsp+B8h] [rbp-B0h]
  _BYTE v39[16]; // [rsp+C0h] [rbp-A8h] BYREF
  void *v40; // [rsp+D0h] [rbp-98h]
  boost::shared_ptr<RBX::Instance>::element_type *v41; // [rsp+D8h] [rbp-90h]
  boost::detail::sp_counted_base *v42; // [rsp+E0h] [rbp-88h]
  _BYTE v43[16]; // [rsp+E8h] [rbp-80h] BYREF
  void *v44; // [rsp+F8h] [rbp-70h]
  boost::shared_ptr<RBX::Instance>::element_type *v45; // [rsp+100h] [rbp-68h]
  boost::detail::sp_counted_base *v46; // [rsp+108h] [rbp-60h]
  _BYTE v47[16]; // [rsp+110h] [rbp-58h] BYREF
  void *v48; // [rsp+120h] [rbp-48h]
  boost::shared_ptr<RBX::Instance>::element_type *v49; // [rsp+128h] [rbp-40h]
  boost::detail::sp_counted_base *v50; // [rsp+130h] [rbp-38h]

  pi = this->weakDataModel.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        return;
      v4 = use_count + 1;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = this->weakDataModel.px;
    if ( !px || !px[849] )
      goto LABEL_83;
    if ( stru_2A70130.value )
    {
      RBX::shared_from<RBX::MultipleDocumentInterfaceInstance>(&v23.px, this);
      v7 = v23.px;
      v8 = v23.pn.pi_;
      if ( v23.pn.pi_ )
      {
        _InterlockedAdd(&v23.pn.pi_->weak_count_, 1u);
        v9 = v23.pn.pi_;
        if ( v23.pn.pi_ )
        {
          if ( !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
            if ( !_InterlockedSub(&v9->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
          }
        }
      }
      std::string::basic_string(v35, sessionId);
      v37 = v7;
      v38 = v8;
      if ( v8 )
        _InterlockedAdd(&v8->weak_count_, 1u);
      std::string::basic_string(v39, v35);
      v41 = v37;
      v42 = v38;
      if ( v38 )
        _InterlockedAdd(&v38->weak_count_, 1u);
      *(_QWORD *)taskType = 0;
      std::string::basic_string(v43, v39);
      v45 = v41;
      v46 = v42;
      if ( v42 )
        _InterlockedAdd(&v42->weak_count_, 1u);
      std::string::basic_string(v47, v43);
      v49 = v45;
      v50 = v46;
      if ( v46 )
        _InterlockedAdd(&v46->weak_count_, 1u);
      std::string::basic_string(&v27, v47);
      v29 = v49;
      v30 = v50;
      if ( v50 )
        _InterlockedAdd(&v50->weak_count_, 1u);
      std::string::basic_string(&v23, &v27);
      v25 = v29;
      v26 = v30;
      if ( v30 )
        _InterlockedAdd(&v30->weak_count_, 1u);
      v10 = operator new(0x28u);
      std::string::basic_string(v10, &v23);
      v10[3] = v25;
      v11 = v26;
      v10[4] = v26;
      if ( v11 )
      {
        _InterlockedAdd(&v11->weak_count_, 1u);
        v12 = v26;
        v34[0] = v10;
        if ( v26 && !_InterlockedSub(&v26->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
      else
      {
        v34[0] = v10;
      }
      if ( ((__int64)v23.px & 1) != 0 )
        operator delete(ptr);
      v16 = v30;
      if ( v30 && !_InterlockedSub(&v30->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      if ( ((__int64)v27.implementation.px & 1) != 0 )
        operator delete(v28);
      v17 = v50;
      if ( v50 && !_InterlockedSub(&v50->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      if ( (v47[0] & 1) != 0 )
        operator delete(v48);
      *(_QWORD *)taskType = off_2933FF8;
      v18 = v46;
      if ( v46 && !_InterlockedSub(&v46->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      if ( (v43[0] & 1) != 0 )
        operator delete(v44);
      v19 = v42;
      if ( v42 && !_InterlockedSub(&v42->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      if ( (v39[0] & 1) != 0 )
        operator delete(v40);
      v20.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
      v20.px = px;
      RBX::DataModel::submitTask(v20, 1u);
      if ( *(_QWORD *)taskType )
      {
        if ( (taskType[0] & 1) == 0 )
        {
          v21 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
          if ( v21 )
            v21(v34, v34, 2);
        }
        *(_QWORD *)taskType = 0;
      }
      v22 = v38;
      if ( v38 && !_InterlockedSub(&v38->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
      if ( (v35[0] & 1) != 0 )
        operator delete(v36);
      if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
LABEL_83:
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        return;
      goto LABEL_84;
    }
    dataModel.px = this->weakDataModel.px;
    dataModel.pn.pi_ = pi;
    _InterlockedAdd(&pi->use_count_, 1u);
    RBX::DataModel::LegacyLock::LegacyLock(&v27, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(1, &dataModel), v4);
    v13 = dataModel.pn.pi_;
    if ( dataModel.pn.pi_ )
    {
      if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    DataModelSessionWithId = RBX::MultipleDocumentInterfaceInstance::getDataModelSessionWithId(this, sessionId);
    args = v23;
    if ( v23.pn.pi_ )
      _InterlockedAdd(&v23.pn.pi_->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      &this->dmSessionEnded,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)DataModelSessionWithId.pn.pi_, &args));
    v15 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
    if ( v23.px )
      (*((void (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))v23.px->_vptr$EventSource + 11))(v23.px);
    if ( v23.pn.pi_ )
    {
      if ( !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23.pn.pi_->_vptr$sp_counted_base + 2))(v23.pn.pi_);
        if ( !_InterlockedSub(&v23.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23.pn.pi_->_vptr$sp_counted_base + 3))(v23.pn.pi_);
      }
    }
    RBX::DataModel::LegacyLock::~LegacyLock(&v27);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
LABEL_84:
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1a530d0 | Name: _ZNK3RBX33MultipleDocumentInterfaceInstance25getDataModelSessionWithIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::MultipleDocumentInterfaceInstance::getDataModelSessionWithId(
        __int64 a1,
        const RBX::MultipleDocumentInterfaceInstance *this,
        const std::string *sessionId)
{
  __int64 **px; // rax
  __int64 *v5; // r12
  __int64 *v6; // r15
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r13
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v11; // bl
  size_t v12; // rdx
  unsigned __int64 v13; // rdi
  void *v14; // rbx
  const void *v15; // rsi
  __int64 v16; // rdx
  char v17; // bl
  int v18; // ebp
  _BYTE v21[8]; // [rsp+8h] [rbp-50h] BYREF
  size_t n; // [rsp+10h] [rbp-48h]
  void *ptr; // [rsp+18h] [rbp-40h]
  char *v24; // [rsp+20h] [rbp-38h]

  px = (__int64 **)this->children.object.px;
  if ( px )
  {
    v5 = *px;
    v6 = px[1];
    if ( *px != v6 )
    {
      v24 = (char *)sessionId + 1;
      do
      {
        v7 = *v5;
        v8 = (volatile signed __int32 *)v5[1];
        if ( v8 )
          _InterlockedAdd(v8 + 2, 1u);
        if ( !v7
          || (v9 = *(_QWORD *)(v7 + 24),
              DescriptorPtr = Class_getDescriptorPtr(0),
              *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
        {
          *(_OWORD *)a1 = 0;
          v11 = 1;
          goto LABEL_9;
        }
        *(_QWORD *)a1 = v7;
        *(_QWORD *)(a1 + 8) = v8;
        if ( v8 )
          _InterlockedAdd(v8 + 2, 1u);
        RBX::DataModelSession::getSessionId((RBX::DataModelSession *)v21, v7);
        v12 = (unsigned __int64)v21[0] >> 1;
        if ( (v21[0] & 1) != 0 )
          v12 = n;
        v13 = *(unsigned __int8 *)sessionId;
        if ( (v13 & 1) != 0 )
        {
          if ( v12 != *((_QWORD *)sessionId + 1) )
            goto LABEL_30;
        }
        else if ( v12 != v13 >> 1 )
        {
          goto LABEL_30;
        }
        v14 = ptr;
        v15 = v24;
        if ( (v13 & 1) != 0 )
          v15 = (const void *)*((_QWORD *)sessionId + 2);
        if ( (v21[0] & 1) != 0 )
        {
          if ( v12 )
          {
            v18 = memcmp(ptr, v15, v12);
            operator delete(v14);
            if ( v18 )
              goto LABEL_36;
          }
          else
          {
            operator delete(ptr);
          }
          goto LABEL_41;
        }
        if ( !v12 )
          goto LABEL_41;
        v16 = 0;
        while ( v21[v16 + 1] == *((_BYTE *)v15 + v16) )
        {
          if ( (unsigned __int64)v21[0] >> 1 == ++v16 )
          {
            v17 = 1;
            if ( (v21[0] & 1) != 0 )
              goto LABEL_31;
            goto LABEL_32;
          }
        }
LABEL_30:
        v17 = 0;
        if ( (v21[0] & 1) != 0 )
LABEL_31:
          operator delete(ptr);
LABEL_32:
        if ( !v17 )
        {
LABEL_36:
          v11 = 1;
          if ( v8 )
          {
            if ( !_InterlockedSub(v8 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
              if ( !_InterlockedSub(v8 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
            }
          }
LABEL_9:
          if ( v8 )
            goto LABEL_10;
          goto LABEL_42;
        }
LABEL_41:
        v11 = 0;
        if ( v8 )
        {
LABEL_10:
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
LABEL_42:
        if ( !v11 )
          return a1;
        v5 += 2;
      }
      while ( v5 != v6 );
    }
  }
  *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x1a53390 | Name: _ZNK3RBX33MultipleDocumentInterfaceInstance28getFocusedDataModelSessionIdEv
RBX::MultipleDocumentInterfaceInstance *__fastcall RBX::MultipleDocumentInterfaceInstance::getFocusedDataModelSessionId(
        RBX::MultipleDocumentInterfaceInstance *this)
{
  void (__fastcall ****v1)(RBX::MDIManager *); // rax

  v1 = (void (__fastcall ****)(RBX::MDIManager *))RBX::MDIManager::instance();
  RBX::MDIManager::getFocusedDataModelSessionId((RBX::MDIManager *)this, v1);
  return this;
}


// Address: 0x1a533b0 | Name: _Z22Class_getDescriptorPtrPN3RBX33MultipleDocumentInterfaceInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MultipleDocumentInterfaceInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A701C0;
  if ( !qword_2A701C0 )
  {
    if ( !(_BYTE)byte_2A70500 )
    {
      if ( __cxa_guard_acquire(&byte_2A70500) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A701C8,
          v2,
          "MultipleDocumentInterfaceInstance",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A701C8, &dso_handle);
        __cxa_guard_release(&byte_2A70500);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A701C8;
    qword_2A701C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A701C8;
  }
  return result;
}


// Address: 0x1a534a0 | Name: _Z16Class_getNamePtrPN3RBX33MultipleDocumentInterfaceInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MultipleDocumentInterfaceInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A70508;
  if ( !qword_2A70508 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A70508 = result;
  }
  return result;
}


// Address: 0x1a54aa0 | Name: _GLOBAL__sub_I_MultipleDocumentInterfaceInstance.cpp
void __cdecl GLOBAL__sub_I_MultipleDocumentInterfaceInstance_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  __int64 v3; // r9
  __int64 v4; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  unsigned __int64 v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+40h] [rbp-28h]

  qword_2A70118 = (__int64)boost::system::generic_category();
  qword_2A70120 = (__int64)boost::system::generic_category();
  qword_2A70128 = (__int64)boost::system::system_category();
  stru_2A70130.value = 0;
  stru_2A70130.name = "StudioReplaceDMLockWithTask";
  dword_2A70140 = FLog::RegisterFlag("StudioReplaceDMLockWithTask", &stru_2A70130, FastVarType::FASTVARTYPE_STATIC);
  stru_2A70148.value = 0;
  stru_2A70148.name = (const char *)&stru_46A3FA;
  dword_2A70158 = FLog::RegisterFlag((const char *)&stru_46A3FA, &stru_2A70148, FastVarType::FASTVARTYPE_STATIC);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 21;
  DescriptorPtr = Class_getDescriptorPtr((RBX::MultipleDocumentInterfaceInstance *)&stru_46A3FA);
  v1 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributes.flags = v7;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v6;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_focusedDataModelSession,
    DescriptorPtr,
    v1,
    "FocusedDataModelSession",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    attributes,
    RBX::Security::Permissions::RobloxScript,
    0);
  prop_focusedDataModelSession._vptr$Descriptor = (int (**)(void))&off_2933C48;
  prop_focusedDataModelSession._vptr$IIDREF = (int (**)(void))&off_2933D08;
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_2933D58;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::MultipleDocumentInterfaceInstance::getFocusedDataModelSession;
  prop_focusedDataModelSession.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::Instance *>::GetSet *)v2;
  *((_BYTE *)&prop_focusedDataModelSession.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::MultipleDocumentInterfaceInstance,RBX::Instance>::~RefPropDescriptor,
    &prop_focusedDataModelSession,
    &dso_handle);
  LOBYTE(v6) = 0;
  RBX::Reflection::EventDesc<RBX::MultipleDocumentInterfaceInstance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::MultipleDocumentInterfaceInstance::*>::EventDesc(
    (RBX::MultipleDocumentInterfaceInstance *)&desc_dmSessionStarted,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[7].bitLength,
    "DataModelSessionStarted",
    "dataModelSession",
    RBX::Security::Permissions::RobloxScript,
    v3,
    (RBX::Reflection::Descriptor::Attributes)v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &desc_dmSessionStarted,
    &dso_handle);
  LOBYTE(v6) = 0;
  RBX::Reflection::EventDesc<RBX::MultipleDocumentInterfaceInstance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::MultipleDocumentInterfaceInstance::*>::EventDesc(
    (RBX::MultipleDocumentInterfaceInstance *)&desc_dmSessionEnded,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[8],
    "DataModelSessionEnded",
    "dataModelSession",
    RBX::Security::Permissions::RobloxScript,
    v4,
    (RBX::Reflection::Descriptor::Attributes)v6);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &desc_dmSessionEnded, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


