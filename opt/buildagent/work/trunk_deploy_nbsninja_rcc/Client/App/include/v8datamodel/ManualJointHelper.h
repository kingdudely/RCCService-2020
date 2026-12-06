// Address: 0x1887a10 | Name: _ZN3RBX21ConstraintSurfacePairD2Ev
void __fastcall RBX::ConstraintSurfacePair::~ConstraintSurfacePair(RBX::ConstraintSurfacePair *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::scoped_connection *p_p0AncestorChangedConnection; // rbx
  volatile signed __int32 *v4; // rdi

  this->_vptr$ConstraintSurfacePair = (int (**)(void))&off_28FE2F8;
  rbx::signals::connection::disconnect(&this->p1AncestorChangedConnection.con);
  p = this->p1AncestorChangedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  p_p0AncestorChangedConnection = &this->p0AncestorChangedConnection;
  rbx::signals::connection::disconnect(&p_p0AncestorChangedConnection->con);
  v4 = (volatile signed __int32 *)&p_p0AncestorChangedConnection->con.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_p0AncestorChangedConnection->con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x1887aa0 | Name: _ZN3RBX24StudAutoJointSurfacePairD0Ev
void __fastcall RBX::StudAutoJointSurfacePair::~StudAutoJointSurfacePair(RBX::StudAutoJointSurfacePair *this)
{
  RBX::ConstraintSurfacePair::~ConstraintSurfacePair(this);
  operator delete(this);
}


// Address: 0x1887ac0 | Name: _ZN3RBX21ConstraintSurfacePair11createJointEv
void __fastcall RBX::ConstraintSurfacePair::createJoint(RBX::ConstraintSurfacePair *this)
{
  ;
}


// Address: 0x1887ad0 | Name: _ZN3RBX24WeldAutoJointSurfacePairD0Ev
void __fastcall RBX::WeldAutoJointSurfacePair::~WeldAutoJointSurfacePair(RBX::WeldAutoJointSurfacePair *this)
{
  RBX::ConstraintSurfacePair::~ConstraintSurfacePair(this);
  operator delete(this);
}


// Address: 0x1887af0 | Name: _ZN3RBX24GlueAutoJointSurfacePairD0Ev
void __fastcall RBX::GlueAutoJointSurfacePair::~GlueAutoJointSurfacePair(RBX::GlueAutoJointSurfacePair *this)
{
  RBX::ConstraintSurfacePair::~ConstraintSurfacePair(this);
  operator delete(this);
}


// Address: 0x1887b10 | Name: _ZN3RBX25HingeAutoJointSurfacePairD0Ev
void __fastcall RBX::HingeAutoJointSurfacePair::~HingeAutoJointSurfacePair(RBX::HingeAutoJointSurfacePair *this)
{
  RBX::ConstraintSurfacePair::~ConstraintSurfacePair(this);
  operator delete(this);
}


// Address: 0x1887b30 | Name: _ZN3RBX26DisallowedJointSurfacePairD0Ev
void __fastcall RBX::DisallowedJointSurfacePair::~DisallowedJointSurfacePair(RBX::DisallowedJointSurfacePair *this)
{
  RBX::ConstraintSurfacePair::~ConstraintSurfacePair(this);
  operator delete(this);
}


// Address: 0x1887b50 | Name: _ZN3RBX22ManualJointSurfacePairD0Ev
void __fastcall RBX::ManualJointSurfacePair::~ManualJointSurfacePair(RBX::ManualJointSurfacePair *this)
{
  RBX::ConstraintSurfacePair::~ConstraintSurfacePair(this);
  operator delete(this);
}


// Address: 0x1887b70 | Name: _ZN3RBX35SmoothTerrainManualJointSurfacePairD0Ev
void __fastcall RBX::SmoothTerrainManualJointSurfacePair::~SmoothTerrainManualJointSurfacePair(
        RBX::SmoothTerrainManualJointSurfacePair *this)
{
  RBX::ConstraintSurfacePair::~ConstraintSurfacePair(this);
  operator delete(this);
}


// Address: 0x1887b90 | Name: _ZNK3RBX17ManualJointHelper19shouldRender3dAdornEv
bool __fastcall RBX::ManualJointHelper::shouldRender3dAdorn(const RBX::ManualJointHelper *this)
{
  return 1;
}


// Address: 0x1887ba0 | Name: _ZN3RBX21ConstraintSurfacePairD0Ev
void __fastcall __noreturn RBX::ConstraintSurfacePair::~ConstraintSurfacePair(RBX::ConstraintSurfacePair *this)
{
  BUG();
}


