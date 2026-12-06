// Address: 0x16acd40 | Name: _ZN3RBX6Solver14LDLPGSSolverMT22getNumSimulatingBodiesEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::getNumSimulatingBodies(RBX::Solver::LDLPGSSolverMT *this)
{
  return *((_QWORD *)this + 49) + *((_QWORD *)this + 28);
}


// Address: 0x16acd50 | Name: _ZN3RBX6Solver14LDLPGSSolverMT9setUserIdEl
void __fastcall RBX::Solver::LDLPGSSolverMT::setUserId(RBX::Solver::LDLPGSSolverMT *this, int64_t id)
{
  *((_QWORD *)this + 209) = id;
}


