// Address: 0x1c76ae0 | Name: _ZN3RBX11Constraints21CylindricalConstraint19setInclinationAngleEf
void __fastcall RBX::Constraints::CylindricalConstraint::setInclinationAngle(
        RBX::Constraints::CylindricalConstraint *this,
        float a2,
        float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  float v6; // [rsp+4h] [rbp-14h] BYREF
  int v7; // [rsp+8h] [rbp-10h] BYREF
  int v8; // [rsp+Ch] [rbp-Ch] BYREF

  v6 = a2;
  v7 = -1020002304;
  v3 = (float *)&v7;
  if ( a2 > -180.0 )
    v3 = &v6;
  v4 = (float *)&v8;
  if ( *v3 < 180.0 )
    v4 = v3;
  v8 = 1127481344;
  v5 = *v4;
  v6 = v5;
  if ( this->inclinationAngle != v5 )
  {
    this->inclinationAngle = v5;
    RBX::Constraints::CylindricalConstraint::onRotationAxisChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A99448);
  }
}


// Address: 0x1c76b70 | Name: _ZN3RBX11Constraints21CylindricalConstraint22setAngularActuatorTypeENS0_12ActuatorTypeE
void __fastcall RBX::Constraints::CylindricalConstraint::setAngularActuatorType(
        RBX::Constraints::CylindricalConstraint *this,
        RBX::Constraints::ActuatorType _p)
{
  RBX::Constraints::ActuatorType angularActuatorType; // eax
  RBX::MechanicalJoint *joint; // rdi
  RBX::Solver::Constraint *servoMotorConstraint; // rsi
  RBX::MechanicalJoint *v7; // rdi
  RBX::Solver::Constraint *angularVelocityConstraint; // rsi

  angularActuatorType = this->angularActuatorType;
  if ( angularActuatorType != _p )
  {
    if ( angularActuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    {
      joint = this->joint;
      servoMotorConstraint = this->servoMotorConstraint;
    }
    else
    {
      if ( angularActuatorType != RBX::Constraints::ActuatorType::ActuatorType_Motor )
        goto LABEL_7;
      joint = this->joint;
      servoMotorConstraint = this->angularVelocityConstraint;
    }
    RBX::MechanicalJoint::removeSolverConstraint(joint, servoMotorConstraint);
LABEL_7:
    this->angularActuatorType = _p;
    if ( _p == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    {
      v7 = this->joint;
      angularVelocityConstraint = this->servoMotorConstraint;
    }
    else
    {
      if ( _p != RBX::Constraints::ActuatorType::ActuatorType_Motor )
      {
LABEL_12:
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A995B8);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A99560);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A99610);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A996C0);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A99668);
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
          &this->propertyChangedSignal,
          &stru_2A99718);
        RBX::Instance::raisePropertyChanged(this, &stru_2A994A0);
        return;
      }
      v7 = this->joint;
      angularVelocityConstraint = this->angularVelocityConstraint;
    }
    RBX::MechanicalJoint::addSolverConstraint(v7, angularVelocityConstraint);
    goto LABEL_12;
  }
}


// Address: 0x1c76c60 | Name: _ZN3RBX11Constraints21CylindricalConstraint23setAngularLimitsEnabledEb
void __fastcall RBX::Constraints::CylindricalConstraint::setAngularLimitsEnabled(
        RBX::Constraints::CylindricalConstraint *this,
        bool enable)
{
  RBX::MechanicalJoint *joint; // rdi

  if ( this->angularLimitsEnabled != enable )
  {
    this->angularLimitsEnabled = enable;
    joint = this->joint;
    if ( enable )
      RBX::MechanicalJoint::addSolverConstraint(joint, this->coneConstraint);
    else
      RBX::MechanicalJoint::removeSolverConstraint(joint, this->coneConstraint);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A99770);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A997C8);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A99820);
    RBX::Instance::raisePropertyChanged(this, &stru_2A99508);
  }
}


// Address: 0x1c76cf0 | Name: _ZN3RBX11Constraints21CylindricalConstraint18setAngularVelocityEf
void __fastcall RBX::Constraints::CylindricalConstraint::setAngularVelocity(
        RBX::Constraints::CylindricalConstraint *this,
        float a2,
        float value)
{
  if ( this->angularVelocity != a2 )
  {
    this->angularVelocity = a2;
    this->angularVelocityConstraint->desiredAngularVelocity = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99560);
  }
}


// Address: 0x1c76d20 | Name: _ZN3RBX11Constraints21CylindricalConstraint17setMotorMaxTorqueEf
void __fastcall RBX::Constraints::CylindricalConstraint::setMotorMaxTorque(
        RBX::Constraints::CylindricalConstraint *this,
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A995B8);
  }
}


// Address: 0x1c76d60 | Name: _ZN3RBX11Constraints21CylindricalConstraint30setMotorAngularMaxAccelerationEf
void __fastcall RBX::Constraints::CylindricalConstraint::setMotorAngularMaxAcceleration(
        RBX::Constraints::CylindricalConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->motorAngularMaxAcceleration != v3 )
  {
    this->motorAngularMaxAcceleration = v3;
    this->angularVelocityConstraint->maxAcceleration = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99610);
  }
}


// Address: 0x1c76da0 | Name: _ZN3RBX11Constraints21CylindricalConstraint15setAngularSpeedEf
void __fastcall RBX::Constraints::CylindricalConstraint::setAngularSpeed(
        RBX::Constraints::CylindricalConstraint *this,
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A99668);
  }
}


// Address: 0x1c76de0 | Name: _ZN3RBX11Constraints21CylindricalConstraint17setServoMaxTorqueEf
void __fastcall RBX::Constraints::CylindricalConstraint::setServoMaxTorque(
        RBX::Constraints::CylindricalConstraint *this,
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A996C0);
  }
}


// Address: 0x1c76e20 | Name: _ZN3RBX11Constraints21CylindricalConstraint14setTargetAngleEf
void __fastcall RBX::Constraints::CylindricalConstraint::setTargetAngle(
        RBX::Constraints::CylindricalConstraint *this,
        float a2,
        float value)
{
  __m128 targetAngle_low; // xmm1
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // r15
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v6; // r14
  __m128 v7; // xmm0
  RBX::Attachment *v8; // rax
  const RBX::Attachment *v9; // r14
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  float v12; // xmm0_4
  __m128 v13; // xmm4
  __m128 v14; // xmm2
  float v15; // xmm1_4
  __m128 v16; // xmm0
  float v17; // xmm4_4
  float v18; // [rsp+Ch] [rbp-ACh]
  float v19; // [rsp+Ch] [rbp-ACh]
  __m128 v20; // [rsp+10h] [rbp-A8h]
  __m128 v21; // [rsp+10h] [rbp-A8h]
  __m128 v22; // [rsp+10h] [rbp-A8h]
  __m128 v23; // [rsp+10h] [rbp-A8h]
  __m128 v24; // [rsp+10h] [rbp-A8h]
  unsigned int v25; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+24h] [rbp-94h] BYREF
  unsigned int cosx; // [rsp+28h] [rbp-90h] BYREF
  unsigned int sinx; // [rsp+2Ch] [rbp-8Ch] BYREF
  __m128 v29; // [rsp+30h] [rbp-88h]
  G3D::Matrix3 v30; // [rsp+48h] [rbp-70h] BYREF
  G3D::Vector3 v31; // [rsp+70h] [rbp-48h] BYREF
  __m128 v32; // [rsp+80h] [rbp-38h]
  __m128 v33; // [rsp+90h] [rbp-28h]
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12
  RBX::Vector3 v36; // 0:kr20_12.12
  RBX::Vector3 v37; // 0:kr34_12.12

  targetAngle_low = (__m128)LODWORD(this->targetAngle);
  if ( targetAngle_low.m128_f32[0] != a2 )
  {
    this->targetAngle = a2;
    if ( RBX::Constraints::Constraint::getAttachment0(this) )
    {
      servoMotorConstraint = this->servoMotorConstraint;
      Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
      if ( Attachment0 )
      {
        v6 = Attachment0;
        sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
        v29 = (__m128)sinx;
        v7 = (__m128)cosx;
        v20 = (__m128)cosx;
        AxisInPart = RBX::Attachment::getAxisInPart(v6);
        v7.m128_i32[0] = LODWORD(AxisInPart.x);
        v7.m128_i32[1] = LODWORD(AxisInPart.y);
        v18 = AxisInPart.z * v20.m128_f32[0];
        v21 = _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v7);
        SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(v6);
        v7.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
        v7.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
        v32 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v7), v21);
        v19 = (float)(SecondaryAxisInPart.z * v29.m128_f32[0]) + v18;
      }
      else
      {
        v32 = (__m128)0x3F800000u;
        v19 = 0.0;
      }
      v8 = RBX::Constraints::Constraint::getAttachment0(this);
      if ( v8 )
      {
        v9 = v8;
        sincosf(this->inclinationAngle * 0.017453292, (float *)&v26, (float *)&v25);
        v33 = (__m128)v26;
        v10 = (__m128)v25;
        v22 = (__m128)v25;
        v36 = RBX::Attachment::getSecondaryAxisInPart(v9);
        v10.m128_i32[0] = LODWORD(v36.x);
        v10.m128_i32[1] = LODWORD(v36.y);
        targetAngle_low.m128_f32[0] = v36.z * v22.m128_f32[0];
        v29 = targetAngle_low;
        v23 = _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v10);
        v37 = RBX::Attachment::getAxisInPart(v9);
        v10.m128_i32[0] = LODWORD(v37.x);
        v10.m128_i32[1] = LODWORD(v37.y);
        v24 = _mm_sub_ps(v23, _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v10));
        v11 = v29;
        v11.m128_f32[0] = v29.m128_f32[0] - (float)(v37.z * v33.m128_f32[0]);
      }
      else
      {
        v24 = *(__m128 *)&up.x;
        v11 = 0;
      }
      v29 = v11;
      v12 = this->targetAngle * 0.017453292;
      v13 = v32;
      v14 = _mm_shuffle_ps(v32, v32, 229);
      v15 = fsqrt(
              (float)(v19 * v19)
            + (float)((float)(v14.m128_f32[0] * v14.m128_f32[0]) + (float)(v32.m128_f32[0] * v32.m128_f32[0])));
      v13.m128_f32[0] = v32.m128_f32[0] * (float)(1.0 / v15);
      v14.m128_f32[0] = v14.m128_f32[0] * (float)(1.0 / v15);
      _mm_storel_ps((double *)&v31.x, _mm_unpacklo_ps(v13, v14));
      v31.z = (float)(1.0 / v15) * v19;
      G3D::Matrix3::fromAxisAngleFast(&v30, &v31, v12);
      v16 = _mm_shuffle_ps(v24, v24, 229);
      v17 = (float)(v29.m128_f32[0] * v30.elt[2][2])
          + (float)((float)(v30.elt[2][1] * v16.m128_f32[0]) + (float)(v30.elt[2][0] * v24.m128_f32[0]));
      _mm_storel_ps(
        (double *)&servoMotorConstraint->orthoAxisA.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v29, v29, 224),
            _mm_unpacklo_ps((__m128)LODWORD(v30.elt[0][2]), (__m128)LODWORD(v30.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v30.elt[0][1]), (__m128)LODWORD(v30.elt[1][1])), v16),
            _mm_mul_ps(
              _mm_shuffle_ps(v24, v24, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v30.elt[0][0]), (__m128)LODWORD(v30.elt[1][0]))))));
      servoMotorConstraint->orthoAxisA.z = v17;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A99718);
  }
}


// Address: 0x1c77100 | Name: _ZN3RBX11Constraints21CylindricalConstraint13setUpperAngleEf
void __fastcall RBX::Constraints::CylindricalConstraint::setUpperAngle(
        RBX::Constraints::CylindricalConstraint *this,
        float a2,
        float value)
{
  G3D::Vector3 *v3; // rcx
  G3D::Matrix3 *v4; // rax
  float v5; // eax
  __m128 upperAngle_low; // xmm1
  RBX::Solver::ConstraintCone *coneConstraint; // r15
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v9; // r14
  __m128 v10; // xmm0
  RBX::Attachment *v11; // rax
  const RBX::Attachment *v12; // r14
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  float v15; // xmm0_4
  __m128 v16; // xmm4
  __m128 v17; // xmm2
  float v18; // xmm1_4
  __m128 v19; // xmm0
  float v20; // xmm4_4
  float v21; // [rsp+8h] [rbp-B0h]
  float v22; // [rsp+8h] [rbp-B0h]
  float v23; // [rsp+Ch] [rbp-ACh] BYREF
  __m128 v24; // [rsp+10h] [rbp-A8h]
  unsigned int v25; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+24h] [rbp-94h] BYREF
  unsigned int cosx; // [rsp+28h] [rbp-90h] BYREF
  unsigned int sinx; // [rsp+2Ch] [rbp-8Ch] BYREF
  __m128 v29; // [rsp+30h] [rbp-88h]
  G3D::Vector3 v30; // [rsp+48h] [rbp-70h] BYREF
  G3D::Matrix3 v31; // [rsp+58h] [rbp-60h] BYREF
  __m128 v32; // [rsp+80h] [rbp-38h]
  __m128 v33; // [rsp+90h] [rbp-28h]
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12
  RBX::Vector3 v36; // 0:kr20_12.12
  RBX::Vector3 v37; // 0:kr34_12.12

  v23 = a2;
  v30.x = 180.0;
  v3 = &v30;
  if ( a2 < 180.0 )
    v3 = (G3D::Vector3 *)&v23;
  v4 = &v31;
  if ( v3->x > -180.0 )
    v4 = (G3D::Matrix3 *)v3;
  v31.elt[0][0] = -180.0;
  v5 = v4->elt[0][0];
  v23 = v5;
  upperAngle_low = (__m128)LODWORD(this->upperAngle);
  if ( upperAngle_low.m128_f32[0] != v5 )
  {
    this->upperAngle = v5;
    this->coneConstraint->maxAngle = (float)(fabs(v5 - this->lowerAngle) * 0.5) * 0.017453292;
    if ( RBX::Constraints::Constraint::getAttachment0(this) )
    {
      coneConstraint = this->coneConstraint;
      Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
      if ( Attachment0 )
      {
        v9 = Attachment0;
        sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
        v29 = (__m128)sinx;
        v10 = (__m128)cosx;
        v24 = (__m128)cosx;
        AxisInPart = RBX::Attachment::getAxisInPart(v9);
        v10.m128_i32[0] = LODWORD(AxisInPart.x);
        v10.m128_i32[1] = LODWORD(AxisInPart.y);
        v21 = AxisInPart.z * v24.m128_f32[0];
        v24 = _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v10);
        SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(v9);
        v10.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
        v10.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
        v32 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v10), v24);
        v22 = (float)(SecondaryAxisInPart.z * v29.m128_f32[0]) + v21;
      }
      else
      {
        v32 = (__m128)0x3F800000u;
        v22 = 0.0;
      }
      v11 = RBX::Constraints::Constraint::getAttachment0(this);
      if ( v11 )
      {
        v12 = v11;
        sincosf(this->inclinationAngle * 0.017453292, (float *)&v26, (float *)&v25);
        v33 = (__m128)v26;
        v13 = (__m128)v25;
        v24 = (__m128)v25;
        v36 = RBX::Attachment::getSecondaryAxisInPart(v12);
        v13.m128_i32[0] = LODWORD(v36.x);
        v13.m128_i32[1] = LODWORD(v36.y);
        upperAngle_low.m128_f32[0] = v36.z * v24.m128_f32[0];
        v29 = upperAngle_low;
        v24 = _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v13);
        v37 = RBX::Attachment::getAxisInPart(v12);
        v13.m128_i32[0] = LODWORD(v37.x);
        v13.m128_i32[1] = LODWORD(v37.y);
        v24 = _mm_sub_ps(v24, _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v13));
        v14 = v29;
        v14.m128_f32[0] = v29.m128_f32[0] - (float)(v37.z * v33.m128_f32[0]);
      }
      else
      {
        v24 = *(__m128 *)&up.x;
        v14 = 0;
      }
      v29 = v14;
      v15 = (float)((float)(this->upperAngle + this->lowerAngle) * 0.017453292) * 0.5;
      v16 = v32;
      v17 = _mm_shuffle_ps(v32, v32, 229);
      v18 = fsqrt(
              (float)(v22 * v22)
            + (float)((float)(v17.m128_f32[0] * v17.m128_f32[0]) + (float)(v32.m128_f32[0] * v32.m128_f32[0])));
      v16.m128_f32[0] = v32.m128_f32[0] * (float)(1.0 / v18);
      v17.m128_f32[0] = v17.m128_f32[0] * (float)(1.0 / v18);
      _mm_storel_ps((double *)&v30.x, _mm_unpacklo_ps(v16, v17));
      v30.z = (float)(1.0 / v18) * v22;
      G3D::Matrix3::fromAxisAngleFast(&v31, &v30, v15);
      v19 = _mm_shuffle_ps(v24, v24, 229);
      v20 = (float)(v29.m128_f32[0] * v31.elt[2][2])
          + (float)((float)(v31.elt[2][1] * v19.m128_f32[0]) + (float)(v31.elt[2][0] * v24.m128_f32[0]));
      _mm_storel_ps(
        (double *)&coneConstraint->axisA.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v29, v29, 224),
            _mm_unpacklo_ps((__m128)LODWORD(v31.elt[0][2]), (__m128)LODWORD(v31.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v31.elt[0][1]), (__m128)LODWORD(v31.elt[1][1])), v19),
            _mm_mul_ps(
              _mm_shuffle_ps(v24, v24, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v31.elt[0][0]), (__m128)LODWORD(v31.elt[1][0]))))));
      coneConstraint->axisA.z = v20;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A99770);
  }
}


// Address: 0x1c77460 | Name: _ZN3RBX11Constraints21CylindricalConstraint13setLowerAngleEf
void __fastcall RBX::Constraints::CylindricalConstraint::setLowerAngle(
        RBX::Constraints::CylindricalConstraint *this,
        float a2,
        float value)
{
  G3D::Vector3 *v3; // rcx
  G3D::Matrix3 *v4; // rax
  float v5; // eax
  __m128 upperAngle_low; // xmm1
  __m128 v7; // xmm1
  RBX::Solver::ConstraintCone *coneConstraint; // r15
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v10; // r14
  __m128 v11; // xmm0
  RBX::Attachment *v12; // rax
  const RBX::Attachment *v13; // r14
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  float v16; // xmm0_4
  __m128 v17; // xmm4
  __m128 v18; // xmm2
  float v19; // xmm1_4
  __m128 v20; // xmm0
  float v21; // xmm4_4
  float v22; // [rsp+8h] [rbp-B0h]
  float v23; // [rsp+8h] [rbp-B0h]
  float v24; // [rsp+Ch] [rbp-ACh] BYREF
  __m128 v25; // [rsp+10h] [rbp-A8h]
  unsigned int v26; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+24h] [rbp-94h] BYREF
  unsigned int cosx; // [rsp+28h] [rbp-90h] BYREF
  unsigned int sinx; // [rsp+2Ch] [rbp-8Ch] BYREF
  __m128 v30; // [rsp+30h] [rbp-88h]
  G3D::Vector3 v31; // [rsp+48h] [rbp-70h] BYREF
  G3D::Matrix3 v32; // [rsp+58h] [rbp-60h] BYREF
  __m128 v33; // [rsp+80h] [rbp-38h]
  __m128 v34; // [rsp+90h] [rbp-28h]
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12
  RBX::Vector3 v37; // 0:kr20_12.12
  RBX::Vector3 v38; // 0:kr34_12.12

  v24 = a2;
  v31.x = 180.0;
  v3 = &v31;
  if ( a2 < 180.0 )
    v3 = (G3D::Vector3 *)&v24;
  v4 = &v32;
  if ( v3->x > -180.0 )
    v4 = (G3D::Matrix3 *)v3;
  v32.elt[0][0] = -180.0;
  v5 = v4->elt[0][0];
  v24 = v5;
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
      if ( Attachment0 )
      {
        v10 = Attachment0;
        sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
        v30 = (__m128)sinx;
        v11 = (__m128)cosx;
        v25 = (__m128)cosx;
        AxisInPart = RBX::Attachment::getAxisInPart(v10);
        v11.m128_i32[0] = LODWORD(AxisInPart.x);
        v11.m128_i32[1] = LODWORD(AxisInPart.y);
        v22 = AxisInPart.z * v25.m128_f32[0];
        v25 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v11);
        SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(v10);
        v11.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
        v11.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
        v33 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v11), v25);
        v23 = (float)(SecondaryAxisInPart.z * v30.m128_f32[0]) + v22;
      }
      else
      {
        v33 = (__m128)0x3F800000u;
        v23 = 0.0;
      }
      v12 = RBX::Constraints::Constraint::getAttachment0(this);
      if ( v12 )
      {
        v13 = v12;
        sincosf(this->inclinationAngle * 0.017453292, (float *)&v27, (float *)&v26);
        v34 = (__m128)v27;
        v14 = (__m128)v26;
        v25 = (__m128)v26;
        v37 = RBX::Attachment::getSecondaryAxisInPart(v13);
        v14.m128_i32[0] = LODWORD(v37.x);
        v14.m128_i32[1] = LODWORD(v37.y);
        v7.m128_f32[0] = v37.z * v25.m128_f32[0];
        v30 = v7;
        v25 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v14);
        v38 = RBX::Attachment::getAxisInPart(v13);
        v14.m128_i32[0] = LODWORD(v38.x);
        v14.m128_i32[1] = LODWORD(v38.y);
        v25 = _mm_sub_ps(v25, _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v14));
        v15 = v30;
        v15.m128_f32[0] = v30.m128_f32[0] - (float)(v38.z * v34.m128_f32[0]);
      }
      else
      {
        v25 = *(__m128 *)&up.x;
        v15 = 0;
      }
      v30 = v15;
      v16 = (float)((float)(this->upperAngle + this->lowerAngle) * 0.017453292) * 0.5;
      v17 = v33;
      v18 = _mm_shuffle_ps(v33, v33, 229);
      v19 = fsqrt(
              (float)(v23 * v23)
            + (float)((float)(v18.m128_f32[0] * v18.m128_f32[0]) + (float)(v33.m128_f32[0] * v33.m128_f32[0])));
      v17.m128_f32[0] = v33.m128_f32[0] * (float)(1.0 / v19);
      v18.m128_f32[0] = v18.m128_f32[0] * (float)(1.0 / v19);
      _mm_storel_ps((double *)&v31.x, _mm_unpacklo_ps(v17, v18));
      v31.z = (float)(1.0 / v19) * v23;
      G3D::Matrix3::fromAxisAngleFast(&v32, &v31, v16);
      v20 = _mm_shuffle_ps(v25, v25, 229);
      v21 = (float)(v30.m128_f32[0] * v32.elt[2][2])
          + (float)((float)(v32.elt[2][1] * v20.m128_f32[0]) + (float)(v32.elt[2][0] * v25.m128_f32[0]));
      _mm_storel_ps(
        (double *)&coneConstraint->axisA.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v30, v30, 224),
            _mm_unpacklo_ps((__m128)LODWORD(v32.elt[0][2]), (__m128)LODWORD(v32.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v32.elt[0][1]), (__m128)LODWORD(v32.elt[1][1])), v20),
            _mm_mul_ps(
              _mm_shuffle_ps(v25, v25, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v32.elt[0][0]), (__m128)LODWORD(v32.elt[1][0]))))));
      coneConstraint->axisA.z = v21;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A997C8);
  }
}


// Address: 0x1c777c0 | Name: _ZN3RBX11Constraints21CylindricalConstraint21setAngularRestitutionEf
void __fastcall RBX::Constraints::CylindricalConstraint::setAngularRestitution(
        RBX::Constraints::CylindricalConstraint *this,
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
  if ( this->angularRestitution != v5 )
  {
    this->angularRestitution = v5;
    this->coneConstraint->restitution = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99820);
  }
}


// Address: 0x1c77840 | Name: _ZNK3RBX11Constraints21CylindricalConstraint15getCurrentAngleEv
float __fastcall RBX::Constraints::CylindricalConstraint::getCurrentAngle(
        const RBX::Constraints::CylindricalConstraint *this)
{
  RBX::Attachment *Attachment1; // r14
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v3; // rbx
  __m128 v4; // xmm0
  __m128 v5; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm4
  __m128 v9; // xmm5
  RBX::Attachment *v10; // rax
  const RBX::Attachment *v11; // rbx
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  float v14; // xmm1_4
  unsigned int v15; // [rsp+Ch] [rbp-BCh]
  float v16; // [rsp+Ch] [rbp-BCh]
  __m128 v17; // [rsp+10h] [rbp-B8h]
  __m128 v18; // [rsp+10h] [rbp-B8h]
  __m128 v19; // [rsp+10h] [rbp-B8h]
  float v20; // [rsp+24h] [rbp-A4h]
  unsigned int v21; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-94h] BYREF
  unsigned int cosx; // [rsp+38h] [rbp-90h] BYREF
  unsigned int sinx; // [rsp+3Ch] [rbp-8Ch] BYREF
  __m128 v25; // [rsp+40h] [rbp-88h]
  __m128 v26; // [rsp+50h] [rbp-78h]
  __m128 v27; // [rsp+60h] [rbp-68h]
  __m128 v28; // [rsp+70h] [rbp-58h]
  __m128 v29; // [rsp+80h] [rbp-48h]
  __m128 v30; // [rsp+90h] [rbp-38h]
  __m128 v31; // [rsp+A0h] [rbp-28h]
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v34; // 0:kr20_12.12
  RBX::Vector3 v35; // 0:kr34_12.12
  RBX::Vector3 v36; // 0:kr40_12.12

  if ( !this->isValid )
    return 0.0;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( Attachment0 )
  {
    v3 = Attachment0;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
    v25 = (__m128)sinx;
    v4 = (__m128)cosx;
    v17 = (__m128)cosx;
    SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v3);
    v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
    v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
    *(float *)&v15 = SecondaryAxisInWorld.z * v17.m128_f32[0];
    v18 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v4);
    AxisInWorld = RBX::Attachment::getAxisInWorld(v3);
    v4.m128_i32[0] = LODWORD(AxisInWorld.x);
    v4.m128_i32[1] = LODWORD(AxisInWorld.y);
    v19 = _mm_sub_ps(v18, _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v4));
    v5 = (__m128)v15;
    v5.m128_f32[0] = *(float *)&v15 - (float)(AxisInWorld.z * v25.m128_f32[0]);
  }
  else
  {
    v19 = *(__m128 *)&up.x;
    v5 = 0;
  }
  v16 = v5.m128_f32[0];
  v34 = RBX::Attachment::getSecondaryAxisInWorld(Attachment1);
  v5.m128_i32[0] = LODWORD(v34.x);
  v5.m128_i32[1] = LODWORD(v34.y);
  v7 = _mm_shuffle_ps(v19, v19, 229);
  v8 = v7;
  v9 = _mm_shuffle_ps(v5, v5, 229);
  v8.m128_f32[0] = (float)(v7.m128_f32[0] * v34.z) - (float)(v16 * v9.m128_f32[0]);
  v28 = v8;
  v29 = v9;
  v31 = v7;
  v30 = v5;
  v9.m128_f32[0] = (float)(v9.m128_f32[0] * v19.m128_f32[0]) - (float)(v7.m128_f32[0] * v34.x);
  v27 = v9;
  v10 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( v10 )
  {
    v11 = v10;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&v22, (float *)&v21);
    v26 = (__m128)v22;
    v12 = (__m128)v21;
    v25 = (__m128)v21;
    v35 = RBX::Attachment::getAxisInWorld(v11);
    v12.m128_i32[0] = LODWORD(v35.x);
    v12.m128_i32[1] = LODWORD(v35.y);
    v20 = v35.z * v25.m128_f32[0];
    v25 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v12);
    v36 = RBX::Attachment::getSecondaryAxisInWorld(v11);
    v12.m128_i32[0] = LODWORD(v36.x);
    v12.m128_i32[1] = LODWORD(v36.y);
    v13 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v12), v25);
    v14 = (float)(v36.z * v26.m128_f32[0]) + v20;
  }
  else
  {
    v13 = (__m128)0x3F800000u;
    v14 = 0.0;
  }
  return atan2f(
           (float)((float)((float)((float)(v16 * v34.x) - (float)(v19.m128_f32[0] * v34.z))
                         * _mm_shuffle_ps(v13, v13, 229).m128_f32[0])
                 + (float)(v28.m128_f32[0] * v13.m128_f32[0]))
         + (float)(v27.m128_f32[0] * v14),
           (float)(v16 * v34.z)
         + (float)((float)(v31.m128_f32[0] * v29.m128_f32[0]) + (float)(v19.m128_f32[0] * v30.m128_f32[0])))
       * 57.295776;
}


// Address: 0x1c77ac0 | Name: _ZNK3RBX11Constraints21CylindricalConstraint26computeRotationAxisInWorldEv
RBX::Vector3 __fastcall RBX::Constraints::CylindricalConstraint::computeRotationAxisInWorld(
        const RBX::Constraints::CylindricalConstraint *this)
{
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v2; // r14
  __m128 v3; // xmm0
  float v6; // [rsp+4h] [rbp-44h]
  unsigned int cosx; // [rsp+8h] [rbp-40h] BYREF
  unsigned int sinx; // [rsp+Ch] [rbp-3Ch] BYREF
  __m128 v9; // [rsp+10h] [rbp-38h]
  __m128 v10; // [rsp+20h] [rbp-28h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( Attachment0 )
  {
    v2 = Attachment0;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
    v10 = (__m128)sinx;
    v3 = (__m128)cosx;
    v9 = (__m128)cosx;
    AxisInWorld = RBX::Attachment::getAxisInWorld(v2);
    v3.m128_i32[0] = LODWORD(AxisInWorld.x);
    v3.m128_i32[1] = LODWORD(AxisInWorld.y);
    v6 = AxisInWorld.z * v9.m128_f32[0];
    v9 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v3);
    SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v2);
    v3.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
    v3.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
    *(_QWORD *)&result.x = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v3), v9).m128_u64[0];
    result.z = (float)(SecondaryAxisInWorld.z * v10.m128_f32[0]) + v6;
  }
  else
  {
    *(_QWORD *)&result.x = 1065353216;
    result.z = 0.0;
  }
  return result;
}


// Address: 0x1c77b80 | Name: _ZN3RBX11Constraints21CylindricalConstraint22setRotationAxisVisibleEb
void __fastcall RBX::Constraints::CylindricalConstraint::setRotationAxisVisible(
        RBX::Constraints::CylindricalConstraint *this,
        bool value)
{
  if ( value != this->rotationAxisVisible )
  {
    this->rotationAxisVisible = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A99928);
  }
}


// Address: 0x1c77ba0 | Name: _ZNK3RBX11Constraints21CylindricalConstraint24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::CylindricalConstraint::isPropertyHiddenInStudio(
        const RBX::Constraints::CylindricalConstraint *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  bool v3; // r14
  const RBX::Name *category; // rdi
  unsigned __int64 v5; // rax
  const RBX::Name *v6; // rdi
  unsigned __int64 v7; // rax
  const RBX::Name *v8; // rdi
  unsigned __int64 v9; // rax

  v3 = 1;
  if ( RBX::Constraints::SlidingBallConstraint::isPropertyHiddenInStudio(this, p) )
    return v3;
  category = p->category;
  v5 = *(unsigned __int8 *)category;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)category + 1) != 13 )
      goto LABEL_8;
  }
  else if ( v5 >> 1 != 13 )
  {
    goto LABEL_8;
  }
  if ( !(unsigned int)std::string::compare(category, 0, -1, "AngularLimits", 13) && !this->angularLimitsEnabled )
    return v3;
LABEL_8:
  v6 = p->category;
  v7 = *(unsigned __int8 *)v6;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)v6 + 1) != 12 )
      goto LABEL_14;
LABEL_12:
    if ( !(unsigned int)std::string::compare(v6, 0, -1, "AngularMotor", 12)
      && this->angularActuatorType != RBX::Constraints::ActuatorType::ActuatorType_Motor )
    {
      return v3;
    }
    goto LABEL_14;
  }
  if ( v7 >> 1 == 12 )
    goto LABEL_12;
LABEL_14:
  v8 = p->category;
  v9 = *(unsigned __int8 *)v8;
  if ( (v9 & 1) != 0 )
  {
    if ( *((_QWORD *)v8 + 1) != 12 )
      return 0;
  }
  else if ( v9 >> 1 != 12 )
  {
    return 0;
  }
  if ( (unsigned int)std::string::compare(v8, 0, -1, "AngularServo", 12)
    || this->angularActuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo )
  {
    return 0;
  }
  return v3;
}


// Address: 0x1c77cc0 | Name: _ZN3RBX11Constraints21CylindricalConstraintC2Ev
void __fastcall RBX::Constraints::CylindricalConstraint::CylindricalConstraint(
        RBX::Constraints::CylindricalConstraint *this)
{
  RBX::Solver::ConstraintAlign2Axes *v1; // rbx
  char *v2; // rbx
  bool value; // bp
  __m128i *v4; // rax
  char *v5; // rax
  char *v6; // rbx
  __m128i *v7; // rax
  char *v8; // rax
  char *v9; // rbx
  _OWORD *v10; // rax
  char v11; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v12[69]; // [rsp+1h] [rbp-47h] BYREF

  RBX::Constraints::SlidingBallConstraint::SlidingBallConstraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_297C3D8;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297C590,
                                           (__m128i)(unsigned __int64)&off_297C5A8);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_297BBF0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297BDA8,
                                           (__m128i)(unsigned __int64)&off_297BDC0);
  this->rotationAxisVisible = 0;
  *(_QWORD *)&this->angularActuatorType = 0;
  this->motorAngularMaxAcceleration = INFINITY;
  *(_OWORD *)&this->motorMaxTorque = 0;
  this->angularLimitsEnabled = 0;
  *(_QWORD *)&this->upperAngle = 0xC234000042340000LL;
  *(_OWORD *)&this->angularVelocityConstraint = 0;
  *(_OWORD *)&this->angularRestitution = 0;
  this->coneConstraint = 0;
  v12[22] = 0;
  v11 = 42;
  *(__m128i *)v12 = _mm_loadu_si128((const __m128i *)"CylindricalConstraint");
  strcpy(&v12[13], "nstraint");
  RBX::Instance::setName(this, (const std::string *)&v11);
  if ( (v11 & 1) != 0 )
    operator delete(*(void **)&v12[15]);
  this->color.number = RBX::BrickColor::Number::roblox_1009;
  v1 = (RBX::Solver::ConstraintAlign2Axes *)operator new(0x98u);
  RBX::Solver::ConstraintAlign2Axes::ConstraintAlign2Axes(v1, 0, 0);
  this->rotationAxisConstraint = v1;
  RBX::MechanicalJoint::addSolverConstraint(this->joint, v1);
  v2 = (char *)operator new(0x50u);
  *(_OWORD *)(v2 + 8) = 0;
  *((_QWORD *)v2 + 3) = 0;
  *(_QWORD *)v2 = &off_28D2570;
  *((_WORD *)v2 + 16) = 1;
  v2[34] = 0;
  *(_WORD *)(v2 + 35) = 7;
  *((_QWORD *)v2 + 6) = 0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v2 + 6) = 0;
    v2[33] = 0;
  }
  v4 = (__m128i *)operator new[](0x48u);
  *v4 = 0;
  v4[1] = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  v4[3] = 0;
  v4[2] = 0;
  v4[4].m128i_i64[0] = 0;
  if ( value )
    *v4 = 0;
  *((_QWORD *)v2 + 5) = v4;
  *(_QWORD *)v2 = &off_28D28E8;
  *((_QWORD *)v2 + 7) = _mm_cvtsi32_si128(0x3F800000u).m128i_u64[0];
  *((_DWORD *)v2 + 16) = 0;
  this->angularVelocityConstraint = (RBX::Solver::ConstraintAngularVelocity *)v2;
  *((_DWORD *)v2 + 18) = LODWORD(this->angularVelocity);
  *((_DWORD *)v2 + 19) = LODWORD(this->motorAngularMaxAcceleration);
  *((_DWORD *)v2 + 17) = LODWORD(this->motorMaxTorque);
  v5 = (char *)operator new(0x68u);
  v6 = v5;
  *(_OWORD *)(v5 + 8) = 0;
  *((_QWORD *)v5 + 3) = 0;
  *(_QWORD *)v5 = &off_28D2570;
  *((_WORD *)v5 + 16) = 1;
  v5[34] = 0;
  *(_WORD *)(v5 + 35) = 8;
  *((_QWORD *)v5 + 6) = 0x3F8000003F800000LL;
  if ( value )
  {
    *((_QWORD *)v5 + 6) = 0;
    v5[33] = 0;
  }
  v7 = (__m128i *)operator new[](0x48u);
  *v7 = 0;
  v7[1] = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  v7[3] = 0;
  v7[2] = 0;
  v7[4].m128i_i64[0] = 0;
  if ( value )
    *v7 = 0;
  *((_QWORD *)v6 + 5) = v7;
  *(_QWORD *)v6 = &off_28D29E8;
  *((_QWORD *)v6 + 7) = _mm_cvtsi32_si128(0x3F800000u).m128i_u64[0];
  *((_DWORD *)v6 + 16) = 0;
  *(_QWORD *)(v6 + 68) = 0x3F80000000000000LL;
  *((_DWORD *)v6 + 19) = 0;
  *((_QWORD *)v6 + 10) = 0x3F80000000000000LL;
  *((_DWORD *)v6 + 22) = 0;
  this->servoMotorConstraint = (RBX::Solver::ConstraintServoMotor *)v6;
  *((_DWORD *)v6 + 24) = LODWORD(this->angularSpeed);
  *((_DWORD *)v6 + 23) = LODWORD(this->servoMaxTorque);
  v8 = (char *)operator new(0x58u);
  v9 = v8;
  *(_OWORD *)(v8 + 8) = 0;
  *((_QWORD *)v8 + 3) = 0;
  *(_QWORD *)v8 = &off_28D2570;
  *((_WORD *)v8 + 16) = 1;
  v8[34] = 0;
  *(_WORD *)(v8 + 35) = 22;
  *((_QWORD *)v8 + 6) = 0x3F8000003F800000LL;
  if ( value )
  {
    *((_QWORD *)v8 + 6) = 0;
    v8[33] = 0;
  }
  v10 = operator new[](0x48u);
  *v10 = 0;
  v10[1] = xmmword_3E95E0;
  v10[3] = 0;
  v10[2] = 0;
  *((_QWORD *)v10 + 8) = 0;
  if ( value )
    *v10 = 0;
  *((_QWORD *)v9 + 5) = v10;
  *(_QWORD *)v9 = &off_28D2F68;
  *(_OWORD *)(v9 + 56) = xmmword_3EAE60;
  *((_QWORD *)v9 + 9) = 0;
  this->coneConstraint = (RBX::Solver::ConstraintCone *)v9;
  *((float *)v9 + 20) = (float)(fabs(this->upperAngle - this->lowerAngle) * 0.5) * 0.017453292;
  *((_DWORD *)v9 + 21) = LODWORD(this->angularRestitution);
}


// Address: 0x1c78120 | Name: _ZN3RBX11Constraints21CylindricalConstraintD2Ev
void __fastcall RBX::Constraints::CylindricalConstraint::~CylindricalConstraint(
        RBX::Constraints::CylindricalConstraint *this)
{
  RBX::Solver::ConstraintCone *coneConstraint; // rdi
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // rdi
  RBX::Solver::ConstraintAngularVelocity *angularVelocityConstraint; // rdi
  RBX::Solver::ConstraintAlign2Axes *rotationAxisConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297BBF0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297BDA8,
                                           (__m128i)(unsigned __int64)&off_297BDC0);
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
  rotationAxisConstraint = this->rotationAxisConstraint;
  if ( rotationAxisConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))rotationAxisConstraint->_vptr$InteractingPair + 1))(rotationAxisConstraint);
  RBX::Constraints::SlidingBallConstraint::~SlidingBallConstraint(this);
}


// Address: 0x1c781b0 | Name: _ZN3RBX11Constraints21CylindricalConstraintD0Ev
void __fastcall RBX::Constraints::CylindricalConstraint::~CylindricalConstraint(
        RBX::Constraints::CylindricalConstraint *this)
{
  RBX::Solver::ConstraintCone *coneConstraint; // rdi
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // rdi
  RBX::Solver::ConstraintAngularVelocity *angularVelocityConstraint; // rdi
  RBX::Solver::ConstraintAlign2Axes *rotationAxisConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297BBF0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297BDA8,
                                           (__m128i)(unsigned __int64)&off_297BDC0);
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
  rotationAxisConstraint = this->rotationAxisConstraint;
  if ( rotationAxisConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))rotationAxisConstraint->_vptr$InteractingPair + 1))(rotationAxisConstraint);
  RBX::Constraints::SlidingBallConstraint::~SlidingBallConstraint(this);
  operator delete(this);
}


// Address: 0x1c78240 | Name: _ZN3RBX11Constraints21CylindricalConstraint21onRotationAxisChangedEv
void __fastcall RBX::Constraints::CylindricalConstraint::onRotationAxisChanged(
        RBX::Constraints::CylindricalConstraint *this)
{
  __m128 v1; // xmm1
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v3; // rbx
  __m128 v4; // xmm0
  __m128 v5; // xmm2
  RBX::Attachment *v6; // rax
  const RBX::Attachment *v7; // rbx
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // rbx
  float v11; // xmm0_4
  float v12; // xmm3_4
  __m128 v13; // xmm4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  RBX::Solver::ConstraintCone *coneConstraint; // rbx
  float v18; // xmm3_4
  __m128 v19; // xmm4
  float v20; // xmm2_4
  float v21; // xmm3_4
  RBX::Vector3 v22; // [rsp+0h] [rbp-C8h] BYREF
  __m128 v23; // [rsp+10h] [rbp-B8h]
  __m128 v24; // [rsp+20h] [rbp-A8h]
  G3D::Matrix3 v25; // [rsp+38h] [rbp-90h] BYREF
  G3D::Vector3 v26; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-54h] BYREF
  unsigned int cosx; // [rsp+78h] [rbp-50h] BYREF
  unsigned int sinx; // [rsp+7Ch] [rbp-4Ch] BYREF
  __m128 v31; // [rsp+80h] [rbp-48h]
  __m128 v32; // [rsp+90h] [rbp-38h]
  __m128 v33; // [rsp+A0h] [rbp-28h]
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12
  RBX::Vector3 v36; // 0:kr20_12.12
  RBX::Vector3 v37; // 0:kr34_12.12

  if ( RBX::Constraints::Constraint::getAttachment0(this) )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    if ( Attachment0 )
    {
      v3 = Attachment0;
      sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
      v24 = (__m128)sinx;
      v4 = (__m128)cosx;
      v23 = (__m128)cosx;
      AxisInPart = RBX::Attachment::getAxisInPart(v3);
      v4.m128_i32[0] = LODWORD(AxisInPart.x);
      v4.m128_i32[1] = LODWORD(AxisInPart.y);
      v31.m128_f32[0] = AxisInPart.z * v23.m128_f32[0];
      v23 = _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v4);
      SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(v3);
      v4.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
      v4.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
      v5 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v4), v23);
      v1.m128_f32[0] = (float)(SecondaryAxisInPart.z * v24.m128_f32[0]) + v31.m128_f32[0];
    }
    else
    {
      v5 = (__m128)0x3F800000u;
      v1 = 0;
    }
    _mm_storel_ps((double *)&v22.x, v5);
    LODWORD(v22.z) = v1.m128_i32[0];
    v6 = RBX::Constraints::Constraint::getAttachment0(this);
    if ( v6 )
    {
      v7 = v6;
      sincosf(this->inclinationAngle * 0.017453292, (float *)&v28, (float *)&v27);
      v31 = (__m128)v28;
      v8 = (__m128)v27;
      v23 = (__m128)v27;
      v36 = RBX::Attachment::getSecondaryAxisInPart(v7);
      v8.m128_i32[0] = LODWORD(v36.x);
      v8.m128_i32[1] = LODWORD(v36.y);
      v1.m128_f32[0] = v36.z * v23.m128_f32[0];
      v24 = v1;
      v23 = _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v8);
      v37 = RBX::Attachment::getAxisInPart(v7);
      v8.m128_i32[0] = LODWORD(v37.x);
      v8.m128_i32[1] = LODWORD(v37.y);
      v23 = _mm_sub_ps(v23, _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v8));
      v9 = v24;
      v9.m128_f32[0] = v24.m128_f32[0] - (float)(v37.z * v31.m128_f32[0]);
    }
    else
    {
      v23 = *(__m128 *)&up.x;
      v9 = 0;
    }
    v24 = v9;
    RBX::Solver::ConstraintAlign2Axes::setAxisA(this->rotationAxisConstraint, &v22);
    this->angularVelocityConstraint->axisA = v22;
    this->servoMotorConstraint->axisA = v22;
    servoMotorConstraint = this->servoMotorConstraint;
    v11 = this->targetAngle * 0.017453292;
    v12 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v22.x, 229).m128i_i32;
    v13 = (__m128)0x3F800000u;
    v13.m128_f32[0] = 1.0 / fsqrt((float)(v22.z * v22.z) + (float)((float)(v12 * v12) + (float)(v22.x * v22.x)));
    v14 = v22.z * v13.m128_f32[0];
    _mm_storel_ps((double *)&v26.x, _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), (__m128)*(unsigned __int64 *)&v22.x));
    v26.z = v14;
    G3D::Matrix3::fromAxisAngleFast(&v25, &v26, v11);
    v31 = _mm_shuffle_ps(v23, v23, 224);
    v32 = _mm_shuffle_ps(v23, v23, 229);
    v33 = _mm_shuffle_ps(v24, v24, 224);
    v15 = (float)(v25.elt[2][2] * v24.m128_f32[0])
        + (float)((float)(v25.elt[2][1] * v32.m128_f32[0]) + (float)(v25.elt[2][0] * v23.m128_f32[0]));
    _mm_storel_ps(
      (double *)&servoMotorConstraint->orthoAxisA.x,
      _mm_add_ps(
        _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v25.elt[0][2]), (__m128)LODWORD(v25.elt[1][2])), v33),
        _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v25.elt[0][1]), (__m128)LODWORD(v25.elt[1][1])), v32),
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v25.elt[0][0]), (__m128)LODWORD(v25.elt[1][0])), v31))));
    servoMotorConstraint->orthoAxisA.z = v15;
    v16 = (float)((float)(this->upperAngle + this->lowerAngle) * 0.017453292) * 0.5;
    coneConstraint = this->coneConstraint;
    v18 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v22.x, 229).m128i_i32;
    v19 = (__m128)0x3F800000u;
    v19.m128_f32[0] = 1.0 / fsqrt((float)(v22.z * v22.z) + (float)((float)(v18 * v18) + (float)(v22.x * v22.x)));
    v20 = v22.z * v19.m128_f32[0];
    _mm_storel_ps((double *)&v26.x, _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)&v22.x));
    v26.z = v20;
    G3D::Matrix3::fromAxisAngleFast(&v25, &v26, v16);
    v21 = (float)(v24.m128_f32[0] * v25.elt[2][2])
        + (float)((float)(v25.elt[2][1] * v32.m128_f32[0]) + (float)(v25.elt[2][0] * v23.m128_f32[0]));
    _mm_storel_ps(
      (double *)&coneConstraint->axisA.x,
      _mm_add_ps(
        _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v25.elt[0][2]), (__m128)LODWORD(v25.elt[1][2])), v33),
        _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v25.elt[0][1]), (__m128)LODWORD(v25.elt[1][1])), v32),
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v25.elt[0][0]), (__m128)LODWORD(v25.elt[1][0])), v31))));
    coneConstraint->axisA.z = v21;
  }
}


// Address: 0x1c78650 | Name: _ZNK3RBX11Constraints21CylindricalConstraint22computeServoTargetAxisERKN3G3D7Vector3ES5_
RBX::Vector3 __fastcall RBX::Constraints::CylindricalConstraint::computeServoTargetAxis(
        const RBX::Constraints::CylindricalConstraint *this,
        const RBX::Vector3 *rotationAxis,
        const RBX::Vector3 *referenceAxis)
{
  float v4; // xmm0_4
  __m128 v5; // xmm1
  float v6; // xmm3_4
  float z; // xmm2_4
  __m128 v8; // xmm4
  __m128 x_low; // xmm2
  __m128 v10; // xmm3
  __m128 v12; // xmm1
  G3D::Matrix3 v14; // [rsp+8h] [rbp-40h] BYREF
  G3D::Vector3 v15; // [rsp+30h] [rbp-18h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v4 = this->targetAngle * 0.017453292;
  v5 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
  v6 = *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32;
  z = rotationAxis->z;
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 / fsqrt((float)(z * z) + (float)((float)(v6 * v6) + (float)(v5.m128_f32[0] * v5.m128_f32[0])));
  _mm_storel_ps((double *)&v15.x, _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v5));
  v15.z = z * v8.m128_f32[0];
  G3D::Matrix3::fromAxisAngleFast(&v14, &v15, v4);
  x_low = (__m128)LODWORD(referenceAxis->x);
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&referenceAxis->y);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_mul_ps(
                             (__m128)_mm_shuffle_epi32((__m128i)v10, 229),
                             _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][2]), (__m128)LODWORD(v14.elt[1][2]))),
                           _mm_add_ps(
                             _mm_mul_ps(
                               (__m128)_mm_shuffle_epi32((__m128i)v10, 224),
                               _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][1]), (__m128)LODWORD(v14.elt[1][1]))),
                             _mm_mul_ps(
                               _mm_shuffle_ps(x_low, x_low, 224),
                               _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][0]), (__m128)LODWORD(v14.elt[1][0]))))).m128_u64[0];
  v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v14.elt[2][1], v10);
  result.z = _mm_shuffle_ps(v12, v12, 229).m128_f32[0]
           + (float)((float)(x_low.m128_f32[0] * v14.elt[2][0]) + v12.m128_f32[0]);
  return result;
}


// Address: 0x1c78740 | Name: _ZNK3RBX11Constraints21CylindricalConstraint19computeRotationAxisEv
RBX::Vector3 __fastcall RBX::Constraints::CylindricalConstraint::computeRotationAxis(
        const RBX::Constraints::CylindricalConstraint *this)
{
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v2; // r14
  __m128 v3; // xmm0
  float v6; // [rsp+4h] [rbp-44h]
  unsigned int cosx; // [rsp+8h] [rbp-40h] BYREF
  unsigned int sinx; // [rsp+Ch] [rbp-3Ch] BYREF
  __m128 v9; // [rsp+10h] [rbp-38h]
  __m128 v10; // [rsp+20h] [rbp-28h]
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( Attachment0 )
  {
    v2 = Attachment0;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
    v10 = (__m128)sinx;
    v3 = (__m128)cosx;
    v9 = (__m128)cosx;
    AxisInPart = RBX::Attachment::getAxisInPart(v2);
    v3.m128_i32[0] = LODWORD(AxisInPart.x);
    v3.m128_i32[1] = LODWORD(AxisInPart.y);
    v6 = AxisInPart.z * v9.m128_f32[0];
    v9 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v3);
    SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(v2);
    v3.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
    v3.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
    *(_QWORD *)&result.x = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v3), v9).m128_u64[0];
    result.z = (float)(SecondaryAxisInPart.z * v10.m128_f32[0]) + v6;
  }
  else
  {
    *(_QWORD *)&result.x = 1065353216;
    result.z = 0.0;
  }
  return result;
}


// Address: 0x1c78800 | Name: _ZNK3RBX11Constraints21CylindricalConstraint20computeReferenceAxisEv
RBX::Vector3 __fastcall RBX::Constraints::CylindricalConstraint::computeReferenceAxis(
        const RBX::Constraints::CylindricalConstraint *this)
{
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v2; // r14
  __m128 v3; // xmm0
  float v6; // [rsp+4h] [rbp-44h]
  unsigned int cosx; // [rsp+8h] [rbp-40h] BYREF
  unsigned int sinx; // [rsp+Ch] [rbp-3Ch] BYREF
  __m128 v9; // [rsp+10h] [rbp-38h]
  __m128 v10; // [rsp+20h] [rbp-28h]
  RBX::Vector3 SecondaryAxisInPart; // 0:kr00_12.12
  RBX::Vector3 AxisInPart; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( Attachment0 )
  {
    v2 = Attachment0;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
    v10 = (__m128)sinx;
    v3 = (__m128)cosx;
    v9 = (__m128)cosx;
    SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(v2);
    v3.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
    v3.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
    v6 = SecondaryAxisInPart.z * v9.m128_f32[0];
    v9 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v3);
    AxisInPart = RBX::Attachment::getAxisInPart(v2);
    v3.m128_i32[0] = LODWORD(AxisInPart.x);
    v3.m128_i32[1] = LODWORD(AxisInPart.y);
    *(_QWORD *)&result.x = _mm_sub_ps(v9, _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v3)).m128_u64[0];
    result.z = v6 - (float)(AxisInPart.z * v10.m128_f32[0]);
  }
  else
  {
    result.z = 0.0;
    *(_QWORD *)&result.x = 0x3F80000000000000LL;
  }
  return result;
}


// Address: 0x1c788c0 | Name: _ZNK3RBX11Constraints21CylindricalConstraint15computeConeAxisERKN3G3D7Vector3ES5_
RBX::Vector3 __fastcall RBX::Constraints::CylindricalConstraint::computeConeAxis(
        const RBX::Constraints::CylindricalConstraint *this,
        const RBX::Vector3 *rotationAxis,
        const RBX::Vector3 *referenceAxis)
{
  float v4; // xmm0_4
  __m128 v5; // xmm1
  float v6; // xmm3_4
  float z; // xmm2_4
  __m128 v8; // xmm4
  __m128 x_low; // xmm2
  __m128 v10; // xmm3
  __m128 v12; // xmm1
  G3D::Matrix3 v14; // [rsp+8h] [rbp-40h] BYREF
  G3D::Vector3 v15; // [rsp+30h] [rbp-18h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v4 = (float)((float)(this->upperAngle + this->lowerAngle) * 0.017453292) * 0.5;
  v5 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
  v6 = *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32;
  z = rotationAxis->z;
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 / fsqrt((float)(z * z) + (float)((float)(v6 * v6) + (float)(v5.m128_f32[0] * v5.m128_f32[0])));
  _mm_storel_ps((double *)&v15.x, _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v5));
  v15.z = z * v8.m128_f32[0];
  G3D::Matrix3::fromAxisAngleFast(&v14, &v15, v4);
  x_low = (__m128)LODWORD(referenceAxis->x);
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&referenceAxis->y);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_mul_ps(
                             (__m128)_mm_shuffle_epi32((__m128i)v10, 229),
                             _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][2]), (__m128)LODWORD(v14.elt[1][2]))),
                           _mm_add_ps(
                             _mm_mul_ps(
                               (__m128)_mm_shuffle_epi32((__m128i)v10, 224),
                               _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][1]), (__m128)LODWORD(v14.elt[1][1]))),
                             _mm_mul_ps(
                               _mm_shuffle_ps(x_low, x_low, 224),
                               _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][0]), (__m128)LODWORD(v14.elt[1][0]))))).m128_u64[0];
  v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v14.elt[2][1], v10);
  result.z = _mm_shuffle_ps(v12, v12, 229).m128_f32[0]
           + (float)((float)(x_low.m128_f32[0] * v14.elt[2][0]) + v12.m128_f32[0]);
  return result;
}


// Address: 0x1c789c0 | Name: _ZN3RBX11Constraints21CylindricalConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::CylindricalConstraint::updateSolverConstraints(
        RBX::Constraints::CylindricalConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment1; // r15
  RBX::Solver::ConstraintAlign2Axes *rotationAxisConstraint; // r14
  RBX::Solver::ConstraintServoMotor *servoMotorConstraint; // rbp
  RBX::Solver::ConstraintCone *coneConstraint; // rbx
  RBX::Vector3 _axisB; // [rsp+8h] [rbp-30h] BYREF
  RBX::Vector3 AxisInPart; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr14_12.12
  RBX::Vector3 v10; // 0:kr20_12.12

  RBX::Constraints::SlidingBallConstraint::updateSolverConstraints(this, type);
  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    rotationAxisConstraint = this->rotationAxisConstraint;
    AxisInPart = RBX::Attachment::getAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(AxisInPart.x);
    v2.m128_i32[1] = LODWORD(AxisInPart.y);
    _mm_storel_ps((double *)&_axisB.x, v2);
    _axisB.z = AxisInPart.z;
    RBX::Solver::ConstraintAlign2Axes::setAxisB(rotationAxisConstraint, &_axisB);
    servoMotorConstraint = this->servoMotorConstraint;
    SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
    v2.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
    _mm_storel_ps((double *)&servoMotorConstraint->orthoAxisB.x, v2);
    servoMotorConstraint->orthoAxisB.z = SecondaryAxisInPart.z;
    coneConstraint = this->coneConstraint;
    v10 = RBX::Attachment::getSecondaryAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(v10.x);
    v2.m128_i32[1] = LODWORD(v10.y);
    _mm_storel_ps((double *)&coneConstraint->axisB.x, v2);
    coneConstraint->axisB.z = v10.z;
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    RBX::Constraints::CylindricalConstraint::onRotationAxisChanged(this);
  }
}


// Address: 0x1c78a60 | Name: _ZNK3RBX11Constraints21CylindricalConstraint15snapAttachment0ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::CylindricalConstraint::snapAttachment0(
        const RBX::Constraints::CylindricalConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  RBX::Attachment *Attachment1; // rax
  __m128 v8; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Vector3 _inputAxis; // [rsp+8h] [rbp-30h] BYREF
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v13; // 0:kr20_12.12
  RBX::Vector3 v14; // 0:kr34_12.12

  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  v8 = _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x);
  _mm_storel_ps((double *)&a0->x, v8);
  a0->z = -AxisInWorld.z;
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(Attachment0);
  v8.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v8.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&_inputAxis.x, v8);
  _inputAxis.z = SecondaryAxisInWorld.z;
  v13 = RBX::Attachment::reprojectOntoOrthogonalCircle(&_inputAxis, a0);
  v8.m128_i32[0] = LODWORD(v13.x);
  v8.m128_i32[1] = LODWORD(v13.y);
  _mm_storel_ps((double *)&a1->x, v8);
  a1->z = v13.z;
  v14 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v8.m128_i32[0] = LODWORD(v14.x);
  v8.m128_i32[1] = LODWORD(v14.y);
  _mm_storel_ps((double *)&p->x, v8);
  p->z = v14.z;
}


// Address: 0x1c78af0 | Name: _ZNK3RBX11Constraints21CylindricalConstraint15snapAttachment1ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::CylindricalConstraint::snapAttachment1(
        const RBX::Constraints::CylindricalConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  RBX::Attachment *Attachment0; // rax
  __m128 v8; // xmm0
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment *v10; // rax
  RBX::Attachment *v11; // rax
  RBX::Vector3 _inputAxis; // [rsp+10h] [rbp-58h] BYREF
  __m128 v13; // [rsp+20h] [rbp-48h]
  __m128 v14; // [rsp+30h] [rbp-38h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v17; // 0:kr20_12.12
  RBX::Vector3 v18; // 0:kr34_12.12
  RBX::Vector3 PivotInWorld; // 0:kr40_12.12
  RBX::Vector3 v20; // 0:kr54_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  v8 = _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x);
  _mm_storel_ps((double *)&a0->x, v8);
  a0->z = -AxisInWorld.z;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(Attachment1);
  v8.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v8.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&_inputAxis.x, v8);
  _inputAxis.z = SecondaryAxisInWorld.z;
  v17 = RBX::Attachment::reprojectOntoOrthogonalCircle(&_inputAxis, a0);
  v8.m128_i32[0] = LODWORD(v17.x);
  v8.m128_i32[1] = LODWORD(v17.y);
  _mm_storel_ps((double *)&a1->x, v8);
  a1->z = v17.z;
  v18 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v8.m128_i32[0] = LODWORD(v18.x);
  v8.m128_i32[1] = LODWORD(v18.y);
  v14 = v8;
  v10 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(v10);
  v8.m128_i32[0] = LODWORD(PivotInWorld.x);
  v8.m128_i32[1] = LODWORD(PivotInWorld.y);
  v13 = v8;
  v11 = RBX::Constraints::Constraint::getAttachment0(this);
  v20 = RBX::Attachment::getPivotInWorld(v11);
  v8.m128_i32[0] = LODWORD(v20.x);
  v8.m128_i32[1] = LODWORD(v20.y);
  _mm_storel_ps((double *)&p->x, _mm_add_ps(_mm_sub_ps(v8, v14), v13));
  p->z = (float)(v20.z - v18.z) + PivotInWorld.z;
}


// Address: 0x1c78bd0 | Name: _ZNK3RBX11Constraints21CylindricalConstraint27computeReferenceAxisInWorldEv
RBX::Vector3 __fastcall RBX::Constraints::CylindricalConstraint::computeReferenceAxisInWorld(
        const RBX::Constraints::CylindricalConstraint *this)
{
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v2; // r14
  __m128 v3; // xmm0
  float v6; // [rsp+4h] [rbp-44h]
  unsigned int cosx; // [rsp+8h] [rbp-40h] BYREF
  unsigned int sinx; // [rsp+Ch] [rbp-3Ch] BYREF
  __m128 v9; // [rsp+10h] [rbp-38h]
  __m128 v10; // [rsp+20h] [rbp-28h]
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( Attachment0 )
  {
    v2 = Attachment0;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
    v10 = (__m128)sinx;
    v3 = (__m128)cosx;
    v9 = (__m128)cosx;
    SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v2);
    v3.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
    v3.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
    v6 = SecondaryAxisInWorld.z * v9.m128_f32[0];
    v9 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v3);
    AxisInWorld = RBX::Attachment::getAxisInWorld(v2);
    v3.m128_i32[0] = LODWORD(AxisInWorld.x);
    v3.m128_i32[1] = LODWORD(AxisInWorld.y);
    *(_QWORD *)&result.x = _mm_sub_ps(v9, _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v3)).m128_u64[0];
    result.z = v6 - (float)(AxisInWorld.z * v10.m128_f32[0]);
  }
  else
  {
    result.z = 0.0;
    *(_QWORD *)&result.x = 0x3F80000000000000LL;
  }
  return result;
}


// Address: 0x1c78c90 | Name: _ZN3RBX11Constraints21CylindricalConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::CylindricalConstraint::processWidget(
        RBX::Constraints::CylindricalConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  bool showDetails; // r12
  RBX::Attachment *Attachment0; // rax
  __m128 v8; // xmm0
  const RBX::Attachment *v9; // rbx
  __m128 v10; // xmm2
  float v11; // xmm1_4
  float scale; // xmm0_4
  const G3D::Color3 *v13; // rax
  __int64 v14; // rcx
  __m128 scale_low; // xmm1
  float v16; // xmm3_4
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  const G3D::Color3 *v19; // rax
  __int64 v20; // rcx
  __m128 v21; // xmm1
  float v22; // xmm3_4
  __m128 v23; // xmm0
  __m128 v24; // xmm2
  const G3D::Color3 *v25; // rax
  __int64 v26; // rcx
  RBX::Constraints::WidgetContext::Pass *p_pass; // r13
  __m128 v28; // xmm4
  float v30; // xmm5_4
  __m128 z_low; // xmm1
  float v32; // xmm0_4
  __m128 v33; // xmm5
  __m128 v34; // xmm6
  __m128 v35; // xmm4
  __m128 v36; // xmm4
  float v37; // xmm0_4
  float v38; // xmm0_4
  float *v39; // rax
  float inclinationAngle; // ecx
  float *v41; // rax
  float z; // xmm3_4
  __m128 v43; // xmm2
  __m128 v44; // xmm0
  __m128 v45; // xmm0
  const G3D::Color3 *v46; // rax
  __int64 v47; // rcx
  RBX::Constraints::ActuatorType angularActuatorType; // eax
  RBX::Attachment *v49; // rax
  const RBX::Attachment *v50; // rbx
  __m128 v51; // xmm0
  __m128 v52; // xmm0
  __m128 v53; // xmm2
  RBX::Attachment *v54; // rax
  const RBX::Attachment *v55; // rbx
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  float angularVelocity; // ecx
  float *v59; // rax
  float v60; // xmm0_4
  float v61; // xmm3_4
  __m128 v62; // xmm4
  float v63; // xmm2_4
  __m128 v64; // xmm0
  float v66; // xmm4_4
  float targetAngle; // ecx
  float *v68; // rax
  float angularSpeed; // ecx
  float *v70; // rax
  float motorMaxTorque; // ecx
  float *v72; // rax
  float servoMaxTorque; // ecx
  float *v74; // rax
  float motorAngularMaxAcceleration; // ecx
  float *v76; // rax
  char v77; // r12
  RBX::Attachment *v78; // rax
  const RBX::Attachment *v79; // rbx
  __m128 v80; // xmm0
  __m128 v81; // xmm0
  float upperAngle; // xmm1_4
  float v83; // xmm0_4
  float v84; // xmm3_4
  __m128 v85; // xmm4
  float v86; // xmm2_4
  float v87; // xmm0_4
  float v88; // xmm2_4
  __m128 v89; // xmm3
  float v90; // xmm1_4
  float v91; // xmm7_4
  __m128 v92; // xmm6
  __m128 v93; // xmm0
  float v94; // xmm8_4
  __m128 v95; // xmm1
  __m128 v96; // xmm2
  float lowerAngle; // ecx
  float *v98; // rax
  float v99; // ecx
  float *v100; // rax
  float x; // xmm1_4
  __m128 v102; // xmm5
  float v103; // xmm2_4
  float v104; // xmm0_4
  float v105; // xmm3_4
  __m128 v106; // xmm4
  float v107; // xmm2_4
  float v108; // xmm6_4
  float v109; // xmm2_4
  float v110; // xmm1_4
  float v111; // xmm0_4
  __m128 upperAngle_low; // xmm1
  __m128 v113; // xmm1
  float v114; // ecx
  float *v115; // rax
  float v116; // ecx
  float *v117; // rax
  float *v118; // rax
  float v119; // xmm1_4
  G3D::Vector3 *p_radialDirection1; // rcx
  RBX::Constraints::WidgetContext::Pass v121; // eax
  float v122; // xmm3_4
  __m128 v123; // xmm2
  __m128 v124; // xmm0
  __m128 v125; // xmm0
  const G3D::Color3 *v126; // rax
  __int64 v127; // rcx
  RBX::Vector3 fTolerance; // [rsp+0h] [rbp-1A8h] BYREF
  __m128 length; // [rsp+10h] [rbp-198h]
  RBX::Vector3 center; // [rsp+28h] [rbp-180h] BYREF
  G3D::Matrix3 color; // [rsp+38h] [rbp-170h] BYREF
  __m128 radius; // [rsp+60h] [rbp-148h]
  RBX::Vector3 axis; // [rsp+78h] [rbp-130h] BYREF
  RBX::Vector3 basePoint; // [rsp+88h] [rbp-120h] BYREF
  G3D::Matrix3 v135; // [rsp+98h] [rbp-110h] BYREF
  __m128 v136; // [rsp+C0h] [rbp-E8h]
  RBX::Vector3 axis1; // [rsp+D0h] [rbp-D8h] BYREF
  G3D::Vector3 v138; // [rsp+E0h] [rbp-C8h] BYREF
  RBX::Vector3 axis0; // [rsp+F0h] [rbp-B8h] BYREF
  unsigned int v140; // [rsp+100h] [rbp-A8h] BYREF
  unsigned int v141; // [rsp+104h] [rbp-A4h] BYREF
  unsigned int v142; // [rsp+108h] [rbp-A0h] BYREF
  unsigned int v143; // [rsp+10Ch] [rbp-9Ch] BYREF
  unsigned int v144; // [rsp+110h] [rbp-98h] BYREF
  unsigned int v145; // [rsp+114h] [rbp-94h] BYREF
  unsigned int cosx; // [rsp+118h] [rbp-90h] BYREF
  unsigned int sinx; // [rsp+11Ch] [rbp-8Ch] BYREF
  RBX::Vector3 radialDirection1; // [rsp+120h] [rbp-88h] BYREF
  RBX::Vector3 radialDirection0; // [rsp+130h] [rbp-78h] BYREF
  G3D::Matrix3 v150; // [rsp+140h] [rbp-68h] BYREF
  G3D::Vector3 v151; // [rsp+168h] [rbp-40h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v155; // 0:kr34_12.12
  RBX::Vector3 v156; // 0:kr40_12.12
  RBX::Vector3 v157; // 0:kr54_12.12
  RBX::Vector3 v158; // 0:kr60_12.12
  RBX::Vector3 v159; // 0:kr74_12.12
  RBX::Vector3 v160; // 0:kr80_12.12
  RBX::Vector3 v161; // 0:kr94_12.12
  RBX::Vector3 v162; // 0:krA0_12.12
  RBX::Vector3 v163; // 0:krB4_12.12
  RBX::Vector3 v164; // 0:krC0_12.12
  G3D::Vector3 v165; // 0:krD4_12.12
  G3D::Vector3 v166; // 0:krE0_12.12
  G3D::Vector3 v167; // 0:xmm2_8.8,8:xmm3_4.4
  G3D::Vector3 v168; // 0:xmm2_8.8,8:xmm3_4.4

  RBX::Constraints::SlidingBallConstraint::processWidgetBasics(this, context, a0, a1);
  showDetails = context->showDetails;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&basePoint.x, v4);
  basePoint.z = PivotInWorld.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&axis.x, v4);
  axis.z = AxisInWorld.z;
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&axis1.x, v4);
  axis1.z = SecondaryAxisInWorld.z;
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  v8 = (__m128)0x3F800000u;
  if ( Attachment0 )
  {
    v9 = Attachment0;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
    radius = (__m128)sinx;
    v8 = (__m128)cosx;
    length = (__m128)cosx;
    v155 = RBX::Attachment::getAxisInWorld(v9);
    v8.m128_i32[0] = LODWORD(v155.x);
    v8.m128_i32[1] = LODWORD(v155.y);
    v136.m128_f32[0] = v155.z * length.m128_f32[0];
    length = _mm_mul_ps(_mm_shuffle_ps(length, length, 224), v8);
    v156 = RBX::Attachment::getSecondaryAxisInWorld(v9);
    v8.m128_i32[0] = LODWORD(v156.x);
    v8.m128_i32[1] = LODWORD(v156.y);
    v10 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(radius, radius, 224), v8), length);
    v11 = (float)(v156.z * radius.m128_f32[0]) + v136.m128_f32[0];
  }
  else
  {
    v11 = 0.0;
    v10 = (__m128)0x3F800000u;
  }
  _mm_storel_ps((double *)&fTolerance.x, v10);
  fTolerance.z = v11;
  v157 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v8.m128_i32[0] = LODWORD(v157.x);
  v8.m128_i32[1] = LODWORD(v157.y);
  _mm_storel_ps((double *)&center.x, v8);
  center.z = v157.z;
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "A CylindricalConstraint allows its Attachment to slide along an axis and rotate about another axis. The Sliding Ax"
      "is is determined by the Axis (X) of the Attachment0. The Rotation Axis is centered at the constraint's Attachment1"
      " and determined by the inclination angle from the Axis (X) of Attachment0 in the XY-plane.");
  scale = context->configs.scale;
  length.m128_f32[0] = 0.050000001 * scale;
  radius.m128_f32[0] = scale * 0.25;
  v13 = G3D::Color3::orange();
  v14 = *(_QWORD *)&v13->r;
  *(float *)&v13 = v13->b;
  *(_QWORD *)&color.elt[0][0] = v14;
  LODWORD(color.elt[0][2]) = (_DWORD)v13;
  RBX::Constraints::WidgetContext::cylinder(
    context,
    &center,
    &fTolerance,
    length.m128_f32[0],
    radius.m128_f32[0],
    (const RBX::Color3 *)&color);
  scale_low = (__m128)LODWORD(context->configs.scale);
  v16 = scale_low.m128_f32[0];
  scale_low.m128_f32[0] = scale_low.m128_f32[0] * 0.30000001;
  length.m128_i32[0] = scale_low.m128_i32[0];
  v17 = scale_low;
  v17.m128_f32[0] = scale_low.m128_f32[0] * 0.5;
  v18 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&fTolerance.x);
  v17.m128_f32[0] = (float)((float)(scale_low.m128_f32[0] * 0.5) * fTolerance.z) + center.z;
  _mm_storel_ps((double *)&color, _mm_add_ps((__m128)*(unsigned __int64 *)&center.x, v18));
  LODWORD(color.elt[0][2]) = v17.m128_i32[0];
  radius.m128_f32[0] = v16 * 0.07;
  v19 = G3D::Color3::orange();
  v20 = *(_QWORD *)&v19->r;
  *(float *)&v19 = v19->b;
  *(_QWORD *)&v135.elt[0][0] = v20;
  LODWORD(v135.elt[0][2]) = (_DWORD)v19;
  RBX::Constraints::WidgetContext::cylinder(
    context,
    (const RBX::Vector3 *)&color,
    &fTolerance,
    length.m128_f32[0],
    radius.m128_f32[0],
    (const RBX::Color3 *)&v135);
  v17.m128_i32[0] = LODWORD(context->configs.scale);
  v21 = (__m128)0x3E99999Au;
  v21.m128_f32[0] = 0.30000001 * v17.m128_f32[0];
  length.m128_f32[0] = 0.30000001 * v17.m128_f32[0];
  v22 = v17.m128_f32[0];
  v23 = v21;
  v23.m128_f32[0] = v21.m128_f32[0] * 0.5;
  v24 = _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), (__m128)*(unsigned __int64 *)&axis.x);
  v23.m128_f32[0] = (float)((float)(v21.m128_f32[0] * 0.5) * axis.z) + basePoint.z;
  _mm_storel_ps((double *)&color, _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint.x, v24));
  LODWORD(color.elt[0][2]) = v23.m128_i32[0];
  radius.m128_f32[0] = v22 * 0.07;
  v25 = G3D::Color3::orange();
  v26 = *(_QWORD *)&v25->r;
  *(float *)&v25 = v25->b;
  *(_QWORD *)&v135.elt[0][0] = v26;
  LODWORD(v135.elt[0][2]) = (_DWORD)v25;
  RBX::Constraints::WidgetContext::cylinder(
    context,
    (const RBX::Vector3 *)&color,
    &axis,
    length.m128_f32[0],
    radius.m128_f32[0],
    (const RBX::Color3 *)&v135);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  if ( showDetails )
  {
    p_pass = &context->pass;
    z_low = (__m128)LODWORD(fTolerance.z);
    v28 = (__m128)_mm_loadl_epi64((const __m128i *)&axis.y);
    *(_QWORD *)&v167.x = LODWORD(axis.x);
    v167.z = fTolerance.x;
    v30 = *(float *)_mm_shuffle_epi32((__m128i)v28, 229).m128i_i32;
    z_low.m128_f32[0] = fTolerance.z * v30;
    v32 = (float)(fTolerance.z * axis.x) - (float)(v30 * fTolerance.x);
    v33 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&fTolerance.x, 229);
    v34 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(fTolerance.z), v33, 0), v33, 226);
    v33.m128_f32[0] = v33.m128_f32[0] * v28.m128_f32[0];
    v35 = _mm_sub_ps(
            _mm_mul_ps(v28, (__m128)*(unsigned __int64 *)&fTolerance.x),
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(axis.x), v28), v34));
    v36 = _mm_mul_ps(v35, v35);
    v167.x = axis.x * fTolerance.x;
    v37 = atan2f(
            fsqrt((float)(_mm_shuffle_ps(v36, v36, 229).m128_f32[0] + (float)(v32 * v32)) + v36.m128_f32[0]),
            z_low.m128_f32[0] + (float)(v33.m128_f32[0] + (float)(axis.x * fTolerance.x)));
    if ( v37 > 0.034906585 )
    {
      length.m128_f32[0] = v37;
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
            "Rotation Axis not aligned with the Axis of Attachment1.",
            "The constraint will sharply rotate the two parts until the orientation of the two Axes aligns. This can caus"
            "e instabilities if there are other constraints interacting with this hinge.");
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            RBX::HoverTooltipData::add<G3D::Vector3>(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Rotation Axis",
              "[%.2f,%.2f,%.2f]",
              (__m128)*(unsigned __int64 *)&fTolerance.x,
              fTolerance.z,
              v167);
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              RBX::HoverTooltipData::add<G3D::Vector3>(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Axis of Attachment1",
                "[%.2f,%.2f,%.2f]",
                (__m128)*(unsigned __int64 *)&axis.x,
                axis.z,
                v167);
              if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                v38 = length.m128_f32[0] * 57.295776;
                v39 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v39;
                color.elt[0][0] = v38;
                if ( *(float **)&context[3].intensity == v39 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>(
                    (std::vector<float> *)&context[3].pass,
                    (const float *)&color);
                }
                else
                {
                  *v39 = v38;
                  *(_QWORD *)&context[3].onTop = v39 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Angle Between Axes",
                  "%.2f degrees",
                  (const std::vector<float> *)&context[3].pass);
              }
            }
          }
        }
      }
      RBX::Constraints::WidgetContext::angularError(context, &center, &fTolerance, &axis, 0);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Rotation Axis");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            (const char *)&stru_41415F.jointOwner + 6);
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            inclinationAngle = this->inclinationAngle;
            v41 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v41;
            color.elt[0][0] = inclinationAngle;
            if ( *(float **)&context[3].intensity == v41 )
            {
              std::vector<float>::__push_back_slow_path<float const&>(
                (std::vector<float> *)&context[3].pass,
                (const float *)&color);
            }
            else
            {
              *v41 = inclinationAngle;
              *(_QWORD *)&context[3].onTop = v41 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Inclination Angle",
              "%.2f degrees",
              (const std::vector<float> *)&context[3].pass);
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add<G3D::Vector3>(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Rotation Axis",
                "[%.2f,%.2f,%.2f]",
                (__m128)*(unsigned __int64 *)&fTolerance.x,
                fTolerance.z,
                v167);
          }
        }
      }
      RBX::Constraints::WidgetContext::primaryAxisGhost(context, &center, &fTolerance);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
        context,
        a1);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Axis (X) of Attachment1");
      RBX::Constraints::WidgetContext::primaryAxis(context, &basePoint, &axis);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      z = basePoint.z;
      v43 = _mm_unpacklo_ps((__m128)LODWORD(basePoint.x), (__m128)LODWORD(basePoint.z));
      v44 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(center.x), (__m128)LODWORD(center.z)), v43);
      v45 = _mm_mul_ps(v44, v44);
      z_low = (__m128)LODWORD(context->configs.scale);
      if ( fsqrt(
             _mm_shuffle_ps(v45, v45, 229).m128_f32[0]
           + (float)((float)((float)(center.y - basePoint.y) * (float)(center.y - basePoint.y)) + v45.m128_f32[0])) > (float)((float)(z_low.m128_f32[0] * 0.015) + (float)(z_low.m128_f32[0] * 0.015)) )
      {
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            (const char *)&stru_41415F.jointCoord1.translation.z + 1);
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            z_low = (__m128)LODWORD(axis.z);
            LODWORD(v165.x) = v43.m128_i32[0];
            LODWORD(v165.y) = v43.m128_i32[1];
            v165.z = z;
            RBX::HoverTooltipData::add<G3D::Vector3>(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Axis of Attachment1",
              "[%.2f,%.2f,%.2f]",
              (__m128)*(unsigned __int64 *)&axis.x,
              axis.z,
              v165);
          }
        }
        RBX::Constraints::WidgetContext::primaryAxisGhost(context, &center, &axis);
        v46 = G3D::Color3::yellow();
        v47 = *(_QWORD *)&v46->r;
        *(float *)&v46 = v46->b;
        *(_QWORD *)&color.elt[0][0] = v47;
        LODWORD(color.elt[0][2]) = (_DWORD)v46;
        RBX::Constraints::WidgetContext::axesConnector(
          context,
          &center,
          &basePoint,
          &axis,
          &axis1,
          (const RBX::Color3 *)&color);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      }
    }
    if ( this->angularLimitsEnabled
      || (angularActuatorType = this->angularActuatorType,
          angularActuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo) )
    {
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Secondary Axis (Y) of Attachment1");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            "This axis is used by the angular limits or the servo motor.");
      }
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
        context,
        a1);
      RBX::Constraints::WidgetContext::secondaryAxis(context, &basePoint, &axis1);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      angularActuatorType = this->angularActuatorType;
    }
    if ( angularActuatorType == RBX::Constraints::ActuatorType::ActuatorType_Servo )
    {
      v54 = RBX::Constraints::Constraint::getAttachment0(this);
      if ( v54 )
      {
        v55 = v54;
        sincosf(this->inclinationAngle * 0.017453292, (float *)&v145, (float *)&v144);
        v136 = (__m128)v145;
        v56 = (__m128)v144;
        length = (__m128)v144;
        v160 = RBX::Attachment::getSecondaryAxisInWorld(v55);
        v56.m128_i32[0] = LODWORD(v160.x);
        v56.m128_i32[1] = LODWORD(v160.y);
        z_low.m128_f32[0] = v160.z * length.m128_f32[0];
        radius = z_low;
        length = _mm_mul_ps(_mm_shuffle_ps(length, length, 224), v56);
        v161 = RBX::Attachment::getAxisInWorld(v55);
        v56.m128_i32[0] = LODWORD(v161.x);
        v56.m128_i32[1] = LODWORD(v161.y);
        length = _mm_sub_ps(length, _mm_mul_ps(_mm_shuffle_ps(v136, v136, 224), v56));
        v57 = radius;
        v57.m128_f32[0] = radius.m128_f32[0] - (float)(v161.z * v136.m128_f32[0]);
        radius = v57;
      }
      else
      {
        radius = 0;
        length = *(__m128 *)&up.x;
      }
      v60 = this->targetAngle * 0.017453292;
      v61 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&fTolerance.x, 229).m128i_i32;
      v62 = (__m128)0x3F800000u;
      v62.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(fTolerance.z * fTolerance.z)
                        + (float)((float)(v61 * v61) + (float)(fTolerance.x * fTolerance.x)));
      v63 = fTolerance.z * v62.m128_f32[0];
      _mm_storel_ps(
        (double *)&v135,
        _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), (__m128)*(unsigned __int64 *)&fTolerance.x));
      v135.elt[0][2] = v63;
      G3D::Matrix3::fromAxisAngleFast(&color, (const G3D::Vector3 *)&v135, v60);
      v64 = _mm_shuffle_ps(length, length, 229);
      z_low = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(radius, radius, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(color.elt[0][2]), (__m128)LODWORD(color.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(color.elt[0][1]), (__m128)LODWORD(color.elt[1][1])), v64),
                  _mm_mul_ps(
                    _mm_shuffle_ps(length, length, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(color.elt[0][0]), (__m128)LODWORD(color.elt[1][0])))));
      *(_QWORD *)&v168.x = LODWORD(color.elt[2][0]);
      v168.x = color.elt[2][0] * length.m128_f32[0];
      v168.z = (float)(color.elt[2][1] * v64.m128_f32[0]) + (float)(color.elt[2][0] * length.m128_f32[0]);
      v66 = (float)(radius.m128_f32[0] * color.elt[2][2]) + v168.z;
      _mm_storel_ps((double *)&color, z_low);
      color.elt[0][2] = v66;
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Angular Servo Target");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          targetAngle = this->targetAngle;
          v68 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v68;
          v135.elt[0][0] = targetAngle;
          if ( *(float **)&context[3].intensity == v68 )
          {
            std::vector<float>::__push_back_slow_path<float const&>(
              (std::vector<float> *)&context[3].pass,
              (const float *)&v135);
          }
          else
          {
            *v68 = targetAngle;
            *(_QWORD *)&context[3].onTop = v68 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Target Angle",
            "%.2f degrees",
            (const std::vector<float> *)&context[3].pass);
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            z_low = (__m128)LODWORD(color.elt[0][2]);
            RBX::HoverTooltipData::add<G3D::Vector3>(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Target Axis",
              "[%.2f,%.2f,%.2f]",
              (__m128)*(unsigned __int64 *)&color.elt[0][0],
              color.elt[0][2],
              v168);
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              angularSpeed = this->angularSpeed;
              v70 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v70;
              v135.elt[0][0] = angularSpeed;
              if ( *(float **)&context[3].intensity == v70 )
              {
                std::vector<float>::__push_back_slow_path<float const&>(
                  (std::vector<float> *)&context[3].pass,
                  (const float *)&v135);
              }
              else
              {
                *v70 = angularSpeed;
                *(_QWORD *)&context[3].onTop = v70 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Angular Speed",
                "%.2f rad/s",
                (const std::vector<float> *)&context[3].pass);
              if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                servoMaxTorque = this->servoMaxTorque;
                v74 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v74;
                v135.elt[0][0] = servoMaxTorque;
                if ( *(float **)&context[3].intensity == v74 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>(
                    (std::vector<float> *)&context[3].pass,
                    (const float *)&v135);
                }
                else
                {
                  *v74 = servoMaxTorque;
                  *(_QWORD *)&context[3].onTop = v74 + 1;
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
                    RBX::TooltipType::Note,
                    (const char *)&uri_string,
                    "The Servo will rotate the two bodies around the Axes (X) of the attachments until the Secondary Axis"
                    " (Y) of Attachment1 reaches the Target Axis. The angular velocity of the motion will be as close as "
                    "possible to Angular Speed but the servo motor will not exceed Servo Max Torque. The Target Axis is g"
                    "iven by the Secondary Axis (Y) of Attachment0 rotated by the Target Angle around the Axis (X) and in"
                    "clined by the Inclination.");
              }
            }
          }
        }
      }
      RBX::Constraints::WidgetContext::angularServoTarget(context, &center, (const RBX::Vector3 *)&color, &fTolerance);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Angular Servo Force");
      RBX::Constraints::WidgetContext::angularForce(context, &center, &axis1, (const RBX::Vector3 *)&color, &fTolerance);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      v77 = 1;
      if ( !this->angularLimitsEnabled )
        goto LABEL_125;
      goto LABEL_84;
    }
    if ( angularActuatorType != RBX::Constraints::ActuatorType::ActuatorType_Motor )
    {
LABEL_83:
      v77 = 0;
      if ( !this->angularLimitsEnabled )
      {
LABEL_125:
        if ( v77 )
        {
          v122 = center.z;
          v123 = _mm_unpacklo_ps((__m128)LODWORD(center.x), (__m128)LODWORD(center.z));
          v124 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(basePoint.x), (__m128)LODWORD(basePoint.z)), v123);
          v125 = _mm_mul_ps(v124, v124);
          if ( fsqrt(
                 _mm_shuffle_ps(v125, v125, 229).m128_f32[0]
               + (float)((float)((float)(basePoint.y - center.y) * (float)(basePoint.y - center.y)) + v125.m128_f32[0])) > (float)((float)(context->configs.scale * 0.015) + (float)(context->configs.scale * 0.015)) )
          {
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Description,
                "Widget Description",
                "Projection of the Secondary Axis of Attachment1");
              if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                LODWORD(v166.x) = v123.m128_i32[0];
                LODWORD(v166.y) = v123.m128_i32[1];
                v166.z = v122;
                RBX::HoverTooltipData::add<G3D::Vector3>(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Secondary Axis (Y) of Attachment1",
                  "[%.2f, %.2f, %.2f]",
                  (__m128)*(unsigned __int64 *)&axis1.x,
                  axis1.z,
                  v166);
              }
            }
            RBX::Constraints::WidgetContext::secondaryAxisGhost(context, &center, &axis1);
            v126 = G3D::Color3::orange();
            v127 = *(_QWORD *)&v126->r;
            *(float *)&v126 = v126->b;
            *(_QWORD *)&color.elt[0][0] = v127;
            LODWORD(color.elt[0][2]) = (_DWORD)v126;
            RBX::Constraints::WidgetContext::axesConnector(
              context,
              &basePoint,
              &center,
              &axis1,
              &axis,
              (const RBX::Color3 *)&color);
          }
        }
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
        return;
      }
LABEL_84:
      v78 = RBX::Constraints::Constraint::getAttachment0(this);
      if ( v78 )
      {
        v79 = v78;
        sincosf(this->inclinationAngle * 0.017453292, (float *)&v141, (float *)&v140);
        v136 = (__m128)v141;
        v80 = (__m128)v140;
        length = (__m128)v140;
        v162 = RBX::Attachment::getSecondaryAxisInWorld(v79);
        v80.m128_i32[0] = LODWORD(v162.x);
        v80.m128_i32[1] = LODWORD(v162.y);
        z_low.m128_f32[0] = v162.z * length.m128_f32[0];
        radius = z_low;
        length = _mm_mul_ps(_mm_shuffle_ps(length, length, 224), v80);
        v163 = RBX::Attachment::getAxisInWorld(v79);
        v80.m128_i32[0] = LODWORD(v163.x);
        v80.m128_i32[1] = LODWORD(v163.y);
        length = _mm_sub_ps(length, _mm_mul_ps(_mm_shuffle_ps(v136, v136, 224), v80));
        v81 = radius;
        v81.m128_f32[0] = radius.m128_f32[0] - (float)(v163.z * v136.m128_f32[0]);
        radius = v81;
      }
      else
      {
        radius = 0;
        v81.m128_u64[1] = 0;
        length = *(__m128 *)&up.x;
      }
      v164 = RBX::Attachment::getSecondaryAxisInWorld(a1);
      v81.m128_i32[0] = LODWORD(v164.x);
      v81.m128_i32[1] = LODWORD(v164.y);
      _mm_storel_ps((double *)&axis0.x, v81);
      axis0.z = v164.z;
      upperAngle = this->upperAngle;
      v83 = fmaxf(this->lowerAngle, upperAngle);
      v136.m128_i32[0] = fminf(this->lowerAngle, upperAngle);
      v84 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&fTolerance.x, 229).m128i_i32;
      v85 = (__m128)0x3F800000u;
      v85.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(fTolerance.z * fTolerance.z)
                        + (float)((float)(v84 * v84) + (float)(fTolerance.x * fTolerance.x)));
      v86 = fTolerance.z * v85.m128_f32[0];
      _mm_storel_ps(
        (double *)&color,
        _mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), (__m128)*(unsigned __int64 *)&fTolerance.x));
      color.elt[0][2] = v86;
      G3D::Matrix3::fromAxisAngleFast(&v135, (const G3D::Vector3 *)&color, v83 * 0.017453292);
      v87 = v136.m128_f32[0] * 0.017453292;
      v88 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&fTolerance.x, 229).m128i_i32;
      v89 = (__m128)0x3F800000u;
      v89.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(fTolerance.z * fTolerance.z)
                        + (float)((float)(v88 * v88) + (float)(fTolerance.x * fTolerance.x)));
      v90 = fTolerance.z * v89.m128_f32[0];
      _mm_storel_ps(
        (double *)&color,
        _mm_mul_ps(_mm_shuffle_ps(v89, v89, 224), (__m128)*(unsigned __int64 *)&fTolerance.x));
      color.elt[0][2] = v90;
      G3D::Matrix3::fromAxisAngleFast(&v150, (const G3D::Vector3 *)&color, v87);
      v91 = length.m128_f32[0];
      v92 = _mm_shuffle_ps(length, length, 229);
      v93 = _mm_shuffle_ps(length, length, 224);
      v94 = radius.m128_f32[0];
      v95 = _mm_shuffle_ps(radius, radius, 224);
      v89.m128_f32[0] = (float)(v135.elt[2][2] * radius.m128_f32[0])
                      + (float)((float)(v135.elt[2][1] * v92.m128_f32[0]) + (float)(v135.elt[2][0] * length.m128_f32[0]));
      _mm_storel_ps(
        (double *)&radialDirection0.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v135.elt[0][2]), (__m128)LODWORD(v135.elt[1][2])), v95),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v135.elt[0][1]), (__m128)LODWORD(v135.elt[1][1])), v92),
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v135.elt[0][0]), (__m128)LODWORD(v135.elt[1][0])), v93))));
      LODWORD(radialDirection0.z) = v89.m128_i32[0];
      v96 = _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v150.elt[0][2]), (__m128)LODWORD(v150.elt[1][2])), v95),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v150.elt[0][1]), (__m128)LODWORD(v150.elt[1][1])), v92),
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v150.elt[0][0]), (__m128)LODWORD(v150.elt[1][0])), v93)));
      v136 = v92;
      v93.m128_f32[0] = (float)(v150.elt[2][2] * v94)
                      + (float)((float)(v150.elt[2][1] * v92.m128_f32[0]) + (float)(v150.elt[2][0] * v91));
      _mm_storel_ps((double *)&radialDirection1.x, v96);
      LODWORD(radialDirection1.z) = v93.m128_i32[0];
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Angular Limits");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            "Angular Limits specify the allowed range for the angle between the Secondary Axis of Attachment0 and the Sec"
            "ondary Axis of Attachment1 around the Rotation Axis.");
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            lowerAngle = this->lowerAngle;
            v98 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v98;
            color.elt[0][0] = lowerAngle;
            if ( *(float **)&context[3].intensity == v98 )
            {
              std::vector<float>::__push_back_slow_path<float const&>(
                (std::vector<float> *)&context[3].pass,
                (const float *)&color);
            }
            else
            {
              *v98 = lowerAngle;
              *(_QWORD *)&context[3].onTop = v98 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Lower Angle",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v99 = this->upperAngle;
              v100 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v100;
              color.elt[0][0] = v99;
              if ( *(float **)&context[3].intensity == v100 )
              {
                std::vector<float>::__push_back_slow_path<float const&>(
                  (std::vector<float> *)&context[3].pass,
                  (const float *)&color);
              }
              else
              {
                *v100 = v99;
                *(_QWORD *)&context[3].onTop = v100 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Upper Angle",
                "%.2f",
                (const std::vector<float> *)&context[3].pass);
            }
          }
        }
      }
      RBX::Constraints::WidgetContext::revoluteLimits(
        context,
        &center,
        &radialDirection0,
        &radialDirection1,
        &fTolerance);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      x = fTolerance.x;
      v102 = (__m128)LODWORD(axis0.z);
      v102.m128_f32[0] = (float)(axis0.z * fTolerance.z)
                       + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&fTolerance.x, 229).m128i_i32
                                       * *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&axis0.x, 229).m128i_i32)
                               + (float)(axis0.x * fTolerance.x));
      v103 = axis0.z - (float)(fTolerance.z * v102.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v138.x,
        _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&axis0.x,
          _mm_mul_ps(_mm_shuffle_ps(v102, v102, 224), (__m128)*(unsigned __int64 *)&fTolerance.x)));
      v138.z = v103;
      if ( G3D::Vector3::unitize(&v138, x) > 0.0 )
      {
        v104 = (float)((float)(this->upperAngle + this->lowerAngle) * 0.017453292) * 0.5;
        v105 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&fTolerance.x, 229).m128i_i32;
        v106 = (__m128)0x3F800000u;
        v106.m128_f32[0] = 1.0
                         / fsqrt(
                             (float)(fTolerance.z * fTolerance.z)
                           + (float)((float)(v105 * v105) + (float)(fTolerance.x * fTolerance.x)));
        v107 = fTolerance.z * v106.m128_f32[0];
        _mm_storel_ps(
          (double *)&v151.x,
          _mm_mul_ps(_mm_shuffle_ps(v106, v106, 224), (__m128)*(unsigned __int64 *)&fTolerance.x));
        v151.z = v107;
        G3D::Matrix3::fromAxisAngleFast(&color, &v151, v104);
        v108 = (float)(color.elt[0][2] * radius.m128_f32[0])
             + (float)((float)(color.elt[0][1] * v136.m128_f32[0]) + (float)(color.elt[0][0] * length.m128_f32[0]));
        v109 = (float)(color.elt[1][2] * radius.m128_f32[0])
             + (float)((float)(color.elt[1][1] * v136.m128_f32[0]) + (float)(color.elt[1][0] * length.m128_f32[0]));
        v110 = (float)(radius.m128_f32[0] * color.elt[2][2])
             + (float)((float)(color.elt[2][1] * v136.m128_f32[0]) + (float)(color.elt[2][0] * length.m128_f32[0]));
        v111 = atan2f(
                 (float)((float)((float)(v108 * v138.y) - (float)(v109 * v138.x)) * fTolerance.z)
               + (float)((float)((float)((float)(v110 * v138.x) - (float)(v108 * v138.z)) * fTolerance.y)
                       + (float)((float)((float)(v109 * v138.z) - (float)(v110 * v138.y)) * fTolerance.x)),
                 (float)(v110 * v138.z) + (float)((float)(v109 * v138.y) + (float)(v108 * v138.x)));
        upperAngle_low = (__m128)LODWORD(this->upperAngle);
        upperAngle_low.m128_f32[0] = upperAngle_low.m128_f32[0] - this->lowerAngle;
        v113 = _mm_and_ps(upperAngle_low, (__m128)xmmword_3E5B40);
        v113.m128_f32[0] = v113.m128_f32[0] * 0.5;
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          length = v113;
          radius.m128_f32[0] = v111;
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Angular Limit Problem");
          v111 = radius.m128_f32[0];
          v113.m128_i32[0] = length.m128_i32[0];
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            v114 = this->lowerAngle;
            v115 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v115;
            color.elt[0][0] = v114;
            if ( *(float **)&context[3].intensity == v115 )
            {
              std::vector<float>::__push_back_slow_path<float const&>(
                (std::vector<float> *)&context[3].pass,
                (const float *)&color);
            }
            else
            {
              *v115 = v114;
              *(_QWORD *)&context[3].onTop = v115 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Lower Angle",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            v113.m128_i32[0] = length.m128_i32[0];
            v111 = radius.m128_f32[0];
            if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v116 = this->upperAngle;
              v117 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v117;
              color.elt[0][0] = v116;
              if ( *(float **)&context[3].intensity == v117 )
              {
                std::vector<float>::__push_back_slow_path<float const&>(
                  (std::vector<float> *)&context[3].pass,
                  (const float *)&color);
              }
              else
              {
                *v117 = v116;
                *(_QWORD *)&context[3].onTop = v117 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Upper Angle",
                "%.2f",
                (const std::vector<float> *)&context[3].pass);
              v113.m128_i32[0] = length.m128_i32[0];
              v111 = radius.m128_f32[0];
              if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                v118 = *(float **)&context[3].pass;
                *(_QWORD *)&context[3].onTop = v118;
                color.elt[0][0] = 57.295776 * v111;
                if ( *(float **)&context[3].intensity == v118 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>(
                    (std::vector<float> *)&context[3].pass,
                    (const float *)&color);
                }
                else
                {
                  *v118 = 57.295776 * v111;
                  *(_QWORD *)&context[3].onTop = v118 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Current Angle",
                  "%.2f",
                  (const std::vector<float> *)&context[3].pass);
                v113.m128_i32[0] = length.m128_i32[0];
                v111 = radius.m128_f32[0];
              }
            }
          }
        }
        v119 = v113.m128_f32[0] * 0.017453292;
        if ( v111 <= v119 )
        {
          v121 = *p_pass;
          if ( (float)-v119 <= v111 )
          {
            if ( v121 == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Warning,
                "Secondary Axis of Attachment1 is not in the rotation plane of the cylindrical constraint.",
                "The constraint will sharply rotate the two parts until the Secondary Axis lies on the rotation plane. Th"
                "is can cause instabilities for complex mechanisms.");
            p_radialDirection1 = &v138;
          }
          else
          {
            if ( v121 == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::Warning,
                "Secondary Axis of Attachment1 is not within the angular limits.",
                "The constraint will sharply rotate the two parts until the Secondary Axis lies within the limits. This c"
                "an cause instabilities for complex mechanisms.");
            p_radialDirection1 = &radialDirection1;
          }
        }
        else
        {
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Warning,
              "Secondary Axis of Attachment1 is not within the angular limits.",
              "The constraint will sharply rotate the two parts until the Secondary Axis lies within the limits. This can"
              " cause instabilities for complex mechanisms.");
          p_radialDirection1 = &radialDirection0;
        }
        RBX::Constraints::WidgetContext::angularError(context, &center, &axis0, p_radialDirection1, 0);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
        v77 = 1;
      }
      goto LABEL_125;
    }
    v49 = RBX::Constraints::Constraint::getAttachment0(this);
    if ( v49 )
    {
      v50 = v49;
      sincosf(this->inclinationAngle * 0.017453292, (float *)&v143, (float *)&v142);
      radius = (__m128)v143;
      v51 = (__m128)v142;
      length = (__m128)v142;
      v158 = RBX::Attachment::getSecondaryAxisInWorld(v50);
      v51.m128_i32[0] = LODWORD(v158.x);
      v51.m128_i32[1] = LODWORD(v158.y);
      v136.m128_f32[0] = v158.z * length.m128_f32[0];
      length = _mm_mul_ps(_mm_shuffle_ps(length, length, 224), v51);
      v159 = RBX::Attachment::getAxisInWorld(v50);
      v51.m128_i32[0] = LODWORD(v159.x);
      v51.m128_i32[1] = LODWORD(v159.y);
      v52 = _mm_sub_ps(length, _mm_mul_ps(_mm_shuffle_ps(radius, radius, 224), v51));
      v53 = (__m128)v136.m128_u32[0];
      v53.m128_f32[0] = v136.m128_f32[0] - (float)(v159.z * radius.m128_f32[0]);
      z_low = v53;
    }
    else
    {
      z_low = 0;
      v52 = *(__m128 *)&up.x;
    }
    _mm_storel_ps((double *)&color, v52);
    LODWORD(color.elt[0][2]) = z_low.m128_i32[0];
    if ( (_BYTE)byte_2A99988 || !__cxa_guard_acquire(&byte_2A99988) )
    {
      if ( *p_pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
LABEL_82:
        RBX::Constraints::WidgetContext::angularMotor(
          context,
          &center,
          &fTolerance,
          (const RBX::Vector3 *)&color,
          (__m128)LODWORD(flt_2A99980));
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
        goto LABEL_83;
      }
    }
    else
    {
      flt_2A99980 = 4.712389;
      __cxa_guard_release(&byte_2A99988);
      if ( *p_pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_82;
    }
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Angular Motor");
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Note,
        (const char *)&uri_string,
        "The motor will rotate the bodies around the Axes (X) of the attachments. The angular velocity of the rotation wi"
        "ll be as close as possible to AngularVelocity but the torque applied by the motor will not exceed MotorMaxTorque.");
      if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        angularVelocity = this->angularVelocity;
        v59 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v59;
        v135.elt[0][0] = angularVelocity;
        if ( *(float **)&context[3].intensity == v59 )
        {
          std::vector<float>::__push_back_slow_path<float const&>(
            (std::vector<float> *)&context[3].pass,
            (const float *)&v135);
        }
        else
        {
          *v59 = angularVelocity;
          *(_QWORD *)&context[3].onTop = v59 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Angular Velocity",
          "%.2f rad/s",
          (const std::vector<float> *)&context[3].pass);
        if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          motorMaxTorque = this->motorMaxTorque;
          v72 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v72;
          v135.elt[0][0] = motorMaxTorque;
          if ( *(float **)&context[3].intensity == v72 )
          {
            std::vector<float>::__push_back_slow_path<float const&>(
              (std::vector<float> *)&context[3].pass,
              (const float *)&v135);
          }
          else
          {
            *v72 = motorMaxTorque;
            *(_QWORD *)&context[3].onTop = v72 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Motor Max Torque",
            "%.2f",
            (const std::vector<float> *)&context[3].pass);
          if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            motorAngularMaxAcceleration = this->motorAngularMaxAcceleration;
            v76 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v76;
            v135.elt[0][0] = motorAngularMaxAcceleration;
            if ( *(float **)&context[3].intensity == v76 )
            {
              std::vector<float>::__push_back_slow_path<float const&>(
                (std::vector<float> *)&context[3].pass,
                (const float *)&v135);
            }
            else
            {
              *v76 = motorAngularMaxAcceleration;
              *(_QWORD *)&context[3].onTop = v76 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Motor Max Angular Acceleration",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
          }
        }
      }
    }
    goto LABEL_82;
  }
}


// Address: 0x1c7a580 | Name: _ZNK3RBX11Constraints21CylindricalConstraint19getInGameAdornSpecsERbRN3G3D7Vector3ERNS3_15CoordinateFrameERfS7_PKNS_10AttachmentESB_
void __fastcall RBX::Constraints::CylindricalConstraint::getInGameAdornSpecs(
        const RBX::Constraints::CylindricalConstraint *this,
        bool *drawAxis,
        RBX::Vector3 *rotationAxisShape,
        RBX::CoordinateFrame *cfRotationAxisShape,
        float *jointRadius,
        RBX::CoordinateFrame *jointPosition,
        __m128 a7,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  float v11; // xmm4_4
  float lowerLimit; // xmm3_4
  float upperLimit; // xmm2_4
  G3D::Vector3 *p_vector; // rdx
  G3D::Vector3 *v15; // rax
  float x; // eax
  float v17; // ecx
  float v18; // xmm3_4
  float *v19; // rdx
  unsigned int *v20; // rax
  unsigned int v21; // eax
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  double *v24; // r14
  double *v25; // roff
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v27; // rbp
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  float v30; // xmm1_4
  RBX::Attachment *v31; // rax
  const RBX::Attachment *v32; // rbp
  __m128 v33; // xmm0
  __m128 v34; // xmm2
  float v35; // xmm0_4
  __m128 v36; // xmm1
  __m128 v37; // xmm3
  __m128 v38; // xmm5
  __m128 v39; // xmm4
  __m128 v40; // xmm0
  __m128 v41; // xmm1
  __m128 v42; // xmm2
  bool limitsEnabled; // [rsp+7h] [rbp-F1h]
  float v44; // [rsp+8h] [rbp-F0h]
  float v45; // [rsp+Ch] [rbp-ECh] BYREF
  G3D::Vector3 vector; // [rsp+10h] [rbp-E8h] BYREF
  G3D::Vector3 v47; // [rsp+20h] [rbp-D8h] BYREF
  __m128 v48; // [rsp+30h] [rbp-C8h]
  float v49; // [rsp+44h] [rbp-B4h]
  unsigned int v50; // [rsp+48h] [rbp-B0h] BYREF
  unsigned int v51; // [rsp+4Ch] [rbp-ACh] BYREF
  unsigned int cosx; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int sinx; // [rsp+54h] [rbp-A4h] BYREF
  float v54; // [rsp+58h] [rbp-A0h] BYREF
  float v55; // [rsp+5Ch] [rbp-9Ch] BYREF
  __m128 v56; // [rsp+60h] [rbp-98h]
  __m128 v57; // [rsp+70h] [rbp-88h]
  __m128 v58; // [rsp+80h] [rbp-78h]
  double *p_x; // [rsp+90h] [rbp-68h]
  float *v60; // [rsp+98h] [rbp-60h]
  G3D::Vector3 v61; // [rsp+A0h] [rbp-58h] BYREF
  __m128 v62; // [rsp+B0h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v64; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v66; // 0:kr34_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr40_12.12
  RBX::Vector3 v68; // 0:kr54_12.12
  RBX::Vector3 v69; // 0:kr60_12.12

  v60 = jointRadius;
  p_x = (double *)&rotationAxisShape->x;
  limitsEnabled = this->limitsEnabled;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  a7.m128_i32[0] = LODWORD(PivotInWorld.x);
  a7.m128_i32[1] = LODWORD(PivotInWorld.y);
  v58 = a7;
  v48 = _mm_shuffle_ps(a7, a7, 229);
  v64 = RBX::Attachment::getPivotInWorld(a1);
  a7.m128_i32[0] = LODWORD(v64.x);
  a7.m128_i32[1] = LODWORD(v64.y);
  v57 = a7;
  v56.m128_i32[0] = LODWORD(v64.z);
  AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
  a7.m128_i32[0] = LODWORD(AxisInWorld.x);
  a7.m128_i32[1] = LODWORD(AxisInWorld.y);
  LODWORD(v11) = _mm_shuffle_ps(a7, a7, 229).m128_u32[0];
  lowerLimit = this->lowerLimit;
  vector.x = lowerLimit;
  upperLimit = this->upperLimit;
  p_vector = &vector;
  v15 = &vector;
  if ( lowerLimit > upperLimit )
    v15 = &v47;
  v47.x = this->upperLimit;
  x = v15->x;
  v55 = x;
  if ( upperLimit > lowerLimit )
    p_vector = &v47;
  vector.x = lowerLimit;
  v47.x = upperLimit;
  v17 = p_vector->x;
  v54 = p_vector->x;
  v18 = (float)((float)(v56.m128_f32[0] - PivotInWorld.z) * AxisInWorld.z)
      + (float)((float)((float)(_mm_shuffle_ps(v57, v57, 229).m128_f32[0] - v48.m128_f32[0]) * v11)
              + (float)((float)(v57.m128_f32[0] - v58.m128_f32[0]) * AxisInWorld.x));
  v45 = v18;
  if ( this->limitsEnabled )
  {
    v19 = &v55;
    if ( v18 > x )
      v19 = &v45;
    v20 = (unsigned int *)&v54;
    if ( v17 > *v19 )
      v20 = (unsigned int *)v19;
  }
  else
  {
    v20 = (unsigned int *)&v45;
  }
  v21 = *v20;
  v45 = *(float *)&v21;
  *drawAxis = this->rotationAxisVisible;
  v22 = (__m128)_mm_cvtsi32_si128(v21);
  v57.m128_f32[0] = AxisInWorld.z * v22.m128_f32[0];
  v23 = _mm_mul_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(this->size), (__m128)LODWORD(this->size), 224),
            (__m128)xmmword_3EA570),
          *(__m128 *)&stru_3EB1B0.x);
  v56 = _mm_mul_ps(a7, _mm_shuffle_ps(v22, v22, 224));
  v24 = p_x;
  v25 = p_x;
  _mm_storel_ps(p_x, v23);
  *((_DWORD *)v25 + 2) = _mm_shuffle_ps(v23, v23, 229).m128_u32[0];
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( Attachment0 )
  {
    v27 = Attachment0;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&sinx, (float *)&cosx);
    v62 = (__m128)sinx;
    v28 = (__m128)cosx;
    v48 = (__m128)cosx;
    v66 = RBX::Attachment::getAxisInWorld(v27);
    v28.m128_i32[0] = LODWORD(v66.x);
    v28.m128_i32[1] = LODWORD(v66.y);
    v49 = v66.z * v48.m128_f32[0];
    v48 = _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), v28);
    SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v27);
    v28.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
    v28.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
    v29 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v28), v48);
    v30 = (float)(SecondaryAxisInWorld.z * v62.m128_f32[0]) + v49;
  }
  else
  {
    v29 = (__m128)0x3F800000u;
    v30 = 0.0;
  }
  v58 = _mm_add_ps(v58, v56);
  v44 = PivotInWorld.z + v57.m128_f32[0];
  _mm_storel_ps((double *)&vector.x, v29);
  vector.z = v30;
  v31 = RBX::Constraints::Constraint::getAttachment0(this);
  if ( v31 )
  {
    v32 = v31;
    sincosf(this->inclinationAngle * 0.017453292, (float *)&v51, (float *)&v50);
    v57 = (__m128)v51;
    v33 = (__m128)v50;
    v48 = (__m128)v50;
    v68 = RBX::Attachment::getSecondaryAxisInWorld(v32);
    v33.m128_i32[0] = LODWORD(v68.x);
    v33.m128_i32[1] = LODWORD(v68.y);
    v56.m128_f32[0] = v68.z * v48.m128_f32[0];
    v48 = _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), v33);
    v69 = RBX::Attachment::getAxisInWorld(v32);
    v33.m128_i32[0] = LODWORD(v69.x);
    v33.m128_i32[1] = LODWORD(v69.y);
    v34 = _mm_sub_ps(v48, _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v33));
    v35 = v56.m128_f32[0] - (float)(v69.z * v57.m128_f32[0]);
  }
  else
  {
    v34 = *(__m128 *)&up.x;
    v35 = 0.0;
  }
  _mm_storel_ps((double *)&v47.x, v34);
  v47.z = v35;
  G3D::Matrix3::setColumn(&cfRotationAxisShape->rotation, 0, &vector);
  G3D::Matrix3::setColumn(&cfRotationAxisShape->rotation, 1, &v47);
  v36 = (__m128)_mm_loadl_epi64((const __m128i *)&v47.y);
  v37 = (__m128)_mm_shuffle_epi32((__m128i)v36, 229);
  v38 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&vector.y, 229);
  v39 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v47.x), v37, 0), v37, 226),
            (__m128)*(unsigned __int64 *)&vector.y),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vector.x), v38, 0), v38, 226), v36));
  v36.m128_f32[0] = (float)(v36.m128_f32[0] * vector.x) - (float)(vector.y * v47.x);
  _mm_storel_ps((double *)&v61.x, v39);
  LODWORD(v61.z) = v36.m128_i32[0];
  G3D::Matrix3::setColumn(&cfRotationAxisShape->rotation, 2, &v61);
  v40 = (__m128)*(unsigned int *)v24;
  v41 = v58;
  v42 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), (__m128)*(unsigned __int64 *)&vector.x), v58);
  v40.m128_f32[0] = (float)(v40.m128_f32[0] * vector.z) + v44;
  _mm_storel_ps((double *)&cfRotationAxisShape->translation.x, v42);
  LODWORD(cfRotationAxisShape->translation.z) = v40.m128_i32[0];
  *v60 = flt_48FE80[!limitsEnabled] * this->size;
  *(_OWORD *)&jointPosition->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&jointPosition->rotation.elt[1][1] = 0x3F800000u;
  jointPosition->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&jointPosition->translation.x, v41);
  jointPosition->translation.z = v44;
}


// Address: 0x1c7a9f0 | Name: _ZN3RBX11Constraints21CylindricalConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::CylindricalConstraint::render3dGameAdorn(
        RBX::Constraints::CylindricalConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v12; // xmm3
  __m128 v13; // xmm2
  bool drawAxis; // [rsp+3h] [rbp-105h] BYREF
  float v15; // [rsp+4h] [rbp-104h]
  __int32 v16; // [rsp+8h] [rbp-100h] BYREF
  __int32 v17; // [rsp+Ch] [rbp-FCh]
  float v18; // [rsp+10h] [rbp-F8h]
  unsigned __int32 v19; // [rsp+14h] [rbp-F4h]
  RBX::Vector3 rotationAxisShape; // [rsp+18h] [rbp-F0h] BYREF
  G3D::Vector3 translation; // [rsp+28h] [rbp-E0h] BYREF
  float v22; // [rsp+34h] [rbp-D4h]
  float jointRadius; // [rsp+3Ch] [rbp-CCh] BYREF
  _DWORD v24[4]; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v25; // [rsp+50h] [rbp-B8h]
  __m128 v26; // [rsp+60h] [rbp-A8h]
  __int128 v27; // [rsp+70h] [rbp-98h] BYREF
  RBX::CoordinateFrame jointPosition; // [rsp+80h] [rbp-88h] BYREF
  RBX::CoordinateFrame cfRotationAxisShape; // [rsp+B0h] [rbp-58h] BYREF
  G3D::Color3 v30; // 0:kr00_12.12
  G3D::Color3 v31; // 0:kr14_12.12

  RBX::Constraints::SlidingBallConstraint::render3dGameAdorn(this, adorn, a0, a1);
  *(_QWORD *)&rotationAxisShape.x = 0;
  rotationAxisShape.z = 0.0;
  v6 = (__m128)0x3F800000u;
  *(_OWORD *)&cfRotationAxisShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfRotationAxisShape.rotation.elt[1][1] = 0x3F800000u;
  cfRotationAxisShape.rotation.elt[2][2] = 1.0;
  v7 = 0;
  _mm_storel_ps((double *)&cfRotationAxisShape.translation.x, (__m128)0LL);
  cfRotationAxisShape.translation.z = 0.0;
  *(_OWORD *)&jointPosition.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&jointPosition.rotation.elt[1][1] = 0x3F800000u;
  jointPosition.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&jointPosition.translation.x, (__m128)0LL);
  jointPosition.translation.z = 0.0;
  RBX::Constraints::CylindricalConstraint::getInGameAdornSpecs(
    this,
    &drawAxis,
    &rotationAxisShape,
    &cfRotationAxisShape,
    &jointRadius,
    &jointPosition,
    (__m128)0x3F800000u,
    a0,
    a1);
  if ( drawAxis )
  {
    *(float *)v24 = jointRadius;
    *(float *)&v24[1] = jointRadius;
    *(float *)&v24[2] = jointRadius;
    translation = jointPosition.translation;
    v22 = jointRadius;
    v30 = RBX::BrickColor::color3(&this->color);
    v6.m128_i32[0] = LODWORD(v30.r);
    v6.m128_i32[1] = LODWORD(v30.g);
    v8 = v6;
    v8.m128_f32[0] = v30.r * 0.89999998;
    v26 = v8;
    v9 = _mm_shuffle_ps(v6, v6, 229);
    v9.m128_f32[0] = v9.m128_f32[0] * 0.89999998;
    v25 = v9;
    v15 = v30.b * 0.89999998;
    v7.m128_u64[0] = *(_QWORD *)&RBX::BrickColor::color4(&this->color).b;
    v16 = v26.m128_i32[0];
    v17 = v25.m128_i32[0];
    v18 = v15;
    v19 = _mm_shuffle_ps(v7, v7, 229).m128_u32[0];
    v27 = 0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, _DWORD *, G3D::Vector3 *, __int32 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
      adorn,
      &jointPosition,
      v24,
      &translation,
      &v16,
      &v27,
      1,
      0,
      7,
      0);
    y_low = (__m128)LODWORD(rotationAxisShape.y);
    z_low = (__m128)LODWORD(rotationAxisShape.z);
    translation = cfRotationAxisShape.translation;
    v22 = fsqrt(
            (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
          + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(rotationAxisShape.x * rotationAxisShape.x)));
    v31 = RBX::BrickColor::color3(&this->color);
    z_low.m128_i32[0] = LODWORD(v31.r);
    z_low.m128_i32[1] = LODWORD(v31.g);
    v12 = z_low;
    v12.m128_f32[0] = v31.r * 0.89999998;
    v26 = v12;
    v13 = _mm_shuffle_ps(z_low, z_low, 229);
    v13.m128_f32[0] = v13.m128_f32[0] * 0.89999998;
    v25 = v13;
    v15 = v31.b * 0.89999998;
    y_low.m128_u64[0] = *(_QWORD *)&RBX::BrickColor::color4(&this->color).b;
    v16 = v26.m128_i32[0];
    v17 = v25.m128_i32[0];
    v18 = v15;
    v19 = _mm_shuffle_ps(y_low, y_low, 229).m128_u32[0];
    v27 = 0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Vector3 *, G3D::Vector3 *, __int32 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
      adorn,
      &cfRotationAxisShape,
      &rotationAxisShape,
      &translation,
      &v16,
      &v27,
      2,
      0,
      7,
      0);
  }
}


// Address: 0x1c7aca0 | Name: _ZNK3RBX11Constraints21CylindricalConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::CylindricalConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::CylindricalConstraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  bool v4; // r15
  float v5; // xmm0_4
  __m128 v6; // xmm3
  __m128 v7; // xmm1
  float v8; // xmm2_4
  __m128 v9; // xmm1
  float z; // xmm2_4
  RBX::Attachment *Attachment0; // r12
  RBX::Attachment *Attachment1; // rax
  __m128 v13; // xmm1
  __m128 z_low; // xmm0
  __m128 v15; // xmm9
  __m128 v16; // xmm10
  float v17; // xmm11_4
  __m128 v18; // xmm12
  G3D::Sphere v19; // kr00_16
  __m128 v20; // xmm2
  __m128 v21; // xmm1
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm4
  __m128 v25; // xmm3
  __m128 v26; // xmm2
  __m128 v27; // xmm8
  __m128 v28; // xmm1
  __m128 v29; // xmm4
  __m128 v30; // xmm3
  __m128 v31; // xmm0
  bool drawAxis; // [rsp+7h] [rbp-131h] BYREF
  float v34; // [rsp+8h] [rbp-130h]
  float v35; // [rsp+Ch] [rbp-12Ch]
  G3D::AABox _p1; // [rsp+10h] [rbp-128h] BYREF
  G3D::Sphere _p2; // [rsp+28h] [rbp-110h] BYREF
  float jointRadius; // [rsp+3Ch] [rbp-FCh] BYREF
  RBX::Vector3 rotationAxisShape; // [rsp+40h] [rbp-F8h] BYREF
  __m128 v40; // [rsp+50h] [rbp-E8h]
  __m128 v41; // [rsp+60h] [rbp-D8h]
  __m128 v42; // [rsp+70h] [rbp-C8h]
  __m128 v43; // [rsp+80h] [rbp-B8h]
  RBX::CoordinateFrame jointPosition; // [rsp+90h] [rbp-A8h] BYREF
  RBX::CoordinateFrame cfRotationAxisShape; // [rsp+C0h] [rbp-78h] BYREF
  G3D::Cylinder v46; // [rsp+F0h] [rbp-48h] BYREF

  v4 = RBX::Constraints::SlidingBallConstraint::getInGameAdornBoundingBox(this, cframe, extent);
  v5 = 0.0;
  v6 = 0;
  v7 = 0;
  v8 = 0.0;
  if ( v4 )
  {
    v9 = (__m128)*(unsigned __int64 *)&extent->x;
    v6 = _mm_mul_ps((__m128)xmmword_3E7670, v9);
    z = extent->z;
    v5 = -0.5 * z;
    v7 = _mm_mul_ps(v9, *(__m128 *)&stru_3EB1B0.x);
    v8 = z * 0.5;
  }
  v40 = v6;
  v34 = v8;
  v41 = v7;
  v35 = v5;
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  *(_QWORD *)&rotationAxisShape.x = 0;
  rotationAxisShape.z = 0.0;
  *(_OWORD *)&cfRotationAxisShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfRotationAxisShape.rotation.elt[1][1] = 0x3F800000u;
  cfRotationAxisShape.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cfRotationAxisShape.translation.x, (__m128)0LL);
  cfRotationAxisShape.translation.z = 0.0;
  *(_OWORD *)&jointPosition.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&jointPosition.rotation.elt[1][1] = 0x3F800000u;
  jointPosition.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&jointPosition.translation.x, (__m128)0LL);
  jointPosition.translation.z = 0.0;
  RBX::Constraints::CylindricalConstraint::getInGameAdornSpecs(
    this,
    &drawAxis,
    &rotationAxisShape,
    &cfRotationAxisShape,
    &jointRadius,
    &jointPosition,
    (__m128)0x3F800000u,
    Attachment0,
    Attachment1);
  if ( drawAxis )
  {
    _p1.lo.x = -rotationAxisShape.x;
    *(_QWORD *)&_p1.lo.y = 0;
    _p2.center.x = rotationAxisShape.x;
    *(_QWORD *)&_p2.center.y = 0;
    G3D::Cylinder::Cylinder(&v46, &_p1.lo, &_p2.center, rotationAxisShape.y);
    G3D::Cylinder::toWorldSpace(&v46, &cfRotationAxisShape);
    G3D::Cylinder::toObjectSpace(&v46, cframe);
    memset(&_p1, 0, sizeof(_p1));
    G3D::Cylinder::getPreciseBounds(&v46, &_p1);
    if ( v4 )
    {
      v13 = _mm_min_ps(v40, *(__m128 *)&_p1.lo.x);
      v35 = fminf(v35, _p1.lo.z);
      z_low = (__m128)LODWORD(v34);
      v34 = fmaxf(v34, _p1.hi.z);
      v40 = v13;
      v42 = v13;
      v41 = _mm_max_ps(v41, (__m128)*(unsigned __int64 *)&_p1.hi.x);
      v43 = v41;
    }
    else
    {
      v35 = _p1.lo.z;
      v13 = (__m128)*(unsigned __int64 *)&_p1.hi.x;
      z_low = (__m128)LODWORD(_p1.hi.z);
      v34 = _p1.hi.z;
      v42 = *(__m128 *)&_p1.lo.x;
      v40 = *(__m128 *)&_p1.lo.x;
      v43 = (__m128)*(unsigned __int64 *)&_p1.hi.x;
      v41 = (__m128)*(unsigned __int64 *)&_p1.hi.x;
    }
    _p2.center = jointPosition.translation;
    _p2.radius = jointRadius;
    v19 = G3D::CoordinateFrame::toObjectSpace(cframe, &_p2);
    v13.m128_u64[0] = *(_QWORD *)&v19.center.z;
    z_low.m128_u64[0] = *(_QWORD *)&v19.center.x;
    _p2 = (G3D::Sphere)_mm_movelh_ps(z_low, v13);
    G3D::Sphere::getBounds(&_p2, &_p1);
    v20 = _mm_shuffle_ps(v42, v42, 229);
    v20.m128_f32[0] = fminf(v20.m128_f32[0], _p1.lo.y);
    v21 = v40;
    v21.m128_f32[0] = fminf(v40.m128_f32[0], _p1.lo.x);
    v22 = _mm_unpacklo_ps(v21, v20);
    v23 = (__m128)LODWORD(v35);
    v23.m128_f32[0] = fminf(v35, _p1.lo.z);
    v24 = _mm_shuffle_ps(v43, v43, 229);
    v24.m128_f32[0] = fmaxf(v24.m128_f32[0], _p1.hi.y);
    v25 = v41;
    v25.m128_f32[0] = fmaxf(v41.m128_f32[0], _p1.hi.x);
    v15 = v23;
    v16 = _mm_unpacklo_ps(v25, v24);
    v17 = fmaxf(v34, _p1.hi.z);
    v18 = v22;
  }
  else
  {
    v15 = (__m128)LODWORD(v35);
    v16 = v41;
    v17 = v34;
    v18 = v40;
  }
  v26 = v18;
  v27 = _mm_shuffle_ps(v18, v18, 229);
  v28 = _mm_shuffle_ps(v16, v16, 229);
  v29 = v27;
  v30 = v15;
  v26.m128_f32[0] = (float)(v18.m128_f32[0] + v16.m128_f32[0]) * 0.5;
  v29.m128_f32[0] = (float)(v27.m128_f32[0] + v28.m128_f32[0]) * 0.5;
  v30.m128_f32[0] = (float)(v15.m128_f32[0] + v17) * 0.5;
  v31 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v30, v30, 224),
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][2]), (__m128)LODWORD(cframe->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v29, v29, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][1]), (__m128)LODWORD(cframe->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v26, v26, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[1][0])))));
  v30.m128_f32[0] = (float)((float)(v30.m128_f32[0] * cframe->rotation.elt[2][2])
                          + (float)((float)(v29.m128_f32[0] * cframe->rotation.elt[2][1])
                                  + (float)(v26.m128_f32[0] * cframe->rotation.elt[2][0])))
                  + cframe->translation.z;
  _mm_storel_ps((double *)&cframe->translation.x, _mm_add_ps((__m128)*(unsigned __int64 *)&cframe->translation.x, v31));
  LODWORD(cframe->translation.z) = v30.m128_i32[0];
  v16.m128_f32[0] = v16.m128_f32[0] - v18.m128_f32[0];
  v28.m128_f32[0] = v28.m128_f32[0] - v27.m128_f32[0];
  _mm_storel_ps((double *)&extent->x, _mm_unpacklo_ps(v16, v28));
  extent->z = v17 - v15.m128_f32[0];
  return 1;
}


// Address: 0x1c7b0b0 | Name: _ZNK3RBX11Constraints21CylindricalConstraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::CylindricalConstraint::intersectInGameAdornWithRay(
        const RBX::Constraints::CylindricalConstraint *this,
        const RBX::RbxRay *r)
{
  RBX::Attachment *Attachment0; // r14
  RBX::Attachment *Attachment1; // rax
  G3D::Sphere *p_p1; // rbp
  G3D::Vector3 *p_p2; // rbx
  float x; // ebp
  float v7; // xmm0_4
  bool drawAxis; // [rsp+Fh] [rbp-F9h] BYREF
  float v10; // [rsp+10h] [rbp-F8h] BYREF
  float v11; // [rsp+14h] [rbp-F4h]
  G3D::Sphere _p1; // [rsp+18h] [rbp-F0h] BYREF
  float jointRadius; // [rsp+2Ch] [rbp-DCh] BYREF
  RBX::Vector3 rotationAxisShape; // [rsp+30h] [rbp-D8h] BYREF
  G3D::Vector3 _p2; // [rsp+40h] [rbp-C8h] BYREF
  RBX::CoordinateFrame jointPosition; // [rsp+50h] [rbp-B8h] BYREF
  RBX::CoordinateFrame cfRotationAxisShape; // [rsp+80h] [rbp-88h] BYREF
  G3D::Cylinder cylinder; // [rsp+B8h] [rbp-50h] BYREF

  v11 = RBX::Constraints::SlidingBallConstraint::intersectInGameAdornWithRay(this, r);
  v10 = v11;
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  *(_QWORD *)&rotationAxisShape.x = 0;
  rotationAxisShape.z = 0.0;
  *(_OWORD *)&cfRotationAxisShape.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cfRotationAxisShape.rotation.elt[1][1] = 0x3F800000u;
  cfRotationAxisShape.rotation.elt[2][2] = 1.0;
  *(_QWORD *)&cfRotationAxisShape.translation.x = 0;
  cfRotationAxisShape.translation.z = 0.0;
  *(_OWORD *)&jointPosition.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&jointPosition.rotation.elt[1][1] = 0x3F800000u;
  jointPosition.rotation.elt[2][2] = 1.0;
  *(_QWORD *)&jointPosition.translation.x = 0;
  jointPosition.translation.z = 0.0;
  RBX::Constraints::CylindricalConstraint::getInGameAdornSpecs(
    this,
    &drawAxis,
    &rotationAxisShape,
    &cfRotationAxisShape,
    &jointRadius,
    &jointPosition,
    (__m128)0x3F800000u,
    Attachment0,
    Attachment1);
  if ( !drawAxis )
    return v11;
  _p1.center.x = -rotationAxisShape.x;
  *(_QWORD *)&_p1.center.y = 0;
  _p2.x = rotationAxisShape.x;
  *(_QWORD *)&_p2.y = 0;
  p_p1 = &_p1;
  G3D::Cylinder::Cylinder(&cylinder, &_p1.center, &_p2, rotationAxisShape.y);
  G3D::Cylinder::toWorldSpace(&cylinder, &cfRotationAxisShape);
  _p1.center.x = RBX::RbxRay::intersectionTime(r, &cylinder);
  p_p2 = (G3D::Vector3 *)&v10;
  if ( v11 <= _p1.center.x )
    p_p1 = (G3D::Sphere *)&v10;
  x = p_p1->center.x;
  v10 = x;
  _p1.center = jointPosition.translation;
  _p1.radius = jointRadius;
  v7 = RBX::RbxRay::intersectionTime(r, &_p1);
  if ( x > v7 )
    p_p2 = &_p2;
  _p2.x = v7;
  return p_p2->x;
}


// Address: 0x1c7b280 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints21CylindricalConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::CylindricalConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A99990;
  if ( !qword_2A99990 )
  {
    if ( !(_BYTE)byte_2A99CD8 )
    {
      if ( __cxa_guard_acquire(&byte_2A99CD8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A99998,
          DescriptorPtr,
          "CylindricalConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A99CD0._vptr$ICreator = (int (**)(void))&off_297BF28;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A999A0, &stru_2A99CD0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::CylindricalConstraint,true>::~ClassRegistrar,
          &unk_2A99998,
          &dso_handle);
        __cxa_guard_release(&byte_2A99CD8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A99998;
    qword_2A99990 = (RBX::Reflection::ClassDescriptor *)&unk_2A99998;
  }
  return result;
}


// Address: 0x1c7b3e0 | Name: _Z16Class_getNamePtrPN3RBX11Constraints21CylindricalConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::CylindricalConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A99CE0;
  if ( !qword_2A99CE0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A99CE0 = (RBX::Constraints::CylindricalConstraint *)result;
  }
  return result;
}


// Address: 0x1c7c770 | Name: _GLOBAL__sub_I_CylindricalConstraint.cpp
void __cdecl GLOBAL__sub_I_CylindricalConstraint_cpp()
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
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v22; // [rsp+40h] [rbp-38h]

  qword_2A99430 = (__int64)boost::system::generic_category();
  qword_2A99438 = (__int64)boost::system::generic_category();
  qword_2A99440 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setInclinationAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A99448,
    "InclinationAngle",
    "Cylinder",
    RBX::Constraints::CylindricalConstraint::getInclinationAngle,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99448,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setAngularActuatorType;
  RBX::Reflection::EnumPropDescriptor<RBX::Constraints::CylindricalConstraint,RBX::Constraints::ActuatorType>::EnumPropDescriptor<RBX::Constraints::ActuatorType (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(RBX::Constraints::ActuatorType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Constraints::CylindricalConstraint,RBX::Constraints::ActuatorType> *)&stru_2A994A0,
    "AngularActuatorType",
    "Cylinder",
    RBX::Constraints::CylindricalConstraint::getAngularActuatorType,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Constraints::CylindricalConstraint,RBX::Constraints::ActuatorType>::~EnumPropDescriptor,
    &stru_2A994A0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setAngularLimitsEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,bool>::PropDescriptor<bool (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,bool> *)&stru_2A99508,
    "AngularLimitsEnabled",
    "Cylinder",
    RBX::Constraints::CylindricalConstraint::getAngularLimitsEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A99508,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setAngularVelocity;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A99560,
    "AngularVelocity",
    "AngularMotor",
    RBX::Constraints::CylindricalConstraint::getAngularVelocity,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99560,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setMotorMaxTorque;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A995B8,
    "MotorMaxTorque",
    "AngularMotor",
    RBX::Constraints::CylindricalConstraint::getMotorMaxTorque,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A995B8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setMotorAngularMaxAcceleration;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A99610,
    "MotorMaxAngularAcceleration",
    "AngularMotor",
    RBX::Constraints::CylindricalConstraint::getMotorAngularMaxAcceleration,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99610,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setAngularSpeed;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A99668,
    "AngularSpeed",
    "AngularServo",
    RBX::Constraints::CylindricalConstraint::getAngularSpeed,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99668,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setServoMaxTorque;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A996C0,
    "ServoMaxTorque",
    "AngularServo",
    RBX::Constraints::CylindricalConstraint::getServoMaxTorque,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A996C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setTargetAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A99718,
    "TargetAngle",
    "AngularServo",
    RBX::Constraints::CylindricalConstraint::getTargetAngle,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99718,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setUpperAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A99770,
    "UpperAngle",
    "AngularLimits",
    RBX::Constraints::CylindricalConstraint::getUpperAngle,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99770,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setLowerAngle;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A997C8,
    "LowerAngle",
    "AngularLimits",
    RBX::Constraints::CylindricalConstraint::getLowerAngle,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A997C8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v22.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setAngularRestitution;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setAngularRestitution;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float>::PropDescriptor<float (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,float> *)&stru_2A99820,
    "AngularRestitution",
    "AngularLimits",
    RBX::Constraints::CylindricalConstraint::getAngularRestitution,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99820,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Constraints::CylindricalConstraint *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x18u);
  *(_QWORD *)v1 = &off_297C258;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Constraints::CylindricalConstraint::getCurrentAngle;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.flags;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A99878,
    DescriptorPtr,
    v2,
    "CurrentAngle",
    "Derived",
    RBX::Security::Permissions::None,
    flagsl,
    RBX::Security::Permissions::None,
    0);
  stru_2A99878._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A998C8 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A99878.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A99878._vptr$Descriptor + 3))(&stru_2A99878) )
    *((_BYTE *)&stru_2A99878.security + 4) &= 0xF3u;
  stru_2A99878._vptr$Descriptor = (int (**)(void))&off_297BFB8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A99878,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Constraints::CylindricalConstraint *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_297C378;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Constraints::CylindricalConstraint::computeRotationAxisInWorld;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.flags;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A998D0,
    v3,
    v5,
    "WorldRotationAxis",
    "Derived",
    RBX::Security::Permissions::None,
    flagsm,
    RBX::Security::Permissions::None,
    0);
  stru_2A998D0._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A99920 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A998D0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A998D0._vptr$Descriptor + 3))(&stru_2A998D0) )
    *((_BYTE *)&stru_2A998D0.security + 4) &= 0xF3u;
  stru_2A998D0._vptr$Descriptor = (int (**)(void))&off_297C2B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A998D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v22.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setRotationAxisVisible;
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::CylindricalConstraint::setRotationAxisVisible;
  RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,bool>::PropDescriptor<bool (RBX::Constraints::CylindricalConstraint::*)(void)const,void (RBX::Constraints::CylindricalConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::CylindricalConstraint,bool> *)&stru_2A99928,
    "RotationAxisVisible",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::CylindricalConstraint::getRotationAxisVisible,
    0,
    RBX::Security::Permissions::None,
    flagsn,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A99928,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::CylindricalConstraint>)(&autoClassRegistrar_0);
}


