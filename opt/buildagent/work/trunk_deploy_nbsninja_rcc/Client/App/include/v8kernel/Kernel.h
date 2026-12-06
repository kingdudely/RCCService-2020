// Address: 0x1c52fa0 | Name: _ZNK3RBX6Kernel9numBodiesEv
int __fastcall RBX::Kernel::numBodies(const RBX::Kernel *this)
{
  return 0;
}


// Address: 0x1d23430 | Name: _ZN3RBX6Kernel10insertBodyEPNS_4BodyE
void __fastcall RBX::Kernel::insertBody(RBX::Kernel *this, RBX::Body *b)
{
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::SolverRigidBody *, bool))this->pgsSolver->_vptr$SolverInterface
   + 2))(
    this->pgsSolver,
    b->root->rigidBody,
    !b->canThrottle);
}


// Address: 0x1d23450 | Name: _ZN3RBX6Kernel10removeBodyEPNS_4BodyE
void __fastcall RBX::Kernel::removeBody(RBX::Kernel *this, RBX::Body *b)
{
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::SolverRigidBody *))this->pgsSolver->_vptr$SolverInterface
   + 3))(
    this->pgsSolver,
    b->root->rigidBody);
}


// Address: 0x1d24680 | Name: _ZNK3RBX6Kernel12getStageTypeEv
RBX::IStage::StageType __fastcall RBX::Kernel::getStageType(const RBX::Kernel *this)
{
  return KERNEL_STAGE;
}


