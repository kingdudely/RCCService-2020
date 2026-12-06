// Address: 0x16f10a0 | Name: _ZNK3RBX11Constraints13RodConstraint9getLengthEv
float __fastcall RBX::Constraints::RodConstraint::getLength(const RBX::Constraints::RodConstraint *this)
{
  return this->length;
}


// Address: 0x16f1200 | Name: _ZNK3RBX11Constraints13RodConstraint12getThicknessEv
float __fastcall RBX::Constraints::RodConstraint::getThickness(const RBX::Constraints::RodConstraint *this)
{
  return this->thickness;
}


// Address: 0x16f12a0 | Name: _ZNK3RBX11Constraints13RodConstraint12getJointTypeEv
RBX::JointType __fastcall RBX::Constraints::RodConstraint::getJointType(const RBX::Constraints::RodConstraint *this)
{
  return RBX::JointType::ROD_JOINT;
}


// Address: 0x16f12b0 | Name: _ZNK3RBX11Constraints13RodConstraint19getAllowsCollisionsEv
bool __fastcall RBX::Constraints::RodConstraint::getAllowsCollisions(const RBX::Constraints::RodConstraint *this)
{
  return 1;
}


