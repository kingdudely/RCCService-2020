// Address: 0x1c7f680 | Name: _ZNK3RBX11Constraints21OrientationConstraint23getReactionForceEnabledEv
bool __fastcall RBX::Constraints::OrientationConstraint::getReactionForceEnabled(
        const RBX::Constraints::OrientationConstraint *this)
{
  return this->reactionForceEnabled;
}


// Address: 0x1c7f7e0 | Name: _ZNK3RBX11Constraints21OrientationConstraint18getRigidityEnabledEv
bool __fastcall RBX::Constraints::OrientationConstraint::getRigidityEnabled(
        const RBX::Constraints::OrientationConstraint *this)
{
  return this->rigidityEnabled;
}


// Address: 0x1c7f7f0 | Name: _ZNK3RBX11Constraints21OrientationConstraint18getPrimaryAxisOnlyEv
bool __fastcall RBX::Constraints::OrientationConstraint::getPrimaryAxisOnly(
        const RBX::Constraints::OrientationConstraint *this)
{
  return this->primaryAxisOnly;
}


// Address: 0x1c7f800 | Name: _ZNK3RBX11Constraints21OrientationConstraint12getMaxTorqueEv
float __fastcall RBX::Constraints::OrientationConstraint::getMaxTorque(
        const RBX::Constraints::OrientationConstraint *this)
{
  return this->maxTorque;
}


// Address: 0x1c7f960 | Name: _ZNK3RBX11Constraints21OrientationConstraint21getMaxAngularVelocityEv
float __fastcall RBX::Constraints::OrientationConstraint::getMaxAngularVelocity(
        const RBX::Constraints::OrientationConstraint *this)
{
  return this->maxAngularVelocity;
}


// Address: 0x1c7f970 | Name: _ZNK3RBX11Constraints21OrientationConstraint17getResponsivenessEv
float __fastcall RBX::Constraints::OrientationConstraint::getResponsiveness(
        const RBX::Constraints::OrientationConstraint *this)
{
  return this->responsiveness;
}


// Address: 0x1c7f980 | Name: _ZNK3RBX11Constraints21OrientationConstraint12getAlignTypeEv
RBX::Constraints::AlignType __fastcall RBX::Constraints::OrientationConstraint::getAlignType(
        const RBX::Constraints::OrientationConstraint *this)
{
  return this->alignType;
}


// Address: 0x1c7fc40 | Name: _ZNK3RBX11Constraints21OrientationConstraint12getJointTypeEv
RBX::JointType __fastcall RBX::Constraints::OrientationConstraint::getJointType(
        const RBX::Constraints::OrientationConstraint *this)
{
  return RBX::JointType::ALIGN_ORIENTATION_JOINT;
}


// Address: 0x1c7fc50 | Name: _ZNK3RBX11Constraints21OrientationConstraint19getAllowsCollisionsEv
bool __fastcall RBX::Constraints::OrientationConstraint::getAllowsCollisions(
        const RBX::Constraints::OrientationConstraint *this)
{
  return 1;
}


// Address: 0x1c7fc60 | Name: _ZNK3RBX11Constraints21OrientationConstraint22getIsSpanningTreeJointEv
bool __fastcall RBX::Constraints::OrientationConstraint::getIsSpanningTreeJoint(
        const RBX::Constraints::OrientationConstraint *this)
{
  return this->reactionForceEnabled;
}


// Address: 0x1c7fc70 | Name: _ZN3RBX11Constraints21OrientationConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::OrientationConstraint::render3dGameAdorn(
        RBX::Constraints::OrientationConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  ;
}


// Address: 0x1c7fc80 | Name: _ZNK3RBX11Constraints21OrientationConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::OrientationConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::OrientationConstraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  return 0;
}


// Address: 0x1c7fc90 | Name: _ZN3RBX11Constraints21OrientationConstraint16initParamsInToolEv
void __fastcall RBX::Constraints::OrientationConstraint::initParamsInTool(
        RBX::Constraints::OrientationConstraint *this)
{
  ;
}


