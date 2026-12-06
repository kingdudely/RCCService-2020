// Address: 0x1a50f20 | Name: _ZN3RBX10MDIManagerD2Ev
void __fastcall RBX::MDIManager::~MDIManager(RBX::MDIManager *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi
  rbx::signals::slot_base *v4; // rdi
  rbx::signals::slot_base *v5; // rdi
  rbx::signals::slot_base *v6; // rdi
  rbx::signals::scoped_connection *p_dmSessionStartedConnection; // rbx
  volatile signed __int32 *v8; // rdi

  rbx::signals::signal_base::~signal_base(&this->dataModelWillBeDestroyed);
  rbx::signals::signal_base::~signal_base(&this->dataModelCreated);
  rbx::signals::signal_base::~signal_base(&this->currentGameStateTypeChanged);
  rbx::signals::signal_base::~signal_base(&this->currentGameStateTypeAboutToChange);
  rbx::signals::signal_base::~signal_base(&this->dmSessionEnded);
  rbx::signals::signal_base::~signal_base(&this->dmSessionStarted);
  rbx::signals::connection::disconnect(&this->dataModelWillBeDestroyedConnection.con);
  p = this->dataModelWillBeDestroyedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->dataModelCreatedConnection.con);
  v3 = this->dataModelCreatedConnection.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  rbx::signals::connection::disconnect(&this->currentGameStateTypeChangedConnection.con);
  v4 = this->currentGameStateTypeChangedConnection.con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  rbx::signals::connection::disconnect(&this->currentGameStateTypeAboutToChangeConnection.con);
  v5 = this->currentGameStateTypeAboutToChangeConnection.con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  rbx::signals::connection::disconnect(&this->dmSessionEndedConnection.con);
  v6 = this->dmSessionEndedConnection.con.weak_slot.p_;
  if ( v6 && !_InterlockedSub(&v6->weak.v, 1u) )
    operator delete(v6);
  p_dmSessionStartedConnection = &this->dmSessionStartedConnection;
  rbx::signals::connection::disconnect(&p_dmSessionStartedConnection->con);
  v8 = (volatile signed __int32 *)&p_dmSessionStartedConnection->con.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_dmSessionStartedConnection->con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(v8 + 1, 1u) )
      operator delete((void *)v8);
  }
}


// Address: 0x1a51060 | Name: _ZN3RBX10MDIManager8instanceEv
RBX::MDIManager *__cdecl RBX::MDIManager::instance()
{
  if ( !(_BYTE)byte_2A70110 && __cxa_guard_acquire(&byte_2A70110) )
  {
    *(_OWORD *)&stru_2A700A8.currentGameStateTypeChanged.head.px = 0;
    *(_OWORD *)&stru_2A700A8.dmSessionEnded.head.px = 0;
    *(_OWORD *)&stru_2A700A8.dataModelWillBeDestroyedConnection.con.weak_slot.p_ = 0;
    *(_OWORD *)&stru_2A700A8.currentGameStateTypeChangedConnection.con.weak_slot.p_ = 0;
    *(_OWORD *)&stru_2A700A8.dmSessionEndedConnection.con.weak_slot.p_ = 0;
    *(_OWORD *)&stru_2A700A8.iMdiManagerHost = 0;
    stru_2A700A8.dataModelWillBeDestroyed.head.px = 0;
    __cxa_atexit((void (*)(void *))RBX::MDIManager::~MDIManager, &stru_2A700A8, &dso_handle);
    __cxa_guard_release(&byte_2A70110);
  }
  return &stru_2A700A8;
}


// Address: 0x1a510f0 | Name: _ZN3RBX10MDIManager17setMDIManagerHostEPNS_15IMDIManagerHostE
void __fastcall RBX::MDIManager::setMDIManagerHost(RBX::MDIManager *this, RBX::IMDIManagerHost *host)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebp
  void *v5; // rbx
  void *v6; // rdi
  unsigned int v7; // ebp
  void *v8; // rbx
  void *v9; // rdi
  unsigned int v10; // ebp
  void *v11; // rbx
  void *v12; // rdi
  unsigned int v13; // ebp
  void *v14; // rbx
  void *v15; // rdi
  unsigned int v16; // ebp
  void *v17; // rbx
  void *v18; // rdi
  unsigned int v19; // ebp
  void *v20; // rbx
  rbx::signals::scoped_connection *p_dataModelWillBeDestroyedConnection; // r12
  void *v22; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  this->iMdiManagerHost = host;
  v3 = dword_2CE45C8;
  v4 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v5 = operator new(0x30u);
  *(_QWORD *)v5 = 0x100000000LL;
  *((_QWORD *)v5 + 1) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_0,std::string const&>::do_call;
  *((_QWORD *)v5 + 2) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_0,std::string const&>::do_dtor;
  *((_QWORD *)v5 + 3) = 0;
  *((_QWORD *)v5 + 4) = (char *)host + 8;
  *((_QWORD *)v5 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)host + 1, (rbx::signals::slot_base *)v5);
  ptr[0] = v5;
  _InterlockedAdd((volatile signed __int32 *)v5 + 1, 1u);
  RBX::Memory::setCurrentCategory(v4);
  if ( rbx::signals::connection::operator!=(
         &this->dmSessionStartedConnection.con,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&this->dmSessionStartedConnection.con);
    rbx::signals::connection::operator=(&this->dmSessionStartedConnection.con, (const rbx::signals::connection *)ptr);
  }
  v6 = ptr[0];
  if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
    operator delete(v6);
  v7 = RBX::Memory::setCurrentCategory(v3);
  v8 = operator new(0x30u);
  *(_QWORD *)v8 = 0x100000000LL;
  *((_QWORD *)v8 + 1) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_1,std::string const&>::do_call;
  *((_QWORD *)v8 + 2) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_1,std::string const&>::do_dtor;
  *((_QWORD *)v8 + 3) = 0;
  *((_QWORD *)v8 + 4) = (char *)host + 16;
  *((_QWORD *)v8 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)host + 2, (rbx::signals::slot_base *)v8);
  ptr[0] = v8;
  _InterlockedAdd((volatile signed __int32 *)v8 + 1, 1u);
  RBX::Memory::setCurrentCategory(v7);
  if ( rbx::signals::connection::operator!=(&this->dmSessionEndedConnection.con, (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&this->dmSessionEndedConnection.con);
    rbx::signals::connection::operator=(&this->dmSessionEndedConnection.con, (const rbx::signals::connection *)ptr);
  }
  v9 = ptr[0];
  if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
    operator delete(v9);
  v10 = RBX::Memory::setCurrentCategory(v3);
  v11 = operator new(0x30u);
  *(_QWORD *)v11 = 0x100000000LL;
  *((_QWORD *)v11 + 1) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_2,std::string const&,RBX::StudioGameStateType>::do_call;
  *((_QWORD *)v11 + 2) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_2,std::string const&,RBX::StudioGameStateType>::do_dtor;
  *((_QWORD *)v11 + 3) = 0;
  *((_QWORD *)v11 + 4) = (char *)host + 24;
  *((_QWORD *)v11 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)host + 3, (rbx::signals::slot_base *)v11);
  ptr[0] = v11;
  _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
  RBX::Memory::setCurrentCategory(v10);
  if ( rbx::signals::connection::operator!=(
         &this->currentGameStateTypeAboutToChangeConnection.con,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&this->currentGameStateTypeAboutToChangeConnection.con);
    rbx::signals::connection::operator=(
      &this->currentGameStateTypeAboutToChangeConnection.con,
      (const rbx::signals::connection *)ptr);
  }
  v12 = ptr[0];
  if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
    operator delete(v12);
  v13 = RBX::Memory::setCurrentCategory(v3);
  v14 = operator new(0x30u);
  *(_QWORD *)v14 = 0x100000000LL;
  *((_QWORD *)v14 + 1) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_3,std::string const&>::do_call;
  *((_QWORD *)v14 + 2) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_3,std::string const&>::do_dtor;
  *((_QWORD *)v14 + 3) = 0;
  *((_QWORD *)v14 + 4) = (char *)host + 32;
  *((_QWORD *)v14 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)host + 4, (rbx::signals::slot_base *)v14);
  ptr[0] = v14;
  _InterlockedAdd((volatile signed __int32 *)v14 + 1, 1u);
  RBX::Memory::setCurrentCategory(v13);
  if ( rbx::signals::connection::operator!=(
         &this->currentGameStateTypeChangedConnection.con,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&this->currentGameStateTypeChangedConnection.con);
    rbx::signals::connection::operator=(
      &this->currentGameStateTypeChangedConnection.con,
      (const rbx::signals::connection *)ptr);
  }
  v15 = ptr[0];
  if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
    operator delete(v15);
  v16 = RBX::Memory::setCurrentCategory(v3);
  v17 = operator new(0x30u);
  *(_QWORD *)v17 = 0x100000000LL;
  *((_QWORD *)v17 + 1) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_4,std::string const&,RBX::StudioGameStateType>::do_call;
  *((_QWORD *)v17 + 2) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_4,std::string const&,RBX::StudioGameStateType>::do_dtor;
  *((_QWORD *)v17 + 3) = 0;
  *((_QWORD *)v17 + 4) = (char *)host + 40;
  *((_QWORD *)v17 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)host + 5, (rbx::signals::slot_base *)v17);
  ptr[0] = v17;
  _InterlockedAdd((volatile signed __int32 *)v17 + 1, 1u);
  RBX::Memory::setCurrentCategory(v16);
  if ( rbx::signals::connection::operator!=(
         &this->dataModelCreatedConnection.con,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&this->dataModelCreatedConnection.con);
    rbx::signals::connection::operator=(&this->dataModelCreatedConnection.con, (const rbx::signals::connection *)ptr);
  }
  v18 = ptr[0];
  if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
    operator delete(v18);
  v19 = RBX::Memory::setCurrentCategory(v3);
  v20 = operator new(0x30u);
  *(_QWORD *)v20 = 0x100000000LL;
  *((_QWORD *)v20 + 1) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_5,std::string const&,RBX::StudioGameStateType>::do_call;
  *((_QWORD *)v20 + 2) = rbx::signals::slot_with_functor<RBX::MDIManager::setMDIManagerHost(RBX::IMDIManagerHost *)::$_5,std::string const&,RBX::StudioGameStateType>::do_dtor;
  *((_QWORD *)v20 + 3) = 0;
  *((_QWORD *)v20 + 4) = (char *)host + 48;
  *((_QWORD *)v20 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)host + 6, (rbx::signals::slot_base *)v20);
  ptr[0] = v20;
  _InterlockedAdd((volatile signed __int32 *)v20 + 1, 1u);
  RBX::Memory::setCurrentCategory(v19);
  p_dataModelWillBeDestroyedConnection = &this->dataModelWillBeDestroyedConnection;
  if ( rbx::signals::connection::operator!=(
         &p_dataModelWillBeDestroyedConnection->con,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&p_dataModelWillBeDestroyedConnection->con);
    rbx::signals::connection::operator=(
      &p_dataModelWillBeDestroyedConnection->con,
      (const rbx::signals::connection *)ptr);
  }
  v22 = ptr[0];
  if ( ptr[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v22);
  }
}


// Address: 0x1a515a0 | Name: _ZNK3RBX10MDIManager28getFocusedDataModelSessionIdEv
RBX::MDIManager *__fastcall RBX::MDIManager::getFocusedDataModelSessionId(
        RBX::MDIManager *this,
        void (__fastcall ****a2)(RBX::MDIManager *))
{
  void (__fastcall ***v2)(RBX::MDIManager *); // rsi

  v2 = *a2;
  if ( v2 )
  {
    (**v2)(this);
  }
  else
  {
    *(_OWORD *)&this->iMdiManagerHost = 0;
    this->dmSessionEndedConnection.con.weak_slot.p_ = 0;
  }
  return this;
}


// Address: 0x1a515d0 | Name: _ZNK3RBX10MDIManager29getCurrentStudioGameStateTypeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::StudioGameStateType __fastcall RBX::MDIManager::getCurrentStudioGameStateType(
        const RBX::MDIManager *this,
        const std::string *sessionId)
{
  RBX::IMDIManagerHost *iMdiManagerHost; // rdi

  iMdiManagerHost = this->iMdiManagerHost;
  if ( iMdiManagerHost )
    return (*(RBX::StudioGameStateType (__fastcall **)(RBX::IMDIManagerHost *, const std::string *))(*(_QWORD *)iMdiManagerHost + 8LL))(
             iMdiManagerHost,
             sessionId);
  else
    return RBX::StudioGameStateType::NumStudioGameStateTypes;
}


// Address: 0x1a515f0 | Name: _ZNK3RBX10MDIManager24getLiveDataModelSessionsEv
RBX::MDIManager *__fastcall RBX::MDIManager::getLiveDataModelSessions(RBX::MDIManager *this, __int64 *a2)
{
  __int64 v2; // rsi

  v2 = *a2;
  if ( v2 )
  {
    (*(void (__fastcall **)(RBX::MDIManager *))(*(_QWORD *)v2 + 16LL))(this);
  }
  else
  {
    *(_OWORD *)&this->iMdiManagerHost = 0;
    this->dmSessionEndedConnection.con.weak_slot.p_ = 0;
  }
  return this;
}


// Address: 0x1a51930 | Name: _GLOBAL__sub_I_MDIManager.cpp
void __cdecl GLOBAL__sub_I_MDIManager_cpp()
{
  qword_2A70090 = (__int64)boost::system::generic_category();
  qword_2A70098 = (__int64)boost::system::generic_category();
  qword_2A700A0 = (__int64)boost::system::system_category();
}


