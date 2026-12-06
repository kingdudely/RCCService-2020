// Address: 0x1c634a0 | Name: _ZNK3RBX11Constraints11VectorForce8getForceEv
RBX::Vector3 __fastcall RBX::Constraints::VectorForce::getForce(const RBX::Constraints::VectorForce *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->forceValue.x;
  result.z = this->forceValue.z;
  return result;
}


// Address: 0x1c634c0 | Name: _ZNK3RBX11Constraints11VectorForce21getActuatorRelativeToEv
RBX::Constraints::ActuatorRelativeTo __fastcall RBX::Constraints::VectorForce::getActuatorRelativeTo(
        const RBX::Constraints::VectorForce *this)
{
  return this->relativeTo;
}


// Address: 0x1c63700 | Name: _ZNK3RBX11Constraints11VectorForce22getApplyAtCenterOfMassEv
bool __fastcall RBX::Constraints::VectorForce::getApplyAtCenterOfMass(const RBX::Constraints::VectorForce *this)
{
  return *((_BYTE *)this + 320) & 1;
}


// Address: 0x1c63710 | Name: _ZNK3RBX11Constraints9LineForce22getApplyAtCenterOfMassEv
bool __fastcall RBX::Constraints::LineForce::getApplyAtCenterOfMass(const RBX::Constraints::LineForce *this)
{
  return *((_BYTE *)this + 304) & 1;
}


// Address: 0x1c63870 | Name: _ZNK3RBX11Constraints9LineForce23getReactionForceEnabledEv
bool __fastcall RBX::Constraints::LineForce::getReactionForceEnabled(const RBX::Constraints::LineForce *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 304) & 4) >> 2;
}


// Address: 0x1c63880 | Name: _ZNK3RBX11Constraints9LineForce19getInverseSquareLawEv
bool __fastcall RBX::Constraints::LineForce::getInverseSquareLaw(const RBX::Constraints::LineForce *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 304) & 2) >> 1;
}


// Address: 0x1c63890 | Name: _ZNK3RBX11Constraints9LineForce17getForceMagnitudeEv
float __fastcall RBX::Constraints::LineForce::getForceMagnitude(const RBX::Constraints::LineForce *this)
{
  return this->forceMagnitude;
}


// Address: 0x1c639f0 | Name: _ZNK3RBX11Constraints9LineForce11getMaxForceEv
float __fastcall RBX::Constraints::LineForce::getMaxForce(const RBX::Constraints::LineForce *this)
{
  return this->maxForce;
}


// Address: 0x1c63ad0 | Name: _ZNK3RBX11Constraints11VectorForce26supportsMissingAttachment1Ev
bool __fastcall RBX::Constraints::VectorForce::supportsMissingAttachment1(const RBX::Constraints::VectorForce *this)
{
  return 1;
}


// Address: 0x1c63ae0 | Name: _ZNK3RBX11Constraints11VectorForce12getJointTypeEv
RBX::JointType __fastcall RBX::Constraints::VectorForce::getJointType(const RBX::Constraints::VectorForce *this)
{
  return RBX::JointType::VECTOR_FORCE_JOINT;
}


// Address: 0x1c63af0 | Name: _ZNK3RBX11Constraints11VectorForce19getAllowsCollisionsEv
bool __fastcall RBX::Constraints::VectorForce::getAllowsCollisions(const RBX::Constraints::VectorForce *this)
{
  return 1;
}


// Address: 0x1c63b00 | Name: _ZNK3RBX11Constraints11VectorForce22getIsSpanningTreeJointEv
bool __fastcall RBX::Constraints::VectorForce::getIsSpanningTreeJoint(const RBX::Constraints::VectorForce *this)
{
  return 0;
}


// Address: 0x1c63b40 | Name: _ZNK3RBX11Constraints9LineForce12getJointTypeEv
RBX::JointType __fastcall RBX::Constraints::LineForce::getJointType(const RBX::Constraints::LineForce *this)
{
  return RBX::JointType::LINE_FORCE_JOINT;
}


// Address: 0x1c63b50 | Name: _ZNK3RBX11Constraints9LineForce19getAllowsCollisionsEv
bool __fastcall RBX::Constraints::LineForce::getAllowsCollisions(const RBX::Constraints::LineForce *this)
{
  return 1;
}


// Address: 0x1c63b60 | Name: _ZNK3RBX11Constraints9LineForce22getIsSpanningTreeJointEv
bool __fastcall RBX::Constraints::LineForce::getIsSpanningTreeJoint(const RBX::Constraints::LineForce *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 304) & 4) >> 2;
}


