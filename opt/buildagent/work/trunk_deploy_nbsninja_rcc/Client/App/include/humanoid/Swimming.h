// Address: 0x10efd50 | Name: _ZN3RBX5HUMAN8SwimmingD0Ev
void __fastcall RBX::HUMAN::Swimming::~Swimming(RBX::HUMAN::Swimming *this)
{
  RBX::HUMAN::HumanoidState::~HumanoidState(this);
  operator delete(this);
}


// Address: 0x10efd70 | Name: _ZNK3RBX5HUMAN8Swimming17armsShouldCollideEv
bool __fastcall RBX::HUMAN::Swimming::armsShouldCollide(const RBX::HUMAN::Swimming *this)
{
  return 1;
}


// Address: 0x10efd80 | Name: _ZNK3RBX5HUMAN8Swimming17legsShouldCollideEv
bool __fastcall RBX::HUMAN::Swimming::legsShouldCollide(const RBX::HUMAN::Swimming *this)
{
  return 1;
}


// Address: 0x10efd90 | Name: _ZNK3RBX5HUMAN8Swimming14enableAutoJumpEv
bool __fastcall RBX::HUMAN::Swimming::enableAutoJump(const RBX::HUMAN::Swimming *this)
{
  return 0;
}


// Address: 0x10efda0 | Name: _ZNK3RBX5HUMAN8Swimming12getStateTypeEv
RBX::HUMAN::StateType __fastcall RBX::HUMAN::Swimming::getStateType(const RBX::HUMAN::Swimming *this)
{
  return RBX::HUMAN::StateType::SWIMMING;
}


