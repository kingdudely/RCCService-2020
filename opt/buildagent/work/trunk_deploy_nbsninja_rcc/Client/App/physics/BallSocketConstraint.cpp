// Address: 0x1c73a20 | Name: _ZN3RBX11Constraints20BallSocketConstraint16setLimitsEnabledEb
void __fastcall RBX::Constraints::BallSocketConstraint::setLimitsEnabled(
        RBX::Constraints::BallSocketConstraint *this,
        bool enable)
{
  RBX::MechanicalJoint *joint; // rdi

  if ( this->limitsEnabled != enable )
  {
    this->limitsEnabled = enable;
    joint = this->joint;
    if ( enable )
      RBX::MechanicalJoint::addSolverConstraint(joint, this->coneConstraint);
    else
      RBX::MechanicalJoint::removeSolverConstraint(joint, this->coneConstraint);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A98F18);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A98EC0);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A98F70);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A98FC8);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A99020);
    RBX::Instance::raisePropertyChanged(this, &stru_2A98E68);
  }
}


// Address: 0x1c73ad0 | Name: _ZN3RBX11Constraints20BallSocketConstraint11setMaxAngleEf
void __fastcall RBX::Constraints::BallSocketConstraint::setMaxAngle(
        RBX::Constraints::BallSocketConstraint *this,
        float a2,
        float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // xmm0_4
  RBX::Solver::ConstraintCone *coneConstraint; // rax
  float v8; // [rsp+0h] [rbp-Ch] BYREF
  int v9; // [rsp+4h] [rbp-8h] BYREF
  int v10; // [rsp+8h] [rbp-4h] BYREF

  v8 = a2;
  v9 = 1127481344;
  v3 = (float *)&v9;
  if ( a2 < 180.0 )
    v3 = &v8;
  v4 = (float *)&v10;
  if ( *v3 > 0.0 )
    v4 = v3;
  v10 = 0;
  v5 = *v4;
  v8 = v5;
  v6 = v5;
  if ( this->maxAngle != v5 )
  {
    this->maxAngle = v5;
    coneConstraint = this->coneConstraint;
    if ( coneConstraint )
      coneConstraint->maxAngle = v6 * 0.017453292;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98EC0);
  }
}


// Address: 0x1c73b60 | Name: _ZN3RBX11Constraints20BallSocketConstraint14setRestitutionEf
void __fastcall RBX::Constraints::BallSocketConstraint::setRestitution(
        RBX::Constraints::BallSocketConstraint *this,
        float a2,
        float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  RBX::Solver::ConstraintCone *coneConstraint; // rcx
  RBX::Solver::ConstraintTwist *twistConstraint; // rcx
  float v8; // [rsp+0h] [rbp-Ch] BYREF
  int v9; // [rsp+4h] [rbp-8h] BYREF
  int v10; // [rsp+8h] [rbp-4h] BYREF

  v8 = a2;
  v9 = 1065353216;
  v3 = (float *)&v9;
  if ( a2 < 1.0 )
    v3 = &v8;
  v4 = (float *)&v10;
  if ( *v3 > 0.0 )
    v4 = v3;
  v10 = 0;
  v5 = *v4;
  v8 = v5;
  if ( this->restitution != v5 )
  {
    this->restitution = v5;
    coneConstraint = this->coneConstraint;
    if ( coneConstraint )
      coneConstraint->restitution = v5;
    twistConstraint = this->twistConstraint;
    if ( twistConstraint )
      twistConstraint->restitution = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98F18);
  }
}


// Address: 0x1c73bf0 | Name: _ZN3RBX11Constraints20BallSocketConstraint21setTwistLimitsEnabledEb
void __fastcall RBX::Constraints::BallSocketConstraint::setTwistLimitsEnabled(
        RBX::Constraints::BallSocketConstraint *this,
        bool enable)
{
  if ( this->twistLimitsEnabled != enable )
  {
    this->twistLimitsEnabled = enable;
    if ( enable && this->limitsEnabled )
      RBX::MechanicalJoint::addSolverConstraint(this->joint, this->twistConstraint);
    else
      RBX::MechanicalJoint::removeSolverConstraint(this->joint, this->twistConstraint);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A98FC8);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A99020);
    RBX::Instance::raisePropertyChanged(this, &stru_2A98F70);
  }
}


// Address: 0x1c73c80 | Name: _ZN3RBX11Constraints20BallSocketConstraint16setTwistMaxAngleEf
void __fastcall RBX::Constraints::BallSocketConstraint::setTwistMaxAngle(
        RBX::Constraints::BallSocketConstraint *this,
        float a2,
        float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // xmm0_4
  RBX::Solver::ConstraintTwist *twistConstraint; // rax
  float v8; // [rsp+0h] [rbp-Ch] BYREF
  int v9; // [rsp+4h] [rbp-8h] BYREF
  int v10; // [rsp+8h] [rbp-4h] BYREF

  v8 = a2;
  v9 = 1127481344;
  v3 = (float *)&v9;
  if ( a2 < 180.0 )
    v3 = &v8;
  v4 = (float *)&v10;
  if ( *v3 > -180.0 )
    v4 = v3;
  v10 = -1020002304;
  v5 = *v4;
  v8 = v5;
  v6 = v5;
  if ( this->twistMaxAngle != v5 )
  {
    this->twistMaxAngle = v5;
    twistConstraint = this->twistConstraint;
    if ( twistConstraint )
      twistConstraint->twistMaxAngle = v6 * 0.017453292;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98FC8);
  }
}


// Address: 0x1c73d10 | Name: _ZN3RBX11Constraints20BallSocketConstraint16setTwistMinAngleEf
void __fastcall RBX::Constraints::BallSocketConstraint::setTwistMinAngle(
        RBX::Constraints::BallSocketConstraint *this,
        float a2,
        float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // xmm0_4
  RBX::Solver::ConstraintTwist *twistConstraint; // rax
  float v8; // [rsp+0h] [rbp-Ch] BYREF
  int v9; // [rsp+4h] [rbp-8h] BYREF
  int v10; // [rsp+8h] [rbp-4h] BYREF

  v8 = a2;
  v9 = 1127481344;
  v3 = (float *)&v9;
  if ( a2 < 180.0 )
    v3 = &v8;
  v4 = (float *)&v10;
  if ( *v3 > -180.0 )
    v4 = v3;
  v10 = -1020002304;
  v5 = *v4;
  v8 = v5;
  v6 = v5;
  if ( this->twistMinAngle != v5 )
  {
    this->twistMinAngle = v5;
    twistConstraint = this->twistConstraint;
    if ( twistConstraint )
      twistConstraint->twistMinAngle = v6 * 0.017453292;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99020);
  }
}


// Address: 0x1c73da0 | Name: _ZN3RBX11Constraints20BallSocketConstraint9setRadiusEf
void __fastcall RBX::Constraints::BallSocketConstraint::setRadius(
        RBX::Constraints::BallSocketConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->radius != v3 )
  {
    this->radius = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99078);
  }
}


// Address: 0x1c73de0 | Name: _ZNK3RBX11Constraints20BallSocketConstraint24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::BallSocketConstraint::isPropertyHiddenInStudio(
        const RBX::Constraints::BallSocketConstraint *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  const RBX::Name *category; // rdi
  unsigned __int64 v4; // rax
  const RBX::Name *v5; // rdi
  unsigned __int64 v6; // rax
  bool result; // al

  category = p->category;
  v4 = *(unsigned __int8 *)category;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)category + 1) != 6 )
      goto LABEL_7;
  }
  else if ( v4 >> 1 != 6 )
  {
    goto LABEL_7;
  }
  if ( !(unsigned int)std::string::compare(category, 0, -1, "Limits", 6) && !this->limitsEnabled )
    return 1;
LABEL_7:
  v5 = p->category;
  v6 = *(unsigned __int8 *)v5;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)v5 + 1) != 11 )
      return 0;
  }
  else if ( v6 >> 1 != 11 )
  {
    return 0;
  }
  if ( (unsigned int)std::string::compare(v5, 0, -1, "TwistLimits", 11) )
    return 0;
  result = 1;
  if ( this->twistLimitsEnabled && this->limitsEnabled )
    return 0;
  return result;
}


// Address: 0x1c73eb0 | Name: _ZN3RBX11Constraints20BallSocketConstraintC2Ev
void __fastcall RBX::Constraints::BallSocketConstraint::BallSocketConstraint(
        RBX::Constraints::BallSocketConstraint *this)
{
  char *v1; // rax
  char *v2; // rbx
  bool value; // bp
  char *v4; // rax
  __m128i si128; // xmm1
  char *v6; // rax
  char *v7; // rbx
  bool v8; // bp
  __m128i *v9; // rax
  float restitution; // r13d
  char *v11; // rax
  char *v12; // rbx
  _OWORD *v13; // rax
  void *v14[9]; // [rsp+0h] [rbp-48h] BYREF

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_297B9C8;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297BB80,
                                           (__m128i)(unsigned __int64)&off_297BB98);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_297B4A0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297B658,
                                           (__m128i)(unsigned __int64)&off_297B670);
  this->limitsEnabled = 0;
  *(_QWORD *)&this->maxAngle = 1110704128;
  this->twistLimitsEnabled = 0;
  *(_QWORD *)&this->twistMaxAngle = 0xC234000042340000LL;
  this->radius = 0.15000001;
  *(_OWORD *)&this->ballInSocket = 0;
  this->twistConstraint = 0;
  strcpy((char *)&v14[2] + 1, "aint");
  HIWORD(v14[2]) = 0;
  strcpy((char *)v14, "(BallSocketConst");
  RBX::Instance::setName(this, (const std::string *)v14);
  if ( ((__int64)v14[0] & 1) != 0 )
    operator delete(v14[2]);
  this->color.number = RBX::BrickColor::Number::roblox_1009;
  v1 = (char *)operator new(0x50u);
  v2 = v1;
  *(_OWORD *)(v1 + 8) = 0;
  *((_QWORD *)v1 + 3) = 0;
  *(_QWORD *)v1 = &off_28D2570;
  *((_WORD *)v1 + 16) = 3;
  v1[34] = 7;
  *(_WORD *)(v1 + 35) = 5;
  *((_QWORD *)v1 + 6) = 0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v1 + 6) = 0;
    v1[33] = 3;
  }
  v4 = (char *)operator new[](0xD8u);
  *(_OWORD *)v4 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  *((__m128i *)v4 + 1) = si128;
  *((_OWORD *)v4 + 3) = 0;
  *((_OWORD *)v4 + 2) = 0;
  *((_QWORD *)v4 + 8) = 0;
  if ( value )
    *(_OWORD *)v4 = 0;
  *(_OWORD *)(v4 + 72) = 0;
  *(__m128i *)(v4 + 88) = si128;
  *(_OWORD *)(v4 + 120) = 0;
  *(_OWORD *)(v4 + 104) = 0;
  *((_QWORD *)v4 + 17) = 0;
  if ( value )
    *(_OWORD *)(v4 + 72) = 0;
  *((_OWORD *)v4 + 9) = 0;
  *((__m128i *)v4 + 10) = si128;
  *((_OWORD *)v4 + 12) = 0;
  *((_OWORD *)v4 + 11) = 0;
  *((_QWORD *)v4 + 26) = 0;
  if ( value )
    *((_OWORD *)v4 + 9) = 0;
  *((_QWORD *)v2 + 5) = v4;
  *(_QWORD *)v2 = &off_28D2728;
  *(_OWORD *)(v2 + 56) = 0;
  *((_QWORD *)v2 + 9) = 0;
  this->ballInSocket = (RBX::Solver::ConstraintBallInSocket *)v2;
  RBX::MechanicalJoint::addSolverConstraint(this->joint, (RBX::Solver::Constraint *)v2);
  v6 = (char *)operator new(0x58u);
  v7 = v6;
  *(_OWORD *)(v6 + 8) = 0;
  *((_QWORD *)v6 + 3) = 0;
  *(_QWORD *)v6 = &off_28D2570;
  *((_WORD *)v6 + 16) = 1;
  v6[34] = 0;
  *(_WORD *)(v6 + 35) = 22;
  *((_QWORD *)v6 + 6) = 0x3F8000003F800000LL;
  v8 = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v6 + 6) = 0;
    v6[33] = 0;
  }
  v9 = (__m128i *)operator new[](0x48u);
  *v9 = 0;
  v9[1] = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  v9[3] = 0;
  v9[2] = 0;
  v9[4].m128i_i64[0] = 0;
  if ( v8 )
    *v9 = 0;
  *((_QWORD *)v7 + 5) = v9;
  *(_QWORD *)v7 = &off_28D2F68;
  *(_OWORD *)(v7 + 56) = xmmword_3EAE60;
  *((_QWORD *)v7 + 9) = 0;
  this->coneConstraint = (RBX::Solver::ConstraintCone *)v7;
  *((float *)v7 + 20) = this->maxAngle * 0.017453292;
  restitution = this->restitution;
  *((float *)v7 + 21) = restitution;
  v11 = (char *)operator new(0x78u);
  v12 = v11;
  *(_OWORD *)(v11 + 8) = 0;
  *((_QWORD *)v11 + 3) = 0;
  *(_QWORD *)v11 = &off_28D2570;
  *((_WORD *)v11 + 16) = 1;
  v11[34] = 0;
  *(_WORD *)(v11 + 35) = 25;
  *((_QWORD *)v11 + 6) = 0x3F8000003F800000LL;
  if ( v8 )
  {
    *((_QWORD *)v11 + 6) = 0;
    v11[33] = 0;
  }
  v13 = operator new[](0x48u);
  *v13 = 0;
  v13[1] = xmmword_3E95E0;
  v13[3] = 0;
  v13[2] = 0;
  *((_QWORD *)v13 + 8) = 0;
  if ( v8 )
    *v13 = 0;
  *((_QWORD *)v12 + 5) = v13;
  *(_QWORD *)v12 = &off_28D2FE8;
  *(_OWORD *)(v12 + 56) = xmmword_3EAE60;
  *(_OWORD *)(v12 + 72) = xmmword_3EA480;
  *(_OWORD *)(v12 + 88) = xmmword_3E4990;
  this->twistConstraint = (RBX::Solver::ConstraintTwist *)v12;
  *((float *)v12 + 26) = this->twistMaxAngle * 0.017453292;
  *((float *)v12 + 27) = 0.017453292 * this->twistMinAngle;
  *((float *)v12 + 28) = restitution;
}


// Address: 0x1c742f0 | Name: _ZN3RBX11Constraints20BallSocketConstraintD2Ev
void __fastcall RBX::Constraints::BallSocketConstraint::~BallSocketConstraint(
        RBX::Constraints::BallSocketConstraint *this)
{
  RBX::Solver::ConstraintTwist *twistConstraint; // rdi
  RBX::Solver::ConstraintCone *coneConstraint; // rdi
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297B4A0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297B658,
                                           (__m128i)(unsigned __int64)&off_297B670);
  twistConstraint = this->twistConstraint;
  if ( twistConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintTwist *))twistConstraint->_vptr$InteractingPair + 1))(twistConstraint);
  coneConstraint = this->coneConstraint;
  if ( coneConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintCone *))coneConstraint->_vptr$InteractingPair + 1))(coneConstraint);
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c74370 | Name: _ZN3RBX11Constraints20BallSocketConstraintD0Ev
void __fastcall RBX::Constraints::BallSocketConstraint::~BallSocketConstraint(
        RBX::Constraints::BallSocketConstraint *this)
{
  RBX::Solver::ConstraintTwist *twistConstraint; // rdi
  RBX::Solver::ConstraintCone *coneConstraint; // rdi
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297B4A0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297B658,
                                           (__m128i)(unsigned __int64)&off_297B670);
  twistConstraint = this->twistConstraint;
  if ( twistConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintTwist *))twistConstraint->_vptr$InteractingPair + 1))(twistConstraint);
  coneConstraint = this->coneConstraint;
  if ( coneConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintCone *))coneConstraint->_vptr$InteractingPair + 1))(coneConstraint);
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c743f0 | Name: _ZN3RBX11Constraints20BallSocketConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::BallSocketConstraint::updateSolverConstraints(
        RBX::Constraints::BallSocketConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Solver::ConstraintBallInSocket *v4; // r15
  RBX::Solver::ConstraintCone *v5; // r15
  RBX::Solver::ConstraintTwist *v6; // r15
  RBX::Solver::ConstraintTwist *v7; // rbx
  RBX::Attachment *Attachment1; // r14
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // r15
  RBX::Solver::ConstraintCone *coneConstraint; // r15
  RBX::Solver::ConstraintTwist *twistConstraint; // r15
  RBX::Solver::ConstraintTwist *v12; // rbx
  RBX::Vector3 v13; // 0:kr00_12.12
  RBX::Vector3 v14; // 0:kr14_12.12
  RBX::Vector3 v15; // 0:kr20_12.12
  RBX::Vector3 v16; // 0:kr34_12.12
  RBX::Vector3 PivotInPart; // 0:kr40_12.12
  RBX::Vector3 AxisInPart; // 0:kr54_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr60_12.12
  RBX::Vector3 v20; // 0:kr74_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    ballInSocket = this->ballInSocket;
    PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(PivotInPart.x);
    v2.m128_i32[1] = LODWORD(PivotInPart.y);
    _mm_storel_ps((double *)&ballInSocket->pointB.x, v2);
    ballInSocket->pointB.z = PivotInPart.z;
    coneConstraint = this->coneConstraint;
    AxisInPart = RBX::Attachment::getAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(AxisInPart.x);
    v2.m128_i32[1] = LODWORD(AxisInPart.y);
    _mm_storel_ps((double *)&coneConstraint->axisB.x, v2);
    coneConstraint->axisB.z = AxisInPart.z;
    twistConstraint = this->twistConstraint;
    SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
    v2.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
    _mm_storel_ps((double *)&twistConstraint->coneAxisB.x, v2);
    twistConstraint->coneAxisB.z = SecondaryAxisInPart.z;
    v12 = this->twistConstraint;
    v20 = RBX::Attachment::getAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(v20.x);
    v2.m128_i32[1] = LODWORD(v20.y);
    _mm_storel_ps((double *)&v12->twistAxisB.x, v2);
    v12->twistAxisB.z = v20.z;
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v4 = this->ballInSocket;
    v13 = RBX::Attachment::getPivotInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v13.x);
    v2.m128_i32[1] = LODWORD(v13.y);
    _mm_storel_ps((double *)&v4->pointA.x, v2);
    v4->pointA.z = v13.z;
    v5 = this->coneConstraint;
    v14 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v14.x);
    v2.m128_i32[1] = LODWORD(v14.y);
    _mm_storel_ps((double *)&v5->axisA.x, v2);
    v5->axisA.z = v14.z;
    v6 = this->twistConstraint;
    v15 = RBX::Attachment::getSecondaryAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v15.x);
    v2.m128_i32[1] = LODWORD(v15.y);
    _mm_storel_ps((double *)&v6->coneAxisA.x, v2);
    v6->coneAxisA.z = v15.z;
    v7 = this->twistConstraint;
    v16 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v16.x);
    v2.m128_i32[1] = LODWORD(v16.y);
    _mm_storel_ps((double *)&v7->twistAxisA.x, v2);
    v7->twistAxisA.z = v16.z;
  }
}


// Address: 0x1c744f0 | Name: _ZNK3RBX11Constraints20BallSocketConstraint15snapAttachment0ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::BallSocketConstraint::snapAttachment0(
        const RBX::Constraints::BallSocketConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 maxAngle_low; // xmm0
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *v9; // rax
  RBX::Attachment *v10; // rax
  RBX::Attachment *v11; // rax
  float z; // xmm1_4
  RBX::Vector3 inputAxis; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3 staticAxis; // [rsp+18h] [rbp-30h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v18; // 0:kr34_12.12
  RBX::Vector3 v19; // 0:kr40_12.12
  RBX::Vector3 v20; // 0:kr54_12.12

  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment1);
  maxAngle_low.m128_i32[0] = LODWORD(PivotInWorld.x);
  maxAngle_low.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&p->x, maxAngle_low);
  p->z = PivotInWorld.z;
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(Attachment0);
  maxAngle_low.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  maxAngle_low.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&a1->x, maxAngle_low);
  a1->z = SecondaryAxisInWorld.z;
  if ( this->limitsEnabled )
  {
    v9 = RBX::Constraints::Constraint::getAttachment1(this);
    AxisInWorld = RBX::Attachment::getAxisInWorld(v9);
    maxAngle_low.m128_i32[0] = LODWORD(AxisInWorld.x);
    maxAngle_low.m128_i32[1] = LODWORD(AxisInWorld.y);
    _mm_storel_ps((double *)&staticAxis.x, maxAngle_low);
    staticAxis.z = AxisInWorld.z;
    v10 = RBX::Constraints::Constraint::getAttachment0(this);
    v18 = RBX::Attachment::getAxisInWorld(v10);
    maxAngle_low.m128_i32[0] = LODWORD(v18.x);
    maxAngle_low.m128_i32[1] = LODWORD(v18.y);
    _mm_storel_ps((double *)&inputAxis.x, maxAngle_low);
    inputAxis.z = v18.z;
    maxAngle_low = (__m128)LODWORD(this->maxAngle);
    v19 = RBX::Constraints::snapToMaxAngle(&staticAxis, &inputAxis, v18.z);
    maxAngle_low.m128_i32[0] = LODWORD(v19.x);
    maxAngle_low.m128_i32[1] = LODWORD(v19.y);
    z = v19.z;
  }
  else
  {
    v11 = RBX::Constraints::Constraint::getAttachment0(this);
    v20 = RBX::Attachment::getAxisInWorld(v11);
    maxAngle_low.m128_i32[0] = LODWORD(v20.x);
    maxAngle_low.m128_i32[1] = LODWORD(v20.y);
    z = v20.z;
  }
  _mm_storel_ps((double *)&a0->x, maxAngle_low);
  a0->z = z;
}


// Address: 0x1c745c0 | Name: _ZN3RBX11ConstraintsL14snapToMaxAngleERKN3G3D7Vector3ES4_f
double __fastcall RBX::Constraints::snapToMaxAngle(
        const RBX::Vector3 *staticAxis,
        const RBX::Vector3 *inputAxis,
        float a3,
        float maxAngle)
{
  float x; // xmm0_4
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm5
  __m128 v8; // xmm6
  __m128 v9; // xmm5
  float v10; // xmm2_4
  __m128 v11; // xmm1
  __m128 v12; // xmm4
  __m128 v13; // xmm6
  __m128 v14; // xmm6
  float v15; // xmm1_4
  float v16; // xmm2_4
  __m128 v17; // xmm3
  float v18; // xmm1_4
  double result; // xmm0_8
  float v21; // [rsp+4h] [rbp-64h]
  G3D::Vector3 v22; // [rsp+8h] [rbp-60h] BYREF
  G3D::Matrix3 v23; // [rsp+18h] [rbp-50h] BYREF
  G3D::Vector3 v24; // [rsp+40h] [rbp-28h] BYREF
  __m128 v25; // [rsp+50h] [rbp-18h]

  x = inputAxis->x;
  v5 = (__m128)*(unsigned __int64 *)&inputAxis->y;
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)&staticAxis->y);
  v7 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v8 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(staticAxis->x), v7, 0), v7, 226), v5);
  v9 = (__m128)_mm_shuffle_epi32((__m128i)v5, 229);
  v10 = staticAxis->x * v5.m128_f32[0];
  v11 = _mm_mul_ps(v5, v6);
  v11.m128_f32[0] = _mm_shuffle_ps(v11, v11, 229).m128_f32[0]
                  + (float)((float)(inputAxis->x * staticAxis->x) + v11.m128_f32[0]);
  v12 = _mm_shuffle_ps((__m128)LODWORD(inputAxis->x), v9, 0);
  v25 = v9;
  v13 = _mm_sub_ps(v8, _mm_mul_ps(_mm_shuffle_ps(v12, v9, 226), v6));
  _mm_storel_ps((double *)&v22.x, v13);
  v22.z = (float)(x * v6.m128_f32[0]) - v10;
  v14 = _mm_mul_ps(v13, v13);
  v15 = (float)(a3 * -0.017453292)
      + atan2f(
          fsqrt((float)(v22.z * v22.z) + (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] + v14.m128_f32[0])),
          v11.m128_f32[0]);
  v21 = v15;
  if ( v15 <= 0.0 )
    return *(double *)&inputAxis->x;
  G3D::Vector3::unitize(&v22, v15);
  v16 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v22.x, 229).m128i_i32;
  v17 = (__m128)0x3F800000u;
  v17.m128_f32[0] = 1.0 / fsqrt((float)(v22.z * v22.z) + (float)((float)(v16 * v16) + (float)(v22.x * v22.x)));
  v18 = v22.z * v17.m128_f32[0];
  _mm_storel_ps((double *)&v24.x, _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&v22.x));
  v24.z = v18;
  G3D::Matrix3::fromAxisAngleFast(&v23, &v24, v21);
  *(_QWORD *)&result = _mm_add_ps(
                         _mm_mul_ps(
                           _mm_shuffle_ps((__m128)LODWORD(inputAxis->z), (__m128)LODWORD(inputAxis->z), 224),
                           _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][2]), (__m128)LODWORD(v23.elt[1][2]))),
                         _mm_add_ps(
                           _mm_mul_ps(
                             _mm_shuffle_ps((__m128)LODWORD(inputAxis->y), (__m128)LODWORD(inputAxis->y), 224),
                             _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][1]), (__m128)LODWORD(v23.elt[1][1]))),
                           _mm_mul_ps(
                             _mm_shuffle_ps((__m128)LODWORD(inputAxis->x), (__m128)LODWORD(inputAxis->x), 224),
                             _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][0]), (__m128)LODWORD(v23.elt[1][0]))))).m128_u64[0];
  return result;
}


// Address: 0x1c74790 | Name: _ZNK3RBX11Constraints20BallSocketConstraint15snapAttachment1ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::BallSocketConstraint::snapAttachment1(
        const RBX::Constraints::BallSocketConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 maxAngle_low; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment *v9; // rax
  RBX::Attachment *v10; // rax
  RBX::Attachment *v11; // rax
  float z; // xmm1_4
  RBX::Vector3 inputAxis; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3 staticAxis; // [rsp+18h] [rbp-30h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v18; // 0:kr34_12.12
  RBX::Vector3 v19; // 0:kr40_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  maxAngle_low.m128_i32[0] = LODWORD(PivotInWorld.x);
  maxAngle_low.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&p->x, maxAngle_low);
  p->z = PivotInWorld.z;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(Attachment1);
  maxAngle_low.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  maxAngle_low.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&a1->x, maxAngle_low);
  a1->z = SecondaryAxisInWorld.z;
  if ( this->limitsEnabled )
  {
    v9 = RBX::Constraints::Constraint::getAttachment0(this);
    AxisInWorld = RBX::Attachment::getAxisInWorld(v9);
    maxAngle_low.m128_i32[0] = LODWORD(AxisInWorld.x);
    maxAngle_low.m128_i32[1] = LODWORD(AxisInWorld.y);
    _mm_storel_ps((double *)&staticAxis.x, maxAngle_low);
    staticAxis.z = AxisInWorld.z;
    v10 = RBX::Constraints::Constraint::getAttachment1(this);
    v18 = RBX::Attachment::getAxisInWorld(v10);
    maxAngle_low.m128_i32[0] = LODWORD(v18.x);
    maxAngle_low.m128_i32[1] = LODWORD(v18.y);
    z = v18.z;
    _mm_storel_ps((double *)&inputAxis.x, maxAngle_low);
    inputAxis.z = v18.z;
    maxAngle_low = (__m128)LODWORD(this->maxAngle);
    *(double *)maxAngle_low.m128_u64 = RBX::Constraints::snapToMaxAngle(
                                         &staticAxis,
                                         &inputAxis,
                                         maxAngle_low.m128_f32[0],
                                         v18.z);
  }
  else
  {
    v11 = RBX::Constraints::Constraint::getAttachment1(this);
    v19 = RBX::Attachment::getAxisInWorld(v11);
    maxAngle_low.m128_i32[0] = LODWORD(v19.x);
    maxAngle_low.m128_i32[1] = LODWORD(v19.y);
    z = v19.z;
  }
  _mm_storel_ps((double *)&a0->x, maxAngle_low);
  a0->z = z;
}


// Address: 0x1c74860 | Name: _ZN3RBX11Constraints20BallSocketConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::BallSocketConstraint::processWidget(
        RBX::Constraints::BallSocketConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  float v5; // xmm3_4
  RBX::Constraints::BallSocketConstraint *v8; // r13
  bool showDetails; // r14
  __m128 v10; // xmm0
  float v11; // xmm1_4
  RBX::Constraints::WidgetContext::Pass *p_pass; // rbp
  float *v13; // rax
  __m128 v14; // xmm0
  unsigned __int64 v15; // xmm2_8
  float *p_maxAngle; // r14
  float maxAngle; // ecx
  float *v18; // rax
  float *v19; // r15
  const G3D::Color3 *v20; // rax
  __int64 v21; // rcx
  __m128 v22; // xmm9
  __m128 v23; // xmm1
  __m128 v24; // xmm8
  __m128 v26; // xmm4
  float v27; // xmm7_4
  __m128 v28; // xmm4
  __m128 v29; // xmm0
  float v30; // xmm1_4
  __m128 v31; // xmm0
  float v32; // ecx
  const std::vector<float> *v33; // r8
  float *v34; // rax
  bool v35; // zf
  float v36; // xmm0_4
  float *v37; // rax
  const G3D::Color3 *v38; // rax
  __int64 v39; // rcx
  float twistMaxAngle; // xmm0_4
  __m128 twistMinAngle_low; // xmm1
  __m128 v42; // xmm0
  __m128 v43; // xmm6
  __m128 v44; // xmm8
  __m128 v45; // xmm1
  __m128 v46; // xmm7
  __m128 v47; // xmm0
  __m128 v48; // xmm6
  float v49; // xmm3_4
  __m128 v50; // xmm2
  float twistMinAngle; // ecx
  float *v52; // rax
  float v53; // ecx
  float *v54; // rax
  __m128 v55; // xmm4
  __m128 v56; // xmm3
  __m128 v57; // xmm1
  double v58; // xmm0_8
  double v59; // xmm1_8
  RBX::Constraints::WidgetContext::Pass *v60; // rbp
  _DWORD *v61; // rax
  float v62; // ecx
  float *v63; // rax
  float v64; // ecx
  float *v65; // rax
  float v66; // xmm0_4
  float *v67; // rax
  float v68; // ecx
  float *v69; // rax
  float v70; // ecx
  float *v71; // rax
  float v72; // [rsp+0h] [rbp-1B8h] BYREF
  float z; // [rsp+4h] [rbp-1B4h]
  RBX::Constraints::WidgetContext::Pass *v74; // [rsp+8h] [rbp-1B0h]
  RBX::Vector3 axis1; // [rsp+10h] [rbp-1A8h] BYREF
  std::vector<float> *numericalData[2]; // [rsp+20h] [rbp-198h]
  RBX::Vector3 toVec; // [rsp+30h] [rbp-188h] BYREF
  RBX::Vector3 p0; // [rsp+40h] [rbp-178h] BYREF
  __m128 v79; // [rsp+50h] [rbp-168h]
  RBX::Vector3 axis0; // [rsp+68h] [rbp-150h] BYREF
  RBX::Matrix3 __x; // [rsp+78h] [rbp-140h] BYREF
  RBX::Vector3 p1; // [rsp+A0h] [rbp-118h] BYREF
  RBX::Vector3 direction; // [rsp+B0h] [rbp-108h] BYREF
  RBX::Vector3 v84; // [rsp+C0h] [rbp-F8h] BYREF
  RBX::Vector3 radialDirection0; // [rsp+D0h] [rbp-E8h] BYREF
  G3D::Vector3 rotationAxis; // [rsp+E0h] [rbp-D8h] BYREF
  RBX::Attachment *v87[2]; // [rsp+F0h] [rbp-C8h]
  RBX::Matrix3 color; // [rsp+100h] [rbp-B8h] BYREF
  RBX::Vector3 radialDirection1; // [rsp+128h] [rbp-90h] BYREF
  RBX::Matrix3 angleRads; // [rsp+138h] [rbp-80h] BYREF
  RBX::Vector3 fromVec; // [rsp+160h] [rbp-58h] BYREF
  __m128 v92; // [rsp+170h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v94; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v96; // 0:kr34_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr40_12.12
  RBX::Vector3 v98; // 0:kr54_12.12
  RBX::Vector3 v99; // 0:kr60_12.12
  RBX::Vector3 v100; // 0:kr74_12.12
  RBX::Vector3 v101; // 0:kr80_12.12
  G3D::Vector3 v102; // 0:kr94_12.12
  G3D::Vector3 v103; // 0:xmm2_8.8,8:xmm3_4.4

  v8 = this;
  showDetails = context->showDetails;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v79 = v4;
  z = PivotInWorld.z;
  _mm_storel_ps((double *)&p0.x, v4);
  p0.z = PivotInWorld.z;
  v94 = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(v94.x);
  v4.m128_i32[1] = LODWORD(v94.y);
  *(__m128 *)numericalData = v4;
  _mm_storel_ps((double *)&p1.x, v4);
  p1.z = v94.z;
  v87[0] = a0;
  AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&v84.x, v4);
  v84.z = AxisInWorld.z;
  v96 = RBX::Attachment::getAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(v96.x);
  v4.m128_i32[1] = LODWORD(v96.y);
  _mm_storel_ps((double *)&axis0.x, v4);
  axis0.z = v96.z;
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&axis1.x, v4);
  axis1.z = SecondaryAxisInWorld.z;
  *(__m128 *)numericalData = _mm_sub_ps(*(__m128 *)numericalData, v79);
  v10 = _mm_mul_ps(*(__m128 *)numericalData, *(__m128 *)numericalData);
  *(float *)&v74 = v94.z - PivotInWorld.z;
  direction = v84;
  v11 = context->configs.scale * 0.0049999999;
  p_pass = &context->pass;
  z = fsqrt(
        (float)((float)(v94.z - PivotInWorld.z) * (float)(v94.z - PivotInWorld.z))
      + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]));
  if ( z > v11 )
  {
    if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Alignment Problem");
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Warning,
          "Attachments are not at the same location.",
          "The constraint will snap the two attachments together on run. This can cause instabilities if there are other "
          "constraints interacting with this ball-socket.");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          v79.m128_u64[0] = (unsigned __int64)this;
          v13 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v13;
          __x.elt[0][0] = z;
          if ( *(float **)&context[3].intensity == v13 )
          {
            std::vector<float>::__push_back_slow_path<float const&>(
              (std::vector<float> *)&context[3].pass,
              (const float *)&__x);
          }
          else
          {
            *v13 = z;
            *(_QWORD *)&context[3].onTop = v13 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Distance Between Attachments",
            "%.2f studs",
            (const std::vector<float> *)&context[3].pass);
          v8 = (RBX::Constraints::BallSocketConstraint *)v79.m128_u64[0];
        }
      }
    }
    RBX::Constraints::WidgetContext::positionalErrorAxis(context, &p0, &p1, showDetails, 1);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    v14 = (__m128)0x3F800000u;
    v14.m128_f32[0] = 1.0 / z;
    _mm_storel_ps((double *)&direction.x, _mm_mul_ps(*(__m128 *)numericalData, _mm_shuffle_ps(v14, v14, 224)));
    direction.z = *(float *)&v74 * (float)(1.0 / z);
    p_pass = &context->pass;
  }
  if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "A ball-socket constrains its attachments so that they occupy the same position. By default it allows both attachme"
      "nts to freely rotate about all of their axes.");
  v15 = LODWORD(direction.z) ^ 0x8000000080000000LL;
  _mm_storel_ps((double *)&__x, _mm_xor_ps((__m128)*(unsigned __int64 *)&direction.x, *(__m128 *)&stru_3E4970.x));
  LODWORD(__x.elt[0][2]) = v15;
  RBX::Constraints::WidgetContext::sphericalAnnulus(context, &p0, (const RBX::Vector3 *)&__x);
  RBX::Constraints::WidgetContext::sphericalAnnulus(context, &p1, &direction);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  if ( showDetails && v8->limitsEnabled )
  {
    if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Axis (X) of Attachment1");
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
      context,
      a1);
    RBX::Constraints::WidgetContext::primaryAxis(context, &p1, &axis0);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Angular Limit Cone");
      p_maxAngle = &v8->maxAngle;
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        v79.m128_u64[0] = (unsigned __int64)v8;
        maxAngle = v8->maxAngle;
        v18 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v18;
        __x.elt[0][0] = maxAngle;
        if ( *(float **)&context[3].intensity == v18 )
        {
          std::vector<float>::__push_back_slow_path<float const&>(
            (std::vector<float> *)&context[3].pass,
            (const float *)&__x);
        }
        else
        {
          *v18 = maxAngle;
          *(_QWORD *)&context[3].onTop = v18 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Upper Angle",
          "%.2f degrees",
          (const std::vector<float> *)&context[3].pass);
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            "Limiting the angle between the Axis (X) of Attachment0 and Axis (X) of Attachment1.");
        v8 = (RBX::Constraints::BallSocketConstraint *)v79.m128_u64[0];
      }
      v19 = p_maxAngle;
    }
    else
    {
      v19 = &v8->maxAngle;
    }
    RBX::Constraints::WidgetContext::angularLimitCone(context, &p0, &v84, *v19);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    if ( z > (float)(context->configs.scale * 0.050000001) )
    {
      numericalData[0] = (std::vector<float> *)v19;
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Projection of the Axis (X) of Attachment1");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          *(_QWORD *)&v102.x = v15;
          v102.z = v5;
          RBX::HoverTooltipData::add<G3D::Vector3>(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Axis (X) of Attachment1",
            "[%.2f,%.2f,%.2f]",
            (__m128)*(unsigned __int64 *)&axis0.x,
            axis0.z,
            v102);
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Note,
              (const char *)&uri_string,
              "The axis is used by the angular limit.");
        }
      }
      RBX::Constraints::WidgetContext::primaryAxisGhost(context, &p0, &axis0);
      v20 = G3D::Color3::yellow();
      v21 = *(_QWORD *)&v20->r;
      *(float *)&v20 = v20->b;
      *(_QWORD *)&__x.elt[0][0] = v21;
      LODWORD(__x.elt[0][2]) = (_DWORD)v20;
      RBX::Constraints::WidgetContext::axesConnector(context, &p0, &p1, &axis0, &axis1, (const RBX::Color3 *)&__x);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      v19 = (float *)numericalData[0];
    }
    *(_QWORD *)&v103.x = *(_QWORD *)&axis0.y;
    v22 = (__m128)_mm_loadl_epi64((const __m128i *)&v84.y);
    v23 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
    v24 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&axis0.y, 229);
    v103.z = v84.x * axis0.x;
    v26 = _mm_sub_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v84.x), v23, 0), v23, 226),
              (__m128)*(unsigned __int64 *)&axis0.y),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axis0.x), v24, 0), v24, 226), v22));
    v27 = (float)(v22.m128_f32[0] * axis0.x) - (float)(axis0.y * v84.x);
    _mm_storel_ps((double *)&rotationAxis.x, v26);
    rotationAxis.z = v27;
    v28 = _mm_mul_ps(v26, v26);
    v29 = 0;
    v103.x = (float)(v103.x * v22.m128_f32[0]) + v103.z;
    LODWORD(numericalData[0]) = fsqrt(
                                  (float)(v27 * v27)
                                + (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] + v28.m128_f32[0]));
    v29.m128_f32[0] = atan2f(*(float *)numericalData, (float)(v23.m128_f32[0] * v24.m128_f32[0]) + v103.x);
    v30 = *v19 * 0.017453292;
    if ( v29.m128_f32[0] > v30 )
    {
      LODWORD(v74) = v29.m128_i32[0];
      v31 = (__m128)0x3A83126Fu;
      if ( *(float *)numericalData < 0.001 )
      {
        v98 = RBX::Attachment::getSecondaryAxisInWorld(v87[0]);
        v31.m128_i32[0] = LODWORD(v98.x);
        v31.m128_i32[1] = LODWORD(v98.y);
        v30 = v98.z;
        _mm_storel_ps((double *)&rotationAxis.x, v31);
        rotationAxis.z = v98.z;
      }
      G3D::Vector3::unitize(&rotationAxis, v30);
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Angle Above Limit");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Warning,
            "Angle between axes is larger than the maximum allowed.",
            "The constraint will sharply rotate the two parts until the angle between the two axes is within the limit. T"
            "his can cause instabilities in complex mechanisms.");
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            v32 = *v19;
            v33 = (const std::vector<float> *)&context[3].pass;
            v34 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v34;
            __x.elt[0][0] = v32;
            v35 = *(_QWORD *)&context[3].intensity == (_QWORD)v34;
            numericalData[0] = (std::vector<float> *)&context[3].pass;
            if ( v35 )
            {
              std::vector<float>::__push_back_slow_path<float const&>(
                (std::vector<float> *)&context[3].pass,
                (const float *)&__x);
              v33 = numericalData[0];
            }
            else
            {
              *v34 = v32;
              *(_QWORD *)&context[3].onTop = v34 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Upper Angle",
              "%.2f degrees",
              v33);
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v36 = 57.295776 * *(float *)&v74;
              v37 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v37;
              __x.elt[0][0] = v36;
              if ( *(float **)&context[3].intensity == v37 )
              {
                std::vector<float>::__push_back_slow_path<float const&>(numericalData[0], (const float *)&__x);
              }
              else
              {
                *v37 = v36;
                *(_QWORD *)&context[3].onTop = v37 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Current Angle",
                "%.2f degrees",
                numericalData[0]);
            }
          }
        }
      }
      v29 = (__m128)(unsigned int)v74;
      v29.m128_f32[0] = *(float *)&v74 + (float)(*v19 * -0.017453292);
      RBX::Constraints::WidgetContext::angularError(context, &p0, &rotationAxis, &axis0, v29, 1);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    }
    if ( v8->twistLimitsEnabled )
    {
      v74 = p_pass;
      v99 = RBX::Attachment::getAxisInWorld(v87[0]);
      v29.m128_i32[0] = LODWORD(v99.x);
      v29.m128_i32[1] = LODWORD(v99.y);
      _mm_storel_ps((double *)&fromVec.x, v29);
      fromVec.z = v99.z;
      v100 = RBX::Attachment::getAxisInWorld(a1);
      v29.m128_i32[0] = LODWORD(v100.x);
      v29.m128_i32[1] = LODWORD(v100.y);
      _mm_storel_ps((double *)&toVec.x, v29);
      toVec.z = v100.z;
      RBX::Math::fromVectorToVectorRotationImproved(&__x, &fromVec, &toVec);
      if ( z > (float)((float)(context->configs.scale * 0.02) + (float)(context->configs.scale * 0.02)) )
      {
        if ( *v74 == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Projection of the Secondary Axis (Y) of Attachment1");
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            RBX::HoverTooltipData::add<G3D::Vector3>(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              (const char *)&stru_456A13.propertyChangedSignal.head.px + 7,
              "[%.2f,%.2f,%.2f]",
              (__m128)*(unsigned __int64 *)&axis1.x,
              axis1.z,
              v103);
            if ( *v74 == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Note,
                (const char *)&uri_string,
                "Secondary Axis of Attachment1 is used by the twist limits.");
          }
        }
        RBX::Constraints::WidgetContext::secondaryAxisGhost(context, &p0, &axis1);
        v38 = G3D::Color3::orange();
        v39 = *(_QWORD *)&v38->r;
        *(float *)&v38 = v38->b;
        *(_QWORD *)&color.elt[0][0] = v39;
        LODWORD(color.elt[0][2]) = (_DWORD)v38;
        RBX::Constraints::WidgetContext::axesConnector(context, &p0, &p1, &axis1, &toVec, (const RBX::Color3 *)&color);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      }
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
        context,
        a1);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Secondary Axis (Y) of Attachment1");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add<G3D::Vector3>(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Secondary Axis (Y) of Attachment1",
            "[%.2f,%.2f,%.2f]",
            (__m128)*(unsigned __int64 *)&axis1.x,
            axis1.z,
            v103);
          if ( *v74 == RBX::Constraints::WidgetContext::Pass::RayCasting )
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Note,
              (const char *)&uri_string,
              "Secondary Axis of Attachment1 is used by the twist limits.");
        }
      }
      RBX::Constraints::WidgetContext::secondaryAxis(context, &p1, &axis1);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      twistMaxAngle = v8->twistMaxAngle;
      twistMinAngle_low = (__m128)LODWORD(v8->twistMinAngle);
      LODWORD(numericalData[0]) = fminf(v8->twistMinAngle, twistMaxAngle);
      z = fmaxf(twistMinAngle_low.m128_f32[0], twistMaxAngle) * 0.017453292;
      angleRads.elt[0][0] = z;
      RBX::Math::fromRotationAxisAndAngle(&color, &toVec, (const float *)&angleRads);
      v42 = (__m128)LODWORD(numericalData[0]);
      *(float *)numericalData = *(float *)numericalData * 0.017453292;
      radialDirection0.x = *(float *)numericalData;
      RBX::Math::fromRotationAxisAndAngle(&angleRads, &toVec, &radialDirection0.x);
      v101 = RBX::Attachment::getSecondaryAxisInWorld(v87[0]);
      v42.m128_i32[0] = LODWORD(v101.x);
      v42.m128_i32[1] = LODWORD(v101.y);
      twistMinAngle_low.m128_i32[0] = LODWORD(v101.z);
      v43 = _mm_shuffle_ps(v42, v42, 229);
      v44 = (__m128)LODWORD(__x.elt[0][2]);
      v44.m128_f32[0] = (float)(__x.elt[0][2] * v101.z)
                      + (float)((float)(__x.elt[0][1] * v43.m128_f32[0]) + (float)(__x.elt[0][0] * v101.x));
      v45 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(twistMinAngle_low, twistMinAngle_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(__x.elt[1][2]), (__m128)LODWORD(__x.elt[2][2]))),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(__x.elt[1][1]), (__m128)LODWORD(__x.elt[2][1])), v43),
                _mm_mul_ps(
                  _mm_shuffle_ps(v42, v42, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(__x.elt[1][0]), (__m128)LODWORD(__x.elt[2][0])))));
      v46 = _mm_shuffle_ps(v45, v45, 229);
      v47 = _mm_shuffle_ps(v44, v44, 224);
      v48 = _mm_shuffle_ps(v45, v45, 224);
      v49 = (float)(color.elt[2][2] * v46.m128_f32[0])
          + (float)((float)(color.elt[2][1] * v45.m128_f32[0]) + (float)(color.elt[2][0] * v44.m128_f32[0]));
      _mm_storel_ps(
        (double *)&radialDirection0.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(color.elt[0][2]), (__m128)LODWORD(color.elt[1][2])), v46),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(color.elt[0][1]), (__m128)LODWORD(color.elt[1][1])), v48),
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(color.elt[0][0]), (__m128)LODWORD(color.elt[1][0])), v47))));
      radialDirection0.z = v49;
      v50 = _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(angleRads.elt[0][2]), (__m128)LODWORD(angleRads.elt[1][2])),
                v46),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(angleRads.elt[0][1]), (__m128)LODWORD(angleRads.elt[1][1])),
                  v48),
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(angleRads.elt[0][0]), (__m128)LODWORD(angleRads.elt[1][0])),
                  v47)));
      *(__m128 *)v87 = v44;
      v79 = v45;
      v92 = v46;
      v47.m128_f32[0] = (float)(angleRads.elt[2][2] * v46.m128_f32[0])
                      + (float)((float)(angleRads.elt[2][1] * v45.m128_f32[0])
                              + (float)(angleRads.elt[2][0] * v44.m128_f32[0]));
      _mm_storel_ps((double *)&radialDirection1.x, v50);
      LODWORD(radialDirection1.z) = v47.m128_i32[0];
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Twist Limits");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          twistMinAngle = v8->twistMinAngle;
          v52 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v52;
          v72 = twistMinAngle;
          if ( *(float **)&context[3].intensity == v52 )
          {
            std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v72);
          }
          else
          {
            *v52 = twistMinAngle;
            *(_QWORD *)&context[3].onTop = v52 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Twist Lower Angle",
            "%.2f degrees",
            (const std::vector<float> *)&context[3].pass);
          if ( *v74 == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            v53 = v8->twistMaxAngle;
            v54 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v54;
            v72 = v53;
            if ( *(float **)&context[3].intensity == v54 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v72);
            }
            else
            {
              *v54 = v53;
              *(_QWORD *)&context[3].onTop = v54 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Twist Upper Angle",
              "%.2f degrees",
              (const std::vector<float> *)&context[3].pass);
            if ( *v74 == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Note,
                (const char *)&uri_string,
                "Limiting rotation range of the parent part of Attachment1. The limit is specified as a lower and upper v"
                "alue for the angle between the Y-axis of Attachment1 and the plane defined by the Y-axis of Attachment0 "
                "and the Axis (X) of Attachment1.");
          }
        }
      }
      RBX::Constraints::WidgetContext::revoluteLimits(context, &p0, &radialDirection0, &radialDirection1, &toVec);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      v55 = (__m128)_mm_loadl_epi64((const __m128i *)&axis1.y);
      v56 = _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(toVec.z), (__m128)LODWORD(toVec.x)),
              _mm_sub_ps(
                _mm_mul_ps(_mm_unpacklo_ps(*(__m128 *)v87, v79), v55),
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(axis1.x), v55), v79)));
      *(_QWORD *)&v58 = _mm_shuffle_ps(v56, v56, 229).m128_u64[0];
      v57 = _mm_mul_ps(v79, v55);
      *(float *)&v58 = atan2f(
                         (float)(*(float *)&v58
                               + (float)((float)((float)(v92.m128_f32[0] * axis1.x)
                                               - (float)(*(float *)_mm_shuffle_epi32((__m128i)v55, 229).m128i_i32
                                                       * *(float *)v87))
                                       * toVec.y))
                       + v56.m128_f32[0],
                         _mm_shuffle_ps(v57, v57, 229).m128_f32[0]
                       + (float)((float)(*(float *)v87 * axis1.x) + v57.m128_f32[0]));
      v59 = v58;
      v60 = v74;
      v79.m128_i32[0] = LODWORD(v58);
      if ( *(float *)&v58 > z )
      {
        if ( *v74 == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Twist Limits Problem");
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Warning,
              "Secondary Axis of Attachment1 is not within the twist limits.",
              "This can cause a sharp realignment of the two parts when the simulation is run and can cause instabilities.");
            if ( *v60 == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              HIDWORD(v58) = 0;
              *(float *)&v58 = 57.295776 * v79.m128_f32[0];
              v61 = *(_DWORD **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v61;
              v72 = *(float *)&v58;
              if ( *(_DWORD **)&context[3].intensity == v61 )
              {
                std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v72);
              }
              else
              {
                *v61 = LODWORD(v58);
                *(_QWORD *)&context[3].onTop = v61 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Angle to Cone",
                "%.2f degrees",
                (const std::vector<float> *)&context[3].pass);
              if ( *v60 == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                v62 = v8->twistMaxAngle;
                v63 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v63;
                v72 = v62;
                if ( *(float **)&context[3].intensity == v63 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v72);
                }
                else
                {
                  *v63 = v62;
                  *(_QWORD *)&context[3].onTop = v63 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Twist Upper Angle",
                  "%.2f degrees",
                  (const std::vector<float> *)&context[3].pass);
                if ( *v60 == RBX::Constraints::WidgetContext::Pass::RayCasting )
                {
                  v64 = v8->twistMinAngle;
                  v65 = *(float **)&context[3].pass;
                  *(_QWORD *)&context[3].onTop = v65;
                  v72 = v64;
                  if ( *(float **)&context[3].intensity == v65 )
                  {
                    std::vector<float>::__push_back_slow_path<float const&>(
                      (std::vector<float> *)&context[3].pass,
                      &v72);
                  }
                  else
                  {
                    *v65 = v64;
                    *(_QWORD *)&context[3].onTop = v65 + 1;
                  }
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::OtherParams,
                    "Twist Lower Angle",
                    "%.2f degrees",
                    (const std::vector<float> *)&context[3].pass);
                }
              }
            }
          }
        }
        RBX::Constraints::WidgetContext::angularError(context, &p0, &axis1, &radialDirection0, &toVec);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, double, double))context->_vptr$WidgetContext + 4))(
          context,
          v58,
          v59);
        LODWORD(v59) = v79.m128_i32[0];
      }
      if ( *(float *)numericalData > *(float *)&v59 )
      {
        if ( *v60 == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Twist Limit Problem");
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Warning,
              "Secondary Axis of Attachment1 is not within the twist limits.",
              "This can cause a sharp realignment of the two parts when the simulation is run and can cause instabilities.");
            if ( *v60 == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v66 = v79.m128_f32[0] * 57.295776;
              v67 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v67;
              v72 = v66;
              if ( *(float **)&context[3].intensity == v67 )
              {
                std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v72);
              }
              else
              {
                *v67 = v66;
                *(_QWORD *)&context[3].onTop = v67 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Angle to Cone",
                "%.2f degrees",
                (const std::vector<float> *)&context[3].pass);
              if ( *v60 == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                v68 = v8->twistMaxAngle;
                v69 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v69;
                v72 = v68;
                if ( *(float **)&context[3].intensity == v69 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v72);
                }
                else
                {
                  *v69 = v68;
                  *(_QWORD *)&context[3].onTop = v69 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Upper Angle",
                  "%.2f degrees",
                  (const std::vector<float> *)&context[3].pass);
                if ( *v60 == RBX::Constraints::WidgetContext::Pass::RayCasting )
                {
                  v70 = v8->twistMinAngle;
                  v71 = *(float **)&context[3].pass;
                  *(_QWORD *)&context[3].onTop = v71;
                  v72 = v70;
                  if ( *(float **)&context[3].intensity == v71 )
                  {
                    std::vector<float>::__push_back_slow_path<float const&>(
                      (std::vector<float> *)&context[3].pass,
                      &v72);
                  }
                  else
                  {
                    *v71 = v70;
                    *(_QWORD *)&context[3].onTop = v71 + 1;
                  }
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::OtherParams,
                    "Lower Angle",
                    "%.2f degrees",
                    (const std::vector<float> *)&context[3].pass);
                }
              }
            }
          }
        }
        RBX::Constraints::WidgetContext::angularError(context, &p0, &axis1, &radialDirection1, &toVec);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      }
    }
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  }
}


// Address: 0x1c75950 | Name: _ZN3RBX11Constraints20BallSocketConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::BallSocketConstraint::render3dGameAdorn(
        RBX::Constraints::BallSocketConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  __m128 v4; // xmm1
  __m128 v7; // xmm0
  G3D::Color4 v8; // kr00_16
  __m128 radius_low; // xmm0
  G3D::Color4 v10; // kr10_16
  G3D::Vector3 v11; // [rsp+0h] [rbp-D8h]
  G3D::Vector3 translation; // [rsp+10h] [rbp-C8h]
  __int128 v13; // [rsp+20h] [rbp-B8h] BYREF
  __m128 v14; // [rsp+30h] [rbp-A8h] BYREF
  float v15[4]; // [rsp+40h] [rbp-98h] BYREF
  __m128 v16; // [rsp+50h] [rbp-88h] BYREF
  RBX::CoordinateFrame v17; // [rsp+60h] [rbp-78h] BYREF
  _OWORD v18[2]; // [rsp+90h] [rbp-48h] BYREF
  int v19; // [rsp+B0h] [rbp-28h]
  G3D::Vector3 v20; // [rsp+B4h] [rbp-24h]

  RBX::Attachment::getFrameInWorld(&v17, a0);
  translation = v17.translation;
  RBX::Attachment::getFrameInWorld(&v17, a1);
  v11 = v17.translation;
  v7 = (__m128)0x3F800000u;
  *(_OWORD *)&v17.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v17.rotation.elt[1][1] = 0x3F800000u;
  v17.rotation.elt[2][2] = 1.0;
  v17.translation = translation;
  *(float *)&v13 = this->radius;
  DWORD1(v13) = v13;
  DWORD2(v13) = v13;
  *((_QWORD *)&v18[0] + 1) = __PAIR64__(v13, LODWORD(translation.z));
  *(_QWORD *)&v18[0] = *(_QWORD *)&translation.x;
  v8 = RBX::BrickColor::color4(&this->color);
  v4.m128_u64[0] = *(_QWORD *)&v8.b;
  v7.m128_u64[0] = *(_QWORD *)&v8.r;
  v14 = _mm_movelh_ps(v7, v4);
  v16 = 0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, __int128 *, _OWORD *, __m128 *, __m128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    &v17,
    &v13,
    v18,
    &v14,
    &v16,
    1,
    0,
    7,
    0);
  v18[0] = 0x3F800000u;
  v18[1] = 0x3F800000u;
  v19 = 1065353216;
  v20 = v11;
  radius_low = (__m128)LODWORD(this->radius);
  v15[0] = radius_low.m128_f32[0] * 0.75;
  v15[1] = radius_low.m128_f32[0] * 0.75;
  v15[2] = radius_low.m128_f32[0] * 0.75;
  *(G3D::Vector3 *)v14.m128_f32 = v11;
  v14.m128_f32[3] = radius_low.m128_f32[0] * 0.75;
  v10 = RBX::BrickColor::color4(&this->color);
  v4.m128_u64[0] = *(_QWORD *)&v10.b;
  radius_low.m128_u64[0] = *(_QWORD *)&v10.r;
  v16 = _mm_movelh_ps(radius_low, v4);
  v13 = 0;
  (*(void (__fastcall **)(RBX::Adorn *, _OWORD *, float *, __m128 *, __m128 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    v18,
    v15,
    &v14,
    &v16,
    &v13,
    1,
    0,
    7,
    0);
}


// Address: 0x1c75b40 | Name: _ZNK3RBX11Constraints20BallSocketConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::BallSocketConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::BallSocketConstraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  __m128 v3; // xmm0
  RBX::Attachment *Attachment0; // rbx
  RBX::Attachment *Attachment1; // r13
  __m128 v7; // xmm4
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  float v10; // xmm3_4
  __int128 v11; // xmm0
  __int128 v12; // xmm2
  float v13; // xmm0_4
  RBX::Vector3 fromVec; // [rsp+10h] [rbp-98h] BYREF
  G3D::Vector3 toVec; // [rsp+20h] [rbp-88h] BYREF
  __m128 v17; // [rsp+30h] [rbp-78h]
  __m128 v18; // [rsp+40h] [rbp-68h]
  RBX::Matrix3 v19; // [rsp+58h] [rbp-50h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v21; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v3.m128_i32[0] = LODWORD(PivotInWorld.x);
  v3.m128_i32[1] = LODWORD(PivotInWorld.y);
  v17 = v3;
  v21 = RBX::Attachment::getPivotInWorld(Attachment1);
  v3.m128_i32[0] = LODWORD(v21.x);
  v3.m128_i32[1] = LODWORD(v21.y);
  v7 = v3;
  v8 = _mm_sub_ps(v3, v17);
  _mm_storel_ps((double *)&toVec.x, v8);
  toVec.z = v21.z - PivotInWorld.z;
  v9 = _mm_mul_ps(v8, v8);
  v10 = fsqrt((float)(toVec.z * toVec.z) + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]));
  if ( v10 <= 0.000099999997 )
  {
    cframe->rotation.elt[2][2] = 1.0;
    v11 = xmmword_58DF90;
    v12 = xmmword_58DFA0;
  }
  else
  {
    v18 = v7;
    G3D::Vector3::unitize(&toVec, v21.z);
    _mm_storel_ps((double *)&fromVec.x, (__m128)0x3F800000u);
    fromVec.z = 0.0;
    RBX::Math::fromVectorToVectorRotationImproved(&v19, &fromVec, &toVec);
    v7 = v18;
    cframe->rotation.elt[2][2] = v19.elt[2][2];
    v11 = *(_OWORD *)&v19.elt[0][0];
    v12 = *(_OWORD *)&v19.elt[1][1];
  }
  *(_OWORD *)&cframe->rotation.elt[1][1] = v12;
  *(_OWORD *)&cframe->rotation.elt[0][0] = v11;
  _mm_storel_ps((double *)&cframe->translation.x, _mm_mul_ps(_mm_add_ps(v17, v7), *(__m128 *)&stru_3EB1B0.x));
  cframe->translation.z = (float)(PivotInWorld.z + v21.z) * 0.5;
  v13 = this->radius + this->radius;
  extent->x = v10 + v13;
  extent->y = v13;
  extent->z = v13;
  return 1;
}


// Address: 0x1c75cc0 | Name: _ZNK3RBX11Constraints20BallSocketConstraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::BallSocketConstraint::intersectInGameAdornWithRay(
        const RBX::Constraints::BallSocketConstraint *this,
        const RBX::RbxRay *ray)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // r15
  RBX::Attachment *Attachment1; // r12
  float v5; // xmm0_4
  G3D::Sphere sphere; // [rsp+10h] [rbp-58h] BYREF
  __m128 v8; // [rsp+20h] [rbp-48h]
  __m128 v9; // [rsp+30h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v11; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v2.m128_i32[0] = LODWORD(PivotInWorld.x);
  v2.m128_i32[1] = LODWORD(PivotInWorld.y);
  v8 = v2;
  v11 = RBX::Attachment::getPivotInWorld(Attachment1);
  v2.m128_i32[0] = LODWORD(v11.x);
  v2.m128_i32[1] = LODWORD(v11.y);
  v9 = v2;
  sphere.radius = this->radius;
  _mm_storel_ps((double *)&sphere.center.x, v8);
  sphere.center.z = PivotInWorld.z;
  v8.m128_i32[0] = RBX::RbxRay::intersectionTime(ray, &sphere);
  _mm_storel_ps((double *)&sphere.center.x, v9);
  sphere.center.z = v11.z;
  v5 = RBX::RbxRay::intersectionTime(ray, &sphere);
  return fminf(v5, v8.m128_f32[0]);
}


// Address: 0x1c75d80 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints20BallSocketConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::BallSocketConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A990D0;
  if ( !qword_2A990D0 )
  {
    if ( !(_BYTE)byte_2A99418 )
    {
      if ( __cxa_guard_acquire(&byte_2A99418) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A990D8,
          DescriptorPtr,
          "BallSocketConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A99410._vptr$ICreator = (int (**)(void))&off_297B6F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A990E0, &stru_2A99410);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::BallSocketConstraint,true>::~ClassRegistrar,
          &unk_2A990D8,
          &dso_handle);
        __cxa_guard_release(&byte_2A99418);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A990D8;
    qword_2A990D0 = (RBX::Reflection::ClassDescriptor *)&unk_2A990D8;
  }
  return result;
}


// Address: 0x1c75ee0 | Name: _Z16Class_getNamePtrPN3RBX11Constraints20BallSocketConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::BallSocketConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A99420;
  if ( !qword_2A99420 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A99420 = (RBX::Constraints::BallSocketConstraint *)result;
  }
  return result;
}


// Address: 0x1c76710 | Name: _GLOBAL__sub_I_BallSocketConstraint.cpp
void __cdecl GLOBAL__sub_I_BallSocketConstraint_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  __int64 v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+38h] [rbp-40h]

  qword_2A98E50 = (__int64)boost::system::generic_category();
  qword_2A98E58 = (__int64)boost::system::generic_category();
  qword_2A98E60 = (__int64)boost::system::system_category();
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flags.flags = v7;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::BallSocketConstraint::setLimitsEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,bool>::PropDescriptor<bool (RBX::Constraints::BallSocketConstraint::*)(void)const,void (RBX::Constraints::BallSocketConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,bool> *)&stru_2A98E68,
    "LimitsEnabled",
    "BallSocket",
    RBX::Constraints::BallSocketConstraint::getLimitsEnabled,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A98E68,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsa.flags = v7;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::BallSocketConstraint::setMaxAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float>::PropDescriptor<float (RBX::Constraints::BallSocketConstraint::*)(void)const,void (RBX::Constraints::BallSocketConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float> *)&stru_2A98EC0,
    "UpperAngle",
    "Limits",
    RBX::Constraints::BallSocketConstraint::getMaxAngle,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98EC0,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsb.flags = v7;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::BallSocketConstraint::setRestitution;
  RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float>::PropDescriptor<float (RBX::Constraints::BallSocketConstraint::*)(void)const,void (RBX::Constraints::BallSocketConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float> *)&stru_2A98F18,
    "Restitution",
    "Limits",
    RBX::Constraints::BallSocketConstraint::getRestitution,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98F18,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsc.flags = v7;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::BallSocketConstraint::setTwistLimitsEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,bool>::PropDescriptor<bool (RBX::Constraints::BallSocketConstraint::*)(void)const,void (RBX::Constraints::BallSocketConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,bool> *)&stru_2A98F70,
    (const char *)&stru_41415F.RBX::KernelJoint::RBX::Joint::RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_
  + 3,
    "Limits",
    RBX::Constraints::BallSocketConstraint::getTwistLimitsEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A98F70,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsd.flags = v7;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::BallSocketConstraint::setTwistMaxAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float>::PropDescriptor<float (RBX::Constraints::BallSocketConstraint::*)(void)const,void (RBX::Constraints::BallSocketConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float> *)&stru_2A98FC8,
    "TwistUpperAngle",
    "TwistLimits",
    RBX::Constraints::BallSocketConstraint::getTwistMaxAngle,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98FC8,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagse.flags = v7;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::BallSocketConstraint::setTwistMinAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float>::PropDescriptor<float (RBX::Constraints::BallSocketConstraint::*)(void)const,void (RBX::Constraints::BallSocketConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float> *)&stru_2A99020,
    "TwistLowerAngle",
    "TwistLimits",
    RBX::Constraints::BallSocketConstraint::getTwistMinAngle,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99020,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsf.flags = v7;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::BallSocketConstraint::setRadius;
  RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float>::PropDescriptor<float (RBX::Constraints::BallSocketConstraint::*)(void)const,void (RBX::Constraints::BallSocketConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::BallSocketConstraint,float> *)&stru_2A99078,
    "Radius",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::BallSocketConstraint::getRadius,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99078,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::BallSocketConstraint>)(&autoClassRegistrar_0);
}


