// Address: 0x1c81cb0 | Name: _ZNK3RBX11Constraints23AngularVelocityActuator18getAngularVelocityEv
RBX::Vector3 __fastcall RBX::Constraints::AngularVelocityActuator::getAngularVelocity(
        const RBX::Constraints::AngularVelocityActuator *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->angularVelocity.x;
  result.z = this->angularVelocity.z;
  return result;
}


// Address: 0x1c81cd0 | Name: _ZNK3RBX11Constraints23AngularVelocityActuator12getMaxTorqueEv
float __fastcall RBX::Constraints::AngularVelocityActuator::getMaxTorque(
        const RBX::Constraints::AngularVelocityActuator *this)
{
  return this->maxTorque;
}


// Address: 0x1c81ce0 | Name: _ZNK3RBX11Constraints23AngularVelocityActuator21getActuatorRelativeToEv
RBX::Constraints::ActuatorRelativeTo __fastcall RBX::Constraints::AngularVelocityActuator::getActuatorRelativeTo(
        const RBX::Constraints::AngularVelocityActuator *this)
{
  return this->relativeTo;
}


// Address: 0x1c81fa0 | Name: _ZNK3RBX11Constraints23AngularVelocityActuator26supportsMissingAttachment1Ev
bool __fastcall RBX::Constraints::AngularVelocityActuator::supportsMissingAttachment1(
        const RBX::Constraints::AngularVelocityActuator *this)
{
  return 1;
}


// Address: 0x1c81fb0 | Name: _ZNK3RBX11Constraints23AngularVelocityActuator12getJointTypeEv
RBX::JointType __fastcall RBX::Constraints::AngularVelocityActuator::getJointType(
        const RBX::Constraints::AngularVelocityActuator *this)
{
  return RBX::JointType::TORQUE_JOINT;
}


// Address: 0x1c81fc0 | Name: _ZNK3RBX11Constraints23AngularVelocityActuator19getAllowsCollisionsEv
bool __fastcall RBX::Constraints::AngularVelocityActuator::getAllowsCollisions(
        const RBX::Constraints::AngularVelocityActuator *this)
{
  return 1;
}


// Address: 0x1c81fd0 | Name: _ZNK3RBX11Constraints23AngularVelocityActuator22getIsSpanningTreeJointEv
bool __fastcall RBX::Constraints::AngularVelocityActuator::getIsSpanningTreeJoint(
        const RBX::Constraints::AngularVelocityActuator *this)
{
  return 0;
}


// Address: 0x1c81fe0 | Name: _ZN3RBX11Constraints23AngularVelocityActuator17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::AngularVelocityActuator::render3dGameAdorn(
        RBX::Constraints::AngularVelocityActuator *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  ;
}


