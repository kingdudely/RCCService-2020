// Address: 0x1c7d0a0 | Name: _ZN3RBX11Constraints21OrientationConstraint23setReactionForceEnabledEb
void __fastcall RBX::Constraints::OrientationConstraint::setReactionForceEnabled(
        RBX::Constraints::OrientationConstraint *this,
        bool v)
{
  if ( this->reactionForceEnabled != v )
  {
    this->reactionForceEnabled = v;
    *(_WORD *)((char *)&this->orientationVirtual->RBX::Solver::Constraint + 35) = (!v << 9)
                                                                                | *(_WORD *)((char *)&this->orientationVirtual->RBX::Solver::Constraint
                                                                                           + 35)
                                                                                & 0xFDFF;
    *(_WORD *)((char *)&this->align2AxesVirtual->RBX::Solver::Constraint + 35) = (((unsigned __int16)*(_DWORD *)&this->reactionForceEnabled
                                                                                 ^ 1) << 9)
                                                                               | *(_WORD *)((char *)&this->align2AxesVirtual->RBX::Solver::Constraint
                                                                                          + 35)
                                                                               & 0xFDFF;
    *(_WORD *)((char *)&this->perp2AxesVirtual->RBX::Solver::Constraint + 35) = ((*(_WORD *)&this->reactionForceEnabled
                                                                                ^ 1) << 9)
                                                                              | *(_WORD *)((char *)&this->perp2AxesVirtual->RBX::Solver::Constraint
                                                                                         + 35)
                                                                              & 0xFDFF;
    RBX::Constraints::Constraint::createKernelJoint(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A99D08);
  }
}


// Address: 0x1c7d140 | Name: _ZN3RBX11Constraints21OrientationConstraint18setRigidityEnabledEb
void __fastcall RBX::Constraints::OrientationConstraint::setRigidityEnabled(
        RBX::Constraints::OrientationConstraint *this,
        bool v)
{
  RBX::Solver::ConstraintOrientationVirtual *orientationVirtual; // rdi
  RBX::Solver::ConstraintAlign2AxesVirtual *align2AxesVirtual; // rdi
  RBX::Solver::ConstraintPerp2AxesVirtual *perp2AxesVirtual; // rdi

  if ( this->rigidityEnabled != v )
  {
    this->rigidityEnabled = v;
    orientationVirtual = this->orientationVirtual;
    orientationVirtual->isCompliant = !v;
    RBX::Solver::ConstraintOrientation::updateLDLMask(orientationVirtual);
    align2AxesVirtual = this->align2AxesVirtual;
    align2AxesVirtual->isCompliant = !this->rigidityEnabled;
    RBX::Solver::ConstraintAlign2Axes::updateLDLMask(align2AxesVirtual);
    perp2AxesVirtual = this->perp2AxesVirtual;
    perp2AxesVirtual->isCompliant = !this->rigidityEnabled;
    RBX::Solver::ConstraintPerp2Axes::updateLDLMask(perp2AxesVirtual);
    if ( stru_2AABD38.value )
      RBX::Constraints::Constraint::createKernelJoint(this);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A99E10);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A99E68);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A99EC0);
    RBX::Instance::raisePropertyChanged(this, &stru_2A99D60);
  }
}


// Address: 0x1c7d210 | Name: _ZN3RBX11Constraints21OrientationConstraint18setPrimaryAxisOnlyEb
void __fastcall RBX::Constraints::OrientationConstraint::setPrimaryAxisOnly(
        RBX::Constraints::OrientationConstraint *this,
        bool v)
{
  RBX::MechanicalJoint *joint; // rdi
  RBX::Solver::Constraint *perp2AxesVirtual; // rsi
  RBX::MechanicalJoint *v5; // rdi
  RBX::Solver::Constraint *align2AxesVirtual; // rsi

  if ( this->primaryAxisOnly != v )
  {
    this->primaryAxisOnly = v;
    if ( v )
    {
      RBX::MechanicalJoint::removeSolverConstraint(this->joint, this->orientationVirtual);
      joint = this->joint;
      if ( this->alignType == RBX::Constraints::AlignType::AlignType_Perpendicular )
        perp2AxesVirtual = this->perp2AxesVirtual;
      else
        perp2AxesVirtual = this->align2AxesVirtual;
    }
    else
    {
      if ( this->alignType == RBX::Constraints::AlignType::AlignType_Perpendicular )
      {
        v5 = this->joint;
        align2AxesVirtual = this->perp2AxesVirtual;
      }
      else
      {
        v5 = this->joint;
        align2AxesVirtual = this->align2AxesVirtual;
      }
      RBX::MechanicalJoint::removeSolverConstraint(v5, align2AxesVirtual);
      joint = this->joint;
      perp2AxesVirtual = this->orientationVirtual;
    }
    RBX::MechanicalJoint::addSolverConstraint(joint, perp2AxesVirtual);
    RBX::Instance::raisePropertyChanged(this, &stru_2A99DB8);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A99F18);
  }
}


// Address: 0x1c7d2d0 | Name: _ZN3RBX11Constraints21OrientationConstraint12setMaxTorqueEf
void __fastcall RBX::Constraints::OrientationConstraint::setMaxTorque(
        RBX::Constraints::OrientationConstraint *this,
        __m128i a2,
        float v)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->maxTorque != v3 )
  {
    this->maxTorque = v3;
    this->orientationVirtual->complianceMaxTorque = v3;
    this->align2AxesVirtual->complianceMaxTorque = v3;
    this->perp2AxesVirtual->complianceMaxTorque = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99E10);
  }
}


// Address: 0x1c7d330 | Name: _ZN3RBX11Constraints21OrientationConstraint21setMaxAngularVelocityEf
void __fastcall RBX::Constraints::OrientationConstraint::setMaxAngularVelocity(
        RBX::Constraints::OrientationConstraint *this,
        __m128i a2,
        float v)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->maxAngularVelocity != v3 )
  {
    this->maxAngularVelocity = v3;
    this->orientationVirtual->complianceMaxAngularVelocity = v3;
    this->align2AxesVirtual->complianceMaxAngularVelocity = v3;
    this->perp2AxesVirtual->complianceMaxAngularVelocity = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99E68);
  }
}


// Address: 0x1c7d390 | Name: _ZN3RBX11Constraints21OrientationConstraint17setResponsivenessEf
void __fastcall RBX::Constraints::OrientationConstraint::setResponsiveness(
        RBX::Constraints::OrientationConstraint *this,
        float a2,
        float v)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  RBX::Solver::ConstraintOrientationVirtual *orientationVirtual; // rcx
  float v7; // xmm1_4
  RBX::Solver::ConstraintAlign2AxesVirtual *align2AxesVirtual; // rcx
  RBX::Solver::ConstraintPerp2AxesVirtual *perp2AxesVirtual; // rcx
  float v10; // [rsp+0h] [rbp-Ch] BYREF
  int v11; // [rsp+4h] [rbp-8h] BYREF
  int v12; // [rsp+8h] [rbp-4h] BYREF

  v10 = a2;
  v12 = 1084227584;
  v3 = &v10;
  if ( a2 < 5.0 )
    v3 = (float *)&v12;
  v4 = (float *)&v11;
  if ( *v3 <= 200.0 )
    v4 = v3;
  v11 = 1128792064;
  v5 = *v4;
  v10 = v5;
  if ( this->responsiveness != v5 )
  {
    this->responsiveness = v5;
    orientationVirtual = this->orientationVirtual;
    v7 = (float)(0.25 * v5) * v5;
    orientationVirtual->complianceP = v7;
    orientationVirtual->complianceD = v5;
    align2AxesVirtual = this->align2AxesVirtual;
    align2AxesVirtual->complianceP = v7;
    align2AxesVirtual->complianceD = v5;
    perp2AxesVirtual = this->perp2AxesVirtual;
    perp2AxesVirtual->complianceP = v7;
    perp2AxesVirtual->complianceD = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99EC0);
  }
}


// Address: 0x1c7d450 | Name: _ZN3RBX11Constraints21OrientationConstraint12setAlignTypeENS0_9AlignTypeE
void __fastcall RBX::Constraints::OrientationConstraint::setAlignType(
        RBX::Constraints::OrientationConstraint *this,
        RBX::Constraints::AlignType type)
{
  RBX::MechanicalJoint *joint; // rdi
  RBX::Solver::Constraint *perp2AxesVirtual; // rsi

  if ( this->alignType != type )
  {
    this->alignType = type;
    if ( this->primaryAxisOnly )
    {
      if ( type == RBX::Constraints::AlignType::AlignType_Perpendicular )
      {
        RBX::MechanicalJoint::removeSolverConstraint(this->joint, this->align2AxesVirtual);
        joint = this->joint;
        perp2AxesVirtual = this->perp2AxesVirtual;
        goto LABEL_7;
      }
      if ( type == RBX::Constraints::AlignType::AlignType_Parallel )
      {
        RBX::MechanicalJoint::removeSolverConstraint(this->joint, this->perp2AxesVirtual);
        joint = this->joint;
        perp2AxesVirtual = this->align2AxesVirtual;
LABEL_7:
        RBX::MechanicalJoint::addSolverConstraint(joint, perp2AxesVirtual);
      }
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A99F18);
  }
}


// Address: 0x1c7d4d0 | Name: _ZN3RBX11Constraints21OrientationConstraintC2Ev
void __fastcall RBX::Constraints::OrientationConstraint::OrientationConstraint(
        RBX::Constraints::OrientationConstraint *this)
{
  char *v1; // rbx
  __int16 v2; // ax
  RBX::Solver::ConstraintOrientationVirtual *orientationVirtual; // rax
  float responsiveness; // xmm0_4
  char *v5; // rbx
  __int16 v6; // ax
  RBX::Solver::ConstraintAlign2AxesVirtual *align2AxesVirtual; // rax
  float v8; // xmm0_4
  char *v9; // rbx
  __int16 v10; // ax
  RBX::Solver::ConstraintPerp2AxesVirtual *perp2AxesVirtual; // rsi
  float v12; // xmm0_4
  void *v13[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_297CDF8;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297CFB0,
                                           (__m128i)(unsigned __int64)&off_297CFC8);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_297C600;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297C7B8,
                                           (__m128i)(unsigned __int64)&off_297C7D0);
  *(_WORD *)&this->reactionForceEnabled = 0;
  this->primaryAxisOnly = 0;
  *(_OWORD *)&this->alignType = xmmword_3E7AA0;
  BYTE1(v13[2]) = 0;
  WORD1(v13[2]) = 0;
  HIDWORD(v13[2]) = 0;
  strcpy((char *)v13, " AlignOrientatio");
  RBX::Instance::setName(this, (const std::string *)v13);
  if ( ((__int64)v13[0] & 1) != 0 )
    operator delete(v13[2]);
  this->color.number = RBX::BrickColor::Number::brick_23;
  v1 = (char *)operator new(0xE0u);
  RBX::Solver::ConstraintOrientation::ConstraintOrientation(
    (RBX::Solver::ConstraintOrientation *)v1,
    RBX::Solver::Constraint::Types::Types_OrientationVirtual,
    0,
    0);
  *(_QWORD *)v1 = &off_297C938;
  *((_OWORD *)v1 + 10) = 0x3F800000u;
  *((_OWORD *)v1 + 11) = 0x3F800000u;
  *((_DWORD *)v1 + 48) = 1065353216;
  *(_OWORD *)(v1 + 196) = 0;
  *(_QWORD *)(v1 + 212) = 0;
  v2 = *(_WORD *)(v1 + 35);
  this->orientationVirtual = (RBX::Solver::ConstraintOrientationVirtual *)v1;
  *(_WORD *)(v1 + 35) = ((*(_WORD *)&this->reactionForceEnabled ^ 1) << 9) | v2 & 0xFDFF;
  v1[104] = !this->rigidityEnabled;
  RBX::Solver::ConstraintOrientation::updateLDLMask((RBX::Solver::ConstraintOrientation *)v1);
  orientationVirtual = this->orientationVirtual;
  orientationVirtual->complianceMaxTorque = this->maxTorque;
  orientationVirtual->complianceMaxAngularVelocity = this->maxAngularVelocity;
  responsiveness = this->responsiveness;
  orientationVirtual->complianceP = (float)(0.25 * responsiveness) * responsiveness;
  orientationVirtual->complianceD = responsiveness;
  v5 = (char *)operator new(0xD0u);
  RBX::Solver::ConstraintAlign2Axes::ConstraintAlign2Axes(
    (RBX::Solver::ConstraintAlign2Axes *)v5,
    RBX::Solver::Constraint::Types::Types_Align2AxesVirtual,
    0,
    0);
  *(_QWORD *)v5 = &off_297C9B8;
  *(_OWORD *)(v5 + 148) = 0x3F800000u;
  *(_OWORD *)(v5 + 164) = 0x3F800000u;
  *((_DWORD *)v5 + 45) = 1065353216;
  *(_OWORD *)(v5 + 184) = 0;
  *((_QWORD *)v5 + 25) = 0;
  v6 = *(_WORD *)(v5 + 35);
  this->align2AxesVirtual = (RBX::Solver::ConstraintAlign2AxesVirtual *)v5;
  *(_WORD *)(v5 + 35) = ((*(_WORD *)&this->reactionForceEnabled ^ 1) << 9) | v6 & 0xFDFF;
  v5[128] = !this->rigidityEnabled;
  RBX::Solver::ConstraintAlign2Axes::updateLDLMask((RBX::Solver::ConstraintAlign2Axes *)v5);
  align2AxesVirtual = this->align2AxesVirtual;
  align2AxesVirtual->complianceMaxTorque = this->maxTorque;
  align2AxesVirtual->complianceMaxAngularVelocity = this->maxAngularVelocity;
  v8 = this->responsiveness;
  align2AxesVirtual->complianceP = (float)(0.25 * v8) * v8;
  align2AxesVirtual->complianceD = v8;
  v9 = (char *)operator new(0xB0u);
  RBX::Solver::ConstraintPerp2Axes::ConstraintPerp2Axes(
    (RBX::Solver::ConstraintPerp2Axes *)v9,
    RBX::Solver::Constraint::Types::Types_Perp2AxesVirtual,
    0,
    0);
  *(_QWORD *)v9 = &off_297CA38;
  *((_OWORD *)v9 + 7) = 0x3F800000u;
  *((_OWORD *)v9 + 8) = 0x3F800000u;
  *((_DWORD *)v9 + 36) = 1065353216;
  *(_OWORD *)(v9 + 148) = 0;
  *(_QWORD *)(v9 + 164) = 0;
  v10 = *(_WORD *)(v9 + 35);
  this->perp2AxesVirtual = (RBX::Solver::ConstraintPerp2AxesVirtual *)v9;
  *(_WORD *)(v9 + 35) = ((*(_WORD *)&this->reactionForceEnabled ^ 1) << 9) | v10 & 0xFDFF;
  v9[92] = !this->rigidityEnabled;
  RBX::Solver::ConstraintPerp2Axes::updateLDLMask((RBX::Solver::ConstraintPerp2Axes *)v9);
  perp2AxesVirtual = this->perp2AxesVirtual;
  perp2AxesVirtual->complianceMaxTorque = this->maxTorque;
  perp2AxesVirtual->complianceMaxAngularVelocity = this->maxAngularVelocity;
  v12 = this->responsiveness;
  perp2AxesVirtual->complianceP = (float)(0.25 * v12) * v12;
  perp2AxesVirtual->complianceD = v12;
  if ( this->primaryAxisOnly )
  {
    if ( this->alignType == RBX::Constraints::AlignType::AlignType_Perpendicular )
      RBX::MechanicalJoint::addSolverConstraint(this->joint, perp2AxesVirtual);
    else
      RBX::MechanicalJoint::addSolverConstraint(this->joint, this->align2AxesVirtual);
  }
  else
  {
    RBX::MechanicalJoint::addSolverConstraint(this->joint, this->orientationVirtual);
  }
}


// Address: 0x1c7d8d0 | Name: _ZN3RBX11Constraints21OrientationConstraintD2Ev
void __fastcall RBX::Constraints::OrientationConstraint::~OrientationConstraint(
        RBX::Constraints::OrientationConstraint *this)
{
  RBX::Solver::ConstraintOrientationVirtual *orientationVirtual; // rdi
  RBX::Solver::ConstraintAlign2AxesVirtual *align2AxesVirtual; // rdi
  RBX::Solver::ConstraintPerp2AxesVirtual *perp2AxesVirtual; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297C600;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297C7B8,
                                           (__m128i)(unsigned __int64)&off_297C7D0);
  orientationVirtual = this->orientationVirtual;
  if ( orientationVirtual )
    (*((void (__fastcall **)(RBX::Solver::ConstraintOrientationVirtual *))orientationVirtual->_vptr$InteractingPair + 1))(orientationVirtual);
  align2AxesVirtual = this->align2AxesVirtual;
  if ( align2AxesVirtual )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2AxesVirtual *))align2AxesVirtual->_vptr$InteractingPair + 1))(align2AxesVirtual);
  perp2AxesVirtual = this->perp2AxesVirtual;
  if ( perp2AxesVirtual )
    (*((void (__fastcall **)(RBX::Solver::ConstraintPerp2AxesVirtual *))perp2AxesVirtual->_vptr$InteractingPair + 1))(perp2AxesVirtual);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c7d950 | Name: _ZN3RBX11Constraints21OrientationConstraintD0Ev
void __fastcall RBX::Constraints::OrientationConstraint::~OrientationConstraint(
        RBX::Constraints::OrientationConstraint *this)
{
  RBX::Solver::ConstraintOrientationVirtual *orientationVirtual; // rdi
  RBX::Solver::ConstraintAlign2AxesVirtual *align2AxesVirtual; // rdi
  RBX::Solver::ConstraintPerp2AxesVirtual *perp2AxesVirtual; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297C600;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297C7B8,
                                           (__m128i)(unsigned __int64)&off_297C7D0);
  orientationVirtual = this->orientationVirtual;
  if ( orientationVirtual )
    (*((void (__fastcall **)(RBX::Solver::ConstraintOrientationVirtual *))orientationVirtual->_vptr$InteractingPair + 1))(orientationVirtual);
  align2AxesVirtual = this->align2AxesVirtual;
  if ( align2AxesVirtual )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2AxesVirtual *))align2AxesVirtual->_vptr$InteractingPair + 1))(align2AxesVirtual);
  perp2AxesVirtual = this->perp2AxesVirtual;
  if ( perp2AxesVirtual )
    (*((void (__fastcall **)(RBX::Solver::ConstraintPerp2AxesVirtual *))perp2AxesVirtual->_vptr$InteractingPair + 1))(perp2AxesVirtual);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c7d9d0 | Name: _ZNK3RBX11Constraints21OrientationConstraint24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::OrientationConstraint::isPropertyHiddenInStudio(
        const RBX::Constraints::OrientationConstraint *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  const RBX::Name *category; // rdi
  unsigned __int64 v4; // rax
  bool result; // al

  category = p->category;
  v4 = *(unsigned __int8 *)category;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)category + 1) != 10 )
      return !this->primaryAxisOnly && p == &stru_2A99F18;
  }
  else if ( v4 >> 1 != 10 )
  {
    return !this->primaryAxisOnly && p == &stru_2A99F18;
  }
  if ( (unsigned int)std::string::compare(category, 0, -1, "Compliance", 10) )
    return !this->primaryAxisOnly && p == &stru_2A99F18;
  result = 1;
  if ( !this->rigidityEnabled )
    return !this->primaryAxisOnly && p == &stru_2A99F18;
  return result;
}


// Address: 0x1c7da60 | Name: _ZN3RBX11Constraints21OrientationConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::OrientationConstraint::updateSolverConstraints(
        RBX::Constraints::OrientationConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Solver::ConstraintOrientationVirtual *v4; // r15
  RBX::Solver::ConstraintOrientationVirtual *v5; // r15
  RBX::Solver::ConstraintAlign2AxesVirtual *v6; // r15
  RBX::Solver::ConstraintPerp2AxesVirtual *v7; // rbx
  RBX::Attachment *Attachment1; // r14
  RBX::Solver::ConstraintOrientationVirtual *orientationVirtual; // r15
  RBX::Solver::ConstraintOrientationVirtual *v10; // r15
  RBX::Solver::ConstraintAlign2AxesVirtual *align2AxesVirtual; // r15
  RBX::Solver::ConstraintPerp2AxesVirtual *perp2AxesVirtual; // rbx
  RBX::Vector3 v13[3]; // [rsp+0h] [rbp-28h] BYREF
  RBX::Vector3 v14; // 0:kr00_12.12
  RBX::Vector3 v15; // 0:kr14_12.12
  RBX::Vector3 v16; // 0:kr20_12.12
  RBX::Vector3 v17; // 0:kr34_12.12
  RBX::Vector3 AxisInPart; // 0:kr40_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr54_12.12
  RBX::Vector3 v20; // 0:kr60_12.12
  RBX::Vector3 v21; // 0:kr74_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    orientationVirtual = this->orientationVirtual;
    AxisInPart = RBX::Attachment::getAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(AxisInPart.x);
    v2.m128_i32[1] = LODWORD(AxisInPart.y);
    _mm_storel_ps((double *)&orientationVirtual->axisB.x, v2);
    orientationVirtual->axisB.z = AxisInPart.z;
    v10 = this->orientationVirtual;
    SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
    v2.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
    _mm_storel_ps((double *)&v10->secondaryAxisB.x, v2);
    v10->secondaryAxisB.z = SecondaryAxisInPart.z;
    align2AxesVirtual = this->align2AxesVirtual;
    v20 = RBX::Attachment::getAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(v20.x);
    v2.m128_i32[1] = LODWORD(v20.y);
    _mm_storel_ps((double *)&v13[0].x, v2);
    v13[0].z = v20.z;
    RBX::Solver::ConstraintAlign2Axes::setAxisB(align2AxesVirtual, v13);
    perp2AxesVirtual = this->perp2AxesVirtual;
    v21 = RBX::Attachment::getAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(v21.x);
    v2.m128_i32[1] = LODWORD(v21.y);
    _mm_storel_ps((double *)&v13[0].x, v2);
    v13[0].z = v21.z;
    RBX::Solver::ConstraintPerp2Axes::setAxisB(perp2AxesVirtual, v13);
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v4 = this->orientationVirtual;
    v14 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v14.x);
    v2.m128_i32[1] = LODWORD(v14.y);
    _mm_storel_ps((double *)&v4->axisA.x, v2);
    v4->axisA.z = v14.z;
    v5 = this->orientationVirtual;
    v15 = RBX::Attachment::getSecondaryAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v15.x);
    v2.m128_i32[1] = LODWORD(v15.y);
    _mm_storel_ps((double *)&v5->secondaryAxisA.x, v2);
    v5->secondaryAxisA.z = v15.z;
    v6 = this->align2AxesVirtual;
    v16 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v16.x);
    v2.m128_i32[1] = LODWORD(v16.y);
    _mm_storel_ps((double *)&v13[0].x, v2);
    v13[0].z = v16.z;
    RBX::Solver::ConstraintAlign2Axes::setAxisA(v6, v13);
    v7 = this->perp2AxesVirtual;
    v17 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v17.x);
    v2.m128_i32[1] = LODWORD(v17.y);
    _mm_storel_ps((double *)&v13[0].x, v2);
    v13[0].z = v17.z;
    RBX::Solver::ConstraintPerp2Axes::setAxisA(v7, v13);
  }
}


// Address: 0x1c7dba0 | Name: _ZN3RBX11Constraints21OrientationConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::OrientationConstraint::processWidget(
        RBX::Constraints::OrientationConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v10; // xmm1
  float v11; // xmm10_4
  float v12; // xmm9_4
  float v13; // xmm8_4
  float v14; // xmm7_4
  __m128 v15; // xmm4
  __m128 v16; // xmm3
  __m128 v17; // xmm2
  __m128 v18; // xmm4
  float v19; // xmm3_4
  bool primaryAxisOnly; // al
  RBX::HoverTooltipData *p_pass; // r15
  float v22; // xmm0_4
  float *v23; // rax
  __m128 v24; // xmm0
  bool v25; // zf
  float v26; // xmm1_4
  float *v27; // rax
  bool *v28; // r13
  bool *p_rigidityEnabled; // rbp
  const char *v30; // rbp
  const char *v31; // rcx
  bool v32; // al
  RBX::Constraints::WidgetContext::Pass pass; // eax
  const char *v34; // rcx
  bool *v35; // r14
  const char *v36; // rcx
  float v37; // ecx
  float *v38; // rax
  const char *v39; // r13
  const char *v40; // rcx
  const char *v41; // rcx
  const char *v42; // rcx
  float v43; // xmm1_4
  bool *p_reactionForceEnabled; // r13
  RBX::Constraints::WidgetContext::Pass v45; // eax
  const G3D::Color3 *v46; // rax
  __int64 v47; // rcx
  char v48; // r9
  const G3D::Color3 *v49; // rax
  __int64 v50; // rcx
  RBX::Constraints::WidgetContext *v51; // rdi
  float maxTorque; // ecx
  float *v53; // rax
  float v54; // ecx
  float *v55; // rax
  float responsiveness; // ecx
  float *v57; // rax
  const std::vector<float> *v58; // r8
  float v59; // ecx
  float *v60; // rax
  std::vector<float> *v61; // rbp
  float maxAngularVelocity; // ecx
  float *v63; // rax
  const std::vector<float> *v64; // r8
  std::vector<float> *v65; // rbp
  RBX::HoverTooltipData *v66; // rbp
  const G3D::Color3 *v67; // rax
  __int64 v68; // rcx
  float v69; // xmm0_4
  float *v70; // rax
  bool *v71; // rbp
  RBX::HoverTooltipData *v72; // r15
  const char *v73; // rcx
  const char *v74; // rcx
  float v75; // eax
  float *v76; // rcx
  RBX::HoverTooltipData *v77; // r13
  RBX::Attachment *v78; // rbp
  const char *v79; // r14
  const char *v80; // rcx
  bool v81; // al
  float v82; // ecx
  float *v83; // rax
  float v84; // ecx
  float *v85; // rax
  RBX::Constraints::AlignType alignType; // eax
  std::vector<float> *v87; // rbp
  int v88; // eax
  RBX::HoverTooltipData *p_onTop; // rdi
  const char *v90; // rcx
  _BYTE *v91; // rbp
  RBX::HoverTooltipData *v92; // rdi
  const char *v93; // rdx
  const char *v94; // rcx
  RBX::TooltipType v95; // esi
  const G3D::Color3 *v96; // rax
  __int64 v97; // rcx
  float b; // eax
  RBX::HoverTooltipData *v99; // rbp
  __m128 v100; // xmm9
  __m128 v101; // xmm1
  __m128 v102; // xmm8
  __m128 v104; // xmm4
  float v105; // xmm7_4
  __m128 v106; // xmm4
  __m128 v107; // xmm0
  int v108; // eax
  float v109; // xmm1_4
  float *v110; // rax
  char *v111; // r13
  char v112; // cl
  const char *v113; // r13
  const char *v114; // rcx
  const char *v115; // rcx
  bool *v116; // r15
  float v117; // ecx
  float *v118; // rax
  float v119; // ecx
  float *v120; // rax
  float v121; // ecx
  float *v122; // rax
  float v123; // xmm0_4
  float *v124; // rax
  char *v125; // rbp
  char v126; // al
  RBX::HoverTooltipData *v127; // rbp
  const char *v128; // r13
  const char *v129; // rcx
  const char *v130; // rcx
  RBX::Attachment *v131; // r14
  int v132; // eax
  float v133; // eax
  float *v134; // rcx
  float v135; // ecx
  float *v136; // rax
  float v137; // ecx
  float *v138; // rax
  _BYTE *v139; // rbp
  RBX::HoverTooltipData *v140; // rdi
  const char *v141; // rdx
  const char *v142; // rcx
  RBX::TooltipType v143; // esi
  const G3D::Color3 *v144; // rax
  __int64 v145; // rcx
  float v146; // eax
  bool showSecondArrowHead; // [rsp+0h] [rbp-128h]
  RBX::Color3 __x; // [rsp+10h] [rbp-118h] BYREF
  __m128 angle; // [rsp+20h] [rbp-108h]
  G3D::Vector3 rotationAxis; // [rsp+38h] [rbp-F0h] BYREF
  RBX::Attachment *v151; // [rsp+48h] [rbp-E0h]
  RBX::Vector3 basePoint; // [rsp+50h] [rbp-D8h] BYREF
  RBX::HoverTooltipData *v153[2]; // [rsp+60h] [rbp-C8h]
  std::vector<float> *numericalData[2]; // [rsp+70h] [rbp-B8h]
  __m128 v155; // [rsp+80h] [rbp-A8h]
  float fTolerance; // [rsp+9Ch] [rbp-8Ch]
  RBX::Vector3 axis1; // [rsp+A0h] [rbp-88h] BYREF
  __m128i spannigAxis; // [rsp+B0h] [rbp-78h] BYREF
  RBX::Vector3 direction; // [rsp+C0h] [rbp-68h] BYREF
  RBX::Vector3 axis0; // [rsp+D0h] [rbp-58h] BYREF
  RBX::Vector3 p1; // [rsp+E0h] [rbp-48h] BYREF
  RBX::Attachment *v162; // [rsp+F0h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v164; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v166; // 0:kr34_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr40_12.12
  RBX::Vector3 v168; // 0:kr54_12.12
  G3D::Vector3 v169; // 0:kr60_12.12
  G3D::Vector3 v170; // 0:xmm2_8.8,8:xmm3_4.4

  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&basePoint.x, v4);
  basePoint.z = PivotInWorld.z;
  v164 = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(v164.x);
  v4.m128_i32[1] = LODWORD(v164.y);
  _mm_storel_ps((double *)&p1.x, v4);
  p1.z = v164.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  v5.m128_i32[0] = LODWORD(AxisInWorld.z);
  *(__m128 *)v153 = v4;
  angle = v5;
  _mm_storel_ps((double *)spannigAxis.m128i_i64, v4);
  spannigAxis.m128i_i32[2] = LODWORD(AxisInWorld.z);
  v166 = RBX::Attachment::getAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(v166.x);
  v4.m128_i32[1] = LODWORD(v166.y);
  v5.m128_i32[0] = LODWORD(v166.z);
  v155 = v4;
  *(__m128 *)numericalData = v5;
  _mm_storel_ps((double *)&axis0.x, v4);
  axis0.z = v166.z;
  v162 = a0;
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a0);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&direction.x, v4);
  direction.z = SecondaryAxisInWorld.z;
  v168 = RBX::Attachment::getSecondaryAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(v168.x);
  v4.m128_i32[1] = LODWORD(v168.y);
  _mm_storel_ps((double *)&axis1.x, v4);
  axis1.z = v168.z;
  v10 = _mm_shuffle_ps(*(__m128 *)v153, *(__m128 *)v153, 229);
  v11 = _mm_shuffle_ps(v155, v155, 229).m128_f32[0];
  v17 = angle;
  v17.m128_f32[0] = (float)(angle.m128_f32[0] * v155.m128_f32[0]) - (float)(*(float *)numericalData * *(float *)v153);
  v12 = v155.m128_f32[0];
  v13 = *(float *)numericalData;
  v14 = *(float *)v153;
  v15 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)numericalData, *(__m128 *)v153, 0), *(__m128 *)v153, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)v153, v155, 17), v155, 226)),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(angle, v10, 0), v10, 226), v155));
  v16 = _mm_shuffle_ps(v15, v15, 229);
  _mm_storel_ps((double *)&rotationAxis.x, _mm_shuffle_ps(_mm_shuffle_ps(v17, v16, 0), v16, 226));
  LODWORD(rotationAxis.z) = v15.m128_i32[0];
  v17.m128_f32[0] = v17.m128_f32[0] * v17.m128_f32[0];
  v18 = _mm_mul_ps(v15, v15);
  v19 = (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + v17.m128_f32[0]) + v18.m128_f32[0];
  fTolerance = fsqrt(v19);
  v4.m128_f32[0] = atan2f(
                     fTolerance,
                     (float)(v13 * angle.m128_f32[0]) + (float)((float)(v11 * v10.m128_f32[0]) + (float)(v12 * v14)));
  angle = v4;
  if ( fTolerance == 0.0 )
    rotationAxis = direction;
  G3D::Vector3::unitize(&rotationAxis, fTolerance);
  primaryAxisOnly = this->primaryAxisOnly;
  if ( primaryAxisOnly && this->alignType == RBX::Constraints::AlignType::AlignType_Perpendicular )
  {
    p_pass = (RBX::HoverTooltipData *)&context->pass;
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      v151 = a1;
      v22 = 57.295776 * angle.m128_f32[0];
      v23 = *(float **)&context[3].pass;
      *(_QWORD *)&context[3].onTop = v23;
      __x.r = v22;
      if ( *(float **)&context[3].intensity == v23 )
      {
        std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
      }
      else
      {
        *v23 = v22;
        *(_QWORD *)&context[3].onTop = v23 + 1;
      }
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Angle Between Axes",
        "%.2f degrees",
        (const std::vector<float> *)&context[3].pass);
      p_rigidityEnabled = &this->rigidityEnabled;
      if ( *(_DWORD *)p_pass == 1 )
      {
        v39 = "true";
        v40 = "true";
        if ( !*p_rigidityEnabled )
          v40 = "false";
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Rigidity Enabled",
          v40);
        if ( *(_DWORD *)p_pass == 1 )
        {
          v41 = "true";
          if ( !this->primaryAxisOnly )
            v41 = "false";
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Primary Axis Only",
            v41);
          if ( *(_DWORD *)p_pass == 1 )
          {
            v42 = "Perpendicular";
            if ( this->alignType == RBX::Constraints::AlignType::AlignType_Parallel )
              v42 = "Parallel";
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Align Type",
              v42);
            if ( *(_DWORD *)p_pass == 1 )
            {
              v25 = !this->reactionForceEnabled;
              v153[0] = (RBX::HoverTooltipData *)&this->reactionForceEnabled;
              if ( v25 )
                v39 = "false";
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Reaction Torque Enabled",
                v39);
              a1 = v151;
              v43 = angle.m128_f32[0];
              p_reactionForceEnabled = (bool *)v153[0];
              if ( !*p_rigidityEnabled )
                goto LABEL_70;
LABEL_60:
              v45 = *(_DWORD *)p_pass;
              if ( fabs(v43 + -1.5707964) <= 0.034906585 )
              {
                if ( v45 == RBX::Constraints::WidgetContext::Pass::RayCasting )
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::Description,
                    "Widget Description",
                    "Perpendicular Alignment");
                v49 = G3D::Color3::green();
                v50 = *(_QWORD *)&v49->r;
                *(float *)&v49 = v49->b;
                *(_QWORD *)&__x.r = v50;
                LODWORD(__x.b) = (_DWORD)v49;
                showSecondArrowHead = *p_reactionForceEnabled;
                v48 = 0;
              }
              else
              {
                if ( v45 == RBX::Constraints::WidgetContext::Pass::RayCasting )
                {
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::Description,
                    "Widget Description",
                    "Alignment Problem");
                  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                    RBX::HoverTooltipData::add(
                      (RBX::HoverTooltipData *)&context[2].onTop,
                      RBX::TooltipType::Warning,
                      "The two axes are not perpendicular.",
                      "Since the rigidity is enabled, the constraint will sharply rotate the two parts until the orientat"
                      "ion of the two axes becomes perpendicular. This can cause instabilities for complex mechanisms.");
                }
                v46 = G3D::Color3::red();
                v47 = *(_QWORD *)&v46->r;
                *(float *)&v46 = v46->b;
                *(_QWORD *)&__x.r = v47;
                LODWORD(__x.b) = (_DWORD)v46;
                showSecondArrowHead = *p_reactionForceEnabled;
                v48 = 1;
              }
              v51 = context;
              v24 = angle;
              goto LABEL_101;
            }
            a1 = v151;
            v43 = angle.m128_f32[0];
            p_reactionForceEnabled = &this->reactionForceEnabled;
            if ( *p_rigidityEnabled )
              goto LABEL_60;
          }
          else
          {
            p_reactionForceEnabled = &this->reactionForceEnabled;
            a1 = v151;
            v43 = angle.m128_f32[0];
            if ( *p_rigidityEnabled )
              goto LABEL_60;
          }
LABEL_70:
          if ( *(_DWORD *)p_pass == 1 )
          {
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Description,
              "Widget Description",
              "Alignment Torque");
            v43 = angle.m128_f32[0];
            if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v153[0] = (RBX::HoverTooltipData *)&context[2].onTop;
              maxTorque = this->maxTorque;
              v53 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v53;
              __x.r = maxTorque;
              if ( *(float **)&context[3].intensity == v53 )
              {
                std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
              }
              else
              {
                *v53 = maxTorque;
                *(_QWORD *)&context[3].onTop = v53 + 1;
              }
              RBX::HoverTooltipData::add(
                v153[0],
                RBX::TooltipType::OtherParams,
                "Max Torque",
                "%.2f",
                (const std::vector<float> *)&context[3].pass);
              v43 = angle.m128_f32[0];
              if ( *(_DWORD *)p_pass == 1 )
              {
                numericalData[0] = (std::vector<float> *)&context[3].pass;
                responsiveness = this->responsiveness;
                v57 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v57;
                __x.r = responsiveness;
                if ( *(float **)&context[3].intensity == v57 )
                {
                  v61 = numericalData[0];
                  std::vector<float>::__push_back_slow_path<float const&>(numericalData[0], &__x.r);
                  v58 = v61;
                }
                else
                {
                  *v57 = responsiveness;
                  *(_QWORD *)&context[3].onTop = v57 + 1;
                  v58 = numericalData[0];
                }
                RBX::HoverTooltipData::add(v153[0], RBX::TooltipType::OtherParams, "Responsiveness", "%.2f", v58);
                v43 = angle.m128_f32[0];
                if ( *(_DWORD *)p_pass == 1 )
                {
                  maxAngularVelocity = this->maxAngularVelocity;
                  v63 = *(float **)&context[3].pass;
                  *(_QWORD *)&context[3].onTop = v63;
                  __x.r = maxAngularVelocity;
                  if ( *(float **)&context[3].intensity == v63 )
                  {
                    v65 = numericalData[0];
                    std::vector<float>::__push_back_slow_path<float const&>(numericalData[0], &__x.r);
                    v64 = v65;
                  }
                  else
                  {
                    *v63 = maxAngularVelocity;
                    *(_QWORD *)&context[3].onTop = v63 + 1;
                    v64 = numericalData[0];
                  }
                  v66 = v153[0];
                  RBX::HoverTooltipData::add(
                    v153[0],
                    RBX::TooltipType::OtherParams,
                    "Max Angular Velocity",
                    "%.2f",
                    v64);
                  v43 = angle.m128_f32[0];
                  if ( *(_DWORD *)p_pass == 1 )
                  {
                    RBX::HoverTooltipData::add(
                      v66,
                      RBX::TooltipType::Note,
                      (const char *)&uri_string,
                      "The constraint will move the parts using a finite torque until the two Axes are perpendicular. By "
                      "default the torque is applied only on Attachment0. If Reaction Force is enabled, it will apply an "
                      "equal and opposite torque on Attachment1.");
                    v43 = angle.m128_f32[0];
                  }
                }
              }
            }
          }
          v67 = G3D::Color3::blue();
          v68 = *(_QWORD *)&v67->r;
          *(float *)&v67 = v67->b;
          *(_QWORD *)&__x.r = v68;
          LODWORD(__x.b) = (_DWORD)v67;
          showSecondArrowHead = *p_reactionForceEnabled;
          v51 = context;
          v24 = angle;
          v48 = fabs(v43 + -1.5707964) > 0.034906585;
LABEL_101:
          RBX::Constraints::WidgetContext::orthoElbow(
            v51,
            &basePoint,
            &rotationAxis,
            &spannigAxis,
            v24,
            &__x,
            v48,
            showSecondArrowHead);
          (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
          goto LABEL_102;
        }
      }
      a1 = v151;
    }
    else
    {
      p_rigidityEnabled = &this->rigidityEnabled;
    }
    v43 = angle.m128_f32[0];
    p_reactionForceEnabled = &this->reactionForceEnabled;
    if ( *p_rigidityEnabled )
      goto LABEL_60;
    goto LABEL_70;
  }
  v24 = angle;
  p_pass = (RBX::HoverTooltipData *)&context->pass;
  if ( fabs(angle.m128_f32[0]) > 0.034906585 )
  {
    v25 = context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting;
    v151 = a1;
    if ( !v25 )
    {
      v28 = &this->rigidityEnabled;
      if ( !primaryAxisOnly )
        goto LABEL_29;
      goto LABEL_25;
    }
    v26 = 57.295776 * angle.m128_f32[0];
    v27 = *(float **)&context[3].pass;
    *(_QWORD *)&context[3].onTop = v27;
    __x.r = 57.295776 * v24.m128_f32[0];
    if ( *(float **)&context[3].intensity == v27 )
    {
      std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
    }
    else
    {
      *v27 = v26;
      *(_QWORD *)&context[3].onTop = v27 + 1;
    }
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Angle Between Axes",
      "%.2f degrees",
      (const std::vector<float> *)&context[3].pass);
    v28 = &this->rigidityEnabled;
    if ( *(_DWORD *)p_pass == 1 )
    {
      v30 = "true";
      v31 = "true";
      if ( !this->rigidityEnabled )
        v31 = "false";
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Rigidity Enabled",
        v31);
      v32 = this->primaryAxisOnly;
      if ( *(_DWORD *)p_pass != 1 )
      {
LABEL_24:
        v24 = angle;
        if ( !v32 )
          goto LABEL_29;
LABEL_25:
        pass = *(_DWORD *)p_pass;
        if ( *(_DWORD *)p_pass != 1 )
        {
          v35 = &this->reactionForceEnabled;
          if ( *v28 )
          {
LABEL_34:
            if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Description,
                "Widget Description",
                "Alignment Problem");
              v24 = angle;
              if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::Warning,
                  "The two axes are not parallel.",
                  "Since the rigidity is enabled, the constraint will sharply rotate the two parts until the orientation "
                  "of the two axes becomes parallel. This can cause instabilities for complex mechanisms.");
                v24 = angle;
              }
            }
            RBX::Constraints::WidgetContext::angularError(
              context,
              &basePoint,
              &rotationAxis,
              (const RBX::Vector3 *)&spannigAxis,
              v24,
              *v35);
LABEL_96:
            (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
            a1 = v151;
            goto LABEL_102;
          }
LABEL_39:
          if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Description,
              "Widget Description",
              "Alignment Torque");
            v24 = angle;
            if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v37 = this->maxTorque;
              v38 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v38;
              __x.r = v37;
              if ( *(float **)&context[3].intensity == v38 )
              {
                std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
              }
              else
              {
                *v38 = v37;
                *(_QWORD *)&context[3].onTop = v38 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Max Torque",
                "%.2f",
                (const std::vector<float> *)&context[3].pass);
              v24 = angle;
              if ( *(_DWORD *)p_pass == 1 )
              {
                v54 = this->responsiveness;
                v55 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v55;
                __x.r = v54;
                if ( *(float **)&context[3].intensity == v55 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>(
                    (std::vector<float> *)&context[3].pass,
                    &__x.r);
                }
                else
                {
                  *v55 = v54;
                  *(_QWORD *)&context[3].onTop = v55 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Responsiveness",
                  "%.2f",
                  (const std::vector<float> *)&context[3].pass);
                v24 = angle;
                if ( *(_DWORD *)p_pass == 1 )
                {
                  v59 = this->maxAngularVelocity;
                  v60 = *(float **)&context[3].pass;
                  *(_QWORD *)&context[3].onTop = v60;
                  __x.r = v59;
                  if ( *(float **)&context[3].intensity == v60 )
                  {
                    std::vector<float>::__push_back_slow_path<float const&>(
                      (std::vector<float> *)&context[3].pass,
                      &__x.r);
                  }
                  else
                  {
                    *v60 = v59;
                    *(_QWORD *)&context[3].onTop = v60 + 1;
                  }
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::OtherParams,
                    "Max Angular Velocity",
                    "%.2f",
                    (const std::vector<float> *)&context[3].pass);
                  v24 = angle;
                  if ( *(_DWORD *)p_pass == 1 )
                  {
                    RBX::HoverTooltipData::add(
                      (RBX::HoverTooltipData *)&context[2].onTop,
                      RBX::TooltipType::Note,
                      (const char *)&uri_string,
                      "The constraint will align the two Axes using a finite torque. By default the torque is applied onl"
                      "y on Attachment0. If Reaction Force is enabled, it will apply an equal and opposite torque on Attachment1.");
                    v24 = angle;
                  }
                }
              }
            }
          }
          RBX::Constraints::WidgetContext::angularForce(
            context,
            &basePoint,
            &rotationAxis,
            (const RBX::Vector3 *)&spannigAxis,
            v24,
            *v35);
          goto LABEL_96;
        }
        v34 = "Perpendicular";
        if ( this->alignType == RBX::Constraints::AlignType::AlignType_Parallel )
          v34 = "Parallel";
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Align Type",
          v34);
        v24 = angle;
LABEL_29:
        pass = *(_DWORD *)p_pass;
        v35 = &this->reactionForceEnabled;
        if ( *(_DWORD *)p_pass == 1 )
        {
          v36 = "true";
          if ( !*v35 )
            v36 = "false";
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Reaction Torque Enabled",
            v36);
          v24 = angle;
          pass = context->pass;
        }
        if ( *v28 )
          goto LABEL_34;
        goto LABEL_39;
      }
      if ( !v32 )
        v30 = "false";
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Primary Axis Only",
        v30);
    }
    v32 = this->primaryAxisOnly;
    goto LABEL_24;
  }
LABEL_102:
  v153[0] = p_pass;
  if ( *(_DWORD *)p_pass != 1
    || (RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Axis Alignment"),
        v24 = angle,
        context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting) )
  {
    v71 = &this->rigidityEnabled;
LABEL_107:
    v72 = v153[0];
    goto LABEL_108;
  }
  v69 = angle.m128_f32[0] * 57.295776;
  v70 = *(float **)&context[3].pass;
  *(_QWORD *)&context[3].onTop = v70;
  __x.r = v69;
  if ( *(float **)&context[3].intensity == v70 )
  {
    std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
  }
  else
  {
    *v70 = v69;
    *(_QWORD *)&context[3].onTop = v70 + 1;
  }
  RBX::HoverTooltipData::add(
    (RBX::HoverTooltipData *)&context[2].onTop,
    RBX::TooltipType::OtherParams,
    "Angle Between Axes",
    "%.2f degrees",
    (const std::vector<float> *)&context[3].pass);
  v71 = &this->rigidityEnabled;
  v77 = v153[0];
  if ( *(_DWORD *)v153[0] == 1 )
  {
    angle.m128_u64[0] = (unsigned __int64)&this->rigidityEnabled;
    v78 = a1;
    v79 = "true";
    v80 = "true";
    if ( !this->rigidityEnabled )
      v80 = "false";
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Rigidity Enabled",
      v80);
    v81 = this->primaryAxisOnly;
    if ( *(_DWORD *)v77 != 1 )
    {
      a1 = v78;
      v71 = (bool *)angle.m128_u64[0];
      v72 = v153[0];
      if ( !v81 )
        goto LABEL_113;
      goto LABEL_109;
    }
    if ( !v81 )
      v79 = "false";
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Primary Axis Only",
      v79);
    a1 = v78;
    v71 = (bool *)angle.m128_u64[0];
    goto LABEL_107;
  }
  v72 = v153[0];
LABEL_108:
  if ( !this->primaryAxisOnly )
    goto LABEL_113;
LABEL_109:
  if ( *(_DWORD *)v72 != 1 )
  {
    numericalData[0] = (std::vector<float> *)&this->reactionForceEnabled;
    goto LABEL_118;
  }
  v73 = "Perpendicular";
  if ( this->alignType == RBX::Constraints::AlignType::AlignType_Parallel )
    v73 = "Parallel";
  RBX::HoverTooltipData::add(
    (RBX::HoverTooltipData *)&context[2].onTop,
    RBX::TooltipType::OtherParams,
    "Align Type",
    v73);
LABEL_113:
  v25 = *(_DWORD *)v72 == 1;
  numericalData[0] = (std::vector<float> *)&this->reactionForceEnabled;
  if ( v25 )
  {
    v74 = "true";
    if ( !this->reactionForceEnabled )
      v74 = "false";
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Reaction Torque Enabled",
      v74);
  }
LABEL_118:
  angle.m128_u64[0] = (unsigned __int64)v71;
  if ( !*v71 && *(_DWORD *)v72 == 1 )
  {
    v75 = this->maxTorque;
    v76 = *(float **)&context[3].pass;
    *(_QWORD *)&context[3].onTop = v76;
    __x.r = v75;
    if ( *(float **)&context[3].intensity == v76 )
    {
      std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
    }
    else
    {
      *v76 = v75;
      *(_QWORD *)&context[3].onTop = v76 + 1;
    }
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Max Torque",
      "%.2f",
      (const std::vector<float> *)&context[3].pass);
    if ( *(_DWORD *)v72 == 1 )
    {
      v82 = this->responsiveness;
      v83 = *(float **)&context[3].pass;
      *(_QWORD *)&context[3].onTop = v83;
      __x.r = v82;
      if ( *(float **)&context[3].intensity == v83 )
      {
        std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
      }
      else
      {
        *v83 = v82;
        *(_QWORD *)&context[3].onTop = v83 + 1;
      }
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Responsiveness",
        "%.2f",
        (const std::vector<float> *)&context[3].pass);
      if ( *(_DWORD *)v72 == 1 )
      {
        v84 = this->maxAngularVelocity;
        v85 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v85;
        __x.r = v84;
        if ( *(float **)&context[3].intensity == v85 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
        }
        else
        {
          *v85 = v84;
          *(_QWORD *)&context[3].onTop = v85 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Max Angular Velocity",
          "%.2f",
          (const std::vector<float> *)&context[3].pass);
      }
    }
  }
  alignType = this->alignType;
  if ( alignType == RBX::Constraints::AlignType::AlignType_Perpendicular )
  {
    v88 = *(_DWORD *)v72;
    v87 = numericalData[0];
    if ( *(_DWORD *)v72 != 1 )
      goto LABEL_151;
    p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
    v90 = "The constraint will try to make the two Axes perpendicular.";
    goto LABEL_149;
  }
  v87 = numericalData[0];
  if ( alignType == RBX::Constraints::AlignType::AlignType_Parallel )
  {
    v88 = *(_DWORD *)v72;
    if ( *(_DWORD *)v72 != 1 )
      goto LABEL_151;
    p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
    v90 = "The constraint will try to align the two Axes in the same direction.";
LABEL_149:
    RBX::HoverTooltipData::add(p_onTop, RBX::TooltipType::Note, (const char *)&uri_string, v90);
  }
  v88 = *(_DWORD *)v72;
LABEL_151:
  if ( *(_BYTE *)v87 )
  {
    v91 = (_BYTE *)angle.m128_u64[0];
    if ( v88 != 1 )
      goto LABEL_158;
    v92 = (RBX::HoverTooltipData *)&context[2].onTop;
    v93 = (const char *)&uri_string;
    v94 = "Since ReactionTorqueEnabled is true, it will apply a torque on Attachment0 and an equal and opposite torque on Attachment1.";
    v95 = RBX::TooltipType::Note;
  }
  else
  {
    v91 = (_BYTE *)angle.m128_u64[0];
    if ( v88 != 1 )
      goto LABEL_158;
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "Since ReactionTorqueEnabled is false, a torque is applied only on Attachment0.");
    if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
      goto LABEL_158;
    v93 = "ReactionTorqueEnabled is false.";
    v94 = "ReactionTorqueEnabled false is unphysical as the constraint only applies a torque on the first body but doesn'"
          "t apply an opposite torque on the second body. This can lead to unlimited gains in energy. ";
    v95 = RBX::TooltipType::Warning;
    v92 = (RBX::HoverTooltipData *)&context[2].onTop;
  }
  RBX::HoverTooltipData::add(v92, v95, v93, v94);
LABEL_158:
  if ( *v91 )
    v96 = G3D::Color3::green();
  else
    v96 = G3D::Color3::blue();
  v97 = *(_QWORD *)&v96->r;
  b = v96->b;
  *(_QWORD *)&__x.r = v97;
  __x.b = b;
  RBX::Constraints::WidgetContext::axesConnector(context, &basePoint, &p1, &axis0, &axis1, &__x);
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
    v24 = (__m128)*(unsigned __int64 *)&axis0.x;
    LODWORD(v169.x) = v17.m128_i32[0];
    LODWORD(v169.y) = v17.m128_i32[1];
    v169.z = v19;
    RBX::HoverTooltipData::add<G3D::Vector3>(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Axis (X) of Attachment1",
      "[%.2f, %.2f, %.2f]",
      (__m128)*(unsigned __int64 *)&axis0.x,
      axis0.z,
      v169);
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        (const char *)&stru_456A13.weakDM.px + 5);
  }
  RBX::Constraints::WidgetContext::primaryAxisGhost(context, &basePoint, &axis0);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  v99 = v153[0];
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Axis of Attachment0");
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
    context,
    v162);
  RBX::Constraints::WidgetContext::primaryAxis(context, &basePoint, (const RBX::Vector3 *)&spannigAxis);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Axis of Attachment1");
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
    context,
    a1);
  RBX::Constraints::WidgetContext::primaryAxis(context, &p1, &axis0);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  if ( !this->primaryAxisOnly && context->showDetails )
  {
    v151 = a1;
    *(_QWORD *)&v170.x = *(_QWORD *)&direction.y;
    v100 = (__m128)_mm_loadl_epi64((const __m128i *)&axis1.y);
    v101 = (__m128)_mm_shuffle_epi32((__m128i)v100, 229);
    v102 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&direction.y, 229);
    v170.z = axis1.x * direction.x;
    v104 = _mm_sub_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axis1.x), v101, 0), v101, 226),
               (__m128)*(unsigned __int64 *)&direction.y),
             _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(direction.x), v102, 0), v102, 226), v100));
    v105 = (float)(v100.m128_f32[0] * direction.x) - (float)(direction.y * axis1.x);
    _mm_storel_ps((double *)&rotationAxis.x, v104);
    rotationAxis.z = v105;
    v106 = _mm_mul_ps(v104, v104);
    fTolerance = fsqrt((float)(v105 * v105) + (float)(_mm_shuffle_ps(v106, v106, 229).m128_f32[0] + v106.m128_f32[0]));
    v170.x = (float)(v170.x * v100.m128_f32[0]) + v170.z;
    v24.m128_f32[0] = atan2f(fTolerance, (float)(v101.m128_f32[0] * v102.m128_f32[0]) + v170.x);
    v155 = v24;
    if ( fTolerance == 0.0 )
      rotationAxis = *(G3D::Vector3 *)spannigAxis.m128i_i8;
    G3D::Vector3::unitize(&rotationAxis, fTolerance);
    v107 = v155;
    if ( fabs(v155.m128_f32[0]) <= 0.034906585 )
    {
LABEL_210:
      if ( *(_DWORD *)v99 == 1 )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Secondary Axis Alignment");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          v123 = v155.m128_f32[0] * 57.295776;
          v124 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v124;
          __x.r = v123;
          if ( *(float **)&context[3].intensity == v124 )
          {
            std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
          }
          else
          {
            *v124 = v123;
            *(_QWORD *)&context[3].onTop = v124 + 1;
          }
          v125 = (char *)angle.m128_u64[0];
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Angle Between Axes",
            "%.2f degrees",
            (const std::vector<float> *)&context[3].pass);
          v126 = *v125;
          v127 = v153[0];
          if ( *(_DWORD *)v153[0] != 1 )
          {
            v131 = v151;
            if ( v126 )
              goto LABEL_226;
LABEL_228:
            v132 = *(_DWORD *)v127;
            if ( *(_DWORD *)v127 != 1 )
              goto LABEL_239;
            v133 = this->maxTorque;
            v134 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v134;
            __x.r = v133;
            if ( *(float **)&context[3].intensity == v134 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
            }
            else
            {
              *v134 = v133;
              *(_QWORD *)&context[3].onTop = v134 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Max Torque",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            v132 = *(_DWORD *)v127;
            if ( *(_DWORD *)v127 != 1 )
              goto LABEL_239;
            v135 = this->responsiveness;
            v136 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v136;
            __x.r = v135;
            if ( *(float **)&context[3].intensity == v136 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
            }
            else
            {
              *v136 = v135;
              *(_QWORD *)&context[3].onTop = v136 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Responsiveness",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            v132 = *(_DWORD *)v127;
            if ( *(_DWORD *)v127 != 1 )
            {
LABEL_239:
              if ( *(_BYTE *)numericalData[0] )
              {
                v139 = (_BYTE *)angle.m128_u64[0];
                if ( v132 == 1 )
                {
                  v140 = (RBX::HoverTooltipData *)&context[2].onTop;
                  v141 = (const char *)&uri_string;
                  v142 = "The constraint will try to align the two Secondary Axes. Since ReactionTorqueEnabled is true, i"
                         "t will apply a torque on Attachment0 and an equal and opposite torque on Attachment1.";
                  v143 = RBX::TooltipType::Note;
LABEL_245:
                  RBX::HoverTooltipData::add(v140, v143, v141, v142);
                }
              }
              else
              {
                v139 = (_BYTE *)angle.m128_u64[0];
                if ( v132 == 1 )
                {
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::Note,
                    (const char *)&uri_string,
                    "The constraint will try to align the two Secondary Axes. Since ReactionTorqueEnabled is false, a tor"
                    "que is applied only on Attachment0.");
                  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                  {
                    v141 = "ReactionTorqueEnabled is false.";
                    v142 = "ReactionTorqueEnabled false is unphysical as the constraint only applies a torque on the firs"
                           "t body but doesn't apply an opposite torque on the second body. This can lead to unlimited gains in energy. ";
                    v143 = RBX::TooltipType::Warning;
                    v140 = (RBX::HoverTooltipData *)&context[2].onTop;
                    goto LABEL_245;
                  }
                }
              }
              if ( *v139 )
                v144 = G3D::Color3::green();
              else
                v144 = G3D::Color3::blue();
              v145 = *(_QWORD *)&v144->r;
              v146 = v144->b;
              *(_QWORD *)&__x.r = v145;
              __x.b = v146;
              RBX::Constraints::WidgetContext::axesConnector(context, &basePoint, &p1, &axis1, &axis0, &__x);
              if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::Description,
                  "Widget Description",
                  "Projection of the Secondary Axis of Attachment1");
                if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                  RBX::HoverTooltipData::add<G3D::Vector3>(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::OtherParams,
                    "Secondary Axis (Y) of Attachment1",
                    "[%.2f, %.2f, %.2f]",
                    (__m128)*(unsigned __int64 *)&axis1.x,
                    axis1.z,
                    v170);
              }
              RBX::Constraints::WidgetContext::secondaryAxisGhost(context, &basePoint, &axis1);
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
              if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::Description,
                  "Widget Description",
                  "Secondary Axis of Attachment0");
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext
               + 3))(
                context,
                v162);
              RBX::Constraints::WidgetContext::secondaryAxis(context, &basePoint, &direction);
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext
               + 3))(
                context,
                v131);
              if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::Description,
                  "Widget Description",
                  (const char *)&stru_456A13.propertyChangedSignal.head.px + 7);
              RBX::Constraints::WidgetContext::secondaryAxis(context, &p1, &axis1);
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(
                context,
                0);
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
              return;
            }
            v137 = this->maxAngularVelocity;
            v138 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v138;
            __x.r = v137;
            if ( *(float **)&context[3].intensity == v138 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
            }
            else
            {
              *v138 = v137;
              *(_QWORD *)&context[3].onTop = v138 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Max Angular Velocity",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
LABEL_226:
            v132 = *(_DWORD *)v127;
            goto LABEL_239;
          }
          v128 = "true";
          v129 = "true";
          if ( !v126 )
            v129 = "false";
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Rigidity Enabled",
            v129);
          if ( *(_DWORD *)v127 == 1 )
          {
            v130 = "true";
            if ( !this->primaryAxisOnly )
              v130 = "false";
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Primary Axis Only",
              v130);
            if ( *(_DWORD *)v153[0] == 1 )
            {
              if ( !*(_BYTE *)numericalData[0] )
                v128 = "false";
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Reaction Torque Enabled",
                v128);
            }
          }
        }
      }
      v131 = v151;
      v127 = v153[0];
      if ( *(_BYTE *)angle.m128_u64[0] )
        goto LABEL_226;
      goto LABEL_228;
    }
    v108 = *(_DWORD *)v99;
    if ( *(_DWORD *)v99 == 1 )
    {
      v109 = 57.295776 * v155.m128_f32[0];
      v110 = *(float **)&context[3].pass;
      *(_QWORD *)&context[3].onTop = v110;
      __x.r = 57.295776 * v107.m128_f32[0];
      if ( *(float **)&context[3].intensity == v110 )
      {
        std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
      }
      else
      {
        *v110 = v109;
        *(_QWORD *)&context[3].onTop = v110 + 1;
      }
      v111 = (char *)angle.m128_u64[0];
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Angle Between Axes",
        "%.2f degrees",
        (const std::vector<float> *)&context[3].pass);
      v99 = v153[0];
      v108 = *(_DWORD *)v153[0];
      v112 = *v111;
      if ( *(_DWORD *)v153[0] != 1 )
      {
        v116 = (bool *)numericalData[0];
        v107 = v155;
        if ( v112 )
        {
LABEL_188:
          if ( v108 == 1 )
          {
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Description,
              "Widget Description",
              "Alignment Problem");
            v107 = v155;
            if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Warning,
                "The two secondary axes are not aligned.",
                "Since the rigidity is enabled, the constraint will sharply rotate the two parts until the orientation of"
                " the two axes aligns. This can cause instabilities for complex mechanisms.");
              v107 = v155;
            }
          }
          RBX::Constraints::WidgetContext::angularError(context, &basePoint, &rotationAxis, &direction, v107, *v116);
LABEL_209:
          (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
          goto LABEL_210;
        }
LABEL_193:
        if ( v108 == 1 )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Alignment Torque");
          v107 = v155;
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            v117 = this->maxTorque;
            v118 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v118;
            __x.r = v117;
            if ( *(float **)&context[3].intensity == v118 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
            }
            else
            {
              *v118 = v117;
              *(_QWORD *)&context[3].onTop = v118 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Max Torque",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            v107 = v155;
            if ( *(_DWORD *)v99 == 1 )
            {
              v119 = this->responsiveness;
              v120 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v120;
              __x.r = v119;
              if ( *(float **)&context[3].intensity == v120 )
              {
                std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.r);
              }
              else
              {
                *v120 = v119;
                *(_QWORD *)&context[3].onTop = v120 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Responsiveness",
                "%.2f",
                (const std::vector<float> *)&context[3].pass);
              v107 = v155;
              if ( *(_DWORD *)v99 == 1 )
              {
                v121 = this->maxAngularVelocity;
                v122 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v122;
                __x.r = v121;
                if ( *(float **)&context[3].intensity == v122 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>(
                    (std::vector<float> *)&context[3].pass,
                    &__x.r);
                }
                else
                {
                  *v122 = v121;
                  *(_QWORD *)&context[3].onTop = v122 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Max Angular Velocity",
                  "%.2f",
                  (const std::vector<float> *)&context[3].pass);
                v107 = v155;
                if ( *(_DWORD *)v99 == 1 )
                {
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::Note,
                    (const char *)&uri_string,
                    "The constraint will align the two Secondary Axes using a finite torque. By default the torque is app"
                    "lied only on Attachment0. If Reaction Force is enabled, it will apply an equal and opposite torque on Attachment1.");
                  v107 = v155;
                }
              }
            }
          }
        }
        RBX::Constraints::WidgetContext::angularForce(
          context,
          &basePoint,
          &rotationAxis,
          &direction,
          v107,
          *(_BYTE *)numericalData[0]);
        goto LABEL_209;
      }
      v25 = v112 == 0;
      v113 = "true";
      v114 = "true";
      if ( v25 )
        v114 = "false";
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Rigidity Enabled",
        v114);
      v108 = *(_DWORD *)v99;
      v107 = v155;
      if ( *(_DWORD *)v99 == 1 )
      {
        v115 = "true";
        if ( !this->primaryAxisOnly )
          v115 = "false";
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Primary Axis Only",
          v115);
        v107 = v155;
        v108 = *(_DWORD *)v99;
        if ( *(_DWORD *)v99 == 1 )
        {
          if ( !*(_BYTE *)numericalData[0] )
            v113 = "false";
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Reaction Torque Enabled",
            v113);
          v107 = v155;
          v108 = *(_DWORD *)v99;
        }
      }
    }
    v116 = (bool *)numericalData[0];
    if ( *(_BYTE *)angle.m128_u64[0] )
      goto LABEL_188;
    goto LABEL_193;
  }
}


// Address: 0x1c7f4f0 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints21OrientationConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::OrientationConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A99F80;
  if ( !qword_2A99F80 )
  {
    if ( !(_BYTE)byte_2A9A2C8 )
    {
      if ( __cxa_guard_acquire(&byte_2A9A2C8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A99F88,
          DescriptorPtr,
          "AlignOrientation",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9A2C0._vptr$ICreator = (int (**)(void))&off_297CAB8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A99F90, &stru_2A9A2C0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::OrientationConstraint,true>::~ClassRegistrar,
          &unk_2A99F88,
          &dso_handle);
        __cxa_guard_release(&byte_2A9A2C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A99F88;
    qword_2A99F80 = (RBX::Reflection::ClassDescriptor *)&unk_2A99F88;
  }
  return result;
}


// Address: 0x1c7f650 | Name: _Z16Class_getNamePtrPN3RBX11Constraints21OrientationConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::OrientationConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9A2D0;
  if ( !qword_2A9A2D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9A2D0 = (RBX::Constraints::OrientationConstraint *)result;
  }
  return result;
}


// Address: 0x1c80a90 | Name: _GLOBAL__sub_I_OrientationConstraint.cpp
void __cdecl GLOBAL__sub_I_OrientationConstraint_cpp()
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

  qword_2A99CF0 = (__int64)boost::system::generic_category();
  qword_2A99CF8 = (__int64)boost::system::generic_category();
  qword_2A99D00 = (__int64)boost::system::system_category();
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flags.flags = v7;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::OrientationConstraint::setReactionForceEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,bool>::PropDescriptor<bool (RBX::Constraints::OrientationConstraint::*)(void)const,void (RBX::Constraints::OrientationConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,bool> *)&stru_2A99D08,
    "ReactionTorqueEnabled",
    "AlignOrientation",
    RBX::Constraints::OrientationConstraint::getReactionForceEnabled,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A99D08,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsa.flags = v7;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::OrientationConstraint::setRigidityEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,bool>::PropDescriptor<bool (RBX::Constraints::OrientationConstraint::*)(void)const,void (RBX::Constraints::OrientationConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,bool> *)&stru_2A99D60,
    "RigidityEnabled",
    "AlignOrientation",
    RBX::Constraints::OrientationConstraint::getRigidityEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A99D60,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsb.flags = v7;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::OrientationConstraint::setPrimaryAxisOnly;
  RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,bool>::PropDescriptor<bool (RBX::Constraints::OrientationConstraint::*)(void)const,void (RBX::Constraints::OrientationConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,bool> *)&stru_2A99DB8,
    "PrimaryAxisOnly",
    "AlignOrientation",
    RBX::Constraints::OrientationConstraint::getPrimaryAxisOnly,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A99DB8,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsc.flags = v7;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::OrientationConstraint::setMaxTorque;
  RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,float>::PropDescriptor<float (RBX::Constraints::OrientationConstraint::*)(void)const,void (RBX::Constraints::OrientationConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,float> *)&stru_2A99E10,
    "MaxTorque",
    "Compliance",
    RBX::Constraints::OrientationConstraint::getMaxTorque,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99E10,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsd.flags = v7;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::OrientationConstraint::setMaxAngularVelocity;
  RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,float>::PropDescriptor<float (RBX::Constraints::OrientationConstraint::*)(void)const,void (RBX::Constraints::OrientationConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,float> *)&stru_2A99E68,
    "MaxAngularVelocity",
    "Compliance",
    RBX::Constraints::OrientationConstraint::getMaxAngularVelocity,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99E68,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagse.flags = v7;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::OrientationConstraint::setResponsiveness;
  RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,float>::PropDescriptor<float (RBX::Constraints::OrientationConstraint::*)(void)const,void (RBX::Constraints::OrientationConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::OrientationConstraint,float> *)&stru_2A99EC0,
    "Responsiveness",
    "Compliance",
    RBX::Constraints::OrientationConstraint::getResponsiveness,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99EC0,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsf.flags = v7;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::OrientationConstraint::setAlignType;
  RBX::Reflection::EnumPropDescriptor<RBX::Constraints::OrientationConstraint,RBX::Constraints::AlignType>::EnumPropDescriptor<RBX::Constraints::AlignType (RBX::Constraints::OrientationConstraint::*)(void)const,void (RBX::Constraints::OrientationConstraint::*)(RBX::Constraints::AlignType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Constraints::OrientationConstraint,RBX::Constraints::AlignType> *)&stru_2A99F18,
    "AlignType",
    "AlignOrientation",
    RBX::Constraints::OrientationConstraint::getAlignType,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Constraints::OrientationConstraint,RBX::Constraints::AlignType>::~EnumPropDescriptor,
    &stru_2A99F18,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::OrientationConstraint>)(&autoClassRegistrar_0);
}


