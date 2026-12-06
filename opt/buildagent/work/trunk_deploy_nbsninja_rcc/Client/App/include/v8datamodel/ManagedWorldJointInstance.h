// Address: 0x10acf80 | Name: _ZN3RBX25ManagedWorldJointInstanceD2Ev
void __fastcall RBX::ManagedWorldJointInstance::~ManagedWorldJointInstance(RBX::ManagedWorldJointInstance *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::scoped_connection *partAncestorChangedConnection; // rbx
  volatile signed __int32 *v4; // rdi

  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con);
  p = this->partAncestorChangedConnection[1].con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  partAncestorChangedConnection = this->partAncestorChangedConnection;
  rbx::signals::connection::disconnect(&partAncestorChangedConnection->con);
  v4 = (volatile signed __int32 *)&partAncestorChangedConnection->con.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( partAncestorChangedConnection->con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


