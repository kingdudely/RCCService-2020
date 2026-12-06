// Address: 0x10ee940 | Name: _ZN3RBX5HUMAN17StrafingNoPhysicsD0Ev
void __fastcall RBX::HUMAN::StrafingNoPhysics::~StrafingNoPhysics(RBX::HUMAN::StrafingNoPhysics *this)
{
  RBX::HUMAN::MovingNoPhysicsBase::~MovingNoPhysicsBase(this);
  operator delete(this);
}


// Address: 0x10ee960 | Name: _ZNK3RBX5HUMAN17StrafingNoPhysics12getStateTypeEv
RBX::HUMAN::StateType __fastcall RBX::HUMAN::StrafingNoPhysics::getStateType(const RBX::HUMAN::StrafingNoPhysics *this)
{
  return RBX::HUMAN::StateType::STRAFING_NO_PHYS;
}


