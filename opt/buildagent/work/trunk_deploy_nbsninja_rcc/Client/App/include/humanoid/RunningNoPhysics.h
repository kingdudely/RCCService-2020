// Address: 0x10ecc90 | Name: _ZN3RBX5HUMAN16RunningNoPhysicsD0Ev
void __fastcall RBX::HUMAN::RunningNoPhysics::~RunningNoPhysics(RBX::HUMAN::RunningNoPhysics *this)
{
  RBX::HUMAN::MovingNoPhysicsBase::~MovingNoPhysicsBase(this);
  operator delete(this);
}


// Address: 0x10eccd0 | Name: _ZNK3RBX5HUMAN16RunningNoPhysics12getStateTypeEv
RBX::HUMAN::StateType __fastcall RBX::HUMAN::RunningNoPhysics::getStateType(const RBX::HUMAN::RunningNoPhysics *this)
{
  return RBX::HUMAN::StateType::RUNNING_NO_PHYS;
}


