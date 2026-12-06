// Address: 0x1c66d20 | Name: _ZN3RBX11Constraints15HingeConstraint15setActuatorTypeERKNS0_12ActuatorTypeE
void __fastcall RBX::Constraints::HingeConstraint::setActuatorType(
        RBX::Constraints::HingeConstraint *this,
        const RBX::Constraints::ActuatorType *_p)
{
  RBX::Constraints::ActuatorType v2; // eax
  RBX::Constraints::ActuatorType actuatorType; // ecx
  RBX::MechanicalJoint *joint; // rdi
  RBX::Solver::Constraint *servoMotorConstraint; // rsi
  RBX::MechanicalJoint *v8; // rdi
  RBX::Solver::Constraint *angularVelocityConstraint; // rsi

  v2 = *_p;
  actuatorType = this->actuatorType;
  if ( *_p != actuatorType )
  {
    if ( actuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    {
      joint = this->joint;
      servoMotorConstraint = this->servoMotorConstraint;
    }
    else
    {
      if ( actuatorType != RBX::Constraints::ActuatorType::ActuatorType_Motor )
        goto LABEL_7;
      joint = this->joint;
      servoMotorConstraint = this->angularVelocityConstraint;
    }
    RBX::MechanicalJoint::removeSolverConstraint(joint, servoMotorConstraint);
    v2 = *_p;
LABEL_7:
    this->actuatorType = v2;
    if ( v2 == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    {
      v8 = this->joint;
      angularVelocityConstraint = this->servoMotorConstraint;
    }
    else
    {
      if ( v2 != RBX::Constraints::ActuatorType::ActuatorType_Motor )
      {
LABEL_12:
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A97678);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A97620);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A976D0);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A97780);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A97728);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A977D8);
        RBX::Instance::raisePropertyChanged(this, &stru_2A97560);
        return;
      }
      v8 = this->joint;
      angularVelocityConstraint = this->angularVelocityConstraint;
    }
    RBX::MechanicalJoint::addSolverConstraint(v8, angularVelocityConstraint);
    goto LABEL_12;
  }
}


// Address: 0x1c66e20 | Name: _ZN3RBX11Constraints15HingeConstraint16setLimitsEnabledEb
void __fastcall RBX::Constraints::HingeConstraint::setLimitsEnabled(
        RBX::Constraints::HingeConstraint *this,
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
      &stru_2A97830);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A97888);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A978E0);
    RBX::Instance::raisePropertyChanged(this, &stru_2A975C8);
  }
}


// Address: 0x1c66eb0 | Name: _ZN3RBX11Constraints15HingeConstraint18setAngularVelocityEf
void __fastcall RBX::Constraints::HingeConstraint::setAngularVelocity(
        RBX::Constraints::HingeConstraint *this,
        float a2,
        float value)
{
  if ( this->angularVelocity != a2 )
  {
    this->angularVelocity = a2;
    this->angularVelocityConstraint->desiredAngularVelocity = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97620);
  }
}


// Address: 0x1c66ee0 | Name: _ZN3RBX11Constraints15HingeConstraint17setMotorMaxTorqueEf
void __fastcall RBX::Constraints::HingeConstraint::setMotorMaxTorque(
        RBX::Constraints::HingeConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 < 0.0 )
    v3 = 0.0;
  if ( this->motorMaxTorque != v3 )
  {
    this->motorMaxTorque = v3;
    this->angularVelocityConstraint->maxForce = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97678);
  }
}


// Address: 0x1c66f20 | Name: _ZN3RBX11Constraints15HingeConstraint23setMotorMaxAccelerationEf
void __fastcall RBX::Constraints::HingeConstraint::setMotorMaxAcceleration(
        RBX::Constraints::HingeConstraint *this,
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
    this->angularVelocityConstraint->maxAcceleration = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A976D0);
  }
}


// Address: 0x1c66f60 | Name: _ZN3RBX11Constraints15HingeConstraint15setAngularSpeedEf
void __fastcall RBX::Constraints::HingeConstraint::setAngularSpeed(
        RBX::Constraints::HingeConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 < 0.0 )
    v3 = 0.0;
  if ( this->angularSpeed != v3 )
  {
    this->angularSpeed = v3;
    this->servoMotorConstraint->maxAngularVelocity = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97728);
  }
}


// Address: 0x1c66fa0 | Name: _ZN3RBX11Constraints15HingeConstraint17setServoMaxTorqueEf
void __fastcall RBX::Constraints::HingeConstraint::setServoMaxTorque(
        RBX::Constraints::HingeConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 < 0.0 )
    v3 = 0.0;
  if ( this->servoMaxTorque != v3 )
  {
    this->servoMaxTorque = v3;
    this->servoMotorConstraint->maxForce = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97780);
  }
}


// Address: 0x1c66fe0 | Name: _ZN3RBX11Constraints15HingeConstraint14setTargetAngleEf
void __fastcall RBX::Constraints::HingeConstraint::setTargetAngle(
        RBX::Constraints::HingeConstraint *this,
        __m128 a2,
        float value)
{
  __m128 targetAngle_low; // xmm1
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v5; // r14
  __int128 v6; // xmm2
  __m128 v7; // xmm4
  float v8; // xmm3_4
  __m128 v9; // xmm0
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // r15
  __m128 v11; // xmm2
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  float v14; // xmm1_4
  G3D::Matrix3 v15; // [rsp+8h] [rbp-50h] BYREF
  G3D::Vector3 v16; // [rsp+30h] [rbp-28h] BYREF
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12

  targetAngle_low = (__m128)LODWORD(this->targetAngle);
  if ( targetAngle_low.m128_f32[0] != a2.m128_f32[0] )
  {
    LODWORD(this->targetAngle) = a2.m128_i32[0];
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    if ( Attachment0 )
    {
      v5 = Attachment0;
      AxisInPart = RBX::Attachment::getAxisInPart(Attachment0);
      a2.m128_i32[0] = LODWORD(AxisInPart.x);
      a2.m128_i32[1] = LODWORD(AxisInPart.y);
      v6 = LODWORD(this->targetAngle);
      v7 = _mm_shuffle_ps(a2, a2, 229);
      v8 = fsqrt(
             (float)(AxisInPart.z * AxisInPart.z)
           + (float)((float)(v7.m128_f32[0] * v7.m128_f32[0]) + (float)(a2.m128_f32[0] * a2.m128_f32[0])));
      a2.m128_f32[0] = AxisInPart.x * (float)(1.0 / v8);
      v7.m128_f32[0] = v7.m128_f32[0] * (float)(1.0 / v8);
      _mm_storel_ps((double *)&v16.x, _mm_unpacklo_ps(a2, v7));
      v16.z = (float)(1.0 / v8) * AxisInPart.z;
      v9.m128_u64[1] = *((_QWORD *)&v6 + 1);
      G3D::Matrix3::fromAxisAngleFast(&v15, &v16, *(float *)&v6 * 0.017453292);
      servoMotorConstraint = this->servoMotorConstraint;
      SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(v5);
      v9.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
      v9.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
      targetAngle_low.m128_i32[0] = LODWORD(SecondaryAxisInPart.z);
      v11 = v9;
      v12 = _mm_shuffle_ps(v9, v9, 229);
      v13 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(targetAngle_low, targetAngle_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v15.elt[0][2]), (__m128)LODWORD(v15.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v15.elt[0][1]), (__m128)LODWORD(v15.elt[1][1])), v12),
                _mm_mul_ps(
                  _mm_shuffle_ps(v11, v11, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v15.elt[0][0]), (__m128)LODWORD(v15.elt[1][0])))));
      v14 = (float)(SecondaryAxisInPart.z * v15.elt[2][2])
          + (float)((float)(v15.elt[2][1] * v12.m128_f32[0]) + (float)(v15.elt[2][0] * SecondaryAxisInPart.x));
      _mm_storel_ps((double *)&servoMotorConstraint->orthoAxisA.x, v13);
      servoMotorConstraint->orthoAxisA.z = v14;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A977D8);
  }
}


// Address: 0x1c67140 | Name: _ZN3RBX11Constraints15HingeConstraint13setUpperAngleEf
void __fastcall RBX::Constraints::HingeConstraint::setUpperAngle(
        RBX::Constraints::HingeConstraint *this,
        float a2,
        float value)
{
  G3D::Vector3 *v3; // rcx
  G3D::Matrix3 *v4; // rax
  float v5; // eax
  __m128 upperAngle_low; // xmm1
  RBX::Solver::ConstraintCone *coneConstraint; // r15
  RBX::Attachment *Attachment0; // r14
  __m128 v9; // xmm0
  __m128 v10; // xmm3
  float v11; // xmm2_4
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  __m128 v14; // xmm0
  __m128 v15; // xmm2
  float v16; // xmm1_4
  float v17; // [rsp+0h] [rbp-58h] BYREF
  float v18; // [rsp+4h] [rbp-54h]
  G3D::Vector3 v19; // [rsp+8h] [rbp-50h] BYREF
  G3D::Matrix3 v20; // [rsp+18h] [rbp-40h] BYREF
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12

  v17 = a2;
  v19.x = 180.0;
  v3 = &v19;
  if ( a2 < 180.0 )
    v3 = (G3D::Vector3 *)&v17;
  v4 = &v20;
  if ( v3->x > -180.0 )
    v4 = (G3D::Matrix3 *)v3;
  v20.elt[0][0] = -180.0;
  v5 = v4->elt[0][0];
  v17 = v5;
  upperAngle_low = (__m128)LODWORD(this->upperAngle);
  if ( upperAngle_low.m128_f32[0] != v5 )
  {
    this->upperAngle = v5;
    this->coneConstraint->maxAngle = (float)(fabs(v5 - this->lowerAngle) * 0.5) * 0.017453292;
    if ( RBX::Constraints::Constraint::getAttachment0(this) )
    {
      coneConstraint = this->coneConstraint;
      Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
      v9 = (__m128)LODWORD(this->upperAngle);
      v18 = (float)((float)(v9.m128_f32[0] + this->lowerAngle) * 0.017453292) * 0.5;
      AxisInPart = RBX::Attachment::getAxisInPart(Attachment0);
      v9.m128_i32[0] = LODWORD(AxisInPart.x);
      v9.m128_i32[1] = LODWORD(AxisInPart.y);
      v10 = _mm_shuffle_ps(v9, v9, 229);
      v11 = fsqrt(
              (float)(AxisInPart.z * AxisInPart.z)
            + (float)((float)(v10.m128_f32[0] * v10.m128_f32[0]) + (float)(v9.m128_f32[0] * v9.m128_f32[0])));
      v9.m128_f32[0] = AxisInPart.x * (float)(1.0 / v11);
      v10.m128_f32[0] = v10.m128_f32[0] * (float)(1.0 / v11);
      _mm_storel_ps((double *)&v19.x, _mm_unpacklo_ps(v9, v10));
      v19.z = (float)(1.0 / v11) * AxisInPart.z;
      v12 = (__m128)LODWORD(v18);
      G3D::Matrix3::fromAxisAngleFast(&v20, &v19, v18);
      SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(Attachment0);
      v12.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
      v12.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
      upperAngle_low.m128_i32[0] = LODWORD(SecondaryAxisInPart.z);
      v13 = v12;
      v14 = _mm_shuffle_ps(v12, v12, 229);
      v15 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(upperAngle_low, upperAngle_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v20.elt[0][2]), (__m128)LODWORD(v20.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v20.elt[0][1]), (__m128)LODWORD(v20.elt[1][1])), v14),
                _mm_mul_ps(
                  _mm_shuffle_ps(v13, v13, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v20.elt[0][0]), (__m128)LODWORD(v20.elt[1][0])))));
      v16 = (float)(SecondaryAxisInPart.z * v20.elt[2][2])
          + (float)((float)(v20.elt[2][1] * v14.m128_f32[0]) + (float)(v20.elt[2][0] * SecondaryAxisInPart.x));
      _mm_storel_ps((double *)&coneConstraint->axisA.x, v15);
      coneConstraint->axisA.z = v16;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A97830);
  }
}


// Address: 0x1c67330 | Name: _ZN3RBX11Constraints15HingeConstraint13setLowerAngleEf
void __fastcall RBX::Constraints::HingeConstraint::setLowerAngle(
        RBX::Constraints::HingeConstraint *this,
        float a2,
        float value)
{
  G3D::Vector3 *v3; // rcx
  G3D::Matrix3 *v4; // rax
  float v5; // eax
  __m128 upperAngle_low; // xmm1
  __m128 v7; // xmm1
  RBX::Solver::ConstraintCone *coneConstraint; // r15
  RBX::Attachment *Attachment0; // r14
  __m128 v10; // xmm0
  __m128 v11; // xmm3
  float v12; // xmm2_4
  __m128 v13; // xmm0
  __m128 v14; // xmm2
  __m128 v15; // xmm0
  __m128 v16; // xmm2
  float v17; // xmm1_4
  float v18; // [rsp+0h] [rbp-58h] BYREF
  float v19; // [rsp+4h] [rbp-54h]
  G3D::Vector3 v20; // [rsp+8h] [rbp-50h] BYREF
  G3D::Matrix3 v21; // [rsp+18h] [rbp-40h] BYREF
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12

  v18 = a2;
  v20.x = 180.0;
  v3 = &v20;
  if ( a2 < 180.0 )
    v3 = (G3D::Vector3 *)&v18;
  v4 = &v21;
  if ( v3->x > -180.0 )
    v4 = (G3D::Matrix3 *)v3;
  v21.elt[0][0] = -180.0;
  v5 = v4->elt[0][0];
  v18 = v5;
  if ( this->lowerAngle != v5 )
  {
    this->lowerAngle = v5;
    upperAngle_low = (__m128)LODWORD(this->upperAngle);
    upperAngle_low.m128_f32[0] = upperAngle_low.m128_f32[0] - v5;
    v7 = _mm_and_ps(upperAngle_low, (__m128)xmmword_3E5B40);
    this->coneConstraint->maxAngle = (float)(v7.m128_f32[0] * 0.5) * 0.017453292;
    if ( RBX::Constraints::Constraint::getAttachment0(this) )
    {
      coneConstraint = this->coneConstraint;
      Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
      v10 = (__m128)LODWORD(this->upperAngle);
      v19 = (float)((float)(v10.m128_f32[0] + this->lowerAngle) * 0.017453292) * 0.5;
      AxisInPart = RBX::Attachment::getAxisInPart(Attachment0);
      v10.m128_i32[0] = LODWORD(AxisInPart.x);
      v10.m128_i32[1] = LODWORD(AxisInPart.y);
      v11 = _mm_shuffle_ps(v10, v10, 229);
      v12 = fsqrt(
              (float)(AxisInPart.z * AxisInPart.z)
            + (float)((float)(v11.m128_f32[0] * v11.m128_f32[0]) + (float)(v10.m128_f32[0] * v10.m128_f32[0])));
      v10.m128_f32[0] = AxisInPart.x * (float)(1.0 / v12);
      v11.m128_f32[0] = v11.m128_f32[0] * (float)(1.0 / v12);
      _mm_storel_ps((double *)&v20.x, _mm_unpacklo_ps(v10, v11));
      v20.z = (float)(1.0 / v12) * AxisInPart.z;
      v13 = (__m128)LODWORD(v19);
      G3D::Matrix3::fromAxisAngleFast(&v21, &v20, v19);
      SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(Attachment0);
      v13.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
      v13.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
      v7.m128_i32[0] = LODWORD(SecondaryAxisInPart.z);
      v14 = v13;
      v15 = _mm_shuffle_ps(v13, v13, 229);
      v16 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v7, v7, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v21.elt[0][2]), (__m128)LODWORD(v21.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v21.elt[0][1]), (__m128)LODWORD(v21.elt[1][1])), v15),
                _mm_mul_ps(
                  _mm_shuffle_ps(v14, v14, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v21.elt[0][0]), (__m128)LODWORD(v21.elt[1][0])))));
      v17 = (float)(SecondaryAxisInPart.z * v21.elt[2][2])
          + (float)((float)(v21.elt[2][1] * v15.m128_f32[0]) + (float)(v21.elt[2][0] * SecondaryAxisInPart.x));
      _mm_storel_ps((double *)&coneConstraint->axisA.x, v16);
      coneConstraint->axisA.z = v17;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A97888);
  }
}


// Address: 0x1c67520 | Name: _ZN3RBX11Constraints15HingeConstraint14setRestitutionEf
void __fastcall RBX::Constraints::HingeConstraint::setRestitution(
        RBX::Constraints::HingeConstraint *this,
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
    this->coneConstraint->restitution = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A978E0);
  }
}


// Address: 0x1c675a0 | Name: _ZN3RBX11Constraints15HingeConstraint9setRadiusEf
void __fastcall RBX::Constraints::HingeConstraint::setRadius(
        RBX::Constraints::HingeConstraint *this,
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A97938);
  }
}


// Address: 0x1c675e0 | Name: _ZNK3RBX11Constraints15HingeConstraint15getCurrentAngleEv
float __fastcall RBX::Constraints::HingeConstraint::getCurrentAngle(const RBX::Constraints::HingeConstraint *this)
{
  __m128 v1; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Attachment *Attachment1; // rbx
  __m128 v4; // xmm6
  __m128 v5; // xmm0
  __m128 v7; // [rsp+10h] [rbp-78h]
  float v8; // [rsp+60h] [rbp-28h]
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr00_12.12
  RBX::Vector3 v10; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12

  if ( !this->isValid )
    return 0.0;
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(Attachment0);
  v1.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v1.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  v7 = v1;
  v10 = RBX::Attachment::getSecondaryAxisInWorld(Attachment1);
  v1.m128_i32[0] = LODWORD(v10.x);
  v1.m128_i32[1] = LODWORD(v10.y);
  v4 = _mm_shuffle_ps(v7, v7, 229);
  v8 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
  v5.m128_u64[1] = v4.m128_u64[1];
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  v5.m128_i32[0] = LODWORD(AxisInWorld.x);
  v5.m128_i32[1] = LODWORD(AxisInWorld.y);
  return atan2f(
           (float)((float)((float)(v7.m128_f32[0] * v8) - (float)(v4.m128_f32[0] * v10.x)) * AxisInWorld.z)
         + (float)((float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0]
                         * (float)((float)(SecondaryAxisInWorld.z * v10.x) - (float)(v10.z * v7.m128_f32[0])))
                 + (float)((float)((float)(v4.m128_f32[0] * v10.z) - (float)(SecondaryAxisInWorld.z * v8))
                         * AxisInWorld.x)),
           (float)(SecondaryAxisInWorld.z * v10.z)
         + (float)((float)(v8 * v4.m128_f32[0]) + (float)(v7.m128_f32[0] * v10.x)))
       * 57.295776;
}


// Address: 0x1c67720 | Name: _ZNK3RBX11Constraints15HingeConstraint24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::HingeConstraint::isPropertyHiddenInStudio(
        const RBX::Constraints::HingeConstraint *this,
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


// Address: 0x1c67840 | Name: _ZN3RBX11Constraints15HingeConstraintC2Ev
void __fastcall RBX::Constraints::HingeConstraint::HingeConstraint(RBX::Constraints::HingeConstraint *this)
{
  char *v1; // rax
  char *v2; // rbx
  bool value; // r13
  char *v4; // rax
  __m128i si128; // xmm1
  RBX::Solver::ConstraintAlign2Axes *v6; // rbx
  char *v7; // rax
  RBX::Solver::ConstraintAngularVelocity *v8; // rbx
  bool v9; // bp
  __m128i *v10; // rax
  char *v11; // rax
  char *v12; // rbx
  __m128i *v13; // rax
  char *v14; // rax
  char *v15; // rbx
  _OWORD *v16; // rax
  char v17; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v18[69]; // [rsp+1h] [rbp-47h] BYREF

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_2979DB8;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2979F70,
                                           (__m128i)(unsigned __int64)&off_2979F88);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29796E0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2979898,
                                           (__m128i)(unsigned __int64)&off_29798B0);
  *(_QWORD *)&this->actuatorType = 0;
  this->motorMaxAcceleration = INFINITY;
  *(_OWORD *)&this->motorMaxTorque = 0;
  this->limitsEnabled = 0;
  *(__m128i *)&this->upperAngle = _mm_load_si128((const __m128i *)&xmmword_3EB280);
  *(_OWORD *)&this->angularVelocityConstraint = 0;
  *(_OWORD *)&this->align2Axes = 0;
  this->coneConstraint = 0;
  v18[16] = 0;
  *(_WORD *)&v18[17] = 0;
  *(_DWORD *)&v18[19] = 0;
  v17 = 30;
  strcpy(v18, "HingeConstraint");
  RBX::Instance::setName(this, (const std::string *)&v17);
  if ( (v17 & 1) != 0 )
    operator delete(*(void **)&v18[15]);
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
  v6 = (RBX::Solver::ConstraintAlign2Axes *)operator new(0x98u);
  RBX::Solver::ConstraintAlign2Axes::ConstraintAlign2Axes(v6, 0, 0);
  this->align2Axes = v6;
  RBX::MechanicalJoint::addSolverConstraint(this->joint, v6);
  v7 = (char *)operator new(0x50u);
  v8 = (RBX::Solver::ConstraintAngularVelocity *)v7;
  *(_OWORD *)(v7 + 8) = 0;
  *((_QWORD *)v7 + 3) = 0;
  *(_QWORD *)v7 = &off_28D2570;
  *((_WORD *)v7 + 16) = 1;
  v7[34] = 0;
  *(_WORD *)(v7 + 35) = 7;
  *((_QWORD *)v7 + 6) = 0x3F8000003F800000LL;
  v9 = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v7 + 6) = 0;
    v7[33] = 0;
  }
  v10 = (__m128i *)operator new[](0x48u);
  *v10 = 0;
  v10[1] = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  v10[3] = 0;
  v10[2] = 0;
  v10[4].m128i_i64[0] = 0;
  if ( v9 )
    *v10 = 0;
  v8->cacheData = (RBX::Solver::ConstraintCache *)v10;
  v8->_vptr$InteractingPair = (int (**)(void))&off_28D28E8;
  *(_QWORD *)&v8->axisA.x = _mm_cvtsi32_si128(0x3F800000u).m128i_u64[0];
  v8->axisA.z = 0.0;
  this->angularVelocityConstraint = v8;
  v8->desiredAngularVelocity = this->angularVelocity;
  v8->maxAcceleration = this->motorMaxAcceleration;
  v8->maxForce = this->motorMaxTorque;
  v11 = (char *)operator new(0x68u);
  v12 = v11;
  *(_OWORD *)(v11 + 8) = 0;
  *((_QWORD *)v11 + 3) = 0;
  *(_QWORD *)v11 = &off_28D2570;
  *((_WORD *)v11 + 16) = 1;
  v11[34] = 0;
  *(_WORD *)(v11 + 35) = 8;
  *((_QWORD *)v11 + 6) = 0x3F8000003F800000LL;
  if ( v9 )
  {
    *((_QWORD *)v11 + 6) = 0;
    v11[33] = 0;
  }
  v13 = (__m128i *)operator new[](0x48u);
  *v13 = 0;
  v13[1] = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  v13[3] = 0;
  v13[2] = 0;
  v13[4].m128i_i64[0] = 0;
  if ( v9 )
    *v13 = 0;
  *((_QWORD *)v12 + 5) = v13;
  *(_QWORD *)v12 = &off_28D29E8;
  *((_QWORD *)v12 + 7) = _mm_cvtsi32_si128(0x3F800000u).m128i_u64[0];
  *((_DWORD *)v12 + 16) = 0;
  *(_QWORD *)(v12 + 68) = 0x3F80000000000000LL;
  *((_DWORD *)v12 + 19) = 0;
  *((_QWORD *)v12 + 10) = 0x3F80000000000000LL;
  *((_DWORD *)v12 + 22) = 0;
  this->servoMotorConstraint = (RBX::Solver::ConstraintServoMotor *)v12;
  *((_DWORD *)v12 + 24) = LODWORD(this->angularSpeed);
  *((_DWORD *)v12 + 23) = LODWORD(this->servoMaxTorque);
  v14 = (char *)operator new(0x58u);
  v15 = v14;
  *(_OWORD *)(v14 + 8) = 0;
  *((_QWORD *)v14 + 3) = 0;
  *(_QWORD *)v14 = &off_28D2570;
  *((_WORD *)v14 + 16) = 1;
  v14[34] = 0;
  *(_WORD *)(v14 + 35) = 22;
  *((_QWORD *)v14 + 6) = 0x3F8000003F800000LL;
  if ( v9 )
  {
    *((_QWORD *)v14 + 6) = 0;
    v14[33] = 0;
  }
  v16 = operator new[](0x48u);
  *v16 = 0;
  v16[1] = xmmword_3E95E0;
  v16[3] = 0;
  v16[2] = 0;
  *((_QWORD *)v16 + 8) = 0;
  if ( v9 )
    *v16 = 0;
  *((_QWORD *)v15 + 5) = v16;
  *(_QWORD *)v15 = &off_28D2F68;
  *(_OWORD *)(v15 + 56) = xmmword_3EAE60;
  *((_QWORD *)v15 + 9) = 0;
  this->coneConstraint = (RBX::Solver::ConstraintCone *)v15;
  *((float *)v15 + 20) = (float)(fabs(this->upperAngle - this->lowerAngle) * 0.5) * 0.017453292;
  *((_DWORD *)v15 + 21) = LODWORD(this->restitution);
}


// Address: 0x1c67dc0 | Name: _ZN3RBX11Constraints15HingeConstraintD2Ev
void __fastcall RBX::Constraints::HingeConstraint::~HingeConstraint(RBX::Constraints::HingeConstraint *this)
{
  RBX::Solver::ConstraintCone *coneConstraint; // rdi
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // rdi
  RBX::Solver::ConstraintAngularVelocity *angularVelocityConstraint; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi

  this->_vptr$EventSource = (int (**)(void))off_29796E0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2979898,
                                           (__m128i)(unsigned __int64)&off_29798B0);
  coneConstraint = this->coneConstraint;
  if ( coneConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintCone *))coneConstraint->_vptr$InteractingPair + 1))(coneConstraint);
  servoMotorConstraint = this->servoMotorConstraint;
  if ( servoMotorConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintServoMotor *))servoMotorConstraint->_vptr$InteractingPair + 1))(servoMotorConstraint);
  angularVelocityConstraint = this->angularVelocityConstraint;
  if ( angularVelocityConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAngularVelocity *))angularVelocityConstraint->_vptr$InteractingPair
     + 1))(angularVelocityConstraint);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c67e60 | Name: _ZN3RBX11Constraints15HingeConstraintD0Ev
void __fastcall RBX::Constraints::HingeConstraint::~HingeConstraint(RBX::Constraints::HingeConstraint *this)
{
  RBX::Solver::ConstraintCone *coneConstraint; // rdi
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // rdi
  RBX::Solver::ConstraintAngularVelocity *angularVelocityConstraint; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi

  this->_vptr$EventSource = (int (**)(void))off_29796E0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2979898,
                                           (__m128i)(unsigned __int64)&off_29798B0);
  coneConstraint = this->coneConstraint;
  if ( coneConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintCone *))coneConstraint->_vptr$InteractingPair + 1))(coneConstraint);
  servoMotorConstraint = this->servoMotorConstraint;
  if ( servoMotorConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintServoMotor *))servoMotorConstraint->_vptr$InteractingPair + 1))(servoMotorConstraint);
  angularVelocityConstraint = this->angularVelocityConstraint;
  if ( angularVelocityConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAngularVelocity *))angularVelocityConstraint->_vptr$InteractingPair
     + 1))(angularVelocityConstraint);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c67f00 | Name: _ZN3RBX11Constraints15HingeConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::HingeConstraint::updateSolverConstraints(
        RBX::Constraints::HingeConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Attachment *Attachment0; // r14
  RBX::Solver::ConstraintBallInSocket *v5; // rbx
  RBX::Solver::ConstraintAlign2Axes *v6; // r15
  RBX::Solver::ConstraintAngularVelocity *angularVelocityConstraint; // rbx
  RBX::Solver::ConstraintServoMotor *v8; // rbx
  __m128 v9; // xmm2
  __m128 targetAngle_low; // xmm0
  __m128 v11; // xmm4
  float v12; // xmm3_4
  RBX::Solver::ConstraintServoMotor *v13; // r15
  __m128 v14; // xmm2
  __m128 v15; // xmm0
  __m128 v16; // xmm2
  RBX::Solver::ConstraintCone *v17; // r14
  RBX::Attachment *v18; // rax
  __m128 upperAngle_low; // xmm0
  const RBX::Attachment *v20; // rbx
  __m128 v21; // xmm3
  __m128 v22; // xmm0
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  __m128 v25; // xmm2
  float v26; // xmm1_4
  RBX::Attachment *Attachment1; // r14
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rbx
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // r15
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // rbx
  RBX::Solver::ConstraintCone *coneConstraint; // rbx
  G3D::Matrix3 _axisA; // [rsp+8h] [rbp-80h] BYREF
  float v33; // [rsp+2Ch] [rbp-5Ch]
  G3D::Matrix3 v34; // [rsp+30h] [rbp-58h] BYREF
  G3D::Vector3 v35; // [rsp+58h] [rbp-30h] BYREF
  RBX::Vector3 v36; // 0:kr00_12.12
  RBX::Vector3 v37; // 0:kr14_12.12
  RBX::Vector3 v38; // 0:kr20_12.12
  RBX::Vector3 v39; // 0:kr34_12.12
  RBX::Vector3 v40; // 0:kr40_12.12
  RBX::Vector3 v41; // 0:kr54_12.12
  RBX::Vector3 v42; // 0:kr60_12.12
  RBX::Vector3 v43; // 0:kr74_12.12
  RBX::Vector3 PivotInPart; // 0:kr80_12.12
  RBX::Vector3 AxisInPart; // 0:kr94_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:krA0_12.12
  RBX::Vector3 v47; // 0:krB4_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    ballInSocket = this->ballInSocket;
    PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(PivotInPart.x);
    v2.m128_i32[1] = LODWORD(PivotInPart.y);
    _mm_storel_ps((double *)&ballInSocket->pointB.x, v2);
    ballInSocket->pointB.z = PivotInPart.z;
    align2Axes = this->align2Axes;
    AxisInPart = RBX::Attachment::getAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(AxisInPart.x);
    v2.m128_i32[1] = LODWORD(AxisInPart.y);
    _mm_storel_ps((double *)&_axisA, v2);
    _axisA.elt[0][2] = AxisInPart.z;
    RBX::Solver::ConstraintAlign2Axes::setAxisB(align2Axes, (const RBX::Vector3 *)&_axisA);
    servoMotorConstraint = this->servoMotorConstraint;
    SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
    v2.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
    _mm_storel_ps((double *)&servoMotorConstraint->orthoAxisB.x, v2);
    servoMotorConstraint->orthoAxisB.z = SecondaryAxisInPart.z;
    coneConstraint = this->coneConstraint;
    v47 = RBX::Attachment::getSecondaryAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(v47.x);
    v2.m128_i32[1] = LODWORD(v47.y);
    _mm_storel_ps((double *)&coneConstraint->axisB.x, v2);
    coneConstraint->axisB.z = v47.z;
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v5 = this->ballInSocket;
    v36 = RBX::Attachment::getPivotInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v36.x);
    v2.m128_i32[1] = LODWORD(v36.y);
    _mm_storel_ps((double *)&v5->pointA.x, v2);
    v5->pointA.z = v36.z;
    v6 = this->align2Axes;
    v37 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v37.x);
    v2.m128_i32[1] = LODWORD(v37.y);
    _mm_storel_ps((double *)&_axisA, v2);
    _axisA.elt[0][2] = v37.z;
    RBX::Solver::ConstraintAlign2Axes::setAxisA(v6, (const RBX::Vector3 *)&_axisA);
    angularVelocityConstraint = this->angularVelocityConstraint;
    v38 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v38.x);
    v2.m128_i32[1] = LODWORD(v38.y);
    _mm_storel_ps((double *)&angularVelocityConstraint->axisA.x, v2);
    angularVelocityConstraint->axisA.z = v38.z;
    v8 = this->servoMotorConstraint;
    v39 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v39.x);
    v2.m128_i32[1] = LODWORD(v39.y);
    _mm_storel_ps((double *)&v8->axisA.x, v2);
    v8->axisA.z = v39.z;
    v40 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v40.x);
    v2.m128_i32[1] = LODWORD(v40.y);
    v9 = v2;
    targetAngle_low = (__m128)LODWORD(this->targetAngle);
    v11 = _mm_shuffle_ps(v9, v9, 229);
    v12 = fsqrt(
            (float)(v40.z * v40.z)
          + (float)((float)(v11.m128_f32[0] * v11.m128_f32[0]) + (float)(v9.m128_f32[0] * v9.m128_f32[0])));
    v9.m128_f32[0] = v9.m128_f32[0] * (float)(1.0 / v12);
    v11.m128_f32[0] = v11.m128_f32[0] * (float)(1.0 / v12);
    _mm_storel_ps((double *)&_axisA, _mm_unpacklo_ps(v9, v11));
    _axisA.elt[0][2] = (float)(1.0 / v12) * v40.z;
    G3D::Matrix3::fromAxisAngleFast(&v34, (const G3D::Vector3 *)&_axisA, targetAngle_low.m128_f32[0] * 0.017453292);
    v13 = this->servoMotorConstraint;
    v41 = RBX::Attachment::getSecondaryAxisInPart(Attachment0);
    targetAngle_low.m128_i32[0] = LODWORD(v41.x);
    targetAngle_low.m128_i32[1] = LODWORD(v41.y);
    v3.m128_i32[0] = LODWORD(v41.z);
    v14 = targetAngle_low;
    v15 = _mm_shuffle_ps(targetAngle_low, targetAngle_low, 229);
    v16 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v3, v3, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v34.elt[0][2]), (__m128)LODWORD(v34.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v34.elt[0][1]), (__m128)LODWORD(v34.elt[1][1])), v15),
              _mm_mul_ps(
                _mm_shuffle_ps(v14, v14, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v34.elt[0][0]), (__m128)LODWORD(v34.elt[1][0])))));
    v3.m128_f32[0] = (float)(v41.z * v34.elt[2][2])
                   + (float)((float)(v34.elt[2][1] * v15.m128_f32[0]) + (float)(v34.elt[2][0] * v41.x));
    _mm_storel_ps((double *)&v13->orthoAxisA.x, v16);
    LODWORD(v13->orthoAxisA.z) = v3.m128_i32[0];
    v17 = this->coneConstraint;
    v18 = RBX::Constraints::Constraint::getAttachment0(this);
    upperAngle_low = (__m128)LODWORD(this->upperAngle);
    v20 = v18;
    v33 = (float)((float)(upperAngle_low.m128_f32[0] + this->lowerAngle) * 0.017453292) * 0.5;
    v42 = RBX::Attachment::getAxisInPart(v18);
    upperAngle_low.m128_i32[0] = LODWORD(v42.x);
    upperAngle_low.m128_i32[1] = LODWORD(v42.y);
    v21 = _mm_shuffle_ps(upperAngle_low, upperAngle_low, 229);
    v16.m128_f32[0] = fsqrt(
                        (float)(v42.z * v42.z)
                      + (float)((float)(v21.m128_f32[0] * v21.m128_f32[0])
                              + (float)(upperAngle_low.m128_f32[0] * upperAngle_low.m128_f32[0])));
    upperAngle_low.m128_f32[0] = v42.x * (float)(1.0 / v16.m128_f32[0]);
    v21.m128_f32[0] = v21.m128_f32[0] * (float)(1.0 / v16.m128_f32[0]);
    _mm_storel_ps((double *)&v35.x, _mm_unpacklo_ps(upperAngle_low, v21));
    v35.z = (float)(1.0 / v16.m128_f32[0]) * v42.z;
    v22 = (__m128)LODWORD(v33);
    G3D::Matrix3::fromAxisAngleFast(&_axisA, &v35, v33);
    v43 = RBX::Attachment::getSecondaryAxisInPart(v20);
    v22.m128_i32[0] = LODWORD(v43.x);
    v22.m128_i32[1] = LODWORD(v43.y);
    v3.m128_i32[0] = LODWORD(v43.z);
    v23 = v22;
    v24 = _mm_shuffle_ps(v22, v22, 229);
    v25 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v3, v3, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_axisA.elt[0][2]), (__m128)LODWORD(_axisA.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_axisA.elt[0][1]), (__m128)LODWORD(_axisA.elt[1][1])), v24),
              _mm_mul_ps(
                _mm_shuffle_ps(v23, v23, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_axisA.elt[0][0]), (__m128)LODWORD(_axisA.elt[1][0])))));
    v26 = (float)(v43.z * _axisA.elt[2][2])
        + (float)((float)(_axisA.elt[2][1] * v24.m128_f32[0]) + (float)(_axisA.elt[2][0] * v43.x));
    _mm_storel_ps((double *)&v17->axisA.x, v25);
    v17->axisA.z = v26;
  }
}


// Address: 0x1c68260 | Name: _ZNK3RBX11Constraints15HingeConstraint22getLimitConeAxisInPartEv
RBX::Vector3 __fastcall RBX::Constraints::HingeConstraint::getLimitConeAxisInPart(
        const RBX::Constraints::HingeConstraint *this)
{
  __m128 v1; // xmm1
  RBX::Attachment *Attachment0; // r14
  __m128 upperAngle_low; // xmm0
  __m128 v4; // xmm3
  float v5; // xmm2_4
  __m128 v6; // xmm0
  __m128 v7; // xmm4
  __m128 v9; // xmm1
  float v11; // [rsp+Ch] [rbp-4Ch]
  G3D::Matrix3 v12; // [rsp+10h] [rbp-48h] BYREF
  G3D::Vector3 v13; // [rsp+38h] [rbp-20h] BYREF
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  upperAngle_low = (__m128)LODWORD(this->upperAngle);
  v11 = (float)((float)(upperAngle_low.m128_f32[0] + this->lowerAngle) * 0.017453292) * 0.5;
  AxisInPart = RBX::Attachment::getAxisInPart(Attachment0);
  upperAngle_low.m128_i32[0] = LODWORD(AxisInPart.x);
  upperAngle_low.m128_i32[1] = LODWORD(AxisInPart.y);
  v4 = _mm_shuffle_ps(upperAngle_low, upperAngle_low, 229);
  v5 = fsqrt(
         (float)(AxisInPart.z * AxisInPart.z)
       + (float)((float)(v4.m128_f32[0] * v4.m128_f32[0])
               + (float)(upperAngle_low.m128_f32[0] * upperAngle_low.m128_f32[0])));
  upperAngle_low.m128_f32[0] = AxisInPart.x * (float)(1.0 / v5);
  v4.m128_f32[0] = v4.m128_f32[0] * (float)(1.0 / v5);
  _mm_storel_ps((double *)&v13.x, _mm_unpacklo_ps(upperAngle_low, v4));
  v13.z = (float)(1.0 / v5) * AxisInPart.z;
  v6 = (__m128)LODWORD(v11);
  G3D::Matrix3::fromAxisAngleFast(&v12, &v13, v11);
  SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(Attachment0);
  v6.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
  v6.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
  v1.m128_i32[0] = LODWORD(SecondaryAxisInPart.z);
  v7 = _mm_shuffle_ps(v6, v6, 229);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_add_ps(
                             _mm_mul_ps(
                               _mm_shuffle_ps(v6, v6, 224),
                               _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][0]), (__m128)LODWORD(v12.elt[1][0]))),
                             _mm_mul_ps(
                               _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][1]), (__m128)LODWORD(v12.elt[1][1])),
                               v7)),
                           _mm_mul_ps(
                             _mm_shuffle_ps(v1, v1, 224),
                             _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][2]), (__m128)LODWORD(v12.elt[1][2])))).m128_u64[0];
  v9 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v1, v7, 0), v7, 226), (__m128)*(unsigned __int64 *)&v12.elt[2][1]);
  result.z = _mm_shuffle_ps(v9, v9, 229).m128_f32[0]
           + (float)((float)(v12.elt[2][0] * SecondaryAxisInPart.x) + v9.m128_f32[0]);
  return result;
}


// Address: 0x1c68390 | Name: _ZNK3RBX11Constraints15HingeConstraint15snapAttachment0ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::HingeConstraint::snapAttachment0(
        const RBX::Constraints::HingeConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment *v8; // rax
  RBX::Attachment *Attachment0; // rax
  __m128 upperAngle_low; // xmm4
  __m128 lowerAngle_low; // xmm0
  __m128 v12; // xmm3
  __m128 v13; // xmm3
  __m128 v14; // xmm1
  RBX::Attachment *v15; // rax
  __m128 v16; // xmm5
  __m128 v17; // xmm3
  float v18; // xmm2_4
  RBX::Attachment *v19; // rax
  __m128 v20; // xmm2
  __m128 v21; // xmm7
  __m128 v22; // xmm1
  float v23; // xmm6_4
  __m128 v24; // xmm1
  __m128 v25; // xmm2
  __m128 v26; // xmm7
  __m128 v27; // xmm8
  __m128 z_low; // xmm6
  __m128 v29; // xmm0
  __m128 v30; // xmm5
  __m128i v31; // xmm4
  __m128 v32; // xmm2
  float v33; // xmm1_4
  float v34; // xmm0_4
  __m128 v35; // xmm2
  float v36; // xmm4_4
  float v37; // xmm3_4
  G3D::Matrix3 v38; // [rsp+0h] [rbp-F8h] BYREF
  G3D::Matrix3 _inputAxis; // [rsp+28h] [rbp-D0h] BYREF
  __m128 v40; // [rsp+50h] [rbp-A8h]
  G3D::Vector3 v41; // [rsp+60h] [rbp-98h] BYREF
  __m128 v42; // [rsp+70h] [rbp-88h]
  __m128i v43; // [rsp+80h] [rbp-78h]
  __m128i v44; // [rsp+90h] [rbp-68h]
  __m128 v45; // [rsp+A0h] [rbp-58h]
  __m128 v46; // [rsp+B0h] [rbp-48h]
  __m128 v47; // [rsp+C0h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v51; // 0:kr34_12.12
  RBX::Vector3 v52; // 0:kr40_12.12
  RBX::Vector3 v53; // 0:kr54_12.12

  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&p->x, v4);
  p->z = PivotInWorld.z;
  v8 = RBX::Constraints::Constraint::getAttachment1(this);
  AxisInWorld = RBX::Attachment::getAxisInWorld(v8);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&a0->x, v4);
  a0->z = AxisInWorld.z;
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&_inputAxis, v4);
  _inputAxis.elt[0][2] = SecondaryAxisInWorld.z;
  v51 = RBX::Attachment::reprojectOntoOrthogonalCircle((const RBX::Vector3 *)&_inputAxis, a0);
  v4.m128_i32[0] = LODWORD(v51.x);
  v4.m128_i32[1] = LODWORD(v51.y);
  _mm_storel_ps((double *)&a1->x, v4);
  a1->z = v51.z;
  if ( this->limitsEnabled )
  {
    upperAngle_low = (__m128)LODWORD(this->upperAngle);
    lowerAngle_low = (__m128)LODWORD(this->lowerAngle);
    v12 = upperAngle_low;
    v12.m128_f32[0] = upperAngle_low.m128_f32[0] - lowerAngle_low.m128_f32[0];
    v13 = _mm_and_ps(v12, (__m128)xmmword_3E5B40);
    v14 = (__m128)0x3F000000u;
    v13.m128_f32[0] = (float)(v13.m128_f32[0] * 0.5) * 0.017453292;
    v42 = v13;
    upperAngle_low.m128_f32[0] = (float)((float)(upperAngle_low.m128_f32[0] + lowerAngle_low.m128_f32[0]) * 0.017453292)
                               * 0.5;
    v40 = upperAngle_low;
    v15 = RBX::Constraints::Constraint::getAttachment1(this);
    v52 = RBX::Attachment::getSecondaryAxisInWorld(v15);
    lowerAngle_low.m128_i32[0] = LODWORD(v52.x);
    lowerAngle_low.m128_i32[1] = LODWORD(v52.y);
    v16 = _mm_xor_ps(v40, *(__m128 *)&stru_3E4970.x);
    v17 = _mm_shuffle_ps(lowerAngle_low, lowerAngle_low, 229);
    v18 = fsqrt(
            (float)(v52.z * v52.z)
          + (float)((float)(v17.m128_f32[0] * v17.m128_f32[0])
                  + (float)(lowerAngle_low.m128_f32[0] * lowerAngle_low.m128_f32[0])));
    lowerAngle_low.m128_f32[0] = v52.x * (float)(1.0 / v18);
    v17.m128_f32[0] = v17.m128_f32[0] * (float)(1.0 / v18);
    _mm_storel_ps((double *)&v38, _mm_unpacklo_ps(lowerAngle_low, v17));
    v38.elt[0][2] = (float)(1.0 / v18) * v52.z;
    lowerAngle_low.m128_u64[1] = v16.m128_u64[1];
    G3D::Matrix3::fromAxisAngleFast(&_inputAxis, (const G3D::Vector3 *)&v38, v16.m128_f32[0]);
    v19 = RBX::Constraints::Constraint::getAttachment1(this);
    v53 = RBX::Attachment::getSecondaryAxisInWorld(v19);
    lowerAngle_low.m128_i32[0] = LODWORD(v53.x);
    lowerAngle_low.m128_i32[1] = LODWORD(v53.y);
    v14.m128_i32[0] = LODWORD(v53.z);
    v20 = v14;
    v21 = _mm_shuffle_ps(lowerAngle_low, lowerAngle_low, 229);
    v22 = _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v14, v21, 0), v21, 226),
            (__m128)*(unsigned __int64 *)&_inputAxis.elt[1][1]);
    v23 = (float)(_inputAxis.elt[1][0] * v53.x) + v22.m128_f32[0];
    v24 = _mm_shuffle_ps(v22, v22, 229);
    v24.m128_f32[0] = v24.m128_f32[0] + v23;
    v25 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v20, v20, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][2]), (__m128)LODWORD(_inputAxis.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][1]), (__m128)LODWORD(_inputAxis.elt[2][1])),
                v21),
              _mm_mul_ps(
                _mm_shuffle_ps(lowerAngle_low, lowerAngle_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][0]), (__m128)LODWORD(_inputAxis.elt[2][0])))));
    v26 = (__m128)_mm_loadl_epi64((const __m128i *)a1);
    v27 = (__m128)_mm_shuffle_epi32((__m128i)v26, 229);
    z_low = (__m128)LODWORD(a1->z);
    v29 = v25;
    v30 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(z_low, v26, 0), v26, 226), v25);
    v29.m128_f32[0] = v24.m128_f32[0];
    v46 = v26;
    v40 = z_low;
    v31 = _mm_loadl_epi64((const __m128i *)a0);
    v43 = _mm_shuffle_epi32(v31, 229);
    v17.m128_f32[0] = (float)((float)(v25.m128_f32[0] * z_low.m128_f32[0])
                            - (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] * v26.m128_f32[0]))
                    * *(float *)v43.m128i_i32;
    v44 = _mm_cvtsi32_si128(LODWORD(a0->z));
    v45 = (__m128)v31;
    v32 = _mm_mul_ps(
            (__m128)_mm_unpacklo_epi32(v44, v31),
            _mm_sub_ps(
              _mm_mul_ps(v29, v26),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(z_low, v27, 0), v27, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v24, v25, 0), v25, 226))));
    v47 = v27;
    v33 = atan2f(
            (float)(_mm_shuffle_ps(v32, v32, 229).m128_f32[0] + v17.m128_f32[0]) + v32.m128_f32[0],
            (float)((float)(v24.m128_f32[0] * v27.m128_f32[0]) + v30.m128_f32[0])
          + _mm_shuffle_ps(v30, v30, 229).m128_f32[0]);
    if ( v33 <= 0.0 )
      v34 = fminf(0.0, v42.m128_f32[0] + v33);
    else
      v34 = fmaxf(0.0, v33 - v42.m128_f32[0]);
    v35 = (__m128)0x3F800000u;
    v35.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(*(float *)v44.m128i_i32 * *(float *)v44.m128i_i32)
                      + (float)((float)(*(float *)v43.m128i_i32 * *(float *)v43.m128i_i32)
                              + (float)(v45.m128_f32[0] * v45.m128_f32[0])));
    v36 = *(float *)v44.m128i_i32 * v35.m128_f32[0];
    _mm_storel_ps((double *)&v41.x, _mm_mul_ps(v45, _mm_shuffle_ps(v35, v35, 224)));
    v41.z = v36;
    G3D::Matrix3::fromAxisAngleFast(&v38, &v41, v34);
    v37 = (float)(v40.m128_f32[0] * v38.elt[2][2])
        + (float)((float)(v38.elt[2][1] * v47.m128_f32[0]) + (float)(v38.elt[2][0] * v46.m128_f32[0]));
    _mm_storel_ps(
      (double *)&a1->x,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps(v40, v40, 224),
          _mm_unpacklo_ps((__m128)LODWORD(v38.elt[0][2]), (__m128)LODWORD(v38.elt[1][2]))),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v46, v46, 229),
            _mm_unpacklo_ps((__m128)LODWORD(v38.elt[0][1]), (__m128)LODWORD(v38.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps(v46, v46, 224),
            _mm_unpacklo_ps((__m128)LODWORD(v38.elt[0][0]), (__m128)LODWORD(v38.elt[1][0]))))));
    a1->z = v37;
  }
}


// Address: 0x1c68760 | Name: _ZNK3RBX11Constraints15HingeConstraint15snapAttachment1ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::HingeConstraint::snapAttachment1(
        const RBX::Constraints::HingeConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *v9; // rax
  RBX::Attachment *Attachment1; // rax
  __m128 upperAngle_low; // xmm2
  __m128 v12; // xmm2
  RBX::Attachment *v13; // r12
  __m128 v14; // xmm0
  __m128 v15; // xmm3
  __m128 v16; // xmm0
  __m128 v17; // xmm2
  __m128 v18; // xmm7
  __m128 v19; // xmm1
  float v20; // xmm6_4
  __m128 v21; // xmm1
  __m128 v22; // xmm0
  __m128 v23; // xmm5
  __m128 v24; // xmm2
  __m128i v25; // xmm4
  __m128 v26; // xmm2
  float v27; // xmm1_4
  float v28; // xmm0_4
  __m128 v29; // xmm2
  float v30; // xmm4_4
  float v31; // xmm0_4
  G3D::Matrix3 _inputAxis; // [rsp+8h] [rbp-D0h] BYREF
  G3D::Vector3 v33; // [rsp+30h] [rbp-A8h] BYREF
  __m128 v34; // [rsp+40h] [rbp-98h]
  __m128 v35; // [rsp+50h] [rbp-88h]
  __m128 v36; // [rsp+60h] [rbp-78h]
  __m128 v37; // [rsp+70h] [rbp-68h]
  __m128 v38; // [rsp+80h] [rbp-58h]
  __m128i v39; // [rsp+90h] [rbp-48h]
  __m128i v40; // [rsp+A0h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v44; // 0:kr34_12.12
  RBX::Vector3 v45; // 0:kr40_12.12
  RBX::Vector3 v46; // 0:kr54_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&p->x, v4);
  p->z = PivotInWorld.z;
  v9 = RBX::Constraints::Constraint::getAttachment0(this);
  AxisInWorld = RBX::Attachment::getAxisInWorld(v9);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&a0->x, v4);
  a0->z = AxisInWorld.z;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&_inputAxis, v4);
  _inputAxis.elt[0][2] = SecondaryAxisInWorld.z;
  v44 = RBX::Attachment::reprojectOntoOrthogonalCircle((const RBX::Vector3 *)&_inputAxis, a0);
  v4.m128_i32[0] = LODWORD(v44.x);
  v4.m128_i32[1] = LODWORD(v44.y);
  v5.m128_i32[0] = LODWORD(v44.z);
  _mm_storel_ps((double *)&a1->x, v4);
  a1->z = v44.z;
  if ( this->limitsEnabled )
  {
    v36 = _mm_shuffle_ps(v4, v4, 229);
    upperAngle_low = (__m128)LODWORD(this->upperAngle);
    upperAngle_low.m128_f32[0] = upperAngle_low.m128_f32[0] - this->lowerAngle;
    v12 = _mm_and_ps(upperAngle_low, (__m128)xmmword_3E5B40);
    v12.m128_f32[0] = (float)(v12.m128_f32[0] * 0.5) * 0.017453292;
    v35 = v12;
    v38 = v5;
    v37 = v4;
    v13 = RBX::Constraints::Constraint::getAttachment0(this);
    v14 = (__m128)LODWORD(this->upperAngle);
    v34.m128_f32[0] = (float)((float)(v14.m128_f32[0] + this->lowerAngle) * 0.017453292) * 0.5;
    v45 = RBX::Attachment::getAxisInWorld(v13);
    v14.m128_i32[0] = LODWORD(v45.x);
    v14.m128_i32[1] = LODWORD(v45.y);
    v15 = _mm_shuffle_ps(v14, v14, 229);
    v12.m128_f32[0] = fsqrt(
                        (float)(v45.z * v45.z)
                      + (float)((float)(v15.m128_f32[0] * v15.m128_f32[0]) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
    v14.m128_f32[0] = v45.x * (float)(1.0 / v12.m128_f32[0]);
    v15.m128_f32[0] = v15.m128_f32[0] * (float)(1.0 / v12.m128_f32[0]);
    _mm_storel_ps((double *)&v33.x, _mm_unpacklo_ps(v14, v15));
    v33.z = (float)(1.0 / v12.m128_f32[0]) * v45.z;
    v16 = (__m128)v34.m128_u32[0];
    G3D::Matrix3::fromAxisAngleFast(&_inputAxis, &v33, v34.m128_f32[0]);
    v46 = RBX::Attachment::getSecondaryAxisInWorld(v13);
    v16.m128_i32[0] = LODWORD(v46.x);
    v16.m128_i32[1] = LODWORD(v46.y);
    v5.m128_i32[0] = LODWORD(v46.z);
    v17 = v5;
    v18 = _mm_shuffle_ps(v16, v16, 229);
    v19 = _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v5, v18, 0), v18, 226),
            (__m128)*(unsigned __int64 *)&_inputAxis.elt[1][1]);
    v20 = (float)(_inputAxis.elt[1][0] * v46.x) + v19.m128_f32[0];
    v21 = _mm_shuffle_ps(v19, v19, 229);
    v21.m128_f32[0] = v21.m128_f32[0] + v20;
    v22 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v17, v17, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][2]), (__m128)LODWORD(_inputAxis.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][1]), (__m128)LODWORD(_inputAxis.elt[2][1])),
                v18),
              _mm_mul_ps(
                _mm_shuffle_ps(v16, v16, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][0]), (__m128)LODWORD(_inputAxis.elt[2][0])))));
    v23 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v38, v37, 0), v37, 226), v22);
    v24 = v37;
    v24.m128_f32[0] = v21.m128_f32[0];
    v25 = _mm_loadl_epi64((const __m128i *)a0);
    v39 = _mm_shuffle_epi32(v25, 229);
    v40 = _mm_cvtsi32_si128(LODWORD(a0->z));
    v34 = (__m128)v25;
    v26 = _mm_mul_ps(
            (__m128)_mm_unpacklo_epi32(v40, v25),
            _mm_sub_ps(
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v22, v37, 1), v37, 226), v24),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v21, v22, 0), v22, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v38, v36, 0), v36, 226))));
    v27 = atan2f(
            (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0]
                  + (float)((float)((float)(v38.m128_f32[0] * v22.m128_f32[0])
                                  - (float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] * v37.m128_f32[0]))
                          * *(float *)v39.m128i_i32))
          + v26.m128_f32[0],
            (float)((float)(v21.m128_f32[0] * v36.m128_f32[0]) + v23.m128_f32[0])
          + _mm_shuffle_ps(v23, v23, 229).m128_f32[0]);
    if ( v27 <= 0.0 )
      v28 = fminf(0.0, v35.m128_f32[0] + v27);
    else
      v28 = fmaxf(0.0, v27 - v35.m128_f32[0]);
    v29 = (__m128)0x3F800000u;
    v29.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(*(float *)v40.m128i_i32 * *(float *)v40.m128i_i32)
                      + (float)((float)(*(float *)v39.m128i_i32 * *(float *)v39.m128i_i32)
                              + (float)(v34.m128_f32[0] * v34.m128_f32[0])));
    v30 = *(float *)v40.m128i_i32 * v29.m128_f32[0];
    _mm_storel_ps((double *)&v33.x, _mm_mul_ps(v34, _mm_shuffle_ps(v29, v29, 224)));
    v33.z = v30;
    G3D::Matrix3::fromAxisAngleFast(&_inputAxis, &v33, v28);
    v31 = (float)(_inputAxis.elt[2][2] * v38.m128_f32[0])
        + (float)((float)(_inputAxis.elt[2][1] * v36.m128_f32[0]) + (float)(_inputAxis.elt[2][0] * v37.m128_f32[0]));
    _mm_storel_ps(
      (double *)&a1->x,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps(v38, v38, 224),
          _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][2]), (__m128)LODWORD(_inputAxis.elt[1][2]))),
        _mm_add_ps(
          _mm_mul_ps(v36, _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][1]), (__m128)LODWORD(_inputAxis.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps(v37, v37, 224),
            _mm_unpacklo_ps((__m128)LODWORD(_inputAxis.elt[0][0]), (__m128)LODWORD(_inputAxis.elt[1][0]))))));
    a1->z = v31;
  }
}


// Address: 0x1c68b30 | Name: _ZNK3RBX11Constraints15HingeConstraint23getLimitConeAxisInWorldEv
RBX::Vector3 __fastcall RBX::Constraints::HingeConstraint::getLimitConeAxisInWorld(
        const RBX::Constraints::HingeConstraint *this)
{
  __m128 v1; // xmm1
  RBX::Attachment *Attachment0; // r14
  __m128 upperAngle_low; // xmm0
  __m128 v4; // xmm3
  float v5; // xmm2_4
  __m128 v6; // xmm0
  __m128 v7; // xmm4
  __m128 v9; // xmm1
  float v11; // [rsp+Ch] [rbp-4Ch]
  G3D::Matrix3 v12; // [rsp+10h] [rbp-48h] BYREF
  G3D::Vector3 v13; // [rsp+38h] [rbp-20h] BYREF
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  upperAngle_low = (__m128)LODWORD(this->upperAngle);
  v11 = (float)((float)(upperAngle_low.m128_f32[0] + this->lowerAngle) * 0.017453292) * 0.5;
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  upperAngle_low.m128_i32[0] = LODWORD(AxisInWorld.x);
  upperAngle_low.m128_i32[1] = LODWORD(AxisInWorld.y);
  v4 = _mm_shuffle_ps(upperAngle_low, upperAngle_low, 229);
  v5 = fsqrt(
         (float)(AxisInWorld.z * AxisInWorld.z)
       + (float)((float)(v4.m128_f32[0] * v4.m128_f32[0])
               + (float)(upperAngle_low.m128_f32[0] * upperAngle_low.m128_f32[0])));
  upperAngle_low.m128_f32[0] = AxisInWorld.x * (float)(1.0 / v5);
  v4.m128_f32[0] = v4.m128_f32[0] * (float)(1.0 / v5);
  _mm_storel_ps((double *)&v13.x, _mm_unpacklo_ps(upperAngle_low, v4));
  v13.z = (float)(1.0 / v5) * AxisInWorld.z;
  v6 = (__m128)LODWORD(v11);
  G3D::Matrix3::fromAxisAngleFast(&v12, &v13, v11);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(Attachment0);
  v6.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v6.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  v1.m128_i32[0] = LODWORD(SecondaryAxisInWorld.z);
  v7 = _mm_shuffle_ps(v6, v6, 229);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_add_ps(
                             _mm_mul_ps(
                               _mm_shuffle_ps(v6, v6, 224),
                               _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][0]), (__m128)LODWORD(v12.elt[1][0]))),
                             _mm_mul_ps(
                               _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][1]), (__m128)LODWORD(v12.elt[1][1])),
                               v7)),
                           _mm_mul_ps(
                             _mm_shuffle_ps(v1, v1, 224),
                             _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][2]), (__m128)LODWORD(v12.elt[1][2])))).m128_u64[0];
  v9 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v1, v7, 0), v7, 226), (__m128)*(unsigned __int64 *)&v12.elt[2][1]);
  result.z = _mm_shuffle_ps(v9, v9, 229).m128_f32[0]
           + (float)((float)(v12.elt[2][0] * SecondaryAxisInWorld.x) + v9.m128_f32[0]);
  return result;
}


// Address: 0x1c68c60 | Name: _ZN3RBX11Constraints15HingeConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::HingeConstraint::processWidget(
        RBX::Constraints::HingeConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Constraints::HingeConstraint *v8; // r13
  bool showDetails; // bp
  float v10; // xmm0_4
  __m128 v11; // xmm1
  __m128 v12; // xmm1
  float v13; // xmm0_4
  RBX::Constraints::WidgetContext::Pass *p_pass; // r14
  const std::vector<float> *v15; // r8
  _DWORD *v16; // rax
  __m128 v17; // xmm1
  __m128 v18; // xmm4
  float v19; // xmm5_4
  float v20; // xmm6_4
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm3
  __m128 v24; // xmm0
  __m128 v25; // xmm0
  __m128 x_low; // xmm2
  float v27; // xmm0_4
  float v28; // xmm0_4
  float *v29; // rax
  const G3D::Color3 *v30; // rax
  __int64 v31; // rcx
  RBX::Constraints::ActuatorType actuatorType; // eax
  float v33; // ecx
  float *v34; // rax
  float v35; // xmm0_4
  float v36; // xmm3_4
  __m128 v37; // xmm4
  float v38; // xmm2_4
  float v39; // xmm0_4
  float v40; // ecx
  float *v41; // rax
  char v42; // bp
  float v43; // ecx
  float *v44; // rax
  float v45; // ecx
  float *v46; // rax
  float v47; // ecx
  float *v48; // rax
  float v49; // ecx
  float *v50; // rax
  float upperAngle; // xmm0_4
  __int128 lowerAngle_low; // xmm1
  float v53; // xmm3_4
  __m128 v54; // xmm4
  float v55; // xmm2_4
  float v56; // xmm0_4
  float v57; // xmm2_4
  __m128 v58; // xmm3
  __m128 v59; // xmm8
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v62; // xmm9
  __m128 v63; // xmm4
  __m128 v64; // xmm5
  float v65; // xmm7_4
  float v66; // eax
  float *v67; // rcx
  bool v68; // zf
  RBX::Constraints::WidgetContext::Pass pass; // eax
  RBX::Constraints::ActuatorType v70; // ecx
  RBX::HoverTooltipData *p_onTop; // rdi
  const char *v72; // rcx
  const G3D::Color3 *v73; // rax
  __int64 v74; // rcx
  float v75; // ecx
  float *v76; // rax
  __m128 v77; // xmm5
  __m128 v78; // xmm0
  __m128 v79; // xmm0
  float v80; // xmm1_4
  float v81; // xmm0_4
  float v82; // xmm3_4
  __m128 v83; // xmm4
  float v84; // xmm2_4
  float v85; // xmm3_4
  float v86; // xmm1_4
  float v87; // xmm0_4
  float v88; // xmm0_4
  __int128 v89; // xmm1
  float v90; // xmm1_4
  G3D::Vector3 *p_radialDirection1; // rcx
  RBX::Constraints::WidgetContext::Pass v92; // eax
  RBX::Vector3 direction; // [rsp+8h] [rbp-190h] BYREF
  RBX::Vector3 p0; // [rsp+18h] [rbp-180h] BYREF
  RBX::Vector3 axis0; // [rsp+28h] [rbp-170h] BYREF
  G3D::Matrix3 __x; // [rsp+38h] [rbp-160h] BYREF
  RBX::Vector3 spannigAxis; // [rsp+60h] [rbp-138h] BYREF
  __m128 v98; // [rsp+70h] [rbp-128h]
  RBX::Vector3 axis1; // [rsp+80h] [rbp-118h] BYREF
  std::vector<float> *numericalData[2]; // [rsp+90h] [rbp-108h]
  __m128 v101; // [rsp+A0h] [rbp-F8h]
  RBX::Vector3 p1; // [rsp+B0h] [rbp-E8h] BYREF
  G3D::Matrix3 v103; // [rsp+C0h] [rbp-D8h] BYREF
  G3D::Vector3 v104; // [rsp+E8h] [rbp-B0h] BYREF
  G3D::Matrix3 radialDirection; // [rsp+F8h] [rbp-A0h] BYREF
  RBX::Vector3 radialDirection1; // [rsp+120h] [rbp-78h] BYREF
  RBX::Vector3 radialDirection0; // [rsp+130h] [rbp-68h] BYREF
  G3D::Vector3 v108; // [rsp+140h] [rbp-58h] BYREF
  __m128 v109; // [rsp+150h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v111; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v113; // 0:kr34_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr40_12.12
  RBX::Vector3 v115; // 0:kr54_12.12
  G3D::Vector3 v116; // 0:kr60_12.12
  G3D::Vector3 v117; // 0:kr74_12.12
  G3D::Vector3 v118; // 0:kr80_12.12

  v8 = this;
  showDetails = context->showDetails;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v5.m128_i32[0] = LODWORD(PivotInWorld.z);
  v101 = v4;
  v98 = v5;
  _mm_storel_ps((double *)&p0.x, v4);
  p0.z = PivotInWorld.z;
  v111 = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(v111.x);
  v4.m128_i32[1] = LODWORD(v111.y);
  v5.m128_i32[0] = LODWORD(v111.z);
  v109 = v4;
  *(__m128 *)numericalData = v5;
  _mm_storel_ps((double *)&p1.x, v4);
  p1.z = v111.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&direction.x, v4);
  direction.z = AxisInWorld.z;
  v113 = RBX::Attachment::getAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(v113.x);
  v4.m128_i32[1] = LODWORD(v113.y);
  _mm_storel_ps((double *)&axis1.x, v4);
  axis1.z = v113.z;
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a0);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&spannigAxis.x, v4);
  spannigAxis.z = SecondaryAxisInWorld.z;
  v115 = RBX::Attachment::getSecondaryAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(v115.x);
  v4.m128_i32[1] = LODWORD(v115.y);
  _mm_storel_ps((double *)&axis0.x, v4);
  axis0.z = v115.z;
  v10 = _mm_shuffle_ps(v109, v109, 229).m128_f32[0] - _mm_shuffle_ps(v101, v101, 229).m128_f32[0];
  v11 = _mm_sub_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)numericalData, v109, 0), v109, 226),
          _mm_shuffle_ps(_mm_shuffle_ps(v98, v101, 0), v101, 226));
  v12 = _mm_mul_ps(v11, v11);
  v12.m128_f32[0] = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)((float)(v10 * v10) + v12.m128_f32[0]);
  v13 = context->configs.scale * 0.0049999999;
  p_pass = &context->pass;
  v101.m128_i32[0] = fsqrt(v12.m128_f32[0]);
  v98.m128_u64[0] = (unsigned __int64)this;
  if ( v101.m128_f32[0] > v13 )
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
          "constraints interacting with this hinge.");
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          v15 = (const std::vector<float> *)&context[3].pass;
          v16 = *(_DWORD **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v16;
          LODWORD(__x.elt[0][0]) = v101.m128_i32[0];
          if ( *(_DWORD **)&context[3].intensity == v16 )
          {
            numericalData[0] = (std::vector<float> *)&context[3].pass;
            std::vector<float>::__push_back_slow_path<float const&>(
              (std::vector<float> *)&context[3].pass,
              (const float *)&__x);
            v15 = numericalData[0];
          }
          else
          {
            *v16 = v101.m128_i32[0];
            *(_QWORD *)&context[3].onTop = v16 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Distance Between Attachments",
            "%.2f studs",
            v15);
        }
      }
    }
    RBX::Constraints::WidgetContext::positionalErrorAxis(context, &p0, &p1, showDetails, 1);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    v8 = (RBX::Constraints::HingeConstraint *)v98.m128_u64[0];
  }
  if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "A hinge allows two Attachments to rotate about one axis. A HingeConstraint constrains its two attachments so that "
      "they both occupy the same position and that their Axes point in the same direction.");
  RBX::Constraints::WidgetContext::revoluteBase(context, &p0, &direction);
  RBX::Constraints::WidgetContext::revolutePin(context, &p1, &axis1);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  if ( showDetails )
  {
    v17 = (__m128)_mm_loadl_epi64((const __m128i *)&direction.y);
    v18 = (__m128)_mm_loadl_epi64((const __m128i *)&axis1.y);
    v19 = *(float *)_mm_shuffle_epi32((__m128i)v18, 229).m128i_i32;
    v20 = *(float *)_mm_shuffle_epi32((__m128i)v17, 229).m128i_i32 * axis1.x;
    v21 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(axis1.x), v18), v17);
    x_low = _mm_unpacklo_ps((__m128)LODWORD(direction.x), v17);
    v22 = _mm_mul_ps(v17, v18);
    v23.m128_f32[0] = (float)(direction.x * axis1.x) + v22.m128_f32[0];
    v24 = _mm_sub_ps(v21, _mm_mul_ps(x_low, v18));
    v25 = _mm_mul_ps(v24, v24);
    x_low.m128_u64[0] = _mm_shuffle_ps(v25, v25, 229).m128_u64[0];
    x_low.m128_f32[0] = (float)(x_low.m128_f32[0]
                              + (float)((float)((float)(v19 * direction.x) - v20)
                                      * (float)((float)(v19 * direction.x) - v20)))
                      + v25.m128_f32[0];
    v27 = atan2f(fsqrt(x_low.m128_f32[0]), _mm_shuffle_ps(v22, v22, 229).m128_f32[0] + v23.m128_f32[0]);
    if ( v27 > 0.017453292 )
    {
      *(float *)numericalData = v27;
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Rotation Axis (X) of the HingeConstraint's Attachment0");
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
        context,
        a0);
      RBX::Constraints::WidgetContext::primaryAxis(context, &p0, &direction);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Rotation Axis (X) of the HingeConstraint's Attachment1");
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
        context,
        a1);
      RBX::Constraints::WidgetContext::primaryAxis(context, &p1, &axis1);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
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
            "Rotation axes (X axes of the attachments) are not aligned.",
            "The constraint will sharply rotate the two parts until the orientation of the two axes aligns. This can caus"
            "e instabilities if there are other constraints interacting with this hinge.");
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            LODWORD(v116.x) = x_low.m128_i32[0];
            LODWORD(v116.y) = x_low.m128_i32[1];
            LODWORD(v116.z) = v23.m128_i32[0];
            RBX::HoverTooltipData::add<G3D::Vector3>(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Rotation Axis (X) of Attachment0",
              "[%.2f,%.2f,%.2f]",
              (__m128)*(unsigned __int64 *)&direction.x,
              direction.z,
              v116);
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              LODWORD(v117.x) = x_low.m128_i32[0];
              LODWORD(v117.y) = x_low.m128_i32[1];
              LODWORD(v117.z) = v23.m128_i32[0];
              RBX::HoverTooltipData::add<G3D::Vector3>(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Rotation Axis (X) of Attachment1",
                "[%.2f,%.2f,%.2f]",
                (__m128)*(unsigned __int64 *)&axis1.x,
                axis1.z,
                v117);
              if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                v28 = *(float *)numericalData * 57.295776;
                v29 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v29;
                __x.elt[0][0] = v28;
                if ( *(float **)&context[3].intensity == v29 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>(
                    (std::vector<float> *)&context[3].pass,
                    (const float *)&__x);
                }
                else
                {
                  *v29 = v28;
                  *(_QWORD *)&context[3].onTop = v29 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Angle Between Rotation Axes",
                  "%.2f degrees",
                  (const std::vector<float> *)&context[3].pass);
              }
            }
          }
        }
      }
      RBX::Constraints::WidgetContext::angularError(context, &p0, &direction, &axis1, 0);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      if ( v101.m128_f32[0] > (float)(context->configs.scale * 0.050000001) )
      {
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Projection of the Axis (X) of Attachment1");
        RBX::Constraints::WidgetContext::primaryAxisGhost(context, &p0, &axis1);
        v30 = G3D::Color3::yellow();
        v31 = *(_QWORD *)&v30->r;
        *(float *)&v30 = v30->b;
        *(_QWORD *)&__x.elt[0][0] = v31;
        LODWORD(__x.elt[0][2]) = (_DWORD)v30;
        RBX::Constraints::WidgetContext::axesConnector(context, &p0, &p1, &axis1, &axis0, (const RBX::Color3 *)&__x);
      }
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    }
    actuatorType = v8->actuatorType;
    if ( actuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    {
      v35 = v8->targetAngle * 0.017453292;
      v36 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&direction.x, 229).m128i_i32;
      v37 = (__m128)0x3F800000u;
      v37.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(direction.z * direction.z)
                        + (float)((float)(v36 * v36) + (float)(direction.x * direction.x)));
      v38 = direction.z * v37.m128_f32[0];
      _mm_storel_ps(
        (double *)&radialDirection,
        _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), (__m128)*(unsigned __int64 *)&direction.x));
      radialDirection.elt[0][2] = v38;
      G3D::Matrix3::fromAxisAngleFast(&__x, (const G3D::Vector3 *)&radialDirection, v35);
      x_low = (__m128)LODWORD(spannigAxis.x);
      v23 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(spannigAxis.y), (__m128)LODWORD(spannigAxis.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(__x.elt[0][1]), (__m128)LODWORD(__x.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(__x.elt[0][0]), (__m128)LODWORD(__x.elt[1][0]))));
      x_low.m128_f32[0] = spannigAxis.x * __x.elt[2][0];
      v39 = (float)(spannigAxis.z * __x.elt[2][2])
          + (float)((float)(spannigAxis.y * __x.elt[2][1]) + (float)(spannigAxis.x * __x.elt[2][0]));
      _mm_storel_ps(
        (double *)&radialDirection,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(spannigAxis.z), (__m128)LODWORD(spannigAxis.z), 224),
            _mm_unpacklo_ps((__m128)LODWORD(__x.elt[0][2]), (__m128)LODWORD(__x.elt[1][2]))),
          v23));
      radialDirection.elt[0][2] = v39;
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Note,
          (const char *)&uri_string,
          "The Servo will rotate the two bodies around the Axes (X) of the attachments until the Secondary Axis (Y) of At"
          "tachment1 reaches the Target Axis. The angular velocity of the motion will be as close as possible to AngularS"
          "peed but the torque applied by the servo motor will not exceed ServoMaxTorque.");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          v40 = *(float *)(v98.m128_u64[0] + 312);
          v41 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v41;
          v103.elt[0][0] = v40;
          if ( *(float **)&context[3].intensity == v41 )
          {
            std::vector<float>::__push_back_slow_path<float const&>(
              (std::vector<float> *)&context[3].pass,
              (const float *)&v103);
          }
          else
          {
            *v41 = v40;
            *(_QWORD *)&context[3].onTop = v41 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Target Angle",
            "%.2f",
            (const std::vector<float> *)&context[3].pass);
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            v43 = *(float *)(v98.m128_u64[0] + 316);
            v44 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v44;
            v103.elt[0][0] = v43;
            if ( *(float **)&context[3].intensity == v44 )
            {
              std::vector<float>::__push_back_slow_path<float const&>(
                (std::vector<float> *)&context[3].pass,
                (const float *)&v103);
            }
            else
            {
              *v44 = v43;
              *(_QWORD *)&context[3].onTop = v44 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Angular Speed",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v47 = *(float *)(v98.m128_u64[0] + 320);
              v48 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v48;
              v103.elt[0][0] = v47;
              if ( *(float **)&context[3].intensity == v48 )
              {
                std::vector<float>::__push_back_slow_path<float const&>(
                  (std::vector<float> *)&context[3].pass,
                  (const float *)&v103);
              }
              else
              {
                *v48 = v47;
                *(_QWORD *)&context[3].onTop = v48 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Servo Max Torque",
                "%.2f",
                (const std::vector<float> *)&context[3].pass);
              if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::Description,
                  "Widget Description",
                  "Servo Target Axis");
            }
          }
        }
      }
      RBX::Constraints::WidgetContext::angularServoTarget(
        context,
        &p0,
        (const RBX::Vector3 *)&radialDirection,
        &direction);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Servo Force");
      RBX::Constraints::WidgetContext::angularForce(
        context,
        &p0,
        &axis0,
        (const RBX::Vector3 *)&radialDirection,
        &direction);
      v42 = 1;
    }
    else
    {
      if ( actuatorType != RBX::Constraints::ActuatorType::ActuatorType_Motor )
      {
        v42 = 0;
        goto LABEL_71;
      }
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Motor");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            "The Motor will rotate the bodies around the Axes (X) of the attachments. The angular velocity of the rotatio"
            "n will be as close as possible to AngularVelocity but the torque applied by the motor will not exceed MotorMaxTorque.");
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            v33 = *(float *)(v98.m128_u64[0] + 300);
            v34 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v34;
            __x.elt[0][0] = v33;
            if ( *(float **)&context[3].intensity == v34 )
            {
              std::vector<float>::__push_back_slow_path<float const&>(
                (std::vector<float> *)&context[3].pass,
                (const float *)&__x);
            }
            else
            {
              *v34 = v33;
              *(_QWORD *)&context[3].onTop = v34 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Angular Velocity",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v45 = *(float *)(v98.m128_u64[0] + 308);
              v46 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v46;
              __x.elt[0][0] = v45;
              if ( *(float **)&context[3].intensity == v46 )
              {
                std::vector<float>::__push_back_slow_path<float const&>(
                  (std::vector<float> *)&context[3].pass,
                  (const float *)&__x);
              }
              else
              {
                *v46 = v45;
                *(_QWORD *)&context[3].onTop = v46 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Motor Max Torque",
                "%.2f",
                (const std::vector<float> *)&context[3].pass);
              if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                v49 = *(float *)(v98.m128_u64[0] + 304);
                v50 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v50;
                __x.elt[0][0] = v49;
                if ( *(float **)&context[3].intensity == v50 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>(
                    (std::vector<float> *)&context[3].pass,
                    (const float *)&__x);
                }
                else
                {
                  *v50 = v49;
                  *(_QWORD *)&context[3].onTop = v50 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Motor Max Acceleration",
                  "%.2f",
                  (const std::vector<float> *)&context[3].pass);
              }
            }
          }
        }
      }
      if ( !(_BYTE)byte_2A979F0 && __cxa_guard_acquire(&byte_2A979F0) )
      {
        flt_2A979E8 = 4.712389;
        __cxa_guard_release(&byte_2A979F0);
      }
      RBX::Constraints::WidgetContext::angularMotor(
        context,
        &p0,
        &direction,
        &spannigAxis,
        (__m128)LODWORD(flt_2A979E8));
      v42 = 0;
    }
    v8 = (RBX::Constraints::HingeConstraint *)v98.m128_u64[0];
LABEL_71:
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    if ( v8->limitsEnabled )
    {
      upperAngle = v8->upperAngle;
      lowerAngle_low = LODWORD(v8->lowerAngle);
      *(float *)&lowerAngle_low = fmaxf(*(float *)&lowerAngle_low, upperAngle);
      v101.m128_i32[0] = fminf(v8->lowerAngle, upperAngle);
      *(_OWORD *)numericalData = lowerAngle_low;
      v53 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&direction.x, 229).m128i_i32;
      v54 = (__m128)0x3F800000u;
      v54.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(direction.z * direction.z)
                        + (float)((float)(v53 * v53) + (float)(direction.x * direction.x)));
      v55 = direction.z * v54.m128_f32[0];
      _mm_storel_ps(
        (double *)&radialDirection,
        _mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), (__m128)*(unsigned __int64 *)&direction.x));
      radialDirection.elt[0][2] = v55;
      G3D::Matrix3::fromAxisAngleFast(
        &__x,
        (const G3D::Vector3 *)&radialDirection,
        *(float *)&lowerAngle_low * 0.017453292);
      v56 = 0.017453292 * v101.m128_f32[0];
      v57 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&direction.x, 229).m128i_i32;
      v58 = (__m128)0x3F800000u;
      v58.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(direction.z * direction.z)
                        + (float)((float)(v57 * v57) + (float)(direction.x * direction.x)));
      *(float *)&lowerAngle_low = direction.z * v58.m128_f32[0];
      _mm_storel_ps(
        (double *)&v103,
        _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), (__m128)*(unsigned __int64 *)&direction.x));
      LODWORD(v103.elt[0][2]) = lowerAngle_low;
      G3D::Matrix3::fromAxisAngleFast(&radialDirection, (const G3D::Vector3 *)&v103, v56);
      v59 = (__m128)LODWORD(spannigAxis.x);
      y_low = (__m128)LODWORD(spannigAxis.y);
      z_low = (__m128)LODWORD(spannigAxis.z);
      v62 = _mm_shuffle_ps(v59, v59, 224);
      v63 = _mm_shuffle_ps(y_low, y_low, 224);
      v64 = _mm_shuffle_ps(z_low, z_low, 224);
      v65 = (float)(__x.elt[2][2] * spannigAxis.z)
          + (float)((float)(__x.elt[2][1] * spannigAxis.y) + (float)(__x.elt[2][0] * spannigAxis.x));
      _mm_storel_ps(
        (double *)&radialDirection0.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(__x.elt[0][2]), (__m128)LODWORD(__x.elt[1][2])), v64),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(__x.elt[0][1]), (__m128)LODWORD(__x.elt[1][1])), v63),
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(__x.elt[0][0]), (__m128)LODWORD(__x.elt[1][0])), v62))));
      radialDirection0.z = v65;
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * radialDirection.elt[2][2])
                        + (float)((float)(y_low.m128_f32[0] * radialDirection.elt[2][1])
                                + (float)(v59.m128_f32[0] * radialDirection.elt[2][0]));
      _mm_storel_ps(
        (double *)&radialDirection1.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(radialDirection.elt[0][2]), (__m128)LODWORD(radialDirection.elt[1][2])),
            v64),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(radialDirection.elt[0][1]), (__m128)LODWORD(radialDirection.elt[1][1])),
              v63),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(radialDirection.elt[0][0]), (__m128)LODWORD(radialDirection.elt[1][0])),
              v62))));
      LODWORD(radialDirection1.z) = z_low.m128_i32[0];
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        v66 = *(float *)(v98.m128_u64[0] + 332);
        v67 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v67;
        v103.elt[0][0] = v66;
        if ( *(float **)&context[3].intensity == v67 )
        {
          std::vector<float>::__push_back_slow_path<float const&>(
            (std::vector<float> *)&context[3].pass,
            (const float *)&v103);
        }
        else
        {
          *v67 = v66;
          *(_QWORD *)&context[3].onTop = v67 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Lower Angle",
          "%.2f degrees",
          (const std::vector<float> *)&context[3].pass);
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          v75 = *(float *)(v98.m128_u64[0] + 328);
          v76 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v76;
          v103.elt[0][0] = v75;
          if ( *(float **)&context[3].intensity == v76 )
          {
            std::vector<float>::__push_back_slow_path<float const&>(
              (std::vector<float> *)&context[3].pass,
              (const float *)&v103);
          }
          else
          {
            *v76 = v75;
            *(_QWORD *)&context[3].onTop = v76 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Upper Angle",
            "%.2f degrees",
            (const std::vector<float> *)&context[3].pass);
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Description,
              "Widget Description",
              "Angular Limits");
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Note,
                (const char *)&uri_string,
                "Angular Limits specify the allowed range for the angle between the Secondary Axis (Y) of Attachment0 and"
                " the Secondary Axis of Attachment1 around the Axis (X).");
          }
        }
      }
      RBX::Constraints::WidgetContext::revoluteLimits(context, &p0, &radialDirection0, &radialDirection1, &direction);
      x_low = _mm_mul_ps((__m128)*(unsigned __int64 *)&axis0.x, (__m128)*(unsigned __int64 *)&direction.x);
      v23.m128_f32[0] = _mm_shuffle_ps(x_low, x_low, 229).m128_f32[0] + x_low.m128_f32[0];
      x_low.m128_u64[0] = LODWORD(axis0.z);
      v77 = (__m128)LODWORD(axis0.z);
      v77.m128_f32[0] = (float)(axis0.z * direction.z) + v23.m128_f32[0];
      v78 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&axis0.x,
              _mm_mul_ps(_mm_shuffle_ps(v77, v77, 224), (__m128)*(unsigned __int64 *)&direction.x));
      x_low.m128_f32[0] = axis0.z - (float)(direction.z * v77.m128_f32[0]);
      _mm_storel_ps((double *)&v104.x, v78);
      LODWORD(v104.z) = x_low.m128_i32[0];
      v79 = _mm_mul_ps(v78, v78);
      v80 = _mm_shuffle_ps(v79, v79, 229).m128_f32[0] + v79.m128_f32[0];
      x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v80;
      v8 = (RBX::Constraints::HingeConstraint *)v98.m128_u64[0];
      if ( fsqrt(x_low.m128_f32[0]) > 0.001 )
      {
        G3D::Vector3::unitize(&v104, v80);
        v81 = (float)((float)(*(float *)numericalData + v101.m128_f32[0]) * 0.5) * 0.017453292;
        v82 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&direction.x, 229).m128i_i32;
        v83 = (__m128)0x3F800000u;
        v83.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(direction.z * direction.z)
                          + (float)((float)(v82 * v82) + (float)(direction.x * direction.x)));
        v84 = direction.z * v83.m128_f32[0];
        _mm_storel_ps(
          (double *)&v108.x,
          _mm_mul_ps(_mm_shuffle_ps(v83, v83, 224), (__m128)*(unsigned __int64 *)&direction.x));
        v108.z = v84;
        G3D::Matrix3::fromAxisAngleFast(&v103, &v108, v81);
        x_low.m128_u64[0] = LODWORD(v103.elt[0][2]);
        x_low.m128_f32[0] = (float)(v103.elt[0][2] * spannigAxis.z)
                          + (float)((float)(v103.elt[0][1] * spannigAxis.y) + (float)(v103.elt[0][0] * spannigAxis.x));
        v85 = (float)(v103.elt[1][2] * spannigAxis.z)
            + (float)((float)(v103.elt[1][1] * spannigAxis.y) + (float)(v103.elt[1][0] * spannigAxis.x));
        v86 = (float)(spannigAxis.z * v103.elt[2][2])
            + (float)((float)(spannigAxis.y * v103.elt[2][1]) + (float)(spannigAxis.x * v103.elt[2][0]));
        v87 = (float)((float)((float)(x_low.m128_f32[0] * v104.y) - (float)(v85 * v104.x)) * direction.z)
            + (float)((float)((float)((float)(v86 * v104.x) - (float)(x_low.m128_f32[0] * v104.z)) * direction.y)
                    + (float)((float)((float)(v85 * v104.z) - (float)(v86 * v104.y)) * direction.x));
        x_low.m128_f32[0] = x_low.m128_f32[0] * v104.x;
        v23.m128_f32[0] = (float)(v85 * v104.y) + x_low.m128_f32[0];
        v88 = atan2f(v87, (float)(v86 * v104.z) + v23.m128_f32[0]);
        v89 = *(_OWORD *)numericalData;
        *(float *)&v89 = (float)(*(float *)numericalData - v101.m128_f32[0]) * 0.5;
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          *(_OWORD *)numericalData = v89;
          v101.m128_f32[0] = v88;
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Angular Limit Problem");
          v88 = v101.m128_f32[0];
          LODWORD(v89) = numericalData[0];
        }
        v90 = *(float *)&v89 * 0.017453292;
        if ( v88 <= v90 )
        {
          v92 = *p_pass;
          if ( (float)-v90 <= v88 )
          {
            if ( v92 == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Warning,
                "Secondary Axis (Y) of Attachment1 is not in the rotation plane of the hinge.",
                "The constraint will sharply rotate the two parts until the Secondary Axis lies on the rotation plane. Th"
                "is can cause instabilities if there are other constraints interacting with this hinge.");
            p_radialDirection1 = &v104;
          }
          else
          {
            if ( v92 == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Warning,
                "Secondary Axis (Y) of Attachment1 is not within the angular limits.",
                "The constraint will sharply rotate the two parts until the Secondary Axis lies within the limits. This c"
                "an cause instabilities if there are other constraints interacting with this hinge.");
            p_radialDirection1 = &radialDirection1;
          }
        }
        else
        {
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Warning,
              "Secondary Axis (Y) of Attachment1 is not within the angular limits.",
              "The constraint will sharply rotate the two parts until the Secondary Axis lies within the limits. This can"
              " cause instabilities if there are other constraints interacting with this hinge.");
          p_radialDirection1 = &radialDirection0;
        }
        RBX::Constraints::WidgetContext::angularError(context, &p0, &axis0, p_radialDirection1, 0);
        v42 = 1;
      }
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      if ( *p_pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_78;
    }
    else
    {
      v68 = v42 == 0;
      v42 = 1;
      if ( v68 )
        return;
      if ( *p_pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
LABEL_78:
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
          context,
          a1);
        RBX::Constraints::WidgetContext::secondaryAxis(context, &p1, &axis0);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(
          context,
          0);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
        if ( !v42 )
          return;
        pass = *p_pass;
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Projection of Secondary Axis (Y) of Attachment1");
          pass = context->pass;
          if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            LODWORD(v118.x) = x_low.m128_i32[0];
            LODWORD(v118.y) = x_low.m128_i32[1];
            LODWORD(v118.z) = v23.m128_i32[0];
            RBX::HoverTooltipData::add<G3D::Vector3>(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              (const char *)&stru_456A13.propertyChangedSignal.head.px + 7,
              "[%.2f,%.2f,%.2f]",
              (__m128)*(unsigned __int64 *)&axis0.x,
              axis0.z,
              v118);
            pass = *p_pass;
          }
        }
        v70 = v8->actuatorType;
        if ( !v8->limitsEnabled )
        {
          if ( v70 != RBX::Constraints::ActuatorType::ActuatorType_Servo
            || pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            goto LABEL_92;
          }
          p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
          v72 = "Projection of the Secondary Axis of Attachment1 used by the servo.";
          goto LABEL_91;
        }
        if ( v70 == RBX::Constraints::ActuatorType::ActuatorType_Servo )
        {
          if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
            v72 = "Projection of the Secondary Axis of Attachment1 used by the servo and limits.";
LABEL_91:
            RBX::HoverTooltipData::add(p_onTop, RBX::TooltipType::Note, (const char *)&uri_string, v72);
          }
        }
        else if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
          v72 = "Projection of the Secondary Axis of Attachment1 used by limits.";
          goto LABEL_91;
        }
LABEL_92:
        RBX::Constraints::WidgetContext::secondaryAxisGhost(context, &p0, &axis0);
        v73 = G3D::Color3::orange();
        v74 = *(_QWORD *)&v73->r;
        *(float *)&v73 = v73->b;
        *(_QWORD *)&__x.elt[0][0] = v74;
        LODWORD(__x.elt[0][2]) = (_DWORD)v73;
        RBX::Constraints::WidgetContext::axesConnector(context, &p0, &p1, &axis0, &axis1, (const RBX::Color3 *)&__x);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
        return;
      }
    }
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Secondary Axis (Y) of Attachment1");
    goto LABEL_78;
  }
}


// Address: 0x1c69f80 | Name: _ZNK3RBX11Constraints15HingeConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::HingeConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::HingeConstraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  __m128 v3; // xmm0
  RBX::Attachment *Attachment0; // r12
  RBX::Attachment *Attachment1; // r13
  __m128 v7; // xmm6
  __m128 v8; // xmm4
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __m128 radius_low; // xmm0
  __m128 v15; // xmm1
  __m128 v16; // xmm2
  float v17; // xmm6_4
  __m128 v18; // xmm5
  __m128 v19; // xmm4
  float v20; // xmm3_4
  float v21; // xmm5_4
  __m128 v22; // xmm4
  __m128 v23; // xmm3
  __m128 v24; // xmm8
  __m128 z_low; // xmm2
  __m128 v26; // xmm1
  float v27; // xmm9_4
  __m128 v28; // xmm4
  __m128 v29; // xmm5
  __m128 v30; // xmm3
  float v31; // xmm9_4
  G3D::AABox v33; // [rsp+0h] [rbp-128h] BYREF
  float z; // [rsp+1Ch] [rbp-10Ch]
  float v35; // [rsp+20h] [rbp-108h]
  float _r; // [rsp+24h] [rbp-104h]
  float v37; // [rsp+28h] [rbp-100h]
  float v38; // [rsp+2Ch] [rbp-FCh]
  G3D::AABox _p2; // [rsp+30h] [rbp-F8h] BYREF
  G3D::Cylinder fromVec; // [rsp+50h] [rbp-D8h] BYREF
  G3D::Vector3 toVec; // [rsp+70h] [rbp-B8h] BYREF
  __m128 v42; // [rsp+80h] [rbp-A8h]
  __m128 v43; // [rsp+90h] [rbp-98h]
  RBX::Matrix3 v44; // [rsp+A8h] [rbp-80h] BYREF
  __m128 v45; // [rsp+D0h] [rbp-58h]
  __m128 v46; // [rsp+E0h] [rbp-48h]
  __m128 v47; // [rsp+F0h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v49; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v51; // 0:kr34_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v3.m128_i32[0] = LODWORD(PivotInWorld.x);
  v3.m128_i32[1] = LODWORD(PivotInWorld.y);
  v42 = v3;
  z = PivotInWorld.z;
  v49 = RBX::Attachment::getPivotInWorld(Attachment1);
  v3.m128_i32[0] = LODWORD(v49.x);
  v3.m128_i32[1] = LODWORD(v49.y);
  v43 = v3;
  v35 = v49.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  v3.m128_i32[0] = LODWORD(AxisInWorld.x);
  v3.m128_i32[1] = LODWORD(AxisInWorld.y);
  v46 = v3;
  v37 = AxisInWorld.z;
  v51 = RBX::Attachment::getAxisInWorld(Attachment1);
  v3.m128_i32[0] = LODWORD(v51.x);
  v3.m128_i32[1] = LODWORD(v51.y);
  v47 = v3;
  v38 = v51.z;
  v7 = v43;
  v8 = v42;
  v9 = _mm_sub_ps(v43, v42);
  _mm_storel_ps((double *)&toVec.x, v9);
  toVec.z = v49.z - PivotInWorld.z;
  v10 = _mm_mul_ps(v9, v9);
  v10.m128_f32[0] = fsqrt((float)(toVec.z * toVec.z) + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                                                             + v10.m128_f32[0]));
  v11 = _mm_mul_ps(_mm_add_ps(v8, v7), *(__m128 *)&stru_3EB1B0.x);
  _mm_storel_ps((double *)&cframe->translation.x, v11);
  cframe->translation.z = (float)(PivotInWorld.z + v49.z) * 0.5;
  if ( v10.m128_f32[0] <= 0.0099999998 )
  {
    cframe->rotation.elt[2][2] = 1.0;
    v12 = xmmword_58DF90;
    v13 = xmmword_58DFA0;
  }
  else
  {
    G3D::Vector3::unitize(&toVec, v11.m128_f32[0]);
    _mm_storel_ps((double *)&fromVec.p1.x, (__m128)0x3F800000u);
    fromVec.p1.z = 0.0;
    RBX::Math::fromVectorToVectorRotationImproved(&v44, &fromVec.p1, &toVec);
    cframe->rotation.elt[2][2] = v44.elt[2][2];
    v12 = *(_OWORD *)&v44.elt[0][0];
    v13 = *(_OWORD *)&v44.elt[1][1];
  }
  *(_OWORD *)&cframe->rotation.elt[1][1] = v13;
  *(_OWORD *)&cframe->rotation.elt[0][0] = v12;
  radius_low = (__m128)LODWORD(this->radius);
  v15 = radius_low;
  v15.m128_f32[0] = radius_low.m128_f32[0] + radius_low.m128_f32[0];
  v16 = (__m128)0x3F4CCCCDu;
  _r = 0.80000001 * radius_low.m128_f32[0];
  v16.m128_f32[0] = _r + _r;
  v45 = v16;
  v17 = v37 * (float)(radius_low.m128_f32[0] + radius_low.m128_f32[0]);
  v18 = _mm_mul_ps(v46, _mm_shuffle_ps(v15, v15, 224));
  v19 = v42;
  v20 = z;
  v16.m128_f32[0] = z - v17;
  _mm_storel_ps((double *)&fromVec.p1.x, _mm_sub_ps(v42, v18));
  LODWORD(fromVec.p1.z) = v16.m128_i32[0];
  _mm_storel_ps((double *)&v33.lo.x, _mm_add_ps(v18, v19));
  v33.lo.z = v17 + v20;
  G3D::Cylinder::Cylinder((G3D::Cylinder *)&v44, &fromVec.p1, &v33.lo, radius_low.m128_f32[0]);
  v21 = v38 * v45.m128_f32[0];
  v22 = _mm_mul_ps(v47, _mm_shuffle_ps(v45, v45, 224));
  v23 = v43;
  v16.m128_f32[0] = v35;
  v15.m128_f32[0] = v35 - (float)(v38 * v45.m128_f32[0]);
  _mm_storel_ps((double *)&v33.lo.x, _mm_sub_ps(v43, v22));
  LODWORD(v33.lo.z) = v15.m128_i32[0];
  _mm_storel_ps((double *)&_p2.lo.x, _mm_add_ps(v22, v23));
  _p2.lo.z = v21 + v16.m128_f32[0];
  G3D::Cylinder::Cylinder(&fromVec, &v33.lo, &_p2.lo, _r);
  G3D::Cylinder::toObjectSpace((G3D::Cylinder *)&v44, cframe);
  G3D::Cylinder::toObjectSpace(&fromVec, cframe);
  memset(&v33, 0, sizeof(v33));
  memset(&_p2, 0, sizeof(_p2));
  G3D::Cylinder::getPreciseBounds((const G3D::Cylinder *)&v44, &v33);
  G3D::Cylinder::getPreciseBounds(&fromVec, &_p2);
  v24 = _mm_min_ps(*(__m128 *)&v33.lo.x, *(__m128 *)&_p2.lo.x);
  z_low = (__m128)LODWORD(v33.lo.z);
  z_low.m128_f32[0] = fminf(v33.lo.z, _p2.lo.z);
  _mm_storel_ps((double *)&v33.lo.x, v24);
  LODWORD(v33.lo.z) = z_low.m128_i32[0];
  v26 = _mm_max_ps((__m128)*(unsigned __int64 *)&v33.hi.x, (__m128)*(unsigned __int64 *)&_p2.hi.x);
  v27 = fmaxf(v33.hi.z, _p2.hi.z);
  v28 = _mm_shuffle_ps(v26, v26, 229);
  _mm_storel_ps((double *)&v33.hi.x, v26);
  v33.hi.z = v27;
  v29 = v24;
  v29.m128_f32[0] = (float)(v24.m128_f32[0] + v26.m128_f32[0]) * 0.5;
  v28.m128_f32[0] = (float)(v28.m128_f32[0] + _mm_shuffle_ps(v24, v24, 229).m128_f32[0]) * 0.5;
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + v27) * 0.5;
  v30 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][2]), (__m128)LODWORD(cframe->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v28, v28, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][1]), (__m128)LODWORD(cframe->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v29, v29, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[1][0])))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * cframe->rotation.elt[2][2])
                            + (float)((float)(v28.m128_f32[0] * cframe->rotation.elt[2][1])
                                    + (float)(v29.m128_f32[0] * cframe->rotation.elt[2][0])))
                    + cframe->translation.z;
  _mm_storel_ps((double *)&cframe->translation.x, _mm_add_ps((__m128)*(unsigned __int64 *)&cframe->translation.x, v30));
  LODWORD(cframe->translation.z) = z_low.m128_i32[0];
  v31 = v27 - v33.lo.z;
  _mm_storel_ps(
    (double *)&extent->x,
    _mm_sub_ps(v26, _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v33.lo.y), v24, 0), v24, 226)));
  extent->z = v31;
  return 1;
}


// Address: 0x1c6a380 | Name: _ZN3RBX11Constraints15HingeConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::HingeConstraint::render3dGameAdorn(
        RBX::Constraints::HingeConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  __m128 radius_low; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  G3D::Color4 v11; // kr20_16
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  G3D::Color4 v14; // kr30_16
  float v15; // [rsp+Ch] [rbp-ACh]
  __int64 v16; // [rsp+10h] [rbp-A8h] BYREF
  float z; // [rsp+18h] [rbp-A0h]
  float v18; // [rsp+1Ch] [rbp-9Ch]
  unsigned __int64 v19; // [rsp+20h] [rbp-98h] BYREF
  float v20; // [rsp+28h] [rbp-90h]
  __int128 v21; // [rsp+30h] [rbp-88h] BYREF
  __int64 v22; // [rsp+40h] [rbp-78h] BYREF
  __int32 v23; // [rsp+48h] [rbp-70h]
  __m128 v24; // [rsp+50h] [rbp-68h] BYREF
  RBX::CoordinateFrame v25; // [rsp+60h] [rbp-58h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v27; // 0:kr14_12.12

  radius_low = (__m128)LODWORD(this->radius);
  v8 = radius_low;
  v8.m128_f32[0] = radius_low.m128_f32[0] + radius_low.m128_f32[0];
  _mm_storel_ps((double *)&v19, _mm_unpacklo_ps(v8, radius_low));
  v20 = radius_low.m128_f32[0];
  v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] * v8.m128_f32[0])
                         + (float)(radius_low.m128_f32[0] * radius_low.m128_f32[0]))
                 + (float)(radius_low.m128_f32[0] * radius_low.m128_f32[0]);
  v9 = 0;
  v15 = fsqrt(v8.m128_f32[0]);
  RBX::Attachment::getFrameInWorld(&v25, a0);
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v9.m128_i32[0] = LODWORD(PivotInWorld.x);
  v9.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&v16, v9);
  z = PivotInWorld.z;
  v10 = (__m128)LODWORD(v15);
  v18 = v15;
  v11 = RBX::BrickColor::color4(&this->color);
  v8.m128_u64[0] = *(_QWORD *)&v11.b;
  v10.m128_u64[0] = *(_QWORD *)&v11.r;
  v24 = _mm_movelh_ps(v10, v8);
  v21 = 0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, unsigned __int64 *, __int64 *, __m128 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    &v25,
    &v19,
    &v16,
    &v24,
    &v21,
    2,
    0,
    7,
    0);
  RBX::Attachment::getFrameInWorld(&v25, a1);
  v12 = _mm_mul_ps((__m128)v19, (__m128)xmmword_3E4E00);
  v13 = (__m128)LODWORD(v20);
  v13.m128_f32[0] = v20 * 0.80000001;
  _mm_storel_ps((double *)&v22, v12);
  v23 = v13.m128_i32[0];
  v27 = RBX::Attachment::getPivotInWorld(a1);
  v12.m128_i32[0] = LODWORD(v27.x);
  v12.m128_i32[1] = LODWORD(v27.y);
  _mm_storel_ps((double *)&v16, v12);
  z = v27.z;
  v18 = v15 * 0.80000001;
  v14 = RBX::BrickColor::color4(&this->color);
  v13.m128_u64[0] = *(_QWORD *)&v14.b;
  v12.m128_u64[0] = *(_QWORD *)&v14.r;
  v24 = _mm_movelh_ps(v12, v13);
  v21 = 0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, __int64 *, __int64 *, __m128 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    &v25,
    &v22,
    &v16,
    &v24,
    &v21,
    2,
    0,
    7,
    0);
}


// Address: 0x1c6a510 | Name: _ZNK3RBX11Constraints15HingeConstraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::HingeConstraint::intersectInGameAdornWithRay(
        const RBX::Constraints::HingeConstraint *this,
        const RBX::RbxRay *ray)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // rbx
  RBX::Attachment *Attachment1; // r12
  __m128 radius_low; // xmm0
  __m128 v6; // xmm1
  float v7; // xmm6_4
  __m128 v8; // xmm1
  __m128 v9; // xmm5
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  float v12; // xmm6_4
  __m128 v13; // xmm1
  __m128 v14; // xmm5
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v18; // [rsp+4h] [rbp-B4h]
  G3D::Vector3 _p2; // [rsp+8h] [rbp-B0h] BYREF
  G3D::Vector3 _p1; // [rsp+18h] [rbp-A0h] BYREF
  float v21; // [rsp+24h] [rbp-94h]
  float v22; // [rsp+28h] [rbp-90h]
  float z; // [rsp+2Ch] [rbp-8Ch]
  __m128 v24; // [rsp+30h] [rbp-88h]
  __m128 v25; // [rsp+40h] [rbp-78h]
  __m128 v26; // [rsp+50h] [rbp-68h]
  __m128 v27; // [rsp+60h] [rbp-58h]
  G3D::Cylinder cylinder; // [rsp+78h] [rbp-40h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v30; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v32; // 0:kr34_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v2.m128_i32[0] = LODWORD(PivotInWorld.x);
  v2.m128_i32[1] = LODWORD(PivotInWorld.y);
  v25 = v2;
  v30 = RBX::Attachment::getPivotInWorld(Attachment1);
  v2.m128_i32[0] = LODWORD(v30.x);
  v2.m128_i32[1] = LODWORD(v30.y);
  v27 = v2;
  z = v30.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  v2.m128_i32[0] = LODWORD(AxisInWorld.x);
  v2.m128_i32[1] = LODWORD(AxisInWorld.y);
  v24 = v2;
  v21 = AxisInWorld.z;
  v32 = RBX::Attachment::getAxisInWorld(Attachment1);
  v2.m128_i32[0] = LODWORD(v32.x);
  v2.m128_i32[1] = LODWORD(v32.y);
  v26 = v2;
  v22 = v32.z;
  radius_low = (__m128)LODWORD(this->radius);
  v6 = radius_low;
  v6.m128_f32[0] = radius_low.m128_f32[0] + radius_low.m128_f32[0];
  v7 = AxisInWorld.z * (float)(radius_low.m128_f32[0] + radius_low.m128_f32[0]);
  v8 = _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v24);
  v9 = v25;
  _mm_storel_ps((double *)&_p1.x, _mm_sub_ps(v25, v8));
  _p1.z = PivotInWorld.z - v7;
  _mm_storel_ps((double *)&_p2.x, _mm_add_ps(v8, v9));
  _p2.z = v7 + PivotInWorld.z;
  G3D::Cylinder::Cylinder(&cylinder, &_p1, &_p2, radius_low.m128_f32[0]);
  v18 = RBX::RbxRay::intersectionTime(ray, &cylinder);
  v10 = (__m128)LODWORD(this->radius);
  v10.m128_f32[0] = v10.m128_f32[0] * 0.80000001;
  v11 = v10;
  v11.m128_f32[0] = v10.m128_f32[0] + v10.m128_f32[0];
  v12 = v22 * (float)(v10.m128_f32[0] + v10.m128_f32[0]);
  v13 = _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v26);
  v14 = v27;
  v15 = z;
  v16 = z - v12;
  _mm_storel_ps((double *)&_p1.x, _mm_sub_ps(v27, v13));
  _p1.z = v16;
  _mm_storel_ps((double *)&_p2.x, _mm_add_ps(v13, v14));
  _p2.z = v12 + v15;
  G3D::Cylinder::Cylinder(&cylinder, &_p1, &_p2, v10.m128_f32[0]);
  return fminf(RBX::RbxRay::intersectionTime(ray, &cylinder), v18);
}


// Address: 0x1c6a6a0 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints15HingeConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::HingeConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A979F8;
  if ( !qword_2A979F8 )
  {
    if ( !(_BYTE)byte_2A97D40 )
    {
      if ( __cxa_guard_acquire(&byte_2A97D40) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A97A00,
          DescriptorPtr,
          "HingeConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A97D38._vptr$ICreator = (int (**)(void))&off_2979A18;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A97A08, &stru_2A97D38);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::HingeConstraint,true>::~ClassRegistrar,
          &unk_2A97A00,
          &dso_handle);
        __cxa_guard_release(&byte_2A97D40);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A97A00;
    qword_2A979F8 = (RBX::Reflection::ClassDescriptor *)&unk_2A97A00;
  }
  return result;
}


// Address: 0x1c6a800 | Name: _Z16Class_getNamePtrPN3RBX11Constraints15HingeConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::HingeConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A97D48;
  if ( !qword_2A97D48 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A97D48 = (RBX::Constraints::HingeConstraint *)result;
  }
  return result;
}


// Address: 0x1c6b8c0 | Name: _GLOBAL__sub_I_HingeConstraint.cpp
void __cdecl GLOBAL__sub_I_HingeConstraint_cpp()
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

  qword_2A97548 = (__int64)boost::system::generic_category();
  qword_2A97550 = (__int64)boost::system::generic_category();
  qword_2A97558 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setActuatorType;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setActuatorType;
  RBX::Reflection::EnumPropDescriptor<RBX::Constraints::HingeConstraint,RBX::Constraints::ActuatorType>::EnumPropDescriptor<RBX::Constraints::ActuatorType (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(RBX::Constraints::ActuatorType const&)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Constraints::HingeConstraint,RBX::Constraints::ActuatorType> *)&stru_2A97560,
    "ActuatorType",
    "Hinge",
    RBX::Constraints::HingeConstraint::getActuatorType,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Constraints::HingeConstraint,RBX::Constraints::ActuatorType>::~EnumPropDescriptor,
    &stru_2A97560,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Constraints::HingeConstraint *)RBX::Reflection::EnumPropDescriptor<RBX::Constraints::HingeConstraint,RBX::Constraints::ActuatorType>::~EnumPropDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2979BD8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Constraints::HingeConstraint::getLimitsEnabled;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Constraints::HingeConstraint::setLimitsEnabled;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A975C8,
    DescriptorPtr,
    v2,
    "LimitsEnabled",
    "Hinge",
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2A975C8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A97618 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A975C8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A975C8._vptr$Descriptor + 3))(&stru_2A975C8) )
    *((_BYTE *)&stru_2A975C8.security + 4) &= 0xF3u;
  stru_2A975C8._vptr$Descriptor = (int (**)(void))&off_2979B18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A975C8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setAngularVelocity;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setAngularVelocity;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A97620,
    "AngularVelocity",
    "Motor",
    RBX::Constraints::HingeConstraint::getAngularVelocity,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97620,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setMotorMaxTorque;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setMotorMaxTorque;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A97678,
    "MotorMaxTorque",
    "Motor",
    RBX::Constraints::HingeConstraint::getMotorMaxTorque,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97678,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setMotorMaxAcceleration;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setMotorMaxAcceleration;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A976D0,
    "MotorMaxAcceleration",
    "Motor",
    RBX::Constraints::HingeConstraint::getMotorMaxAcceleration,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A976D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setAngularSpeed;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setAngularSpeed;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A97728,
    "AngularSpeed",
    (const char *)&stru_427077.weak_this_.pn.pi_ + 7,
    RBX::Constraints::HingeConstraint::getAngularSpeed,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97728,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setServoMaxTorque;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setServoMaxTorque;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A97780,
    "ServoMaxTorque",
    (const char *)&stru_427077.weak_this_.pn.pi_ + 7,
    RBX::Constraints::HingeConstraint::getServoMaxTorque,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97780,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setTargetAngle;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setTargetAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A977D8,
    "TargetAngle",
    (const char *)&stru_427077.weak_this_.pn.pi_ + 7,
    RBX::Constraints::HingeConstraint::getTargetAngle,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A977D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setUpperAngle;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setUpperAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A97830,
    "UpperAngle",
    "Limits",
    RBX::Constraints::HingeConstraint::getUpperAngle,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97830,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setLowerAngle;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setLowerAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A97888,
    "LowerAngle",
    "Limits",
    RBX::Constraints::HingeConstraint::getLowerAngle,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97888,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setRestitution;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setRestitution;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A978E0,
    "Restitution",
    "Limits",
    RBX::Constraints::HingeConstraint::getRestitution,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A978E0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setRadius;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::HingeConstraint::setRadius;
  RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float>::PropDescriptor<float (RBX::Constraints::HingeConstraint::*)(void)const,void (RBX::Constraints::HingeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::HingeConstraint,float> *)&stru_2A97938,
    "Radius",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::HingeConstraint::getRadius,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97938,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Constraints::HingeConstraint *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_2979D58;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Constraints::HingeConstraint::getCurrentAngle;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.flags;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A97990,
    v3,
    v5,
    "CurrentAngle",
    "Derived",
    RBX::Security::Permissions::None,
    flagsl,
    RBX::Security::Permissions::None,
    0);
  stru_2A97990._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A979E0 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A97990.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A97990._vptr$Descriptor + 3))(&stru_2A97990) )
    *((_BYTE *)&stru_2A97990.security + 4) &= 0xF3u;
  stru_2A97990._vptr$Descriptor = (int (**)(void))&off_2979C38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97990,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::HingeConstraint>)(&autoClassRegistrar_0);
}


