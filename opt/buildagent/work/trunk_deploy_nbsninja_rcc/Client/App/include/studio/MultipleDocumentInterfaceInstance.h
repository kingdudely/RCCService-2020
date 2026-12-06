// Address: 0x1a53d50 | Name: _ZN3RBX33MultipleDocumentInterfaceInstanceD2Ev
void __fastcall RBX::MultipleDocumentInterfaceInstance::~MultipleDocumentInterfaceInstance(
        RBX::MultipleDocumentInterfaceInstance *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v4; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2933AC8;
  rbx::signals::signal_base::~signal_base(&this->dmSessionEnded);
  rbx::signals::signal_base::~signal_base(&this->dmSessionStarted);
  pi = this->weakDataModel.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  rbx::signals::connection::disconnect(&this->dmSessionEndedConnection.con);
  p = this->dmSessionEndedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->dmSessionStartedConnection.con);
  v4 = this->dmSessionStartedConnection.con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  RBX::Instance::~Instance(this);
}


// Address: 0x1a53e10 | Name: _ZN3RBX33MultipleDocumentInterfaceInstanceD0Ev
void __fastcall RBX::MultipleDocumentInterfaceInstance::~MultipleDocumentInterfaceInstance(
        RBX::MultipleDocumentInterfaceInstance *this)
{
  RBX::MultipleDocumentInterfaceInstance::~MultipleDocumentInterfaceInstance(this);
  operator delete(this);
}


