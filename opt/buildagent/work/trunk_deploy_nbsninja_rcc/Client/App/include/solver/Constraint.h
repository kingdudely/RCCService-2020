// Address: 0x167b770 | Name: _ZN3RBX6Solver10Constraint24writeVirtualObjectBCacheEv
void __fastcall RBX::Solver::Constraint::writeVirtualObjectBCache(RBX::Solver::Constraint *this)
{
  ;
}


// Address: 0x167b780 | Name: _ZN3RBX6Solver10Constraint23readVirtualObjectBCacheERN3G3D15CoordinateFrameERNS0_27SolverBodyDynamicPropertiesE
void __fastcall RBX::Solver::Constraint::readVirtualObjectBCache(
        RBX::Solver::Constraint *this,
        RBX::CoordinateFrame *_cf,
        RBX::Solver::SolverBodyDynamicProperties *_body)
{
  ;
}


// Address: 0x167b790 | Name: _ZNK3RBX6Solver10Constraint18computeBrokenStateEPKNS0_19ConstraintVariablesES4_RKNS_12SolverConfigE
bool __fastcall RBX::Solver::Constraint::computeBrokenState(
        const RBX::Solver::Constraint *this,
        const RBX::Solver::ConstraintVariables_0 *_velocityStage,
        const RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::SolverConfig *_config)
{
  return 0;
}


// Address: 0x167b7a0 | Name: _ZNK3RBX6Solver10Constraint18computeBrokenStateEPKNS0_22PGSConstraintVariablesERKNS_12SolverConfigE
bool __fastcall RBX::Solver::Constraint::computeBrokenState(
        const RBX::Solver::Constraint *this,
        const RBX::Solver::PGSConstraintVariables *_vars,
        const RBX::SolverConfig *_config)
{
  return 0;
}


// Address: 0x167b7b0 | Name: _ZN3RBX6Solver22ConstraintBallInSocketD0Ev
void __fastcall RBX::Solver::ConstraintBallInSocket::~ConstraintBallInSocket(RBX::Solver::ConstraintBallInSocket *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b7e0 | Name: _ZN3RBX6Solver23ConstraintFixedDistanceD0Ev
void __fastcall RBX::Solver::ConstraintFixedDistance::~ConstraintFixedDistance(
        RBX::Solver::ConstraintFixedDistance *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b810 | Name: _ZN3RBX6Solver20ConstraintBallOnAxisD0Ev
void __fastcall RBX::Solver::ConstraintBallOnAxis::~ConstraintBallOnAxis(RBX::Solver::ConstraintBallOnAxis *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b840 | Name: _ZN3RBX6Solver20ConstraintAlign2AxesD0Ev
void __fastcall RBX::Solver::ConstraintAlign2Axes::~ConstraintAlign2Axes(RBX::Solver::ConstraintAlign2Axes *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b870 | Name: _ZN3RBX6Solver19ConstraintPerp2AxesD0Ev
void __fastcall RBX::Solver::ConstraintPerp2Axes::~ConstraintPerp2Axes(RBX::Solver::ConstraintPerp2Axes *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b8a0 | Name: _ZN3RBX6Solver25ConstraintAngularVelocityD0Ev
void __fastcall RBX::Solver::ConstraintAngularVelocity::~ConstraintAngularVelocity(
        RBX::Solver::ConstraintAngularVelocity *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b8d0 | Name: _ZN3RBX6Solver31ConstraintLegacyAngularVelocityD0Ev
void __fastcall RBX::Solver::ConstraintLegacyAngularVelocity::~ConstraintLegacyAngularVelocity(
        RBX::Solver::ConstraintLegacyAngularVelocity *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b900 | Name: _ZN3RBX6Solver20ConstraintServoMotorD0Ev
void __fastcall RBX::Solver::ConstraintServoMotor::~ConstraintServoMotor(RBX::Solver::ConstraintServoMotor *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b930 | Name: _ZN3RBX6Solver26ConstraintLinearServoMotorD0Ev
void __fastcall RBX::Solver::ConstraintLinearServoMotor::~ConstraintLinearServoMotor(
        RBX::Solver::ConstraintLinearServoMotor *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b960 | Name: _ZN3RBX6Solver24ConstraintLinearVelocityD0Ev
void __fastcall RBX::Solver::ConstraintLinearVelocity::~ConstraintLinearVelocity(
        RBX::Solver::ConstraintLinearVelocity *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b990 | Name: _ZN3RBX6Solver34ConstraintSingleAxisLinearVelocityD0Ev
void __fastcall RBX::Solver::ConstraintSingleAxisLinearVelocity::~ConstraintSingleAxisLinearVelocity(
        RBX::Solver::ConstraintSingleAxisLinearVelocity *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b9c0 | Name: _ZN3RBX6Solver22ConstraintLinearSpringD0Ev
void __fastcall RBX::Solver::ConstraintLinearSpring::~ConstraintLinearSpring(RBX::Solver::ConstraintLinearSpring *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167b9f0 | Name: _ZN3RBX6Solver26ConstraintSingleAxisSpringD0Ev
void __fastcall RBX::Solver::ConstraintSingleAxisSpring::~ConstraintSingleAxisSpring(
        RBX::Solver::ConstraintSingleAxisSpring *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167ba20 | Name: _ZN3RBX6Solver25ConstraintAchievePositionD0Ev
void __fastcall RBX::Solver::ConstraintAchievePosition::~ConstraintAchievePosition(
        RBX::Solver::ConstraintAchievePosition *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167ba50 | Name: _ZN3RBX6Solver25ConstraintAchievePosition24writeVirtualObjectBCacheEv
void __fastcall RBX::Solver::ConstraintAchievePosition::writeVirtualObjectBCache(
        RBX::Solver::ConstraintAchievePosition *this)
{
  RBX::Body *bodyB; // r14
  __int128 v2; // xmm0
  RBX::Solver::SolverRigidBody *rigidBody; // rax
  __int128 v4; // xmm0

  bodyB = this->bodyB;
  if ( bodyB )
  {
    RBX::Body::updatePV(this->bodyB);
    this->cB.rotation.elt[2][2] = bodyB->pv.position.rotation.elt[2][2];
    v2 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
    *(_OWORD *)&this->cB.rotation.elt[1][1] = *(_OWORD *)&bodyB->pv.position.rotation.elt[1][1];
    *(_OWORD *)&this->cB.rotation.elt[0][0] = v2;
    this->cB.translation = bodyB->pv.position.translation;
    rigidBody = this->bodyB->root->rigidBody;
    this->linearVelocityB = rigidBody->pv.velocity.linear;
    this->angularVelocityB = rigidBody->pv.velocity.rotational;
    this->positionB = rigidBody->pv.position.translation;
    this->orientationB.elt[2][2] = rigidBody->pv.position.rotation.elt[2][2];
    v4 = *(_OWORD *)&rigidBody->pv.position.rotation.elt[0][0];
    *(_OWORD *)&this->orientationB.elt[1][1] = *(_OWORD *)&rigidBody->pv.position.rotation.elt[1][1];
    *(_OWORD *)&this->orientationB.elt[0][0] = v4;
  }
}


// Address: 0x167bb30 | Name: _ZN3RBX6Solver25ConstraintAchievePosition23readVirtualObjectBCacheERN3G3D15CoordinateFrameERNS0_27SolverBodyDynamicPropertiesE
void __fastcall RBX::Solver::ConstraintAchievePosition::readVirtualObjectBCache(
        RBX::Solver::ConstraintAchievePosition *this,
        RBX::CoordinateFrame *_cf,
        RBX::Solver::SolverBodyDynamicProperties *_body)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0

  _body->integratedLinearVelocity = this->linearVelocityB;
  _body->integratedAngularVelocity = this->angularVelocityB;
  _body->linearVelocity = this->linearVelocityB;
  _body->angularVelocity = this->angularVelocityB;
  _body->position = this->positionB;
  v3 = *(_OWORD *)&this->orientationB.elt[1][1];
  *(_OWORD *)&_body->orientation.elt[0][0] = *(_OWORD *)&this->orientationB.elt[0][0];
  *(_OWORD *)&_body->orientation.elt[1][1] = v3;
  _body->orientation.elt[2][2] = this->orientationB.elt[2][2];
  _cf->rotation.elt[2][2] = this->cB.rotation.elt[2][2];
  v4 = *(_OWORD *)&this->cB.rotation.elt[0][0];
  *(_OWORD *)&_cf->rotation.elt[1][1] = *(_OWORD *)&this->cB.rotation.elt[1][1];
  *(_OWORD *)&_cf->rotation.elt[0][0] = v4;
  _cf->translation = this->cB.translation;
}


// Address: 0x167bbf0 | Name: _ZN3RBX6Solver29ConstraintBodyAngularVelocityD0Ev
void __fastcall RBX::Solver::ConstraintBodyAngularVelocity::~ConstraintBodyAngularVelocity(
        RBX::Solver::ConstraintBodyAngularVelocity *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167bc20 | Name: _ZN3RBX6Solver35ConstraintLegacyGyroAngularVelocityD0Ev
void __fastcall RBX::Solver::ConstraintLegacyGyroAngularVelocity::~ConstraintLegacyGyroAngularVelocity(
        RBX::Solver::ConstraintLegacyGyroAngularVelocity *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167bc50 | Name: _ZN3RBX6Solver19ConstraintCollisionD0Ev
void __fastcall RBX::Solver::ConstraintCollision::~ConstraintCollision(RBX::Solver::ConstraintCollision *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167bc80 | Name: _ZN3RBX6Solver24ConstraintInsideOfSphereD0Ev
void __fastcall RBX::Solver::ConstraintInsideOfSphere::~ConstraintInsideOfSphere(
        RBX::Solver::ConstraintInsideOfSphere *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167bcb0 | Name: _ZN3RBX6Solver14ConstraintConeD0Ev
void __fastcall RBX::Solver::ConstraintCone::~ConstraintCone(RBX::Solver::ConstraintCone *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167bce0 | Name: _ZN3RBX6Solver15ConstraintTwistD0Ev
void __fastcall RBX::Solver::ConstraintTwist::~ConstraintTwist(RBX::Solver::ConstraintTwist *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167bd10 | Name: _ZN3RBX6Solver21ConstraintOrientationD0Ev
void __fastcall RBX::Solver::ConstraintOrientation::~ConstraintOrientation(RBX::Solver::ConstraintOrientation *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
  operator delete(this);
}


// Address: 0x167bd40 | Name: _ZN3RBX6Solver11ForceLinearD0Ev
// Alternative name is 'j__ZdlPv_725'
// attributes: thunk
void __fastcall RBX::Solver::ForceLinear::~ForceLinear(RBX::Solver::ForceLinear *this)
{
  operator delete(this);
}


// Address: 0x167bd50 | Name: _ZN3RBX6Solver5Force13testStabilityERKNS0_27SolverBodyDynamicPropertiesES4_RKNS_12SolverConfigEf
char __fastcall RBX::Solver::Force::testStability(
        RBX::Solver::Force *this,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::SolverConfig *_config,
        float _dt)
{
  return 1;
}


// Address: 0x167bd60 | Name: _ZNK3RBX6Solver5Force9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::Force::serialize(const RBX::Solver::Force *this, RBX::Solver::DebugSerializer *s)
{
  ;
}


// Address: 0x167bd70 | Name: _ZN3RBX6Solver15InteractingPairD2Ev
void __fastcall RBX::Solver::InteractingPair::~InteractingPair(RBX::Solver::InteractingPair *this)
{
  ;
}


// Address: 0x167bd80 | Name: _ZN3RBX6Solver12ForceAngularD0Ev
// Alternative name is 'j__ZdlPv_726'
// attributes: thunk
void __fastcall RBX::Solver::ForceAngular::~ForceAngular(RBX::Solver::ForceAngular *this)
{
  operator delete(this);
}


// Address: 0x16a4110 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14getAssignedUidEPNS0_15InteractingPairE
uint64_t __fastcall RBX::Solver::LDLPGSSolverMT::getAssignedUid(
        RBX::Solver::LDLPGSSolverMT *this,
        RBX::Solver::InteractingPair *pair)
{
  uint64_t result; // rax

  result = pair->uid;
  if ( !result )
  {
    result = *((_QWORD *)this + 27) + 1LL;
    *((_QWORD *)this + 27) = result;
    pair->uid = result;
  }
  return result;
}


// Address: 0x16aa580 | Name: _ZN3RBX6Solver19ConstraintCollisionC2EPNS_4BodyES3_
void __fastcall RBX::Solver::ConstraintCollision::ConstraintCollision(
        RBX::Solver::ConstraintCollision *this,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v4; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 3;
  this->ldlMask = 0;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) &= 0xFC00u;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 0;
  }
  v4 = operator new[](0xD8u);
  *v4 = 0;
  v4[1] = xmmword_3E95E0;
  v4[3] = 0;
  v4[2] = 0;
  *((_QWORD *)v4 + 8) = 0;
  if ( value )
    *v4 = 0;
  *(_OWORD *)((char *)v4 + 72) = 0;
  *(_OWORD *)((char *)v4 + 88) = xmmword_3E95E0;
  *(_OWORD *)((char *)v4 + 120) = 0;
  *(_OWORD *)((char *)v4 + 104) = 0;
  *((_QWORD *)v4 + 17) = 0;
  if ( value )
    *(_OWORD *)((char *)v4 + 72) = 0;
  v4[9] = 0;
  v4[10] = xmmword_3E95E0;
  v4[12] = 0;
  v4[11] = 0;
  *((_QWORD *)v4 + 26) = 0;
  if ( value )
    v4[9] = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v4;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2E68;
  *(_OWORD *)&this->normal.x = 0;
  *(_QWORD *)&this->pointA.y = 0;
  *(_QWORD *)&this->cachedTangent1.x = 1065353216;
  this->cachedTangent1.z = 0.0;
  *((_DWORD *)v4 + 6) = 1065353216;
  *((_DWORD *)v4 + 4) = 1065353216;
  *((_DWORD *)v4 + 24) = 1065353216;
  *((_DWORD *)v4 + 22) = 1065353216;
  *((_DWORD *)v4 + 42) = 1065353216;
  *((_DWORD *)v4 + 40) = 1065353216;
}


// Address: 0x16ab480 | Name: _ZN3RBX6Solver5Force12computeForceERKNS_12SolverConfigEf
void __fastcall RBX::Solver::Force::computeForce(
        RBX::Solver::Force *this,
        const RBX::SolverConfig *_config,
        float a3,
        float _dt)
{
  RBX::Body *bodyA; // rbx
  __int128 v5; // xmm0
  RBX::Solver::SolverRigidBody *rigidBody; // r13
  __int128 v7; // xmm0
  RBX::Body *bodyB; // rbx
  __int128 v9; // xmm0
  RBX::Solver::SolverRigidBody *v10; // r15
  __int128 v11; // xmm0
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  bool v15; // al
  float v16; // xmm2_4
  float v17; // xmm1_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  bool v22; // al
  float v23; // xmm2_4
  float v24; // xmm1_4
  float v25; // xmm0_4
  float v27; // [rsp+14h] [rbp-174h]
  float v28; // [rsp+14h] [rbp-174h]
  float v29; // [rsp+14h] [rbp-174h]
  float v30; // [rsp+14h] [rbp-174h]
  float v31; // [rsp+18h] [rbp-170h]
  float v32; // [rsp+18h] [rbp-170h]
  float v33; // [rsp+18h] [rbp-170h]
  float v34; // [rsp+18h] [rbp-170h]
  float v35; // [rsp+1Ch] [rbp-16Ch]
  float v36; // [rsp+1Ch] [rbp-16Ch]
  float v37; // [rsp+1Ch] [rbp-16Ch]
  float v38; // [rsp+1Ch] [rbp-16Ch]
  __int128 v39; // [rsp+20h] [rbp-168h] BYREF
  __int128 v40; // [rsp+30h] [rbp-158h]
  int v41; // [rsp+40h] [rbp-148h]
  __int64 v42; // [rsp+44h] [rbp-144h] BYREF
  float v43; // [rsp+4Ch] [rbp-13Ch]
  __int128 v44; // [rsp+50h] [rbp-138h] BYREF
  __int128 v45; // [rsp+60h] [rbp-128h]
  int v46; // [rsp+70h] [rbp-118h]
  __int64 v47; // [rsp+74h] [rbp-114h] BYREF
  float z; // [rsp+7Ch] [rbp-10Ch]
  float v49; // [rsp+80h] [rbp-108h] BYREF
  float v50; // [rsp+84h] [rbp-104h]
  float v51; // [rsp+88h] [rbp-100h]
  float v52; // [rsp+90h] [rbp-F8h]
  float v53; // [rsp+94h] [rbp-F4h]
  float v54; // [rsp+98h] [rbp-F0h]
  float v55; // [rsp+A0h] [rbp-E8h]
  float v56; // [rsp+A4h] [rbp-E4h]
  float v57; // [rsp+A8h] [rbp-E0h]
  float v58; // [rsp+B0h] [rbp-D8h]
  float v59; // [rsp+B4h] [rbp-D4h]
  float v60; // [rsp+B8h] [rbp-D0h]
  __int128 v61; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v62; // [rsp+D0h] [rbp-B8h]
  int v63; // [rsp+E0h] [rbp-A8h]
  _BYTE v64[36]; // [rsp+E4h] [rbp-A4h] BYREF
  __int128 v65; // [rsp+110h] [rbp-78h] BYREF
  __int128 v66; // [rsp+120h] [rbp-68h]
  int v67; // [rsp+130h] [rbp-58h]
  _OWORD v68[5]; // [rsp+134h] [rbp-54h] BYREF

  v44 = 0x3F800000u;
  v45 = 0x3F800000u;
  v46 = 1065353216;
  _mm_storel_ps((double *)&v47, (__m128)0LL);
  z = 0.0;
  v39 = 0x3F800000u;
  v40 = 0x3F800000u;
  v41 = 1065353216;
  _mm_storel_ps((double *)&v42, (__m128)0LL);
  v43 = 0.0;
  v65 = 0x3F800000u;
  v66 = 0x3F800000u;
  v67 = 1065353216;
  memset(v68, 0, 36);
  v61 = 0x3F800000u;
  v62 = 0x3F800000u;
  v63 = 1065353216;
  memset(v64, 0, sizeof(v64));
  bodyA = this->bodyA;
  if ( bodyA )
  {
    RBX::Body::updatePV(this->bodyA);
    v46 = LODWORD(bodyA->pv.position.rotation.elt[2][2]);
    v5 = *(_OWORD *)&bodyA->pv.position.rotation.elt[0][0];
    v45 = *(_OWORD *)&bodyA->pv.position.rotation.elt[1][1];
    v44 = v5;
    z = bodyA->pv.position.translation.z;
    v47 = *(_QWORD *)&bodyA->pv.position.translation.x;
    rigidBody = bodyA->root->rigidBody;
    v67 = LODWORD(rigidBody->pv.position.rotation.elt[2][2]);
    v7 = *(_OWORD *)&rigidBody->pv.position.rotation.elt[0][0];
    v66 = *(_OWORD *)&rigidBody->pv.position.rotation.elt[1][1];
    v65 = v7;
    DWORD2(v68[0]) = LODWORD(rigidBody->pv.position.translation.z);
    *(_QWORD *)&v68[0] = *(_QWORD *)&rigidBody->pv.position.translation.x;
    *(_QWORD *)((char *)&v68[1] + 12) = *(_QWORD *)&rigidBody->pv.velocity.rotational.y;
    *(_OWORD *)((char *)v68 + 12) = *(_OWORD *)&rigidBody->pv.velocity.linear.x;
  }
  else
  {
    rigidBody = 0;
  }
  bodyB = this->bodyB;
  if ( bodyB )
  {
    RBX::Body::updatePV(this->bodyB);
    v41 = LODWORD(bodyB->pv.position.rotation.elt[2][2]);
    v9 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
    v40 = *(_OWORD *)&bodyB->pv.position.rotation.elt[1][1];
    v39 = v9;
    v43 = bodyB->pv.position.translation.z;
    v42 = *(_QWORD *)&bodyB->pv.position.translation.x;
    v10 = bodyB->root->rigidBody;
    v63 = LODWORD(v10->pv.position.rotation.elt[2][2]);
    v11 = *(_OWORD *)&v10->pv.position.rotation.elt[0][0];
    v62 = *(_OWORD *)&v10->pv.position.rotation.elt[1][1];
    v61 = v11;
    *(float *)&v64[8] = v10->pv.position.translation.z;
    *(_QWORD *)v64 = *(_QWORD *)&v10->pv.position.translation.x;
    *(_QWORD *)&v64[28] = *(_QWORD *)&v10->pv.velocity.rotational.y;
    *(_OWORD *)&v64[12] = *(_OWORD *)&v10->pv.velocity.linear.x;
  }
  else
  {
    v10 = 0;
  }
  (*((void (__fastcall **)(RBX::Solver::Force *, float *, __int128 *, __int128 *, __int128 *, __int128 *, float, const RBX::SolverConfig *))this->_vptr$InteractingPair
   + 4))(
    this,
    &v49,
    &v65,
    &v61,
    &v44,
    &v39,
    a3,
    _config);
  if ( rigidBody )
  {
    v12 = v49;
    v13 = v50;
    v14 = v51;
    if ( rigidBody->dirty )
    {
      v31 = v49;
      v35 = v50;
      v27 = v51;
      RBX::Solver::SolverRigidBody::update(rigidBody);
      v15 = !rigidBody->dirty;
      v14 = v27;
      v13 = v35;
      v12 = v31;
    }
    else
    {
      v15 = 1;
    }
    rigidBody->force.x = v12 + rigidBody->force.x;
    rigidBody->force.y = v13 + rigidBody->force.y;
    rigidBody->force.z = v14 + rigidBody->force.z;
    v16 = v52;
    v17 = v53;
    v18 = v54;
    if ( !v15 )
    {
      v28 = v54;
      v36 = v53;
      v32 = v52;
      RBX::Solver::SolverRigidBody::update(rigidBody);
      v16 = v32;
      v17 = v36;
      v18 = v28;
    }
    rigidBody->torque.x = v16 + rigidBody->torque.x;
    rigidBody->torque.y = v17 + rigidBody->torque.y;
    rigidBody->torque.z = v18 + rigidBody->torque.z;
  }
  if ( v10 && (*((_BYTE *)this + 34) & 1) != 0 )
  {
    v19 = v55;
    v20 = v56;
    v21 = v57;
    if ( v10->dirty )
    {
      v33 = v55;
      v37 = v56;
      v29 = v57;
      RBX::Solver::SolverRigidBody::update(v10);
      v22 = !v10->dirty;
      v21 = v29;
      v20 = v37;
      v19 = v33;
    }
    else
    {
      v22 = 1;
    }
    v10->force.x = v19 + v10->force.x;
    v10->force.y = v20 + v10->force.y;
    v10->force.z = v21 + v10->force.z;
    v23 = v58;
    v24 = v59;
    v25 = v60;
    if ( !v22 )
    {
      v30 = v60;
      v38 = v59;
      v34 = v58;
      RBX::Solver::SolverRigidBody::update(v10);
      v23 = v34;
      v24 = v38;
      v25 = v30;
    }
    v10->torque.x = v23 + v10->torque.x;
    v10->torque.y = v24 + v10->torque.y;
    v10->torque.z = v25 + v10->torque.z;
  }
}


// Address: 0x16de840 | Name: _ZN3RBX6Solver9PGSSolver14getAssignedUidEPNS0_15InteractingPairE
uint64_t __fastcall RBX::Solver::PGSSolver::getAssignedUid(
        RBX::Solver::PGSSolver *this,
        RBX::Solver::InteractingPair *pair)
{
  uint64_t result; // rax

  result = pair->uid;
  if ( !result )
  {
    result = *((_QWORD *)this + 1) + 1LL;
    *((_QWORD *)this + 1) = result;
    pair->uid = result;
  }
  return result;
}


// Address: 0x17fbe00 | Name: _ZN3RBX6Solver29ConstraintBodyAngularVelocityC2EPNS_4BodyES3_
void __fastcall RBX::Solver::ConstraintBodyAngularVelocity::ConstraintBodyAngularVelocity(
        RBX::Solver::ConstraintBodyAngularVelocity *this,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v4; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 3;
  this->ldlMask = 0;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00
                                                          | 0xD;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 0;
  }
  v4 = operator new[](0xD8u);
  *v4 = 0;
  v4[1] = xmmword_3E95E0;
  v4[3] = 0;
  v4[2] = 0;
  *((_QWORD *)v4 + 8) = 0;
  if ( value )
    *v4 = 0;
  *(_OWORD *)((char *)v4 + 72) = 0;
  *(_OWORD *)((char *)v4 + 88) = xmmword_3E95E0;
  *(_OWORD *)((char *)v4 + 120) = 0;
  *(_OWORD *)((char *)v4 + 104) = 0;
  *((_QWORD *)v4 + 17) = 0;
  if ( value )
    *(_OWORD *)((char *)v4 + 72) = 0;
  v4[9] = 0;
  v4[10] = xmmword_3E95E0;
  v4[12] = 0;
  v4[11] = 0;
  *((_QWORD *)v4 + 26) = 0;
  if ( value )
    v4[9] = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v4;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2D68;
  *(_OWORD *)&this->maxTorque.y = 0;
  *(_OWORD *)&this->targetAngularVelocity.x = 0;
  this->minTorque.z = 0.0;
  this->frame.elt[2][2] = 1.0;
  *(_OWORD *)&this->frame.elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&this->frame.elt[0][0] = xmmword_58DF90;
  *(_WORD *)&this->relativeTo = 2;
  this->legacyMode = 1;
}


// Address: 0x1c6d460 | Name: _ZN3RBX6Solver25ConstraintAchievePositionC2EPNS_4BodyES3_
void __fastcall RBX::Solver::ConstraintAchievePosition::ConstraintAchievePosition(
        RBX::Solver::ConstraintAchievePosition *this,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v4; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 3;
  this->ldlMask = 0;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00
                                                          | 0xC;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 0;
  }
  v4 = operator new[](0xD8u);
  *v4 = 0;
  v4[1] = xmmword_3E95E0;
  v4[3] = 0;
  v4[2] = 0;
  *((_QWORD *)v4 + 8) = 0;
  if ( value )
    *v4 = 0;
  *(_OWORD *)((char *)v4 + 72) = 0;
  *(_OWORD *)((char *)v4 + 88) = xmmword_3E95E0;
  *(_OWORD *)((char *)v4 + 120) = 0;
  *(_OWORD *)((char *)v4 + 104) = 0;
  *((_QWORD *)v4 + 17) = 0;
  if ( value )
    *(_OWORD *)((char *)v4 + 72) = 0;
  v4[9] = 0;
  v4[10] = xmmword_3E95E0;
  v4[12] = 0;
  v4[11] = 0;
  *((_QWORD *)v4 + 26) = 0;
  if ( value )
    v4[9] = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v4;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2CE8;
  *(_OWORD *)&this->pivotA.x = 0;
  *(_QWORD *)&this->pivotB.y = 0;
  _mm_storel_ps((double *)&this->mainDirection.x, (__m128)0x3F800000u);
  this->mainDirection.z = 0.0;
  *(_QWORD *)&this->orthoDirection0.x = 0x3F80000000000000LL;
  this->orthoDirection0.z = 0.0;
  _mm_storel_ps((double *)&this->orthoDirection1.x, (__m128)0LL);
  this->orthoDirection1.z = 1.0;
  *((_BYTE *)this + 116) = *((_BYTE *)this + 116) & 0xFC | 1;
  *(_OWORD *)&this->complianceMaxForce = 0;
  *(_OWORD *)&this->cB.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cB.rotation.elt[1][1] = 0x3F800000u;
  this->cB.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->linearVelocityB.z = 0;
  *(_OWORD *)&this->angularVelocityB.y = 0;
  *(_OWORD *)&this->cB.translation.x = 0;
}


// Address: 0x1c80230 | Name: _ZN3RBX6Solver28ConstraintOrientationVirtualD0Ev
void __fastcall RBX::Solver::ConstraintOrientationVirtual::~ConstraintOrientationVirtual(
        RBX::Solver::ConstraintOrientationVirtual *this)
{
  RBX::Solver::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c80250 | Name: _ZN3RBX6Solver28ConstraintOrientationVirtual24writeVirtualObjectBCacheEv
void __fastcall RBX::Solver::ConstraintOrientationVirtual::writeVirtualObjectBCache(
        RBX::Solver::ConstraintOrientationVirtual *this)
{
  RBX::Body *bodyB; // r14
  __int128 v2; // xmm0

  bodyB = this->bodyB;
  if ( bodyB )
  {
    RBX::Body::updatePV(this->bodyB);
    this->cB.rotation.elt[2][2] = bodyB->pv.position.rotation.elt[2][2];
    v2 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
    *(_OWORD *)&this->cB.rotation.elt[1][1] = *(_OWORD *)&bodyB->pv.position.rotation.elt[1][1];
    *(_OWORD *)&this->cB.rotation.elt[0][0] = v2;
    this->cB.translation = bodyB->pv.position.translation;
    this->angularVelocityB = this->bodyB->root->rigidBody->pv.velocity.rotational;
  }
}


// Address: 0x1c802e0 | Name: _ZN3RBX6Solver28ConstraintOrientationVirtual23readVirtualObjectBCacheERN3G3D15CoordinateFrameERNS0_27SolverBodyDynamicPropertiesE
void __fastcall RBX::Solver::ConstraintOrientationVirtual::readVirtualObjectBCache(
        RBX::Solver::ConstraintOrientationVirtual *this,
        RBX::CoordinateFrame *_cf,
        RBX::Solver::SolverBodyDynamicProperties *_body)
{
  __int128 v3; // xmm0

  _body->integratedAngularVelocity = this->angularVelocityB;
  _body->angularVelocity = this->angularVelocityB;
  _cf->rotation.elt[2][2] = this->cB.rotation.elt[2][2];
  v3 = *(_OWORD *)&this->cB.rotation.elt[0][0];
  *(_OWORD *)&_cf->rotation.elt[1][1] = *(_OWORD *)&this->cB.rotation.elt[1][1];
  *(_OWORD *)&_cf->rotation.elt[0][0] = v3;
  _cf->translation = this->cB.translation;
}


// Address: 0x1c80340 | Name: _ZN3RBX6Solver27ConstraintAlign2AxesVirtualD0Ev
void __fastcall RBX::Solver::ConstraintAlign2AxesVirtual::~ConstraintAlign2AxesVirtual(
        RBX::Solver::ConstraintAlign2AxesVirtual *this)
{
  RBX::Solver::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c80360 | Name: _ZN3RBX6Solver27ConstraintAlign2AxesVirtual24writeVirtualObjectBCacheEv
void __fastcall RBX::Solver::ConstraintAlign2AxesVirtual::writeVirtualObjectBCache(
        RBX::Solver::ConstraintAlign2AxesVirtual *this)
{
  RBX::Body *bodyB; // r14
  __int128 v2; // xmm0

  bodyB = this->bodyB;
  if ( bodyB )
  {
    RBX::Body::updatePV(this->bodyB);
    this->cB.rotation.elt[2][2] = bodyB->pv.position.rotation.elt[2][2];
    v2 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
    *(_OWORD *)&this->cB.rotation.elt[1][1] = *(_OWORD *)&bodyB->pv.position.rotation.elt[1][1];
    *(_OWORD *)&this->cB.rotation.elt[0][0] = v2;
    this->cB.translation = bodyB->pv.position.translation;
    this->angularVelocityB = this->bodyB->root->rigidBody->pv.velocity.rotational;
  }
}


// Address: 0x1c80450 | Name: _ZN3RBX6Solver26ConstraintPerp2AxesVirtualD0Ev
void __fastcall RBX::Solver::ConstraintPerp2AxesVirtual::~ConstraintPerp2AxesVirtual(
        RBX::Solver::ConstraintPerp2AxesVirtual *this)
{
  RBX::Solver::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c80470 | Name: _ZN3RBX6Solver26ConstraintPerp2AxesVirtual24writeVirtualObjectBCacheEv
void __fastcall RBX::Solver::ConstraintPerp2AxesVirtual::writeVirtualObjectBCache(
        RBX::Solver::ConstraintPerp2AxesVirtual *this)
{
  RBX::Body *bodyB; // r14
  __int128 v2; // xmm0

  bodyB = this->bodyB;
  if ( bodyB )
  {
    RBX::Body::updatePV(this->bodyB);
    this->cB.rotation.elt[2][2] = bodyB->pv.position.rotation.elt[2][2];
    v2 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
    *(_OWORD *)&this->cB.rotation.elt[1][1] = *(_OWORD *)&bodyB->pv.position.rotation.elt[1][1];
    *(_OWORD *)&this->cB.rotation.elt[0][0] = v2;
    this->cB.translation = bodyB->pv.position.translation;
    this->angularVelocityB = this->bodyB->root->rigidBody->pv.velocity.rotational;
  }
}


// Address: 0x1c82580 | Name: _ZN3RBX6Solver29ConstraintBodyAngularVelocityC2ENS0_10Constraint5TypesEPNS_4BodyES5_
void __fastcall RBX::Solver::ConstraintBodyAngularVelocity::ConstraintBodyAngularVelocity(
        RBX::Solver::ConstraintBodyAngularVelocity *this,
        RBX::Solver::Constraint::Types type,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v5; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 3;
  this->ldlMask = 0;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = (unsigned __int8)type
                                                          | *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 0;
  }
  v5 = operator new[](0xD8u);
  *v5 = 0;
  v5[1] = xmmword_3E95E0;
  v5[3] = 0;
  v5[2] = 0;
  *((_QWORD *)v5 + 8) = 0;
  if ( value )
    *v5 = 0;
  *(_OWORD *)((char *)v5 + 72) = 0;
  *(_OWORD *)((char *)v5 + 88) = xmmword_3E95E0;
  *(_OWORD *)((char *)v5 + 120) = 0;
  *(_OWORD *)((char *)v5 + 104) = 0;
  *((_QWORD *)v5 + 17) = 0;
  if ( value )
    *(_OWORD *)((char *)v5 + 72) = 0;
  v5[9] = 0;
  v5[10] = xmmword_3E95E0;
  v5[12] = 0;
  v5[11] = 0;
  *((_QWORD *)v5 + 26) = 0;
  if ( value )
    v5[9] = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v5;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2D68;
  *(_OWORD *)&this->maxTorque.y = 0;
  *(_OWORD *)&this->targetAngularVelocity.x = 0;
  this->minTorque.z = 0.0;
  this->frame.elt[2][2] = 1.0;
  *(_OWORD *)&this->frame.elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&this->frame.elt[0][0] = xmmword_58DF90;
  *(_WORD *)&this->relativeTo = 2;
  this->legacyMode = 1;
}


// Address: 0x1c826e0 | Name: _ZN3RBX6Solver36ConstraintBodyAngularVelocityVirtualD0Ev
void __fastcall RBX::Solver::ConstraintBodyAngularVelocityVirtual::~ConstraintBodyAngularVelocityVirtual(
        RBX::Solver::ConstraintBodyAngularVelocityVirtual *this)
{
  RBX::Solver::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c82700 | Name: _ZN3RBX6Solver36ConstraintBodyAngularVelocityVirtual24writeVirtualObjectBCacheEv
void __fastcall RBX::Solver::ConstraintBodyAngularVelocityVirtual::writeVirtualObjectBCache(
        RBX::Solver::ConstraintBodyAngularVelocityVirtual *this)
{
  RBX::Body *bodyB; // r14
  __int128 v2; // xmm0

  bodyB = this->bodyB;
  if ( bodyB )
  {
    RBX::Body::updatePV(this->bodyB);
    this->cB.rotation.elt[2][2] = bodyB->pv.position.rotation.elt[2][2];
    v2 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
    *(_OWORD *)&this->cB.rotation.elt[1][1] = *(_OWORD *)&bodyB->pv.position.rotation.elt[1][1];
    *(_OWORD *)&this->cB.rotation.elt[0][0] = v2;
    this->cB.translation = bodyB->pv.position.translation;
    this->angularVelocityB = this->bodyB->root->rigidBody->pv.velocity.rotational;
  }
}


// Address: 0x1c82790 | Name: _ZN3RBX6Solver36ConstraintBodyAngularVelocityVirtual23readVirtualObjectBCacheERN3G3D15CoordinateFrameERNS0_27SolverBodyDynamicPropertiesE
void __fastcall RBX::Solver::ConstraintBodyAngularVelocityVirtual::readVirtualObjectBCache(
        RBX::Solver::ConstraintBodyAngularVelocityVirtual *this,
        RBX::CoordinateFrame *_cf,
        RBX::Solver::SolverBodyDynamicProperties *_body)
{
  __int128 v3; // xmm0

  _body->integratedAngularVelocity = this->angularVelocityB;
  _body->angularVelocity = this->angularVelocityB;
  _cf->rotation.elt[2][2] = this->cB.rotation.elt[2][2];
  v3 = *(_OWORD *)&this->cB.rotation.elt[0][0];
  *(_OWORD *)&_cf->rotation.elt[1][1] = *(_OWORD *)&this->cB.rotation.elt[1][1];
  *(_OWORD *)&_cf->rotation.elt[0][0] = v3;
  _cf->translation = this->cB.translation;
}


