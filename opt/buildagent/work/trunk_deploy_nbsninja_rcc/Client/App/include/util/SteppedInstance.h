// Address: 0x103e140 | Name: _ZN3RBX8ISteppedD2Ev
void __fastcall RBX::IStepped::~IStepped(RBX::IStepped *this)
{
  rbx::signals::slot_base *p; // rdi

  this->_vptr$IStepped = (int (**)(void))&off_288D438;
  rbx::signals::connection::disconnect(&this->steppedConnection.con);
  p = this->steppedConnection.con.weak_slot.p_;
  if ( p )
  {
    if ( !_InterlockedSub(&p->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x103e1a0 | Name: _ZN3RBX8ISteppedD0Ev
void __fastcall __noreturn RBX::IStepped::~IStepped(RBX::IStepped *this)
{
  BUG();
}


