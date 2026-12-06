// Address: 0x16e1650 | Name: _ZN3RBX6Solver9PGSSolver22getNumSimulatingBodiesEv
size_t __fastcall RBX::Solver::PGSSolver::getNumSimulatingBodies(RBX::Solver::PGSSolver *this)
{
  return *((_QWORD *)this + 23) + *((_QWORD *)this + 2);
}


// Address: 0x16e1660 | Name: _ZN3RBX6Solver9PGSSolver9setUserIdEl
void __fastcall RBX::Solver::PGSSolver::setUserId(RBX::Solver::PGSSolver *this, int64_t id)
{
  *((_QWORD *)this + 264) = id;
}


