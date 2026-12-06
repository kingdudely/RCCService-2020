// Address: 0x1c65df0 | Name: _ZNK3RBX11Constraints14TorqueActuator9getTorqueEv
RBX::Vector3 __fastcall RBX::Constraints::TorqueActuator::getTorque(const RBX::Constraints::TorqueActuator *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->torqueValue.x;
  result.z = this->torqueValue.z;
  return result;
}


// Address: 0x1c65e10 | Name: _ZNK3RBX11Constraints14TorqueActuator21getActuatorRelativeToEv
RBX::Constraints::ActuatorRelativeTo __fastcall RBX::Constraints::TorqueActuator::getActuatorRelativeTo(
        const RBX::Constraints::TorqueActuator *this)
{
  return this->relativeTo;
}


// Address: 0x1c660d0 | Name: _ZNK3RBX11Constraints14TorqueActuator26supportsMissingAttachment1Ev
bool __fastcall RBX::Constraints::TorqueActuator::supportsMissingAttachment1(
        const RBX::Constraints::TorqueActuator *this)
{
  return 1;
}


// Address: 0x1c660e0 | Name: _ZNK3RBX11Constraints14TorqueActuator12getJointTypeEv
RBX::JointType __fastcall RBX::Constraints::TorqueActuator::getJointType(const RBX::Constraints::TorqueActuator *this)
{
  return RBX::JointType::TORQUE_JOINT;
}


// Address: 0x1c660f0 | Name: _ZNK3RBX11Constraints14TorqueActuator19getAllowsCollisionsEv
bool __fastcall RBX::Constraints::TorqueActuator::getAllowsCollisions(const RBX::Constraints::TorqueActuator *this)
{
  return 1;
}


// Address: 0x1c66100 | Name: _ZNK3RBX11Constraints14TorqueActuator22getIsSpanningTreeJointEv
bool __fastcall RBX::Constraints::TorqueActuator::getIsSpanningTreeJoint(const RBX::Constraints::TorqueActuator *this)
{
  return 0;
}


