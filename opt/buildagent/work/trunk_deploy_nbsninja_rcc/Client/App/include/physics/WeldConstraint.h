// Address: 0x13d61f0 | Name: _ZNK3RBX11Constraints14WeldConstraint10getEnabledEv
bool __fastcall RBX::Constraints::WeldConstraint::getEnabled(const RBX::Constraints::WeldConstraint *this)
{
  return this->enabled;
}


// Address: 0x13d6350 | Name: _ZNK3RBX11Constraints14WeldConstraint12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Constraints::WeldConstraint::askSetParent(
        const RBX::Constraints::WeldConstraint *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x13d6360 | Name: _ZN3RBX11Constraints14WeldConstraint8getJointEv
RBX::Joint *__fastcall RBX::Constraints::WeldConstraint::getJoint(RBX::Constraints::WeldConstraint *this)
{
  return this->weldJoint;
}


// Address: 0x13d6370 | Name: _ZThn128_N3RBX11Constraints14WeldConstraint8getJointEv
void __fastcall `non-virtual thunk to'RBX::Constraints::WeldConstraint::getJoint(
        RBX::Constraints::WeldConstraint *this)
{
  ;
}


