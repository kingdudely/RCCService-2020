// Address: 0x1857a50 | Name: _ZNK3RBX13InsertService24getAllowInsertFreeModelsEv
bool __fastcall RBX::InsertService::getAllowInsertFreeModels(const RBX::InsertService *this)
{
  return this->allowInsertFreeModels;
}


// Address: 0x1857bb0 | Name: _ZNK3RBX13InsertService26getAllowClientInsertModelsEv
bool __fastcall RBX::InsertService::getAllowClientInsertModels(const RBX::InsertService *this)
{
  return this->allowClientInsertModels;
}


// Address: 0x1857ce0 | Name: _ZN3RBX13InsertServiceD2Ev
void __fastcall RBX::InsertService::~InsertService(RBX::InsertService *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28F7770;
  p = this->clientInsertModelsAnalyticsConnection.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->backendInternalDeleteConnection.con);
  v3 = this->backendInternalDeleteConnection.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  rbx::signals::signal_base::~signal_base(&this->internalDeleteSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->internalDeleteSignal);
  rbx::signals::signal_base::~signal_base(&this->insertErrorSignal_deprecated.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->insertErrorSignal_deprecated);
  rbx::signals::signal_base::~signal_base(&this->insertReadySignal_deprecated.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->insertReadySignal_deprecated);
  RBX::Instance::~Instance(this);
}


// Address: 0x1857da0 | Name: _ZN3RBX13InsertServiceD0Ev
void __fastcall RBX::InsertService::~InsertService(RBX::InsertService *this)
{
  RBX::InsertService::~InsertService(this);
  operator delete(this);
}


