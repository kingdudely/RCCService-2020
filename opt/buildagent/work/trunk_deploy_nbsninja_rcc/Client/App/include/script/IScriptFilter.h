// Address: 0x11ce430 | Name: _ZN3RBX20RuntimeScriptService15onRunTransitionENS_13RunTransitionE
void __fastcall RBX::RuntimeScriptService::onRunTransition(RBX::RuntimeScriptService *this, RBX::RunTransition event)
{
  RBX::RuntimeScriptService::onRunState(this, event.newState);
}


// Address: 0x11cedd0 | Name: _ZN3RBX20RuntimeScriptServiceD2Ev
void __fastcall RBX::RuntimeScriptService::~RuntimeScriptService(RBX::RuntimeScriptService *this)
{
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28A0460;
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::destroy(
    &this->runningScripts.__tree_,
    (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__node_pointer)this->runningScripts.__tree_.__pair1_.__value_.__left_);
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::destroy(
    &this->scriptsToRunWhenInRunState.__tree_,
    (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__node_pointer)this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_);
  rbx::signals::connection::disconnect(&this->runTransitionConnection.con);
  p = this->runTransitionConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::Instance::~Instance(this);
}


// Address: 0x11cee50 | Name: _ZN3RBX20RuntimeScriptServiceD0Ev
void __fastcall RBX::RuntimeScriptService::~RuntimeScriptService(RBX::RuntimeScriptService *this)
{
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28A0460;
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::destroy(
    &this->runningScripts.__tree_,
    (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__node_pointer)this->runningScripts.__tree_.__pair1_.__value_.__left_);
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::destroy(
    &this->scriptsToRunWhenInRunState.__tree_,
    (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__node_pointer)this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_);
  rbx::signals::connection::disconnect(&this->runTransitionConnection.con);
  p = this->runTransitionConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


