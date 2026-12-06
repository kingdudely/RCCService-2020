// Address: 0x1c6f880 | Name: _ZN3RBX11Constraints21SlidingBallConstraint15setActuatorTypeERKNS0_12ActuatorTypeE
void __fastcall RBX::Constraints::SlidingBallConstraint::setActuatorType(
        RBX::Constraints::SlidingBallConstraint *this,
        const RBX::Constraints::ActuatorType *_p)
{
  RBX::Constraints::ActuatorType v2; // eax
  RBX::Constraints::ActuatorType actuatorType; // ecx
  RBX::MechanicalJoint *joint; // rdi
  RBX::Solver::Constraint *servoConstraint; // rsi
  RBX::MechanicalJoint *v8; // rdi
  RBX::Solver::Constraint *linearVelocityConstraint; // rsi

  v2 = *_p;
  actuatorType = this->actuatorType;
  if ( *_p != actuatorType )
  {
    if ( actuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    {
      joint = this->joint;
      servoConstraint = this->servoConstraint;
    }
    else
    {
      if ( actuatorType != RBX::Constraints::ActuatorType::ActuatorType_Motor )
        goto LABEL_7;
      joint = this->joint;
      servoConstraint = this->linearVelocityConstraint;
    }
    RBX::MechanicalJoint::removeSolverConstraint(joint, servoConstraint);
    v2 = *_p;
LABEL_7:
    this->actuatorType = v2;
    if ( v2 == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    {
      v8 = this->joint;
      linearVelocityConstraint = this->servoConstraint;
    }
    else
    {
      if ( v2 != RBX::Constraints::ActuatorType::ActuatorType_Motor )
      {
LABEL_12:
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A987E0);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A98788);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A98730);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A988E8);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A98890);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A98838);
        RBX::Instance::raisePropertyChanged(this, &stru_2A98670);
        return;
      }
      v8 = this->joint;
      linearVelocityConstraint = this->linearVelocityConstraint;
    }
    RBX::MechanicalJoint::addSolverConstraint(v8, linearVelocityConstraint);
    goto LABEL_12;
  }
}


// Address: 0x1c6f980 | Name: _ZN3RBX11Constraints21SlidingBallConstraint16setLimitsEnabledEb
void __fastcall RBX::Constraints::SlidingBallConstraint::setLimitsEnabled(
        RBX::Constraints::SlidingBallConstraint *this,
        bool value)
{
  RBX::MechanicalJoint *joint; // rdi

  if ( this->limitsEnabled != value )
  {
    this->limitsEnabled = value;
    joint = this->joint;
    if ( value )
      RBX::MechanicalJoint::addSolverConstraint(joint, this->insideOfSphereConstraint);
    else
      RBX::MechanicalJoint::removeSolverConstraint(joint, this->insideOfSphereConstraint);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A98940);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A98998);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A989F0);
    RBX::Instance::raisePropertyChanged(this, &stru_2A986D8);
  }
}


// Address: 0x1c6fa10 | Name: _ZN3RBX11Constraints21SlidingBallConstraint16setMotorVelocityEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setMotorVelocity(
        RBX::Constraints::SlidingBallConstraint *this,
        float a2,
        float value)
{
  if ( this->velocity != a2 )
  {
    this->velocity = a2;
    this->linearVelocityConstraint->desiredVelocity = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98730);
  }
}


// Address: 0x1c6fa40 | Name: _ZN3RBX11Constraints21SlidingBallConstraint23setMotorMaxAccelerationEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setMotorMaxAcceleration(
        RBX::Constraints::SlidingBallConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->motorMaxAcceleration != v3 )
  {
    this->motorMaxAcceleration = v3;
    this->linearVelocityConstraint->maxAcceleration = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98788);
  }
}


// Address: 0x1c6fa80 | Name: _ZN3RBX11Constraints21SlidingBallConstraint13setMotorForceEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setMotorForce(
        RBX::Constraints::SlidingBallConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->motorForce != v3 )
  {
    this->motorForce = v3;
    this->linearVelocityConstraint->maxForce = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A987E0);
  }
}


// Address: 0x1c6fac0 | Name: _ZN3RBX11Constraints21SlidingBallConstraint17setTargetPositionEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setTargetPosition(
        RBX::Constraints::SlidingBallConstraint *this,
        float a2,
        float value)
{
  if ( this->targetPosition != a2 )
  {
    this->targetPosition = a2;
    this->servoConstraint->targetPosition = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98838);
  }
}


// Address: 0x1c6faf0 | Name: _ZN3RBX11Constraints21SlidingBallConstraint13setServoSpeedEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setServoSpeed(
        RBX::Constraints::SlidingBallConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->speed != v3 )
  {
    this->speed = v3;
    this->servoConstraint->maxLinearVelocity = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98890);
  }
}


// Address: 0x1c6fb30 | Name: _ZN3RBX11Constraints21SlidingBallConstraint13setServoForceEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setServoForce(
        RBX::Constraints::SlidingBallConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->servoForce != v3 )
  {
    this->servoForce = v3;
    this->servoConstraint->maxForce = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A988E8);
  }
}


// Address: 0x1c6fb70 | Name: _ZN3RBX11Constraints21SlidingBallConstraint13setLowerLimitEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setLowerLimit(
        RBX::Constraints::SlidingBallConstraint *this,
        __m128 a2,
        float value)
{
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v4; // r14
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // r15
  __m128 upperLimit_low; // xmm0
  __m128 v7; // [rsp+10h] [rbp-38h]
  __m128 v8; // [rsp+20h] [rbp-28h]
  RBX::Vector3 PivotInPart; // 0:kr00_12.12
  RBX::Vector3 AxisInPart; // 0:kr14_12.12

  if ( this->lowerLimit != a2.m128_f32[0] )
  {
    LODWORD(this->lowerLimit) = a2.m128_i32[0];
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    if ( Attachment0 )
    {
      v4 = Attachment0;
      insideOfSphereConstraint = this->insideOfSphereConstraint;
      PivotInPart = RBX::Attachment::getPivotInPart(Attachment0);
      a2.m128_i32[0] = LODWORD(PivotInPart.x);
      a2.m128_i32[1] = LODWORD(PivotInPart.y);
      v8 = a2;
      upperLimit_low = (__m128)LODWORD(this->upperLimit);
      upperLimit_low.m128_f32[0] = (float)(upperLimit_low.m128_f32[0] + this->lowerLimit) * 0.5;
      v7 = upperLimit_low;
      AxisInPart = RBX::Attachment::getAxisInPart(v4);
      upperLimit_low.m128_i32[0] = LODWORD(AxisInPart.x);
      upperLimit_low.m128_i32[1] = LODWORD(AxisInPart.y);
      _mm_storel_ps(
        (double *)&insideOfSphereConstraint->pointA.x,
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), upperLimit_low), v8));
      insideOfSphereConstraint->pointA.z = (float)(AxisInPart.z * v7.m128_f32[0]) + PivotInPart.z;
    }
    this->insideOfSphereConstraint->radius = fabs(this->upperLimit - this->lowerLimit) * 0.5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98940);
  }
}


// Address: 0x1c6fc60 | Name: _ZN3RBX11Constraints21SlidingBallConstraint13setUpperLimitEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setUpperLimit(
        RBX::Constraints::SlidingBallConstraint *this,
        __m128 a2,
        float value)
{
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v4; // r14
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // r15
  __m128 upperLimit_low; // xmm0
  __m128 v7; // [rsp+10h] [rbp-38h]
  __m128 v8; // [rsp+20h] [rbp-28h]
  RBX::Vector3 PivotInPart; // 0:kr00_12.12
  RBX::Vector3 AxisInPart; // 0:kr14_12.12

  if ( this->upperLimit != a2.m128_f32[0] )
  {
    LODWORD(this->upperLimit) = a2.m128_i32[0];
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    if ( Attachment0 )
    {
      v4 = Attachment0;
      insideOfSphereConstraint = this->insideOfSphereConstraint;
      PivotInPart = RBX::Attachment::getPivotInPart(Attachment0);
      a2.m128_i32[0] = LODWORD(PivotInPart.x);
      a2.m128_i32[1] = LODWORD(PivotInPart.y);
      v8 = a2;
      upperLimit_low = (__m128)LODWORD(this->upperLimit);
      upperLimit_low.m128_f32[0] = (float)(upperLimit_low.m128_f32[0] + this->lowerLimit) * 0.5;
      v7 = upperLimit_low;
      AxisInPart = RBX::Attachment::getAxisInPart(v4);
      upperLimit_low.m128_i32[0] = LODWORD(AxisInPart.x);
      upperLimit_low.m128_i32[1] = LODWORD(AxisInPart.y);
      _mm_storel_ps(
        (double *)&insideOfSphereConstraint->pointA.x,
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), upperLimit_low), v8));
      insideOfSphereConstraint->pointA.z = (float)(AxisInPart.z * v7.m128_f32[0]) + PivotInPart.z;
    }
    this->insideOfSphereConstraint->radius = fabs(this->upperLimit - this->lowerLimit) * 0.5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98998);
  }
}


// Address: 0x1c6fd50 | Name: _ZN3RBX11Constraints21SlidingBallConstraint14setRestitutionEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setRestitution(
        RBX::Constraints::SlidingBallConstraint *this,
        float a2,
        float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // [rsp+0h] [rbp-Ch] BYREF
  int v7; // [rsp+4h] [rbp-8h] BYREF
  int v8; // [rsp+8h] [rbp-4h] BYREF

  v6 = a2;
  v7 = 1065353216;
  v3 = (float *)&v7;
  if ( a2 < 1.0 )
    v3 = &v6;
  v4 = (float *)&v8;
  if ( *v3 > 0.0 )
    v4 = v3;
  v8 = 0;
  v5 = *v4;
  v6 = v5;
  if ( this->restitution != v5 )
  {
    this->restitution = v5;
    this->insideOfSphereConstraint->restitution = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A989F0);
  }
}


// Address: 0x1c6fdd0 | Name: _ZN3RBX11Constraints21SlidingBallConstraint7setSizeEf
void __fastcall RBX::Constraints::SlidingBallConstraint::setSize(
        RBX::Constraints::SlidingBallConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->size != v3 )
  {
    this->size = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A98A48);
  }
}


// Address: 0x1c6fe10 | Name: _ZNK3RBX11Constraints21SlidingBallConstraint18getCurrentPositionEv
float __fastcall RBX::Constraints::SlidingBallConstraint::getCurrentPosition(
        const RBX::Constraints::SlidingBallConstraint *this)
{
  __m128 v1; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Attachment *Attachment1; // rbx
  __m128 v5; // [rsp+10h] [rbp-38h]
  __m128 v6; // [rsp+20h] [rbp-28h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 PivotInWorld; // 0:kr14_12.12
  RBX::Vector3 v9; // 0:kr20_12.12

  if ( this->isValid )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
    v1.m128_i32[0] = LODWORD(AxisInWorld.x);
    v1.m128_i32[1] = LODWORD(AxisInWorld.y);
    v6 = v1;
    PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment1);
    v1.m128_i32[0] = LODWORD(PivotInWorld.x);
    v1.m128_i32[1] = LODWORD(PivotInWorld.y);
    v5 = v1;
    v9 = RBX::Attachment::getPivotInWorld(Attachment0);
    v1.m128_i32[0] = LODWORD(v9.x);
    v1.m128_i32[1] = LODWORD(v9.y);
    v1.m128_f32[0] = (float)((float)(PivotInWorld.z - v9.z) * AxisInWorld.z)
                   + (float)((float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
                                   * (float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0]
                                           - _mm_shuffle_ps(v1, v1, 229).m128_f32[0]))
                           + (float)((float)(v5.m128_f32[0] - v9.x) * v6.m128_f32[0]));
  }
  else
  {
    v1.m128_i32[0] = 0;
  }
  return v1.m128_f32[0];
}


// Address: 0x1c6fec0 | Name: _ZNK3RBX11Constraints21SlidingBallConstraint24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::SlidingBallConstraint::isPropertyHiddenInStudio(
        const RBX::Constraints::SlidingBallConstraint *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  const RBX::Name *category; // rdi
  unsigned __int64 v4; // rax
  const RBX::Name *v5; // rdi
  unsigned __int64 v6; // rax
  bool result; // al
  const RBX::Name *v8; // rdi
  unsigned __int64 v9; // rax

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
    if ( *((_QWORD *)v5 + 1) != 5 )
      goto LABEL_13;
LABEL_11:
    if ( !(unsigned int)std::string::compare(v5, 0, -1, "Motor", 5) )
    {
      result = 1;
      if ( this->actuatorType != RBX::Constraints::ActuatorType::ActuatorType_Motor )
        return result;
    }
    goto LABEL_13;
  }
  if ( v6 >> 1 == 5 )
    goto LABEL_11;
LABEL_13:
  v8 = p->category;
  v9 = *(unsigned __int8 *)v8;
  if ( (v9 & 1) != 0 )
  {
    if ( *((_QWORD *)v8 + 1) != 5 )
      return 0;
  }
  else if ( v9 >> 1 != 5 )
  {
    return 0;
  }
  if ( (unsigned int)std::string::compare(v8, 0, -1, (char *)&stru_427077.weak_this_.pn.pi_ + 7, 5) )
    return 0;
  result = 1;
  if ( this->actuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    return 0;
  return result;
}


// Address: 0x1c6ffe0 | Name: _ZN3RBX11Constraints21SlidingBallConstraintC2Ev
void __fastcall RBX::Constraints::SlidingBallConstraint::SlidingBallConstraint(
        RBX::Constraints::SlidingBallConstraint *this)
{
  char *v1; // rax
  char *v2; // rbx
  bool value; // r13
  char *v4; // rax
  char *v5; // rax
  char *v6; // rbx
  bool v7; // bp
  __m128i *v8; // rax
  char *v9; // rax
  char *v10; // rbx
  _OWORD *v11; // rax
  char *v12; // rax
  char *v13; // rbx
  _OWORD *v14; // rax
  char v15; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v16[69]; // [rsp+1h] [rbp-47h] BYREF

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_297B278;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297B430,
                                           (__m128i)(unsigned __int64)&off_297B448);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_297AC40;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297ADF8,
                                           (__m128i)(unsigned __int64)&off_297AE10);
  *(_QWORD *)&this->actuatorType = 0;
  this->motorMaxAcceleration = INFINITY;
  this->lowerLimit = 0.0;
  *(_OWORD *)&this->motorForce = 0;
  this->limitsEnabled = 0;
  *(_QWORD *)&this->upperLimit = 1084227584;
  *(_OWORD *)&this->servoConstraint = 0;
  *(_OWORD *)&this->ballOnAxisConstraint = 0;
  this->size = 0.15000001;
  v16[22] = 0;
  v15 = 42;
  *(__m128i *)v16 = _mm_loadu_si128((const __m128i *)"SlidingBallConstraint");
  strcpy(&v16[13], "nstraint");
  RBX::Instance::setName(this, (const std::string *)&v15);
  if ( (v15 & 1) != 0 )
    operator delete(*(void **)&v16[15]);
  v1 = (char *)operator new(0x90u);
  v2 = v1;
  *(_OWORD *)(v1 + 8) = 0;
  *((_QWORD *)v1 + 3) = 0;
  *(_QWORD *)v1 = &off_28D2570;
  *((_WORD *)v1 + 16) = 2;
  v1[34] = 3;
  *(_WORD *)(v1 + 35) = 20;
  *((_QWORD *)v1 + 6) = 0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v1 + 6) = 0;
    v1[33] = 2;
  }
  v4 = (char *)operator new[](0x90u);
  *(_OWORD *)v4 = 0;
  *((_OWORD *)v4 + 1) = xmmword_3E95E0;
  *((_OWORD *)v4 + 3) = 0;
  *((_OWORD *)v4 + 2) = 0;
  *((_QWORD *)v4 + 8) = 0;
  if ( value )
    *(_OWORD *)v4 = 0;
  *(_OWORD *)(v4 + 72) = 0;
  *(__m128i *)(v4 + 88) = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  *(_OWORD *)(v4 + 120) = 0;
  *(_OWORD *)(v4 + 104) = 0;
  *((_QWORD *)v4 + 17) = 0;
  if ( value )
    *(_OWORD *)(v4 + 72) = 0;
  *((_QWORD *)v2 + 5) = v4;
  *(_QWORD *)v2 = &off_28D2828;
  *(_OWORD *)(v2 + 120) = 0;
  *(_OWORD *)(v2 + 104) = 0;
  *(_OWORD *)(v2 + 88) = 0;
  *(_OWORD *)(v2 + 72) = 0;
  *(_OWORD *)(v2 + 56) = 0;
  *((_DWORD *)v2 + 34) = 0;
  this->ballOnAxisConstraint = (RBX::Solver::ConstraintBallOnAxis *)v2;
  RBX::MechanicalJoint::addSolverConstraint(this->joint, (RBX::Solver::Constraint *)v2);
  v5 = (char *)operator new(0x68u);
  v6 = v5;
  *(_OWORD *)(v5 + 8) = 0;
  *((_QWORD *)v5 + 3) = 0;
  *(_QWORD *)v5 = &off_28D2570;
  *((_WORD *)v5 + 16) = 1;
  v5[34] = 0;
  *(_WORD *)(v5 + 35) = 11;
  *((_QWORD *)v5 + 6) = 0x3F8000003F800000LL;
  v7 = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v5 + 6) = 0;
    v5[33] = 0;
  }
  v8 = (__m128i *)operator new[](0x48u);
  *v8 = 0;
  v8[1] = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  v8[3] = 0;
  v8[2] = 0;
  v8[4].m128i_i64[0] = 0;
  if ( v7 )
    *v8 = 0;
  *((_QWORD *)v6 + 5) = v8;
  *(_QWORD *)v6 = &off_28D2B68;
  *(_OWORD *)(v6 + 56) = 0;
  *((_QWORD *)v6 + 9) = 0;
  *((_QWORD *)v6 + 10) = 1065353216;
  *((_DWORD *)v6 + 22) = 0;
  this->linearVelocityConstraint = (RBX::Solver::ConstraintSingleAxisLinearVelocity *)v6;
  *((_DWORD *)v6 + 23) = LODWORD(this->motorForce);
  *((_DWORD *)v6 + 24) = LODWORD(this->motorMaxAcceleration);
  *((_DWORD *)v6 + 25) = LODWORD(this->velocity);
  v9 = (char *)operator new(0x68u);
  v10 = v9;
  *(_OWORD *)(v9 + 8) = 0;
  *((_QWORD *)v9 + 3) = 0;
  *(_QWORD *)v9 = &off_28D2570;
  *((_WORD *)v9 + 16) = 1;
  v9[34] = 0;
  *(_WORD *)(v9 + 35) = 10;
  *((_QWORD *)v9 + 6) = 0x3F8000003F800000LL;
  if ( v7 )
  {
    *((_QWORD *)v9 + 6) = 0;
    v9[33] = 0;
  }
  v11 = operator new[](0x48u);
  *v11 = 0;
  v11[1] = xmmword_3E95E0;
  v11[3] = 0;
  v11[2] = 0;
  *((_QWORD *)v11 + 8) = 0;
  if ( v7 )
    *v11 = 0;
  *((_QWORD *)v10 + 5) = v11;
  *(_QWORD *)v10 = &off_28D2A68;
  *(_OWORD *)(v10 + 56) = 0;
  *((_QWORD *)v10 + 9) = 0;
  *((_QWORD *)v10 + 10) = _mm_cvtsi32_si128(0x3F800000u).m128i_u64[0];
  *(_OWORD *)(v10 + 88) = 0;
  this->servoConstraint = (RBX::Solver::ConstraintLinearServoMotor *)v10;
  *((_DWORD *)v10 + 23) = LODWORD(this->targetPosition);
  *((_DWORD *)v10 + 25) = LODWORD(this->servoForce);
  *((_DWORD *)v10 + 24) = LODWORD(this->speed);
  v12 = (char *)operator new(0x60u);
  v13 = v12;
  *(_OWORD *)(v12 + 8) = 0;
  *((_QWORD *)v12 + 3) = 0;
  *(_QWORD *)v12 = &off_28D2570;
  *((_WORD *)v12 + 16) = 1;
  v12[34] = 0;
  *(_WORD *)(v12 + 35) = 21;
  *((_QWORD *)v12 + 6) = 0x3F8000003F800000LL;
  if ( v7 )
  {
    *((_QWORD *)v12 + 6) = 0;
    v12[33] = 0;
  }
  v14 = operator new[](0x48u);
  *v14 = 0;
  v14[1] = xmmword_3E95E0;
  v14[3] = 0;
  v14[2] = 0;
  *((_QWORD *)v14 + 8) = 0;
  if ( v7 )
    *v14 = 0;
  *((_QWORD *)v13 + 5) = v14;
  *(_QWORD *)v13 = &off_28D2EE8;
  *(_OWORD *)(v13 + 56) = 0;
  *((_QWORD *)v13 + 9) = 0;
  *((_DWORD *)v13 + 21) = 0;
  *((_DWORD *)v14 + 6) = 1065353216;
  *((_DWORD *)v14 + 4) = 1065353216;
  this->insideOfSphereConstraint = (RBX::Solver::ConstraintInsideOfSphere *)v13;
  *((float *)v13 + 20) = fabs(this->upperLimit - this->lowerLimit) * 0.5;
  *((_DWORD *)v13 + 22) = LODWORD(this->restitution);
}


// Address: 0x1c70510 | Name: _ZN3RBX11Constraints21SlidingBallConstraintD2Ev
void __fastcall RBX::Constraints::SlidingBallConstraint::~SlidingBallConstraint(
        RBX::Constraints::SlidingBallConstraint *this)
{
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // rdi
  RBX::Solver::ConstraintLinearServoMotor *servoConstraint; // rdi
  RBX::Solver::ConstraintSingleAxisLinearVelocity *linearVelocityConstraint; // rdi
  RBX::Solver::ConstraintBallOnAxis *ballOnAxisConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297AC40;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297ADF8,
                                           (__m128i)(unsigned __int64)&off_297AE10);
  insideOfSphereConstraint = this->insideOfSphereConstraint;
  if ( insideOfSphereConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintInsideOfSphere *))insideOfSphereConstraint->_vptr$InteractingPair + 1))(insideOfSphereConstraint);
  servoConstraint = this->servoConstraint;
  if ( servoConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintLinearServoMotor *))servoConstraint->_vptr$InteractingPair + 1))(servoConstraint);
  linearVelocityConstraint = this->linearVelocityConstraint;
  if ( linearVelocityConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintSingleAxisLinearVelocity *))linearVelocityConstraint->_vptr$InteractingPair
     + 1))(linearVelocityConstraint);
  ballOnAxisConstraint = this->ballOnAxisConstraint;
  if ( ballOnAxisConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallOnAxis *))ballOnAxisConstraint->_vptr$InteractingPair + 1))(ballOnAxisConstraint);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c705a0 | Name: _ZN3RBX11Constraints21SlidingBallConstraintD0Ev
void __fastcall RBX::Constraints::SlidingBallConstraint::~SlidingBallConstraint(
        RBX::Constraints::SlidingBallConstraint *this)
{
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // rdi
  RBX::Solver::ConstraintLinearServoMotor *servoConstraint; // rdi
  RBX::Solver::ConstraintSingleAxisLinearVelocity *linearVelocityConstraint; // rdi
  RBX::Solver::ConstraintBallOnAxis *ballOnAxisConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297AC40;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297ADF8,
                                           (__m128i)(unsigned __int64)&off_297AE10);
  insideOfSphereConstraint = this->insideOfSphereConstraint;
  if ( insideOfSphereConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintInsideOfSphere *))insideOfSphereConstraint->_vptr$InteractingPair + 1))(insideOfSphereConstraint);
  servoConstraint = this->servoConstraint;
  if ( servoConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintLinearServoMotor *))servoConstraint->_vptr$InteractingPair + 1))(servoConstraint);
  linearVelocityConstraint = this->linearVelocityConstraint;
  if ( linearVelocityConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintSingleAxisLinearVelocity *))linearVelocityConstraint->_vptr$InteractingPair
     + 1))(linearVelocityConstraint);
  ballOnAxisConstraint = this->ballOnAxisConstraint;
  if ( ballOnAxisConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallOnAxis *))ballOnAxisConstraint->_vptr$InteractingPair + 1))(ballOnAxisConstraint);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c70630 | Name: _ZN3RBX11Constraints21SlidingBallConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::SlidingBallConstraint::updateSolverConstraints(
        RBX::Constraints::SlidingBallConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Solver::ConstraintBallOnAxis *v4; // r15
  RBX::Solver::ConstraintBallOnAxis *v5; // r15
  RBX::Solver::ConstraintSingleAxisLinearVelocity *v6; // r15
  RBX::Solver::ConstraintSingleAxisLinearVelocity *v7; // r15
  __m128 v8; // xmm0
  RBX::Solver::ConstraintLinearServoMotor *v9; // r15
  RBX::Solver::ConstraintLinearServoMotor *v10; // r15
  RBX::Solver::ConstraintInsideOfSphere *v11; // r15
  __m128 upperLimit_low; // xmm0
  float v13; // xmm1_4
  RBX::Attachment *Attachment1; // r14
  RBX::Solver::ConstraintBallOnAxis *ballOnAxisConstraint; // r15
  RBX::Solver::ConstraintSingleAxisLinearVelocity *linearVelocityConstraint; // r15
  RBX::Solver::ConstraintLinearServoMotor *servoConstraint; // r15
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // rbx
  RBX::Vector3 _direction; // [rsp+10h] [rbp-48h] BYREF
  __m128 v20; // [rsp+20h] [rbp-38h]
  __m128 v21; // [rsp+30h] [rbp-28h]
  RBX::Vector3 v22; // 0:kr00_12.12
  RBX::Vector3 AxisInPart; // 0:kr14_12.12
  RBX::Vector3 v24; // 0:kr20_12.12
  RBX::Vector3 v25; // 0:kr34_12.12
  RBX::Vector3 v26; // 0:kr40_12.12
  RBX::Vector3 v27; // 0:kr54_12.12
  RBX::Vector3 v28; // 0:kr60_12.12
  RBX::Vector3 v29; // 0:kr74_12.12
  RBX::Vector3 PivotInPart; // 0:kr80_12.12
  RBX::Vector3 v31; // 0:kr94_12.12
  RBX::Vector3 v32; // 0:krA0_12.12
  RBX::Vector3 v33; // 0:krB4_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    ballOnAxisConstraint = this->ballOnAxisConstraint;
    PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(PivotInPart.x);
    v2.m128_i32[1] = LODWORD(PivotInPart.y);
    _mm_storel_ps((double *)&ballOnAxisConstraint->pointB.x, v2);
    ballOnAxisConstraint->pointB.z = PivotInPart.z;
    linearVelocityConstraint = this->linearVelocityConstraint;
    v31 = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(v31.x);
    v2.m128_i32[1] = LODWORD(v31.y);
    _mm_storel_ps((double *)&linearVelocityConstraint->pivotB.x, v2);
    linearVelocityConstraint->pivotB.z = v31.z;
    servoConstraint = this->servoConstraint;
    v32 = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(v32.x);
    v2.m128_i32[1] = LODWORD(v32.y);
    _mm_storel_ps((double *)&servoConstraint->pivotB.x, v2);
    servoConstraint->pivotB.z = v32.z;
    insideOfSphereConstraint = this->insideOfSphereConstraint;
    v33 = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(v33.x);
    v2.m128_i32[1] = LODWORD(v33.y);
    _mm_storel_ps((double *)&insideOfSphereConstraint->pointB.x, v2);
    insideOfSphereConstraint->pointB.z = v33.z;
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v4 = this->ballOnAxisConstraint;
    v22 = RBX::Attachment::getPivotInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v22.x);
    v2.m128_i32[1] = LODWORD(v22.y);
    _mm_storel_ps((double *)&v4->pointA.x, v2);
    v4->pointA.z = v22.z;
    v5 = this->ballOnAxisConstraint;
    AxisInPart = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(AxisInPart.x);
    v2.m128_i32[1] = LODWORD(AxisInPart.y);
    _mm_storel_ps((double *)&_direction.x, v2);
    _direction.z = AxisInPart.z;
    RBX::Solver::ConstraintBallOnAxis::setUnitDirectionA(v5, &_direction);
    v6 = this->linearVelocityConstraint;
    v24 = RBX::Attachment::getPivotInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v24.x);
    v2.m128_i32[1] = LODWORD(v24.y);
    _mm_storel_ps((double *)&v6->pivotA.x, v2);
    v6->pivotA.z = v24.z;
    v7 = this->linearVelocityConstraint;
    v25 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v25.x);
    v2.m128_i32[1] = LODWORD(v25.y);
    _mm_storel_ps((double *)&v7->axisOnA.x, v2);
    v7->axisOnA.z = v25.z;
    v8 = (__m128)0x358637BDu;
    G3D::Vector3::unitize(&v7->axisOnA, v25.z);
    v9 = this->servoConstraint;
    v26 = RBX::Attachment::getPivotInPart(Attachment0);
    v8.m128_i32[0] = LODWORD(v26.x);
    v8.m128_i32[1] = LODWORD(v26.y);
    _mm_storel_ps((double *)&v9->pivotA.x, v8);
    v9->pivotA.z = v26.z;
    v10 = this->servoConstraint;
    v27 = RBX::Attachment::getAxisInPart(Attachment0);
    v8.m128_i32[0] = LODWORD(v27.x);
    v8.m128_i32[1] = LODWORD(v27.y);
    _mm_storel_ps((double *)&v10->axisA.x, v8);
    v10->axisA.z = v27.z;
    v11 = this->insideOfSphereConstraint;
    v28 = RBX::Attachment::getPivotInPart(Attachment0);
    v8.m128_i32[0] = LODWORD(v28.x);
    v8.m128_i32[1] = LODWORD(v28.y);
    v21 = v8;
    upperLimit_low = (__m128)LODWORD(this->upperLimit);
    upperLimit_low.m128_f32[0] = (float)(upperLimit_low.m128_f32[0] + this->lowerLimit) * 0.5;
    v20 = upperLimit_low;
    v29 = RBX::Attachment::getAxisInPart(Attachment0);
    upperLimit_low.m128_i32[0] = LODWORD(v29.x);
    upperLimit_low.m128_i32[1] = LODWORD(v29.y);
    v13 = (float)(v29.z * v20.m128_f32[0]) + v28.z;
    _mm_storel_ps((double *)&v11->pointA.x, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), upperLimit_low), v21));
    v11->pointA.z = v13;
  }
}


// Address: 0x1c70800 | Name: _ZNK3RBX11Constraints21SlidingBallConstraint15snapAttachment0ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::SlidingBallConstraint::snapAttachment0(
        const RBX::Constraints::SlidingBallConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *v8; // rax
  RBX::Attachment *v9; // rax
  RBX::Attachment *Attachment1; // rax
  __m128 v11; // [rsp+10h] [rbp-48h]
  __m128 v12; // [rsp+20h] [rbp-38h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v15; // 0:kr20_12.12
  RBX::Vector3 PivotInWorld; // 0:kr34_12.12
  RBX::Vector3 v17; // 0:kr40_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&a0->x, v4);
  a0->z = AxisInWorld.z;
  v8 = RBX::Constraints::Constraint::getAttachment0(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v8);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&a1->x, v4);
  a1->z = SecondaryAxisInWorld.z;
  v15 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v4.m128_i32[0] = LODWORD(v15.x);
  v4.m128_i32[1] = LODWORD(v15.y);
  v12 = v4;
  v9 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(v9);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v11 = v4;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  v17 = RBX::Attachment::getPivotInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(v17.x);
  v4.m128_i32[1] = LODWORD(v17.y);
  _mm_storel_ps((double *)&p->x, _mm_add_ps(_mm_sub_ps(v4, v12), v11));
  p->z = (float)(v17.z - v15.z) + PivotInWorld.z;
}


// Address: 0x1c708c0 | Name: _ZNK3RBX11Constraints21SlidingBallConstraint25computeClosestPointOnAxisEv
RBX::Vector3 __fastcall RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(
        const RBX::Constraints::SlidingBallConstraint *this)
{
  __m128 v1; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Attachment *Attachment1; // r15
  __m128 v4; // xmm1
  __m128 v5; // xmm6
  unsigned int *p_upperLimit; // rax
  float lowerLimit; // xmm2_4
  float upperLimit; // xmm3_4
  float *p_lowerLimit; // rsi
  float v10; // esi
  unsigned int v13; // [rsp+8h] [rbp-60h] BYREF
  float z; // [rsp+Ch] [rbp-5Ch]
  __m128 v15; // [rsp+10h] [rbp-58h]
  __m128 v16; // [rsp+20h] [rbp-48h]
  __m128 v17; // [rsp+30h] [rbp-38h]
  __m128 v18; // [rsp+40h] [rbp-28h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v20; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v1.m128_i32[0] = LODWORD(PivotInWorld.x);
  v1.m128_i32[1] = LODWORD(PivotInWorld.y);
  v17 = v1;
  z = PivotInWorld.z;
  v4 = _mm_shuffle_ps(v1, v1, 229);
  v18 = v4;
  v20 = RBX::Attachment::getPivotInWorld(Attachment1);
  v1.m128_i32[0] = LODWORD(v20.x);
  v1.m128_i32[1] = LODWORD(v20.y);
  v4.m128_i32[0] = LODWORD(v20.z);
  v16 = v1;
  v15 = v4;
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  v1.m128_i32[0] = LODWORD(AxisInWorld.x);
  v1.m128_i32[1] = LODWORD(AxisInWorld.y);
  v5 = v15;
  v5.m128_f32[0] = (float)((float)(v15.m128_f32[0] - PivotInWorld.z) * AxisInWorld.z)
                 + (float)((float)((float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] - v18.m128_f32[0])
                                 * _mm_shuffle_ps(v1, v1, 229).m128_f32[0])
                         + (float)((float)(v16.m128_f32[0] - v17.m128_f32[0]) * AxisInWorld.x));
  v13 = v5.m128_u32[0];
  if ( this->limitsEnabled )
  {
    p_upperLimit = (unsigned int *)&this->upperLimit;
    lowerLimit = this->lowerLimit;
    upperLimit = this->upperLimit;
    p_lowerLimit = &this->upperLimit;
    if ( lowerLimit > upperLimit )
      p_lowerLimit = &this->lowerLimit;
    if ( v5.m128_f32[0] <= *(&this->lowerLimit + (lowerLimit <= upperLimit)) )
      p_lowerLimit = (float *)&v13;
    v10 = *p_lowerLimit;
    *(float *)&v13 = v10;
    if ( upperLimit > lowerLimit )
      p_upperLimit = (unsigned int *)&this->lowerLimit;
    if ( *(&this->lowerLimit + (upperLimit <= lowerLimit)) <= v10 )
      p_upperLimit = &v13;
    v13 = *p_upperLimit;
    v5 = (__m128)_mm_cvtsi32_si128(v13);
  }
  *(_QWORD *)&result.x = _mm_add_ps(v17, _mm_mul_ps(v1, _mm_shuffle_ps(v5, v5, 224))).m128_u64[0];
  result.z = z + (float)(AxisInWorld.z * v5.m128_f32[0]);
  return result;
}


// Address: 0x1c70a00 | Name: _ZNK3RBX11Constraints21SlidingBallConstraint15snapAttachment1ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::SlidingBallConstraint::snapAttachment1(
        const RBX::Constraints::SlidingBallConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment *v8; // rax
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v11; // 0:kr20_12.12

  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&a0->x, v4);
  a0->z = AxisInWorld.z;
  v8 = RBX::Constraints::Constraint::getAttachment1(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v8);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&a1->x, v4);
  a1->z = SecondaryAxisInWorld.z;
  v11 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v4.m128_i32[0] = LODWORD(v11.x);
  v4.m128_i32[1] = LODWORD(v11.y);
  _mm_storel_ps((double *)&p->x, v4);
  p->z = v11.z;
}


// Address: 0x1c70a70 | Name: _ZN3RBX11Constraints21SlidingBallConstraint30updateInsideOfSphereConstraintEv
void __fastcall RBX::Constraints::SlidingBallConstraint::updateInsideOfSphereConstraint(
        RBX::Constraints::SlidingBallConstraint *this)
{
  __m128 v1; // xmm0
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v3; // r14
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // r15
  __m128 upperLimit_low; // xmm0
  __m128 v6; // [rsp+10h] [rbp-38h]
  __m128 v7; // [rsp+20h] [rbp-28h]
  RBX::Vector3 PivotInPart; // 0:kr00_12.12
  RBX::Vector3 AxisInPart; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( Attachment0 )
  {
    v3 = Attachment0;
    insideOfSphereConstraint = this->insideOfSphereConstraint;
    PivotInPart = RBX::Attachment::getPivotInPart(Attachment0);
    v1.m128_i32[0] = LODWORD(PivotInPart.x);
    v1.m128_i32[1] = LODWORD(PivotInPart.y);
    v7 = v1;
    upperLimit_low = (__m128)LODWORD(this->upperLimit);
    upperLimit_low.m128_f32[0] = (float)(upperLimit_low.m128_f32[0] + this->lowerLimit) * 0.5;
    v6 = upperLimit_low;
    AxisInPart = RBX::Attachment::getAxisInPart(v3);
    upperLimit_low.m128_i32[0] = LODWORD(AxisInPart.x);
    upperLimit_low.m128_i32[1] = LODWORD(AxisInPart.y);
    _mm_storel_ps(
      (double *)&insideOfSphereConstraint->pointA.x,
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), upperLimit_low), v7));
    insideOfSphereConstraint->pointA.z = (float)(AxisInPart.z * v6.m128_f32[0]) + PivotInPart.z;
  }
  this->insideOfSphereConstraint->radius = fabs(this->upperLimit - this->lowerLimit) * 0.5;
}


// Address: 0x1c70b30 | Name: _ZNK3RBX11Constraints21SlidingBallConstraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::SlidingBallConstraint::intersectInGameAdornWithRay(
        const RBX::Constraints::SlidingBallConstraint *this,
        const RBX::RbxRay *r)
{
  RBX::Attachment *Attachment0; // r15
  RBX::Attachment *Attachment1; // rax
  float result; // xmm0_4
  float v5; // xmm0_4
  bool drawInner; // [rsp+Eh] [rbp-DAh] BYREF
  bool drawOuter; // [rsp+Fh] [rbp-D9h] BYREF
  G3D::Vector3 _p2; // [rsp+10h] [rbp-D8h] BYREF
  G3D::Vector3 _p1; // [rsp+20h] [rbp-C8h] BYREF
  float v10; // [rsp+2Ch] [rbp-BCh]
  RBX::Vector3 innerShape; // [rsp+30h] [rbp-B8h] BYREF
  RBX::Vector3 outerShape; // [rsp+40h] [rbp-A8h] BYREF
  float jointPosition; // [rsp+4Ch] [rbp-9Ch] BYREF
  RBX::CoordinateFrame cfInnerShape; // [rsp+50h] [rbp-98h] BYREF
  RBX::CoordinateFrame cfOuterShape; // [rsp+80h] [rbp-68h] BYREF
  G3D::Cylinder cylinder; // [rsp+B0h] [rbp-38h] BYREF

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  *(_QWORD *)&outerShape.x = 0;
  outerShape.z = 0.0;
  *(_QWORD *)&innerShape.x = 0;
  innerShape.z = 0.0;
  *(_OWORD *)&cfOuterShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfOuterShape.rotation.elt[1][1] = 0x3F800000u;
  cfOuterShape.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cfOuterShape.translation.x, (__m128)0LL);
  cfOuterShape.translation.z = 0.0;
  *(_OWORD *)&cfInnerShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfInnerShape.rotation.elt[1][1] = 0x3F800000u;
  cfInnerShape.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cfInnerShape.translation.x, (__m128)0LL);
  cfInnerShape.translation.z = 0.0;
  RBX::Constraints::SlidingBallConstraint::getInGameAdornSpecs(
    this,
    &drawOuter,
    &outerShape,
    &cfOuterShape,
    &drawInner,
    &innerShape,
    &cfInnerShape,
    &jointPosition,
    Attachment0,
    Attachment1);
  if ( drawOuter )
  {
    _p1.x = -outerShape.x;
    *(_QWORD *)&_p1.y = 0;
    _p2.x = outerShape.x;
    *(_QWORD *)&_p2.y = 0;
    G3D::Cylinder::Cylinder(&cylinder, &_p1, &_p2, outerShape.y);
    G3D::Cylinder::toWorldSpace(&cylinder, &cfOuterShape);
    result = fminf(RBX::RbxRay::intersectionTime(r, &cylinder), INFINITY);
    if ( !drawInner )
      return result;
  }
  else
  {
    result = INFINITY;
    if ( !drawInner )
      return result;
  }
  v10 = result;
  _p1.x = -innerShape.x;
  *(_QWORD *)&_p1.y = 0;
  _p2.x = innerShape.x;
  *(_QWORD *)&_p2.y = 0;
  G3D::Cylinder::Cylinder(&cylinder, &_p1, &_p2, innerShape.y);
  G3D::Cylinder::toWorldSpace(&cylinder, &cfInnerShape);
  v5 = RBX::RbxRay::intersectionTime(r, &cylinder);
  return fminf(v5, v10);
}


// Address: 0x1c70d20 | Name: _ZNK3RBX11Constraints21SlidingBallConstraint19getInGameAdornSpecsERbRN3G3D7Vector3ERNS3_15CoordinateFrameES2_S5_S7_RfPKNS_10AttachmentESB_
void __fastcall RBX::Constraints::SlidingBallConstraint::getInGameAdornSpecs(
        const RBX::Constraints::SlidingBallConstraint *this,
        bool *drawOuter,
        RBX::Vector3 *outerShape,
        RBX::CoordinateFrame *cfOuterShape,
        bool *drawInner,
        RBX::Vector3 *innerShape,
        RBX::CoordinateFrame *cfInnerShape,
        float *jointPosition,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  float lowerLimit; // xmm0_4
  __m128i upperLimit_low; // xmm1
  float *v15; // r13
  RBX::Matrix3 *v16; // rax
  __m128 v17; // xmm0
  __m128 v18; // xmm0
  bool limitsEnabled; // al
  __m128 v20; // xmm0
  __m128i v21; // xmm2
  __m128 v22; // xmm1
  __int128 v23; // xmm0
  float v24; // xmm3_4
  __m128 v25; // xmm0
  float v26; // xmm5_4
  float v27; // xmm4_4
  __m128 v28; // xmm1
  _BOOL8 v29; // rax
  float v30; // xmm4_4
  bool v31; // dl
  unsigned int *v32; // rdi
  __m128i v33; // xmm0
  unsigned int v34; // ebp
  __m128i v35; // xmm2
  __m128i si128; // xmm1
  __m128 v37; // xmm1
  double *v38; // roff
  __int128 v39; // xmm0
  __m128 v40; // xmm4
  float v41; // [rsp+14h] [rbp-F4h]
  float v42; // [rsp+18h] [rbp-F0h] BYREF
  float upperLimit; // [rsp+1Ch] [rbp-ECh] BYREF
  float v44; // [rsp+20h] [rbp-E8h]
  float z; // [rsp+24h] [rbp-E4h]
  float v46; // [rsp+28h] [rbp-E0h]
  float v47; // [rsp+2Ch] [rbp-DCh] BYREF
  __m128 v48; // [rsp+30h] [rbp-D8h] BYREF
  RBX::Matrix3 v49; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v50; // [rsp+70h] [rbp-98h]
  __m128 v51; // [rsp+80h] [rbp-88h]
  bool *v52; // [rsp+90h] [rbp-78h]
  double *p_x; // [rsp+98h] [rbp-70h]
  __m128 v54; // [rsp+A0h] [rbp-68h]
  __m128 v55; // [rsp+B0h] [rbp-58h]
  __m128 v56; // [rsp+C0h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v58; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12

  p_x = (double *)&innerShape->x;
  v52 = drawInner;
  lowerLimit = this->lowerLimit;
  v49.elt[0][0] = lowerLimit;
  upperLimit_low = (__m128i)LODWORD(this->upperLimit);
  v15 = &upperLimit;
  v16 = &v49;
  if ( lowerLimit > *(float *)upperLimit_low.m128i_i32 )
    v16 = (RBX::Matrix3 *)&upperLimit;
  upperLimit = this->upperLimit;
  upperLimit = v16->elt[0][0];
  v47 = fmaxf(*(float *)upperLimit_low.m128i_i32, lowerLimit);
  v17 = (__m128)_mm_cvtsi32_si128(LODWORD(upperLimit));
  v44 = v47;
  v46 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v17));
  *(float *)upperLimit_low.m128i_i32 = v47 - v17.m128_f32[0];
  v48 = (__m128)upperLimit_low;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v17.m128_i32[0] = LODWORD(PivotInWorld.x);
  v17.m128_i32[1] = LODWORD(PivotInWorld.y);
  v51 = v17;
  v18 = _mm_shuffle_ps(v17, v17, 229);
  v55 = v18;
  v58 = RBX::Attachment::getPivotInWorld(a1);
  v18.m128_i32[0] = LODWORD(v58.x);
  v18.m128_i32[1] = LODWORD(v58.y);
  v56 = v18;
  z = v58.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
  v18.m128_i32[0] = LODWORD(AxisInWorld.x);
  v18.m128_i32[1] = LODWORD(AxisInWorld.y);
  v50 = v18;
  v54 = _mm_shuffle_ps(v18, v18, 229);
  limitsEnabled = this->limitsEnabled;
  *drawOuter = limitsEnabled;
  v20 = (__m128)0x3F000000u;
  v21 = (__m128i)v48;
  *(float *)v21.m128i_i32 = v48.m128_f32[0] * 0.5;
  v22 = 0;
  if ( limitsEnabled )
    v22 = (__m128)v21;
  v20.m128_f32[0] = 0.5 * this->size;
  _mm_storel_ps((double *)&outerShape->x, _mm_unpacklo_ps(v22, v20));
  LODWORD(outerShape->z) = v20.m128_i32[0];
  v41 = *(float *)v21.m128i_i32;
  RBX::Attachment::getOrientationInWorld(&v49, a0);
  cfOuterShape->rotation.elt[2][2] = v49.elt[2][2];
  v23 = *(_OWORD *)&v49.elt[0][0];
  *(_OWORD *)&cfOuterShape->rotation.elt[1][1] = *(_OWORD *)&v49.elt[1][1];
  *(_OWORD *)&cfOuterShape->rotation.elt[0][0] = v23;
  v24 = v46;
  v25 = (__m128)LODWORD(v46);
  v25.m128_f32[0] = v46 - *(float *)v21.m128i_i32;
  v26 = v50.m128_f32[0];
  v27 = v51.m128_f32[0];
  v28 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v50), v51);
  v25.m128_f32[0] = (float)((float)(v46 - *(float *)v21.m128i_i32) * AxisInWorld.z) + PivotInWorld.z;
  _mm_storel_ps((double *)&cfOuterShape->translation.x, v28);
  LODWORD(cfOuterShape->translation.z) = v25.m128_i32[0];
  *v52 = 1;
  v29 = !*drawOuter;
  v30 = (float)((float)(z - PivotInWorld.z) * AxisInWorld.z)
      + (float)((float)((float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0] - v55.m128_f32[0]) * v54.m128_f32[0])
              + (float)((float)(v56.m128_f32[0] - v27) * v26));
  v42 = v30;
  v31 = this->limitsEnabled;
  if ( v31 )
  {
    if ( v30 > v24 )
      v15 = &v42;
    v32 = (unsigned int *)&v47;
    if ( v44 > *v15 )
      v32 = (unsigned int *)v15;
  }
  else
  {
    v32 = (unsigned int *)&v42;
  }
  v33 = (__m128i)*((unsigned int *)&unk_48FEE0 + v29);
  v34 = *v32;
  v35 = _mm_cvtsi32_si128(*v32);
  si128 = _mm_load_si128((const __m128i *)&v48);
  if ( !v31 )
    si128 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E5B40), v35);
  v48 = (__m128)v35;
  *(float *)v33.m128i_i32 = *(float *)v33.m128i_i32 * this->size;
  v37 = _mm_mul_ps((__m128)_mm_unpacklo_epi32(si128, v33), *(__m128 *)&stru_3EB1B0.x);
  v38 = p_x;
  _mm_storel_ps(p_x, v37);
  *((_DWORD *)v38 + 2) = _mm_shuffle_ps(v37, v37, 229).m128_u32[0];
  RBX::Attachment::getOrientationInWorld(&v49, a0);
  cfInnerShape->rotation.elt[2][2] = v49.elt[2][2];
  v39 = *(_OWORD *)&v49.elt[0][0];
  *(_OWORD *)&cfInnerShape->rotation.elt[1][1] = *(_OWORD *)&v49.elt[1][1];
  *(_OWORD *)&cfInnerShape->rotation.elt[0][0] = v39;
  v40 = v48;
  if ( *drawOuter )
    v40.m128_f32[0] = v48.m128_f32[0] - v41;
  else
    v40.m128_f32[0] = v48.m128_f32[0] * 0.5;
  _mm_storel_ps((double *)&cfInnerShape->translation.x, _mm_add_ps(v51, _mm_mul_ps(v50, _mm_shuffle_ps(v40, v40, 224))));
  cfInnerShape->translation.z = PivotInWorld.z + (float)(AxisInWorld.z * v40.m128_f32[0]);
  *(_DWORD *)jointPosition = v34;
}


// Address: 0x1c71050 | Name: _ZN3RBX11Constraints21SlidingBallConstraint19processWidgetBasicsERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::SlidingBallConstraint::processWidgetBasics(
        RBX::Constraints::SlidingBallConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  bool showDetails; // bp
  __m128 lowerLimit_low; // xmm1
  __m128 upperLimit_low; // xmm6
  __m128 v11; // xmm0
  const G3D::Color3 *v12; // rax
  __int64 v13; // rcx
  __m128 v14; // xmm1
  float v15; // xmm0_4
  const G3D::Color3 *v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rax
  _DWORD *v19; // rax
  __m128 v20; // xmm0
  float v21; // xmm2_4
  __m128 v22; // xmm4
  float v23; // xmm5_4
  float v24; // xmm3_4
  const G3D::Color3 *v25; // rax
  __int64 v26; // rcx
  __m128 v27; // xmm0
  float v28; // xmm1_4
  float v29; // xmm5_4
  __m128 v30; // xmm3
  float v31; // xmm4_4
  float v32; // xmm2_4
  float v33; // xmm7_4
  float v34; // xmm2_4
  float v35; // xmm0_4
  float *v36; // rax
  _DWORD *v37; // rax
  float v38; // xmm2_4
  float v39; // xmm1_4
  RBX::Constraints::WidgetContext::Pass pass; // eax
  RBX::HoverTooltipData *p_onTop; // rdi
  const char *v42; // rdx
  const char *v43; // rcx
  float v44; // xmm0_4
  float *v45; // rax
  bool v46; // bl
  RBX::Constraints::ActuatorType actuatorType; // eax
  float *p_targetPosition; // rbp
  float targetPosition; // ecx
  float *v50; // rax
  __m128 x_low; // xmm1
  __m128 y_low; // xmm2
  float v53; // xmm0_4
  __m128 v54; // xmm1
  __m128 v55; // xmm2
  __m128 v56; // xmm1
  float v57; // xmm0_4
  __m128 v58; // xmm0
  __m128 v59; // xmm0
  __m128 v60; // xmm2
  float velocity; // ecx
  float *v62; // rax
  float motorForce; // ecx
  float *v64; // rax
  float speed; // ecx
  float *v66; // rax
  float motorMaxAcceleration; // ecx
  float *v68; // rax
  float servoForce; // ecx
  float *v70; // rax
  G3D::Vector3 v71; // [rsp+0h] [rbp-108h] BYREF
  float z; // [rsp+Ch] [rbp-FCh]
  RBX::Color3 color; // [rsp+10h] [rbp-F8h] BYREF
  RBX::Vector3 direction; // [rsp+20h] [rbp-E8h] BYREF
  RBX::Vector3 p0; // [rsp+30h] [rbp-D8h] BYREF
  RBX::Vector3 p1; // [rsp+40h] [rbp-C8h] BYREF
  RBX::Color3 v77; // [rsp+50h] [rbp-B8h] BYREF
  __m128 radius; // [rsp+60h] [rbp-A8h]
  RBX::Vector3 __x; // [rsp+70h] [rbp-98h] BYREF
  __m128 v80; // [rsp+80h] [rbp-88h]
  RBX::Vector3 v81; // [rsp+90h] [rbp-78h] BYREF
  __m128 v82; // [rsp+A0h] [rbp-68h]
  __m128 v83; // [rsp+B0h] [rbp-58h]
  __m128 v84; // [rsp+C0h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v86; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v88; // 0:kr34_12.12

  showDetails = context->showDetails;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v83 = v4;
  _mm_storel_ps((double *)&p0.x, v4);
  z = PivotInWorld.z;
  p0.z = PivotInWorld.z;
  v86 = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(v86.x);
  v4.m128_i32[1] = LODWORD(v86.y);
  _mm_storel_ps((double *)&v81.x, v4);
  v81.z = v86.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  v84 = v4;
  _mm_storel_ps((double *)&direction.x, v4);
  v82.m128_i32[0] = LODWORD(AxisInWorld.z);
  direction.z = AxisInWorld.z;
  v88 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v4.m128_i32[0] = LODWORD(v88.x);
  v4.m128_i32[1] = LODWORD(v88.y);
  _mm_storel_ps((double *)&p1.x, v4);
  p1.z = v88.z;
  if ( !this->limitsEnabled )
  {
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Slider Axis");
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Note,
          (const char *)&uri_string,
          "Attachment1 is constrained to move along this axis.");
    }
    radius.m128_f32[0] = context->configs.scale * 0.015;
    v12 = G3D::Color3::green();
    v13 = *(_QWORD *)&v12->r;
    *(float *)&v12 = v12->b;
    *(_QWORD *)&v71.x = v13;
    LODWORD(v71.z) = (_DWORD)v12;
    RBX::Constraints::WidgetContext::lineCircular(context, &p0, &p1, radius.m128_f32[0], (const RBX::Color3 *)&v71);
    goto LABEL_40;
  }
  lowerLimit_low = (__m128)LODWORD(this->lowerLimit);
  upperLimit_low = (__m128)LODWORD(this->upperLimit);
  v80 = upperLimit_low;
  radius = lowerLimit_low;
  if ( lowerLimit_low.m128_f32[0] <= 0.0 || upperLimit_low.m128_f32[0] <= 0.0 )
  {
    if ( lowerLimit_low.m128_f32[0] >= 0.0 || upperLimit_low.m128_f32[0] >= 0.0 )
      goto LABEL_13;
    v11 = upperLimit_low;
    v11.m128_f32[0] = fmaxf(upperLimit_low.m128_f32[0], radius.m128_f32[0]);
  }
  else
  {
    v11 = lowerLimit_low;
    v11.m128_f32[0] = fminf(lowerLimit_low.m128_f32[0], upperLimit_low.m128_f32[0]);
  }
  v14 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v84), v83);
  v15 = (float)(v11.m128_f32[0] * v82.m128_f32[0]) + z;
  _mm_storel_ps((double *)&v71.x, v14);
  v71.z = v15;
  z = context->configs.scale * 0.015;
  v16 = G3D::Color3::yellow();
  v17 = *(_QWORD *)&v16->r;
  *(float *)&v16 = v16->b;
  *(_QWORD *)&color.r = v17;
  LODWORD(color.b) = (_DWORD)v16;
  RBX::Constraints::WidgetContext::lineCircular(context, &p0, &v71, z, &color);
  upperLimit_low = v80;
LABEL_13:
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Slider Axis");
    upperLimit_low = v80;
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      v18 = *(_DWORD **)&context[3].pass;
      *(_QWORD *)&context[3].onTop = v18;
      LODWORD(v71.x) = radius.m128_i32[0];
      if ( *(_DWORD **)&context[3].intensity == v18 )
      {
        std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v71.x);
      }
      else
      {
        *v18 = radius.m128_i32[0];
        *(_QWORD *)&context[3].onTop = v18 + 1;
      }
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Lower Limit",
        "%.2f studs",
        (const std::vector<float> *)&context[3].pass);
      upperLimit_low = v80;
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        v19 = *(_DWORD **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v19;
        LODWORD(v71.x) = upperLimit_low.m128_i32[0];
        if ( *(_DWORD **)&context[3].intensity == v19 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v71.x);
        }
        else
        {
          *v19 = upperLimit_low.m128_i32[0];
          *(_QWORD *)&context[3].onTop = v19 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Upper Limit",
          "%.2f studs",
          (const std::vector<float> *)&context[3].pass);
        upperLimit_low = v80;
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            "Attachment1 is constrained to move along this axis.");
          upperLimit_low = v80;
        }
      }
    }
  }
  v20 = (__m128)*(unsigned __int64 *)&direction.x;
  v83 = _mm_shuffle_ps(radius, radius, 224);
  v21 = direction.z;
  v22 = (__m128)*(unsigned __int64 *)&p0.x;
  v23 = p0.z;
  v24 = (float)(radius.m128_f32[0] * direction.z) + p0.z;
  _mm_storel_ps(
    (double *)&v71.x,
    _mm_add_ps(_mm_mul_ps(v83, (__m128)*(unsigned __int64 *)&direction.x), (__m128)*(unsigned __int64 *)&p0.x));
  v71.z = v24;
  v82 = _mm_shuffle_ps(upperLimit_low, upperLimit_low, 224);
  _mm_storel_ps((double *)&color.r, _mm_add_ps(_mm_mul_ps(v20, v82), v22));
  color.b = (float)(v21 * upperLimit_low.m128_f32[0]) + v23;
  z = context->configs.scale * 0.015;
  v25 = G3D::Color3::green();
  v26 = *(_QWORD *)&v25->r;
  *(float *)&v25 = v25->b;
  *(_QWORD *)&v77.r = v26;
  LODWORD(v77.b) = (_DWORD)v25;
  RBX::Constraints::WidgetContext::lineCircular(context, &v71, (const RBX::Vector3 *)&color, z, &v77);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  if ( showDetails )
  {
    v27 = (__m128)*(unsigned __int64 *)&direction.x;
    v28 = direction.z;
    v29 = radius.m128_f32[0];
    v30 = (__m128)*(unsigned __int64 *)&p0.x;
    v31 = p0.z;
    v32 = (float)(radius.m128_f32[0] * direction.z) + p0.z;
    _mm_storel_ps(
      (double *)&v71.x,
      _mm_add_ps(_mm_mul_ps(v83, (__m128)*(unsigned __int64 *)&direction.x), (__m128)*(unsigned __int64 *)&p0.x));
    v71.z = v32;
    v33 = v80.m128_f32[0];
    v34 = (float)(v80.m128_f32[0] * v28) + v31;
    _mm_storel_ps((double *)&color.r, _mm_add_ps(_mm_mul_ps(v82, v27), v30));
    color.b = v34;
    if ( v33 >= v29 )
    {
      v77 = (RBX::Color3)direction;
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
LABEL_39:
        v38 = -v77.b;
        _mm_storel_ps((double *)&__x.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v77.r, *(__m128 *)&stru_3E4970.x));
        __x.z = v38;
        RBX::Constraints::WidgetContext::limitPositionPlate(context, &v71, &__x);
        RBX::Constraints::WidgetContext::limitPositionPlate(
          context,
          (const RBX::Vector3 *)&color,
          (const RBX::Vector3 *)&v77);
LABEL_40:
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
        goto LABEL_41;
      }
    }
    else
    {
      _mm_storel_ps((double *)&v77.r, _mm_xor_ps(v27, *(__m128 *)&stru_3E4970.x));
      v77.b = -v28;
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_39;
    }
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Slider Limits");
    v35 = radius.m128_f32[0];
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      v36 = *(float **)&context[3].pass;
      *(_QWORD *)&context[3].onTop = v36;
      __x.x = v35;
      if ( *(float **)&context[3].intensity == v36 )
      {
        std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.x);
      }
      else
      {
        *v36 = v35;
        *(_QWORD *)&context[3].onTop = v36 + 1;
      }
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Lower Limit",
        "%.2f studs",
        (const std::vector<float> *)&context[3].pass);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        v37 = *(_DWORD **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v37;
        LODWORD(__x.x) = v80.m128_i32[0];
        if ( *(_DWORD **)&context[3].intensity == v37 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.x);
        }
        else
        {
          *v37 = v80.m128_i32[0];
          *(_QWORD *)&context[3].onTop = v37 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Upper Limit",
          "%.2f studs",
          (const std::vector<float> *)&context[3].pass);
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            "Attachment1 is constrained to stay within these limits.");
      }
    }
    goto LABEL_39;
  }
LABEL_41:
  v39 = fsqrt(
          (float)((float)(p1.z - v81.z) * (float)(p1.z - v81.z))
        + (float)((float)((float)(p1.y - v81.y) * (float)(p1.y - v81.y))
                + (float)((float)(p1.x - v81.x) * (float)(p1.x - v81.x))));
  if ( v39 > (float)(context->configs.scale * 0.15000001) )
  {
    pass = context->pass;
    radius.m128_f32[0] = v39;
    if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Alignment Problem");
      pass = context->pass;
    }
    if ( this->limitsEnabled )
    {
      if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
        v42 = "Attachment1 is not aligned with the slider axis or is not inside the limits.";
        v43 = "The constraint will sharply move the two parts until the Attachment1 aligns with the slider axis inside th"
              "e limits. This can cause instabilities for complex mechanisms.";
        goto LABEL_49;
      }
    }
    else if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
      v42 = "Attachment1 is not aligned with the slider axis.";
      v43 = "The constraint will sharply move the two parts until the Attachment1 aligns with the slider axis. This can c"
            "ause instabilities for complex mechanisms.";
LABEL_49:
      RBX::HoverTooltipData::add(p_onTop, RBX::TooltipType::Warning, v42, v43);
      v44 = radius.m128_f32[0];
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        v45 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v45;
        v71.x = v44;
        if ( *(float **)&context[3].intensity == v45 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v71.x);
        }
        else
        {
          *v45 = v44;
          *(_QWORD *)&context[3].onTop = v45 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Distance to Axis",
          "%.2f",
          (const std::vector<float> *)&context[3].pass);
      }
    }
    RBX::Constraints::WidgetContext::positionalErrorAxis(context, &v81, &p1, 1, 1);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  }
  v46 = !showDetails;
  actuatorType = this->actuatorType;
  if ( actuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo && showDetails )
  {
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Servo Target");
      p_targetPosition = &this->targetPosition;
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        targetPosition = this->targetPosition;
        v50 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v50;
        v71.x = targetPosition;
        if ( *(float **)&context[3].intensity == v50 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v71.x);
        }
        else
        {
          *v50 = targetPosition;
          *(_QWORD *)&context[3].onTop = v50 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Target Position",
          "%.2f studs",
          (const std::vector<float> *)&context[3].pass);
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          speed = this->speed;
          v66 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v66;
          v71.x = speed;
          if ( *(float **)&context[3].intensity == v66 )
          {
            std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v71.x);
          }
          else
          {
            *v66 = speed;
            *(_QWORD *)&context[3].onTop = v66 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Speed",
            "%.2f studs/s",
            (const std::vector<float> *)&context[3].pass);
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            servoForce = this->servoForce;
            v70 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v70;
            v71.x = servoForce;
            if ( *(float **)&context[3].intensity == v70 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v71.x);
            }
            else
            {
              *v70 = servoForce;
              *(_QWORD *)&context[3].onTop = v70 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Servo Max Force",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Note,
                (const char *)&uri_string,
                "The servo will apply a force and try to move the Attachment1 with respect to Attachment1 along the Slide"
                "r Axis until it reaches the target position. The force applied may not exceed Servo Max Force, and the s"
                "peed may not exceed Speed.");
          }
        }
      }
    }
    else
    {
      p_targetPosition = &this->targetPosition;
    }
    x_low = (__m128)LODWORD(direction.x);
    y_low = (__m128)LODWORD(direction.y);
    x_low.m128_f32[0] = (float)(direction.x * *p_targetPosition) + p0.x;
    y_low.m128_f32[0] = (float)(direction.y * *p_targetPosition) + p0.y;
    v53 = (float)(*p_targetPosition * direction.z) + p0.z;
    _mm_storel_ps((double *)&v71.x, _mm_unpacklo_ps(x_low, y_low));
    v71.z = v53;
    RBX::Constraints::WidgetContext::targetPositionPlate(context, &v71, &direction);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    v54 = (__m128)LODWORD(direction.x);
    v55 = (__m128)LODWORD(direction.y);
    v54.m128_f32[0] = (float)((float)(direction.x * *p_targetPosition) + p0.x) - p1.x;
    v55.m128_f32[0] = (float)((float)(direction.y * *p_targetPosition) + p0.y) - p1.y;
    v56 = _mm_unpacklo_ps(v54, v55);
    v57 = (float)((float)(*p_targetPosition * direction.z) + p0.z) - p1.z;
    _mm_storel_ps((double *)&v71.x, v56);
    v71.z = v57;
    v58 = 0;
    v58.m128_f32[0] = G3D::Vector3::unitize(&v71, v56.m128_f32[0]);
    if ( v58.m128_f32[0] > 0.0 )
    {
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        radius.m128_i32[0] = v58.m128_i32[0];
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Servo Force");
        v58 = (__m128)radius.m128_u32[0];
      }
      RBX::Constraints::WidgetContext::forceAxis(context, &p1, &v71, v58);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    }
    actuatorType = this->actuatorType;
  }
  if ( !v46 && actuatorType == RBX::Constraints::ActuatorType::ActuatorType_Motor )
  {
    v59 = (__m128)LODWORD(flt_490280[this->velocity > 0.0]);
    v60 = _mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), (__m128)*(unsigned __int64 *)&direction.x);
    v59.m128_f32[0] = v59.m128_f32[0] * direction.z;
    _mm_storel_ps((double *)&v71.x, v60);
    LODWORD(v71.z) = v59.m128_i32[0];
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Motor");
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        velocity = this->velocity;
        v62 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v62;
        color.r = velocity;
        if ( *(float **)&context[3].intensity == v62 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &color.r);
        }
        else
        {
          *v62 = velocity;
          *(_QWORD *)&context[3].onTop = v62 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Velocity",
          "%.2f studs/s",
          (const std::vector<float> *)&context[3].pass);
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          motorForce = this->motorForce;
          v64 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v64;
          color.r = motorForce;
          if ( *(float **)&context[3].intensity == v64 )
          {
            std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &color.r);
          }
          else
          {
            *v64 = motorForce;
            *(_QWORD *)&context[3].onTop = v64 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Motor Max Force",
            "%.2f",
            (const std::vector<float> *)&context[3].pass);
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            motorMaxAcceleration = this->motorMaxAcceleration;
            v68 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v68;
            color.r = motorMaxAcceleration;
            if ( *(float **)&context[3].intensity == v68 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &color.r);
            }
            else
            {
              *v68 = motorMaxAcceleration;
              *(_QWORD *)&context[3].onTop = v68 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Motor Max Acceleration",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Note,
                (const char *)&uri_string,
                "The motor will apply a force and try to maintain the Velocity of Attachment1 with respect to Attachment1"
                " along the Slider Axis. The force applied may not exceed Motor Max Force, and the relative acceleration "
                "may not exceed Motor Max Acceleration.");
          }
        }
      }
    }
    RBX::Constraints::WidgetContext::forceAxis(context, &p1, &v71, (__m128)LODWORD(context->configs.scale));
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  }
}


// Address: 0x1c71c10 | Name: _ZN3RBX11Constraints21SlidingBallConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::SlidingBallConstraint::render3dGameAdorn(
        RBX::Constraints::SlidingBallConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  bool v4; // bl
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  G3D::Color4 v7; // kr10_16
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  bool drawInner; // [rsp+2h] [rbp-F6h] BYREF
  bool v12; // [rsp+3h] [rbp-F5h] BYREF
  float v13; // [rsp+4h] [rbp-F4h]
  RBX::Vector3 innerShape; // [rsp+8h] [rbp-F0h] BYREF
  RBX::Vector3 outerShape; // [rsp+18h] [rbp-E0h] BYREF
  G3D::Vector3 translation; // [rsp+28h] [rbp-D0h] BYREF
  float v17; // [rsp+34h] [rbp-C4h]
  float v18; // [rsp+3Ch] [rbp-BCh]
  __m128 v19; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-A8h] BYREF
  float jointPosition; // [rsp+6Ch] [rbp-8Ch] BYREF
  RBX::CoordinateFrame cfInnerShape; // [rsp+70h] [rbp-88h] BYREF
  RBX::CoordinateFrame cfOuterShape; // [rsp+A0h] [rbp-58h] BYREF
  __m128 v24; // [rsp+D0h] [rbp-28h]
  G3D::Color3 v25; // 0:kr00_12.12

  *(_QWORD *)&outerShape.x = 0;
  outerShape.z = 0.0;
  *(_QWORD *)&innerShape.x = 0;
  innerShape.z = 0.0;
  *(_OWORD *)&cfOuterShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfOuterShape.rotation.elt[1][1] = 0x3F800000u;
  cfOuterShape.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cfOuterShape.translation.x, (__m128)0LL);
  cfOuterShape.translation.z = 0.0;
  *(_OWORD *)&cfInnerShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfInnerShape.rotation.elt[1][1] = 0x3F800000u;
  cfInnerShape.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cfInnerShape.translation.x, (__m128)0LL);
  cfInnerShape.translation.z = 0.0;
  RBX::Constraints::SlidingBallConstraint::getInGameAdornSpecs(
    this,
    &v12,
    &outerShape,
    &cfOuterShape,
    &drawInner,
    &innerShape,
    &cfInnerShape,
    &jointPosition,
    a0,
    a1);
  v4 = v12;
  if ( v12 )
  {
    y_low = (__m128)LODWORD(outerShape.y);
    z_low = (__m128)LODWORD(outerShape.z);
    translation = cfOuterShape.translation;
    v17 = fsqrt(
            (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
          + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(outerShape.x * outerShape.x)));
    v7 = RBX::BrickColor::color4(&this->color);
    y_low.m128_u64[0] = *(_QWORD *)&v7.b;
    z_low.m128_u64[0] = *(_QWORD *)&v7.r;
    v19 = _mm_movelh_ps(z_low, y_low);
    v20 = 0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Vector3 *, G3D::Vector3 *, __m128 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
      adorn,
      &cfOuterShape,
      &outerShape,
      &translation,
      &v19,
      &v20,
      2,
      0,
      7,
      0);
  }
  if ( drawInner )
  {
    v13 = *(float *)&aFff[4 * !v4];
    v8 = (__m128)LODWORD(innerShape.y);
    v9 = (__m128)LODWORD(innerShape.z);
    translation = cfInnerShape.translation;
    v17 = fsqrt(
            (float)(v9.m128_f32[0] * v9.m128_f32[0])
          + (float)((float)(v8.m128_f32[0] * v8.m128_f32[0]) + (float)(innerShape.x * innerShape.x)));
    v25 = RBX::BrickColor::color3(&this->color);
    v9.m128_i32[0] = LODWORD(v25.r);
    v9.m128_i32[1] = LODWORD(v25.g);
    v18 = v13 * v25.r;
    v10 = _mm_shuffle_ps(v9, v9, 229);
    v10.m128_f32[0] = v10.m128_f32[0] * v13;
    v24 = v10;
    v13 = v25.b * v13;
    v8.m128_u64[0] = *(_QWORD *)&RBX::BrickColor::color4(&this->color).b;
    v19.m128_u64[0] = __PAIR64__(v24.m128_u32[0], LODWORD(v18));
    v19.m128_f32[2] = v13;
    v19.m128_i32[3] = _mm_shuffle_ps(v8, v8, 229).m128_u32[0];
    v20 = 0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Vector3 *, G3D::Vector3 *, __m128 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
      adorn,
      &cfInnerShape,
      &innerShape,
      &translation,
      &v19,
      &v20,
      2,
      0,
      7,
      0);
  }
}


// Address: 0x1c71eb0 | Name: _ZNK3RBX11Constraints21SlidingBallConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::SlidingBallConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::SlidingBallConstraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  RBX::Attachment *Attachment0; // r15
  RBX::Attachment *Attachment1; // rax
  __m128 v6; // xmm0
  __int128 v7; // xmm0
  bool v8; // r15
  float v9; // xmm1_4
  float v10; // xmm0_4
  __m128 v11; // xmm1
  __m128 v12; // xmm8
  __m128 v13; // xmm2
  float v14; // xmm9_4
  float v15; // xmm4_4
  __m128 z_low; // xmm5
  __m128 v17; // xmm3
  bool drawInner; // [rsp+Ah] [rbp-14Eh] BYREF
  bool drawOuter; // [rsp+Bh] [rbp-14Dh] BYREF
  float z; // [rsp+Ch] [rbp-14Ch]
  G3D::AABox out; // [rsp+10h] [rbp-148h] BYREF
  G3D::AABox _p1; // [rsp+30h] [rbp-128h] BYREF
  G3D::Vector3 _p2; // [rsp+48h] [rbp-110h] BYREF
  float v25; // [rsp+58h] [rbp-100h]
  unsigned int v26; // [rsp+5Ch] [rbp-FCh] BYREF
  RBX::Vector3 innerShape; // [rsp+60h] [rbp-F8h] BYREF
  RBX::Vector3 outerShape; // [rsp+70h] [rbp-E8h] BYREF
  __m128 v29; // [rsp+80h] [rbp-D8h]
  RBX::CoordinateFrame cfInnerShape; // [rsp+90h] [rbp-C8h] BYREF
  RBX::CoordinateFrame cfOuterShape; // [rsp+C0h] [rbp-98h] BYREF
  __m128 v32; // [rsp+F0h] [rbp-68h]
  RBX::CoordinateFrame v33; // [rsp+108h] [rbp-50h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  *(_QWORD *)&outerShape.x = 0;
  outerShape.z = 0.0;
  *(_QWORD *)&innerShape.x = 0;
  innerShape.z = 0.0;
  v6 = (__m128)0x3F800000u;
  *(_OWORD *)&cfOuterShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfOuterShape.rotation.elt[1][1] = 0x3F800000u;
  cfOuterShape.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cfOuterShape.translation.x, (__m128)0LL);
  cfOuterShape.translation.z = 0.0;
  *(_OWORD *)&cfInnerShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfInnerShape.rotation.elt[1][1] = 0x3F800000u;
  cfInnerShape.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cfInnerShape.translation.x, (__m128)0LL);
  cfInnerShape.translation.z = 0.0;
  RBX::Constraints::SlidingBallConstraint::getInGameAdornSpecs(
    this,
    &drawOuter,
    &outerShape,
    &cfOuterShape,
    &drawInner,
    &innerShape,
    &cfInnerShape,
    (float *)&v26,
    Attachment0,
    Attachment1);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v6.m128_i32[0] = LODWORD(PivotInWorld.x);
  v6.m128_i32[1] = LODWORD(PivotInWorld.y);
  v29 = v6;
  z = PivotInWorld.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  v6.m128_i32[0] = LODWORD(AxisInWorld.x);
  v6.m128_i32[1] = LODWORD(AxisInWorld.y);
  v32 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps((__m128)v26, (__m128)v26, 224), v6), v29);
  v25 = (float)(AxisInWorld.z * *(float *)&v26) + z;
  RBX::Attachment::getFrameInWorld(&v33, Attachment0);
  cframe->rotation.elt[2][2] = v33.rotation.elt[2][2];
  v7 = *(_OWORD *)&v33.rotation.elt[0][0];
  *(_OWORD *)&cframe->rotation.elt[1][1] = *(_OWORD *)&v33.rotation.elt[1][1];
  *(_OWORD *)&cframe->rotation.elt[0][0] = v7;
  *(float *)&v7 = (float)(v25 + z) * 0.5;
  _mm_storel_ps((double *)&cframe->translation.x, _mm_mul_ps(_mm_add_ps(v32, v29), *(__m128 *)&stru_3EB1B0.x));
  LODWORD(cframe->translation.z) = v7;
  memset(&out, 0, sizeof(out));
  if ( drawOuter )
  {
    _p1.lo.x = -outerShape.x;
    *(_QWORD *)&_p1.lo.y = 0;
    _p2.x = outerShape.x;
    *(_QWORD *)&_p2.y = 0;
    G3D::Cylinder::Cylinder((G3D::Cylinder *)&v33, &_p1.lo, &_p2, outerShape.y);
    G3D::Cylinder::toWorldSpace((G3D::Cylinder *)&v33, &cfOuterShape);
    G3D::Cylinder::toObjectSpace((G3D::Cylinder *)&v33, cframe);
    G3D::Cylinder::getPreciseBounds((const G3D::Cylinder *)&v33, &out);
    v8 = 1;
    if ( !drawInner )
      goto LABEL_9;
  }
  else
  {
    v8 = 0;
    if ( !drawInner )
      goto LABEL_9;
  }
  _p1.lo.x = -innerShape.x;
  *(_QWORD *)&_p1.lo.y = 0;
  _p2.x = innerShape.x;
  *(_QWORD *)&_p2.y = 0;
  G3D::Cylinder::Cylinder((G3D::Cylinder *)&v33, &_p1.lo, &_p2, innerShape.y);
  G3D::Cylinder::toWorldSpace((G3D::Cylinder *)&v33, &cfInnerShape);
  G3D::Cylinder::toObjectSpace((G3D::Cylinder *)&v33, cframe);
  memset(&_p1, 0, sizeof(_p1));
  G3D::Cylinder::getPreciseBounds((const G3D::Cylinder *)&v33, &_p1);
  if ( v8 )
  {
    v9 = fminf(out.lo.z, _p1.lo.z);
    _mm_storel_ps((double *)&out.lo.x, _mm_min_ps(*(__m128 *)&out.lo.x, *(__m128 *)&_p1.lo.x));
    out.lo.z = v9;
    v10 = fmaxf(out.hi.z, _p1.hi.z);
    _mm_storel_ps(
      (double *)&out.hi.x,
      _mm_max_ps((__m128)*(unsigned __int64 *)&out.hi.x, (__m128)*(unsigned __int64 *)&_p1.hi.x));
    out.hi.z = v10;
  }
  else
  {
    out = _p1;
  }
  v8 = 1;
LABEL_9:
  v11 = *(__m128 *)&out.lo.x;
  v12 = _mm_sub_ps((__m128)*(unsigned __int64 *)&out.hi.x, *(__m128 *)&out.lo.x);
  v13 = _mm_shuffle_ps(*(__m128 *)&out.lo.x, *(__m128 *)&out.lo.x, 229);
  v14 = out.lo.z;
  v15 = out.hi.z;
  z_low = (__m128)LODWORD(out.lo.z);
  v11.m128_f32[0] = (float)(out.lo.x + out.hi.x) * 0.5;
  v13.m128_f32[0] = (float)(v13.m128_f32[0]
                          + *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&out.hi.x, 229).m128i_i32)
                  * 0.5;
  z_low.m128_f32[0] = (float)(out.lo.z + out.hi.z) * 0.5;
  v17 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][2]), (__m128)LODWORD(cframe->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v13, v13, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][1]), (__m128)LODWORD(cframe->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v11, v11, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[1][0])))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * cframe->rotation.elt[2][2])
                            + (float)((float)(v13.m128_f32[0] * cframe->rotation.elt[2][1])
                                    + (float)(v11.m128_f32[0] * cframe->rotation.elt[2][0])))
                    + cframe->translation.z;
  _mm_storel_ps((double *)&cframe->translation.x, _mm_add_ps((__m128)*(unsigned __int64 *)&cframe->translation.x, v17));
  LODWORD(cframe->translation.z) = z_low.m128_i32[0];
  _mm_storel_ps((double *)&extent->x, v12);
  extent->z = v15 - v14;
  return v8;
}


// Address: 0x1c722d0 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints21SlidingBallConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::SlidingBallConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A98AF8;
  if ( !qword_2A98AF8 )
  {
    if ( !(_BYTE)byte_2A98E38 )
    {
      if ( __cxa_guard_acquire(&byte_2A98E38) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A98B00,
          DescriptorPtr,
          "SlidingBallConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::SlidingBallConstraint,false>::~ClassRegistrar,
          &unk_2A98B00,
          &dso_handle);
        __cxa_guard_release(&byte_2A98E38);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A98B00;
    qword_2A98AF8 = (RBX::Reflection::ClassDescriptor *)&unk_2A98B00;
  }
  return result;
}


// Address: 0x1c723c0 | Name: _Z16Class_getNamePtrPN3RBX11Constraints21SlidingBallConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::SlidingBallConstraint *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A98E40;
  if ( !qword_2A98E40 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A98E40 = result;
  }
  return result;
}


// Address: 0x1c731e0 | Name: _GLOBAL__sub_I_SlidingBallConstraint.cpp
void __cdecl GLOBAL__sub_I_SlidingBallConstraint_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v20; // [rsp+40h] [rbp-38h]

  qword_2A98658 = (__int64)boost::system::generic_category();
  qword_2A98660 = (__int64)boost::system::generic_category();
  qword_2A98668 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setActuatorType;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setActuatorType;
  RBX::Reflection::EnumPropDescriptor<RBX::Constraints::SlidingBallConstraint,RBX::Constraints::ActuatorType>::EnumPropDescriptor<RBX::Constraints::ActuatorType (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(RBX::Constraints::ActuatorType const&)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Constraints::SlidingBallConstraint,RBX::Constraints::ActuatorType> *)&stru_2A98670,
    "ActuatorType",
    "Slider",
    RBX::Constraints::SlidingBallConstraint::getActuatorType,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Constraints::SlidingBallConstraint,RBX::Constraints::ActuatorType>::~EnumPropDescriptor,
    &stru_2A98670,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Constraints::SlidingBallConstraint *)RBX::Reflection::EnumPropDescriptor<RBX::Constraints::SlidingBallConstraint,RBX::Constraints::ActuatorType>::~EnumPropDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_297B098;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Constraints::SlidingBallConstraint::getLimitsEnabled;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Constraints::SlidingBallConstraint::setLimitsEnabled;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A986D8,
    DescriptorPtr,
    v2,
    "LimitsEnabled",
    "Slider",
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2A986D8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A98728 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A986D8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A986D8._vptr$Descriptor + 3))(&stru_2A986D8) )
    *((_BYTE *)&stru_2A986D8.security + 4) &= 0xF3u;
  stru_2A986D8._vptr$Descriptor = (int (**)(void))&off_297AFD8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A986D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setMotorVelocity;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setMotorVelocity;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A98730,
    "Velocity",
    "Motor",
    RBX::Constraints::SlidingBallConstraint::getMotorVelocity,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98730,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setMotorMaxAcceleration;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setMotorMaxAcceleration;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A98788,
    "MotorMaxAcceleration",
    "Motor",
    RBX::Constraints::SlidingBallConstraint::getMotorMaxAcceleration,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98788,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setMotorForce;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setMotorForce;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A987E0,
    "MotorMaxForce",
    "Motor",
    RBX::Constraints::SlidingBallConstraint::getMotorForce,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A987E0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setTargetPosition;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setTargetPosition;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A98838,
    "TargetPosition",
    (const char *)&stru_427077.weak_this_.pn.pi_ + 7,
    RBX::Constraints::SlidingBallConstraint::getTargetPosition,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98838,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setServoSpeed;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setServoSpeed;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A98890,
    "Speed",
    (const char *)&stru_427077.weak_this_.pn.pi_ + 7,
    RBX::Constraints::SlidingBallConstraint::getServoSpeed,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98890,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setServoForce;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setServoForce;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A988E8,
    "ServoMaxForce",
    (const char *)&stru_427077.weak_this_.pn.pi_ + 7,
    RBX::Constraints::SlidingBallConstraint::getServoForce,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A988E8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setLowerLimit;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setLowerLimit;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A98940,
    "LowerLimit",
    "Limits",
    RBX::Constraints::SlidingBallConstraint::getLowerLimit,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98940,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setUpperLimit;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setUpperLimit;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A98998,
    "UpperLimit",
    "Limits",
    RBX::Constraints::SlidingBallConstraint::getUpperLimit,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98998,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setRestitution;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setRestitution;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A989F0,
    "Restitution",
    "Limits",
    RBX::Constraints::SlidingBallConstraint::getRestitution,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A989F0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setSize;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SlidingBallConstraint::setSize;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float>::PropDescriptor<float (RBX::Constraints::SlidingBallConstraint::*)(void)const,void (RBX::Constraints::SlidingBallConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SlidingBallConstraint,float> *)&stru_2A98A48,
    "Size",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::SlidingBallConstraint::getSize,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98A48,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Constraints::SlidingBallConstraint *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_297B218;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Constraints::SlidingBallConstraint::getCurrentPosition;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.flags;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A98AA0,
    v3,
    v5,
    "CurrentPosition",
    "Derived",
    RBX::Security::Permissions::None,
    flagsl,
    RBX::Security::Permissions::None,
    0);
  stru_2A98AA0._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A98AF0 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A98AA0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A98AA0._vptr$Descriptor + 3))(&stru_2A98AA0) )
    *((_BYTE *)&stru_2A98AA0.security + 4) &= 0xF3u;
  stru_2A98AA0._vptr$Descriptor = (int (**)(void))&off_297B0F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A98AA0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::SlidingBallConstraint>)(&autoClassRegistrar_0);
}


